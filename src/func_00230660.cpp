#include "ee_integer_types.hpp"

extern "C" void func_002306B0(void*, uint32_t*);
extern "C" void func_001265F0(uint32_t, uint32_t,
                               void (*)(void*, uint32_t*), void*);
extern "C" void func_001568D0(uint32_t);

extern "C" void func_00230660(void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    if (*reinterpret_cast<int32_t*>(bytes + 0x08) > 0) {
        func_001265F0(0, 0xCAE, func_002306B0, object);
    }
    func_001568D0(*reinterpret_cast<uint32_t*>(bytes));
}
