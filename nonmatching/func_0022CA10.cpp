#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern unsigned char global_0022C8E0[];
extern "C" uint32_t func_0013F9F0(uint32_t,...);
extern volatile uint32_t global_0034034C;
extern volatile uint32_t global_00340968;
extern uint32_t global_00388F60[];
extern "C" uint32_t func_0022CA10(uint32_t* words,uint32_t value)
{
    uint32_t* p=reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_0022C8E0, 0x0022C8E0u),0x260,0x220,0x204,0x1000,0));
    if (p==0) return 0;
    for (int i=0;i<8;i++) p[i]=words[i];
    p[0x40/4]=value;
    uint32_t id=global_0034034C+1; global_0034034C=id;
    if (id==0) { id=1; global_0034034C=id; }
    p[0x4C/4]=id;
    uint32_t slot=global_00340968;
    global_00388F60[slot]=id; p[0x50/4]=slot;
    slot++; global_00340968=(slot<3)?slot:0;
    return bleach::pc::ee_address(p);
}
