#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" int16_t func_0013F490();
extern "C" int32_t func_002462A0();
extern "C" GameLeafObject27E920* func_0013F9F0(const void* base, int32_t size,
                                                 int32_t kind, int32_t event,
                                                 int32_t mode, int32_t priority);
extern "C" void func_001241C8(sceVu0FMATRIX matrix);

extern "C" void func_0027EB00(uint32_t value_C4, uint32_t value_C8,
                                uint16_t value_D4, uint32_t value_C0,
                                uint16_t value_D6);

extern "C" uint8_t global_0027E440[];

extern "C" void func_0027EB00(uint32_t value_C4, uint32_t value_C8,
                                uint16_t value_D4, uint32_t value_C0,
                                uint16_t value_D6)
{
    const int16_t state = func_0013F490();
    int32_t event;
    if (state == 0x30B || state == 0x30F)
        event = state;
    else
        event = func_002462A0() != 0 ? 0x30A : 0x304;

    const int32_t mode = event == 0x30B ? 0x4000 : 2;
    GameLeafObject27E920* object = func_0013F9F0(global_0027E440, 0xE0,
                                                  0x415, event, mode, 7);
    if (object == 0)
        return;

    object->value_C4 = value_C4;
    object->value_C8 = value_C8;
    object->value_D4 = value_D4;
    func_001241C8(reinterpret_cast<sceVu0FVECTOR*>(
        reinterpret_cast<uint8_t*>(object) + 0x80));
    object->value_C0 = value_C0;
    object->value_D6 = value_D6;
}
