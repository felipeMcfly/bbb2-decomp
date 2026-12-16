#include "ee_integer_types.hpp"

extern "C" void func_002F9770(void*);
extern "C" void func_001265F0(uint32_t, uint32_t, uint32_t, void*);

extern "C" void func_002FB110(void** owner)
{
    uint8_t* const object = reinterpret_cast<uint8_t*>(*owner);
    void* const state = *reinterpret_cast<void**>(object + 0xA4);
    if ((*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state) + 0x4BC) & 1) == 0)
    {
        func_002F9770(object + 0x40);
        func_001265F0(0, 0x28, 0x002FB170, object);
    }
}
