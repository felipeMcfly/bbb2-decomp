#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0027C5C0(void*, void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F570(const void*);
extern "C" unsigned char global_003311E0[];
extern "C" unsigned char global_002B11D0[];
extern "C" unsigned char global_002B11B0[];
extern "C" unsigned char global_002B11A0[];

extern "C" uint32_t func_002B12A0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    sceVu0FVECTOR position;
    func_00124C48(position, 0.0f, 0.0f, 4.0f);
    func_00124100(position, position, object);
    func_00123F20(bytes + 0x30, bytes + 0x30, position);
    func_00291940(70.0f, 0x354u, bytes + 0x30, 0u, 0x80u);
    const uint32_t first = func_0016F170(0x2900u, 9u);
    const uint32_t second = func_0016F170(0x2900u, 1u);
    func_0027EC70(first, second, 0u, object, 0u, 0u);
    func_0027C990(bytes + 0x50, bytes + 0x30, bytes + 0x30, 300u);
    func_0027C8B0(bytes + 0x50, *reinterpret_cast<uint32_t*>(bytes + 0x48),
                  global_003311E0, 1u, 1u);
    func_0027C720(bytes + 0x50, *reinterpret_cast<uint32_t*>(bytes + 0x40),
                  *reinterpret_cast<uint32_t*>(bytes + 0x44));
    func_0027C6F0(bytes + 0x50, *reinterpret_cast<uint32_t*>(bytes + 0x4C));
    func_0027C5C0(bytes + 0x50, object);
    *reinterpret_cast<uint16_t*>(bytes + 0x1D0) = 0x14u;
    func_0013F5A0(global_002B11D0);
    func_0013F5B0(global_002B11B0, 0x450u);
    func_0013F570(global_002B11A0);
    return 1u;
}
