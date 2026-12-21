#include "game_leaf_layouts_2a.hpp"

extern "C" int32_t func_0024C590();
extern "C" void func_0013F530();
extern "C" int32_t func_0030B3B0(uint32_t owner, GameLeafObject2A1210* object);
extern "C" uint32_t func_003131F0(void* subobject);
extern "C" uint32_t func_0013EC90();

extern "C" int32_t func_002A1140(GameLeafObject2A1210* object)
{
    if (func_0024C590() == 2)
    {
        func_0013F530();
        return 0;
    }

    const uintptr_t source_address = static_cast<uintptr_t>(object->resource_48) + 0x30u;
    const sceVu0FVECTOR* source = reinterpret_cast<const sceVu0FVECTOR*>(source_address);
    unsigned int component_index;
    for (component_index = 0; component_index < 4; ++component_index)
    {
        object->vector_80[component_index] = (*source)[component_index];
    }

    uint8_t* unknown_15 = object->unknown_15_47;
    uint32_t& state_40 = *reinterpret_cast<uint32_t*>(unknown_15 + 0x2B);
    uint32_t& count_44 = *reinterpret_cast<uint32_t*>(unknown_15 + 0x2F);
    if (func_0030B3B0(object->value_08, object) != 0 && state_40 == 0)
    {
        func_0013F530();
        return 0;
    }

    if (count_44 < 6u)
    {
        state_40 = func_003131F0(&object->member_14[0]);
        ++count_44;
    }
    else if ((func_0013EC90() & 2u) == 0u)
    {
        state_40 = func_003131F0(&object->member_14[0]);
    }

    return 0;
}
