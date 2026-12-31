#include "ee_integer_types.hpp"

extern "C" void* func_0027D5E0(uint32_t size);
extern "C" void* func_0027D5B0(void);
extern "C" void func_0027DDD0(void* object, void* first, void* second,
                               uint32_t flags, void* owner);
extern "C" void func_0027DC60(void* object, void* owner);
extern "C" void func_0027C990(void* object, void* first, void* second,
                               uint32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t source,
                               const void* data, uint32_t count, uint32_t flags);
extern "C" void* func_00159570(void);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void* func_0030C270(void* object, uint32_t index);
extern "C" void func_0027C4D0(void* object, uint32_t value, uint8_t type,
                               const void* data, uint32_t flags);
extern "C" void func_0027C0E0(void* object);
extern "C" void func_00310440(void* object, uint32_t flags, void* source);
extern "C" uint32_t func_00125CB0(uint32_t size);
extern "C" void func_00310410(void* object);
extern "C" void func_0013F5A0(const uint8_t* resource);
extern "C" void func_0013F5B0(const uint8_t* resource, uint32_t size);
extern "C" void func_0013F590(const uint8_t* resource);
extern "C" void func_0013F570(const uint8_t* resource);

extern "C" const uint8_t global_0032DF20[];
extern "C" const uint8_t global_0032DF50[];
extern "C" const uint8_t global_0022CE50[];
extern "C" const uint8_t global_0022CE00[];
extern "C" const uint8_t global_0022CDF0[];
extern "C" const uint8_t global_0022CD80[];

extern "C" int32_t func_0022CFA0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    void* const first = func_0027D5E0(0xC);
    void* const second = func_0027D5B0();
    func_0027DDD0(bytes + 0x50, first, second, 0, object);
    func_0027DC60(bytes + 0x50, object);
    func_0027C990(bytes + 0xD0, bytes + 0x30, bytes + 0x30, 0xFFFFFFFFu);
    func_0027C8B0(bytes + 0xD0, 0, global_0032DF20, 1, 0);
    func_0027C720(bytes + 0xD0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00159570())), 5);
    func_0027C6F0(bytes + 0xD0, 0);
    void* const table = func_0030C270(func_00159570(), 5);
    func_0027C4D0(bytes + 0xD0, 0x40, *(static_cast<uint8_t*>(table) + 0x1A),
                  global_0032DF50, 2);
    func_0027C0E0(bytes + 0xD0);
    func_00310440(bytes + 0x258, 0x8000, bytes + 0x30);
    *reinterpret_cast<uint32_t*>(bytes + 0x264) = func_00125CB0(0x20);
    *reinterpret_cast<uint16_t*>(bytes + 0x268) = 1;
    func_00310410(bytes + 0x258);
    *reinterpret_cast<uint32_t*>(bytes + 0x250) = 0x14;
    *reinterpret_cast<uint32_t*>(bytes + 0x288) = 0x3F800000;

    func_0013F5A0(global_0022CE50);
    func_0013F5B0(global_0022CE00, 0x430);
    func_0013F590(global_0022CDF0);
    func_0013F570(global_0022CD80);
    return 1;
}
