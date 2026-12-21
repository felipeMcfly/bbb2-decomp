#include "game_leaf_task_record.hpp"
extern "C" uint32_t func_0024B7F0(void);
extern "C" GameLeafTaskRecord* func_002CB1D0(int32_t);
extern "C" bool func_0023B930(void)
{
    uint32_t mode=func_0024B7F0();
    GameLeafTaskRecord* first=func_002CB1D0(0);
    bool ready0=first!=0&&(first->flags_48F&0x20)==0&&first->value_0E2<=first->value_01A;
    if(mode==0) { if(ready0) return true; GameLeafTaskRecord* second=func_002CB1D0(1); return second!=0&&(second->flags_48F&0x20)==0&&second->value_0E2<=second->value_01A; }
    GameLeafTaskRecord* second=func_002CB1D0(1);
    bool ready1=second!=0&&(second->flags_48F&0x20)==0&&second->value_0E2<=second->value_01A;
    return ready0||ready1;
}
