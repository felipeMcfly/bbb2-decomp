#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002211A0(void);

extern "C" void func_00221350(uint32_t p1, uint32_t p2, uint32_t* p3, uint32_t* p4, uint32_t* p5)
{
    uint32_t* object = reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(&func_002211A0, 0x002211A0u), 0x920, 0x240, 0x309, 2, 6));
    if (object != 0) {
        object[0] = p1;
        object[1] = p2;
        object[2] = bleach::pc::ee_address(p3);
        *p3 = 1;
        object[3] = bleach::pc::ee_address(p4);
        ++*p4;
        object[4] = bleach::pc::ee_address(p5);
        *p5 = 0;
    }
}
