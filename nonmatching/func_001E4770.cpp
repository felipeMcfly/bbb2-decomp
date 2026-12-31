#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" GameLeafActor1E4770* func_002CB350(uint32_t resource);
extern "C" void func_0013F530(void);
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" int32_t func_001319B0(void);
extern "C" void* func_00149BF0(void* actor_subobject, int32_t first, float value);
extern "C" void* func_0016F170(uint32_t size, int32_t kind);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" const float global_0032C1A0[5];

extern "C" uint32_t func_001E4770(GameLeafOwner1E4770* owner)
{
    GameLeafActor1E4770* actor = func_002CB350(owner->resource_00);
    if (actor != 0 && (actor->kind_27A == 0x2039 || actor->kind_27A == 0x203A)) {
        if ((actor->flags_4BC & 1) != 0) {
            func_0013F4A0(0x304, 0xFFFF);
            func_0013F4A0(0x308, 0xFFFF);
            return 0;
        }
        if (owner->countdown_04 > 0) {
            --owner->countdown_04;
            return 0;
        }
        int32_t choice = func_001319B0() % 5;
        void* resource = func_00149BF0(&actor->subobject_28C[0], 0, global_0032C1A0[choice]);
        if (resource == 0) {
            resource = func_00149BF0(&actor->subobject_28C[0], 0, 0.0f);
        }
        void* first = func_0016F170(0x2F00, 0);
        void* second = func_0016F170(0x2F00, 1);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 4, resource, 0, 0);
        owner->countdown_04 = 8;
        return 0;
    }
    func_0013F530();
    return 0;
}
