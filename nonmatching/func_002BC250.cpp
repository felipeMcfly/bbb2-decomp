#include "game_leaf_counters_b.hpp"

extern "C" GameLeafCounter2B8* func_002CB4E0(uint32_t);
extern "C" void func_002B8C10(GameLeafCounter2B8*);
extern "C" void func_0027C1F0(void*);

extern "C" void func_002BC250(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    GameLeafCounter2B8* const member = func_002CB4E0(
        *reinterpret_cast<const uint32_t*>(bytes + 0x40));
    if (member != 0)
        func_002B8C10(member);
    func_0027C1F0(bytes + 0x50);
}
