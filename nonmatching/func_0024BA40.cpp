#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024BA40(uint16_t value, uint8_t tag) { uint32_t p=global_00340978; if(p) { volatile uint8_t* b=reinterpret_cast<volatile uint8_t*>(p); uint8_t slot=b[0x2DF]; b[0x2E0]=slot; *reinterpret_cast<volatile uint16_t*>(p+0x1BA+(uint32_t)slot*0x40)=value; b[0x2BA]=tag; b[0x2DE]=1; } }
}
