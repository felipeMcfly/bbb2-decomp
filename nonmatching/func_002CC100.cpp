#include "ee_integer_types.hpp"
extern "C" uint8_t* func_002CC360(uint32_t handle);
extern "C" void func_002CC100(const uint8_t* param_1)
{
    uint8_t* record = func_002CC360(*reinterpret_cast<const uint32_t*>(param_1 + 8));
    if (record != 0 && record[0x0A] == 2) {
        record[0x0A] = 3;
        *reinterpret_cast<uint16_t*>(record + 8) = 0x3C;
    }
}
