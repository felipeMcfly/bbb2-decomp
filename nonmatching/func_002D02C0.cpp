#include "game_leaf_layouts_2d.hpp"
#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"

extern "C" GameLeafModelResource2D* func_0013F470();
extern "C" void* func_0027D580();
extern "C" void* func_0027D5B0();
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0027E7E0(void*, void*, uint16_t, void*, uint16_t, uint64_t);
extern "C" void func_0013F5A0(uint32_t);

extern "C" uint32_t func_002D02C0()
{
    GameLeafModelResource2D* resource = func_0013F470();
    uint16_t model = resource->model_0C;
    if (model == 0x1900 || model == 0x1800 || (model != 0x1900 && model != 0x1800))
    {
        void* first = func_0027D580();
        void* second = func_0027D5B0();
        void* lookup = func_00149BF0(&resource->lookup_28C, 0, 1);
        func_0027E7E0(first, second, 0x24, lookup, 0, 0);
    }
    func_0013F5A0(0x002D0280);
    return 1;
}
