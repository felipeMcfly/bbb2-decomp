// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; the boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_00125B50(void* resource);

extern "C" int32_t func_002DAA00(GameRecordDA990Owner* owner,
                                  GameRecordDA990Node* node)
{
    if (node == 0) {
        return 0;
    }

    const ee_address_t address = bleach::pc::ee_address(node);
    ee_address_t* link = &owner->first_14;
    while (*link && *link != address) {
        link = &bleach::pc::ee_data_pointer<GameRecordDA990Node>(*link)->next;
    }
    if (!*link) return 0;
    *link = node->next;

    func_00125B50(node);
    owner->count_18 -= 1;
    return 1;
}
