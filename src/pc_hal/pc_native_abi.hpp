#pragma once

#include "pc_recomp_fallback.hpp"

#include <optional>
#include <span>
#include <utility>

extern "C" void* bleach_pc_map_ee_bytes(ee_address_t address, uint32_t size);

namespace bleach::pc {
using EeCodePointer = void (*)();
extern "C" EeCodePointer bleach_pc_resolve_native(ee_address_t address) noexcept;
std::optional<ee_address_t> find_ee_code_address(EeCodePointer code) noexcept;
}

namespace bleach::pc::fallback {

struct Fault {
    ee_address_t pc;
    const char* reason;
    std::optional<uint64_t> address = std::nullopt;
};

namespace abi {

uint64_t pointer_result(ee_address_t pc, const volatile void* pointer);

struct NativeArgument {
    uint64_t bits;
    bool floating;
};

struct LiftedResult {
    uint64_t integer;
    uint32_t floating;
};

LiftedResult call_from_native(ee_address_t pc, std::span<const NativeArgument> arguments);

template <typename T>
NativeArgument native_argument(ee_address_t pc, T value)
{
    if constexpr (std::is_pointer_v<T>) {
        return {pointer_result(pc, value), false};
    } else if constexpr (std::is_same_v<T, float>) {
        return {bits(value), true};
    } else if constexpr (std::is_same_v<T, double>) {
        return {std::bit_cast<uint64_t>(value), false};
    } else {
        static_assert(std::is_integral_v<T>);
        if constexpr (sizeof(T) <= sizeof(uint32_t)) {
            return {sx32(static_cast<uint32_t>(value)), false};
        } else {
            return {static_cast<uint64_t>(value), false};
        }
    }
}

template <typename R, typename... Args>
R invoke_lifted_from_native(ee_address_t pc, Args... args)
{
    const std::array<NativeArgument, sizeof...(Args)> arguments{native_argument(pc, args)...};
    const auto result = call_from_native(pc, arguments);
    if constexpr (std::is_pointer_v<R>) {
        const auto address = static_cast<ee_address_t>(result.integer);
        if (!address) return nullptr;
        auto* pointer = bleach_pc_map_ee_bytes(address, 1);
        if (!pointer) throw Fault{pc, "lifted EE call returned an unmapped pointer", address};
        return static_cast<R>(pointer);
    } else if constexpr (std::is_same_v<R, float>) {
        return as_float(result.floating);
    } else if constexpr (std::is_same_v<R, double>) {
        return std::bit_cast<double>(result.integer);
    } else if constexpr (!std::is_void_v<R>) {
        static_assert(std::is_integral_v<R>);
        return static_cast<R>(result.integer);
    }
}

inline ee_address_t guest_address(ee_address_t pc, uint64_t value)
{
    const auto address = static_cast<ee_address_t>(value);
    if (value != address && value != sx32(address)) {
        throw Fault{pc, "pointer argument is wider than an EE address", value};
    }
    return address;
}

// EE integer and single-precision arguments use independent register banks.
// Integer arguments beyond a0-a7 spill to eight-byte slots at the incoming SP.
inline uint64_t integer_argument(const State& state, ee_address_t pc, size_t index)
{
    if (index < 8) return state.gpr[4 + index].lo;
    const auto address = guest_address(pc, state.gpr[29].lo) + (index - 8) * 8;
    if (address > UINT32_MAX || address % alignof(uint64_t)) {
        throw Fault{pc, "invalid EE argument stack", address};
    }
    const auto* bytes = bleach_pc_map_ee_bytes(static_cast<ee_address_t>(address), sizeof(uint64_t));
    if (!bytes) throw Fault{pc, "unmapped EE argument stack", address};
    uint64_t value;
    std::memcpy(&value, bytes, sizeof(value));
    return value;
}

template <typename T>
decltype(auto) argument(const State& state, ee_address_t pc, size_t integer, size_t floating)
{
    if constexpr (std::is_same_v<T, float>) {
        if (floating < 8) return as_float(state.fpr[12 + floating]);
        return as_float(static_cast<uint32_t>(integer_argument(state, pc, integer)));
    } else {
        const auto raw = integer_argument(state, pc, integer);
        if constexpr (std::is_pointer_v<T> && std::is_function_v<std::remove_pointer_t<T>>) {
            const auto address = guest_address(pc, raw);
            if (!address) return static_cast<T>(nullptr);
            const auto callback = bleach_pc_resolve_native(address);
            if (!callback) throw Fault{pc, "no native entry for EE callback argument", address};
            return reinterpret_cast<T>(callback);
        } else if constexpr (std::is_pointer_v<T> || std::is_reference_v<T>) {
            using Object = std::remove_reference_t<std::conditional_t<std::is_pointer_v<T>,
                                                                       std::remove_pointer_t<T>, T>>;
            const auto address = guest_address(pc, raw);
            if (!address) {
                if constexpr (std::is_pointer_v<T>) return static_cast<T>(nullptr);
                else throw Fault{pc, "null EE reference argument", address};
            }
            // Opaque pointers are validated by the receiving function when it
            // has the buffer length. Typed pointers must cover one full object.
            constexpr auto size = [] {
                if constexpr (requires { sizeof(Object); }) return sizeof(Object);
                else return std::size_t{1};
            }();
            if constexpr (requires { alignof(Object); }) {
                if (address % alignof(Object)) {
                    throw Fault{pc, "misaligned EE pointer argument", address};
                }
            }
            static_assert(size <= UINT32_MAX);
            auto* pointer = static_cast<Object*>(bleach_pc_map_ee_bytes(address, static_cast<uint32_t>(size)));
            if (!pointer) throw Fault{pc, "EE pointer argument is outside mapped memory", address};
            if constexpr (std::is_pointer_v<T>) return pointer;
            else return static_cast<T>(*pointer);
        } else if constexpr (std::is_same_v<T, double>) {
            // EE double operations use software floating point.
            return std::bit_cast<double>(raw);
        } else {
            static_assert(std::is_integral_v<T> || std::is_enum_v<T>);
            return static_cast<T>(raw);
        }
    }
}

template <typename T>
void result(State& state, ee_address_t pc, T&& value)
{
    using Value = std::remove_cvref_t<T>;
    if constexpr (std::is_reference_v<T>) {
        state.gpr[2].lo = pointer_result(pc, &value);
    } else if constexpr (std::is_pointer_v<Value>) {
        state.gpr[2].lo = pointer_result(pc, value);
    } else if constexpr (std::is_same_v<Value, float>) {
        state.fpr[0] = bits(value);
    } else if constexpr (std::is_same_v<Value, double>) {
        state.gpr[2].lo = std::bit_cast<uint64_t>(value);
    } else if constexpr (std::is_same_v<Value, std::optional<int32_t>>) {
        if (!value) throw Fault{pc, "native EE task step failed"};
        state.gpr[2].lo = sx32(static_cast<uint32_t>(*value));
    } else {
        static_assert(std::is_integral_v<Value> || std::is_enum_v<Value>);
        if constexpr (sizeof(Value) <= 4) state.gpr[2].lo = sx32(static_cast<uint32_t>(value));
        else state.gpr[2].lo = static_cast<uint64_t>(value);
    }
}

template <typename... Args>
struct Frame {
    struct Slot { size_t integer; size_t floating; };

    static constexpr auto slots = [] {
        std::array<Slot, sizeof...(Args)> args{};
        size_t index = 0;
        size_t integer = 0;
        size_t floating = 0;
        const auto add = [&](bool is_float) {
            args[index++] = {integer, floating};
            if (is_float && floating < 8) ++floating;
            else ++integer;
        };
        (add(std::is_same_v<Args, float>), ...);
        return args;
    }();

    template <typename Function, size_t... Index>
    static ee_address_t invoke(Function function, State& state, ee_address_t pc,
                               std::index_sequence<Index...>)
    {
        using Return = std::invoke_result_t<Function, Args...>;
        const auto next = static_cast<ee_address_t>(state.gpr[31].lo);
        if constexpr (std::is_void_v<Return>) {
            function(argument<Args>(state, pc, slots[Index].integer, slots[Index].floating)...);
        } else {
            result<Return>(state, pc,
                function(argument<Args>(state, pc, slots[Index].integer, slots[Index].floating)...));
        }
        return next;
    }
};

template <typename R, typename... Args>
ee_address_t invoke(R (*function)(Args...), State& state, ee_address_t pc)
{
    return Frame<Args...>::invoke(function, state, pc, std::index_sequence_for<Args...>{});
}

} // namespace abi
} // namespace bleach::pc::fallback

#define BLEACH_PC_EE_BRIDGE(address, function) \
    extern "C" ee_address_t bleach_pc_ee_bridge_##address( \
        bleach::pc::fallback::State& state, ee_address_t pc) \
    { \
        return bleach::pc::fallback::abi::invoke(&function, state, pc); \
    }
