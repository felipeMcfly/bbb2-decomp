// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, int, int, uint32_t, int, int);

extern "C" void func_0021DF10(uint16_t key, uint32_t first, uint32_t second) {
    void* record = func_0013F9F0(0x0021DD00u, 0x28, 0xB00, key, 0x8000, 0);
    if (record != 0) {
        uint32_t* words = reinterpret_cast<uint32_t*>(static_cast<unsigned char*>(record) + 8);
        words[0] = first;
        words[1] = second;
    }
}
