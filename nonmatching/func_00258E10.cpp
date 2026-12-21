#include "ee_integer_types.hpp"

extern "C" int32_t func_001484A0(void*, int32_t, int32_t);
extern "C" int32_t func_00148480(void*, int32_t, int32_t);
extern "C" int32_t func_00148420(void*, int32_t);

extern "C" void func_00258E10(void* resource, uint32_t index)
{
    index &= 0xFFu;
    if (index >= 4)
        return;
    for (int32_t i = 0; i < 4; ++i) {
        func_001484A0(resource, i + 0xD, 0);
        func_00148480(resource, i + 0xD, 0);
    }
    for (int32_t i = 0; i < 4; ++i) {
        func_001484A0(resource, i + 0xA, 0);
        func_00148480(resource, i + 0xA, 0);
    }
    int32_t slot = static_cast<int32_t>(index) + 0xA;
    if (func_00148420(resource, slot) != 0) {
        func_001484A0(resource, slot, 1);
        func_00148480(resource, slot, 1);
    }
}
