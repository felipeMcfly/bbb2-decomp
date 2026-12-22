#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_00148560(uint32_t);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

#define global_0032DBC0 0x0032DBC0u
extern "C" void func_00221C50(void);
#define global_00221C10 0x00221C10u
#define global_00221C00 0x00221C00u
extern "C" void func_00221BD0(void);

extern "C" int func_002220D0(unsigned char* self)
{
    uint32_t resource = func_0016F170(0x1000, 0x18);
    func_00149DF0(6.0f, self, resource, 0);
    func_00148620(*reinterpret_cast<uint32_t*>(self + 4));
    func_00148560(*reinterpret_cast<uint32_t*>(self + 4));
    func_0027C990(self + 0xE0, self + 0x50, self + 0x50, 300);
    func_0027C8B0(self + 0xE0, *reinterpret_cast<uint32_t*>(self + 0xC8), global_0032DBC0, 1, 0);
    func_0027C720(self + 0xE0, *reinterpret_cast<uint32_t*>(self + 0xC0), *reinterpret_cast<uint32_t*>(self + 0xC4));
    func_0027C6F0(self + 0xE0, *reinterpret_cast<uint32_t*>(self + 0xCC));
    *reinterpret_cast<uint32_t*>(self + 0x26C) = 0x40200000;
    *reinterpret_cast<uint32_t*>(self + 0x270) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x27C) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x300) = 0x3F800000;
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_00221C50, 0x00221C50u));
    func_0013F5B0(global_00221C10, 0x450);
    func_0013F590(global_00221C00);
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(&func_00221BD0, 0x00221BD0u));
    return 1;
}
