#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_0024C590();
extern "C" void func_0013F530();
extern "C" void* func_0013F470();
extern "C" void func_0025B530(void* resource);
extern "C" void func_0025B490(void* resource);
extern "C" uint32_t func_0027C1A0(void* subobject);
extern "C" uint32_t func_0027DC60(void* subobject, void* owner);

extern "C" int32_t func_0027F2B0(GameLeafObject27F2B0* object)
{
    if (func_0024C590() != 2)
    {
        if (object->flag_344 == 0)
        {
            void* const resource = func_0013F470();
            if (object->flag_343 == 0)
            {
                if (object->value_260 != 0)
                {
                    object->flag_343 = 1;
                    object->flag_342 = 0;
                    object->value_260 = 0;
                    func_0025B530(resource);
                }

                if (object->counter_340 < 0x0Cu || object->counter_340 > 0x14u)
                    object->flag_342 = 0;
                else
                    object->flag_342 = 1;
                object->counter_340 = static_cast<uint16_t>(object->counter_340 + 1u);
            }

            if ((object->flag_147 & 2u) != 0)
                func_0025B490(resource);

            for (uint32_t component = 0; component < 4; ++component)
                object->vector_20[component] = object->vector_10[component];

            const uint8_t* const resource_bytes = reinterpret_cast<const uint8_t*>(
                static_cast<uintptr_t>(object->resource_04));
            const sceVu0FVECTOR* const source_vector =
                reinterpret_cast<const sceVu0FVECTOR*>(resource_bytes + 0x30);
            for (uint32_t component = 0; component < 4; ++component)
                object->vector_10[component] = (*source_vector)[component];

            if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0xD0) == 0)
            {
                void* const subobject = reinterpret_cast<uint8_t*>(object) + 0x40;
                void* const owner = reinterpret_cast<void*>(
                    static_cast<uintptr_t>(object->resource_04));
                object->value_260 = func_0027DC60(subobject, owner);
                if (object->value_260 != 0)
                    func_0013F530();
            }
            else
            {
                func_0013F530();
            }
        }
        else
        {
            func_0013F530();
        }
    }
    return 0;
}
