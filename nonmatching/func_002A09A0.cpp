#include "ee_integer_types.hpp"

extern "C" int32_t func_0013F470();
extern "C" void func_0013F5A0(uint32_t);
extern "C" void* func_0027D580();
extern "C" void* func_0027D5B0();
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0027E7E0(void*, void*, int32_t, void*, int32_t, int32_t);
extern "C" int32_t global_00340380;

extern "C" int32_t func_002A09A0(int16_t* param_1)
{
    int32_t context = func_0013F470();
    int16_t frame = param_1[1];
    param_1[1] = static_cast<int16_t>(frame + 1);
    if (frame >= global_00340380) {
        param_1[1] = 0;
        func_0013F5A0(0x002A0960);
        return 1;
    }

    if (param_1[0] == 0) {
        param_1[0] = -1;
        int16_t mode = *reinterpret_cast<int16_t*>(context + 0x0C);
        int32_t slots[6];
        int32_t count;
        if (mode == 0x1900) {
            const int32_t selected[] = {1, 2, 3, 4, 5};
            count = 5;
            for (int32_t i = 0; i < count; ++i) slots[i] = selected[i];
        } else if (mode == 0x1800) {
            const int32_t selected[] = {1, 2, 5, 6, 9, 10};
            count = 6;
            for (int32_t i = 0; i < count; ++i) slots[i] = selected[i];
        } else {
            const int32_t selected[] = {1, 3, 6, 10, 14, 18};
            count = 6;
            for (int32_t i = 0; i < count; ++i) slots[i] = selected[i];
        }
        for (int32_t i = 0; i < count; ++i) {
            void* first = func_0027D580();
            void* second = func_0027D5B0();
            void* resource = func_00149BF0(reinterpret_cast<void*>(context + 0x28C), 0, slots[i]);
            func_0027E7E0(first, second, 11, resource, 0, 0);
        }
    }
    param_1[0] = static_cast<int16_t>(param_1[0] - 1);
    return 0;
}
