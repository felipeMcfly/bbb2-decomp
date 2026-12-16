#include "ee_integer_types.hpp"

extern "C" void func_002DBCB0(const void* track, const uint8_t** current_key,
                              const uint8_t** next_key, int32_t frame);
extern "C" const uint8_t* func_002DBD10(void);
extern "C" float func_002DB7D0(float start, float end, float amount);

extern "C" void func_002EC930(int32_t frame, const void* track,
                              uint8_t* output)
{
    frame -= *reinterpret_cast<const int32_t*>(
        reinterpret_cast<const uint8_t*>(track) + 4);
    const uint8_t* current_key = 0;
    const uint8_t* next_key = 0;
    func_002DBCB0(track, &current_key, &next_key, frame);
    if (current_key == 0) {
        return;
    }

    const uint8_t* current = func_002DBD10();
    float* values = reinterpret_cast<float*>(output);
    if (next_key == 0) {
        output[0x10] = current[0];
        values[0] = static_cast<float>(current[1]) * 0.01f;
        values[1] = static_cast<float>(current[2]) * 0.01f;
        values[2] = static_cast<float>(current[3]) * 0.01f;
        values[3] = static_cast<float>(current[4]) * 0.01f;
        return;
    }

    const uint8_t* next = func_002DBD10();
    const float current_frame = static_cast<float>(*reinterpret_cast<const int32_t*>(current_key + 4));
    const float next_frame = static_cast<float>(*reinterpret_cast<const int32_t*>(next_key + 4));
    const float amount = (static_cast<float>(frame) - current_frame) /
                         (next_frame - current_frame);
    values[0] = func_002DB7D0(static_cast<float>(current[1]),
                              static_cast<float>(next[1]), amount) * 0.01f;
    values[1] = func_002DB7D0(static_cast<float>(current[2]),
                              static_cast<float>(next[2]), amount) * 0.01f;
    values[2] = func_002DB7D0(static_cast<float>(current[3]),
                              static_cast<float>(next[3]), amount) * 0.01f;
    values[3] = func_002DB7D0(static_cast<float>(current[4]),
                              static_cast<float>(next[4]), amount) * 0.01f;
}
