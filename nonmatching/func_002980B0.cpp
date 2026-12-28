#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_0027C1A0(sceVu0FVECTOR*);
extern "C" int32_t func_0027C130(sceVu0FVECTOR*);
extern "C" int32_t func_0027C120(sceVu0FVECTOR*);
extern "C" uint32_t func_0012C520();
extern "C" void func_0027FFA0(uint32_t, sceVu0FVECTOR*, sceVu0FVECTOR*,
                               uint32_t, uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_00297990(void*, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_00123918(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00124C38(sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" int32_t func_0030C270(uint32_t, uint32_t);
extern "C" void func_0013F530();

extern "C" uint32_t func_002980B0(sceVu0FVECTOR* self)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(self);
    if ((bytes[0x280] & 0x02u) != 0) {
        func_0013F530();
        return 0;
    }

    sceVu0FVECTOR second;
    self[1][0] = self[0][0];
    self[1][1] = self[0][1];
    self[1][2] = self[0][2];
    self[1][3] = self[0][3];
    if (func_0027C1A0(self + 0xC) != 0) {
        func_0013F530();
        return 0;
    }
    if (func_0027C130(self + 0xC) != 0) {
        void* allocation = func_0016F170(0x900u, 6u);
        func_00297990(allocation, self, self + 2);
        uint32_t model = *reinterpret_cast<uint32_t*>(self + 3);
        uint32_t parameter = *reinterpret_cast<uint32_t*>(self + 3) + 4u;
        int32_t record = func_0030C270(model, parameter);
        uint32_t texture = func_0012C520();
        func_0027FFA0(*reinterpret_cast<uint16_t*>(record + 0x20), self,
                      self + 2, texture, 0x16u);
        func_0013F530();
        return 0;
    }
    if (func_0027C120(self + 0xC) != 0) {
        uint8_t flag = bytes[0x137];
        if ((flag & 0x04u) == 0) {
            uint32_t kind = (flag & 1u) == 0 ? 0x16u : 0x13u;
            if ((flag & 0x08u) != 0) kind = 0xFFFFFFFFu;
            uint32_t texture = func_0012C520();
            func_0027FFA0(5u, self, self + 2, texture, kind);
            if ((bytes[0x280] & 1u) == 0) {
                void* allocation = func_0016F170(0x900u, 6u);
                func_00297990(allocation, self, self + 2);
                func_0013F530();
                return 0;
            }
        }
        func_00123FF0(3.0f, &second, self + 2);
        func_00123F20(self, self, &second);
        func_00124C48(0.0f, 0.0f, 0.0f, &second);
        func_00123918(self + 0x24, &second, self + 2);
        func_00124C38(self + 0x24, self);
    }
    return 0;
}
