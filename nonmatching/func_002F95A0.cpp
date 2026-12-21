#include "ee_leaf_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" void func_0011BEF8(void* destination, const void* source, uint32_t size);
extern "C" void* func_00125CB0(uint32_t size);
extern "C" void func_00124260(void* object);

struct GameLeafObject2F95A0
{
    uint32_t* vectors_00;
    uint32_t* matrices_04;
    uint32_t* extra_08;
    uint8_t unknown_0C_17[0x0C];
    int32_t count_18;
    uint8_t unknown_1C_2B[0x10];
    const GameEventPayload* source_2C;
    uint32_t value_30;
    uint8_t unknown_34_3F[0x0C];
    uint32_t state_40;
    uint32_t flags_44;
};

extern "C" int32_t func_002F95A0(GameLeafObject2F95A0* object,
                                  const GameEventPayload* source,
                                  uint32_t value,
                                  const void* copied_data)
{
    func_0011BEF8(reinterpret_cast<uint8_t*>(object) + 0x0C, copied_data, 0x34);
    object->source_2C = source;
    object->value_30 = value;

    const uint32_t count = static_cast<uint32_t>(object->count_18);
    if (count == 0)
    {
        object->vectors_00 = 0;
    }
    else
    {
        const uint32_t allocation_size = count * 0x30;
        object->vectors_00 = static_cast<uint32_t*>(func_00125CB0(allocation_size));
        if (object->vectors_00 == 0)
            return 0;
        object->matrices_04 = object->vectors_00 + count * 4;
        object->extra_08 = object->matrices_04 + count * 4;
    }

    if (count == 0)
    {
        object->state_40 = 0;
    }
    else
    {
        for (uint32_t i = 0; i < count; ++i)
        {
            uint32_t* vector = object->vectors_00 + i * 4;
            vector[0] = *reinterpret_cast<const uint32_t*>(
                reinterpret_cast<const uint8_t*>(source) + 0x30);
            vector[1] = source->value_34;
            vector[2] = source->value_38;
            vector[3] = source->value_3C;
            func_00124260(object->matrices_04 + i * 4);
        }
        object->state_40 = 0;
    }
    object->flags_44 = 0;
    return 1;
}
