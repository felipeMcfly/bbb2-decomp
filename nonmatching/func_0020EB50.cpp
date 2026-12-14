#include "ee_game_addresses.hpp"
extern "C" void* func_0013F9F0(const char*, int, int, int, int, int);
extern "C" void func_001B1D80(void);
extern "C" void func_001B1D40(void);
extern "C" volatile unsigned char global_003408EC;
extern "C" volatile unsigned char global_003408F0;
extern "C" void func_0020EB50(unsigned int a0,unsigned int a1,int index,int optional)
{
    if(global_003408EC || index<0 || index>=4)return;
    void* item;
    if(optional){item=func_0013F9F0(reinterpret_cast<const char*>(EE_TASK_ENTRY_0020E8E0),0x10,a0&0xFFFF,a1&0xFFFF,0,6);}
    else {item=func_0013F9F0(reinterpret_cast<const char*>(EE_TASK_ENTRY_0020E8E0),0x10,a0&0xFFFF,a1&0xFFFF,0,0);}
    if(!item)return;
    *reinterpret_cast<int*>(static_cast<unsigned char*>(item)+4)=index;
    global_003408EC=1;global_003408F0=0;
    if(index==3 || index==2)func_001B1D40();
    else if(index==1 || index==0)func_001B1D80();
}
