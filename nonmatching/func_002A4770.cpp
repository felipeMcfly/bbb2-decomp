// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A4770-0x002A4BD7; boundary is provisional.
#include "game_leaf_wave_slice_drafts.hpp"
#include "pc_native_primitives.hpp"
#include <cstring>

struct GameLeafCollisionResult2A4770 { uint32_t distance_bits; uint16_t score; uint16_t reserved; };
extern "C" void* func_00125CB0(uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" float func_00123128(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" int16_t func_00122468(float, float);
extern "C" int32_t func_002A4BE0(const GameLeafCollisionRecord2A4EE0*, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00247FF0(void);
extern "C" uint32_t func_002482F0(uint32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" int16_t func_002A4EE0(uint32_t, uint32_t);
extern "C" int16_t func_002A4E10(uint32_t, uint32_t);
extern "C" GameLeafCollisionResult2A4770* global_003409C0;

extern "C" int16_t func_002A4770(const uint32_t* count, const GameLeafCollisionRecord2A4EE0* records,
                                  const sceVu0FVECTOR* point, const sceVu0FVECTOR* reference,
                                  int16_t selected, uint32_t context, uint8_t mode)
{
    GameLeafCollisionResult2A4770* results = static_cast<GameLeafCollisionResult2A4770*>(
        func_00125CB0((*count + 1u) * 8u));
    global_003409C0 = results;
    int16_t best = 4;
    if (results != 0) {
        const uint32_t base = static_cast<uint32_t>(selected) * 44u;
        sceVu0FVECTOR selected_point;
        const GameLeafCollisionRecord2A4EE0* selected_record =
            reinterpret_cast<const GameLeafCollisionRecord2A4EE0*>(reinterpret_cast<const uint8_t*>(records) + base);
        func_00124C48(selected_record->center_x_08, selected_record->center_y_0C,
                      selected_record->center_z_10, &selected_point);
        for (uint32_t i = 0; i < *count; ++i) {
            const GameLeafCollisionRecord2A4EE0* record = reinterpret_cast<const GameLeafCollisionRecord2A4EE0*>(
                reinterpret_cast<const uint8_t*>(records) + i * 44u);
            sceVu0FVECTOR candidate;
            func_00124C48(record->center_x_08, record->center_y_0C,
                          record->center_z_10, &candidate);
            const float distance = func_00123128(&candidate, &selected_point);
            std::memcpy(&results[i].distance_bits, &distance, sizeof(distance));
            results[i].score = 0xFFFFu;
            results[i].reserved = 0;
        }
        int16_t hit = func_002A4BE0(records, context, static_cast<uint32_t>(selected), 0);
        if (hit != 0) {
            if (mode == 1) {
                uint32_t value = func_00137D70(func_002482F0(func_00247FF0()));
                hit = func_002A4EE0(value, context);
                if (hit < 1) hit = func_002A4E10(value, context);
                if (hit >= 0) {
                    for (int16_t i = 0; i < 4; ++i) {
                        const int16_t slot = *reinterpret_cast<const int16_t*>(
                            reinterpret_cast<const uint8_t*>(records) + base + 0x20 + i * 2);
                        if (hit - 1 == slot && results[slot].score > 1 && results[slot].score != 0xFFFFu)
                            results[slot].score = static_cast<uint16_t>(results[slot].score + 100u);
                    }
                }
            } else if ((*point)[0] != (*reference)[0] || (*point)[2] != (*reference)[2]) {
                uint16_t angle = static_cast<uint16_t>(0xFC00u - func_00122468((*reference)[2] - (*point)[2], (*reference)[0] - (*point)[0])) & 0x0FFFu;
                int16_t quadrant = 0;
                if (angle > 0x1FFu && angle < 0x600u) quadrant = 3;
                if (angle > 0x5FFu && angle < 0xA00u) quadrant = 2;
                if (angle > 0x9FFu && angle < 0xE00u) quadrant = 1;
                const int16_t slot = *reinterpret_cast<const int16_t*>(
                    reinterpret_cast<const uint8_t*>(records) + base + 0x20 + quadrant * 2);
                if (results[slot].score > 1 && results[slot].score != 0xFFFFu)
                    results[slot].score = static_cast<uint16_t>(results[slot].score + 100u);
            }
            uint16_t score = 0xFFFFu;
            float distance = 1.0e8f;
            for (int16_t i = 0; i < 4; ++i) {
                const int16_t slot = *reinterpret_cast<const int16_t*>(
                    reinterpret_cast<const uint8_t*>(records) + base + 0x20 + i * 2);
                if (slot >= 0) {
                    const GameLeafCollisionResult2A4770& result = results[slot];
                    const float d = *reinterpret_cast<const float*>(&result.distance_bits);
                    if (score < result.score || (score == result.score && d < distance)) {
                        distance = d; best = i; score = result.score;
                    }
                }
            }
        }
    }
    return best;
}
