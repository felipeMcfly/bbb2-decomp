#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(const void* resource, uint32_t size,
                                uint32_t type, uint32_t id,
                                uint32_t flags, uint32_t mode);

struct Func00231CD0Payload
{
    uint32_t unknown_000;
    uint32_t value_004;
    uint32_t value_008;
    uint8_t unknown_00C_01B[0x10];
    uint32_t value_01C;
};

extern "C" void func_00231CD0(uint32_t value_004, uint32_t value_008,
                              uint32_t value_01C)
{
    Func00231CD0Payload* const payload =
        static_cast<Func00231CD0Payload*>(func_0013F9F0(
            reinterpret_cast<const void*>(0x00231BB0u), 0x20u, 0xB00u,
            0x711u, 0x8000u, 6u));

    if (payload != 0)
    {
        payload->value_004 = value_004;
        payload->value_008 = value_008;
        payload->value_01C = value_01C;
    }
}
