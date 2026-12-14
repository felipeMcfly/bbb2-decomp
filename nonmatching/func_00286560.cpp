#include "ee_leaf_types.hpp"

extern "C" void func_00123EF0(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" void func_00123408(float, EeVector128*);
extern "C" void func_00124100(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" float func_00124200(const EeVector128*, const EeVector128*);
extern "C" void func_00123FF0(float, EeVector128*, const EeVector128*);
extern "C" int32_t func_0014A230(void*, const EeVector128*, const EeVector128*,
                                  uint32_t, int32_t);
extern "C" void func_00123F20(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" int32_t func_0014A370(float, void*, const EeVector128*, uint32_t, int32_t);
extern "C" uint32_t func_001319B0(void);

extern "C" void func_00286560(EeVector128* output,
                               const EeVector128* first_position,
                               const EeVector128* second_position,
                               uint8_t orientation, int8_t alternate_test)
{
    bool keep_searching = true;
    int32_t attempt = 0;
    EeVector128 candidate;
    EeVector128 rotation;
    EeVector128 ray;
    EeVector128 hit;

    do
    {
        if (orientation == 3)
        {
            func_00123EF0(&candidate, first_position, second_position);
            func_00123408(-1.5707964f, &rotation);
            func_00124100(&candidate, &candidate, &rotation);
        }
        else if (orientation == 2)
        {
            func_00123EF0(&candidate, second_position, first_position);
        }
        else
        {
            func_00123EF0(&candidate, first_position, second_position);
            if (orientation == 1)
            {
                func_00123408(1.5707964f, &rotation);
                func_00124100(&candidate, &candidate, &rotation);
            }
        }

        candidate.words[1] = 0;
        func_00124200(&candidate, &candidate);
        bool blocked = false;
        if (alternate_test == 0)
        {
            func_00123FF0(30.0f, &ray, &candidate);
            int32_t collision = func_0014A230(&hit, second_position, &ray, 0x880, 1);
            if (collision == 0)
            {
                func_00123F20(&ray, &ray, second_position);
                ray.floats[1] -= 5.0f;
                blocked = func_0014A370(10.0f, &hit, &ray, 0x880, 1) != 0;
            }
        }
        else
        {
            func_00123FF0(30.0f, &ray, &candidate);
            blocked = func_0014A230(&hit, second_position, &ray, 0x880, 1) != 0;
        }

        if (!blocked)
            break;

        if (attempt == 3)
        {
            keep_searching = false;
        }
        else if (attempt == 2)
        {
            orientation = static_cast<uint8_t>((orientation + 2) & 3);
        }
        else if (attempt == 1)
        {
            if ((func_001319B0() & 1u) == 0)
                orientation = static_cast<uint8_t>((orientation + 3) & 3);
            else
                orientation = static_cast<uint8_t>((orientation + 1) & 3);
        }
        else if (attempt == 0)
        {
            orientation = static_cast<uint8_t>((orientation + 2) & 3);
        }
        ++attempt;
    }
    while (keep_searching);

    *output = candidate;
}
