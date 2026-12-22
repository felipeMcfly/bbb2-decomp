#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

#define global_0032C5A0 0x0032C5A0u
#define global_001EED10 0x001EED10u
#define global_001EED00 0x001EED00u
extern "C" void func_001EECD0(void);
extern "C" void func_001EED30(void);

extern "C" int func_001EEDD0(unsigned char* self)
{
    uint32_t* first = reinterpret_cast<uint32_t*>(func_0016F170(0x200, 8));
    uint32_t* second = reinterpret_cast<uint32_t*>(func_0016F170(0x200, 1));
    func_0027DDD0(self + 0x50, first, second, 0, self);
    func_0027DC60(self + 0x50, self);
    func_0027C990(self + 0xD0, self + 0x30, self + 0x30, 300);
    func_0027C8B0(self + 0xD0, *reinterpret_cast<uint32_t*>(self + 0x48), global_0032C5A0, 2, 0);
    func_0027C720(self + 0xD0, *reinterpret_cast<uint32_t*>(self + 0x40), *reinterpret_cast<uint32_t*>(self + 0x44));
    func_0027C6F0(self + 0xD0, *reinterpret_cast<uint32_t*>(self + 0x4C));
    func_00291940(70.0f, 0xE4, self + 0x30, 0, 0x80);
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_001EED30, 0x001EED30u));
    func_0013F5B0(global_001EED10, 0x450);
    func_0013F590(global_001EED00);
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(&func_001EECD0, 0x001EECD0u));
    return 1;
}
