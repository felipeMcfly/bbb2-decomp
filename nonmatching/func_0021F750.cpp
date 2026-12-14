// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void* func_0013F220(uint32_t, int, int, int);

extern "C" void func_0021F750(void) {
    uint32_t* record = static_cast<uint32_t*>(func_0013F220(0x0021F5A0u, 0x350, 0x100, 0));
    if (record != 0) {
        *record = 0;
    }
}
