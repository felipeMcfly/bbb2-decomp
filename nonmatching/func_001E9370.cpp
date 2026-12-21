// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x001E9370-0x001E955B; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0013F430(void);
extern "C" void func_0013F530(void);
extern "C" int32_t func_0014A370(float, sceVu0FVECTOR*, sceVu0FVECTOR*, uint32_t, uint32_t);
extern "C" void func_001E9CC0(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t, void*, uint32_t);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" int32_t func_002915F0(float, uint32_t, sceVu0FVECTOR*, uint32_t, uint32_t);

extern "C" int32_t func_001E9370(uint32_t* state)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(state);
    if (state[0x80] != 0) {
        if (func_0013F430() == 0)
            func_0013F530();
        return 0;
    }
    if (state[0x1C] > 0) {
        --state[0x1C];
    } else {
        if (state[2] <= state[0x1D]) {
            state[0x80] = 1;
            return 0;
        }
        sceVu0FVECTOR start;
        sceVu0FVECTOR point;
        start[0] = *reinterpret_cast<float*>(bytes + 0x40);
        start[1] = *reinterpret_cast<float*>(bytes + 0x44) - 20.0f;
        start[2] = *reinterpret_cast<float*>(bytes + 0x48);
        start[3] = *reinterpret_cast<float*>(bytes + 0x4C);
        if (func_0014A370(40.0f, &point, &start, 0x880u, 1u) == 0) {
            if (static_cast<int32_t>(state[0x1D]) > 0) {
                state[0x80] = 1;
                return 0;
            }
        } else {
            state[0x11] = *reinterpret_cast<uint32_t*>(&point[1]);
            state[0x15] = *reinterpret_cast<uint32_t*>(&point[1]);
        }
        const uint32_t owner = *state;
        const uint32_t table = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(owner) + 0x2E0);
        const uint32_t mode = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(owner) + 8);
        func_001E9CC0(state + 4, state + 0x14, table, state[1], bytes[0x13], mode, state + 0x20, 0u);
        state[0x14] = state[0x10];
        state[0x15] = state[0x11];
        state[0x16] = state[0x12];
        state[0x17] = state[0x13];
        func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(state + 0x10),
                      reinterpret_cast<const sceVu0FVECTOR*>(state + 0x10),
                      reinterpret_cast<const sceVu0FVECTOR*>(state + 0x18));
        state[0x1C] = 0;
        ++state[0x1D];
    }
    if (static_cast<int32_t>(state[0x1D]) > 0) {
        const int32_t handle = func_002915F0(70.0f, 0x1B8u,
                                             reinterpret_cast<sceVu0FVECTOR*>(state + 0x10),
                                             state[0x81], 0x80u);
        state[0x81] = static_cast<uint32_t>(handle);
    }
    return 0;
}
