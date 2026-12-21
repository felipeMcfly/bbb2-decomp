#include "ee_vu0_types.hpp"

struct Func0025E790Object
{
    uint8_t unknown_00_11[0x12];
    uint8_t state_12;
    uint8_t unknown_13_17[5];
    int16_t value_18;
    int16_t value_1A;
    uint16_t value_1C;
    uint16_t value_1E;
    uint8_t unknown_20_22[3];
    uint8_t flags_23;
    uint8_t unknown_24_4B[0x28];
    uint16_t flags_4C;
    uint8_t unknown_4E_DF[0x92];
    int16_t value_E0;
    int16_t value_E2;
    int16_t value_E4;
    uint8_t unknown_E6_243[0x15E];
    uint16_t flags_244;
    uint8_t unknown_246_48E[0x249];
    uint8_t flags_48F;
    uint8_t unknown_490_491[2];
    uint8_t flags_492;
    uint8_t unknown_493[1];
    uint8_t flags_494;
    uint8_t unknown_495[1];
    uint8_t flags_496;
    uint8_t flags_497;
};

extern "C" int32_t func_0024C450();
extern "C" int32_t func_0024C420();

extern "C" void func_0025E790(Func0025E790Object* object)
{
    object->value_18 = object->value_E0;
    if ((object->flags_496 & 0x20) != 0)
        object->value_1C = 0;
    object->flags_48F &= 0xDF;
    object->flags_494 &= 0xDF;
    object->value_1E = 0;
    object->flags_23 &= 0xFC;
    object->flags_496 &= 0xDF;
    object->flags_492 &= 0xDF;
    object->flags_492 &= 0xBF;

    bool set_first = (object->flags_4C & 4) != 0 || (object->flags_244 & 0x80) != 0 ||
                     (object->flags_492 & 0x80) != 0 ||
                     (func_0024C450() != 0 && object->state_12 == 0);
    if (set_first)
        object->value_1A = object->value_E2;

    bool set_second = (object->flags_4C & 0x200) != 0 ||
                      (object->flags_244 & 0x1000) != 0 ||
                      (object->flags_497 & 1) != 0 ||
                      (func_0024C420() != 0 && object->state_12 == 0);
    if (set_second)
        object->value_1C = object->value_E4;
}
