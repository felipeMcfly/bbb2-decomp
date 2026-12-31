#include "ee_integer_types.hpp"

extern "C" void* func_00156050(void);
extern "C" void* func_00156FA0(void*, int);
extern "C" void* func_00156E90(void*, int, int);
extern "C" void func_0021D100(void*);
extern "C" uint32_t func_00152180(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* func_001ABCA0(void);
extern "C" void* func_00137D70(void*);
extern "C" void func_00152A60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00152680(uint32_t, uint32_t);
extern "C" int32_t func_00152690(uint32_t);
extern "C" int32_t func_00152700(uint32_t);
extern "C" void func_00152780(uint32_t, int32_t, int32_t);
extern "C" void func_00152420(uint32_t, int32_t);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_0021D1B0[];
extern const char global_0021D170[];
extern const char global_0021D140[];

extern "C" int func_0021D290(void* state)
{
    unsigned char* p = static_cast<unsigned char*>(state);
    void* device = *reinterpret_cast<void**>(p);
    func_00156050();
    func_00156FA0(device, 0);
    func_00156E90(device, 0, 0);
    func_0021D100(p + 8);
    func_00152180(*reinterpret_cast<const uint32_t*>(p), 0, 0, 1, 0, 0);
    *reinterpret_cast<void**>(p + 4) = func_001ABCA0();
    void* stream = func_00137D70(*reinterpret_cast<void**>(p + 4));
    func_00152A60(*reinterpret_cast<const uint32_t*>(p + 4),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(stream)),
        *reinterpret_cast<int*>(p + 0xC), 0xC8D, 0x14, 0x14);
    func_00152680(*reinterpret_cast<const uint32_t*>(p + 4), 0x2000);
    int size = func_00152690(*reinterpret_cast<const uint32_t*>(p + 4));
    int first_argument = (-size * 5) << 1;
    int first = func_00152700(*reinterpret_cast<const uint32_t*>(p + 4));
    int second_argument = (-first * 5) << 1;
    func_00152780(*reinterpret_cast<const uint32_t*>(p + 4), first_argument, second_argument);
    func_00152420(*reinterpret_cast<const uint32_t*>(p + 4), 0);
    func_0013F5A0(global_0021D1B0);
    func_0013F590(global_0021D170);
    func_0013F570(global_0021D140);
    return 1;
}
