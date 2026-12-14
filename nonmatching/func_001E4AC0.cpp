#include "ee_integer_types.hpp"
extern "C" int func_0025EE30(void*, uint32_t);
extern "C" int func_0025EE20(void*, uint32_t);
extern "C" int func_002600F0(void*, int);
extern "C" float func_002789A0(void*);
extern "C" {
int func_001E4AC0(void* object) {
    int8_t state = *((int8_t*)object + 0x27E);
    if (state == 0) { func_0025EE30(object, 0x400A); ++*((int8_t*)object + 0x27E); }
    uint8_t flags = *((uint8_t*)object + 0x4BA);
    *((uint8_t*)object + 0x4BA) = (flags & (uint8_t)~0x41) | 0x40;
    if (func_0025EE20(object, *((uint8_t*)object + 0x4BA))) { func_002600F0(object, 1); return 1; }
    func_002789A0(object); return 0;
}
}
