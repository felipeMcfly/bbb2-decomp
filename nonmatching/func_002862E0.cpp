#include "ee_leaf_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_0027BD00(void*, int32_t*);
extern "C" void* func_002CB350(uint32_t);
extern "C" float func_00123128(const EeVector128*, const EeVector128*);
extern "C" void func_00123EF0(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" int32_t func_0028FBA0(void*, EeVector128**);
extern "C" uint32_t func_001319B0(void);
extern "C" float func_00124200(const EeVector128*, const EeVector128*);
extern "C" void func_00123408(float, EeVector128*);
extern "C" void func_00124100(EeVector128*, const EeVector128*, const EeVector128*);
extern "C" void func_00123FF0(float, EeVector128*, const EeVector128*);
extern "C" int32_t func_0014A230(void*, const EeVector128*, const EeVector128*,
                                  uint32_t, int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, EeVector128*);
#endif

extern "C" int32_t func_002862E0(void* object, EeVector128* output,
                                 const EeVector128* preferred_offset,
                                 uint32_t allow_search)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    int32_t selected_index = 0;
    void* selected_owner = 0;
    EeVector128 offset;
    EeVector128* alternate_offset = 0;

    int32_t owner_index = func_0027BD00(bytes + 0x520, &selected_index);
    void* nearby_object = func_002CB350(*reinterpret_cast<uint32_t*>(bytes + 0x19C));
    uint32_t search = allow_search & 0xFFu;

    if (allow_search != 0 && preferred_offset != 0)
    {
        func_00123EF0(&offset,
                      reinterpret_cast<EeVector128*>(bytes + 0xF0),
                      preferred_offset);
        alternate_offset = &offset;
    }

    if (nearby_object != 0)
    {
        EeVector128* nearby_position = reinterpret_cast<EeVector128*>(
            static_cast<unsigned char*>(nearby_object) + 0xF0);
        if (func_00123128(reinterpret_cast<EeVector128*>(bytes + 0xF0),
                          nearby_position) <= 30.0f)
        {
            alternate_offset = nearby_position;
            search = 1;
        }
    }

    if (owner_index != -1 && owner_index < 0x1F)
    {
        search = 1;
        selected_owner = *reinterpret_cast<void**>(selected_index + 0x148);
        alternate_offset = reinterpret_cast<EeVector128*>(selected_owner);
    }

    EeVector128* query_offset = 0;
    if (func_0028FBA0(object, &query_offset) != 0)
    {
        search = 1;
        alternate_offset = query_offset;
    }

    if (search != 0)
    {
        uint32_t rotate = func_001319B0() & 1u;
        int32_t attempt = 0;
        while (attempt < 6)
        {
            float angle;
            if (attempt < 2)
                angle = 0.7853982f;
            else if (attempt < 4)
                angle = 1.5707964f;
            else
                angle = 2.3561945f;
            if (rotate != 0)
                angle = -angle;

            EeVector128 direction;
            EeVector128 rotation;
            EeVector128 rotated;
            func_00123EF0(&direction,
                          reinterpret_cast<EeVector128*>(bytes + 0xF0),
                          alternate_offset);
            direction.words[1] = 0;
            func_00124200(&direction, &direction);
            func_00123408(angle, &rotation);
            func_00124100(&rotated, &direction, &rotation);

            EeVector128 ray;
            func_00123FF0(30.0f, &ray, &rotated);
            EeVector128 hit;
            if (func_0014A230(&hit,
                              reinterpret_cast<EeVector128*>(bytes + 0xF0),
                              &ray, 0x880, 1) == 0)
            {
                func_00123408(angle, &rotation);
                func_00124100(output, &direction, &rotation);
                return 1;
            }
            rotate ^= 1u;
            ++attempt;
        }
    }

    func_00124C48(0.0f, 0.0f, 0.0f, output);
    return 0;
}
