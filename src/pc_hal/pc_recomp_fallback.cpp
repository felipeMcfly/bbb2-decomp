#include "pc_native_abi.hpp"
#include "pc_native_primitives.hpp"
#include "pc_audio_commands.hpp"
#include "pc_memcard.hpp"
#include "pc_runtime_memory.hpp"

#include <algorithm>
#include <charconv>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <limits>
#include <string_view>

#include "game_record_3057.hpp"
#include "game_leaf_object_241680.hpp"
#include "game_leaf_wave_layouts.hpp"
#include "game_leaf_layouts_wave.hpp"
#include "ee_vu0_types.hpp"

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

extern "C" uint16_t func_0030A370(GameLeafAnimationCursor30A370*);
extern "C" uint8_t* func_0030A750(uint32_t, uint32_t, uint32_t, uint16_t);
extern "C" int32_t func_0030A5F0(const GameLeafOwner30A5F0*);
extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint16_t, uint16_t, uint32_t, uint32_t);
extern "C" void func_00304DE0(GameLeafTextView304DE0*, int32_t*, int32_t*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F580(uint32_t);
extern "C" void func_0013F530();
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_00124090(float*, const float*, const float*);
extern "C" void func_001240D0(void*, const void*, const void*);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_00122B50(void*, const void*, const void*);
extern "C" float func_00122B70(const void*);
extern "C" float func_00124200(void*, const void*);
extern "C" void func_0023A5B0();
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t func_00137E10(uint32_t);
extern "C" ee_address_t func_00126480(ee_address_t, uint32_t);
extern "C" void* func_00125CB0(uint32_t);
extern "C" uint32_t func_00125B50(ee_address_t);
extern "C" void func_00125A40(uint32_t, uint32_t, uint32_t);
extern "C" uint8_t* func_0030A750(uint32_t, uint32_t, uint32_t, uint16_t);
extern "C" void func_003059C0(GameRecord3057*, int32_t);
extern "C" void func_00305A20(GameLeafObject305A20*, uint32_t, uint16_t, uint8_t, uint16_t);
extern "C" void func_0013EEB0(uint32_t);
extern "C" void func_0013EEC0(uint32_t, uint32_t);
extern "C" uint32_t func_00125870();
extern "C" uint32_t func_0012E8C0();
extern "C" int32_t func_00149AA0(uint16_t);
extern "C" void func_00149AB0(uint32_t, uint16_t);
extern "C" uint32_t func_001A09C0();
extern "C" void func_0023C050(uint16_t, uint16_t, uint8_t);
extern "C" void func_00244F00(uint32_t);
extern "C" uint32_t func_00244F20();
extern "C" uint32_t func_002478E0();
extern "C" uint32_t func_002478F0();
extern "C" uint32_t func_00247900();
extern "C" uint32_t func_00247910();
extern "C" uint32_t func_00247920();
extern "C" uint32_t func_00247930();
extern "C" void func_00247940();
extern "C" void func_00247F70(uint32_t);
extern "C" void func_002481B0();
extern "C" void func_002481C0();
extern "C" void func_002481D0();
extern "C" unsigned int func_00248470(long);
extern "C" uint32_t func_00256D60(uint32_t);
extern "C" float func_002482A0(int32_t);
extern "C" uint32_t func_002482D0();
extern "C" uint32_t func_00256DB0(uint32_t);
extern "C" void func_00244F90(uint16_t);
extern "C" int32_t func_0024C4D0();
extern "C" int32_t func_0029D3D0(uint8_t, uint8_t);
extern "C" int32_t func_0029D470(uint8_t);
extern "C" void func_0012F390();
extern "C" uint32_t* func_00126130(void*, uint32_t);
extern "C" void func_00241680(GameLeafObject241680*);
extern "C" void func_002A5440();
extern "C" uint32_t func_00246310();
extern "C" void func_0024C5D0();
extern "C" void func_00237A40(float);
extern "C" void func_002915A0();
extern "C" void func_00285DB0();
extern "C" uint8_t func_002CC4E0();
extern "C" void func_00310460();
extern "C" void func_002DDAA0();
extern "C" void func_002DDB00();
extern "C" void func_002DE2F0(int32_t, int32_t);
extern "C" void func_002DF250();
extern "C" void func_00313770(uint32_t);
extern "C" void* func_00313820(const void*, int32_t);
extern "C" void func_00248000(uint16_t);
extern "C" void func_0021F740(uint32_t);
extern "C" uint64_t func_0011FB40(uint64_t, uint64_t);
extern "C" void func_001570B0();
extern "C" int32_t func_00317AC0(uint32_t, ee_address_t);
extern "C" void func_00317D10(void*, int32_t);
extern "C" int32_t func_0030A270(GameLeafAnimationCursor30A270*);
extern "C" int32_t func_0030A540(const GameLeafOwner30A540*);
extern "C" int32_t func_0030AA20();
extern "C" int func_0030AA90(void*, uint16_t);
extern "C" bool func_0030AAF0(float, float, uint8_t*);
extern "C" int32_t func_0013EC20(uint16_t, uint16_t);
extern "C" void func_0030A670(uint32_t*, uint8_t*, uint32_t, uint32_t);
extern "C" void func_003078F0(int32_t*, int32_t*, uint32_t, uint32_t);
extern "C" void func_0030A400(GameLeafOwner30A400*, int32_t);
extern "C" void func_00307B30(int*, int, int*, int*, int*, int*);
extern "C" uint64_t* func_003084D0(float, float, float, float, uint64_t*,
                                   const GameLeafAnimationRenderDescriptor307F30*);
extern "C" void func_00307F30(const GameLeafAnimationRenderDescriptor307F30*, int32_t*, int32_t*, int32_t*, int32_t*);
extern "C" void func_00305A00(GameLeafRecord305A00*, int32_t, int32_t);
extern "C" int32_t func_0030ABB0(uint8_t*, uint32_t, uint32_t);
extern "C" bool func_0030ACA0(void*, uint8_t*, uint8_t*, uint8_t*);
extern "C" bool func_0030AD00(uint8_t*, uint8_t, uint8_t, uint8_t, uint8_t);
extern "C" int32_t func_00125388(int32_t, int32_t);
extern "C" uint64_t* func_0012F7A0(uint64_t*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_00135DD0(int32_t);
extern "C" uint32_t func_00135D90(uint32_t);
extern "C" uint64_t* func_00136640(uint64_t*);
extern "C" uint64_t* func_00136580(uint64_t*, uint64_t);
extern "C" uint64_t* func_001365B0(uint64_t*, uint64_t);
extern "C" uint64_t* func_001365E0(uint64_t*, uint64_t);
extern "C" uint64_t* func_00136610(uint64_t*, uint64_t);
extern "C" uint64_t* func_00136670(uint64_t*, uint64_t);
extern "C" uint64_t* func_001366A0(uint64_t*, uint64_t);
extern "C" uint64_t* func_001366D0(uint64_t*);
extern "C" uint64_t* func_003069D0(void*, int16_t, int16_t, int16_t, int16_t,
                                  int32_t, int32_t, int32_t, int32_t,
                                  uint8_t, uint8_t, uint8_t, uint8_t, uint32_t, uint32_t);

namespace bleach::pc::fallback {
namespace {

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
                       uint32_t a1 = 0, uint32_t a2 = 0,
                       uint32_t a3 = 0, uint32_t t0 = 0, uint32_t t1 = 0)
{
    auto& ra = state.gpr[31].lo;
    const auto saved_ra = ra;
    state.gpr[4].lo = sx32(a0);
    state.gpr[5].lo = sx32(a1);
    state.gpr[6].lo = sx32(a2);
    state.gpr[7].lo = sx32(a3);
    state.gpr[8].lo = sx32(t0);
    state.gpr[9].lo = sx32(t1);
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
    case 0x001001E0:
        v0 = sx32(static_cast<uint32_t>(state.gpr[28].lo) - 0x7b68u);
        return true;
    case 0x0011FB40:
        v0 = func_0011FB40(state.gpr[4].lo, state.gpr[5].lo);
        return true;
    case 0x0021F5A0:
    case 0x0021F210: {
        using Step = int32_t (*)(void*);
        const auto step = reinterpret_cast<Step>(bleach_pc_resolve_native(target));
        if (!step) return false;
        v0 = sx32(static_cast<uint32_t>(step(ram(target, a0, 0x34c, 4))));
        return true;
    }
    case 0x00122B50:
        func_00122B50(ram(target, a0, 16, 16), ram(target, a1, 16, 16), ram(target, a2, 16, 16));
        return true;
    case 0x00122B70:
        state.fpr[0] = bits(func_00122B70(ram(target, a0, 16, 16)));
        return true;
    case 0x00123EF0:
        func_00123EF0(ram(target, a0, 16, 16), ram(target, a1, 16, 16), ram(target, a2, 16, 16));
        return true;
    case 0x00124C38:
        func_00124C38(ram(target, a0, 0x40, 16), ram(target, a1, 16, 16));
        return true;
    case 0x00124090:
        func_00124090(reinterpret_cast<float*>(ram(target, a0, 48, 16)),
                      reinterpret_cast<const float*>(ram(target, a1, 48, 16)),
                      reinterpret_cast<const float*>(ram(target, a2, 48, 16)));
        return true;
    case 0x001240D0:
        func_001240D0(ram(target, a0, 16, 16), ram(target, a1, 16, 16), ram(target, a2, 64, 16));
        return true;
    case 0x00124100:
        func_00124100(ram(target, a0, 16, 16), ram(target, a1, 16, 16), ram(target, a2, 48, 16));
        return true;
    case 0x00124200:
        state.fpr[0] = bits(func_00124200(ram(target, a0, 16, 16), ram(target, a1, 16, 16)));
        return true;
    case 0x00124260:
        store<Quad>(target, a0, std::bit_cast<Quad>(state.vf[0]));
        return true;
    case 0x0012E880:
        v0 = sx32(func_0012E880());
        return true;
    case 0x0012E890:
        v0 = func_0012E890();
        return true;
    case 0x0012E8C0:
        v0 = sx32(func_0012E8C0());
        return true;
    case 0x00136580: case 0x001365B0: case 0x001365E0:
    case 0x00136610: case 0x00136670: case 0x001366A0: {
        // The A+D packet writers share the same address and value ABI.
        constexpr decltype(&func_00136580) writers[]{
            func_00136580, func_001365B0, func_001365E0, func_00136610,
            nullptr, func_00136670, func_001366A0,
        };
        const auto writer = writers[(target - 0x00136580u) / 0x30u];
        v0 = sx32(ee_address(writer(optional_output<uint64_t>(target, a0, 4), state.gpr[5].lo)));
        return true;
    }
    case 0x001366D0:
        v0 = sx32(ee_address(func_001366D0(optional_output<uint64_t>(target, a0, 4))));
        return true;
    case 0x00149AA0:
        v0 = sx32(func_00149AA0(static_cast<uint16_t>(a0)));
        return true;
    case 0x00149AB0:
        func_00149AB0(a0, static_cast<uint16_t>(a1));
        return true;
    case 0x001A09C0:
        v0 = sx32(func_001A09C0());
        return true;
    case 0x0023C050:
        func_0023C050(static_cast<uint16_t>(a0), static_cast<uint16_t>(a1), static_cast<uint8_t>(a2));
        return true;
    case 0x00244F00:
        func_00244F00(a0);
        return true;
    case 0x00244F90:
        func_00244F90(static_cast<uint16_t>(a0));
        return true;
    case 0x00244F20:
        v0 = func_00244F20();
        return true;
    case 0x002478E0: case 0x002478F0: case 0x00247900:
    case 0x00247910: case 0x00247920: case 0x00247930: {
        constexpr decltype(&func_002478E0) resource_key[]{
            func_002478E0, func_002478F0, func_00247900,
            func_00247910, func_00247920, func_00247930,
        };
        v0 = sx32(resource_key[(target - 0x002478E0u) / 0x10u]());
        return true;
    }
    case 0x00247940:
        func_00247940();
        return true;
    case 0x00247F70:
        func_00247F70(a0);
        return true;
    case 0x002481B0: case 0x002481C0: case 0x002481D0: {
        constexpr decltype(&func_002481B0) action[]{func_002481B0, func_002481C0, func_002481D0};
        action[(target - 0x002481B0u) / 0x10u]();
        return true;
    }
    case 0x002482A0:
        state.fpr[0] = bits(func_002482A0(signed32(a0)));
        return true;
    case 0x002482D0:
        v0 = sx32(func_002482D0());
        return true;
    case 0x00248470:
        v0 = sx32(func_00248470(signed32(a0)));
        return true;
    case 0x00256D60:
        v0 = sx32(func_00256D60(a0));
        return true;
    case 0x00256DB0:
        v0 = sx32(func_00256DB0(a0));
        return true;
    case 0x0024C4D0:
        v0 = sx32(static_cast<uint32_t>(func_0024C4D0()));
        return true;
    case 0x0029D3D0:
        v0 = sx32(static_cast<uint32_t>(func_0029D3D0(static_cast<uint8_t>(a0),
                                                     static_cast<uint8_t>(a1))));
        return true;
    case 0x0029D470:
        v0 = sx32(static_cast<uint32_t>(func_0029D470(static_cast<uint8_t>(a0))));
        return true;
    case 0x0030A370: {
        auto* cursor = reinterpret_cast<GameLeafAnimationCursor30A370*>(
            ram(target, a0, sizeof(GameLeafAnimationCursor30A370), alignof(GameLeafAnimationCursor30A370)));
        v0 = func_0030A370(cursor);
        return true;
    }
    case 0x0030A750:
        v0 = sx32(ee_address(func_0030A750(a0, a1, a2, static_cast<uint16_t>(a3))));
        return true;
    case 0x0030A5F0: {
        const auto* owner = reinterpret_cast<const GameLeafOwner30A5F0*>(
            ram(target, a0, sizeof(GameLeafOwner30A5F0), alignof(GameLeafOwner30A5F0)));
        v0 = sx32(static_cast<uint32_t>(func_0030A5F0(owner)));
        return true;
    }
    case 0x00313820:
        v0 = sx32(ee_address(func_00313820(ram(target, a0, sizeof(uint32_t), alignof(uint32_t)),
                                         signed32(a1))));
        return true;
    case 0x00313770:
        func_00313770(a0);
        return true;
    case 0x0012F390:
        func_0012F390();
        return true;
    case 0x00126130:
        v0 = a0 && a1 ? sx32(ee_address(func_00126130(ram(target, a0, a1, 1), a1))) : 0;
        return true;
    case 0x00241680: {
        auto* object = reinterpret_cast<GameLeafObject241680*>(
            ram(target, a0, sizeof(GameLeafObject241680), alignof(GameLeafObject241680)));
        func_00241680(object);
        return true;
    }
    case 0x002A5440:
        func_002A5440();
        return true;
    case 0x00310460:
        func_00310460();
        return true;
    case 0x00246310:
        v0 = sx32(func_00246310());
        return true;
    case 0x0024C5D0:
        func_0024C5D0();
        return true;
    case 0x00237A40:
        func_00237A40(as_float(state.fpr[12]));
        return true;
    case 0x002915A0:
        func_002915A0();
        return true;
    case 0x00285DB0:
        func_00285DB0();
        return true;
    case 0x002CC4E0:
        v0 = func_002CC4E0();
        return true;
    case 0x002DDAA0:
        func_002DDAA0();
        return true;
    case 0x002DDB00:
        func_002DDB00();
        return true;
    case 0x002DE2F0:
        func_002DE2F0(signed32(a0), signed32(a1));
        return true;
    case 0x002DF250:
        func_002DF250();
        return true;
    case 0x00248000:
        func_00248000(static_cast<uint16_t>(a0));
        return true;
    case 0x0021F740:
        func_0021F740(a0);
        return true;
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
    case 0x0013F580:
        func_0013F580(a0);
        return true;
    case 0x0013F530:
        func_0013F530();
        return true;
    case 0x0023A5B0:
        func_0023A5B0();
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
    case 0x00137E10:
        v0 = sx32(func_00137E10(a0));
        return true;
    case 0x00126480:
        v0 = sx32(func_00126480(a0, a1));
        return true;
    case 0x00125CB0:
        v0 = sx32(ee_address(func_00125CB0(a0)));
        return true;
    case 0x00125B50:
        v0 = sx32(func_00125B50(a0));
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
    case 0x0011D830: {
        // strcpy, used to copy the disc path into an EE stream request.
        for (ee_address_t offset = 0;; ++offset) {
            const auto byte = load<uint8_t>(target, a1 + offset);
            store<uint8_t>(target, a0 + offset, byte);
            if (byte == 0) break;
        }
        v0 = sx32(a0);
        return true;
    }
    case 0x00134AA0:
        if (a0) return false;
        pc_hal::set_bgm_volume(static_cast<int32_t>(a1));
        return true;
    case 0x00134B60:
        if (a0 || a1) return false;
        pc_hal::set_bgm_paused(true);
        return true;
    case 0x00134C20:
    case 0x00134CD0:
        if (a0) return false;
        pc_hal::set_bgm_paused(target == 0x00134C20u);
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
    case 0x0030A540:
        v0 = sx32(func_0030A540(reinterpret_cast<const GameLeafOwner30A540*>(
            ram(target, a0, sizeof(GameLeafOwner30A540), alignof(GameLeafOwner30A540)))));
        return true;
    case 0x0030AA20:
        v0 = sx32(func_0030AA20());
        return true;
    case 0x0030AA90:
        v0 = sx32(func_0030AA90(ram(target, a0, 0x2e, 2), static_cast<uint16_t>(a1)));
        return true;
    case 0x0030AAF0:
        v0 = func_0030AAF0(as_float(state.fpr[12]), as_float(state.fpr[13]),
                           reinterpret_cast<uint8_t*>(ram(target, a0, 0x2c, 4)));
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
        func_003078F0(optional_output<int>(target, a0), optional_output<int>(target, a1), a2, a3);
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
    case 0x0030ACA0:
        v0 = func_0030ACA0(ram(target, a0, 0x1b, 2), optional_output<uint8_t>(target, a1),
                           optional_output<uint8_t>(target, a2), optional_output<uint8_t>(target, a3));
        return true;
    case 0x0030AD00:
        v0 = func_0030AD00(optional_output<uint8_t>(target, a0, 0x1c),
                           static_cast<uint8_t>(a1), static_cast<uint8_t>(a2),
                           static_cast<uint8_t>(a3), static_cast<uint8_t>(t0));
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
State& native_task_state(ee_address_t target)
{
    if (!active_state) {
        fault(target, "native task helper requires an active EE frame");
    }
    return *active_state;
}

uint32_t run_save_helper(EeAddress address)
{
    if (!active_state) {
        fault(address, "save helper requires an active EE frame");
    }
    return invoke_lifted(*active_state, address, 0);
}
} // namespace

extern "C" uint32_t func_00139850(ee_address_t archive, uint32_t index)
{
    return archive ? invoke_lifted(native_task_state(0x00139850u), 0x00139850u, archive, index) : 0;
}

extern "C" void func_001542C0(void* object, ee_address_t archive, uint32_t index,
                             uint32_t flags, uint32_t style, uint32_t channel)
{
    invoke_lifted(native_task_state(0x001542C0u), 0x001542C0u,
                  ee_address(object), archive, index, flags, style, channel);
}

extern "C" void func_00154120(float x, float y, void* object)
{
    auto* position = static_cast<std::byte*>(object) + 0x10;
    const std::array coordinates{x, y};
    std::memcpy(position, coordinates.data(), sizeof(coordinates));
}

extern "C" void* func_002484A0(uint64_t index)
{
    constexpr EeAddress target = 0x002484A0u;
    const auto address = invoke_lifted(native_task_state(target), target, static_cast<uint32_t>(index));
    return address ? ram(target, address, sizeof(uint32_t), alignof(uint32_t)) : nullptr;
}

extern "C" uint8_t func_002CB830()
{
    constexpr EeAddress target = 0x002CB830u;
    return static_cast<uint8_t>(invoke_lifted(native_task_state(target), target, 0));
}

extern "C" void* func_002CB040(uint32_t id)
{
    constexpr EeAddress target = 0x002CB040u;
    const auto address = invoke_lifted(native_task_state(target), target, id);
    return address ? ram(target, address, 1, 1) : nullptr;
}

extern "C" void* func_002CBA80(void* current)
{
    constexpr EeAddress target = 0x002CBA80u;
    const auto address = invoke_lifted(native_task_state(target), target, ee_address(current));
    // The native callers read through the word at offset 0x498.
    return address ? ram(target, address, 0x49C, alignof(uint32_t)) : nullptr;
}

extern "C" void* func_002CB1D0(uint16_t id)
{
    constexpr EeAddress target = 0x002CB1D0u;
    const auto address = invoke_lifted(native_task_state(target), target, id);
    return address ? ram(target, address, 1, 1) : nullptr;
}

extern "C" void* func_002CB350(uint32_t key)
{
    constexpr EeAddress target = 0x002CB350u;
    const auto address = invoke_lifted(native_task_state(target), target, key);
    return address ? ram(target, address, 1, 1) : nullptr;
}

extern "C" int32_t func_00256910(uint32_t resource, int32_t query, int32_t flags)
{
    constexpr EeAddress target = 0x00256910u;
    return signed32(invoke_lifted(native_task_state(target), target, resource,
                                  static_cast<uint32_t>(query), static_cast<uint32_t>(flags)));
}

extern "C" void* func_00149BE0(const void* asset)
{
    constexpr EeAddress target = 0x00149BE0u;
    const auto address = invoke_lifted(native_task_state(target), target, ee_address(asset));
    return address ? ram(target, address, 1, 1) : nullptr;
}

extern "C" uint32_t func_00149D00(const void* asset, uint32_t index, uint16_t key)
{
    constexpr EeAddress target = 0x00149D00u;
    return invoke_lifted(native_task_state(target), target, ee_address(asset), index, key);
}

extern "C" uint32_t func_00149BF0(const void* asset, uint32_t index, uint32_t key)
{
    constexpr EeAddress target = 0x00149BF0u;
    return invoke_lifted(native_task_state(target), target, ee_address(asset), index, key);
}

extern "C" uint32_t func_00149D70(const void* asset)
{
    constexpr EeAddress target = 0x00149D70u;
    return invoke_lifted(native_task_state(target), target, ee_address(asset));
}

extern "C" ee_address_t func_0016F170(uint32_t key, uint32_t index)
{
    constexpr EeAddress target = 0x0016F170u;
    return invoke_lifted(native_task_state(target), target, key, index);
}

extern "C" ee_address_t func_0013F470()
{
    constexpr EeAddress target = 0x0013F470u;
    return invoke_lifted(native_task_state(target), target, 0);
}

extern "C" void func_00123F20(void* output, const void* left, const void* right)
{
    std::array<float, 4> first;
    std::array<float, 3> second;
    std::memcpy(first.data(), left, sizeof(first));
    std::memcpy(second.data(), right, sizeof(second));
    for (size_t lane = 0; lane < second.size(); ++lane) {
        first[lane] += second[lane];
    }
    std::memcpy(output, first.data(), sizeof(first));
}

extern "C" uint32_t func_00145960(ee_address_t resource)
{
    constexpr EeAddress target = 0x00145960u;
    return invoke_lifted(native_task_state(target), target, resource);
}

extern "C" uint32_t func_00161A00(uint16_t key, uint8_t mode)
{
    constexpr EeAddress target = 0x00161A00u;
    return invoke_lifted(native_task_state(target), target, key, mode);
}

extern "C" uint32_t func_001618C0(uint8_t selector)
{
    constexpr EeAddress target = 0x001618C0u;
    return invoke_lifted(native_task_state(target), target, selector);
}

extern "C" uint32_t func_001A12D0()
{
    constexpr EeAddress target = 0x001A12D0u;
    return invoke_lifted(native_task_state(target), target, 0);
}

extern "C" uint32_t func_00161930() { return func_00137D70(0x0004001Eu); }
extern "C" uint32_t func_00161940() { return func_00137D70(0x0004001Du); }
extern "C" uint32_t func_00161950() { return func_00137D70(0x0004001Cu); }
extern "C" uint32_t func_00161960() { return func_00137D70(0x0004001Bu); }
extern "C" uint32_t func_00161970() { return func_00137D70(0x0004001Au); }

extern "C" uint32_t func_00148420(const void* object, uint32_t selector)
{
    constexpr EeAddress target = 0x00148420u;
    return invoke_lifted(native_task_state(target), target, ee_address(object), selector);
}

extern "C" void func_00148480(ee_address_t resource, uint32_t flags, uint32_t mode)
{
    constexpr EeAddress target = 0x00148480u;
    invoke_lifted(native_task_state(target), target, resource, flags, mode);
}

extern "C" void func_00148500(ee_address_t resource, float first, float second)
{
    constexpr EeAddress target = 0x00148500u;
    auto& state = native_task_state(target);
    state.fpr[12] = bits(first);
    state.fpr[13] = bits(second);
    invoke_lifted(state, target, resource);
}

extern "C" void func_00148530(ee_address_t resource)
{
    constexpr EeAddress target = 0x00148530u;
    invoke_lifted(native_task_state(target), target, resource);
}

extern "C" void func_00124C38(void* matrix, const void* vector)
{
    std::memmove(static_cast<std::byte*>(matrix) + 0x30, vector, 16);
}

extern "C" void func_00246860(void* position, uint32_t* amount, uint32_t mode)
{
    constexpr EeAddress target = 0x00246860u;
    auto& state = native_task_state(target);
    auto& sp = state.gpr[29].lo;
    const auto saved_sp = sp;
    const EeAddress slot = static_cast<EeAddress>(sp) - 16;
    store<uint32_t>(target, slot, 0);
    sp = sx32(slot);
    try {
        invoke_lifted(state, target, ee_address(position), slot, mode);
        *amount = load<uint32_t>(target, slot);
    } catch (...) {
        sp = saved_sp;
        throw;
    }
    sp = saved_sp;
}

extern "C" int32_t func_00160DC0(uint16_t resource)
{
    constexpr EeAddress target = 0x00160DC0u;
    return signed32(invoke_lifted(native_task_state(target), target, resource));
}

extern "C" void func_001AA000(uint32_t selector, uint32_t actor)
{
    constexpr EeAddress target = 0x001AA000u;
    invoke_lifted(native_task_state(target), target, selector, actor);
}

extern "C" void func_0013F460(ee_address_t payload, ee_address_t callback)
{
    constexpr EeAddress target = 0x0013F460u;
    invoke_lifted(native_task_state(target), target, payload, callback);
}

extern "C" void func_0013F5B0(ee_address_t callback, int32_t priority)
{
    constexpr EeAddress target = 0x0013F5B0u;
    invoke_lifted(native_task_state(target), target, callback, static_cast<uint32_t>(priority));
}

extern "C" void func_0013F590(ee_address_t callback)
{
    constexpr EeAddress target = 0x0013F590u;
    invoke_lifted(native_task_state(target), target, callback);
}

extern "C" void func_0013F570(ee_address_t callback)
{
    constexpr EeAddress target = 0x0013F570u;
    invoke_lifted(native_task_state(target), target, callback);
}

extern "C" void bleach_pc_invoke_ee_event(uint32_t mode, uint32_t event,
                                         ee_address_t callback, void* callback_data)
{
    constexpr EeAddress target = 0x001265F0u;
    invoke_lifted(native_task_state(target), target, mode, event, callback, ee_address(callback_data));
}

extern "C" void func_001265F0(uint32_t mode, uint32_t event, uintptr_t callback, void* callback_data)
{
    constexpr EeAddress target = 0x001265F0u;
    const auto address = static_cast<EeAddress>(callback);
    if (callback == address || callback == sx32(address)) {
        bleach_pc_invoke_ee_event(mode, event, address, callback_data);
        return;
    }
    const auto resolved = find_ee_code_address(reinterpret_cast<EeCodePointer>(callback));
    if (!resolved) throw Fault{target, "unregistered native EE callback", callback};
    bleach_pc_invoke_ee_event(mode, event, *resolved, callback_data);
}

extern "C" void func_001427C0(uint32_t mode, const void* object)
{
    constexpr EeAddress target = 0x001427C0u;
    invoke_lifted(native_task_state(target), target, mode, ee_address(object));
}

extern "C" int32_t func_002DDE40()
{
    return 0;
}

extern "C" void func_002DDDD0()
{
    *ee_data_pointer<uint32_t>(0x00333A40u) = 0;
}

BLEACH_PC_EE_BRIDGE(002DDE40, func_002DDE40)
BLEACH_PC_EE_BRIDGE(002DDDD0, func_002DDDD0)
BLEACH_PC_EE_BRIDGE(0027C060, func_002DDE40)
BLEACH_PC_EE_BRIDGE(0026AC70, func_002DDE40)

extern "C" void func_0027BF80()
{
    *ee_data_pointer<ee_address_t>(0x00340998u) = 0;
}

extern "C" int32_t func_0027BF90(uint8_t* payload)
{
    const auto frame = payload[0x0A]++;
    return frame < 8;
}

BLEACH_PC_EE_BRIDGE(0027BF80, func_0027BF80)
BLEACH_PC_EE_BRIDGE(0027BF90, func_0027BF90)

extern "C" int32_t func_0030D240()
{
    *ee_data_pointer<EeAddress>(0x00340A48u) = 0;
    return 0;
}

BLEACH_PC_EE_BRIDGE(0030D240, func_0030D240)

extern "C" int32_t func_0014E320()
{
    *ee_data_pointer<EeAddress>(0x00340848u) = 0;
    return 0;
}

extern "C" void func_0014E310()
{
    *ee_data_pointer<uint8_t>(0x0034084Cu) = 0;
    func_0014E320();
}

BLEACH_PC_EE_BRIDGE(0014E310, func_0014E310)
BLEACH_PC_EE_BRIDGE(0014E320, func_0014E320)

extern "C" int32_t func_0030E9F0()
{
    auto& handles = *ee_data_pointer<ee_address_t[3]>(0x00340A4Cu);
    std::fill(std::begin(handles), std::end(handles), 0);
    return 0;
}

BLEACH_PC_EE_BRIDGE(0030E9F0, func_0030E9F0)

extern "C" int32_t func_0014B050()
{
    *ee_data_pointer<EeAddress>(0x00340840u) = 0;
    auto& entries = *ee_data_pointer<ee_address_t[32][2]>(0x00387F30u);
    for (auto& entry : entries) entry[0] = 0;
    return 0;
}

BLEACH_PC_EE_BRIDGE(0014B050, func_0014B050)

extern "C" int32_t func_00132B20(int32_t handle)
{
    constexpr EeAddress target = 0x00132B20u;
    return signed32(invoke_lifted(native_task_state(target), target, static_cast<uint32_t>(handle)));
}

extern "C" void func_0020EB40(uint32_t first, uint32_t second, uint32_t mode)
{
    constexpr EeAddress target = 0x0020EB40u;
    invoke_lifted(native_task_state(target), target, first, second, mode);
}

extern "C" void func_0013ECE0(int64_t mask)
{
    constexpr EeAddress target = 0x0013ECE0u;
    invoke_lifted(native_task_state(target), target, static_cast<uint32_t>(mask));
}

extern "C" void bleach_pc_setup_model(float scale, void* object, void* resource, uint32_t flags)
{
    constexpr EeAddress target = 0x00149DF0u;
    auto& state = native_task_state(target);
    state.fpr[12] = bits(scale);
    invoke_lifted(state, target, ee_address(object), ee_address(resource), flags);
}

extern "C" sceVu0FMATRIX* func_00149BD0(void* object, uint32_t index)
{
    constexpr EeAddress target = 0x00149BD0u;
    const auto address = invoke_lifted(native_task_state(target), target, ee_address(object), index);
    return address ? ee_data_pointer<sceVu0FMATRIX>(address) : nullptr;
}

extern "C" void func_00249350(uint32_t value)
{
    constexpr EeAddress target = 0x00249350u;
    invoke_lifted(native_task_state(target), target, value);
}

extern "C" void func_00144DA0(uint32_t value)
{
    constexpr EeAddress target = 0x00144DA0u;
    invoke_lifted(native_task_state(target), target, value);
}

extern "C" void func_001484A0(uint32_t resource, uint32_t mode, uint32_t alpha)
{
    constexpr EeAddress target = 0x001484A0u;
    invoke_lifted(native_task_state(target), target, resource, mode, alpha);
}

extern "C" void func_0014AF30(ee_address_t resource, ee_address_t transform, uint32_t flags)
{
    constexpr EeAddress target = 0x0014AF30u;
    invoke_lifted(native_task_state(target), target, resource, transform, flags);
}

extern "C" void func_001484E0(float x, float y, float z, uint32_t resource)
{
    constexpr EeAddress target = 0x001484E0u;
    auto& state = native_task_state(target);
    state.fpr[12] = bits(x);
    state.fpr[13] = bits(y);
    state.fpr[14] = bits(z);
    invoke_lifted(state, target, resource);
}

extern "C" void func_00261CF0(void* object)
{
    constexpr EeAddress target = 0x00149D70u;
    invoke_lifted(native_task_state(target), target, ee_address(object));
}

BLEACH_PC_EE_BRIDGE(00261CF0, func_00261CF0)

extern "C" void func_002D6D50()
{
    constexpr EeAddress target = 0x002D6D50u;
    invoke_lifted(native_task_state(target), target, 0);
}

extern "C" void func_001B1D40()
{
    constexpr EeAddress target = 0x001B1D40u;
    invoke_lifted(native_task_state(target), target, 0);
}

extern "C" void func_001B1D80()
{
    constexpr EeAddress target = 0x001B1D80u;
    invoke_lifted(native_task_state(target), target, 0);
}

extern "C" void* func_001452C0(void* object, uint32_t index)
{
    constexpr EeAddress target = 0x001452C0u;
    const auto address = invoke_lifted(native_task_state(target), target, ee_address(object), index);
    return address ? ram(target, address, 0x10, 4) : nullptr;
}

extern "C" int32_t func_002911D0()
{
    *ee_data_pointer<uint32_t>(0x003409A0u) = 0;
    return 0;
}

extern "C" void func_00290CE0()
{
    func_002911D0();
}

BLEACH_PC_EE_BRIDGE(00290CE0, func_00290CE0)
BLEACH_PC_EE_BRIDGE(002911D0, func_002911D0)
BLEACH_PC_EE_BRIDGE(00248520, func_00261CF0)

extern "C" void func_00248530(const uint8_t* object)
{
    if ((object[0x1A] & 1u) || *ee_data_pointer<uint8_t>(0x00340968u) || object[0x18] == 3u) {
        return;
    }
    constexpr EeAddress target = 0x001427E0u;
    uint32_t resource;
    std::memcpy(&resource, object + 4, sizeof(resource));
    invoke_lifted(native_task_state(target), target, 0, resource);
}

BLEACH_PC_EE_BRIDGE(00248530, func_00248530)

extern "C" int32_t func_001B1D20()
{
    constexpr EeAddress target = 0x001B1D20u;
    return signed32(invoke_lifted(native_task_state(target), target, 0));
}

extern "C" int32_t func_001B1D60()
{
    constexpr EeAddress target = 0x001B1D60u;
    return signed32(invoke_lifted(native_task_state(target), target, 0));
}

extern "C" uint32_t func_001B1CF0()
{
    constexpr EeAddress target = 0x001B1CF0u;
    return invoke_lifted(native_task_state(target), target, 0);
}

extern "C" uint32_t func_001B1D00()
{
    constexpr EeAddress target = 0x001B1D00u;
    return invoke_lifted(native_task_state(target), target, 0);
}

extern "C" void func_00156050(void* object)
{
    constexpr EeAddress target = 0x00156050u;
    invoke_lifted(native_task_state(target), target, ee_address(object));
}

extern "C" void func_00156FA0(uint32_t object, int32_t value)
{
    constexpr EeAddress target = 0x00156FA0u;
    invoke_lifted(native_task_state(target), target, object, static_cast<uint32_t>(value));
}

extern "C" void func_00156E90(uint32_t object, int32_t first, int32_t second)
{
    constexpr EeAddress target = 0x00156E90u;
    invoke_lifted(native_task_state(target), target, object, static_cast<uint32_t>(first),
                           static_cast<uint32_t>(second));
}

extern "C" uint32_t func_00151820(uint32_t object, int32_t x, int32_t y, int32_t priority, int32_t flags, int32_t mode)
{
    constexpr EeAddress target = 0x00151820u;
    return invoke_lifted(native_task_state(target), target, object, static_cast<uint32_t>(x), static_cast<uint32_t>(y), static_cast<uint32_t>(priority), static_cast<uint32_t>(flags),
                           static_cast<uint32_t>(mode));
}

extern "C" void func_0012A8F0(int32_t value)
{
    constexpr EeAddress target = 0x0012A8F0u;
    invoke_lifted(native_task_state(target), target, static_cast<uint32_t>(value));
}

extern "C" void func_001568D0(uint32_t object)
{
    constexpr EeAddress target = 0x001568D0u;
    invoke_lifted(native_task_state(target), target, object);
}

extern "C" uint32_t func_001517F0(uint32_t object, int32_t first, int32_t second)
{
    constexpr EeAddress target = 0x001517F0u;
    return invoke_lifted(native_task_state(target), target, object, static_cast<uint32_t>(first),
                           static_cast<uint32_t>(second));
}

extern "C" void func_00153730(uint32_t object, uint32_t value)
{
    constexpr EeAddress target = 0x00153730u;
    invoke_lifted(native_task_state(target), target, object, value);
}

extern "C" void func_00153A90(uint32_t object, int32_t value)
{
    constexpr EeAddress target = 0x00153A90u;
    invoke_lifted(native_task_state(target), target, object, static_cast<uint32_t>(value));
}

extern "C" void func_0012A8A0(int32_t a, int32_t b, int32_t c, int32_t d)
{
    constexpr EeAddress target = 0x0012A8A0u;
    invoke_lifted(native_task_state(target), target, static_cast<uint32_t>(a), static_cast<uint32_t>(b), static_cast<uint32_t>(c),
                           static_cast<uint32_t>(d));
}

extern "C" void func_00155FF0(void* object)
{
    constexpr EeAddress target = 0x00155FF0u;
    invoke_lifted(native_task_state(target), target, ee_address(object));
}

extern "C" void func_001B1D10()
{
    constexpr EeAddress target = 0x001B1D10u;
    invoke_lifted(native_task_state(target), target, 0);
}

extern "C" void func_001B1D50()
{
    constexpr EeAddress target = 0x001B1D50u;
    invoke_lifted(native_task_state(target), target, 0);
}

extern "C" void func_00153FD0(float x, float y, ee_address_t object)
{
    constexpr EeAddress target = 0x00153FD0u;
    auto& state = native_task_state(target);
    state.fpr[12] = bits(x);
    state.fpr[13] = bits(y);
    invoke_lifted(state, target, object);
}

extern "C" float func_00153FC0(ee_address_t object)
{
    constexpr EeAddress target = 0x00153FC0u;
    auto& state = native_task_state(target);
    invoke_lifted(state, target, object);
    return as_float(state.fpr[0]);
}

extern "C" void func_00255EC0(const void* packet)
{
    constexpr EeAddress target = 0x00255EC0u;
    constexpr EeAddress packet_size = 0x30;
    auto& state = native_task_state(target);
    auto& sp = state.gpr[29].lo;
    // The caller's C++ stack is outside EE RAM. Stage the packet on the
    // current EE stack so the lifted dispatcher can read it.
    const auto saved_sp = sp;
    const auto address = static_cast<EeAddress>(sp) - packet_size;
    std::memcpy(ram(target, address, packet_size, 16), packet, packet_size);
    sp = sx32(address);
    try {
        invoke_lifted(state, target, address);
    } catch (...) {
        sp = saved_sp;
        throw;
    }
    sp = saved_sp;
}

extern "C" int32_t func_00149A90()
{
    return signed32(invoke_lifted(native_task_state(0x00149A90u), 0x00149A90u, 0));
}

extern "C" void func_00153710(sceVu0FVECTOR* object, int32_t clear)
{
    invoke_lifted(native_task_state(0x00153710u), 0x00153710u, ee_address(object), clear);
}

extern "C" void func_00153250(sceVu0FVECTOR* object)
{
    invoke_lifted(native_task_state(0x00153250u), 0x00153250u, ee_address(object));
}

extern "C" int32_t func_00153760(sceVu0FVECTOR* object)
{
    return signed32(invoke_lifted(native_task_state(0x00153760u), 0x00153760u, ee_address(object)));
}

extern "C" float func_00154100(const sceVu0FVECTOR* object)
{
    float x;
    std::memcpy(&x, reinterpret_cast<const std::byte*>(object) + 0x10, sizeof(x));
    return x;
}

extern "C" float func_001540E0(const sceVu0FVECTOR* object)
{
    float y;
    std::memcpy(&y, reinterpret_cast<const std::byte*>(object) + 0x14, sizeof(y));
    return y;
}

extern "C" int16_t func_00150780(int32_t channel)
{
    return static_cast<int16_t>(invoke_lifted(native_task_state(0x00150780u), 0x00150780u, channel));
}

extern "C" int16_t func_001506A0(int32_t channel)
{
    return static_cast<int16_t>(invoke_lifted(native_task_state(0x001506A0u), 0x001506A0u, channel));
}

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

namespace {

void report_fault(const Fault& error) noexcept
{
    std::fprintf(stderr, "EE fallback at 0x%08X: %s", error.pc, error.reason);
    if (error.address) {
        std::fprintf(stderr, " (address 0x%llX)", static_cast<unsigned long long>(*error.address));
    }
    std::fputs(".\n", stderr);
}

struct NativeStackBuffer {
    std::size_t argument = 0;
    std::span<const std::byte> input;
    std::span<std::byte> output;
};

abi::LiftedResult invoke_native_arguments(State& state, ee_address_t pc,
                                          std::span<const abi::NativeArgument> arguments,
                                          std::span<const NativeStackBuffer> buffers)
{
    struct CallRegisters {
        State& state;
        decltype(state.gpr) gpr = state.gpr;
        decltype(state.fpr) fpr = state.fpr;
        uint32_t depth = state.depth;
        ~CallRegisters()
        {
            state.gpr = gpr;
            state.fpr = fpr;
            state.depth = depth;
        }
    } saved{state};

    std::size_t integers = buffers.size();
    std::size_t floats = 0;
    for (auto argument : arguments) {
        if (argument.floating && floats < 8) {
            ++floats;
        } else {
            ++integers;
        }
    }
    const auto spill_bytes = integers > 8 ? (integers - 8) * sizeof(uint64_t) : 0;
    std::array<std::byte*, 8> mapped{};
    auto sp = abi::guest_address(pc, state.gpr[29].lo);
    for (const auto& buffer : buffers) {
        if (buffer.argument >= mapped.size() || buffer.argument >= integers || mapped[buffer.argument]) {
            fault(pc, "invalid native-to-EE buffer argument");
        }
        const auto size = std::max(buffer.input.size(), buffer.output.size());
        if (!size || size > sp) fault(pc, "invalid native-to-EE buffer stack");
        sp = static_cast<ee_address_t>((sp - size) & ~std::size_t{15});
        auto* memory = ram(pc, sp, size, 16);
        mapped[buffer.argument] = memory;
        std::ranges::copy(buffer.input, memory);
        state.gpr[4 + buffer.argument] = {sx32(sp), 0};
    }
    if (spill_bytes > sp) fault(pc, "invalid native-to-EE argument stack");
    sp = static_cast<ee_address_t>((sp - spill_bytes) & ~std::size_t{15});
    state.gpr[29].lo = sx32(sp);
    state.gpr[31].lo = 0;
    integers = 0;
    floats = 0;
    for (auto argument : arguments) {
        if (argument.floating && floats < 8) {
            state.fpr[12 + floats++] = static_cast<uint32_t>(argument.bits);
        } else {
            while (integers < mapped.size() && mapped[integers]) ++integers;
            if (integers < 8) {
                state.gpr[4 + integers] = {argument.bits, 0};
            } else {
                store<uint64_t>(pc, sp + static_cast<ee_address_t>((integers - 8) * 8), argument.bits);
            }
            ++integers;
        }
    }
    const auto lifted = find_lifted(pc);
    if (!lifted) fault(pc, "native-to-EE bridge has no lifted entry");
    call(state, pc, 0);
    for (const auto& buffer : buffers) {
        if (!buffer.output.empty()) {
            std::ranges::copy_n(mapped[buffer.argument], buffer.output.size(), buffer.output.begin());
        }
    }
    return {state.gpr[2].lo, state.fpr[0]};
}

abi::LiftedResult invoke_from_native(ee_address_t pc, std::span<const abi::NativeArgument> arguments,
                                     std::span<const NativeStackBuffer> buffers = {})
{
    if (active_state) return invoke_native_arguments(*active_state, pc, arguments, buffers);

    State state;
    const ActiveState active(state);
    state.gpr[28].lo = gp;
    state.gpr[29].lo = stack_top;
    try {
        return invoke_native_arguments(state, pc, arguments, buffers);
    } catch (const Fault& error) {
        report_fault(error);
        std::abort();
    }
}

abi::LiftedResult invoke_from_native(ee_address_t pc, std::span<const abi::NativeArgument> arguments,
                                     const NativeStackBuffer& buffer)
{
    return invoke_from_native(pc, arguments, std::span{&buffer, 1});
}

struct NativeCall {
    explicit NativeCall(ee_address_t entry) : entry(entry) {}

    void scalar(uint32_t value)
    {
        arguments[argument_count++] = abi::native_argument(entry, value);
        ++integer_count;
    }

    void floating(float value)
    {
        arguments[argument_count++] = abi::native_argument(entry, value);
    }

    void input(const void* pointer, std::size_t size)
    {
        if (const auto address = try_ee_address(pointer)) {
            scalar(*address);
        } else {
            buffers[buffer_count++] = {
                .argument = integer_count++, .input = {static_cast<const std::byte*>(pointer), size},
            };
        }
    }

    void output(void* pointer, std::size_t size)
    {
        if (const auto address = try_ee_address(pointer)) {
            scalar(*address);
        } else {
            buffers[buffer_count++] = {
                .argument = integer_count++, .output = {static_cast<std::byte*>(pointer), size},
            };
        }
    }

    void inout(void* pointer, std::size_t size)
    {
        if (const auto address = try_ee_address(pointer)) {
            scalar(*address);
        } else {
            const std::span bytes{static_cast<std::byte*>(pointer), size};
            buffers[buffer_count++] = {.argument = integer_count++, .input = bytes, .output = bytes};
        }
    }

    abi::LiftedResult invoke() const
    {
        return invoke_from_native(entry, std::span{arguments}.first(argument_count),
                                  std::span{buffers}.first(buffer_count));
    }

private:
    ee_address_t entry;
    std::array<abi::NativeArgument, 8> arguments{};
    std::array<NativeStackBuffer, 8> buffers{};
    std::size_t argument_count = 0;
    std::size_t buffer_count = 0;
    std::size_t integer_count = 0;
};

} // namespace

abi::LiftedResult abi::call_from_native(ee_address_t pc, std::span<const NativeArgument> arguments)
{
    return invoke_from_native(pc, arguments);
}

extern "C" float func_00122C80(const void* first, const void* second)
{
    NativeCall call(0x00122C80u);
    call.input(first, 16);
    call.input(second, 16);
    return as_float(call.invoke().floating);
}

extern "C" void func_00123FF0(float scale, void* output, const void* input)
{
    NativeCall call(0x00123FF0u);
    call.floating(scale);
    call.output(output, 16);
    call.input(input, 16);
    call.invoke();
}

extern "C" void func_00123538(float angle, void* output)
{
    NativeCall call(0x00123538u);
    call.floating(angle);
    call.output(output, 48);
    call.invoke();
}

extern "C" void func_001235C0(void* output, int32_t x, int32_t y, int32_t z)
{
    NativeCall call(0x001235C0u);
    call.output(output, 48);
    call.scalar(x);
    call.scalar(y);
    call.scalar(z);
    call.invoke();
}

extern "C" void func_00123788(float x, float y, float z, void* output)
{
    NativeCall call(0x00123788u);
    call.floating(x);
    call.floating(y);
    call.floating(z);
    call.output(output, 48);
    call.invoke();
}

extern "C" void func_00123818(float angle, void* output, const void* axis)
{
    NativeCall call(0x00123818u);
    call.floating(angle);
    call.output(output, 64);
    call.input(axis, 16);
    call.invoke();
}

#if defined(BLEACH_HAS_LOCAL_EE_ARENA_BLOCKS)
extern "C" void func_00123e50(void* output, const void* matrix)
{
    NativeCall call(0x00123E50u);
    call.output(output, 48);
    call.input(matrix, 48);
    call.invoke();
}

extern "C" void func_00124580(void* output, const void* quaternion)
{
    NativeCall call(0x00124580u);
    call.output(output, 48);
    call.input(quaternion, 16);
    call.invoke();
}
#endif

extern "C" void func_00123918(void* output, const void* from, const void* to)
{
    NativeCall call(0x00123918u);
    call.output(output, 64);
    call.input(from, 16);
    call.input(to, 16);
    call.invoke();
}

extern "C" void func_00124048(volatile void* output, const void* first, const void* second)
{
    NativeCall call(0x00124048u);
    call.output(const_cast<void*>(output), 64);
    call.input(first, 64);
    call.input(second, 64);
    call.invoke();
}

extern "C" void func_00124FE0(void* output, const void* input, uint32_t projection, uint32_t screen)
{
    NativeCall call(0x00124FE0u);
    call.output(output, 16);
    call.input(input, 16);
    call.scalar(projection);
    call.scalar(screen);
    call.invoke();
}

extern "C" void func_00124A20(float scale, void* output, const void* first, const void* second)
{
    NativeCall call(0x00124A20u);
    call.floating(scale);
    call.output(output, 16);
    call.input(first, 16);
    call.input(second, 16);
    call.invoke();
}

extern "C" void func_00131C70(float range, int32_t* level, uint32_t* pan, const void* position)
{
    NativeCall call(0x00131C70u);
    call.floating(range);
    call.output(level, sizeof(*level));
    call.output(pan, sizeof(*pan));
    call.input(position, 16);
    call.invoke();
}

extern "C" int32_t func_00149F30(void* hit, const void* position, const void* direction,
                                uint32_t mask, void* secondary, uint32_t mode)
{
    NativeCall call(0x00149F30u);
    call.inout(hit, 19);
    call.input(position, 16);
    call.input(direction, 16);
    call.scalar(mask);
    call.output(secondary, sizeof(uint32_t));
    call.scalar(mode);
    return static_cast<int32_t>(call.invoke().integer);
}

extern "C" int32_t func_0014A370(float distance, void* hit, const void* position,
                                uint32_t mask, uint32_t mode)
{
    NativeCall call(0x0014A370u);
    call.floating(distance);
    call.inout(hit, 19);
    call.input(position, 16);
    call.scalar(mask);
    call.scalar(mode);
    return static_cast<int32_t>(call.invoke().integer);
}

extern "C" int32_t func_0014A230(void* hit, const void* position, const void* direction,
                                uint32_t mask, uint32_t mode)
{
    NativeCall call(0x0014A230u);
    call.inout(hit, 19);
    call.input(position, 16);
    call.input(direction, 16);
    call.scalar(mask);
    call.scalar(mode);
    return static_cast<int32_t>(call.invoke().integer);
}

extern "C" void func_001459B0(uint32_t resource, const void* translation)
{
    NativeCall call(0x001459B0u);
    call.scalar(resource);
    call.input(translation, 16);
    call.invoke();
}

extern "C" void func_00145E50(uint32_t resource, void* output)
{
    NativeCall call(0x00145E50u);
    call.scalar(resource);
    call.output(output, 16);
    call.invoke();
}

extern "C" void func_0025B6C0(void* object, const void* offset)
{
    constexpr ee_address_t entry = 0x0025B6C0u;
    NativeCall call(entry);
    call.scalar(static_cast<uint32_t>(abi::pointer_result(entry, object)));
    call.input(offset, 16);
    call.invoke();
}

extern "C" void func_0027EC40(uint32_t first, uint32_t second, uint32_t animation,
                               const void* transform, uint32_t owner, uint32_t mode)
{
    NativeCall call(0x0027EC40u);
    call.scalar(first);
    call.scalar(second);
    call.scalar(animation);
    call.input(transform, 64);
    call.scalar(owner);
    call.scalar(mode);
    call.invoke();
}

extern "C" int32_t func_00285BE0(void* state, void* context)
{
    constexpr ee_address_t entry = 0x00285BE0u;
    NativeCall call(entry);
    call.inout(state, 0x3C);
    call.scalar(static_cast<uint32_t>(abi::pointer_result(entry, context)));
    return static_cast<int32_t>(call.invoke().integer);
}

extern "C" float func_00310090(void* output, const void* resource, uint32_t mode,
                                const void* position, void* radius)
{
    constexpr ee_address_t entry = 0x00310090u;
    NativeCall call(entry);
    call.output(output, 16);
    call.scalar(static_cast<uint32_t>(abi::pointer_result(entry, resource)));
    call.scalar(mode);
    call.input(position, 16);
    call.inout(radius, sizeof(float));
    return as_float(call.invoke().floating);
}

extern "C" int32_t func_002DB0B0(void* output, int16_t resource, int16_t first, int16_t second)
{
    NativeCall call(0x002DB0B0u);
    call.output(output, 64);
    call.scalar(resource);
    call.scalar(first);
    call.scalar(second);
    return static_cast<int32_t>(call.invoke().integer);
}

extern "C" void func_0012C450(void* output, const void* first, const void* second)
{
    NativeCall call(0x0012C450u);
    call.output(output, 64);
    call.input(first, 16);
    call.input(second, 16);
    call.invoke();
}

extern "C" int16_t func_002A5060(const void* table, const void* vector)
{
    constexpr ee_address_t entry = 0x002A5060u;
    NativeCall call(entry);
    call.scalar(static_cast<uint32_t>(abi::pointer_result(entry, table)));
    call.input(vector, 16);
    return static_cast<int16_t>(call.invoke().integer);
}

extern "C" void func_00123408(float angle, void* output)
{
    NativeCall call(0x00123408u);
    call.floating(angle);
    call.output(output, 48);
    call.invoke();
}

extern "C" void func_00145330(uint32_t resource, uint32_t index, const float* vector, int32_t mode)
{
    // The EE call passes the input vector in a2. The native caller supplies
    // a host stack local, while an existing EE pointer can be passed through.
    constexpr ee_address_t entry = 0x00145330u;
    if (try_ee_address(vector)) {
        abi::invoke_lifted_from_native<void>(entry, resource, index, vector, mode);
        return;
    }
    const std::array arguments{
        abi::native_argument(entry, resource), abi::native_argument(entry, index),
        abi::native_argument(entry, mode),
    };
    invoke_from_native(entry, arguments, {.argument = 2, .input = std::as_bytes(std::span{vector, 4})});
}

extern "C" void func_001485E0(uint32_t resource, const void* matrix)
{
    // Four LQC2 instructions read the 64-byte matrix through a1.
    constexpr ee_address_t entry = 0x001485E0u;
    if (try_ee_address(matrix)) {
        abi::invoke_lifted_from_native<void>(entry, resource, matrix);
        return;
    }
    const std::array arguments{abi::native_argument(entry, resource)};
    const auto bytes = std::span{static_cast<const std::byte*>(matrix), 64};
    invoke_from_native(entry, arguments, {.argument = 1, .input = bytes});
}

extern "C" void func_00154130(uint32_t object, const void* position)
{
    // The entry loads x, y and z from a1 before tail-calling 0x00124C48.
    constexpr ee_address_t entry = 0x00154130u;
    if (try_ee_address(position)) {
        abi::invoke_lifted_from_native<void>(entry, object, position);
        return;
    }
    const std::array arguments{abi::native_argument(entry, object)};
    const auto bytes = std::span{static_cast<const std::byte*>(position), 12};
    invoke_from_native(entry, arguments, {.argument = 1, .input = bytes});
}

extern "C" void func_0015AD30(uint8_t* output)
{
    // The ELF tail-calls the copy routine with a2 = 31.
    constexpr ee_address_t entry = 0x0015AD30u;
    if (try_ee_address(output)) {
        abi::invoke_lifted_from_native<void>(entry, output);
        return;
    }
    invoke_from_native(entry, {}, {.output = std::as_writable_bytes(std::span{output, 31})});
}

extern "C" void func_001C0E00(uint32_t* output)
{
    // The tail call copies the 140-byte table entry to a0.
    constexpr ee_address_t entry = 0x001C0E00u;
    if (try_ee_address(output)) {
        abi::invoke_lifted_from_native<void>(entry, output);
        return;
    }
    invoke_from_native(entry, {}, {.output = std::as_writable_bytes(std::span{output, 35})});
}

extern "C" void func_002464E0(void* input)
{
    // The first call copies 60 bytes from a0 into the EE configuration record.
    constexpr ee_address_t entry = 0x002464E0u;
    if (try_ee_address(input)) {
        abi::invoke_lifted_from_native<void>(entry, input);
        return;
    }
    const auto bytes = std::span{static_cast<const std::byte*>(input), 60};
    invoke_from_native(entry, {}, {.input = bytes});
}

extern "C" float* func_001C0E40()
{
    return abi::invoke_lifted_from_native<float*>(0x001C0E40u);
}

// The EE routine takes a word-sized index and returns an address in the fixed
// RAM view. Native callers read the same RAX value as an address or a pointer.
extern "C" uintptr_t func_0012E230(int32_t index)
{
    return abi::invoke_lifted_from_native<uint32_t>(0x0012E230u, index);
}

extern "C" void func_00132670(int32_t volume, uint32_t frames)
{
    abi::invoke_lifted_from_native<void>(0x00132670u, volume, frames);
}

extern "C" uint32_t func_001326E0()
{
    abi::invoke_lifted_from_native<void>(0x001326E0u);
    return 0;
}

extern "C" void func_00132710()
{
    abi::invoke_lifted_from_native<void>(0x00132710u);
}

// The ELF reads a selector with lw and passes it to a numeric switch.
// Several native drafts declare these values as pointers.
extern "C" uint32_t func_001B3E50(uint32_t slot)
{
    return abi::invoke_lifted_from_native<uint32_t>(0x001B3E50u, slot);
}

extern "C" void func_001B0C70(uint32_t selector)
{
    abi::invoke_lifted_from_native<void>(0x001B0C70u, selector);
}

// EE compares the word key with task records and returns an EE address.
extern "C" uintptr_t func_002CB4E0(uint32_t key)
{
    return abi::invoke_lifted_from_native<uint32_t>(0x002CB4E0u, key);
}

void fail_missing_native_entry(const char* symbol)
{
    if (!active_state) return;

    const std::string_view name(symbol);
    auto caller = static_cast<ee_address_t>(active_state->gpr[31].lo);
    ee_address_t address;
    if (name.starts_with("func_") && name.size() == 13) {
        const auto end = name.data() + name.size();
        if (std::from_chars(name.data() + 5, end, address, 16).ptr == end) caller = address;
    }
    fault(caller, "unimplemented native EE call");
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
        report_fault(error);
        std::fprintf(stderr, "EE entry %08X a0=%08X a1=%08X ra=%08X\n",
                     address, argument, context, static_cast<uint32_t>(state.gpr[31].lo));
        return false;
    }
}

namespace {
constexpr ee_address_t stream_pool = 0x0035E280u;
constexpr ee_address_t stream_record_size = 0x19Cu;
constexpr auto stream_count = pc_hal::AudioCommandPlayer::xa_stream_count;
constexpr ee_address_t active_stream_head = 0x0034078Cu;
using StreamClock = std::chrono::steady_clock;
struct StreamRequest {
    uint32_t handle = 0;
    StreamClock::time_point end{};
};
std::array<StreamRequest, stream_count> audio_stream_requests{};
}

bool initialize_audio_stream_requests() noexcept
{
    constexpr ee_address_t initialize_pool = 0x00137C30u;
    constexpr ee_address_t start_iop_stream_worker = 0x0013DB40u;
    const auto initialize = find_lifted(initialize_pool);
    if (!initialize) return false;

    State state;
    state.gpr[28].lo = gp;
    state.gpr[29].lo = stack_top;
    try {
        // Run the original EE list initialization up to the IOP thread boundary.
        if (initialize(state, initialize_pool) != start_iop_stream_worker) return false;
        audio_stream_requests = {};
        return true;
    } catch (const Fault& error) {
        report_fault(error);
        return false;
    }
}

bool service_audio_stream_requests(pc_hal::AudioCommandPlayer& audio) noexcept
{
    constexpr ee_address_t recycle_stream = 0x00137690u;
    const auto now = StreamClock::now();
    std::array<bool, stream_count> visited{};
    auto current = *ee_data_pointer<ee_address_t>(active_stream_head);
    for (std::size_t remaining = stream_count; current && remaining; --remaining) {
        if (current < stream_pool || current >= stream_pool + stream_count * stream_record_size ||
            (current - stream_pool) % stream_record_size) return false;
        const auto record = current;
        current = *ee_data_pointer<ee_address_t>(record + 4);
        const auto slot = (record - stream_pool) / stream_record_size;
        if (visited[slot]) return false;
        visited[slot] = true;
        auto& request = audio_stream_requests[slot];
        const auto handle = *ee_data_pointer<uint32_t>(record + 0x0C);
        auto& flags = *ee_data_pointer<uint32_t>(record + 0x10);
        if (request.handle != handle) {
            const auto offset = *ee_data_pointer<uint32_t>(record + 0x188);
            const auto length = *ee_data_pointer<uint32_t>(record + 0x18C);
            const auto pitch = *ee_data_pointer<uint16_t>(record + 0x2C);
            request = {handle, now};
            const auto* path = ee_data_pointer<char>(record + 0x88);
            constexpr unsigned path_capacity = 0x100;
            std::string_view file(path, std::find(path, path + path_capacity, char{}) - path);
            if (file.ends_with(";1")) file.remove_suffix(2);
            if (!(flags & 1u) && file.ends_with("XA.PAK") &&
                audio.start_xa(slot, offset, length, pitch) && !pc_hal::audio_output_available()) {
                // Keep EE task timers moving when there is no WaveOut device.
                const auto samples = (length / 32u) * 28.0;
                const auto seconds = std::chrono::duration<double>(samples * 4096.0 / (48000.0 * pitch));
                request.end += std::chrono::duration_cast<StreamClock::duration>(seconds);
            }
        }

        auto& volume = *ee_data_pointer<int32_t>(record + 0x18);
        const auto level = *ee_data_pointer<int32_t>(record + 0x24);
        auto& frames = *ee_data_pointer<uint32_t>(record + 0x20);
        const bool stopping = (flags & 1u) != 0;
        const auto goal = stopping ? 0 : *ee_data_pointer<int32_t>(record + 0x1C);
        if (frames) {
            // EE 0x00137B08 advances the current level toward the target once per tick.
            volume += (std::clamp(goal, 0, 128) - std::clamp(volume, 0, 128)) /
                      static_cast<int64_t>(frames);
            --frames;
        }
        if (stopping ? frames != 0 : audio.xa_active(slot) || now < request.end) {
            audio.set_xa_gain(slot, std::clamp(volume / 128.f, 0.f, 1.f) *
                                    std::clamp(level / 128.f, 0.f, 1.f));
            continue;
        }
        audio.stop_xa(slot);
        request = {};
        flags |= 1u;
        int32_t result;
        if (!run_entry(recycle_stream, record, result)) return false;
    }
    for (std::size_t slot = 0; slot < visited.size(); ++slot) {
        if (!visited[slot] && audio_stream_requests[slot].handle) {
            audio.stop_xa(slot);
            audio_stream_requests[slot] = {};
        }
    }
    return !current;
}

extern "C" void func_0012CA80()
{
    constexpr ee_address_t entry = 0x0012CA80u;
    if (active_state) {
        invoke_lifted(*active_state, entry, 0);
        return;
    }
    int32_t result;
    if (!run_entry(entry, 0, result)) std::abort();
}

BLEACH_PC_EE_BRIDGE(0012CA80, func_0012CA80)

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
        } else if (target == 0x00136810u && return_address == 0x00149688u) {
            // The intro decoder still has no PC backend. A movie request
            // cannot use the pool initialized for timed audio streams.
            state.gpr[2].lo = 0;
            target = static_cast<ee_address_t>(state.gpr[31].lo);
        } else if (target == 0x00136700u && return_address == 0x001494ACu && !state.gpr[4].lo) {
            // An unavailable intro stream has no handle in the PC HAL. Report EOF
            // so the existing movie task can release its buffers and finish.
            state.gpr[2].lo = sx32(0xffffffffu);
            target = static_cast<ee_address_t>(state.gpr[31].lo);
        } else if (target == 0x001325A0u || target == 0x00131C60u || target == 0x00131C50u) {
            const auto argument = static_cast<uint32_t>(state.gpr[4].lo);
            switch (target) {
            case 0x001325A0u: state.gpr[2].lo = sx32(func_001325A0(argument)); break;
            case 0x00131C60u: state.gpr[2].lo = sx32(func_00131C60(argument)); break;
            case 0x00131C50u: func_00131C50(argument); break;
            }
            target = static_cast<ee_address_t>(state.gpr[31].lo);
        } else if ((target == 0x00134AA0u || target == 0x00134B60u ||
                    target == 0x00134C20u || target == 0x00134CD0u) && native_call(state, target)) {
            // These commands target the PC PCM player instead of the IOP RPC queue.
            target = static_cast<ee_address_t>(state.gpr[31].lo);
        } else if (target == 0x003084D0u && native_call(state, target)) {
            // Use the PC UI packet builder for both direct calls and frame callbacks.
            target = static_cast<ee_address_t>(state.gpr[31].lo);
        } else if (const auto block = find_lifted(target)) {
            target = block(state, target);
        } else if (native_call(state, target)) {
            target = static_cast<ee_address_t>(state.gpr[31].lo);
        } else if (const auto bridge = bleach_pc_resolve_ee_bridge(target)) {
            target = bridge(state, target);
        } else {
            fault(target, "no lifted entry or native ABI binding");
        }
    } while (target != return_address);
    --state.depth;
}

void checkpoint(State& state, ee_address_t pc)
{
    static const bool trace_title = std::getenv("PC_EE_TITLE_TRACE") != nullptr;
    if (trace_title) {
        switch (pc) {
        case 0x001545C0:
        case 0x001545EC:
        case 0x001543E0:
        case 0x00154448:
        case 0x001544C0:
        case 0x001544F4:
        case 0x001B3830:
        case 0x001B3A50:
        case 0x001B3ACC:
        case 0x001B3C50:
        case 0x001B3FA0:
        case 0x001B42C0:
        case 0x0023A478:
        case 0x0023A500:
            const auto edge = *ee_data_pointer<uint32_t>(0x0035A694u);
            if ((pc >= 0x001543E0 && pc <= 0x001544F4) && !edge) break;
            std::fprintf(stderr, "EE title pc=%08X ra=%08X a0=%08X a1=%08X a3=%08X v0=%08X s0=%08X s3=%08X pad_edge=%08X\n",
                         pc, static_cast<uint32_t>(state.gpr[31].lo),
                         static_cast<uint32_t>(state.gpr[4].lo), static_cast<uint32_t>(state.gpr[5].lo),
                         static_cast<uint32_t>(state.gpr[7].lo), static_cast<uint32_t>(state.gpr[2].lo),
                         static_cast<uint32_t>(state.gpr[16].lo), static_cast<uint32_t>(state.gpr[19].lo), edge);
            break;
        }
    }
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
    if (!is_ee_ram_range(address, size)) {
        throw Fault{pc, "memory access outside mapped EE RAM", address};
    }
    if (address % alignment) {
        throw Fault{pc, "unaligned EE memory access", address};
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
    case 22: return bits(state.q);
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
