#include "game_leaf_wave_slice.hpp"

extern "C" void func_0013f5a0(const void*);
extern "C" void func_0013f570(const void*);
extern "C" GameLeafContext301A90* func_0013ebd0(void);
extern "C" uint32_t global_00338DF4[];
extern "C" uint8_t global_00301B20[];
extern "C" uint8_t global_00302830[];

extern "C" int32_t func_00301A90(GameLeafObject301A90* object)
{
    func_0013f5a0(global_00301B20);
    func_0013f570(global_00302830);

    uint32_t value = 0;
    if (object->index_1C < 0x2C) {
        value = global_00338DF4[object->index_1C * 4];
    }

    GameLeafContext301A90* context = func_0013ebd0();
    context->value_22C = value;
    context = func_0013ebd0();
    context->flags_244 = static_cast<uint8_t>(context->flags_244 & 0xFE);
    return 1;
}
