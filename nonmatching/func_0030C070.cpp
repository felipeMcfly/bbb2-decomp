#include "ee_vu0_types.hpp"

extern "C" float func_00124200(void*, void*);
extern "C" void func_00124C48(void*, float, float);

extern "C" void func_0030C070(void* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    *reinterpret_cast<uint32_t*>(bytes + 4) = 0;

    if (func_00124200(object, object) <= 0.0f)
        func_00124C48(object, 0.0f, 1.0f);
}
