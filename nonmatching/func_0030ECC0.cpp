#include "ee_integer_types.hpp"

extern "C" void* func_00149BE0(void);

extern "C" uint16_t func_0030ECC0(void* unused, void* record)
{
    if (record == 0) {
        record = func_00149BE0();
    }
    if (record == 0) {
        return 0;
    }
    return *reinterpret_cast<uint16_t*>(
        static_cast<uint8_t*>(record) + 0x36);
}
