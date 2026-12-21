#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(const void* name, uint32_t size,
                                uint32_t pool, uint32_t type,
                                uint32_t argument, uint32_t alignment);
extern "C" const uint8_t global_002CE260[];

extern "C" void func_002CE3B0(const sceVu0FVECTOR first,
                                const sceVu0FVECTOR second,
                                uint32_t value_40, uint32_t value_44,
                                uint32_t value_48, uint32_t value_4C)
{
    uint8_t* payload = static_cast<uint8_t*>(
        func_0013F9F0(global_002CE260, 0x2C0u, 0x240u, 0x309u, 2u, 6u));
    if (payload != 0) {
        float* first_destination = reinterpret_cast<float*>(payload);
        float* second_destination = reinterpret_cast<float*>(payload + 0x30);
        int32_t i;
        for (i = 0; i < 4; ++i) {
            first_destination[i] = first[i];
            second_destination[i] = second[i];
        }
        *reinterpret_cast<uint32_t*>(payload + 0x40) = value_40;
        *reinterpret_cast<uint32_t*>(payload + 0x44) = value_44;
        *reinterpret_cast<uint32_t*>(payload + 0x48) = value_48;
        *reinterpret_cast<uint32_t*>(payload + 0x4C) = value_4C;
    }
}
