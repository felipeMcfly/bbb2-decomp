#include "game_leaf_wave_layouts.hpp"

extern "C" void func_002DBCB0(const uint8_t*, const GameLeafRenderKeyframe2F52F0**,
                               const GameLeafRenderKeyframe2F52F0**, int32_t);
extern "C" const GameLeafRenderKeyframe2F52F0* func_002DBD10();
extern "C" void func_0030A400(uint32_t);
extern "C" void func_0030AA30(uint32_t, uint8_t);
extern "C" void func_0030ABB0(uint32_t, int32_t, int32_t);
extern "C" void func_0030AAF0(float, float, uint32_t);
extern "C" void func_0030AD00(uint32_t, uint8_t, uint8_t, uint8_t, uint8_t);
extern "C" void func_0030A9B0(uint32_t, uint8_t);

static uint8_t func_002F52F0_InterpolateByte(uint8_t from, uint8_t to, float amount)
{
    float value = (float)from + amount * ((float)to - (float)from);
    if (value >= 2147483648.0f)
        value -= 2147483648.0f;
    return (uint8_t)((int32_t)value & 0xFF);
}

extern "C" void func_002F52F0(int32_t time, const uint8_t* track, uint32_t* render_state)
{
    const GameLeafRenderKeyframe2F52F0* previous = 0;
    const GameLeafRenderKeyframe2F52F0* next = 0;
    const GameLeafRenderKeyframe2F52F0* current;
    const GameLeafRenderKeyframe2F52F0* end_value;
    int32_t relative_time;
    float amount;
    uint32_t renderer;

    if (render_state[1] == 0)
        return;
    relative_time = time - (int32_t)*reinterpret_cast<const uint32_t*>(track + 4);
    func_002DBCB0(track, &previous, &next, relative_time);
    if (previous == 0)
        return;

    current = func_002DBD10();
    renderer = render_state[0];
    if (previous->time_04 == relative_time) {
        if ((uint32_t)current->time_04 != 0xFFFFFFFF)
            func_0030A400(renderer);
        func_0030AA30(renderer, current->mode_10);
        func_0030ABB0(renderer, current->x_06, current->y_08);
        func_0030AAF0((float)current->scale_0A * 0.01f,
                      (float)current->scale_0A * 0.01f, renderer);
        func_0030AD00(renderer, current->red_0C, current->green_0D,
                      current->blue_0E, current->alpha_0F);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(render_state) + 0x0C) =
            current->flags_11;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(render_state) + 0x0E) =
            current->value_12;
        func_0030A9B0(renderer, current->mode_14);
    }

    if (next == 0)
        return;
    end_value = func_002DBD10();
    amount = ((float)relative_time - (float)previous->time_04) /
             ((float)next->time_04 - (float)previous->time_04);
    func_0030ABB0(renderer,
        (int32_t)((float)current->x_06 + amount * ((float)end_value->x_06 - (float)current->x_06)),
        (int32_t)((float)current->y_08 + amount * ((float)end_value->y_08 - (float)current->y_08)));
    func_0030AAF0(((float)current->scale_0A + amount *
                    ((float)end_value->scale_0A - (float)current->scale_0A)) * 0.01f,
                  ((float)current->scale_0A + amount *
                    ((float)end_value->scale_0A - (float)current->scale_0A)) * 0.01f,
                  renderer);
    func_0030AD00(renderer,
        func_002F52F0_InterpolateByte(current->red_0C, end_value->red_0C, amount),
        func_002F52F0_InterpolateByte(current->green_0D, end_value->green_0D, amount),
        func_002F52F0_InterpolateByte(current->blue_0E, end_value->blue_0E, amount),
        func_002F52F0_InterpolateByte(current->alpha_0F, end_value->alpha_0F, amount));
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(render_state) + 0x0E) =
        (uint16_t)((float)current->value_12 +
                   amount * ((float)end_value->value_12 - (float)current->value_12));
}
