// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D3150-0x002D31FB; not independently validated.
#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" uint32_t func_00149BF0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" {
extern uint8_t global_002D30F0[];
extern uint8_t global_002D30E0[];
extern uint8_t global_002D30D0[];
}

extern "C" int32_t func_002D3150(GameLeafResourceOwner2D65E0* self)
{
    GameLeafModelResource2D* const resource = reinterpret_cast<GameLeafModelResource2D*>(
        static_cast<uintptr_t>(self->value_80));
    const uint32_t source = func_00149BF0(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&resource->lookup_28C)), 0u, 0x16u);
    const uint32_t first = func_0016F170(resource->model_0C, 5u);
    const uint32_t second = func_0016F170(resource->model_0C, 1u);
    func_0027DDD0(reinterpret_cast<uintptr_t>(self), first, second, 0u, source);
    func_0013F5A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002D30F0)));
    func_0013F590(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002D30E0)));
    func_0013F570(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002D30D0)));
    return 1;
}
