#include "ee_integer_types.hpp"

extern "C" void func_00149D70(void* object);

extern "C" void func_002F4B60(uint32_t unused_00, uint32_t unused_04,
                               void* object)
{
    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(object) + 4) != 0) {
        func_00149D70(object);
    }
}
