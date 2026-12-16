#include "ee_integer_types.hpp"
extern "C" int32_t func_0026A470(void*);
extern "C" void* func_0013F9F0(int32_t (*)(void*), int32_t, int32_t,
                               uint32_t, int32_t, int32_t);
extern "C" void func_0026A810(uint32_t unused, uint8_t value)
{
    (void)unused;
    void* object = func_0013F9F0(
        func_0026A470,
        0x90, 0x400, 1, 0x300, 6);
    if (object != 0) *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(object) + 0x80) = value;
}