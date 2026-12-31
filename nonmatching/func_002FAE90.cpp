#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(const void* resource, uint32_t size, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t kind);
extern "C" void* func_00137D70(uint32_t key);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t object);
extern "C" void func_001241C8(void* object);
extern "C" void func_00147260(uint32_t object);
extern "C" void func_001482F0(void*, uint32_t);
extern "C" void func_001482C0(void*);
extern "C" void func_00148260(void*);
extern "C" void func_00148290(void*);
extern "C" uint32_t func_001C0E40();
extern "C" void func_00148400(uint32_t object, uint32_t value);

extern "C" void func_002FAE90(const uint32_t* request, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t mode)
{
    void* allocation;
    if (mode == 0)
        allocation = func_0013F9F0((const void*)0x002FAFF0, 4, arg2, 0, 0, 0);
    else
        allocation = func_0013F9F0((const void*)0x002FAFF0, 4, arg2, arg3, arg4, 6);
    if (allocation == 0)
        return;

    *(uint32_t*)allocation = *request;
    uint8_t* object = (uint8_t*)(uintptr_t)*(uint32_t*)allocation;
    void* resource = func_00137D70(0x000E000F);
    func_00149DF0(6.0f, object + 0x8C, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0);
    uint32_t model = *(uint32_t*)(object + 0x90);
    func_00148620(model);
    func_001241C8((uint8_t*)(uintptr_t)model + 0x10);
    func_00147260(model);
    func_001482F0(reinterpret_cast<void*>(static_cast<uintptr_t>(model)), *(uint32_t*)((uint8_t*)(uintptr_t)request[1] + 0x290));
    func_001482C0(reinterpret_cast<void*>(static_cast<uintptr_t>(model)));
    func_00148260(reinterpret_cast<void*>(static_cast<uintptr_t>(model)));
    func_00148290(reinterpret_cast<void*>(static_cast<uintptr_t>(model)));
    func_00148400(model, func_001C0E40());
    *(uint32_t*)(object + 0xA4) = request[1];
    *(uint32_t*)(object + 0xA0) = request[2];
    *(uint16_t*)(object + 0xA8) = 0xFFFF;
    *(uint16_t*)(object + 0xAA) = 0xFFFF;
    *(uint32_t*)(object + 0xAC) = 0x3F800000;
    *(uint32_t*)(object + 0xB0) = 0x3C23D70A;
    *(uint32_t*)(object + 0xB4) = 0;
    *(uint32_t*)(object + 0xB8) = 0x3F800000;
    *(uint32_t*)(object + 0xBC) = request[3];
    *(uint32_t*)(object + 0xC0) = request[4];
}
