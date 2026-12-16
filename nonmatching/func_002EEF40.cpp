#include "ee_integer_types.hpp"

extern "C" void func_002DBCB0(const void* track, const uint8_t** current_key,
                              const uint8_t** next_key, int32_t frame);
extern "C" const uint8_t* func_002DBD10(void);
extern "C" void func_002D9FE0(void* destination, int16_t x, int16_t y,
                              int32_t mode);
extern "C" void func_002DA050(void* destination, uint8_t value, int32_t mode);
extern "C" void func_002DA200(void* destination, int32_t field, int32_t enabled);
extern "C" void func_002DA1C0(void* destination, uint16_t value);
extern "C" const uint16_t global_00333640[];

extern "C" void func_002EEF40(int32_t frame, const void* track,
                              void** destination_slot)
{
    if (*destination_slot == 0) {
        return;
    }

    frame -= *reinterpret_cast<const int32_t*>(
        reinterpret_cast<const uint8_t*>(track) + 4);
    const uint8_t* current_key = 0;
    const uint8_t* next_key = 0;
    func_002DBCB0(track, &current_key, &next_key, frame);
    if (current_key == 0) {
        return;
    }

    const uint8_t* current = func_002DBD10();
    uint8_t* destination = static_cast<uint8_t*>(*destination_slot);
    if (next_key == 0) {
        func_002D9FE0(destination,
            *reinterpret_cast<const int16_t*>(current + 4),
            *reinterpret_cast<const int16_t*>(current + 8), 0);
        func_002DA050(destination, current[0x0E], 0);
        destination[0xB4] = current[0x0D];
        func_002DA200(destination, 4, current[0x0C] != 0);
        func_002DA1C0(destination,
                      global_00333640[static_cast<uint32_t>(current[0x0F])]);
    } else {
        const uint8_t* next = func_002DBD10();
        const float current_frame = static_cast<float>(*reinterpret_cast<const int32_t*>(current_key + 4));
        const float next_frame = static_cast<float>(*reinterpret_cast<const int32_t*>(next_key + 4));
        const float amount = (static_cast<float>(frame) - current_frame) /
                             (next_frame - current_frame);
        const int16_t x = static_cast<int16_t>(static_cast<int32_t>(
            static_cast<float>(*reinterpret_cast<const int32_t*>(current + 4)) +
            amount * (static_cast<float>(*reinterpret_cast<const int32_t*>(next + 4)) -
                      static_cast<float>(*reinterpret_cast<const int32_t*>(current + 4)))));
        const int16_t y = static_cast<int16_t>(static_cast<int32_t>(
            static_cast<float>(*reinterpret_cast<const int32_t*>(current + 8)) +
            amount * (static_cast<float>(*reinterpret_cast<const int32_t*>(next + 8)) -
                      static_cast<float>(*reinterpret_cast<const int32_t*>(current + 8)))));
        func_002D9FE0(destination, x, y, 0);
        const float alpha = static_cast<float>(current[0x0E]) + amount *
            (static_cast<float>(next[0x0E]) - static_cast<float>(current[0x0E]));
        func_002DA050(destination, static_cast<uint8_t>(static_cast<int32_t>(alpha)), 0);
        const float value = static_cast<float>(current[0x0D]) + amount *
            (static_cast<float>(next[0x0D]) - static_cast<float>(current[0x0D]));
        destination[0xB4] = static_cast<uint8_t>(static_cast<int32_t>(value));
    }
}
