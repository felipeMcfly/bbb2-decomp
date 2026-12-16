#include "ee_integer_types.hpp"
extern "C" void func_00142800(int32_t); extern "C" void func_00310810(void*);
extern "C" void func_002F4300(uint8_t* object) { if(*reinterpret_cast<uint32_t*>(object+4)!=0) func_00142800(0); if(*reinterpret_cast<uint32_t*>(object+0x34)!=0) func_00310810(object+0x14); }
