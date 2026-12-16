#include "ee_integer_types.hpp"

extern "C" void func_002F64A0(void* first, uint32_t* second);
extern "C" void func_001265F0(uint32_t group, uint32_t value,
                              void (*callback)(void*, uint32_t*), void* object);
extern "C" const uint16_t global_00333640[];

extern "C" void func_002F6450(uint32_t unused_0, uint32_t unused_1,
                                void* object)
{
    const uint8_t* bytes = static_cast<const uint8_t*>(object);
    if (*reinterpret_cast<const uint32_t*>(bytes) != 0) {
        const uint8_t index = bytes[0x2E];
        func_001265F0(0, global_00333640[index], func_002F64A0,
                      object);
    }
}
