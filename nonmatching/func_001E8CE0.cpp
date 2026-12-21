#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0013F430();
extern "C" void func_0013F530();
extern "C" uint32_t func_0014A370(float, void*, void*, uint32_t, uint32_t);
extern "C" void func_001E9220(void*, void*, uint32_t, uint32_t, uint8_t,
                               uint32_t, sceVu0FVECTOR*, uint32_t);
extern "C" void func_00123F20(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" uint32_t func_002915F0(float, uint32_t, sceVu0FVECTOR*, uint32_t, uint32_t);

extern "C" uint32_t func_001E8CE0(int32_t* self)
{
    if (self[0x80] != 0) {
        if (func_0013F430() == 0)
            func_0013F530();
        return 0;
    }

    if (self[0x1C] < 1) {
        if (self[2] <= self[0x1D]) {
            self[0x80] = 1;
            return 0;
        }
        uint32_t probe_output[4];
        sceVu0FVECTOR probe_input;
        probe_input[0] = (float)self[0x10];
        probe_input[1] = (float)self[0x11] - 20.0f;
        probe_input[2] = (float)self[0x12];
        probe_input[3] = (float)self[0x13];
        uint32_t hit = func_0014A370(40.0f, probe_output, probe_input, 0x880u, 1u);
        if (hit == 0) {
            if (self[0x1D] > 0) {
                self[0x80] = 1;
                return 0;
            }
        } else {
            self[0x11] = (int32_t)probe_output[1];
            self[0x15] = (int32_t)probe_output[1];
        }

        uint32_t* owner = reinterpret_cast<uint32_t*>(self[0]);
        func_001E9220(self + 4, self + 0x14, owner[0x2E0 / 4], (uint32_t)self[1],
                      *((uint8_t*)owner + 0x13), owner[2],
                      reinterpret_cast<sceVu0FVECTOR*>(self + 0x20),
                      self[0x1D] == 0 ? 0u : 1u);
        self[0x14] = self[0x10];
        self[0x15] = self[0x11];
        self[0x16] = self[0x12];
        self[0x17] = self[0x13];
        func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(self + 0x10),
                      reinterpret_cast<sceVu0FVECTOR*>(self + 0x10),
                      reinterpret_cast<sceVu0FVECTOR*>(self + 0x18));
        self[0x1C] = 0;
        ++self[0x1D];
    } else {
        --self[0x1C];
    }

    if (self[0x1D] > 0) {
        self[0x81] = (int32_t)func_002915F0(70.0f, 0x1B7u,
            reinterpret_cast<sceVu0FVECTOR*>(self + 0x10), (uint32_t)self[0x81], 0x80u);
    }
    return 0;
}
