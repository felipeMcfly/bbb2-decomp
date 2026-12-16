#include "ee_leaf_types.hpp"

extern "C" void func_00123238(void*, int32_t);
extern "C" void func_00124C38(void*, const void*);

extern "C" void func_00234B00(const void* value, int16_t amount)
{
    GameContextWide* const context = BLEACH_GAME_CONTEXT_00340904;
    if (context != 0)
    {
        uint8_t* const queue = reinterpret_cast<uint8_t*>(context) + 0x170;
        func_00123238(queue, -static_cast<int32_t>(amount));
        func_00124C38(queue, value);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(context) + 0x1B0) = 1;
    }
}
