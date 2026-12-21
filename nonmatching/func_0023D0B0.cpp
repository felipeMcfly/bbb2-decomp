#include "ee_leaf_types.hpp"
#include "ee_integer_types.hpp"

extern "C" void func_0024C5B0(void);
extern "C" void func_0012A8F0(int32_t);
extern "C" void* func_002CB040(int32_t);
extern "C" void func_001B7B20(uint16_t, uint32_t, int32_t, int32_t);
extern "C" void func_00234B60(void);
extern "C" void* func_0013EC20(uint32_t, uint16_t);
extern "C" void func_00244C60(void*, int32_t);

extern "C" int32_t func_0023D0B0(void* context)
{
    uint8_t* bytes = static_cast<uint8_t*>(context);
    int32_t state = *reinterpret_cast<int8_t*>(bytes + 4);
    if (state != 1) {
        if (state != 0)
            return 0;
        func_0024C5B0();
        func_0012A8F0(8);
        uint32_t flags = func_002CB040(0) != 0 ? 1u : 0u;
        uint8_t* entry = static_cast<uint8_t*>(func_002CB040(1));
        if (entry != 0 && *reinterpret_cast<int16_t*>(entry + 0xE) >= 0)
            flags |= 2u;
        func_001B7B20(*reinterpret_cast<uint16_t*>(bytes + 0x202), flags, 1, 0);
        *reinterpret_cast<int8_t*>(bytes + 4) = static_cast<int8_t>(state + 1);
    }
    func_00234B60();
    if (func_0013EC20(0xB00u, 0xFFFFu) == 0)
        func_00244C60(context, 10);
    return 0;
}
