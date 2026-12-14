#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
uint8_t func_0024BA90(void) { uint32_t p=global_00340978; if(!p) return 0; volatile uint8_t* b=reinterpret_cast<volatile uint8_t*>(p); return (b[0x189]&0x80) ? b[0x1AE] : 0; }
}
