#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_0027DC60(uint32_t subobject, uint32_t owner);
extern "C" int32_t func_0027C1A0(uint32_t subobject);
extern "C" void func_0013F530();

struct Func00208FE0Object
{
    uint8_t unknown_000_04F[0x50];
    uint8_t subobject_050[0x80];
    uint8_t unknown_0D0_0F7[0x28];
    uint32_t value_pointer_F8;
};
struct Func00208FE0Value { uint8_t unknown_00_0F[0x10]; float value_10; };

extern "C" int32_t func_00208FE0(Func00208FE0Object* object)
{
    if (func_0027DC60(bleach::pc::ee_address(object->subobject_050),
                      bleach::pc::ee_address(object)) != 0 ||
        func_0027C1A0(bleach::pc::ee_address(object->subobject_050 + 0x80)) != 0)
    {
        func_0013F530();
        return 0;
    }
    Func00208FE0Value* value = reinterpret_cast<Func00208FE0Value*>(object->value_pointer_F8);
    value->value_10 += 3.0f;
    if (value->value_10 > 30.0f) value->value_10 = 30.0f;
    return 0;
}