#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t,
                               uint32_t, uint32_t, uint32_t);
extern "C" void func_00261EB0(void);

extern "C" void func_00261F90(uint32_t owner, uint8_t type, uint8_t flags)
{
    uint8_t* const payload = static_cast<uint8_t*>(func_0013F9F0(
        reinterpret_cast<const void*>(&func_00261EB0), 0x20u, 0x100u,
        0x202u, 0x40u, 0u));
    *reinterpret_cast<uint32_t*>(payload + 0x18) = owner;
    payload[0x1C] = type;
    payload[0x1D] = flags;
}
