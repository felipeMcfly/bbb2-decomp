#include "ee_leaf_types.hpp"

extern "C" uint32_t func_002454B0(void);

#define global_0032BEE0 0x0032BEE0u

extern "C" int func_001E11A0(unsigned char* state, int32_t index)
{
    uint32_t values[0x51];
    const uint32_t* table = reinterpret_cast<const uint32_t*>(global_0032BEE0);
    for (int i = 0; i < 0x51; ++i) values[i] = table[i];

    if (func_002454B0() != 0) return 1;
    if (*reinterpret_cast<int32_t*>(state + 0x20) >= *reinterpret_cast<int32_t*>(state + 0x24)) return 0;
    int count = *reinterpret_cast<int32_t*>(state + 0x0C);
    if (count <= 0) return 1;
    int32_t* record = reinterpret_cast<int32_t*>(values) + index * 9;
    unsigned char* records = *reinterpret_cast<unsigned char**>(state + 8);
    for (int i = 0; i < count; ++i, ++record, records += 0xD0) {
        if (i != index && *record == 2 && *reinterpret_cast<int32_t*>(records + 0xB8) > 0) return 0;
    }
    return 1;
}
