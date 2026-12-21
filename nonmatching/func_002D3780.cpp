#include "game_leaf_layouts_2d.hpp"

extern "C" int32_t func_0026D850(uint32_t resource);
extern "C" int32_t func_0026DA30(uint32_t resource);
extern "C" void func_002D0C40(void* object);
extern "C" void func_002D0DD0(void* object);
extern "C" sceVu0FVECTOR* func_00149BF0(uint32_t resource, int32_t mode, int32_t index);

extern "C" int32_t func_002D3780(GameLeafResourceOwner2D* object)
{
    const uint32_t resource = object->resource_08;
    func_0026D850(resource);
    const int32_t has_resource = func_0026DA30(resource);

    if ((object->flags_37 & 1u) != 0u)
    {
        if (has_resource != 0)
        {
            func_002D0C40(&object->unknown_0C_36[0]);
        }
        func_002D0DD0(&object->unknown_0C_36[0]);
    }

    const uint8_t* bytes_0C = object->unknown_0C_36;
    const uint16_t kind = static_cast<uint16_t>(bytes_0C[0x28]) |
                          (static_cast<uint16_t>(bytes_0C[0x29]) << 8);
    if (kind == 0x1100u)
    {
        const uint32_t first_word = *reinterpret_cast<const uint32_t*>(object);
        sceVu0FVECTOR* destination = func_00149BF0(resource, 1, 0);
        sceVu0FVECTOR* source = func_00149BF0(first_word, 0, 0x16);
        unsigned int vector_index;
        unsigned int component_index;
        for (vector_index = 0; vector_index < 4; ++vector_index)
        {
            for (component_index = 0; component_index < 4; ++component_index)
            {
                destination[vector_index][component_index] =
                    source[vector_index][component_index];
            }
        }
    }

    return 0;
}
