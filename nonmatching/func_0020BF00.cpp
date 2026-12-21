#include "ee_vu0_types.hpp"

extern "C" int32_t func_00245A10(uint32_t handle);
extern "C" int32_t func_0027C1A0(void* object);
extern "C" int32_t func_0027DC60(void* subobject, void* owner);
extern "C" void func_0013F4A0(uint32_t event, uint32_t value);
extern "C" void func_0013F530(void);

extern "C" int32_t func_0020BF00(uint8_t* self)
{
    const uint32_t handle = *reinterpret_cast<uint32_t*>(self + 0x4C);
    if (func_00245A10(handle) == 0) {
        func_0013F4A0(0x304u, 0xFFFFu);
        func_0013F4A0(0x308u, 0xFFFFu);
        func_0013F530();
        return 0;
    }

    if (func_0027C1A0(self + 0xD0) != 0) {
        func_0013F530();
        return 0;
    }

    if (func_0027DC60(self + 0x50, self) != 0) {
        func_0013F530();
    }
    return 0;
}
