#include "ee_vu0_types.hpp"

extern "C" void func_00267F30(void*, uint64_t, uint64_t, uint64_t,
                              uint64_t, uint64_t, uint16_t, uint16_t,
                              uint16_t, uint16_t, uint32_t, uint32_t,
                              int8_t, int8_t, uint8_t);

extern "C" void func_002667F0(void* object)
{
    func_00267F30(object, 0x8021u, 0x8022u, 0x23Eu, 0x23Fu, 0x240u,
                  0x241u, 0x242u, 0x243u, 0x244u, 0x245u, 0x246u,
                  0, 0, 1);
}
