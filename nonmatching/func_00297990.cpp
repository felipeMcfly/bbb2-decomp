#include "ee_vu0_types.hpp"

struct GameLeafRecord297990
{
    uint32_t task_id_00;
    uint8_t unknown_04_1F[0x1C];
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
};

extern "C" GameLeafRecord297990* func_0013F9F0(const void* callback, uint32_t size,
                                                 uint32_t category, uint32_t selector,
                                                 uint32_t priority, uint32_t mode);
extern "C" void func_002978C0(void);

extern "C" void func_00297990(uint32_t task_id, const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second)
{
    GameLeafRecord297990* const record = func_0013F9F0(
        reinterpret_cast<const void*>(&func_002978C0),
        0x50u, 0x415u, 0x30Au, 2u, 1u);
    if (record != 0) {
        record->task_id_00 = task_id;
        for (uint32_t i = 0; i < 4; ++i) {
            record->vector_20[i] = (*first)[i];
            record->vector_30[i] = (*second)[i];
        }
    }
}
