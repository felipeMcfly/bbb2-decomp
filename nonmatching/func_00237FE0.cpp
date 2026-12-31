#include "ee_vu0_types.hpp"

extern "C" void* func_0016F170(uint32_t size, int32_t mode);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t value);
extern "C" void func_00148560(uint32_t value);
extern "C" int32_t func_001319B0();
extern "C" void func_00123360(void* object, int32_t angle);
extern "C" void func_00124C38(const void* source, void* destination);
extern "C" void func_0027DDD0(void* object, void* first, void* second, int32_t enabled, void* context);
extern "C" void func_0027DAE0(void*, uint32_t);
extern "C" void func_0027DC60(void* object, void* context);
extern "C" void func_0027C990(void* object, const void* first, const void* second, int32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t value, uint32_t text, int32_t enabled, int32_t extra);
extern "C" void func_0027C7F0(void* object, const void* value, uint32_t text, int32_t enabled, int32_t extra);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0013F5A0(uint32_t resource);
extern "C" void func_0013F5B0(uint32_t resource, int32_t size);
extern "C" void func_0013F590(uint32_t resource);
extern "C" void func_0013F570(uint32_t resource);

extern "C" int32_t func_00237FE0(uint8_t* object)
{
    void* resource = func_0016F170(0x2400, 2);
    func_00149DF0(6.0f, object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0);
    func_00148620(*(uint32_t*)(object + 4));
    func_00148560(*(uint32_t*)(object + 4));
    int32_t angle = func_001319B0();
    int32_t remainder = angle & 0xFFF;
    if (angle < 0 && remainder != 0) remainder -= 0x1000;
    func_00123360(object + 0xA0, (int16_t)remainder);
    func_00124C38(object + 0xA0, object + 0x50);
    void* first = func_0016F170(0x2400, 4);
    void* second = func_0016F170(0x2400, 1);
    func_0027DDD0(object + 0x100, first, second, 0, object + 0x20);
    func_0027DAE0(object + 0x100, 1);
    func_0027DC60(object + 0x100, object + 0x20);
    uint32_t render = *(uint32_t*)(object + 0x310);
    func_0027C990((void*)render, object + 0x50, object + 0x50, 300);
    if (*(uint32_t*)(object + 0x184) == 0) {
        func_0027C8B0((void*)render, *(uint32_t*)(object + 0xE8), 0x0032E680, 1, 0);
    } else {
        func_0027C7F0((void*)render, (uint8_t*)(uintptr_t)(*(uint32_t*)(object + 0x180)) + 0x14, 0x0032E6B0, 1, 0);
    }
    func_0027C720((void*)render, *(uint32_t*)(object + 0xE0), *(uint32_t*)(object + 0xE4));
    func_0027C6F0((void*)render, *(uint32_t*)(object + 0xEC));
    *(uint32_t*)(object + 0x31C) = *(uint32_t*)(object + 0xF0) == 0 ? 0x40800000 : 0x40000000;
    *(uint32_t*)(object + 0x320) = 0;
    *(uint32_t*)(object + 0x32C) = 10;
    *(uint32_t*)(object + 0x3B0) = 0x3F800000;
    func_0013F5A0(0x00237B70);
    func_0013F5B0(0x00237B30, 0x450);
    func_0013F590(0x00237AF0);
    func_0013F570(0x00237AA0);
    return 1;
}
