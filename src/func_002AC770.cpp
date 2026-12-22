#include "game_leaf_record_2ac.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_00124180(float, float, float);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F570(const void*);
extern "C" void func_002AC6A0(void);
extern "C" void func_002AC690(void);

extern "C" uint32_t func_002AC770(GameLeafObject2AC770* param_1)
{
    if (param_1->flags_46 != 0) {
        func_00124180(1.5f, 1.5f, 1.5f);
    }
    func_0013F5A0(reinterpret_cast<const void*>(BLEACH_EE_SYMBOL_ADDRESS(&func_002AC6A0, 0x002AC6A0u)));
    func_0013F570(reinterpret_cast<const void*>(BLEACH_EE_SYMBOL_ADDRESS(&func_002AC690, 0x002AC690u)));
    return 1;
}