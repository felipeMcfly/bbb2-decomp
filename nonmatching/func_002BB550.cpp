#include "ee_vu0_types.hpp"

struct GameLeafRecord2BB550
{
    sceVu0FVECTOR first_vector;
    sceVu0FVECTOR second_vector;
    uint32_t value_20;
    uint32_t value_24;
    uint32_t value_28;
    uint32_t value_2C;
};

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_002BB490(void);

extern "C" void func_002BB550(const sceVu0FVECTOR vector, uint32_t value_20,
                               uint32_t value_24, uint32_t value_28, uint32_t value_2C)
{
    GameLeafRecord2BB550* record = static_cast<GameLeafRecord2BB550*>(
        func_0013F9F0(reinterpret_cast<const void*>(&func_002BB490), 0x1C0u, 0x240u,
                      0x309u, 2u, 1u));
    if (record != 0)
    {
        for (uint32_t i = 0; i < 4; ++i)
            record->first_vector[i] = vector[i];
        for (uint32_t i = 0; i < 4; ++i)
            record->second_vector[i] = record->first_vector[i];
        record->value_20 = value_20;
        record->value_24 = value_24;
        record->value_28 = value_28;
        record->value_2C = value_2C;
    }
}
