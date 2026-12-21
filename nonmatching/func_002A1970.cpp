#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C"
{
uint32_t func_002A5580();
uint32_t func_002A5400(uint32_t context, int16_t selector);
float func_00124200(const sceVu0FVECTOR* first, const sceVu0FVECTOR* second);
void func_00123FF0(float scale, sceVu0FVECTOR* destination,
                   const sceVu0FVECTOR* source);
void func_00123F20(sceVu0FVECTOR* destination,
                   const sceVu0FVECTOR* first,
                   const sceVu0FVECTOR* second);
int32_t func_0014A370(float direction, void* hit_record,
                      const sceVu0FVECTOR* position, uint32_t mask,
                      uint32_t option);
int32_t func_0014A230(void* hit_record,
                      const sceVu0FVECTOR* position,
                      const sceVu0FVECTOR* direction, uint32_t mask,
                      uint32_t option);

int32_t func_002A1970(GameLeafObject2A1970* object, int64_t test_second)
{
    int32_t result = 0;
    const uint32_t flags = func_002A5400(func_002A5580(), object->selector_9AC);

    if ((flags & 0x6000u) != 0)
    {
        sceVu0FVECTOR direction;
        sceVu0FVECTOR position;
        uint8_t hit_record[0x30];

        for (uint32_t i = 0; i < 4; ++i)
            direction[i] = object->vector_870[i];
        direction[1] = 0.0f;

        if (func_00124200(&direction, &direction) > 0.0f)
        {
            func_00123FF0(3.0f, &direction, &direction);
            func_00123F20(&position, &object->vector_F0, &direction);
            if (func_0014A370(-object->value_A8, hit_record, &position,
                              0x880u, 1u) == 0)
            {
                if ((flags & 0x4000u) != 0)
                    result = 1;
                else if (object->vector_870[1] < object->vector_F0[1] + 5.0f)
                    result = 2;
            }
        }
    }

    if (test_second != 0 && result == 0)
    {
        sceVu0FVECTOR direction;
        sceVu0FVECTOR position;
        uint8_t hit_record[0x30];

        for (uint32_t i = 0; i < 4; ++i)
            direction[i] = object->vector_870[i];
        direction[1] = 0.0f;

        if (func_00124200(&direction, &direction) > 0.0f)
        {
            func_00123FF0(7.2f, &direction, &direction);
            for (uint32_t i = 0; i < 4; ++i)
                position[i] = object->vector_F0[i];
            position[1] -= 5.0f;
            if (func_0014A230(hit_record, &position, &direction,
                              0x880u, 1u) != 0)
                result = 3;
        }
    }

    return result;
}
}
