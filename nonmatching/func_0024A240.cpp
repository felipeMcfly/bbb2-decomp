#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024A240(uint8_t value) { uint32_t p=(uint32_t)global_00340978; if (p) { volatile uint8_t* f=reinterpret_cast<volatile uint8_t*>(p+0x189); *f=static_cast<uint8_t>((*f & 0xFD)|2); *reinterpret_cast<volatile uint8_t*>(p+0x1AE)=value; } }
}
