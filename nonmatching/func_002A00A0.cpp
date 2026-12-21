// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_vu0_types.hpp"

struct GameLeafEffect2A00A0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_4F[0x10];
    uint32_t value_50;
};

extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                                 int32_t group, uint32_t id, int32_t flags, int32_t mode);
extern "C" void func_001241C8(void* object);
extern "C" int32_t func_0029FFF0(void* object);

extern "C" void func_002A00A0(uint32_t value, const sceVu0FVECTOR vector)
{
    GameLeafEffect2A00A0* const object = static_cast<GameLeafEffect2A00A0*>(
        func_0013F9F0(func_0029FFF0, 0x60, 0x415, 0x304, 2, 1));
    if (object != 0)
    {
        object->value_50 = value;
        func_001241C8(object);
        object->vector_30[0] = vector[0];
        object->vector_30[1] = vector[1];
        object->vector_30[2] = vector[2];
        object->vector_30[3] = vector[3];
    }
}