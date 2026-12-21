#include "ee_integer_types.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" void* func_0016F170(uint32_t size, uint32_t index);
extern "C" void func_0027EC70(void* first, void* second, uint32_t count,
                                void* data, void* owner, uint32_t flags);
extern "C" void func_0027DDD0(void* object, void* first, void* second,
                               uint32_t flags, void* owner);
extern "C" void func_0027DC60(void* object, void* owner);
extern "C" void func_0027C990(void* object, void* first, void* second,
                               uint32_t duration);
extern "C" void func_0027C7F0(void* object, void* source, const void* data,
                               uint32_t count, uint32_t flags);
extern "C" void func_0027C720(void* object, uint32_t value, uint32_t flags);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0030E630(void* object);
extern "C" void func_00290C90(void* object, void* source, uint32_t value);
extern "C" void func_0013F5A0(const uint8_t* resource);
extern "C" void func_0013F5B0(const uint8_t* resource, uint32_t size);
extern "C" void func_0013F590(const uint8_t* resource);
extern "C" void func_0013F570(const uint8_t* resource);

extern "C" const uint8_t global_0032C9E0[];
extern "C" const uint8_t global_001F5D10[];
extern "C" const uint8_t global_001F5C40[];
extern "C" const uint8_t global_001F5C30[];
extern "C" const uint8_t global_001F5C00[];

extern "C" int32_t func_001F5F80(void* object)
{
    uint8_t* const context = func_0013F470();
    void* const first = func_0016F170(0x2500, 0);
    void* second = func_0016F170(0x2500, 1);
    uint8_t* const bytes = static_cast<uint8_t*>(object);

    func_0027EC70(first, second, 5, 0, bytes + 0x270, 0);
    void* const shared = func_0016F170(0x2500, 6);
    second = func_0016F170(0x2500, 1);
    func_0027DDD0(bytes + 0x50, shared, second, 0, bytes + 0x10);
    func_0027DC60(bytes + 0x50, bytes + 0x10);

    uint32_t resource = *reinterpret_cast<uint32_t*>(bytes);
    func_0027C990(bytes + 0xE0, bytes + 0x40,
                  reinterpret_cast<void*>(static_cast<uintptr_t>(resource + 0xF0)), 300);
    resource = *reinterpret_cast<uint32_t*>(bytes);
    func_0027C7F0(bytes + 0xE0,
                  reinterpret_cast<void*>(static_cast<uintptr_t>(resource + 0x580)),
                  global_0032C9E0, 4, 0);
    resource = *reinterpret_cast<uint32_t*>(bytes);
    func_0027C720(bytes + 0xE0,
                  *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(resource + 0x2E0)),
                  *reinterpret_cast<uint32_t*>(bytes + 4));
    func_0027C6F0(bytes + 0xE0,
                  *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(resource + 8)));
    func_0030E630(bytes + 0xF4);
    func_00290C90(bytes + 0x2B0, bytes + 0xF4,
                  *reinterpret_cast<uint32_t*>(context + 0xDC));

    func_0013F5A0(global_001F5D10);
    func_0013F5B0(global_001F5C40, 0x450);
    func_0013F590(global_001F5C30);
    func_0013F570(global_001F5C00);
    return 1;
}
