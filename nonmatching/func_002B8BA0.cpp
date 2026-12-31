#include "pc_runtime_memory.hpp"
// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B8BA0-0x002B8C03; not independently validated.
#include "ee_vu0_types.hpp"

struct GameLeafTask2B8BA0
{
    uint8_t unknown_00_4F[0x50];
    sceVu0FVECTOR vector_50;
    sceVu0FVECTOR vector_60;
};

extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" void func_002B8B00();

extern "C" void func_002B8BA0(const sceVu0FVECTOR* vector_1, const sceVu0FVECTOR* vector_2)
{
    GameLeafTask2B8BA0* task = bleach::pc::ee_data_pointer<GameLeafTask2B8BA0>(func_0013F9F0(0x002B8B00u,
                      0xA0u, 0x415u, 0x304u, 2u, 7u));
    if (task != 0)
    {
        uint32_t i;
        for (i = 0; i < 4u; ++i)
        {
            task->vector_50[i] = (*vector_1)[i];
            task->vector_60[i] = (*vector_2)[i];
        }
    }
}
