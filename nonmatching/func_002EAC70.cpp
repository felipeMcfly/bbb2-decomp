#include "ee_integer_types.hpp"
#include "game_leaf_lookup_2ea.hpp"

struct GameLeafRecord2EAC70
{
    uint32_t resource_00;
    int16_t values_04[2];
    uint16_t values_08[4];
    uint8_t unknown_10_18[9];
    uint8_t lookup_index_19;
    uint8_t state_1A;
    uint8_t unknown_1B;
    uint8_t flags_1C;
    uint8_t callback_data_1D[1];
};

extern "C" void func_002EA990(uint32_t resource, int16_t value_04,
                                int16_t value_06, uint16_t value_08,
                                uint16_t value_0A, uint16_t value_0C,
                                uint16_t value_0E, uint8_t* callback_data);
extern "C" void func_001265F0(int32_t zero, uint16_t lookup_value,
                                void (*callback)(void), GameLeafRecord2EAC70* record);
extern "C" void func_002EAD30(void);
extern "C" const uint16_t global_00333640[];

extern "C" void func_002EAC70(uint32_t unused_a0, uint32_t unused_a1,
                                GameLeafRecord2EAC70* record)
{
    uint8_t state;

    if (record->state_1A == 0 || (record->flags_1C & 1) != 0)
    {
        func_002EA990(record->resource_00, record->values_04[0],
                      record->values_04[1], record->values_08[0],
                      record->values_08[1], record->values_08[2],
                      record->values_08[3], record->callback_data_1D);
    }

    state = record->state_1A;
    if (state != 0)
    {
        func_001265F0(0, global_00333640[record->lookup_index_19],
                      func_002EAD30, record);
        state = record->state_1A;
    }

    if (state == 0)
    {
        record->state_1A = 1;
    }
}