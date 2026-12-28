#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_00122468(float dz, float dx);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, float* out);
#endif
extern "C" float func_00123128(const float* point, const float* target);
extern "C" volatile uint8_t global_00340384;

extern "C" int16_t func_002A4350(const uint8_t* indices, const uint8_t* groups,
                                  const uint8_t* records, const float* origin,
                                  const float* target, int16_t group_index,
                                  uint16_t selector, int16_t* chosen_index,
                                  uint16_t* candidate_count, float* score_percent,
                                  int16_t preferred_slot, uint8_t* angle_match)
{
    const uint32_t group_offset =
        static_cast<uint32_t>(group_index) * 44u;
    const uint8_t* group = groups + group_offset;
    const uint16_t index_count = *reinterpret_cast<const uint16_t*>(group + 4);
    const uint32_t index_base = *reinterpret_cast<const uint32_t*>(group);
    const int16_t initial_angle = static_cast<int16_t>(
        func_00122468(target[2] - origin[2], target[0] - origin[0]));
    const uint16_t target_angle = static_cast<uint16_t>(0xFC00u - initial_angle) & 0x0FFFu;
    int16_t best_record = -1;
    int16_t best_index = -1;
    int16_t best_turn = 0x400;
    uint16_t eligible = 0;
    uint16_t examined = 0;
    bool has_angle_match = false;
    float best_distance = 1.0e8f;

    for (uint16_t entry = 0; entry < index_count; ++entry)
    {
        const int16_t index = *reinterpret_cast<const int16_t*>(
            indices + index_base + static_cast<uint32_t>(entry) * 4u);
        const uint8_t* item = records + static_cast<int32_t>(index) * 0x20;
        for (int16_t slot = 0; slot < 4; ++slot)
        {
            int16_t record_index = *reinterpret_cast<const int16_t*>(item + 0x0C);
            if (record_index == -1 && global_00340384 != 0)
                record_index = *reinterpret_cast<const int16_t*>(item + 0x14);
            if (record_index == -1)
                continue;

            const uint8_t* record = records + static_cast<int32_t>(record_index) * 0x20;
            if (static_cast<int32_t>(selector) != static_cast<int32_t>(record[0x1E] - 1) ||
                (*reinterpret_cast<const uint16_t*>(record + 0x1C) & 0x4000u) != 0 ||
                best_record == record_index)
                continue;

            ++eligible;
            float point[4];
            func_00124C48(*reinterpret_cast<const float*>(record),
                          *reinterpret_cast<const float*>(record + 4),
                          *reinterpret_cast<const float*>(record + 8), point);
            const float distance = func_00123128(point, target);
            bool choose = false;
            if (preferred_slot == slot)
            {
                const int16_t angle = static_cast<int16_t>(func_00122468(
                    point[3] - origin[2], point[0] - origin[0]));
                int32_t delta = (static_cast<int32_t>(0xFC00u - angle) & 0x0FFF);
                if (delta > 0x7FF) delta -= 0x1000;
                int32_t base = target_angle;
                if (base > 0x7FF) base -= 0x1000;
                delta = (base - delta) & 0x0FFF;
                if (delta > 0x7FF) delta -= 0x1000;
                if (delta > -best_turn && delta < best_turn)
                {
                    best_turn = static_cast<int16_t>(delta < 0 ? -delta : delta);
                    has_angle_match = true;
                    choose = true;
                }
            }
            if (!has_angle_match && distance < best_distance)
                choose = true;
            if (choose)
            {
                best_distance = distance;
                best_record = record_index;
                best_index = index;
            }
            ++examined;
        }
    }

    *chosen_index = best_index;
    *candidate_count = eligible;
    *score_percent = eligible == 0 ? 0.0f :
        static_cast<float>(examined) / static_cast<float>(eligible) * 100.0f;
    *angle_match = has_angle_match ? 1 : 0;
    return best_record;
}
