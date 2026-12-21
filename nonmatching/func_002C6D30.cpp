#include "ee_integer_types.hpp"
#include "game_leaf_task_record.hpp"
#include "game_state_389d70.hpp"

extern "C" GameLeafRegistrationState2C6D30* func_0024C610(void);
extern "C" GameLeafTaskRecord* func_002CB1D0(uint32_t identifier);
extern "C" uint32_t func_00160DC0(uint16_t resource);

extern "C" void func_002C6D30(uint32_t identifier)
{
    GameLeafRegistrationState2C6D30* state = func_0024C610();
    if (state == 0 || state->identifier_count_1A5 >= 4) {
        return;
    }

    const uint16_t key = static_cast<uint16_t>(identifier);
    for (uint32_t i = 0; i < state->identifier_count_1A5; ++i) {
        if (state->identifiers_19C[i] == key) {
            return;
        }
    }

    volatile uint16_t* registration_table =
        reinterpret_cast<volatile uint16_t*>(global_00389D70);
    for (uint32_t i = 0; i < 4; ++i) {
        if (registration_table[2 + i] == key) {
            const uint8_t index = state->identifier_count_1A5;
            state->identifier_count_1A5 = static_cast<uint8_t>(index + 1);
            state->identifiers_19C[index] = key;
            break;
        }
    }

    GameLeafTaskRecord* record = func_002CB1D0(identifier);
    if (record != 0 && func_00160DC0(record->value_00C) == 0) {
        state->resource_slots_2E4[record->id_012] = record->value_008;
    }
}