#include "game_task_layouts.hpp"

extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0013F530();
extern "C" void func_001484E0(float, float, float, float, uint32_t);
extern "C" void func_001484C0(float, float, float, float, uint32_t);
extern "C" void* func_002CBD50();
extern "C" void* func_002CBC90(void*);
extern "C" float func_00123128(const float*, const float*);
extern "C" uint32_t func_00277AC0(void*);
extern "C" void func_00257F30(void*);

struct Object2E8C0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR position_30;
    uint8_t unknown_40_4F[0x10];
    uint32_t render_50;
    uint8_t unknown_54_AB[0x58];
    uint32_t frame_D0;
    uint8_t unknown_D4_0FF[0x2C];
    uint32_t mode_100;
    float timer_104;
};

extern "C" uint32_t func_0022E8C0(Object2E8C0* object)
{
    if (object->mode_100 == 1)
    {
        func_0027DC60(reinterpret_cast<uint8_t*>(object) + 0x50, object);
        object->timer_104 -= 0.1f;
        if (object->timer_104 < 0.0f)
        {
            object->timer_104 = 0.0f;
            func_0013F530();
        }
        func_001484E0(1.0f, 1.0f, 1.0f, object->timer_104, object->render_50);
        func_001484C0(1.0f, 1.0f, 1.0f, object->timer_104, object->render_50);
        return 0;
    }
    if (object->mode_100 != 0) return 0;
    func_0027DC60(reinterpret_cast<uint8_t*>(object) + 0x50, object);
    ++object->frame_D0;
    if (object->frame_D0 < 0x12D)
    {
        for (void* item = func_002CBD50(); item; item = func_002CBC90(item))
        {
            float distance = func_00123128(reinterpret_cast<float*>(
                reinterpret_cast<uint8_t*>(item) + 0xF0), object->position_30);
            if (distance <= 20.0f && func_00277AC0(item) == 0) func_00257F30(item);
        }
    }
    else object->mode_100 += 1;
    return 0;
}
