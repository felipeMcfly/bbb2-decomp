// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, int, int, uint32_t, int, int);

extern "C" void func_00220370(uint32_t a, uint32_t b, uint32_t c, uint32_t d) {
    uint32_t* record = static_cast<uint32_t*>(func_0013F9F0(0x00220230u, 0x290, 0x240, 0x309, 2, 6));
    if (record != 0) {
        record[0] = a;
        record[1] = b;
        record[2] = c;
        record[3] = d;
        *reinterpret_cast<uint32_t*>(record[3]) = 0;
        record[4] = *reinterpret_cast<uint16_t*>(record[0] + 0x27A);
    }
}
