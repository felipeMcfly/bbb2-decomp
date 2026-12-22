#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern unsigned char global_0022C2D0[];
extern "C" uint32_t func_0013F9F0(uint32_t,...);extern volatile uint32_t global_00340348;extern volatile uint32_t global_00340964;extern uint32_t global_00388F50[];
extern "C" uint32_t func_0022C4A0(uint32_t* words,uint32_t* vector,uint32_t value)
{
 uint32_t* p=reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_0022C2D0, 0x0022C2D0u),0x290,0x220,0x204,0x1000,0));if(!p)return 0;
 for(int i=0;i<8;i++)p[i]=words[i];for(int i=0;i<4;i++)p[0x40/4+i]=vector[i];p[0x50/4]=value;
 uint32_t id=global_00340348+1;global_00340348=id;if(!id){id=1;global_00340348=id;}p[0x54/4]=id;uint32_t slot=global_00340964;global_00388F50[slot]=id;p[0x58/4]=slot;slot++;global_00340964=(slot<4)?slot:0;return bleach::pc::ee_address(p);
}
