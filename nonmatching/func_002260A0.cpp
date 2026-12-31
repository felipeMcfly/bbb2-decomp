#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" const uint8_t global_00225BE0[];
extern "C" void* func_0013F9F0(const void* name, uint32_t size, uint32_t type,
                               uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void func_001B31E0(uint32_t index, uint32_t descriptor);
extern "C" void func_00303A90(void);
extern "C" void func_00151770(uint32_t value);
extern "C" void* func_001B3E50(uint32_t value);
extern "C" void func_001B0C70(void* value);

extern "C" void func_002260A0(uint32_t value)
{
    GameLeafObject2260A0* object = reinterpret_cast<GameLeafObject2260A0*>(
        func_0013F9F0(global_00225BE0, 0x80, 3, 0, 0, 0));

    if (object == 0)
        return;

    object->value_04 = value;
    object->value_08 = 0;
    func_001B31E0(10, 0);
    func_00303A90();
    if (object->value_04 == 0)
        func_00151770(3);
    func_001B0C70(func_001B3E50(0));
}
