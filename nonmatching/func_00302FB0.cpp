#include "ee_integer_types.hpp"

struct GameLeafObject302FB0
{
    uint8_t unknown_00_03[4];
    uint32_t value_04;
    uint8_t unknown_08_17[0x10];
    uint32_t value_18;
    uint8_t unknown_1C_BC[0xA1];
    uint8_t flags_BD;
    uint8_t flags_BE;
};

extern "C" uint32_t func_00142F30(uint32_t, uint32_t);

extern "C" uint32_t func_00302FB0(uint32_t value, GameLeafObject302FB0* object)
{
    if (object == 0)
        return value;

    if (object->flags_BD == 0)
        value = func_00142F30(value, object->value_04);

    if (object->value_18 != 0 && object->flags_BE == 0)
        value = func_00142F30(value, object->value_18);

    return value;
}
