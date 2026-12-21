#include "game_leaf_record_257b.hpp"
extern "C" uint32_t func_0024B7F0(void);
extern "C" GameLeafObject2581C0* func_002CB1D0(int32_t);
extern "C" bool func_0023B7E0(void)
{
    uint32_t mode=func_0024B7F0();
    GameLeafObject2581C0* first=func_002CB1D0(0);
    bool ready0=first!=0&&(first->flags_48F&0x20)==0&&first->value_E4<=first->value_1C;
    if(mode==0) { if(ready0) return true; GameLeafObject2581C0* second=func_002CB1D0(1); return second!=0&&(second->flags_48F&0x20)==0&&second->value_E4<=second->value_1C; }
    GameLeafObject2581C0* second=func_002CB1D0(1);
    bool ready1=second!=0&&(second->flags_48F&0x20)==0&&second->value_E4<=second->value_1C;
    return ready0||ready1;
}
