#include "ee_integer_types.hpp"

extern "C" void func_002FC900(void* object, uint32_t* payload);
extern "C" void func_001265F0(uint32_t group, uint32_t value,
                              void (*callback)(void*, uint32_t*), void* object);

extern "C" void func_002FC8C0(void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    void* nested = *reinterpret_cast<void**>(bytes + 0x60);

    if (nested == 0 || *reinterpret_cast<uint32_t*>(nested) == 0) {
        func_001265F0(0, 0x28, func_002FC900, object);
    }
}
