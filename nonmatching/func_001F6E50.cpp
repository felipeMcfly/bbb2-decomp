#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, int32_t, void*, int32_t, int32_t);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(int32_t (*)(void*));
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" int32_t func_001F6B20(void*);
extern "C" const uint8_t global_001F6AE0[];
extern "C" const uint8_t global_001F6AD0[];
extern "C" const uint8_t global_001F6AA0[];
extern "C" const uint8_t global_0032CBC0[];

extern "C" int32_t func_001F6E50(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    const int32_t enabled = *reinterpret_cast<uint32_t*>(bytes + 0x50) != 0;
    void* const allocation_a = func_0016F170(0x2B00u, 9u);
    void* const allocation_b = func_0016F170(0x2B00u, 1u);

    func_0027EC70(allocation_a, allocation_b, enabled, object, 0, 0);
    func_0027C990(bytes + 0xE0, bytes + 0x30, bytes + 0x30, 300);
    func_0027C8B0(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0x48),
                  global_0032CBC0, 9, 0);
    func_0027C720(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0x40),
                  *reinterpret_cast<uint32_t*>(bytes + 0x44));
    func_0027C6F0(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0x4C));
    func_0013F5A0(func_001F6B20);
    func_0013F5B0(global_001F6AE0, 0x450u);
    func_0013F590(global_001F6AD0);
    func_0013F570(global_001F6AA0);
    return 1;
}
