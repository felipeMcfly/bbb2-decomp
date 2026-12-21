// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; the boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"

extern "C" uint32_t func_00125B50(void* resource);

extern "C" int32_t func_002DAA00(GameRecordDA990Owner* owner,
                                  GameRecordDA990Node* node)
{
    GameRecordDA990Node* previous;

    if (node == 0) {
        return 0;
    }

    previous = owner->first_14;
    if (previous == node) {
        owner->first_14 = node->next;
    } else {
        while (previous != 0) {
            if (previous->next == node) {
                previous->next = node->next;
                break;
            }
            previous = previous->next;
        }
        if (previous == 0) {
            return 0;
        }
    }

    func_00125B50(node);
    owner->count_18 -= 1;
    return 1;
}
