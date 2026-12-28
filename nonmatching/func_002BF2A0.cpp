#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00124100(sceVu0FVECTOR, sceVu0FVECTOR, void*);
extern "C" void func_00123F20(void*, void*, sceVu0FVECTOR);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0027C5C0(void*, void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F570(const void*);

extern "C" volatile float global_003403B0;
extern "C" volatile uint32_t global_003403B4;
extern "C" uint8_t global_00331AA0[];
extern "C" uint8_t global_002BF1D0[];
extern "C" uint8_t global_002BF1B0[];
extern "C" uint8_t global_002BF1A0[];

extern "C" int32_t func_002BF2A0(uint8_t* object)
{
    sceVu0FVECTOR transform;
    func_00124C48(0.0f, 0.0f, global_003403B0, transform);
    func_00124100(transform, transform, object);
    func_00123F20(object + 0x30, object + 0x30, transform);
    func_00291940(70.0f, 0x35C, object + 0x30, 0, 0x80);

    void* first = func_0016F170(0x2900, 0xD);
    void* second = func_0016F170(0x2900, 1);
    func_0027EC70(first, second, 0, object, 0, 0);
    func_0027C990(object + 0x50, object + 0x30, object + 0x30, 300);
    func_0027C8B0(object + 0x50, *reinterpret_cast<uint32_t*>(object + 0x48), global_00331AA0, 1, 1);
    func_0027C720(object + 0x50, *reinterpret_cast<uint32_t*>(object + 0x40),
                  *reinterpret_cast<uint32_t*>(object + 0x44));
    func_0027C6F0(object + 0x50, *reinterpret_cast<uint32_t*>(object + 0x4C));
    func_0027C5C0(object + 0x50, object);
    *reinterpret_cast<uint16_t*>(object + 0x1D0) = static_cast<uint16_t>(global_003403B4);

    func_0013F5A0(global_002BF1D0);
    func_0013F5B0(global_002BF1B0, 0x450);
    func_0013F570(global_002BF1A0);
    return 1;
}
