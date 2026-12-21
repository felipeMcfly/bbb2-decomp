#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_002600F0(GameLeafObject267B0* object, int32_t action);
extern "C" void func_0025EE30(GameLeafObject267B0* object, int32_t action);
extern "C" int32_t func_0025EE20(GameLeafObject267B0* object);

// Provisional boundary from the current-wave FUNCTION row; the final INS
// instruction is the jr at 0x0026FDE4 and its delay slot ends at 0x0026FDEB.
extern "C" int32_t func_0026FC60(GameLeafObject267B0* object)
{
    if ((object->flags_487 & 0x80u) != 0 ||
        (object->flags_495 & 0x80u) != 0) {
        return 0;
    }

    if ((object->flags_48C & 0x02u) != 0) {
        func_002600F0(object, 9);
    } else if ((object->flags_4BA & 0x80u) != 0) {
        func_002600F0(object, 0x15);
    }

    if (object->state_27E == 0) {
        object->flags_48C = static_cast<uint8_t>(object->flags_48C & 0xFEu);
        object->flags_484 = static_cast<uint8_t>((object->flags_484 & 0xEFu) | 0x10u);
        func_0025EE30(object, 0x16);
        object->state_27E = static_cast<int8_t>(object->state_27E + 1);
    } else if (object->state_27E != 1) {
        object->flags_4BF = static_cast<uint8_t>((object->flags_4BF & 0x7Fu) | 0x80u);
        return 0;
    }

    const int32_t result = func_0025EE20(object);
    const uint8_t* const owner = reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(object->resource_294));
    if (owner[0xA6] == 0) {
        object->flags_4BA = static_cast<uint8_t>((object->flags_4BA & 0xEFu) | 0x10u);
    }
    if (result != 0) {
        return func_002600F0(object, 1);
    }
    object->flags_4BF = static_cast<uint8_t>((object->flags_4BF & 0x7Fu) | 0x80u);
    return 0;
}
