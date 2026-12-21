#include "ee_vu0_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void* func_0027C1A0(void*);
extern "C" void func_00123EF0(sceVu0FVECTOR, const void*, const void*);
extern "C" void func_00123F20(void*, const void*, const sceVu0FVECTOR);
extern "C" int32_t func_0027DC60(void*, void*);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002ADFB0(void* object)
{
    uint8_t* object_bytes = static_cast<uint8_t*>(object);
    uint8_t* context = static_cast<uint8_t*>(func_0013F470());
    if (func_0027C1A0(object_bytes + 0x100) != 0)
    {
        func_0013F530();
        return 0;
    }

    sceVu0FVECTOR temporary;
    func_00123EF0(temporary, context + 0xF0, context + 0x100);
    func_00123F20(object_bytes + 0x40, object_bytes + 0x40, temporary);
    if (func_0027DC60(object_bytes + 0x80, object_bytes + 0x10) != 0)
        func_0013F530();
    return 0;
}
