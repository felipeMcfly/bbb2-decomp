#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0027EC70(void*, void*, int32_t, int32_t, void*, int32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_0023A950(uint32_t* owner)
{
    void* const first_allocation = func_0016F170(0x600u, 0x14u);
    void* const second_allocation = func_0016F170(0x600u, 1u);

    GameLeafModelResource2D* const resource =
        reinterpret_cast<GameLeafModelResource2D*>(owner[0]);
    void* const resource_storage = func_00149BF0(&resource->lookup_28C, 0, 0);

    func_0027EC70(first_allocation, second_allocation, 0, 0, resource_storage, 0);
    func_0013F5A0(0x0023A910u);
    func_0013F5B0(0x0023A900u, 0x450u);
    func_0013F590(0x0023A8F0u);
    func_0013F570(0x0023A8E0u);
    return 1;
}
