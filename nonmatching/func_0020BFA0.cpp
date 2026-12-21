#include "ee_integer_types.hpp"

extern "C" uint32_t func_0016F170(uint32_t size, uint32_t mode);
extern "C" void func_0027DDD0(void* destination, uint32_t first, uint32_t second,
                                uint32_t flags, void* owner);
extern "C" void func_0027DC60(void* destination, void* owner);
extern "C" void func_0027C990(void* destination, void* source, void* vector, int32_t value);
extern "C" void func_0027C8B0(void* destination, uint32_t key, const void* table,
                                uint32_t mode, uint32_t flags);
extern "C" void func_0027C720(void* destination, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* destination, uint32_t value);
extern "C" void func_001319B0(void);
extern "C" void func_00291940(float value, uint32_t arg1, void* object,
                                uint32_t arg3, uint32_t arg4);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F5B0(const void* callback, uint32_t size);
extern "C" void func_0013F590(const void* callback);
extern "C" void func_0013F570(const void* callback);
extern "C" void func_0020BF00(void);
extern "C" void func_0020BE90(void);
extern "C" void func_0020BE60(void);
extern "C" uint8_t global_0020BEA0[];

extern "C" int32_t func_0020BFA0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    const uint32_t first = func_0016F170(0x800u, 10u);
    const uint32_t second = func_0016F170(0x800u, 1u);
    func_0027DDD0(bytes + 0x50, first, second, 0u, object);
    func_0027DC60(bytes + 0x50, object);
    func_0027C990(bytes + 0xD0, bytes + 0x30, bytes + 0x30, 300);
    func_0027C8B0(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 0x48),
                  reinterpret_cast<const void*>(0x0032D1E0u), 1u, 0u);
    func_0027C720(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 0x40),
                  *reinterpret_cast<uint32_t*>(bytes + 0x44));
    func_0027C6F0(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 0x4C));
    func_001319B0();
    func_00291940(70.0f, 0x194u, bytes + 0x30, 0u, 0x80u);
    *reinterpret_cast<uint32_t*>(bytes + 0x250) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x254) = 0xCu;
    func_0013F5A0(reinterpret_cast<const void*>(&func_0020BF00));
    func_0013F5B0(global_0020BEA0, 0x450u);
    func_0013F590(reinterpret_cast<const void*>(&func_0020BE90));
    func_0013F570(reinterpret_cast<const void*>(&func_0020BE60));
    return 1;
}
