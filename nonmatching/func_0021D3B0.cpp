// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, int, int, uint32_t, int, int);

extern "C" void func_0021D3B0(uint16_t key, uint32_t value) {
    void* record = func_0013F9F0(0x0021D290u, 0x18, 0xB00, key, 0x8000, 0);
    if (record != 0) {
        *reinterpret_cast<uint32_t*>(static_cast<unsigned char*>(record) + 0xC) = value;
    }
}
