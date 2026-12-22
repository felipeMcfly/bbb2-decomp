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
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

#define global_0032DC20 0x0032DC20u
#define global_00222E80 0x00222E80u
#define global_00222E70 0x00222E70u
extern "C" void func_00222EC0(void);
extern "C" void func_00222E40(void);

extern "C" int func_00223300(unsigned char* self)
{
    uint32_t resource = func_0016F170(0x1000, 0x16);
    func_00149DF0(6.0f, self, resource, 0);
    func_00148620(*reinterpret_cast<uint32_t*>(self + 4));
    func_00148560(*reinterpret_cast<uint32_t*>(self + 4));
    func_0027C990(self + 0xB0, self + 0x50, self + 0x50, 300);
    func_0027C8B0(self + 0xB0, *reinterpret_cast<uint32_t*>(self + 0xA8), global_0032DC20, 1, 0);
    func_0027C720(self + 0xB0, *reinterpret_cast<uint32_t*>(self + 0xA0), *reinterpret_cast<uint32_t*>(self + 0xA4));
    func_0027C6F0(self + 0xB0, *reinterpret_cast<uint32_t*>(self + 0xAC));
    func_00291940(70.0f, 0x276, self + 0x50, 0, 0x80);
    *reinterpret_cast<uint32_t*>(self + 0x23C) = 0x40200000;
    *reinterpret_cast<uint32_t*>(self + 0x240) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x24C) = 0;
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_00222EC0, 0x00222EC0u));
    func_0013F5B0(global_00222E80, 0x450);
    func_0013F590(global_00222E70);
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(&func_00222E40, 0x00222E40u));
    return 1;
}
