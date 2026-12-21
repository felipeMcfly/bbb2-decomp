#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, int32_t, uint8_t, const void*, int32_t);
extern "C" void func_0027C430(void*, const void*, void*);
extern "C" int32_t func_001EF510(void*);
extern "C" void func_0013F5A0(int32_t (*)(void*));
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_0032C600[];
extern "C" const uint8_t global_0032C630[];
extern "C" const uint8_t global_001EF470[];
extern "C" const uint8_t global_001EF4C0[];
extern "C" const uint8_t global_001EF460[];
extern "C" const uint8_t global_001EF430[];

extern "C" int32_t func_001EF640(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    void* const allocation_a = func_0016F170(0x2B00u, 10u);
    void* const allocation_b = func_0016F170(0x2B00u, 1u);
    void* record;

    func_0027DDD0(bytes + 0x60, allocation_a, allocation_b, 0, object);
    func_0027DC60(bytes + 0x60, object);
    func_0027C990(bytes + 0xE0, bytes + 0x30, bytes + 0x30, 300);
    func_0027C8B0(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0x4C),
                  global_0032C600, 1, 0);
    func_0027C720(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0x40),
                  *reinterpret_cast<uint32_t*>(bytes + 0x44));
    func_0027C6F0(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0x50));
    record = func_0030C270(*reinterpret_cast<uint32_t*>(bytes + 0x40),
                           *reinterpret_cast<uint32_t*>(bytes + 0x44));
    func_0027C4D0(bytes + 0xE0, 0, *(static_cast<uint8_t*>(record) + 0x1A),
                  global_0032C630, 2);
    func_0027C430(bytes + 0xE0, global_001EF470, object);
    *reinterpret_cast<uint32_t*>(bytes + 0x264) = 0;
    func_0013F5A0(func_001EF510);
    func_0013F5B0(global_001EF4C0, 0x450u);
    func_0013F590(global_001EF460);
    func_0013F570(global_001EF430);
    return 1;
}
