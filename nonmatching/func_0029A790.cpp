#include "ee_integer_types.hpp"

extern "C" uint64_t func_0011C0B0(...);
extern "C" uint64_t func_002484A0(...);
extern "C" uint64_t func_00315320(...);
extern "C" uint64_t func_00124C48(float, float, float, uint32_t);
extern "C" uint64_t func_00246280(...);
extern "C" uint64_t func_00246330(...);
extern "C" uint64_t func_00160DC0(...);
extern "C" uint64_t func_002CB830(...);
extern "C" uint64_t func_00255EC0(...);
extern "C" uint64_t func_001AA000(...);

extern "C" void func_0029A790(uint16_t kind, uint32_t actor, uint16_t first,
                               uint16_t second, uint16_t third)
{
    uint8_t packet[0x30] = {};
    uint8_t metadata[10] = {};
    uint8_t state = 0;
    uint8_t substate = 0;
    uint8_t flags = 0;
    uint16_t table_value = 0;
    uint16_t actor_id = static_cast<uint16_t>(actor);
    uint16_t selected_kind = kind;

    func_0011C0B0(packet, 0, 0x30);
    const uint32_t arena = static_cast<uint32_t>(func_002484A0(0xFFFFFFFFu));
    const uint32_t descriptor = static_cast<uint32_t>(func_00315320(arena, first, second));
    if (descriptor == 0) {
        func_00124C48(0.0f, 0.0f, 0.0f, reinterpret_cast<uint32_t>(packet));
    } else {
        volatile float* const values = reinterpret_cast<volatile float*>(descriptor);
        func_00124C48(values[0], values[1], values[2], reinterpret_cast<uint32_t>(packet));
        table_value = *reinterpret_cast<volatile uint16_t*>(descriptor + 0x0E);
    }

    if (kind == 2) {
        state = 0xFF;
    } else if (kind == 1) {
        if (func_00246280() == 1) {
            func_00246330(metadata);
            state = metadata[9] == 2 ? 1 : 0xFF;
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
