#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

#define global_0032D9A0 0x0032D9A0u
extern "C" void func_00220880(void);
#define global_00220830 0x00220830u
#define global_00220820 0x00220820u
#define global_00220810 0x00220810u

extern "C" int func_002208E0(unsigned char* self)
{
    uint32_t* first = reinterpret_cast<uint32_t*>(func_0016F170(0x1000, 0));
    uint32_t* second = reinterpret_cast<uint32_t*>(func_0016F170(0x1000, 1));
    func_0027EC70(first, second, 0xC, self, 0, 0);
    func_0027C990(self + 0x50, self + 0x30, self + 0x30, 300);
    func_0027C8B0(self + 0x50, *reinterpret_cast<uint32_t*>(self + 0x48), global_0032D9A0, 1, 0);
    func_0027C720(self + 0x50, *reinterpret_cast<uint32_t*>(self + 0x40), *reinterpret_cast<uint32_t*>(self + 0x44));
    func_0027C6F0(self + 0x50, *reinterpret_cast<uint32_t*>(self + 0x4C));
    func_00291940(70.0f, 0x270, self + 0x30, 0, 0x80);
    *reinterpret_cast<uint32_t*>(self + 0x1D0) = 10;
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_00220880, 0x00220880u));
    func_0013F5B0(global_00220830, 0x450);
    func_0013F590(global_00220820);
    func_0013F570(global_00220810);
    return 1;
}
