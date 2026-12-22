#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" void func_00222960(void);
#define global_00222950 0x00222950u
#define global_00222940 0x00222940u
#define global_00222930 0x00222930u

extern "C" int func_00222A70(uint32_t* self)
{
    uint32_t* first = reinterpret_cast<uint32_t*>(func_0016F170(0x1000, 0x15));
    uint32_t* second = reinterpret_cast<uint32_t*>(func_0016F170(0x1000, 1));
    func_0027DDD0(reinterpret_cast<unsigned char*>(self) + 0x50, first, second, 0, self);
    func_0027DC60(reinterpret_cast<unsigned char*>(self) + 0x50, self);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(self) + 0xD0) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(self) + 0xD4) = 0x3F800000;
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(&func_00222960, 0x00222960u));
    func_0013F5B0(global_00222950, 0x450);
    func_0013F590(global_00222940);
    func_0013F570(global_00222930);
    return 1;
}
