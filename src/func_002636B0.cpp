#include "ee_vu0_types.hpp"

extern "C" void func_00267F30(void*, uint64_t, uint64_t, uint64_t,
                              uint64_t, uint64_t, uint16_t, uint16_t,
                              uint16_t, uint16_t, uint32_t, uint32_t,
                              int8_t, int8_t, uint8_t);

extern "C" void func_002636B0(void* object)
{
    func_00267F30(object, 0x8035u, 0x8036u, 0x215u, 0x216u, 0x217u,
                  0x218u, 0x219u, 0x21Au, 0x21Bu, 0x21Cu, 0x21Du,
                  0, 0, 1);
}
