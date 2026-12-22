#include "pc_recomp_fallback.hpp"
#include "pc_audio_commands.hpp"
#include "pc_memcard.hpp"
#include "pc_runtime_memory.hpp"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <limits>
#include <string_view>

#include "game_record_3057.hpp"
#include "game_leaf_wave_layouts.hpp"
#include "game_leaf_layouts_wave.hpp"

struct GameLeafTextView304DE0
{
    uint32_t* stream_00;
    uint8_t unknown_04_0B[8];
    uint32_t* page_map_0C;
    int16_t origin_x_10;
    int16_t origin_y_12;
    int16_t cursor_x_14;
    int16_t cursor_y_16;
    int16_t line_y_18;
    uint8_t unknown_1A_1B[2];
    int16_t page_index_1C;
    uint8_t unknown_1E_24[7];
    uint8_t flags_25;
    int8_t scale_x_26;
    int8_t scale_y_27;
};

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint16_t, uint16_t, uint32_t, uint32_t);
extern "C" void func_00304DE0(GameLeafTextView304DE0*, int32_t*, int32_t*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" ee_address_t func_00126480(ee_address_t, uint32_t);
extern "C" void func_00125A40(uint32_t, uint32_t, uint32_t);
extern "C" uint8_t* func_0030A750(uint32_t, uint32_t, uint32_t, uint16_t);
extern "C" void func_003059C0(GameRecord3057*, int32_t);
extern "C" void func_00305A20(GameLeafObject305A20*, uint32_t, uint16_t, uint8_t, uint16_t);
extern "C" void func_0013EEB0(uint32_t);
extern "C" void func_0013EEC0(uint32_t, uint32_t);
extern "C" uint32_t func_00125870();
extern "C" void func_001570B0();
extern "C" int32_t func_00317AC0(uint32_t, ee_address_t);
extern "C" void func_00317D10(void*, int32_t);
extern "C" int32_t func_0030A270(GameLeafAnimationCursor30A270*);
extern "C" int32_t func_0013EC20(uint16_t, uint16_t);
extern "C" void func_0030A670(uint32_t*, uint8_t*, uint32_t, uint32_t);
extern "C" void func_0030A400(GameLeafOwner30A400*, int32_t);
extern "C" void func_00307B30(int*, int, int*, int*, int*, int*);
extern "C" uint64_t* func_003084D0(float, float, float, float, uint64_t*,
                                   const GameLeafAnimationRenderDescriptor307F30*);
extern "C" void func_00307F30(const GameLeafAnimationRenderDescriptor307F30*, int32_t*, int32_t*, int32_t*, int32_t*);
extern "C" void func_00305A00(GameLeafRecord305A00*, int32_t, int32_t);
extern "C" int32_t func_0030ABB0(uint8_t*, uint32_t, uint32_t);
extern "C" int32_t func_00125388(int32_t, int32_t);
extern "C" uint64_t* func_0012F7A0(uint64_t*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_00135DD0(int32_t);
extern "C" uint32_t func_00135D90(uint32_t);
extern "C" uint64_t* func_00136640(uint64_t*);
extern "C" uint64_t* func_003069D0(void*, int16_t, int16_t, int16_t, int16_t,
                                  int32_t, int32_t, int32_t, int32_t,
                                  uint8_t, uint8_t, uint8_t, uint8_t, uint32_t, uint32_t);

namespace bleach::pc::fallback {
namespace {

struct Fault {
    ee_address_t pc;
    const char* reason;
};

// This region lies at the top of EE RAM, above the PC boot allocations.
constexpr ee_address_t stack_top = ram_end - 16;
constexpr ee_address_t gp = 0x00348170;
constexpr ee_address_t card_result = 0x0038B090u;
constexpr ee_address_t card_command = 0x0038B094u;
constexpr ee_address_t card_state = 0x0038B095u;
constexpr ee_address_t card_argument = 0x0038B096u;
constexpr ee_address_t card_port = 0x0038B097u;
constexpr ee_address_t card_output = 0x0038B098u;
constexpr ee_address_t card_worker = 0x003174E0u;
constexpr ee_address_t card_stack_begin = 0x0038A090u;
struct CardWorkerFinished {};

thread_local State* active_state = nullptr;
thread_local ee_address_t text_view_address = 0;

class ActiveState {
public:
    explicit ActiveState(State& state) : previous(active_state) { active_state = &state; }
    ~ActiveState() { active_state = previous; }

    ActiveState(const ActiveState&) = delete;
    ActiveState& operator=(const ActiveState&) = delete;

private:
    State* previous;
};

uint32_t invoke_lifted(State& state, ee_address_t target, uint32_t a0,
                       uint32_t a1 = 0, uint32_t a2 = 0)
{
    auto& ra = state.gpr[31].lo;
    const auto saved_ra = ra;
    state.gpr[4].lo = sx32(a0);
    state.gpr[5].lo = sx32(a1);
    state.gpr[6].lo = sx32(a2);
    ra = 0;
    call(state, target, 0);
    ra = saved_ra;
    return static_cast<uint32_t>(state.gpr[2].lo);
}

void measure_text(ee_address_t pc, ee_address_t address, ee_address_t width, ee_address_t height)
{
    // Marshal the EE record into the pointer-sized layout of the native draft.
    if (load<ee_address_t>(pc, address + 0x0C)) {
        fault(pc, "mapped text pages require a 32-bit EE view binding");
    }
    const auto stream = load<ee_address_t>(pc, address);
    GameLeafTextView304DE0 view{};
    view.stream_00 = reinterpret_cast<uint32_t*>(ram(pc, stream, sizeof(uint32_t), alignof(uint32_t)));
    view.origin_x_10 = load<int16_t>(pc, address + 0x10);
    view.origin_y_12 = load<int16_t>(pc, address + 0x12);
    view.cursor_x_14 = load<int16_t>(pc, address + 0x14);
    view.cursor_y_16 = load<int16_t>(pc, address + 0x16);
    view.line_y_18 = load<int16_t>(pc, address + 0x18);
    view.page_index_1C = load<int16_t>(pc, address + 0x1C);
    view.flags_25 = load<uint8_t>(pc, address + 0x25);
    view.scale_x_26 = load<int8_t>(pc, address + 0x26);
    view.scale_y_27 = load<int8_t>(pc, address + 0x27);

    int32_t w, h;
    const auto previous = text_view_address;
    text_view_address = address;
    try {
        func_00304DE0(&view, &w, &h);
    } catch (...) {
        text_view_address = previous;
        throw;
    }
    text_view_address = previous;
    store<int32_t>(pc, width, w);
    store<int32_t>(pc, height, h);
}

template <typename T>
T* optional_output(ee_address_t pc, ee_address_t address, std::size_t count = 1)
{
    return address && count ? reinterpret_cast<T*>(ram(pc, address, count * sizeof(T), alignof(T))) : nullptr;
}

const char* card_path(ee_address_t pc, ee_address_t address)
{
    if (!address) return nullptr;
    const auto size = address < ram_end ? std::min<ee_address_t>(1024, ram_end - address) : 1u;
    const auto* path = reinterpret_cast<const char*>(ram(pc, address, size, 1));
    return std::memchr(path, 0, size) ? path : nullptr;
}

void format_card_path(State& state)
{
    constexpr ee_address_t target = 0x0011D4E8;
    const auto destination = static_cast<ee_address_t>(state.gpr[4].lo);
    const auto format = card_path(target, static_cast<ee_address_t>(state.gpr[5].lo));
    if (!format) fault(target, "invalid memory-card path format");
    std::array<char, 128> path{};
    std::size_t length = 0;
    unsigned arg = 6;
    for (std::string_view remaining(format); !remaining.empty(); remaining.remove_prefix(1)) {
        std::string_view part = remaining.substr(0, 1);
        if (remaining.front() == '%') {
            if (!remaining.starts_with("%s") || arg > 7) fault(target, "unsupported memory-card path format");
            const auto* value = card_path(target, static_cast<ee_address_t>(state.gpr[arg++].lo));
            if (!value) fault(target, "invalid memory-card path component");
            part = value;
            remaining.remove_prefix(1);
        }
        if (part.size() >= path.size() - length) fault(target, "memory-card path too long");
        std::copy(part.begin(), part.end(), path.begin() + length);
        length += part.size();
    }
    std::memcpy(ram(target, destination, length + 1, 1), path.data(), length + 1);
    state.gpr[2].lo = length;
}

uint32_t request_card(State& caller, ee_address_t pc, uint8_t command, uint8_t port, uint32_t argument)
{
    auto& status = *ee_data_pointer<uint8_t>(card_state);
    if (status == 2 && load<uint8_t>(pc, card_command) == command) {
        status = 0;
        return load<uint32_t>(pc, card_result);
    }
    if (status != 0 && status != 2) return 1;

    if (command == 3) {
        if (argument >= 20) fault(pc, "invalid memory-card icon preset");
        const auto icon = load<ee_address_t>(pc, 0x00340A98u);
        func_00317D10(ram(pc, icon, 0x3C4, 4), static_cast<int32_t>(argument));
    }
    store<uint8_t>(pc, card_command, command);
    store<uint8_t>(pc, card_port, port);
    store<uint8_t>(pc, card_argument, static_cast<uint8_t>(argument));
    store<uint32_t>(pc, card_output, argument);
    status = 1;

    // Run one wake of the original worker on its EE stack. It publishes the
    // result before waiting again. The caller still collects it on its next poll.
    const auto block = find_lifted(card_worker);
    if (!block) fault(pc, "missing lifted memory-card worker");
    State worker;
    worker.gpr[28].lo = gp;
    worker.gpr[29].lo = card_result - 96;
    worker.remaining = caller.remaining;
    const ActiveState active(worker);
    try {
        block(worker, 0x00317500u); // The instruction after the first WaitSema.
        fault(card_worker, "memory-card worker escaped its dispatch loop");
    } catch (const CardWorkerFinished&) {
        caller.remaining = worker.remaining;
    }
    return 1;
}

bool native_call(State& state, ee_address_t target)
{
    const auto a0 = static_cast<uint32_t>(state.gpr[4].lo);
    const auto a1 = static_cast<uint32_t>(state.gpr[5].lo);
    const auto a2 = static_cast<uint32_t>(state.gpr[6].lo);
    const auto a3 = static_cast<uint32_t>(state.gpr[7].lo);
    const auto t0 = static_cast<uint32_t>(state.gpr[8].lo);
    const auto t1 = static_cast<uint32_t>(state.gpr[9].lo);
    auto& v0 = state.gpr[2].lo;
    switch (target) {
    case 0x003153A0: {
        const auto load_save = reinterpret_cast<int32_t (*)()>(bleach_pc_resolve_native(target));
        if (!load_save) return false;
        v0 = sx32(static_cast<uint32_t>(load_save()));
        return true;
    }
    case 0x00315570: {
        using Save = void (*)(uint8_t, int32_t);
        const auto save = reinterpret_cast<Save>(bleach_pc_resolve_native(target));
        if (!save) return false;
        save(static_cast<uint8_t>(a0), signed32(a1));
        return true;
    }
    case 0x0013EEB0:
        func_0013EEB0(static_cast<uint32_t>(state.gpr[4].lo));
        return true;
    case 0x0013EEC0:
        func_0013EEC0(a0, a1);
        return true;
    case 0x00125870:
        v0 = sx32(func_00125870());
        return true;
    case 0x001317E0:
    case 0x00133760:
    case 0x00133770:
    case 0x001A1270:
    case 0x001A1540: {
        const auto initialize = bleach_pc_resolve_native(target);
        if (!initialize) return false;
        initialize();
        return true;
    }
    case 0x001A0F10: {
        const auto update = reinterpret_cast<void (*)(uint32_t)>(bleach_pc_resolve_native(target));
        if (!update) return false;
        update(a0);
        return true;
    }
    case 0x00149B40: {
        const auto request = reinterpret_cast<void (*)(uint32_t, uint16_t)>(bleach_pc_resolve_native(target));
        if (!request) return false;
        request(a0, static_cast<uint16_t>(a1));
        return true;
    }
    case 0x0011BEF8: {
        using Copy = void* (*)(void*, const void*, uint32_t);
        const auto copy = reinterpret_cast<Copy>(bleach_pc_resolve_native(target));
        if (!copy) return false;
        if (a2) {
            copy(ram(target, a0, a2, 1), ram(target, a1, a2, 1), a2);
        }
        v0 = sx32(a0);
        return true;
    }
    case 0x001570B0:
        func_001570B0();
        return true;
    case 0x0013F5A0:
        func_0013F5A0(a0);
        return true;
    case 0x0013F9F0:
        v0 = sx32(func_0013F9F0(a0, a1, static_cast<uint16_t>(a2), static_cast<uint16_t>(a3), t0, t1));
        return true;
    case 0x0013EC20:
        v0 = sx32(func_0013EC20(static_cast<uint16_t>(a0), static_cast<uint16_t>(a1)));
        return true;
    case 0x00137D70:
        v0 = sx32(func_00137D70(a0));
        return true;
    case 0x00126480:
        v0 = sx32(func_00126480(a0, a1));
        return true;
    case 0x00125A40:
        func_00125A40(a0, a1, a2);
        return true;
    case 0x00125388:
        v0 = sx32(func_00125388(signed32(a0), signed32(a1)));
        return true;
    case 0x0012F7A0:
        v0 = sx32(ee_address(func_0012F7A0(reinterpret_cast<uint64_t*>(ram(target, a0, 128, 8)),
                                          a1, a2, a3, t0)));
        return true;
    case 0x00135DD0:
        v0 = sx32(func_00135DD0(signed32(a0)));
        return true;
    case 0x00135D90:
        v0 = sx32(func_00135D90(a0));
        return true;
    case 0x00136640:
        v0 = sx32(ee_address(func_00136640(reinterpret_cast<uint64_t*>(ram(target, a0, 32, 8)))));
        return true;
    case 0x00317990:
        v0 = sx32(request_card(state, target, 0, static_cast<uint8_t>(a0), 0));
        return true;
    case 0x003178F0:
        v0 = sx32(request_card(state, target, 2, static_cast<uint8_t>(a0), a1));
        return true;
    case 0x00317830:
        v0 = sx32(request_card(state, target, 3, static_cast<uint8_t>(a0), a1));
        return true;
    case 0x00317790:
        v0 = sx32(request_card(state, target, 4, static_cast<uint8_t>(a0), 0));
        return true;
    case 0x003176F0:
        v0 = sx32(request_card(state, target, 5, static_cast<uint8_t>(a0), a1));
        return true;
    case 0x00317A20: {
        auto& status = *ee_data_pointer<uint8_t>(card_state);
        if (status == 2) {
            status = 0;
        }
        v0 = status != 0;
        return true;
    }
    case 0x00317A70: {
        using ReadSaveAddress = uint32_t (*)();
        const auto read = reinterpret_cast<ReadSaveAddress>(bleach_pc_resolve_native(target));
        if (!read) return false;
        v0 = sx32(read());
        return true;
    }
    case 0x00317A80: {
        using CheckSave = bool (*)(const uint32_t*);
        const auto check = reinterpret_cast<CheckSave>(bleach_pc_resolve_native(target));
        if (!check) return false;
        v0 = check(reinterpret_cast<const uint32_t*>(ram(target, a0, 0x18, alignof(uint32_t))));
        return true;
    }
    case 0x00317AC0:
        (void)optional_output<int>(target, a1);
        v0 = sx32(func_00317AC0(a0, a1));
        return true;
    case 0x00109620:
        if (state.gpr[31].lo == 0x00317500u && load<uint8_t>(target, card_state) == 2) {
            throw CardWorkerFinished{};
        }
        return false;
    case 0x00115DC8:
        v0 = sx32(sceMcOpen(a0, a1, card_path(target, a2), a3));
        return true;
    case 0x00115EF0:
        v0 = sx32(sceMcMkdir(a0, a1, card_path(target, a2)));
        return true;
    case 0x00115F28:
        v0 = sx32(sceMcClose(a0));
        return true;
    case 0x00116148:
    case 0x00116260: {
        const auto size = signed32(a2);
        auto* buffer = optional_output<std::byte>(target, a1, size > 0 ? size : 0);
        v0 = sx32(target == 0x00116148 ? sceMcRead(a0, buffer, size) : sceMcWrite(a0, buffer, size));
        return true;
    }
    case 0x00116448:
        v0 = sx32(sceMcSync(a0, optional_output<int>(target, a1), optional_output<int>(target, a2)));
        return true;
    case 0x00116580:
        v0 = sx32(sceMcGetInfo(a0, a1, optional_output<int>(target, a2),
                               optional_output<int>(target, a3), optional_output<int>(target, t0)));
        return true;
    case 0x00116770:
        v0 = sx32(sceMcGetDir(a0, a1, card_path(target, a2), a3, signed32(t0),
                              optional_output<pc_hal::MemoryCardEntry>(target, t1, signed32(t0) > 0 ? t0 : 0)));
        return true;
    case 0x00117110:
        v0 = sx32(sceMcGetEntSpace(a0, a1, card_path(target, a2)));
        return true;
    case 0x0011C0B0:
        if (a2) {
            std::memset(ram(target, a0, a2, 1), static_cast<uint8_t>(a1), a2);
        }
        v0 = sx32(a0);
        return true;
    case 0x00304DE0:
        measure_text(target, a0, a1, a2);
        return true;
    case 0x003059C0:
        func_003059C0(reinterpret_cast<GameRecord3057*>(
            ram(target, a0, sizeof(GameRecord3057), alignof(GameRecord3057))), signed32(a1));
        return true;
    case 0x00305A20:
        func_00305A20(reinterpret_cast<GameLeafObject305A20*>(
            ram(target, a0, sizeof(GameLeafObject305A20), alignof(GameLeafObject305A20))), a1,
            static_cast<uint16_t>(a2), static_cast<uint8_t>(state.gpr[7].lo),
            static_cast<uint16_t>(state.gpr[8].lo));
        return true;
    case 0x0030A940: {
        // Its PC draft calls two lifted routines using incompatible symbol types.
        const auto first = invoke_lifted(state, 0x00139850u, a0, 0);
        const auto second = invoke_lifted(state, 0x00139850u, a0, 1);
        v0 = sx32(ee_address(func_0030A750(first, second, a1, static_cast<uint16_t>(a2))));
        return true;
    }
    case 0x0030A270:
        v0 = sx32(func_0030A270(reinterpret_cast<GameLeafAnimationCursor30A270*>(
            ram(target, a0, sizeof(GameLeafAnimationCursor30A270), alignof(GameLeafAnimationCursor30A270)))));
        return true;
    case 0x0030A6B0: {
        const auto first = invoke_lifted(state, 0x00139850u, a1, 0);
        const auto second = invoke_lifted(state, 0x00139850u, a1, 1);
        func_0030A670(optional_output<uint32_t>(target, a0, 6), optional_output<uint8_t>(target, first), second, a2);
        return true;
    }
    case 0x00307F30:
        func_00307F30(optional_output<GameLeafAnimationRenderDescriptor307F30>(target, a0),
                      optional_output<int32_t>(target, a1), optional_output<int32_t>(target, a2),
                      optional_output<int32_t>(target, a3), optional_output<int32_t>(target, t0));
        return true;
    case 0x003078F0: {
        std::array<uint32_t, 6> descriptor{};
        int width = 0, height = 0;
        func_0030A670(descriptor.data(), optional_output<uint8_t>(target, a2), 0, a3);
        func_00307B30(reinterpret_cast<int*>(descriptor.data()), 0, optional_output<int>(target, a0),
                      optional_output<int>(target, a1), &width, &height);
        return true;
    }
    case 0x003084D0:
        // The native draft's four leading floats are unused. EE passes only a0/a1.
        v0 = sx32(ee_address(func_003084D0(0, 0, 0, 0, optional_output<uint64_t>(target, a0),
            optional_output<GameLeafAnimationRenderDescriptor307F30>(target, a1))));
        return true;
    case 0x0030A400:
        func_0030A400(optional_output<GameLeafOwner30A400>(target, a0), signed32(a1));
        return true;
    case 0x00305A00:
        func_00305A00(optional_output<GameLeafRecord305A00>(target, a0), signed32(a1), signed32(a2));
        return true;
    case 0x0030ABB0:
        v0 = sx32(func_0030ABB0(optional_output<uint8_t>(target, a0, 0x24), a1, a2));
        return true;
    case 0x003069D0: {
        const auto sp = static_cast<ee_address_t>(state.gpr[29].lo);
        const auto stack_arg = [&](uint32_t offset) { return load<uint32_t>(target, sp + offset); };
        auto* packet = ram(target, a0, 0xE0, 16);
        v0 = sx32(ee_address(func_003069D0(packet, static_cast<int16_t>(a1), static_cast<int16_t>(a2),
            static_cast<int16_t>(a3), static_cast<int16_t>(t0), signed32(t1), signed32(state.gpr[10].lo),
            signed32(state.gpr[11].lo), signed32(stack_arg(0)), static_cast<uint8_t>(stack_arg(8)),
            static_cast<uint8_t>(stack_arg(16)), static_cast<uint8_t>(stack_arg(24)),
            static_cast<uint8_t>(stack_arg(32)), stack_arg(40), stack_arg(48))));
        return true;
    }
    default:
        return false;
    }
}

} // namespace

namespace {
uint32_t run_save_helper(EeAddress address)
{
    if (!active_state) {
        fault(address, "save helper requires an active EE frame");
    }
    return invoke_lifted(*active_state, address, 0);
}
} // namespace

extern "C" int32_t func_001A0EF0() { return signed32(run_save_helper(0x001A0EF0u)); }
extern "C" uint32_t func_001A0F60() { return run_save_helper(0x001A0F60u); }
extern "C" uint32_t func_001A1120() { return run_save_helper(0x001A1120u); }
extern "C" uint32_t func_001A1200() { return run_save_helper(0x001A1200u); }
extern "C" uint32_t func_001A14D0() { return run_save_helper(0x001A14D0u); }

extern "C" int32_t func_001A1410(void* data, uint32_t size)
{
    if (!active_state) {
        fault(0x001A1410u, "save helper requires an active EE frame");
    }
    return signed32(invoke_lifted(*active_state, 0x001A1410u, ee_address(data), size));
}

// The native allocator caller expects a host pointer. Reuse the current EE
// frame when it was reached through the fallback bridge.
extern "C" uint8_t* func_00125C00(uint32_t size)
{
    if (!active_state) {
        int32_t result = 0;
        return run_entry(0x00125C00u, size, result)
            ? ee_data_pointer<uint8_t>(static_cast<ee_address_t>(result)) : nullptr;
    }
    return ee_data_pointer<uint8_t>(invoke_lifted(*active_state, 0x00125C00u, size));
}

extern "C" int32_t func_001319B0()
{
    if (active_state) {
        return signed32(invoke_lifted(*active_state, 0x001319B0u, 0));
    }
    int32_t result = 0;
    (void)run_entry(0x001319B0u, 0, result);
    return result;
}

extern "C" int32_t func_00125378(uint64_t texture)
{
    return load<int32_t>(0x00125378u, static_cast<ee_address_t>(texture));
}

extern "C" uint64_t func_0012E9D0(uint64_t* packet, uint64_t texture, uint32_t index)
{
    if (!active_state) fault(0x0012E9D0u, "texture preparation requires an active EE frame");
    return invoke_lifted(*active_state, 0x0012E9D0u, ee_address(packet), static_cast<ee_address_t>(texture), index);
}

extern "C" uint64_t func_0012E970(uint64_t packet)
{
    if (!active_state) fault(0x0012E970u, "texture flush requires an active EE frame");
    return invoke_lifted(*active_state, 0x0012E970u, static_cast<ee_address_t>(packet));
}

extern "C" uint16_t func_003048E0(void*, uint8_t page, int32_t ordinal)
{
    if (active_state && text_view_address) {
        return static_cast<uint16_t>(
            invoke_lifted(*active_state, 0x003048E0u, text_view_address, page, static_cast<uint32_t>(ordinal)));
    }
    fault(0x003048E0u, "text callback requires an active EE view");
}

extern "C" int32_t func_00306BF0(const uint16_t* stream, uint8_t page)
{
    if (active_state) {
        return signed32(invoke_lifted(*active_state, 0x00306BF0u, ee_address(stream), page));
    }
    fault(0x00306BF0u, "text callback requires an active EE view");
}

bool run_entry(ee_address_t address, ee_address_t argument, int32_t& result) noexcept
{
    return run_entry(address, argument, 0, result);
}

bool run_entry(ee_address_t address, ee_address_t argument, uint32_t context, int32_t& result) noexcept
{
    State state;
    const ActiveState active(state);
    state.gpr[4].lo = sx32(argument);
    state.gpr[5].lo = sx32(context);
    state.gpr[28].lo = gp;
    state.gpr[29].lo = stack_top;
    try {
        call(state, address, 0);
        result = signed32(state.gpr[2].lo);
        return true;
    } catch (const Fault& error) {
        std::fprintf(stderr, "EE fallback at 0x%08X: %s.\n", error.pc, error.reason);
        return false;
    }
}

void call(State& state, ee_address_t target, ee_address_t return_address)
{
    if (state.depth == 256) {
        fault(target, "call depth exhausted");
    }
    ++state.depth;
    do {
        const auto sp = state.gpr[29].lo;
        if (target == 0x0011D4E8u && sp >= card_stack_begin && sp < card_result) {
            // The save worker only uses sprintf to assemble paths from EE strings.
            format_card_path(state);
            target = static_cast<ee_address_t>(state.gpr[31].lo);
        } else if (target == 0x001325A0u || target == 0x00131C60u || target == 0x00131C50u) {
            const auto argument = static_cast<uint32_t>(state.gpr[4].lo);
            switch (target) {
            case 0x001325A0u: state.gpr[2].lo = sx32(func_001325A0(argument)); break;
            case 0x00131C60u: state.gpr[2].lo = sx32(func_00131C60(argument)); break;
            case 0x00131C50u: func_00131C50(argument); break;
            }
            target = static_cast<ee_address_t>(state.gpr[31].lo);
        } else if (const auto block = find_lifted(target)) {
            target = block(state, target);
        } else if (native_call(state, target)) {
            target = static_cast<ee_address_t>(state.gpr[31].lo);
        } else {
            fault(target, "no lifted entry or native ABI binding");
        }
    } while (target != return_address);
    --state.depth;
}

void checkpoint(State& state, ee_address_t pc)
{
    if (!state.remaining) {
        fault(pc, "execution budget exhausted");
    }
    --state.remaining;
}

[[noreturn]] void fault(ee_address_t pc, const char* reason)
{
    throw Fault{pc, reason};
}

std::byte* ram(ee_address_t pc, ee_address_t address, std::size_t size, std::size_t alignment)
{
    if (address < image_start || address >= ram_end || size > ram_end - address) {
        fault(pc, "memory access outside mapped EE RAM");
    }
    if (address % alignment) {
        fault(pc, "unaligned EE memory access");
    }
    const auto storage = map_bytes(address, size);
    if (storage.empty()) {
        fault(pc, "EE RAM mapping failed");
    }
    return storage.data();
}

float ee_float(float value)
{
    const auto raw = bits(value);
    const auto exponent = raw & 0x7F800000u;
    if (exponent == 0) {
        return as_float(raw & 0x80000000u);
    }
    if (exponent == 0x7F800000u) {
        return as_float((raw & 0x80000000u) | 0x7F7FFFFFu);
    }
    return value;
}

float ee_divide(float dividend, float divisor)
{
    if (divisor == 0) {
        return as_float(((bits(dividend) ^ bits(divisor)) & 0x80000000u) | 0x7F7FFFFFu);
    }
    return ee_float(dividend / divisor);
}

uint32_t truncate_float(float value)
{
    if (value >= 2147483648.0f) {
        return 0x7FFFFFFFu;
    }
    if (value <= -2147483648.0f) {
        return 0x80000000u;
    }
    return static_cast<uint32_t>(static_cast<int32_t>(value));
}

uint64_t add_signed(ee_address_t pc, uint64_t left, uint64_t right)
{
    const auto sum = static_cast<uint32_t>(left) + static_cast<uint32_t>(right);
    if ((~(left ^ right) & (left ^ sum)) & 0x80000000u) {
        fault(pc, "signed addition overflow");
    }
    return sx32(sum);
}

void divide(State& state, unsigned unit, uint64_t left, uint64_t right, bool is_signed)
{
    const auto a = static_cast<uint32_t>(left);
    const auto b = static_cast<uint32_t>(right);
    if (!b) {
        state.lo[unit] = sx32(is_signed && signed32(a) < 0 ? 1u : 0xFFFFFFFFu);
        state.hi[unit] = sx32(a);
    } else if (is_signed && a == 0x80000000u && b == 0xFFFFFFFFu) {
        state.lo[unit] = sx32(a);
        state.hi[unit] = 0;
    } else if (is_signed) {
        state.lo[unit] = sx32(static_cast<uint32_t>(signed32(a) / signed32(b)));
        state.hi[unit] = sx32(static_cast<uint32_t>(signed32(a) % signed32(b)));
    } else {
        state.lo[unit] = sx32(a / b);
        state.hi[unit] = sx32(a % b);
    }
}

void vector_op(State& state, VectorOp op, unsigned mask, int result,
               unsigned left, unsigned right, int broadcast)
{
    const auto vs = state.vf[left];
    const auto vt = state.vf[right];
    auto& destination = result < 0 ? state.vu_acc : state.vf[result];
    for (unsigned lane = 0; lane < 4; ++lane) {
        if (!(mask & (1u << lane))) {
            continue;
        }
        const auto a = ee_float(vs[lane]);
        const auto b = broadcast == 4 ? state.q : ee_float(vt[broadcast < 0 ? lane : broadcast]);
        const auto acc = state.vu_acc[lane];
        float value = 0;
        switch (op) {
        case VectorOp::add: value = a + b; break;
        case VectorOp::sub: value = a - b; break;
        case VectorOp::mul: value = a * b; break;
        case VectorOp::madd: value = acc + ee_float(a * b); break;
        case VectorOp::msub: value = acc - ee_float(a * b); break;
        case VectorOp::min: value = std::min(a, b); break;
        case VectorOp::max: value = std::max(a, b); break;
        case VectorOp::move: value = vs[lane]; break;
        case VectorOp::cross:
            value = ee_float(vs[(lane + 1) % 3]) * ee_float(vt[(lane + 2) % 3]);
            break;
        case VectorOp::cross_sub:
            value = acc - ee_float(ee_float(vs[(lane + 1) % 3]) * ee_float(vt[(lane + 2) % 3]));
            break;
        }
        if (op != VectorOp::move && op != VectorOp::min && op != VectorOp::max) {
            const auto lane_mask = 8u >> lane;
            const auto raw = bits(value);
            const bool underflow = (raw & 0x7F800000u) == 0 && (raw & 0x007FFFFFu);
            const bool overflow = (raw & 0x7F800000u) == 0x7F800000u;
            value = ee_float(value);
            state.vu_mac &= ~(lane_mask * 0x1111u);
            state.vu_mac |= lane_mask * ((value == 0 ? 1u : 0u) | (raw >> 31 ? 0x10u : 0u) |
                                        (underflow ? 0x100u : 0u) | (overflow ? 0x1000u : 0u));
        }
        if (result != 0) {
            destination[lane] = value;
        }
    }
    if (op != VectorOp::move && op != VectorOp::min && op != VectorOp::max) {
        uint32_t current = 0;
        for (unsigned flag = 0; flag < 4; ++flag) {
            current |= (state.vu_mac & (0xFu << (4 * flag))) ? 1u << flag : 0;
        }
        state.vu_status = (state.vu_status & ~0xFu) | current | (current << 6);
    }
}

void vector_clip(State& state, unsigned left, unsigned right)
{
    const auto w = std::fabs(ee_float(state.vf[right][3]));
    uint32_t flags = 0;
    for (unsigned lane = 0; lane < 3; ++lane) {
        const auto value = ee_float(state.vf[left][lane]);
        flags |= (value > w ? 1u : 0u) << (2 * lane);
        flags |= (value < -w ? 2u : 0u) << (2 * lane);
    }
    state.vu_clip = ((state.vu_clip << 6) | flags) & 0xFFFFFFu;
}

void vector_random_next(State& state, unsigned destination, unsigned mask)
{
    const auto feedback = ((state.vu_random >> 22) ^ (state.vu_random >> 4)) & 1u;
    state.vu_random = ((state.vu_random << 1) | feedback) & 0x007FFFFFu;
    if (destination != 0) {
        for (unsigned lane = 0; lane < 4; ++lane) {
            if (mask & (1u << lane)) {
                state.vf[destination][lane] = as_float(0x3F800000u | state.vu_random);
            }
        }
    }
}

uint32_t vector_control(ee_address_t pc, State& state, unsigned reg)
{
    switch (reg) {
    case 16: return state.vu_status;
    case 17: return state.vu_mac;
    case 18: return state.vu_clip;
    default:
        if (reg < 16) {
            return state.vi[reg];
        }
        fault(pc, "unmapped VU0 control register");
    }
}

void set_vector_control(ee_address_t pc, State& state, unsigned reg, uint32_t value)
{
    switch (reg) {
    case 0: return;
    case 16: state.vu_status = value & 0xFFFu; return;
    case 18: state.vu_clip = value & 0xFFFFFFu; return;
    default:
        if (reg < 16) {
            state.vi[reg] = static_cast<uint16_t>(value);
            return;
        }
        fault(pc, "unmapped or read-only VU0 control register");
    }
}

} // namespace bleach::pc::fallback
