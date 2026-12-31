#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(const void* resource, uint32_t size, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t kind);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t object);
extern "C" void func_001241C8(void* object);
extern "C" void func_00147260(uint32_t object);
extern "C" void func_00124260(void* object);

extern "C" void* func_002FA1C0(const void* first, const void* second, uint32_t arg3, uint32_t arg4,
                                  uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8,
                                  uint32_t arg9, uint32_t arg10)
{
    uint8_t* object = (uint8_t*)func_0013F9F0((const void*)0x002FA4B0, 0x190, arg7, arg8, arg9, 6);
    if (object == 0)
        return 0;

    func_00149DF0(6.0f, object + 0x4C, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), 0);
    func_00148620(*(uint32_t*)(object + 0x50));
    func_001241C8((uint8_t*)(uintptr_t)*(uint32_t*)(object + 0x50) + 0x10);
    func_00147260(*(uint32_t*)(object + 0x50));
    for (int32_t i = 0; i < 5; ++i) {
        func_00149DF0(6.0f, object + 0x60 + i * 0x14, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0);
        func_00124260(object + 0xD0 + i * 0x10);
        func_00124260(object + 0x120 + i * 0x10);
    }
    object[0x188] &= (uint8_t)0xFE;
    *(uint32_t*)(object + 0x174) = arg3;
    *(uint32_t*)(object + 0x178) = arg4;
    *(uint32_t*)(object + 0x17C) = arg5;
    *(uint32_t*)(object + 0x180) = arg6;
    *(uint32_t*)(object + 0x170) = 0;
    *(uint32_t*)(object + 0x184) = arg10;
    return object;
}
