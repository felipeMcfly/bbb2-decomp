#include "ee_integer_types.hpp"

extern "C" int32_t func_0013F380(void);
extern "C" void func_0015AD90(int32_t, int32_t);
extern "C" void func_0027DB90(void*);
extern "C" void func_0027C1F0(void*);
extern "C" void func_003103A0(void*);
extern "C" void func_00125B50(uint32_t);

extern "C" void func_0022D180(void* object)
{
    if (func_0013F380() != 0)
    {
        uint8_t* const bytes = static_cast<uint8_t*>(object);
        const int32_t handle = *reinterpret_cast<int32_t*>(bytes + 0x50);
        if (handle != -1)
            func_0015AD90(handle, 0);
        func_0027DB90(bytes + 0x60);
        func_0027C1F0(bytes + 0xE0);
        func_003103A0(bytes + 0x264);
        func_00125B50(*reinterpret_cast<uint32_t*>(bytes + 0x270));
    }
}