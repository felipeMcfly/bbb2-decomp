#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
uint8_t func_0024B820(uint16_t value) { uint32_t p=(uint32_t)global_00340978; if (!p) return 4; uint8_t v=*reinterpret_cast<volatile uint8_t*>(p+0x3C4); return v==4 ? 0 : static_cast<uint8_t>(value==v); }
}
