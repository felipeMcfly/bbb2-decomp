#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" GameLeafOwner2A1500* func_0013f470(void);
extern "C" void func_0013f530(void);
extern "C" uint32_t func_001319b0(void);
extern "C" void func_0013f5a0(const uint8_t*);
extern "C" const uint8_t global_002A1360[];

static void copy_vector_002A1500(sceVu0FVECTOR& dst, const sceVu0FVECTOR& src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
}

extern "C" int32_t func_002A1500(GameLeafObject2A1500* object)
{
    GameLeafOwner2A1500* owner = func_0013f470();
    if (owner->active_498 == 0) {
        func_0013f530();
        return 0;
    }

    const int16_t old_counter = static_cast<int16_t>(object->counter_90);
    object->counter_90 = static_cast<int16_t>(old_counter - 1);
    if (old_counter > 0)
        return 0;

    copy_vector_002A1500(object->vector_20, owner->vector_110);
    copy_vector_002A1500(object->vector_00, owner->vector_100);
    copy_vector_002A1500(object->vector_10, object->vector_00);
    object->state_8E = 0;
    object->value_8C = 0;
    object->flags_72 = static_cast<uint16_t>(object->flags_72 & 0xFBFFu);
    object->counter_90 = static_cast<int16_t>((func_001319b0() & 7u) * 0x1Eu + 0x78u);
    func_0013f5a0(global_002A1360);
    return 1;
}
