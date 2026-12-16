#include "ee_integer_types.hpp"

struct GameLeafInitRecord285D50
{
    uint32_t buffer_00;
    uint32_t current_04;
    uint32_t saved_08;
    uint8_t unknown_0C_23[0x18];
    uint32_t value_24;
    uint32_t value_28;
    uint16_t value_2C;
    uint8_t unknown_2E_2F[2];
    uint8_t state_30;
    uint8_t state_31;
    uint8_t state_32;
    uint8_t unknown_33_34[2];
    uint8_t state_35;
    uint8_t state_36;
    uint8_t state_37;
    uint8_t state_38;
};

extern "C" void func_00285D50(GameLeafInitRecord285D50*, uint32_t*, uint32_t);

extern "C" void func_00285D50(GameLeafInitRecord285D50* record,
                                uint32_t* buffer, uint32_t index)
{
    const uint32_t* entry = buffer + index * 2;
    record->buffer_00 = reinterpret_cast<uintptr_t>(buffer);
    record->current_04 = reinterpret_cast<uintptr_t>(buffer) + entry[1];
    record->value_24 = 0;
    record->value_28 = 0;
    record->state_32 = 1;
    record->saved_08 = record->current_04;
    record->value_2C = 0;
    record->state_31 = 0;
    record->state_30 = 0xFF;
    record->state_35 = 0;
    record->state_36 = 0;
    record->state_37 = 0;
    record->state_38 = 0;
}
