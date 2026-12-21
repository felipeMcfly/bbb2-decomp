// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0030FF50-0x0031008F; boundary remains provisional.
#include "ee_vu0_types.hpp"

struct GameLeafDistanceNode30FF50
{
    GameLeafDistanceNode30FF50* next_00;
    uint32_t unknown_04;
    const sceVu0FVECTOR* origin_08;
    const void* entries_0C;
    uint16_t count_10;
    uint16_t flags_12;
};

extern "C" GameLeafDistanceNode30FF50* volatile global_00340A60;
extern "C" float func_00310220(sceVu0FVECTOR* out,
                                const GameLeafDistanceNode30FF50* table,
                                int16_t mode, uint32_t query);

static GameLeafDistanceNode30FF50* find_next_eligible_30FF50(
    GameLeafDistanceNode30FF50* node, uint16_t mask)
{
    while (node != 0) {
        const uint16_t flags = node->flags_12;
        if ((flags & 0x0400u) == 0 && (flags & mask) != 0) {
            return node;
        }
        node = node->next_00;
    }
    return 0;
}

extern "C" GameLeafDistanceNode30FF50* func_0030FF50(
    sceVu0FVECTOR* output, uint16_t mask, int16_t mode, uint32_t query)
{
    GameLeafDistanceNode30FF50* node =
        find_next_eligible_30FF50(global_00340A60, mask);
    GameLeafDistanceNode30FF50* best_node = 0;
    float best_distance = 100000000.0f;

    while (node != 0) {
        sceVu0FVECTOR candidate;
        const float distance = func_00310220(&candidate, node, mode, query);
        if (distance < best_distance) {
            (*output)[0] = candidate[0];
            (*output)[1] = candidate[1];
            (*output)[2] = candidate[2];
            (*output)[3] = candidate[3];
            best_distance = distance;
            best_node = node;
        }
        node = find_next_eligible_30FF50(node->next_00, mask);
    }
    return best_node;
}
