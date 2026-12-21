#include "ee_vu0_types.hpp"

extern "C" uint32_t* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_0022EB00(const uint32_t* source, uint32_t value)
{
    uint32_t* record = func_0013F9F0(0x0022EA30u, 0x110u, 0x220u, 0x204u, 0x1000u, 0u);
    if (record != 0) {
        unsigned int i;
        for (i = 0; i < 8; ++i) {
            record[i * 2] = source[i * 2];
            record[i * 2 + 1] = source[i * 2 + 1];
        }
        record[0x10] = value;
    }
}
