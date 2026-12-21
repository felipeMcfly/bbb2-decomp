// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00233D60-0x00233E67; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" uint32_t func_001AD700(void);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00156050(void*);
extern "C" void func_00156FA0(uint32_t, uint32_t);
extern "C" void func_00156E90(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00151820(uint32_t, uint32_t, uint32_t,
                                    uint32_t, uint32_t, uint32_t);
extern "C" void func_001542C0(uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t, uint32_t);
extern "C" const uint8_t* func_00139850(uint32_t, uint32_t);
extern "C" void func_00153FE0(int32_t*, int32_t*, const uint8_t*, uint32_t);
extern "C" void func_00154120(uint32_t, float, float);
extern "C" uint8_t global_00233C70[];
extern "C" uint8_t global_00233C60[];
extern "C" uint8_t global_00233C50[];
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F590(void*);
extern "C" void func_0013F570(void*);

extern "C" uint32_t func_00233D60(uint32_t* object)
{
    const uint32_t resource = func_00137D70(func_001AD700());
    uint32_t handle;
    int32_t first;
    int32_t second;

    func_00156050(object);
    func_00156FA0(object[0], 0u);
    func_00156E90(object[0], 0u, 0u);
    handle = func_00151820(object[0], 0u, 0u, 1u, 0u, 0u);
    object[1] = handle;
    func_001542C0(handle, resource, 0x65u, 0u, 0xC8Au, 0xFu);
    func_00153FE0(&first, &second, func_00139850(resource, 0u), 0x69u);
    func_00154120(handle, static_cast<float>(first), static_cast<float>(second));
    object[2] = 0xFFFFFFFFu;
    object[3] = 0x5Au;
    func_0013F5A0(global_00233C70);
    func_0013F590(global_00233C60);
    func_0013F570(global_00233C50);
    return 1u;
}
