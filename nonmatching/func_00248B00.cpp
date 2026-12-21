#include "ee_integer_types.hpp"

struct GameLeafTransition248B00
{
    int16_t remaining;
    uint8_t padding_02[2];
    float current[3];
    float target[3];
};

extern "C" volatile uint8_t global_00340974;
extern "C" GameLeafTransition248B00 global_00389C50[2];
extern "C" void func_0021D010();
extern "C" void func_0013F5A0(const void* resource);

extern "C" int32_t func_00248B00(void* object)
{
    uint8_t* bytes = (uint8_t*)object;
    if (bytes[0x61] == global_00340974) {
        if (bytes[0x61] == 2) func_0021D010();
        bytes[0x62] &= (uint8_t)0xFE;
        func_0013F5A0((const void*)0x00248830);
        return 1;
    }

    for (int32_t i = 0; i < 2; ++i) {
        GameLeafTransition248B00* transition = &global_00389C50[i];
        if (transition->remaining == 0) {
            for (int32_t axis = 0; axis < 3; ++axis) transition->current[axis] = transition->target[axis];
        } else {
            for (int32_t axis = 0; axis < 3; ++axis)
                transition->current[axis] += (transition->target[axis] - transition->current[axis]) / (float)transition->remaining;
            --transition->remaining;
            if (transition->remaining == 0)
                for (int32_t axis = 0; axis < 3; ++axis) transition->current[axis] = transition->target[axis];
        }
    }
    return 0;
}
