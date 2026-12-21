#include "ee_integer_types.hpp"

extern "C" uint8_t global_0022C640[];
extern "C" uint8_t global_0022C630[];
extern "C" uint8_t global_0022C620[];
extern "C" uint8_t global_0022C5C0[];
extern "C" uint8_t global_0032DED0[];

extern "C" void *func_0027D5B0(void);
extern "C" void *func_00139850(void *object, int32_t mode);
extern "C" void func_0014B3B0(void *destination, void *source, int32_t size);
extern "C" void func_0027C990(void *destination, void *first, void *second,
                               int32_t duration);
extern "C" void *func_00159570(void);
extern "C" uint8_t *func_0030C270(void *object, int32_t mode);
extern "C" void func_0027C4D0(void *object, int32_t count, uint8_t value,
                               const void *table, int32_t flags);
extern "C" void func_00310440(void *destination, uint32_t flags, void *source);
extern "C" int32_t func_00125CB0(int32_t size);
extern "C" void func_00310410(void *object);
extern "C" void func_0013F5A0(const void *name);
extern "C" void func_0013F5B0(const void *name, int32_t size);
extern "C" void func_0013F590(const void *name);
extern "C" void func_0013F570(const void *name);

extern "C" int32_t func_0022C8E0(uint8_t *object)
{
    void *resource = func_00139850(func_0027D5B0(), 1);
    func_0014B3B0(object + 0x60, resource, 0x28);

    *(uint32_t *)(object + 0x7C) = 0x40A00000;
    *(uint32_t *)(object + 0x80) = 0x40A00000;
    *(uint32_t *)(object + 0x90) = 0;
    *(uint32_t *)(object + 0x94) = 0xC0400000;
    *(uint32_t *)(object + 0x98) = 0x40400000;
    *(uint32_t *)(object + 0x60) = *(uint32_t *)(object + 0x30);
    *(uint32_t *)(object + 0x64) = *(uint32_t *)(object + 0x34);
    *(uint32_t *)(object + 0x68) = *(uint32_t *)(object + 0x38);
    *(uint32_t *)(object + 0x6C) = *(uint32_t *)(object + 0x3C);
    func_0027C990(object + 0xA0, object + 0x30, object + 0x30, -1);

    resource = func_00159570();
    {
        uint8_t *entry = func_0030C270(resource, 1);
        func_0027C4D0(object + 0xA0, 0x40, entry[0x1A],
                      global_0032DED0, 1);
    }

    func_00310440(object + 0x228, 0x8000, object + 0x30);
    *(uint32_t *)(object + 0x234) = (uint32_t)func_00125CB0(0x20);
    *(uint16_t *)(object + 0x238) = 1;
    func_00310410(object + 0x228);
    *(uint32_t *)(object + 0x48) = 0x3C;
    func_0013F5A0(global_0022C640);
    func_0013F5B0(global_0022C630, 0x430);
    func_0013F590(global_0022C620);
    func_0013F570(global_0022C5C0);
    return 1;
}
