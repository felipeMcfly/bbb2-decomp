// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D1850-0x002D18C3; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

struct GameLeafObject2D1850
{
    uint8_t unknown_00_43[0x44];
    uint8_t value_44;
    uint8_t unknown_45_4F[0x0B];
    uint8_t subobject_50[0x80];
    uint8_t subobject_D0[0x80];
    uint8_t subobject_150[0x184];
    uint8_t flags_2D4;
};

extern "C" int32_t func_0013F380(void);
extern "C" GameLeafBuffer2D1D* func_0013F470(void);
extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);
extern "C" void func_002D1D20(GameLeafBuffer2D1D* object, uint8_t value);

extern "C" void func_002D1850(GameLeafObject2D1850* object)
{
    if (func_0013F380() == 0)
        return;

    func_0027DB90(object->subobject_50);
    func_0027DB90(object->subobject_D0);
    func_0027C1F0(object->subobject_150);
    if (object->flags_2D4 == 0)
        func_002D1D20(func_0013F470(), object->value_44);
}
