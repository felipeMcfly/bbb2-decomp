#include "ee_integer_types.hpp"

extern "C" uint8_t* func_002CC360(uint32_t handle);

extern "C" void func_002CC150(const uint8_t* object)
{
    uint32_t handle = *reinterpret_cast<const uint32_t*>(object + 8);
    uint8_t* record = func_002CC360(handle);
    if (record != 0 && record[0x0A] == 1) {
        record[0x0A] = 2;
        *reinterpret_cast<uint16_t*>(record + 8) = 0x27;
    }
}
