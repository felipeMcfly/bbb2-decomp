#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

#define global_0032D280 0x0032D280u
extern "C" uint32_t func_0020D830(int);
extern "C" void func_0020D7D0(void);
#define global_0020D7C0 0x0020D7C0u
#define global_0020D7B0 0x0020D7B0u

extern "C" int func_0020D890(unsigned char* self)
{
    func_0027C990(self + 0x50, self + 0x30, self + 0x30, 300);
    func_0027C8B0(self + 0x50, *reinterpret_cast<uint32_t*>(self + 0x48), global_0032D280, 1, 0);
    func_0027C720(self + 0x50, *reinterpret_cast<uint32_t*>(self + 0x40), *reinterpret_cast<uint32_t*>(self + 0x44));
    func_0027C6F0(self + 0x50, *reinterpret_cast<uint32_t*>(self + 0x4C));
    uint32_t* first = reinterpret_cast<uint32_t*>(func_0016F170(0x2A00, 0x10));
    uint32_t* second = reinterpret_cast<uint32_t*>(func_0016F170(0x2A00, 1));
    func_0027EC70(first, second, 0, self, 0, 0);
    func_00291940(70.0f, 0x362, self + 0x30, 0, 0x80);
    *reinterpret_cast<uint32_t*>(self + 0x1D0) = 0x10;
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_0020D830, 0x0020D830u));
    func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(&func_0020D7D0, 0x0020D7D0u), 0x450);
    func_0013F590(global_0020D7C0);
    func_0013F570(global_0020D7B0);
    return 1;
}
