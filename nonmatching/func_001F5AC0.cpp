#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" void func_00124180(void*, float, float, float);
extern "C" const uint8_t global_001F59D0[];

struct GameLeafAllocation1F5AC0
{
    uint64_t first_words[8];
    uint64_t copied_words[8];
    sceVu0FVECTOR vector_80;
    uint32_t values_90[4];
    float scalar_A0;
};

extern "C" void func_001F5AC0(const uint64_t* first_words,
                               const sceVu0FVECTOR* vector,
                               uint32_t value_04, uint32_t value_05,
                               uint32_t value_06, uint32_t value_07,
                               float scalar)
{
    GameLeafAllocation1F5AC0* const allocation =
        static_cast<GameLeafAllocation1F5AC0*>(
            func_0013F9F0(global_001F59D0,
                          0x2D0, 0x240, 0x309, 2, 6));
    if (allocation == 0) {
        return;
    }
    for (uint32_t i = 0; i < 8; ++i) {
        allocation->first_words[i] = first_words[i];
    }
    for (uint32_t i = 0; i < 4; ++i) {
        allocation->vector_80[i] = (*vector)[i];
    }
    for (uint32_t i = 0; i < 8; ++i) {
        allocation->copied_words[i] = allocation->first_words[i];
    }
    func_00124180(&allocation->copied_words[0], scalar, scalar, scalar);
    allocation->scalar_A0 = scalar;
    allocation->values_90[0] = value_04;
    allocation->values_90[1] = value_05;
    allocation->values_90[2] = value_06;
    allocation->values_90[3] = value_07;
}
