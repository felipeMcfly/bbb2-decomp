#include "ee_leaf_types.hpp"

extern "C" int32_t func_001556D0(uint32_t, int32_t, int32_t);
extern "C" int32_t func_001556A0(uint32_t, int32_t, int32_t);
extern "C" void func_00155800(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00153870(uint32_t, int32_t);
extern "C" void func_001558E0(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155730(uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" int32_t func_001558B0(uint32_t, int32_t, int32_t);
extern "C" void func_001540F0(float, void*);
extern "C" uint32_t func_001B0180(uint32_t, int32_t, int32_t);
extern "C" float func_001B00E0(uint32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_001517F0(uint32_t, int32_t, int32_t);
extern "C" void func_00153FB0(uint32_t, uint32_t);
extern "C" void* func_00313820(uint32_t, uint32_t);
extern "C" void func_001537C0(uint32_t, uint32_t);
extern "C" void func_00152790(uint32_t, uint32_t, uint32_t);
extern "C" void func_001B0520(uint32_t*, uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00152420(uint32_t, int32_t);
extern "C" void func_001B0320(uint32_t*, int32_t, int32_t);
extern "C" void func_001527F0(uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_00305AF0(uint32_t);
extern "C" void func_00305A00(uint32_t, int32_t, int32_t);

extern "C" const uint32_t global_0032DE30[];

extern "C" void func_00228310(uint32_t* state, int32_t active)
{
    int32_t first_visible = func_001556D0(state[0], 0, 0);
    int32_t visible_count = func_001556A0(state[0], 0, 0);

    if (active != 0)
    {
        if (static_cast<int32_t>(state[0x49]) < 1)
        {
            func_00155800(state[0], 0, 0, 1);
            func_00153870(state[3], 0);
            state[0x4A] = 0;
        }
        else
        {
            func_00155800(state[0], 0, 0, static_cast<int32_t>(state[0x49]));
            int32_t end = first_visible + visible_count;
            if (static_cast<int32_t>(state[0x49]) <= end)
            {
                func_001558E0(state[0], 0, 0, end - 1);
            }
            else
            {
                func_00155730(state[0], 0, 0, first_visible, visible_count);
            }
        }
    }

    int32_t current_item = func_001558B0(state[0], 0, 0);
    if (static_cast<int32_t>(state[0x48]) != current_item || active != 0)
    {
        state[0x48] = static_cast<uint32_t>(current_item);
        first_visible = func_001556D0(state[0], 0, 0);
        func_001540F0(static_cast<float>(first_visible * 0x1A),
                   reinterpret_cast<void*>(static_cast<uintptr_t>(state[3])));
        uint32_t font = func_001B0180(0x3F800000u, 8, static_cast<int32_t>(state[0x49]));
        float line_height = func_001B00E0(0x3F800000u, 8,
                                          static_cast<int32_t>(state[0x49]), 0xF4);
        uint32_t font_state = func_001517F0(state[0], 0, 2);
        func_00153FB0(font, font_state);
        font_state = func_001517F0(state[0], 0, 2);
        visible_count = func_001556A0(state[0], 0, 0);
        func_001540F0(line_height * static_cast<float>(visible_count) - 148.0f,
                      reinterpret_cast<void*>(static_cast<uintptr_t>(font_state)));
        func_001556D0(state[0], 0, 0);
        visible_count = func_001556A0(state[0], 0, 0);

        for (int32_t row = 0; row < static_cast<int32_t>(state[0x14D]); ++row)
        {
            uint32_t* item = reinterpret_cast<uint32_t*>(
                func_00313820(state[0x45], state[visible_count + row + 0x4A]));
            uint32_t item_kind = item[1];
            uint32_t mapped = global_0032DE30[item_kind];
            func_001537C0(state[row * 6 + 4], mapped);
            func_00152790(state[row + 0x0C], state[0x46], item[0]);
            func_001B0520(state + row * 6 + 0x14, item[2], 0, 0, 0);
            if (mapped == 0)
            {
                func_00152420(state[row + 0x0C], 1);
                func_00153870(state[row * 6 + 4], 0);
                func_001B0320(state + row + 0x14, 0, 0);
            }

            if (row == func_001556D0(state[0], 0, 0) || mapped == 0)
            {
                func_001527F0(state[0x44], state[0x47], item[0]);
                int32_t height = func_00305AF0(state[0x44]);
                func_00305A00(state[0x44], -0x110, height == 1 ? 0x8A : 0x80);
            }
        }

        uint32_t* selected = reinterpret_cast<uint32_t*>(
            func_00313820(state[0x45], state[state[0x48] + 0x4A]));
        func_00153870(func_001517F0(state[0], 0, 0x0C),
                      selected[5] != 0xFFFFFFFFu);
    }
}
