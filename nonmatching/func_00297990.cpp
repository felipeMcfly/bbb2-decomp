#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafRecord297990
{
    uint32_t task_id_00;
    uint8_t unknown_04_1F[0x1C];
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
};

extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" void func_002978C0(void);

extern "C" void func_00297990(uint32_t task_id, const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second)
{
    GameLeafRecord297990* const record = bleach::pc::ee_data_pointer<GameLeafRecord297990>(func_0013F9F0(
        0x002978C0u,
        0x50u, 0x415u, 0x30Au, 2u, 1u));
    if (record != 0) {
        record->task_id_00 = task_id;
        for (uint32_t i = 0; i < 4; ++i) {
            record->vector_20[i] = (*first)[i];
            record->vector_30[i] = (*second)[i];
        }
    }
}
