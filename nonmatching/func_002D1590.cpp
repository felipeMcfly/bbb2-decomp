#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" int32_t func_0026D850(uint32_t resource);
extern "C" void* func_0026DA30(uint32_t resource);
extern "C" void func_0026D920(uint32_t resource);
extern "C" void func_002D0C40(const uint8_t* subobject);
extern "C" void func_002D0DD0(const uint8_t* subobject);
extern "C" void* func_00149BF0(uint32_t owner, uint32_t index, uint32_t kind);

extern "C" int32_t func_002D1590(GameLeafOwner2D1590* owner)
{
    func_0026D850(owner->resource_08);
    void* const active_resource = func_0026DA30(owner->resource_08);
    if (owner->type_34 == 0x16) {
        func_0026D920(owner->resource_08);
    }

    if ((owner->flags_39 & 1u) != 0) {
        if (active_resource != 0) {
            func_002D0C40(owner->subobject_0C);
        }
        func_002D0DD0(owner->subobject_0C);
    }

    if (owner->type_34 == 0x11) {
        sceVu0FMATRIX* destination = static_cast<sceVu0FMATRIX*>(
            func_00149BF0(owner->resource_08, 1, 0));
        sceVu0FMATRIX* source = static_cast<sceVu0FMATRIX*>(
            func_00149BF0(owner->value_00, 0, 0x16));
        for (uint32_t row = 0; row != 4; ++row) {
            for (uint32_t column = 0; column != 4; ++column) {
                (*destination)[row][column] = (*source)[row][column];
            }
        }
    }
    return 0;
}