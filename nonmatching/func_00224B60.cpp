#include "ee_integer_types.hpp"

extern "C" uint32_t func_00245A10(uint32_t value);
extern "C" uint32_t func_002459A0(uint32_t value);
extern "C" void func_0013F530(void);
extern "C" void func_0013F5A0(void (*callback)(void));
extern "C" void func_00224BD0(void);

struct GameLeafObject224B60
{
    uint8_t unknown_00_0B[0x0C];
    uint32_t value_0C;
};

extern "C" int32_t func_00224B60(GameLeafObject224B60* object)
{
    if (func_00245A10(object->value_0C) == 0) {
        func_0013F530();
        return 0;
    }
    if (func_002459A0(object->value_0C) != 0) {
        return 0;
    }
    func_0013F5A0(func_00224BD0);
    return 1;
}
