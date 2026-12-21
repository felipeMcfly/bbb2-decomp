#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(uint32_t address, uint32_t size, uint32_t type,
                               uint32_t tag, uint32_t flags, uint32_t alignment);

extern "C" void func_00297EF0(const sceVu0FVECTOR* first,
                              const sceVu0FVECTOR* second,
                              uint32_t value_30, uint32_t value_34,
                              uint32_t value_38, uint32_t value_3C,
                              uint8_t flag)
{
    uint8_t* payload = reinterpret_cast<uint8_t*>(
        func_0013F9F0(0x00297D70, 0x290, 0x240, 0x309, 2, 1));
    if (payload == 0) {
        return;
    }

    const uint32_t* first_words = reinterpret_cast<const uint32_t*>(first);
    const uint32_t* second_words = reinterpret_cast<const uint32_t*>(second);
    uint32_t* payload_words = reinterpret_cast<uint32_t*>(payload);
    for (int i = 0; i < 4; ++i) {
        payload_words[i] = first_words[i];
        payload_words[4 + i] = first_words[i];
        payload_words[8 + i] = second_words[i];
    }
    *reinterpret_cast<uint32_t*>(payload + 0x30) = value_30;
    *reinterpret_cast<uint32_t*>(payload + 0x34) = value_34;
    *reinterpret_cast<uint32_t*>(payload + 0x38) = value_38;
    *reinterpret_cast<uint32_t*>(payload + 0x3C) = value_3C;
    payload[0x280] = static_cast<uint8_t>((payload[0x280] & 0xFEu) | (flag & 1u));
}
