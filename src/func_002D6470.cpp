#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void* func_00149BF0(void* base, uint32_t value, uint32_t count);
extern "C" void* func_0016F170(uint32_t size, uint32_t type);
extern "C" void func_0027DDD0(void* object, void* first, void* second,
                                uint32_t flags, void* resource);
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F590(const void* address);
extern "C" void func_0013F570(const void* address);
extern "C" void func_002D6420(void);
extern "C" void func_002D6410(void);
extern "C" void func_002D6400(void);

extern "C" int32_t func_002D6470(void* object)
{
    uint8_t* base = static_cast<uint8_t*>(func_0013F470());
    void* resource = func_00149BF0(base + 0x28C, 0u, 0x15u);
    void* first = func_0016F170(0x100u, 0xEu);
    void* second = func_0016F170(0x100u, 1u);

    func_0027DDD0(object, first, second, 0u, resource);
    func_0013F5A0(reinterpret_cast<const void*>(func_002D6420));
    func_0013F590(reinterpret_cast<const void*>(func_002D6410));
    func_0013F570(reinterpret_cast<const void*>(func_002D6400));
    return 1;
}
