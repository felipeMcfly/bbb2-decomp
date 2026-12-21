#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void* func_0013F9F0(const char* name, uint32_t requested_size,
                                 uint32_t alignment, uint32_t heap,
                                 uint32_t options, uint32_t priority);
extern "C" void func_001241C8(void* object);
extern "C" const char global_0027E440[];

extern "C" void func_0027E920(uint32_t value_C4, uint32_t value_C8,
                                uint16_t value_D4, uint32_t value_C0,
                                uint16_t value_D6)
{
    GameLeafObject27E920* object;

    object = static_cast<GameLeafObject27E920*>(
        func_0013F9F0(global_0027E440, 0xE0, 0x415, 0x30A, 2, 7));
    if (object == 0)
        return;

    object->value_C4 = value_C4;
    object->value_C8 = value_C8;
    object->value_D4 = value_D4;
    func_001241C8(reinterpret_cast<uint8_t*>(object) + 0x80);
    object->value_C0 = value_C0;
    object->value_D6 = value_D6;
    object->flags_D8 = static_cast<uint8_t>((object->flags_D8 & 0xF9u) | 2u);
}
