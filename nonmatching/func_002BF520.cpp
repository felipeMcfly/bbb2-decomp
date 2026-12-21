#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"
extern "C" {
int32_t func_0013F470(); int32_t func_002CB350(uint32_t); void func_0013F530();
void func_002BFE00(const sceVu0FVECTOR*,const sceVu0FVECTOR*,const sceVu0FVECTOR*,const sceVu0FVECTOR*,uint32_t,uint32_t,uint32_t,uint32_t);
uint32_t func_002915F0(int32_t,float,const sceVu0FVECTOR*,uint32_t,int32_t);
}
extern "C" int32_t func_002BF520(sceVu0FVECTOR* vectors)
{
 uint8_t* bytes=reinterpret_cast<uint8_t*>(vectors);
 int32_t owner=func_0013F470(); bool changed=false;
 int32_t target=func_002CB350(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(owner+0x19C)));
 if(target==0) bytes[0x1FF]&=0xF7;
 else { bytes[0x1FF]=(bytes[0x1FF]&0xF7)|8; vectors[0][0]=reinterpret_cast<float*>(static_cast<uintptr_t>(target+0xF0))[0]; vectors[0][1]=reinterpret_cast<float*>(static_cast<uintptr_t>(target+0xF0))[1]; vectors[0][2]=reinterpret_cast<float*>(static_cast<uintptr_t>(target+0xF0))[2]; vectors[0][3]=reinterpret_cast<float*>(static_cast<uintptr_t>(target+0xF0))[3]; }
 *reinterpret_cast<float*>(bytes+0x1F4)=1.0f;
 if(bytes[0x1FE]==1){uint16_t frame=*reinterpret_cast<uint16_t*>(bytes+0x1F2);if(frame>9){func_0013F530();return 0;}if(frame>7)bytes[0x1FF]=(bytes[0x1FF]&0xFD)|2;*reinterpret_cast<float*>(bytes+0x1F4)=1.0f-static_cast<float>(frame)/10.0f;*reinterpret_cast<uint16_t*>(bytes+0x1F2)=static_cast<uint16_t>(frame+1);}
 else {
  if(bytes[0x1FE]!=0)goto emit;
  if(bytes[0x1FF]&0x10){bytes[0x1FF]&=0xEF;if((bytes[0x1FF]&0x04)==0){func_002BFE00(0,reinterpret_cast<sceVu0FVECTOR*>(bytes+0x70),reinterpret_cast<sceVu0FVECTOR*>(bytes+0x50),reinterpret_cast<sceVu0FVECTOR*>(bytes+0x40),*reinterpret_cast<uint32_t*>(bytes+0x60),*reinterpret_cast<uint32_t*>(bytes+0x64),*reinterpret_cast<uint32_t*>(bytes+0x68),*reinterpret_cast<uint32_t*>(bytes+0x6C));}else{bytes[0x1FF]&=0xFB;func_002BFE00(reinterpret_cast<sceVu0FVECTOR*>(bytes+0x70),0,reinterpret_cast<sceVu0FVECTOR*>(bytes+0x50),reinterpret_cast<sceVu0FVECTOR*>(bytes+0x40),*reinterpret_cast<uint32_t*>(bytes+0x60),*reinterpret_cast<uint32_t*>(bytes+0x64),*reinterpret_cast<uint32_t*>(bytes+0x68),*reinterpret_cast<uint32_t*>(bytes+0x6C));}}
  {uint8_t* actor=reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(owner));if((actor[0x4C1]&0x40)||*reinterpret_cast<uint16_t*>(actor+0x27A)!=*reinterpret_cast<uint16_t*>(bytes+0x1FC))changed=true;}
  if(changed||*reinterpret_cast<uint16_t*>(bytes)>0x81){++bytes[0x1FE];goto fade;}
 }
 emit: {uint32_t result=*reinterpret_cast<uint32_t*>(bytes+0x1F8);result=func_002915F0(0x353,70.0f,reinterpret_cast<sceVu0FVECTOR*>(bytes+0x10),result,0x80);*reinterpret_cast<uint32_t*>(bytes+0x1F8)=result;++*reinterpret_cast<uint16_t*>(bytes);return 0;}
 fade: if(bytes[0x1FE]==1){uint16_t frame=*reinterpret_cast<uint16_t*>(bytes+0x1F2);if(frame>9){func_0013F530();return 0;}if(frame>7)bytes[0x1FF]=(bytes[0x1FF]&0xFD)|2;*reinterpret_cast<float*>(bytes+0x1F4)=1.0f-static_cast<float>(frame)/10.0f;*reinterpret_cast<uint16_t*>(bytes+0x1F2)=static_cast<uint16_t>(frame+1);goto emit;} goto emit;
}
