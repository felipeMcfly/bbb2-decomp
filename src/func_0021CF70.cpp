#include "ee_integer_types.hpp"

extern "C" void func_001241C8(void*);
extern "C" uint32_t func_001BEAE0(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" unsigned char global_0021CEC0[];
extern "C" unsigned char global_0021CEB0[];
extern "C" unsigned char global_0021CE70[];
extern "C" unsigned char global_0021CE60[];

extern "C" int32_t func_0021CF70(void* context)
{
    unsigned char local_state[64];
    func_001241C8(local_state);
    void* first = reinterpret_cast<void*>(static_cast<uintptr_t>(func_001BEAE0(0x11u, 0u)));
    void* second = reinterpret_cast<void*>(static_cast<uintptr_t>(func_001BEAE0(0x11u, 1u)));
    func_0027DDD0(context, first, second, 0u, local_state);
    func_0013F5A0(global_0021CEC0);
    func_0013F5B0(global_0021CEB0, 0x430u);
    func_0013F590(global_0021CE70);
    func_0013F570(global_0021CE60);
    return 1;
}