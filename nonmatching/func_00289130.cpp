#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" void* func_002CB350(uint32_t resource);
extern "C" void func_00123EF0(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* source,
                               const sceVu0FVECTOR* reference);
extern "C" void func_0030C070(sceVu0FVECTOR* object);

extern "C" uint32_t func_00289130(GameTaskObject* owner,
                                  GameLeafObject288CE0* object)
{
    uint8_t* object_bytes = reinterpret_cast<uint8_t*>(object);
    uint32_t result;

    if (object->flag_A02 == 0)
    {
        object_bytes[0xA03] = 0x1E;
        object->flag_A02 = static_cast<uint8_t>(object->flag_A02 + 1);
        return 0;
    }

    if (object_bytes[0xA03] == 0)
    {
        const uint16_t task_id = object->value_27A;
        if ((object_bytes[0x48D] & 0x80) != 0 ||
            static_cast<uint16_t>(task_id - 0x17) < 2)
            return 0;
    }
    else
    {
        void* resource = func_002CB350(
            *reinterpret_cast<const uint32_t*>(object_bytes + 0x19C));
        if (resource != 0)
        {
            sceVu0FVECTOR* scratch = reinterpret_cast<sceVu0FVECTOR*>(object_bytes + 0x880);
            const sceVu0FVECTOR* resource_vector = reinterpret_cast<const sceVu0FVECTOR*>(
                reinterpret_cast<const uint8_t*>(resource) + 0xF0);
            const sceVu0FVECTOR* object_vector = reinterpret_cast<const sceVu0FVECTOR*>(
                object_bytes + 0xF0);
            func_00123EF0(scratch, resource_vector, object_vector);
            func_0030C070(scratch);
        }

        object_bytes[0xA03] = static_cast<uint8_t>(object_bytes[0xA03] - 1);
        if (object_bytes[0xA03] != 0)
            return 0;
    }

    object->flag_A02 = 0;
    result = 1;
    const GameLeafSequenceRecord2892D0* current =
        reinterpret_cast<const GameLeafSequenceRecord2892D0*>(
            static_cast<uintptr_t>(owner->value_008));
    owner->value_008 += static_cast<uint32_t>(current->advance_02) * 4;
    return result;
}