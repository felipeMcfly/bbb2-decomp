#include "ee_integer_types.hpp"

extern "C" void func_0013F530(void);

extern "C" int func_0022F640(uint8_t* object)
{
    uint32_t count = *reinterpret_cast<uint32_t*>(object + 0x48) + 1;
    *reinterpret_cast<uint32_t*>(object + 0x48) = count;
    if (static_cast<int32_t>(*reinterpret_cast<uint32_t*>(object + 0x44) << 1) <
        static_cast<int32_t>(count))
        func_0013F530();
    return 0;
}
