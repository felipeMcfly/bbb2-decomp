#include "ee_integer_types.hpp"

extern "C" void* func_00135DD0(void);
extern "C" void* func_002D7730(void*, int16_t, int16_t, int16_t, int16_t,
                                uint8_t, uint8_t, uint8_t, uint8_t,
                                uint32_t, uint8_t);
extern "C" void func_00135D90(void*);

extern "C" void* func_002F15B0(void* unused, const uint8_t* color)
{
    void* const context = func_00135DD0();
    void* const object = func_002D7730(context, -0x1400, -0x0E00, 0x280, 0x1C0,
                                       color[0], color[1], color[2], color[3],
                                       0x7FFFFFFFu, 0u);
    func_00135D90(object);
    return object;
}
