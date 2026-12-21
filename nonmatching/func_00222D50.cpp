#include "ee_integer_types.hpp"

extern "C" uint32_t func_0016F170(uint32_t size, uint32_t zero_or_one);
extern "C" void func_0027EC70(uint32_t destination, uint32_t source, uint32_t count,
                               uint32_t zero, uint32_t value, uint32_t zero2);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F5B0(uint32_t address, uint32_t size);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);

extern "C" int32_t func_00222D50(const uint32_t* object)
{
    const uint32_t first = func_0016F170(0x1000u, 0);
    const uint32_t second = func_0016F170(0x1000u, 1);
    func_0027EC70(first, second, 0x10u, 0, *object, 0);
    func_0013F5A0(0x00222C00u);
    func_0013F5B0(0x00222BF0u, 0x450u);
    func_0013F590(0x00222BE0u);
    func_0013F570(0x00222BD0u);
    return 1;
}