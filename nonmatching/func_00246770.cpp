#include "ee_integer_types.hpp"
#include "game_leaf_lookup_2467.hpp"

extern "C" void* func_00137D70(uint32_t resource);
extern "C" GameLeafResourceInfo246770* func_00315370(void* resource,
                                                        uint32_t kind);
extern "C" GameLeafResourceInfo246770* func_00315320(void* resource,
                                                        uint32_t kind,
                                                        uint32_t index);

extern "C" float func_00246770(uint32_t selector)
{
    selector &= 0xFFu;
    int32_t resolved = static_cast<int32_t>(selector);
    if (resolved == -1) {
        resolved = global_00340940;
    }
    if (resolved == -1) {
        resolved = global_00340940;
    }
    if (resolved == -1) {
        resolved = global_00340940;
    }

    const uint32_t resource_id = global_0032EA44[static_cast<uint32_t>(resolved) * 0x20u];
    void* const resource = func_00137D70(resource_id);
    GameLeafResourceInfo246770* const info = func_00315370(resource, 8);
    if (info == 0 || info->count_04 < 1) {
        return 80.0f;
    }

    int32_t selected_index = static_cast<int32_t>(selector);
    if (selected_index == -1) {
        selected_index = global_00340940;
    }
    if (selected_index == -1) {
        selected_index = global_00340940;
    }
    if (selected_index == -1) {
        selected_index = global_00340940;
    }
    const uint32_t selected_resource_id = global_0032EA44[static_cast<uint32_t>(selected_index) * 0x20u];
    void* const selected_resource = func_00137D70(selected_resource_id);
    const GameLeafResourceInfo246770* const selected =
        func_00315320(selected_resource, 8, 0);
    return selected->value_04;
}