#include "ee_integer_types.hpp"

struct GameLeafObject2E5400
{
    uint8_t unknown_00_8F[0x90];
    float value_90;
    uint8_t unknown_94_9D[0x0A];
    uint16_t value_9E;
    uint8_t unknown_A0_A3[4];
    uint8_t value_A4;
};

extern "C" int32_t func_00131AD0(void);

extern "C" bool func_002E5400(GameLeafObject2E5400* object)
{
    if (object->value_9E != 0xFFFFu && func_00131AD0() == 0)
        return true;

    if (object->value_90 > 0.01f)
        return true;

    return (object->value_A4 & 0x80u) != 0;
}
