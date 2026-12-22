#include "ee_integer_types.hpp"

extern "C" uint32_t func_00137E10(uint32_t key);
extern "C" uint32_t func_0013F9F0(uint32_t pool,
                                  uint32_t alignment,
                                  uint16_t priority,
                                  uint16_t tag,
                                  uint32_t flags,
                                  uint32_t extra);
extern "C" void func_00138090(uint32_t key);

extern "C" void func_00149B40(uint32_t key, uint16_t tag)
{
    uint32_t* record;

    if (func_00137E10(key) != 0)
    {
        func_00138090(key);
        return;
    }

    record = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(func_0013F9F0(
        0x001499A0u, 0x10u, 0x300u, tag, 0u, 0u)));
    if (record != 0)
    {
        record[0] = key;
        record[1] = 0;
        *reinterpret_cast<uint8_t*>(
            reinterpret_cast<uintptr_t>(record) + 0x0Cu) = 0;
    }
}
