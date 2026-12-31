#include "ee_vu0_types.hpp"
#include "game_leaf_wave_layouts.hpp"

#include <cstring>

extern "C" int32_t func_00125378(uint32_t);
extern "C" void func_001253D0(uint32_t, uint32_t);
extern "C" GameLeafTextureFrame2F64A0* func_001253A0(uint32_t, uint32_t);
extern "C" void func_00124C48(GameLeafScreenRect2F64A0*, float, float);
extern "C" void func_002D7A20(float, GameLeafScreenRect2F64A0*, GameLeafScreenRect2F64A0*);
extern "C" int32_t func_002DB0B0(void*, int16_t, int16_t, int16_t);
extern "C" void func_00123FF0(float, const void*, void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" uint32_t func_0012E030(int32_t);
extern "C" uint32_t func_0012E090(int32_t);
extern "C" void func_00124FE0(GameLeafScreenRect2F64A0*, const void*, uint32_t, uint32_t);
extern "C" void* func_00135DD0(void*);
extern "C" uint16_t func_0012E890(void);
extern "C" int32_t func_0012E8E0(void);
extern "C" void* func_00136580(void*, uint64_t);
extern "C" void func_00135D90(void*);
extern "C" void* func_002D6F70(void*, int32_t, int32_t, uint32_t, void*, float*, uint32_t, uint8_t);

extern "C" void* func_002F64A0(void* owner, GameLeafImageDrawInfo2F64A0* info)
{
    uint32_t frame_index = info->frame_18;
    const int32_t frame_count = func_00125378(info->texture_00);
    if (static_cast<int32_t>(frame_index) >= frame_count)
        frame_index = static_cast<uint32_t>(func_00125378(info->texture_00) - 1);

    func_001253D0(info->texture_00, frame_index);
    GameLeafTextureFrame2F64A0* frame = func_001253A0(info->texture_00, frame_index);
    int32_t origin_x = 0;
    int32_t origin_y = 0;
    switch (info->frame_mode_38)
    {
    case 4: origin_y = frame->right_10 >> 1; break;
    case 3: origin_x = frame->bottom_12 >> 1; origin_y = frame->right_10; break;
    case 2: origin_x = frame->bottom_12 >> 1; origin_y = frame->right_10 >> 1; break;
    case 1: origin_x = frame->bottom_12 >> 1; break;
    default: break;
    }

    float corners[8];
    corners[0] = static_cast<float>(static_cast<int32_t>(frame->left_0C) - origin_x);
    corners[1] = static_cast<float>(static_cast<int32_t>(frame->top_0E) - origin_y);
    corners[2] = static_cast<float>(static_cast<int32_t>(frame->right_10) - origin_x);
    corners[3] = static_cast<float>(static_cast<int32_t>(frame->top_0E) - origin_y);
    corners[4] = static_cast<float>(static_cast<int32_t>(frame->right_10) - origin_x);
    corners[5] = static_cast<float>(static_cast<int32_t>(frame->bottom_12) - origin_y);
    corners[6] = static_cast<float>(static_cast<int32_t>(frame->left_0C) - origin_x);
    corners[7] = static_cast<float>(static_cast<int32_t>(frame->bottom_12) - origin_y);
    for (int32_t i = 0; i < 4; ++i)
    {
        corners[i * 2] *= info->scale_x_04;
        corners[i * 2 + 1] *= info->scale_y_08;
        GameLeafScreenRect2F64A0 point;
        func_00124C48(&point, corners[i * 2], corners[i * 2 + 1]);
        func_002D7A20(info->rotation_14, &point, &point);
        corners[i * 2] = point.left;
        corners[i * 2 + 1] = point.top;
    }

    GameLeafDrawPayload2F64A0 payload;
    payload.frame_00 = static_cast<uint16_t>(frame_index);
    payload.left_02 = frame->left_0C;
    payload.top_04 = frame->top_0E;
    payload.right_06 = frame->right_10;
    payload.bottom_08 = frame->bottom_12;
    payload.flags_0A = static_cast<uint8_t>((info->flags_34 & 3u) |
        ((info->blend_35 & 3u) << 2) | ((info->flags_34 & 8u) << 1) |
        ((info->flags_34 & 0x10u) << 1));
    payload.unknown_0B = 0;
    payload.alpha_0C = 0x7FFFFFFFu;
    if ((info->flags_34 & 0x20u) != 0)
    {
        const float alpha = info->alpha_scale_24;
        if (alpha < 2147483648.0f)
            payload.alpha_0C = static_cast<uint32_t>(static_cast<int32_t>(alpha));
        else
            payload.alpha_0C = static_cast<uint32_t>(static_cast<int32_t>(alpha - 2147483648.0f)) |
                               0x80000000u;
    }

    int32_t position_x = static_cast<int32_t>(info->x_1C);
    int32_t position_y = static_cast<int32_t>(info->y_20);
    if (info->clip_left_28 != -1)
    {
        sceVu0FMATRIX clip;
        if (func_002DB0B0(clip, info->clip_left_28, *reinterpret_cast<int16_t*>(
                reinterpret_cast<uint8_t*>(info) + 0x2A), info->layer_2C) != 0)
        {
            if (info->transform_mode_39 == 2)
            {
                GameLeafScreenRect2F64A0 transform;
                func_00124C48(&transform, info->x_1C, info->y_20);
                func_00123FF0(0.5f, &transform, &transform);
                func_00124100(&transform, &transform, clip);
                GameLeafScreenRect2F64A0 composed;
                std::memcpy(&composed, clip[3], sizeof(composed));
                func_00123F20(&composed, &composed, &transform);
                func_00124FE0(&transform, &composed, func_0012E030(-1), func_0012E090(-1));
                position_x = static_cast<int32_t>(transform.left);
                position_y = static_cast<int32_t>(transform.top);
            }
            else if (info->transform_mode_39 == 1)
            {
                GameLeafScreenRect2F64A0 transform;
                func_00124C48(&transform, info->x_1C, info->y_20);
                func_00123FF0(0.5f, &transform, &transform);
                GameLeafScreenRect2F64A0 composed;
                std::memcpy(&composed, clip[3], sizeof(composed));
                func_00123F20(&composed, &composed, &transform);
                func_00124FE0(&transform, &composed, func_0012E030(-1), func_0012E090(-1));
                position_x = static_cast<int32_t>(transform.left);
                position_y = static_cast<int32_t>(transform.top);
            }
            else if (info->transform_mode_39 == 0)
            {
                GameLeafScreenRect2F64A0 transform;
                func_00124FE0(&transform, clip[3], func_0012E030(-1), func_0012E090(-1));
                position_x = static_cast<int32_t>(transform.left) + static_cast<int32_t>(info->x_1C);
                position_y = static_cast<int32_t>(transform.top) + static_cast<int32_t>(info->y_20);
            }
        }
    }

    if ((info->flags_34 & 0x08u) != 0)
    {
        owner = func_00135DD0(owner);
        const int32_t width = func_0012E890();
        const int32_t height = func_0012E8E0();
        owner = func_00136580(owner, static_cast<uint64_t>(height) |
            (static_cast<uint64_t>((width + 0x3F) >> 6) << 16) | 0xFFFFFF00000000ull);
        func_00135D90(owner);
    }

    const int32_t draw_x = static_cast<int32_t>(static_cast<float>(position_x) + info->x_0C) << 4;
    const int32_t draw_y = static_cast<int32_t>(static_cast<float>(position_y) + info->y_10) << 4;
    void* result = func_002D6F70(owner, draw_x, draw_y, info->texture_00, &payload,
                                 corners, 0x80u, info->flags_30);
    if ((info->flags_34 & 0x08u) != 0)
    {
        result = func_00135DD0(result);
        const int32_t width = func_0012E890();
        const int32_t height = func_0012E8E0();
        result = func_00136580(result,
            static_cast<uint64_t>(height) | (static_cast<uint64_t>((width + 0x3F) >> 6) << 16));
        func_00135D90(result);
    }
    return result;
}
