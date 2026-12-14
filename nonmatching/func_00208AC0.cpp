#include "ee_leaf_types.hpp"

extern "C" uint32_t func_0016f0d0(void);
extern "C" uint32_t func_00137d70(uint32_t);
extern "C" void* func_00149df0(float, void*, uint32_t, uint32_t);
extern "C" void func_00124180(float, float, float, void*);
extern "C" void func_001460c0(uint32_t);
extern "C" void func_00124c48(float, float, float, EeVector128*);
extern "C" void func_0027c990(void*, void*, void*, uint32_t);
extern "C" void func_0027c980(void*, void*, uint32_t);
extern "C" void func_0027c8b0(void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027c720(void*, uint32_t, uint32_t);
extern "C" void func_0027c6f0(void*, uint32_t);
extern "C" uint8_t* func_0030c270(uint32_t, uint32_t);
extern "C" void func_0027c4d0(void*, uint32_t, uint8_t, void*, uint32_t);
extern "C" uint32_t func_0016f1a0(void);
extern "C" uint32_t func_0014b3b0(void*, uint32_t, uint32_t);
extern "C" void func_0013f5a0(const void*);
extern "C" void func_0013f5b0(const void*, uint32_t);
extern "C" void func_0013f590(const void*);
extern "C" void func_0013f570(const void*);
extern "C" uint32_t func_0016f170(uint32_t, uint32_t);
extern "C" void func_0027ec70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" const uint8_t global_00208890[];
extern "C" const uint8_t global_00208520[];
extern "C" const uint8_t global_00208410[];
extern "C" const uint8_t global_002083E0[];

extern "C" uint32_t func_00208AC0(int32_t* self)
{
    if (self[0] == 0) {
        uint32_t first = func_0016f170(0xB00, 0);
        uint32_t second = func_0016f170(0xB00, 1);
        func_0027ec70(first, second, 0x11, self + 4, 0, 0);
    }
    if (self[0] == 4) {
        uint32_t resource = func_00137d70(func_0016f0d0());
        func_00149df0(6.0f, self + 0x2D, resource, 0);
        int32_t* src = self + 4;
        int32_t* dst = reinterpret_cast<int32_t*>(self[0x2E] + 0x10);
        for (int i = 0; i < 8; ++i) {
            dst[0] = src[0];
            dst[1] = src[1];
            src += 2;
            dst += 2;
        }
        func_00124180(*reinterpret_cast<float*>(self + 0x9A),
                      *reinterpret_cast<float*>(self + 0x9A),
                      *reinterpret_cast<float*>(self + 0x9A),
                      reinterpret_cast<void*>(self[0x2E] + 0x10));
        func_001460c0(self[0x2E]);
        func_00124c48(0.0f, 0.0f, 0.0f, reinterpret_cast<EeVector128*>(self + 0x9C));
        func_00124c48(0.0f, 0.0f, 0.0f, reinterpret_cast<EeVector128*>(self + 0xA4));
        func_00124c48(0.0f, 0.0f, 0.0f, reinterpret_cast<EeVector128*>(self + 0xA8));
        *reinterpret_cast<uint16_t*>(self + 0xAD) = 0;
        func_00124c48(0.0f, 0.0f, 0.0f, reinterpret_cast<EeVector128*>(self + 0xB0));
        *reinterpret_cast<uint16_t*>(self + 0xB5) = 0;
        func_0027c990(self + 0x38, self + 0x10, self + 0x34, 300);
        func_0027c980(self + 0x38, self + 0x9C, 1);
        func_0027c8b0(self + 0x38, self[0x2A], self + 0xA4, 1, 0);
        func_0027c720(self + 0x38, self[0x28], self[0x29]);
        func_0027c6f0(self + 0x38, self[0x2B]);
        uint8_t* entry = func_0030c270(self[0x28], self[0x29]);
        func_0027c4d0(self + 0x38, self[0x2A], entry[0x1A], self + 0xB0, 1);
        resource = func_00137d70(func_0016f1a0());
        func_0014b3b0(self + 0xBC, resource, 0);
    }
    if (self[0] != 0) {
        func_0013f5a0(global_00208890);
        func_0013f5b0(global_00208520, 0x450);
        func_0013f590(global_00208410);
        func_0013f570(global_002083E0);
    }
    return 1;
}
