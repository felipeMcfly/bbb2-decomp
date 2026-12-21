#include "ee_vu0_types.hpp"

extern "C" float func_0030C0D0(void*);
extern "C" void func_00123408(void*, float);
extern "C" void func_00124C38(void*, void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" void func_00293200();
extern "C" void func_00293140(void*);
extern "C" uint8_t global_00293170[];
extern "C" uint8_t global_00293180[];
extern "C" uint8_t global_003302E0[];

extern "C" int32_t func_00293380(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    sceVu0FMATRIX temporary;
    const float value = func_0030C0D0(bytes + 0x20);
    func_00123408(temporary, value);
    func_00124C38(temporary, object);

    void* const first = func_0016F170(0x100, 0xD);
    void* const second = func_0016F170(0x100, 1);
    func_0027DDD0(bytes + 0x50, first, second, 0, temporary);

    func_0027C990(bytes + 0xD0, object, bytes + 0x10, 300);
    func_0027C8B0(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 0x3C),
                  global_003302E0, 1, 1);
    func_0027C720(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 0x30),
                  *reinterpret_cast<uint32_t*>(bytes + 0x34));
    func_0027C6F0(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 0x40));
    func_00291940(70.0f, 0xAF, object, 0, 0x80);

    func_0013F5A0(reinterpret_cast<const void*>(&func_00293200));
    func_0013F5B0(global_00293180, 0x450);
    func_0013F590(global_00293170);
    func_0013F570(reinterpret_cast<const void*>(&func_00293140));
    return 1;
}