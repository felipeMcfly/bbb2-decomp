#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027DC60(void*, const void*);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint32_t, const sceVu0FVECTOR, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_001F1DF0(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    uint8_t* owner = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(p));
    void* model_a = func_0016F170(0x2A00, 7);
    void* model_b = func_0016F170(0x2A00, 1);
    func_0027DDD0(p + 0xB0, model_a, model_b, 0, p + 0x20);
    func_0027DC60(p + 0xB0, p + 0x20);
    func_0027C990(p + 0x130, p + 0x50, p + 0xA0, 300);
    func_00124C48(0.0f, 0.0f, 0.0f, *reinterpret_cast<sceVu0FVECTOR*>(p + 0x2E0));
    func_0027C980(p + 0x130, p + 0x2E0, 1);
    func_00124C48(0.0f, 0.0f, 0.0f, *reinterpret_cast<sceVu0FVECTOR*>(p + 0x300));
    func_00124C48(0.0f, 0.0f, 0.0f, *reinterpret_cast<sceVu0FVECTOR*>(p + 0x310));
    *reinterpret_cast<uint16_t*>(p + 0x324) = 1;
    func_0027C8B0(p + 0x130, owner[0x13], p + 0x300, 1, 0);
    func_0027C720(p + 0x130, *reinterpret_cast<uint32_t*>(owner + 0x2E0), *reinterpret_cast<uint32_t*>(p + 4));
    func_0027C6F0(p + 0x130, *reinterpret_cast<uint32_t*>(owner + 8));
    func_00124C48(0.0f, 0.0f, 0.0f, *reinterpret_cast<sceVu0FVECTOR*>(p + 0x330));
    *reinterpret_cast<uint16_t*>(p + 0x344) = 0;
    void* entry = func_0030C270(*reinterpret_cast<uint32_t*>(owner + 0x2E0), *reinterpret_cast<uint32_t*>(p + 4));
    func_0027C4D0(p + 0x130, owner[0x13], static_cast<uint8_t*>(entry)[0x1A],
                  *reinterpret_cast<sceVu0FVECTOR*>(p + 0x330), 1);
    *reinterpret_cast<uint32_t*>(p + 0x2B8) = 0x3F800000;
    *reinterpret_cast<uint32_t*>(p + 0x350) = *reinterpret_cast<uint32_t*>(owner + 0x2E0);
    *reinterpret_cast<uint32_t*>(p + 0x354) = owner[0x13];
    *reinterpret_cast<uint32_t*>(p + 0x358) = *reinterpret_cast<uint32_t*>(owner + 8);
    func_0013F5A0(0x1F1770);
    func_0013F5B0(0x1F16A0, 0x450);
    func_0013F590(0x1F1690);
    func_0013F570(0x1F1660);
    return 1;
}
