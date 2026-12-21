#include "game_leaf_layouts_2a.hpp"

extern "C" uint8_t* func_0013F470();
extern "C" void* func_0016F170(int32_t pool, int32_t index);
extern "C" void func_0027E920(void* first, void* second, int32_t selector, void* destination, int32_t flags);
extern "C" void func_0027C990(void* object, void* first, void* second, int32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t value, const void* table, int32_t enabled, int32_t mode);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0027C7F0(void* object, void* value, const void* table, int32_t enabled, int32_t mode);
extern "C" void func_0013F5A0(void (*callback)());
extern "C" void func_0013F5B0(void (*callback)(), uint32_t size);
extern "C" void func_0013F570(void (*callback)());
extern "C" void func_002A99D0();
extern "C" void func_002A9860();
extern "C" void func_002A9830();
extern "C" const uint8_t global_00330C60[];
extern "C" const uint8_t global_00330C90[];

extern "C" uint32_t func_002A9A60(GameLeafObject2A9A60* object)
{
    uint8_t* state = func_0013F470();
    uint8_t* source = *reinterpret_cast<uint8_t**>(state + 0x290);
    for (int32_t i = 0; i < 4; ++i) {
        sceVu0FMATRIX* dst = reinterpret_cast<sceVu0FMATRIX*>(object);
        const sceVu0FMATRIX* src = reinterpret_cast<const sceVu0FMATRIX*>(source + 0x10);
        for (int32_t j = 0; j < 4; ++j) (*dst)[i][j] = (*src)[i][j];
    }
    void* first = func_0016F170(0x100, 0x13);
    void* second = func_0016F170(0x100, 1);
    func_0027E920(first, second, 0, object, 0);
    first = func_0016F170(0x100, 0);
    second = func_0016F170(0x100, 1);
    func_0027E920(first, second, 0x0f, object, 0);
    object->copied_matrix_00[0][0] = object->copied_matrix_00[3][0];
    object->copied_matrix_00[0][1] = object->copied_matrix_00[3][1];
    object->copied_matrix_00[0][2] = object->copied_matrix_00[3][2];
    object->copied_matrix_00[0][3] = object->copied_matrix_00[3][3];
    void* render = reinterpret_cast<uint8_t*>(object) + 0x60;
    func_0027C990(render, &object->copied_matrix_00[3], &object->copied_matrix_00[0], 300);
    uint32_t* resources = reinterpret_cast<uint32_t*>(object->resource_50);
    func_0027C8B0(render, resources[2], global_00330C60, 1, 1);
    func_0027C720(render, resources[0], resources[1]);
    func_0027C6F0(render, resources[3]);
    void* second_render = reinterpret_cast<uint8_t*>(object) + 0x1e0;
    func_0027C990(second_render, &object->copied_matrix_00[3], &object->copied_matrix_00[0], 300);
    func_0027C7F0(second_render, &object->subobject_74[0], global_00330C90, 1, 1);
    func_0027C720(second_render, resources[0], resources[1]);
    func_0027C6F0(second_render, resources[3]);
    object->value_360 = 0x14;
    func_0013F5A0(&func_002A99D0);
    func_0013F5B0(&func_002A9860, 0x450);
    func_0013F570(&func_002A9830);
    return 1;
}
