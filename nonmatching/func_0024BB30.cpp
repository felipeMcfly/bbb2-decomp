#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024BB30(uint32_t value) { uint32_t p=global_00340978; if(p && ((value&0xFFFF)>>8)==0) { volatile uint8_t* b=reinterpret_cast<volatile uint8_t*>(p); b[0x363]=(uint8_t)((b[0x363]&0xFD)|2); } }
}
