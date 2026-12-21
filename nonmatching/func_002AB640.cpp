#include "ee_vu0_types.hpp"

extern "C" const uint8_t global_002AB510[];
extern "C" void* func_0013F9F0(const void* table, uint32_t size, uint32_t priority,
                                uint32_t type, uint32_t flags, uint32_t id);

struct GameLeafRecord2AB640
{
    sceVu0FVECTOR vector_00;
    uint32_t values_10[4];
};

extern "C" void func_002AB640(const sceVu0FVECTOR vector, uint32_t value10,
                               uint32_t value14, uint32_t value18,
                               uint32_t value1C)
{
    GameLeafRecord2AB640* record = static_cast<GameLeafRecord2AB640*>(
        func_0013F9F0(global_002AB510, 0x1B0, 0x240, 0x309, 2, 0));
    if (record != 0) {
        record->vector_00[0] = vector[0];
        record->vector_00[1] = vector[1];
        record->vector_00[2] = vector[2];
        record->vector_00[3] = vector[3];
        record->values_10[0] = value10;
        record->values_10[1] = value14;
        record->values_10[2] = value18;
        record->values_10[3] = value1C;
    }
}
