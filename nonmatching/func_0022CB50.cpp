#include "ee_integer_types.hpp"

extern "C" void func_0030E140(void* object);
extern "C" void func_0013F530(void);

struct GameLeafObject222CB50
{
    uint8_t unknown_000_053[0x54];
    uint8_t subobject_054[1];
    uint8_t unknown_055_1BF[0x16B];
    int32_t counter_1C0;
    int32_t counter_1C4;
};

extern "C" int32_t func_0022CB50(GameLeafObject222CB50* object)
{
    if (object->counter_1C0 < 1) {
        --object->counter_1C4;
        if (object->counter_1C4 < 1) {
            func_0013F530();
        } else {
            func_0030E140(object->subobject_054);
        }
    } else {
        --object->counter_1C0;
    }
    return 0;
}
