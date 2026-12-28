#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

#ifdef _WIN64
#include "game_leaf_layouts_wave.hpp"

extern "C" void* func_002484A0(uint64_t);
extern "C" uint32_t* func_00315320(const uint32_t*, uint32_t, uint32_t);
extern "C" void func_00124C48(float, float, float, void*);
extern "C" uint32_t func_00246280();
extern "C" void func_00246330(Func246330Output*);
extern "C" int32_t func_00160DC0(uint16_t);
extern "C" uint8_t func_002CB830();
extern "C" void func_00255EC0(const void*);
extern "C" void func_001AA000(uint32_t, uint32_t);
#else
extern "C" uint64_t func_0011C0B0(...);
extern "C" uint64_t func_002484A0(...);
extern "C" uint64_t func_00315320(...);
extern "C" uint64_t func_00124C48(float, float, float, void*);
extern "C" uint64_t func_00246280(...);
extern "C" uint64_t func_00246330(...);
extern "C" uint64_t func_00160DC0(...);
extern "C" uint64_t func_002CB830(...);
extern "C" uint64_t func_00255EC0(...);
extern "C" uint64_t func_001AA000(...);
#endif

extern "C" void func_0029A790(uint16_t kind, uint32_t actor, uint16_t first,
                               uint16_t second, uint16_t third)
{
    uint8_t packet[0x30] = {};
#ifdef _WIN64
    Func246330Output metadata{};
#else
    uint8_t metadata[10] = {};
#endif
    uint8_t state = 0;
    uint8_t substate = 0;
    uint8_t flags = 0;
    uint16_t table_value = 0;
    uint16_t actor_id = static_cast<uint16_t>(actor);
    uint16_t selected_kind = kind;

#ifdef _WIN64
    const auto* arena = static_cast<const uint32_t*>(func_002484A0(0xFFFFFFFFu));
    const auto descriptor = bleach::pc::ee_address(func_00315320(arena, first, second));
#else
    func_0011C0B0(packet, 0, 0x30);
    const uint32_t arena = static_cast<uint32_t>(func_002484A0(0xFFFFFFFFu));
    const uint32_t descriptor = static_cast<uint32_t>(func_00315320(arena, first, second));
#endif
    if (descriptor == 0) {
        func_00124C48(0.0f, 0.0f, 0.0f, packet);
    } else {
        const volatile float* const values = bleach::pc::ee_data_pointer<volatile float>(descriptor);
        func_00124C48(values[0], values[1], values[2], packet);
        table_value = *bleach::pc::ee_data_pointer<volatile uint16_t>(descriptor + 0x0E);
    }

    if (kind == 2) {
        state = 0xFF;
    } else if (kind == 1) {
        if (func_00246280() == 1) {
#ifdef _WIN64
            func_00246330(&metadata);
            state = metadata.values_08_0F[1] == 2 ? 1 : 0xFF;
#else
            func_00246330(metadata);
            state = metadata[9] == 2 ? 1 : 0xFF;
#endif
        } else {
            state = 0xFF;
        }
    } else if (kind == 0) {
        state = 0;
    } else {
        const uint64_t active = func_00246280();
        if (active == 1 || active == 0) flags = static_cast<uint8_t>((flags & 0xEF) | 0x10);
        state = 0xFF;
        if (func_00160DC0(actor) != 0) flags = static_cast<uint8_t>((flags & 0xFE) | 1);
    }

    substate = static_cast<uint8_t>(func_002CB830());
    const uint8_t high = static_cast<uint8_t>(selected_kind >> 8);
    if (high <= 3) substate = high;
    else substate = 0;
    flags = static_cast<uint8_t>((flags & 0xF7) | 8);
    if (static_cast<uint16_t>(kind - 1) < 2) {
        flags = static_cast<uint8_t>((flags & 0xF5) | 0x0A);
    }
    (void)state;
    (void)flags;
    (void)table_value;
    (void)third;

    if (func_00246280() != 4) {
        func_00255EC0(packet);
        func_001AA000(substate, actor_id);
        return;
    }
    packet[0x10] = 0xFF;
    if (high <= 3) substate = high;
    else substate = 0;
    packet[0x0E] = substate;
    func_00255EC0(packet);
}
