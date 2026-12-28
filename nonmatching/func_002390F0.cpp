#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0024C3E0(void);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* out);
#endif
extern "C" void func_00234B00(sceVu0FVECTOR* vector, uint32_t count);
extern "C" uint32_t func_0024C590(void);
extern "C" void func_00239B00(void* object);
extern "C" int32_t func_001319B0(void);

extern "C" int32_t func_002390F0(uint8_t* object)
{
    if ((func_0024C3E0() & 0xFFu) == 3) {
        sceVu0FVECTOR vector;
        func_00124C48(25.0f, -160.0f, -185.0f, &vector);
        func_00234B00(&vector, 400);
    }

    if (func_0024C590() != 0)
        return 0;

    *reinterpret_cast<uint32_t*>(object + 0x1504) = 1;
    uint8_t* entry = object;
    for (int32_t i = 0; i < 0x60; ++i, entry += 4, object += 0x34) {
        int32_t& cursor = *reinterpret_cast<int32_t*>(entry + 0x1384);
        if (cursor < 0)
            continue;
        if (cursor > 0) {
            --cursor;
            continue;
        }

        func_00239B00(object + 4);
        const int32_t first = *reinterpret_cast<int32_t*>(object + 8);
        const int32_t last = *reinterpret_cast<int32_t*>(object + 0xC);
        if (first == -1 || last == -1)
            cursor = -1;
        int32_t range = last - first + 1;
        if (range < 1)
            range = 1;
        const int32_t random_value = func_001319B0();
        cursor = first + random_value % range;
    }
    return 0;
}
