#include "pc_native_abi.hpp"
#include "pc_frame_memory.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"

#include <cstdio>
#include <cstdlib>

extern "C" void* func_0030F9B0(const void* table, int32_t index);

namespace {

using namespace bleach::pc;
using namespace bleach::pc::fallback;

constexpr EeAddress call_site = 0x00100000;
static_assert(frame_contains(0x400000, 0x500000, 0x4FFFF0, 16));
static_assert(!frame_contains(0x400000, 0x500000, 0x4FFFF0, 32));
static_assert(!frame_contains(0x400000, 0x500000, 0x500010, 0));
static_assert(!frame_contains(0x400000, 0x500000, 0x3FFFF0, 16));

void require(bool condition, const char* message)
{
    if (!condition) {
        std::fprintf(stderr, "PC ABI regression: %s\n", message);
        std::exit(EXIT_FAILURE);
    }
}

template <typename T>
bool rejects(State& state, uint64_t value)
{
    state.gpr[4].lo = value;
    try {
        (void)abi::argument<T>(state, call_site, 0, 0);
    } catch (const Fault& fault) {
        return fault.pc == call_site && fault.address == value;
    }
    return false;
}

} // namespace

int main()
{
    require(has_fixed_ee_mapping(), "fixed RAM views could not be mapped");
    State state;
    constexpr EeAddress mirror = 0x81DE63B0u;
    constexpr EeAddress physical = 0x01DE63B0u;
    state.gpr[4].lo = sx32(mirror);
    auto* alias = abi::argument<uint32_t*>(state, call_site, 0, 0);
    *alias = 0x12345678u;
    require(*ee_data_pointer<uint32_t>(physical) == 0x12345678u,
            "KSEG0 write is not visible through physical RAM");
    require(abi::pointer_result(call_site, alias) == sx32(mirror), "alias did not round-trip");

    state.gpr[4].lo = mirror;
    require(abi::argument<uint32_t*>(state, call_site, 0, 0) == alias,
            "zero-extended EE address was rejected");
    state.gpr[4].lo = 0;
    require(abi::argument<uint32_t*>(state, call_site, 0, 0) == nullptr,
            "null EE pointer did not stay null");
    require(rejects<uint32_t*>(state, 0x0000000181DE63B0ull), "host pointer was truncated");
    require(rejects<uint32_t*>(state, 0x81DE63B1u), "misaligned pointer reached the callee");
    require(rejects<uint32_t (*)[2]>(state, 0x81FFFFFCu), "object crosses the end of EE RAM");

    state.gpr[29].lo = 0x0000000181DE63B0ull;
    try {
        (void)abi::integer_argument(state, call_site, 8);
        require(false, "host pointer was used as the EE stack");
    } catch (const Fault& fault) {
        require(fault.address == state.gpr[29].lo, "stack error lost its offending address");
    }

    auto* archive = ee_data_pointer<uint32_t>(mirror);
    archive[0] = 4;
    archive[1] = 0x28;
    archive[2] = 0;
    archive[3] = 0xBEBC74DAu;
    archive[4] = 0xFFFFFFF0u;
    require(func_0030F9B0(archive, 0) == ee_data_pointer<uint32_t>(mirror + 0x28),
            "archive offset lost its EE alias");
    require(!func_0030F9B0(archive, 1) && !func_0030F9B0(archive, 4),
            "missing archive entry did not return null");
    require(!func_0030F9B0(archive, 2), "invalid archive offset produced a host pointer");
    require(func_0030F9B0(archive, 3) == ee_data_pointer<uint32_t>(mirror - 0x10),
            "EE-relative negative archive offset was not resolved");

    unsigned char buffer[16]{};
    require(func_0011C0B0(buffer, 0xA5, sizeof(buffer)) == buffer,
            "host memset did not return the native pointer");
    for (const auto byte : buffer) require(byte == 0xA5, "host memset missed a byte");

    const std::array expected{1.5f, -2.0f, 3.5f, 1.0f};
    std::array<float, 4> output{};
    func_00124C48(expected[0], expected[1], expected[2], output.data());
    require(output == expected, "the canonical vector initializer corrupted its arguments");
    output.fill(0.0f);
    func_00124C48(output.data(), expected[0], expected[1], expected[2]);
    require(output == expected, "the pointer-first adapter corrupted its arguments");
}
