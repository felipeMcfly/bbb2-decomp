// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00298A80-0x00298B83; boundary remains provisional.
#include "game_leaf_task_record.hpp"

extern "C" GameLeafTaskRecord* func_0013F470(void);
extern "C" void* func_0016F170(uint32_t size, uint32_t mode);
extern "C" void* func_00149BF0(void* table, int32_t group, int32_t index);
extern "C" void func_0027E9E0(void* first, void* second, int32_t mode,
                               void* descriptor, int32_t flags);
extern "C" void func_0013F5A0(uint32_t callback_address);
extern "C" void func_00298A00(void);

extern "C" int32_t func_00298A80(void)
{
    uint8_t* const state = reinterpret_cast<uint8_t*>(func_0013F470());
    const uint32_t size = *reinterpret_cast<uint16_t*>(state + 0x0C);
    void* const first = func_0016F170(size, 0u);
    void* const second = func_0016F170(size, 1u);
    const int32_t indices[4] = {7, 8, 0x0B, 0x0C};
    for (uint32_t i = 0; i < 4u; ++i)
    {
        void* const descriptor = func_00149BF0(state + 0x28C, 0, indices[i]);
        func_0027E9E0(first, second, 2, descriptor, 0);
    }
    func_0013F5A0(static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(&func_00298A00)));
    return 1;
}
