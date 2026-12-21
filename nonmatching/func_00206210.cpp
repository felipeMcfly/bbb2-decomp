#include "ee_integer_types.hpp"

extern "C" int32_t func_00245A10(uint32_t value);
extern "C" uint8_t func_002459A0(uint32_t value);
extern "C" void func_0013F530(void);
extern "C" void func_0013F5A0(uintptr_t address);
extern "C" void func_00206280(void* state);

extern "C" int32_t func_00206210(void* state)
{
    uint32_t value = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(state) + 0x0C);
    if (func_00245A10(value) == 0) {
        func_0013F530();
        return 0;
    }
    if (func_002459A0(value) == 0) {
        func_0013F5A0(reinterpret_cast<uintptr_t>(&func_00206280));
        return 1;
    }
    return 0;
}
