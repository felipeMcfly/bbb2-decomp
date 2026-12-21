#include "ee_vu0_types.hpp"

extern "C" {
void func_002DBCB0(const void* table, int32_t* previous, int32_t* next, int32_t frame);
const void* func_002DBD10();
float func_002DB7D0(float first, float second);

void func_002F5B30(int32_t frame, const uint8_t* table, int32_t* output)
{
    int32_t previous = 0;
    int32_t next = 0;
    const int32_t relative_frame = frame - *reinterpret_cast<const int32_t*>(table + 4);

    if (output[0] != 0) {
        func_002DBCB0(table, &previous, &next, relative_frame);
        if (previous != 0) {
            const uint8_t* first = static_cast<const uint8_t*>(func_002DBD10());
            if (*reinterpret_cast<const int32_t*>(previous + 4) == relative_frame) {
                *reinterpret_cast<uint16_t*>(output + 6) = *reinterpret_cast<const uint16_t*>(first + 4);
                output[7] = static_cast<int32_t>(*reinterpret_cast<const int16_t*>(first + 6));
                output[8] = static_cast<int32_t>(*reinterpret_cast<const int16_t*>(first + 8));
                output[9] = static_cast<int32_t>(*reinterpret_cast<const int16_t*>(first + 0x1C));
                output[1] = static_cast<int32_t>(static_cast<float>(*reinterpret_cast<const int16_t*>(first + 10)) * 0.01f);
                output[2] = static_cast<int32_t>(static_cast<float>(*reinterpret_cast<const int16_t*>(first + 0x18)) * 0.01f);
                reinterpret_cast<uint8_t*>(output)[0x30] = first[0x0C];
                reinterpret_cast<uint8_t*>(output)[0x31] = first[0x0D];
                reinterpret_cast<uint8_t*>(output)[0x32] = first[0x0E];
                reinterpret_cast<uint8_t*>(output)[0x33] = first[0x0F];
                reinterpret_cast<uint8_t*>(output)[0x34] = static_cast<uint8_t>((reinterpret_cast<uint8_t*>(output)[0x34] & 0xFC) | (first[0x10] & 3));
                reinterpret_cast<uint8_t*>(output)[0x35] = first[0x11];
                reinterpret_cast<uint8_t*>(output)[0x36] = first[0x12];
                reinterpret_cast<uint8_t*>(output)[0x37] = first[0x13];
                reinterpret_cast<uint8_t*>(output)[0x2F] = first[0x14];
                output[5] = static_cast<int32_t>(static_cast<float>(*reinterpret_cast<const int16_t*>(first + 0x16)) * 0.017453292f);
                reinterpret_cast<uint8_t*>(output)[0x2E] = first[0x15];
                reinterpret_cast<uint8_t*>(output)[0x38] = first[0x1A];
                *reinterpret_cast<uint16_t*>(output + 10) = *reinterpret_cast<const uint16_t*>(first + 0x1E);
                *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(output) + 0x2A) = *reinterpret_cast<const uint16_t*>(first + 0x20);
                *reinterpret_cast<uint16_t*>(output + 11) = *reinterpret_cast<const uint16_t*>(first + 0x22);
                reinterpret_cast<uint8_t*>(output)[0x39] = first[0x1B];
                reinterpret_cast<uint8_t*>(output)[0x34] = static_cast<uint8_t>((reinterpret_cast<uint8_t*>(output)[0x34] & 0xFB) | ((first[0x10] & 4) ? 4 : 0));
                reinterpret_cast<uint8_t*>(output)[0x34] = static_cast<uint8_t>((reinterpret_cast<uint8_t*>(output)[0x34] & 0xF7) | ((first[0x10] & 8) ? 8 : 0));
                reinterpret_cast<uint8_t*>(output)[0x34] = static_cast<uint8_t>((reinterpret_cast<uint8_t*>(output)[0x34] & 0xEF) | ((first[0x10] & 0x10) ? 0x10 : 0));
            }

            if (next != 0) {
                const uint8_t* second = static_cast<const uint8_t*>(func_002DBD10());
                const float fraction = (1.0f / (static_cast<float>(*reinterpret_cast<int32_t*>(next + 4)) - static_cast<float>(*reinterpret_cast<int32_t*>(previous + 4)))) * (static_cast<float>(relative_frame) - static_cast<float>(*reinterpret_cast<int32_t*>(previous + 4)));
                const int16_t* a = reinterpret_cast<const int16_t*>(first);
                const int16_t* b = reinterpret_cast<const int16_t*>(second);
                output[7] = static_cast<int32_t>(fraction * (static_cast<float>(b[3]) - static_cast<float>(a[3])) + static_cast<float>(a[3]));
                output[8] = static_cast<int32_t>(fraction * (static_cast<float>(b[4]) - static_cast<float>(a[4])) + static_cast<float>(a[4]));
                output[9] = static_cast<int32_t>(fraction * (static_cast<float>(b[14]) - static_cast<float>(a[14])) + static_cast<float>(a[14]));
                output[1] = static_cast<int32_t>((fraction * (static_cast<float>(b[5]) - static_cast<float>(a[5])) + static_cast<float>(a[5])) * 0.01f);
                output[2] = static_cast<int32_t>((fraction * (static_cast<float>(b[12]) - static_cast<float>(a[12])) + static_cast<float>(a[12])) * 0.01f);
                const uint32_t channel_offsets[6] = {0x0C, 0x0D, 0x0E, 0x0F, 0x12, 0x13};
                const uint32_t output_offsets[6] = {0x30, 0x31, 0x32, 0x33, 0x36, 0x37};
                for (int32_t i = 0; i < 6; ++i) {
                    const float value = fraction * (static_cast<float>(second[channel_offsets[i]]) - static_cast<float>(first[channel_offsets[i]])) + static_cast<float>(first[channel_offsets[i]]);
                    reinterpret_cast<uint8_t*>(output)[output_offsets[i]] = static_cast<uint8_t>(static_cast<int32_t>(value));
                }
                output[5] = static_cast<int32_t>(func_002DB7D0(static_cast<float>(a[11]), static_cast<float>(b[11])) * 0.017453292f);
            }
        }
    }
}
}
