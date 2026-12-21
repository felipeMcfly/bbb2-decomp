#include "game_state_389d70.hpp"
#include "ee_integer_types.hpp"

struct GameLeafObject2C7A00
{
    uint8_t unknown_000_197[0x198];
    uint32_t state_198;
    uint16_t values_19C[4];
    uint8_t flags_1A4;
    uint8_t flags_1A5;
    uint16_t value_1A8;
    uint8_t unknown_1AA_362[0x1B9];
    uint8_t flags_363;
};

extern "C" void func_002C7A00(GameLeafObject2C7A00* object)
{
    object->state_198 = 0;
    if ((global_00389D70[0] & 0x00000004u) != 0)
        object->state_198 |= 0x00000004u;
    if ((global_00389D70[0] & 0x00000008u) != 0)
        object->state_198 |= 0x00000008u;
    if ((global_00389D70[0] & 0x00000002u) != 0)
        object->state_198 |= 0x00000002u;
    if ((global_00389D70[0] & 0x02000000u) != 0)
        object->state_198 |= 0x02000000u;

    object->values_19C[0] = 0xFFFFu;
    object->values_19C[1] = 0xFFFFu;
    object->values_19C[2] = 0xFFFFu;
    object->values_19C[3] = 0xFFFFu;
    object->flags_1A4 = 0;
    object->flags_1A5 = 0;
    object->value_1A8 = static_cast<uint16_t>(global_00389D8C[0]);
    object->flags_363 = static_cast<uint8_t>(
        (object->flags_363 & 0xFBu) | ((global_00389EA4[0] & 1u) << 2));
}