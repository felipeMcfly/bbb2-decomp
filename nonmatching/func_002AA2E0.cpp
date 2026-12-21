#include "ee_vu0_types.hpp"

extern "C" {
void* func_0013F470();
void func_0013F530();
void func_0027C1A0(void* vector);
void func_0027DC60(void* vector, int32_t mode);
void func_00291940(float scale, uint32_t code, void* position, uint32_t flags,
                   uint32_t lifetime);
void func_002AA8E0(void* destination, uint32_t first, uint32_t second,
                   uint32_t third, uint32_t fourth);
}

extern "C" int32_t func_002AA2E0(void* owner)
{
    uint8_t* bytes = static_cast<uint8_t*>(owner);
    void* context = func_0013F470();
    uint16_t* countdown = reinterpret_cast<uint16_t*>(bytes + 0x1BF0);
    *countdown = static_cast<uint16_t>(*countdown - 1);
    if (*countdown == 0) {
        func_00291940(70.0f, 0xB3, static_cast<uint8_t*>(context) + 0xF0, 0, 0x80);
        for (uint32_t i = 0; i < 12; ++i) {
            uint8_t* record = bytes + i * 0x250;
            func_002AA8E0(record + 0x30,
                          *reinterpret_cast<uint32_t*>(record),
                          *reinterpret_cast<uint32_t*>(record + 8),
                          *reinterpret_cast<uint32_t*>(record + 0x0C),
                          *reinterpret_cast<uint32_t*>(record + 0x10));
        }
        func_0013F530();
        return 0;
    }

    for (uint32_t i = 0; i < 12; ++i) {
        uint8_t* record = bytes + i * 0x250;
        func_0027C1A0(record + 0xF0);
        uint16_t* timer = reinterpret_cast<uint16_t*>(record + 0x270);
        if (*timer != 0) {
            *timer = static_cast<uint16_t>(*timer - 1);
            continue;
        }
        uint8_t* flags = record + 0x274;
        if ((*flags & 0x02) == 0) {
            *flags = static_cast<uint8_t>((*flags & 0xFD) | 2);
            if ((*flags & 1) == 0) {
                func_00291940(70.0f, 0xB2, record + 0x60, 0, 0x80);
            }
        }
        func_0027DC60(record + 0x70, 0);
    }
    return 0;
}
