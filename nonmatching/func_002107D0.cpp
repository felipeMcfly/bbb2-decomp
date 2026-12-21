#include "ee_integer_types.hpp"

extern "C" uint8_t global_00210650[];
extern "C" uint8_t global_00210550[];
extern "C" uint8_t global_00210540[];
extern "C" uint8_t global_00210510[];
extern "C" uint8_t global_0032D530[];

extern "C" void *func_002CB350(uint32_t key);
extern "C" void *func_0016F170(uint32_t size, int32_t mode);
extern "C" void func_0027DDD0(void *destination, void *first_resource,
                               void *second_resource, int32_t flags,
                               void *owner);
extern "C" void func_0027DC60(void *destination, void *owner);
extern "C" void func_0027C990(void *destination, void *first, void *second,
                               int32_t duration);
extern "C" void func_0027C7F0(void *destination, uint32_t value,
                              const void *table, int32_t count,
                              int32_t flags);
extern "C" void func_0027C720(void *destination, uint32_t first,
                              uint32_t second);
extern "C" void func_0027C6F0(void *destination, uint32_t value);
extern "C" void func_0030E630(void *destination);
extern "C" void func_00290C90(void *destination, void *source,
                              uint32_t value);
extern "C" void func_0013F5A0(const void *name);
extern "C" void func_0013F5B0(const void *name, int32_t size);
extern "C" void func_0013F590(const void *name);
extern "C" void func_0013F570(const void *name);
extern "C" void func_0013F530(void);

extern "C" bool func_002107D0(uint8_t *object)
{
    void *resource = func_002CB350(*(uint32_t *)(object + 0x4C));

    if (resource == 0) {
        func_0013F530();
        return false;
    }

    {
        void *first = func_0016F170(0x2500, 7);
        void *second = func_0016F170(0x2500, 0);
        func_0027DDD0(object + 0x50, first, second, 0, object);
    }
    func_0027DC60(object + 0x50, object);
    func_0027C990(object + 0xE0, object + 0x30, object + 0x30, 300);
    func_0027C7F0(object + 0xE0, *(uint32_t *)(object + 0x260),
                  global_0032D530, 3, 0);
    func_0027C720(object + 0xE0, *(uint32_t *)(object + 0x40),
                  *(uint32_t *)(object + 0x44));
    func_0027C6F0(object + 0xE0, *(uint32_t *)(object + 0x4C));
    func_0030E630(object + 0xF4);
    func_00290C90(object + 0x270, object + 0xF4,
                  *(uint32_t *)((uint8_t *)resource + 0xDC));
    func_0013F5A0(global_00210650);
    func_0013F5B0(global_00210550, 0x450);
    func_0013F590(global_00210540);
    func_0013F570(global_00210510);
    return true;
}
