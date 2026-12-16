#include "ee_integer_types.hpp"

extern "C" void func_002F06B0(void* object, const void* record);

extern "C" void func_002EFE20(uint64_t unused, void* object, const uint8_t* record)
{
    if (*reinterpret_cast<const uint32_t*>(record + 0x1C) != 0u) {
        func_002F06B0(object, record);
    }
    (void)unused;
}
