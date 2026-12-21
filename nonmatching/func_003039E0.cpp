#include "ee_vu0_types.hpp"

extern "C" void* func_00137D70(uint32_t resource_id);

extern "C" bool func_003039E0(int32_t resource_offset, int32_t index)
{
    int32_t adjusted_index = index - 1;

    if (resource_offset == 0x18 && adjusted_index == 0x39) {
        return true;
    }
    if (adjusted_index >= 0x3A) {
        adjusted_index += 1;
    }

    const uint8_t* const resource =
        static_cast<const uint8_t*>(func_00137D70(0x057B0000u));
    const uint32_t byte_offset = static_cast<uint32_t>(resource_offset) +
                                 static_cast<uint32_t>(adjusted_index) * 0x28u +
                                 0x14u;
    return resource[byte_offset] != 0;
}