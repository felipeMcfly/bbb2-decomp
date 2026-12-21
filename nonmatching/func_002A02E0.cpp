#include "ee_vu0_types.hpp"

extern "C" const uint8_t global_002A02B0[];
extern "C" void* func_0013F9F0(const void* table, uint32_t size, uint32_t priority,
                                uint32_t type, uint32_t flags, uint32_t id);

struct GameLeafObject2A02E0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
};

struct GameLeafRecord2A02E0
{
    sceVu0FVECTOR vector_00;
    uint8_t unknown_10_1F[0x10];
    uint32_t values_20[4];
};

extern "C" void func_002A02E0(const GameLeafObject2A02E0* object,
                                uint32_t value20, uint32_t value24,
                                uint32_t value28, uint32_t value2C)
{
    GameLeafRecord2A02E0* record = static_cast<GameLeafRecord2A02E0*>(
        func_0013F9F0(global_002A02B0, 0x1C0, 0x240, 0x309, 2, 6));
    if (record != 0) {
        record->vector_00[0] = object->vector_30[0];
        record->vector_00[1] = object->vector_30[1];
        record->vector_00[2] = object->vector_30[2];
        record->vector_00[3] = object->vector_30[3];
        record->values_20[0] = value20;
        record->values_20[1] = value24;
        record->values_20[2] = value28;
        record->values_20[3] = value2C;
    }
}
