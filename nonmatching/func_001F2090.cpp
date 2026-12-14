#include "ee_integer_types.hpp"
extern "C" void func_0030E140(void*); extern "C" { int func_001F2090(void* self) {
 int mode=*(int*)((char*)self+0x1E4); float low=0.0f, high=0.0f;
 if(mode==2){low=8.0f;high=35.0f;} else if(mode==1){low=6.0f;high=25.0f;} else if(mode==0){low=4.0f;high=12.0f;}
 float* value=(float*)((char*)*(uint32_t*)((char*)self+0x88)+0x20); *value+=low;
 if(*value<=high) func_0030E140((char*)self+0x74); else *value=high;
 return 0;
} }
