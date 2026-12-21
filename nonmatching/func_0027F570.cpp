#include "ee_integer_types.hpp"

struct GameLeafPayload27F570
{
    uint32_t value_00;
    uint32_t value_04;
    uint32_t unknown_08_2F[10];
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint8_t unknown_3C_C3[0x88];
    uint8_t value_C4;
};

extern const unsigned char global_0027F3F0[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_0027F570(uint32_t value_00, uint32_t value_04,
                                uint32_t value_30, uint32_t value_34,
                                uint8_t value_38, uint32_t value_C4)
{
    GameLeafPayload27F570* object = static_cast<GameLeafPayload27F570*>(
        func_0013F9F0(global_0027F3F0, 0x350u, 0x1F0u, 0x309u, 2u, 7u));
    if (object != 0)
    {
        object->value_00 = value_00;
        object->value_04 = value_04;
        object->value_30 = value_30;
        object->value_34 = value_34;
        object->value_38 = value_38;
        object->value_C4 = static_cast<uint8_t>(value_C4);
    }
}