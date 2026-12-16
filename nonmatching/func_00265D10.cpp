#include "ee_integer_types.hpp"

extern "C" int32_t func_00265D70(void*, uint32_t, int64_t,
                                  uint32_t, uint32_t, uint16_t, uint16_t,
                                  uint16_t, uint16_t, uint32_t, int32_t);

extern "C" void func_00265D10(void* context)
{
    const int64_t packed_value = (static_cast<int64_t>(0x257u) << 32) | 0x256u;
    func_00265D70(context, 0x8018u, packed_value,
                   0x258u, 0x259u, 0x25Au, 0x25Bu,
                   0x25Cu, 0x25Du, 0x25Eu, 1u);
}