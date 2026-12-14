// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, int, int, uint32_t, int, int);

extern "C" void func_0021E690(uint32_t a, uint32_t b, uint32_t c, uint32_t d) {
    uint32_t* record = static_cast<uint32_t*>(func_0013F9F0(0x0021E620u, 0x14, 0x230, 0x30D, 2, 0));
    if (record != 0) {
        record[0] = a;
        record[1] = b;
        record[2] = c;
        record[3] = d;
    }
}
