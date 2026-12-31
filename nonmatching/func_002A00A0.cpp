#include "pc_runtime_memory.hpp"
// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_vu0_types.hpp"

struct GameLeafEffect2A00A0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_4F[0x10];
    uint32_t value_50;
};

extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" void func_001241C8(void* object);
extern "C" int32_t func_0029FFF0(void* object);

extern "C" void func_002A00A0(uint32_t value, const sceVu0FVECTOR vector)
{
    GameLeafEffect2A00A0* const object = bleach::pc::ee_data_pointer<GameLeafEffect2A00A0>(func_0013F9F0(0x0029FFF0u, 0x60, 0x415, 0x304, 2, 1));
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