#include "ee_vu0_types.hpp"

extern "C" const uint8_t global_00296C40[];
extern "C" void* func_0013F9F0(const void* table, uint32_t size, uint32_t priority,
                                uint32_t type, uint32_t flags, uint32_t id);

struct GameLeafRecord296E80
{
    uint32_t owner;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    uint32_t value_20;
    uint32_t value_24;
    uint32_t value_28;
};

extern "C" void func_00296E80(uint32_t owner, const sceVu0FVECTOR vector,
                                uint32_t value20, uint32_t value24,
                                uint32_t value28)
{
    GameLeafRecord296E80* record = static_cast<GameLeafRecord296E80*>(
        func_0013F9F0(global_00296C40, 0x30, 0x240, 0x309, 2, 0));
    if (record != 0) {
        record->owner = owner;
        record->vector_10[0] = vector[0];
        record->vector_10[1] = vector[1];
        record->vector_10[2] = vector[2];
        record->vector_10[3] = vector[3];
        record->value_20 = value20;
        record->value_24 = value24;
        record->value_28 = value28;
    }
}
