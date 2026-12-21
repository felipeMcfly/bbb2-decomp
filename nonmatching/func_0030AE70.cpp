#include "ee_integer_types.hpp"

extern "C" {
void func_00145E50(uint32_t stream, void* buffer);
void func_00143CE0(uint32_t stream, uint32_t offset);
void func_00143DC0(uint32_t stream, uint32_t size, uint32_t mode);
}

extern "C" int32_t func_0030AE70(uint8_t* state)
{
    uint32_t cursor = *reinterpret_cast<uint32_t*>(state + 8);
    const uint32_t stream = *reinterpret_cast<uint32_t*>(state + 0x10);
    uint8_t saved_position[16];

    func_00145E50(stream, saved_position);
    const uint32_t block = static_cast<uint32_t>(
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(cursor) + 4) - 1u);
    func_00143CE0(stream, block << 12);
    func_00145E50(stream, saved_position);
    func_00143DC0(stream, 0x1000u, 0u);
    func_00145E50(stream, saved_position);

    const uint32_t step = static_cast<uint32_t>(
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(cursor) + 2)) * 4u;
    *reinterpret_cast<uint32_t*>(state + 8) = cursor + step;
    return 1;
}
