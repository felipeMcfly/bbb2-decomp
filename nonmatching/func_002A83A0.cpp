#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_layouts_2a.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_002A8850(float, void*, const void*, int);
extern "C" void func_0013F530();

extern "C" int func_002A83A0(GameLeafObject2A8350* object)
{
    unsigned char* p = reinterpret_cast<unsigned char*>(object);
    if (p[0x304] == 0)
    {
        func_00124C48(0.0f, 0.0f, 0.0f, p + 0x2D0);
        int16_t* countdown = reinterpret_cast<int16_t*>(p + 0x2F6);
        --*countdown;
        if (*countdown < 1)
        {
            ++p[0x304];
            *countdown = 0x10;
        }
        if (*reinterpret_cast<uint32_t*>(p + 0x2E8) != 0)
            *countdown = 1;

        int8_t& cursor = *reinterpret_cast<int8_t*>(p + 0x2F4);
        --cursor;
        if (cursor < 0)
            cursor = 4;
        const sceVu0FVECTOR* first = *reinterpret_cast<const sceVu0FVECTOR* const*>(p + 0x2E0);
        const sceVu0FVECTOR* second = *reinterpret_cast<const sceVu0FVECTOR* const*>(p + 0x2E4);
        uint8_t* first_slot = p + cursor * 0x10;
        uint8_t* second_slot = first_slot + 0x50;
        const uint8_t* first_bytes = reinterpret_cast<const uint8_t*>(first);
        const uint8_t* second_bytes = reinterpret_cast<const uint8_t*>(second);
        for (uint32_t i = 0; i < sizeof(sceVu0FVECTOR); ++i)
            first_slot[i] = first_bytes[i];
        for (uint32_t i = 0; i < sizeof(sceVu0FVECTOR); ++i)
            second_slot[i] = second_bytes[i];
        if (p[0x2F5] < 5)
            ++p[0x2F5];
    }
    else
    {
        int16_t* countdown = reinterpret_cast<int16_t*>(p + 0x2F6);
        --*countdown;
        *reinterpret_cast<float*>(p + 0x2B8) = (static_cast<float>(*countdown) / 16.0f) * 0.999f;
        if (*countdown < 1)
        {
            func_0013F530();
            return 0;
        }
    }

    if (static_cast<int8_t>(p[0x2F5]) > 3)
    {
        int index[4];
        index[0] = static_cast<int8_t>(p[0x2F4]);
        for (int i = 1; i != 4; ++i)
        {
            index[i] = index[i - 1] + 1;
            if (index[i] > 4)
                index[i] -= 5;
        }
        sceVu0FVECTOR scratch[4];
        for (int i = 0; i != 4; ++i)
            func_00123F20(scratch[i], p + index[i] * 0x10, p + 0x2D0);
        float phase = 0.0f;
        for (int i = 0; i != 8; ++i)
            func_002A8850(phase, p + 0xA0 + i * 0x10, scratch[0], 0), phase += 0.125f;
        for (int i = 0; i != 4; ++i)
            func_00123F20(scratch[i], p + index[i] * 0x10 + 0x50, p + 0x2D0);
        phase = 0.0f;
        for (int i = 0; i != 8; ++i)
            func_002A8850(phase, p + 0x1A0 + i * 0x10, scratch[0], 0), phase += 0.125f;
        p[0x2BE] = 8;

        if (static_cast<int8_t>(p[0x2F5]) > 4 && *reinterpret_cast<int16_t*>(p + 0x2F6) > 1)
        {
            int base = static_cast<int8_t>(p[0x2F4]) + 1;
            if (base > 4) base -= 5;
            for (int i = 0; i != 4; ++i)
            {
                index[i] = base;
                ++base;
                if (base > 4) base -= 5;
            }
            for (int i = 0; i != 4; ++i)
                func_00123F20(scratch[i], p + index[i] * 0x10, p + 0x2D0);
            phase = 0.0f;
            for (int i = 0; i != 8; ++i)
                func_002A8850(phase, p + (i + 8) * 0x10 + 0xA0, scratch[0], 1), phase += 0.125f;
            for (int i = 0; i != 4; ++i)
                func_00123F20(scratch[i], p + index[i] * 0x10 + 0x50, p + 0x2D0);
            phase = 0.0f;
            for (int i = 0; i != 8; ++i)
                func_002A8850(phase, p + (i + 8) * 0x10 + 0x1A0, scratch[0], 1), phase += 0.125f;
            p[0x2BE] = 0x10;
        }
    }
    return 0;
}
