#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024BBB0(int16_t index, uint32_t value) { uint32_t p=global_00340978; if(p && index>=0 && ((value&0xFFFF)>>8)==0) { volatile uint8_t* b=reinterpret_cast<volatile uint8_t*>(p); b[0x362]=(uint8_t)((b[0x362]&0xEF)|0x10); *reinterpret_cast<volatile uint16_t*>(p+0x366)=(uint16_t)(*reinterpret_cast<volatile uint16_t*>(p+0x366)+1); } }
}
