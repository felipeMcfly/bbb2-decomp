#include "ee_integer_types.hpp"

extern "C" void func_002DBCB0(const void* track, const uint8_t** current_key,
                              const uint8_t** next_key, int32_t frame);
extern "C" const uint8_t* func_002DBD10(void);

extern "C" void func_002ED0B0(int32_t frame, const void* track,
                              uint8_t* output)
{
    int32_t relative_frame = frame - *reinterpret_cast<const int32_t*>(
        reinterpret_cast<const uint8_t*>(track) + 4);
    const uint8_t* current_key = 0;
    const uint8_t* next_key = 0;
    func_002DBCB0(track, &current_key, &next_key, relative_frame);
    if (current_key == 0) {
        return;
    }

    const uint8_t* current = func_002DBD10();
    output[0x0C] = current[0];
    if (next_key == 0) {
        output[0x0D] = current[1];
        output[0x0E] = current[2];
        return;
    }

    const uint8_t* next = func_002DBD10();
    const float current_frame = static_cast<float>(*reinterpret_cast<const int32_t*>(current_key + 4));
    const float next_frame = static_cast<float>(*reinterpret_cast<const int32_t*>(next_key + 4));
    const float factor = (static_cast<float>(relative_frame) - current_frame) /
                         (next_frame - current_frame);
    const float first_value = static_cast<float>(current[1]) +
        factor * (static_cast<float>(next[1]) - static_cast<float>(current[1]));
    const float second_value = static_cast<float>(current[2]) +
        factor * (static_cast<float>(next[2]) - static_cast<float>(current[2]));
    output[0x0D] = static_cast<uint8_t>(static_cast<int32_t>(first_value));
    output[0x0E] = static_cast<uint8_t>(static_cast<int32_t>(second_value));
}
