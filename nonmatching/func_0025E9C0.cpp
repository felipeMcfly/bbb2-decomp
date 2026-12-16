#include "ee_vu0_types.hpp"

struct Func0025E9C0Object
{
    uint8_t unknown_00_0D[0x0E];
    uint16_t value_0E;
    uint8_t unknown_10_27F[0x270];
    uint8_t value_280;
    uint8_t unknown_281_36B[0x0EC];
    uint8_t value_36C;
    uint8_t unknown_36D_9B1[0x645];
    uint8_t flags_9B2;
    uint8_t unknown_9B3_9B7[5];
    uint32_t value_9B8;
};

extern "C" void func_0025E9C0(Func0025E9C0Object* object,
                                uint16_t value_0E, uint8_t value_36C)
{
    object->value_280 = 0;
    object->flags_9B2 = static_cast<uint8_t>(object->flags_9B2 & 0xFEu);
    object->value_9B8 = 0;
    object->value_0E = value_0E;
    object->value_36C = value_36C;
}
