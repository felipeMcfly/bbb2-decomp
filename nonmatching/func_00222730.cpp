#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" uint32_t func_00139850(uint32_t, uint32_t);
extern "C" void func_0029B3C0(float, float, void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

#define global_0032DBF0 0x0032DBF0u
extern "C" void func_00222670(void);
#define global_00222650 0x00222650u
#define global_00222640 0x00222640u
extern "C" void func_00222610(void);

extern "C" int func_00222730(unsigned char* self)
{
    uint32_t handle = func_0016F170(0x1000, 1);
    handle = func_00139850(handle, 1);
    func_0029B3C0(0.5f, 1.0f, self + 0x1F0, 2, handle, 0xC, 1);
    func_0027C990(self + 0x70, self + 0x30, self + 0x40, 10);
    func_0027C8B0(self + 0x70, *reinterpret_cast<uint32_t*>(self + 0x68), global_0032DBF0, 1, 0);
    func_0027C720(self + 0x70, *reinterpret_cast<uint32_t*>(self + 0x60), *reinterpret_cast<uint32_t*>(self + 0x64));
    func_0027C6F0(self + 0x70, *reinterpret_cast<uint32_t*>(self + 0x6C));
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_00222670, 0x00222670u));
    func_0013F5B0(global_00222650, 0x450);
    func_0013F590(global_00222640);
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(&func_00222610, 0x00222610u));
    return 1;
}
