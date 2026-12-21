#include "ee_vu0_types.hpp"

extern "C" float func_0030C0D0(void* object);
extern "C" void func_00123408(float angle, sceVu0FVECTOR output);
extern "C" void func_00124C38(const void* source, void* destination);
extern "C" void* func_0016F170(uint32_t size, int32_t mode);
extern "C" void func_0027DDD0(void* object, void* first, void* second, int32_t enabled, void* context);
extern "C" void func_0027DA40(void* object, int32_t enabled);
extern "C" void func_0027DA00(void* object, int32_t slot, void* first, void* second);
extern "C" void func_0027C990(void* object, const void* first, const void* second, int32_t duration);
extern "C" void func_0027C980(void* object, uint32_t text, int32_t enabled);
extern "C" void func_0027C8B0(void* object, uint32_t value, uint32_t text, int32_t enabled, int32_t extra);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" uint8_t* func_0030C270(uint32_t first, uint32_t second);
extern "C" void func_0027C4D0(void* object, uint32_t value, uint8_t mode, uint32_t text, int32_t enabled);
extern "C" void func_0013F5A0(uint32_t resource);
extern "C" void func_0013F5B0(uint32_t resource, int32_t size);
extern "C" void func_0013F590(uint32_t resource);
extern "C" void func_0013F570(uint32_t resource);

extern "C" int32_t func_00292E30(uint8_t* object)
{
    sceVu0FVECTOR temporary;
    func_00123408(func_0030C0D0(object + 0x20), temporary);
    func_00124C38(temporary, object);
    if (object[0x251] != 0) {
        void* first = func_0016F170(0x100, 5);
        void* second = func_0016F170(0x100, 1);
        func_0027DDD0(object + 0x50, first, second, 1, temporary);
        *(uint32_t*)(object + 0x3C) = 0x3F800000;
    } else {
        void* first = func_0016F170(0x100, 5);
        void* second = func_0016F170(0x100, 1);
        func_0027DDD0(object + 0x50, first, second, 0, temporary);
        *(uint32_t*)(object + 0x3C) = 0x40400000;
    }
    func_0027DA40(object + 0x50, 1);
    void* first = func_0016F170(0x100, 0);
    void* second = func_0016F170(0x100, 1);
    func_0027DA00(object + 0x50, 0, first, second);
    func_0027C990(object + 0xD0, object, object + 0x10, 0x96);
    func_0027C980(object + 0xD0, 0x00330270, 1);
    func_0027C8B0(object + 0xD0, *(uint32_t*)(object + 0x38), 0x00330290, 1, 0);
    func_0027C720(object + 0xD0, *(uint32_t*)(object + 0x30), *(uint32_t*)(object + 0x34));
    func_0027C6F0(object + 0xD0, *(uint32_t*)(object + 0x40));
    uint8_t mode = func_0030C270(*(uint32_t*)(object + 0x30), *(uint32_t*)(object + 0x34))[0x1A];
    func_0027C4D0(object + 0xD0, *(uint32_t*)(object + 0x38), mode, 0x003302C0, 1);
    func_0013F5A0(0x00292C80);
    func_0013F5B0(0x00292BD0, 0x450);
    func_0013F590(0x00292BC0);
    func_0013F570(0x00292B90);
    return 1;
}
