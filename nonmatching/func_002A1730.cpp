#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" void func_0012E140(int32_t);
extern "C" void* func_0012E230(int32_t);
extern "C" void func_0012E290(void*, int32_t);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_001C1020(void);
extern "C" void func_001C1090(void);
extern "C" void func_002456C0(uint32_t*);
extern "C" void func_0012C890(void*, uint32_t);

extern "C" void func_002A1730(void* object, GameLeafOwner2A1730* owner)
{
    sceVu0FVECTOR scratch[5];

    func_001C1090();
    func_001C1020();
    if (owner->value_04 != 0)
    {
        const sceVu0FVECTOR* const source =
            static_cast<const sceVu0FVECTOR*>(func_0012E230(-1));
        for (uint32_t row = 0; row < 4; ++row)
            for (uint32_t component = 0; component < 4; ++component)
                scratch[row + 1][component] = source[row][component];

        func_002456C0(reinterpret_cast<uint32_t*>(scratch[0]));
        func_00123F20(scratch[4], scratch[4], scratch[0]);
        func_0012E290(scratch[1], -1);
    }
    func_0012E140(-1);
    func_0012C890(object, 0);
}
