#include "game_leaf_lookup_2467.hpp"

extern "C" void* func_00137D70(uint32_t resource);
extern "C" GameLeafResourceInfo246770* func_00315370(void* resource, uint32_t index);
extern "C" GameLeafResourceInfo246770* func_00315320(void* resource, uint32_t index, uint32_t variant);

extern "C" float func_00246610(uint32_t index)
{
    uint32_t selected = index & 0xFF;
    if (selected == 0xFF) selected = (uint16_t)global_00340940;
    if (selected == 0xFF) selected = (uint16_t)global_00340940;
    if (selected == 0xFF) selected = (uint16_t)global_00340940;
    void* resource = func_00137D70(global_0032EA44[selected]);
    GameLeafResourceInfo246770* info = func_00315370(resource, 8);
    int32_t count = info != 0 ? info->count_04 : 0;
    if (count < 1) return 80.0f;

    if (count < 2) {
        if (index == 0xFF) index = (uint16_t)global_00340940;
        if (index == 0xFF) index = (uint16_t)global_00340940;
        if (index == 0xFF) index = (uint16_t)global_00340940;
        resource = func_00137D70(global_0032EA44[index]);
        info = func_00315320(resource, 8, 0);
    } else {
        if (index == 0xFF) index = (uint16_t)global_00340940;
        if (index == 0xFF) index = (uint16_t)global_00340940;
        if (index == 0xFF) index = (uint16_t)global_00340940;
        resource = func_00137D70(global_0032EA44[index]);
        info = func_00315320(resource, 8, 1);
    }
    return info->value_04;
}
