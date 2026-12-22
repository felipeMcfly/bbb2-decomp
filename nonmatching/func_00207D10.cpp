#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern "C" uint32_t func_00142800(uint32_t,uint32_t); extern "C" uint32_t func_0014A370(uint32_t,uint32_t,uint32_t,float,uint32_t);
extern "C" void func_0014B1E0(uint32_t,uint32_t);
extern "C" void func_00207D10(uint32_t self)
{
 uint32_t state=*reinterpret_cast<uint32_t*>(self+0x74);
 float input[4]; float output[4];
 for(int i=0;i<4;++i) input[i]=*reinterpret_cast<float*>(state+0x40+i*4);
 func_00142800(0,state);
 input[1]-=1.0f;
 if(func_0014A370(bleach::pc::ee_address(output),bleach::pc::ee_address(input),0x880,50.0f,1)==0) return;
 float delta=output[1]-*reinterpret_cast<float*>(state+0x44);
 float scale=(75.0f-delta)*0.02f;
 *reinterpret_cast<float*>(self+0x24C)=scale*3.0f;
 *reinterpret_cast<float*>(self+0x250)=scale*3.0f;
 *reinterpret_cast<float*>(self+0x260)=scale*0.3f;
 for(int i=0;i<4;++i) *reinterpret_cast<float*>(self+0x230+i*4)=output[i];
 func_0014B1E0(self+0x230,0x2D);
}
