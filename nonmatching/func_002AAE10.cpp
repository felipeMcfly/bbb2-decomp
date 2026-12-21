#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" int32_t func_0014ACF0(void* memory, uint32_t size, uint32_t mode);
extern "C" void func_002AB640(const sceVu0FVECTOR vector, uint32_t value10,
                                uint32_t value14, uint32_t value18,
                                uint32_t value1C);
extern "C" void func_0030E420(void* object);
extern "C" void func_0027DB30(void* object, void* source);
extern "C" void func_0030E140(void* object);

extern "C" uint32_t func_002AAE10(GameLeafObject2AAE10* object)
{
    if (object->state_324 == 2u) {
        if (object->initialized_325 == 0u &&
            func_0014ACF0(&object->allocation_230[0], 0xA00u, 1u) != 0) {
            func_002AB640(object->vector_010, object->value_080, 0x17u,
                          object->value_08C, object->value_094);
            object->initialized_325 = 1u;
            return 0u;
        }
        func_0030E420(&object->allocation_230[0x50]);
    }

    if (object->flags_327 == 0u)
        func_0027DB30(&object->subobject_0A0[0], object->vector_010);
    else
        func_0027DB30(&object->subobject_120[0], object->vector_010);

    func_0030E140(&object->subobject_1B4[0]);
    return 0u;
}