#include "game_leaf_layouts_2d.hpp"
#include "ee_vu0_types.hpp"

struct Keyframe2EB2C0 {
    int16_t first_00[8];
    uint8_t scalar_10;
    uint8_t scalar_11;
    uint8_t flags_12;
    uint8_t scalar_13;
};
struct Output2EB2C0 {
    uint8_t unknown_00_03[4]; int16_t first_04[4];
    uint8_t unknown_0C_0F[4]; int16_t second_10[4];
    uint8_t scalar_18; uint8_t scalar_19; uint8_t scalar_1A; uint8_t scalar_1B;
    uint8_t flags_1C;
};
extern "C" Keyframe2EB2C0* func_002DBd10();
extern "C" void func_0012e140(uint64_t);

extern "C" void func_002EB2C0(int32_t time, void* sequence, Output2EB2C0* output)
{
    GameRecordDA990Node* first = 0;
    GameRecordDA990Node* second = 0;
    const int32_t relative_time = time - *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(sequence) + 4);
    func_002DBCB0(static_cast<GameRecordDA990Owner*>(sequence), &first, &second, relative_time);
    if (first != 0) {
        Keyframe2EB2C0* a = func_002DBd10();
        if (first->key_04 == relative_time) {
            output->first_04[0] = a->first_00[0];
            output->first_04[1] = a->first_00[1];
            output->first_04[2] = static_cast<int16_t>(a->first_00[2]);
            output->first_04[3] = static_cast<int16_t>(a->first_00[3]);
            output->second_10[0] = a->first_00[4];
            output->second_10[1] = a->first_00[5];
            output->second_10[2] = a->first_00[6];
            output->second_10[3] = a->first_00[7];
            output->scalar_18 = a->scalar_10;
            output->scalar_19 = a->scalar_11;
            output->flags_1C = static_cast<uint8_t>((output->flags_1C & 0xC0) | (a->flags_12 & 0x01) | ((a->flags_12 & 0xE0) >> 4) | (a->flags_12 & 0x10) | ((a->flags_12 & 0x08) << 2));
        } else if (second != 0) {
            Keyframe2EB2C0* b = func_002DBd10();
            const float t = static_cast<float>(relative_time - first->key_04) /
                            static_cast<float>(second->key_04 - first->key_04);
            int i;
            for (i = 0; i < 8; ++i) {
                int16_t* dst = i < 4 ? output->first_04 : output->second_10;
                const int j = i & 3;
                dst[j] = static_cast<int16_t>(static_cast<float>(a->first_00[i]) +
                    t * static_cast<float>(b->first_00[i] - a->first_00[i]));
            }
            output->scalar_18 = static_cast<uint8_t>(static_cast<float>(a->scalar_10) + t * (b->scalar_10-a->scalar_10));
            output->scalar_1B = static_cast<uint8_t>(static_cast<float>(a->scalar_13) + t * (b->scalar_13-a->scalar_13));
        }
        func_0012e140(~static_cast<uint64_t>(0));
    }
}
