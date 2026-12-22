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

#define global_0032BEB0 0x0032BEB0u
extern "C" uint32_t func_001E03A0(uint32_t);
#define global_001E0330 0x001E0330u
#define global_001E0320 0x001E0320u
extern "C" void func_001E0340(void);

extern "C" int func_001E0400(unsigned char* self)
{
    uint32_t* first = reinterpret_cast<uint32_t*>(func_0016F170(0x1500, 0x15));
    uint32_t* second = reinterpret_cast<uint32_t*>(func_0016F170(0x1500, 1));
    func_0027EC70(first, second, 0, self, 0, 0);
    func_0027C990(self + 0x50, self + 0x30, self + 0x30, 300);
    func_0027C8B0(self + 0x50, *reinterpret_cast<uint32_t*>(self + 0x48), global_0032BEB0, 1, 0);
    func_0027C720(self + 0x50, *reinterpret_cast<uint32_t*>(self + 0x40), *reinterpret_cast<uint32_t*>(self + 0x44));
    func_0027C6F0(self + 0x50, *reinterpret_cast<uint32_t*>(self + 0x4C));
    *reinterpret_cast<uint32_t*>(self + 0x1D0) = 8;
    func_00291940(70.0f, 0x2FB, self + 0x30, 0, 0x80);
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_001E03A0, 0x001E03A0u));
    func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(&func_001E0340, 0x001E0340u), 0x450);
    func_0013F590(global_001E0330);
    func_0013F570(global_001E0320);
    return 1;
}
