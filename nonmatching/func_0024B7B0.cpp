#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024B7B0(const EeVector128* v) { uint32_t p=(uint32_t)global_00340978; if (p) for (uint32_t i=0;i<4;++i) for (uint32_t j=0;j<4;++j) reinterpret_cast<volatile uint32_t*>(p+0xE0+i*16)[j]=v[i].words[j]; }
}
