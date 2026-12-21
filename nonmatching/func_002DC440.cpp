#include "game_leaf_wave_slice.hpp"

extern "C" void func_002DBCB0(const GameLeafCurve2DC440* curve,
                                GameLeafCurveNode2DC440** previous,
                                GameLeafCurveNode2DC440** next,
                                int32_t relative_frame);

static uint8_t func_002DC440_interpolate_channel(uint8_t first,
                                                   uint8_t second,
                                                   float amount)
{
    float value = static_cast<float>(first) +
                  amount * (static_cast<float>(second) - static_cast<float>(first));
    if (value < 2147483648.0f)
    {
        return static_cast<uint8_t>(static_cast<int32_t>(value));
    }
    return static_cast<uint8_t>(static_cast<int32_t>(value - 2147483648.0f));
}

extern "C" void func_002DC440(int32_t frame,
                               const GameLeafCurve2DC440* curve,
                               GameLeafColorOutput2DC440* output)
{
    GameLeafCurveNode2DC440* previous;
    GameLeafCurveNode2DC440* next;
    const int32_t relative_frame = frame - curve->frame_origin_04;

    func_002DBCB0(curve, &previous, &next, relative_frame);
    if (previous == 0)
    {
        return;
    }

    const GameLeafKeyframe2DC440& first = previous->keyframe_10;
    if (previous->relative_frame_04 == relative_frame)
    {
        output->channel_983 = first.channels_12[4];
        output->position_960[0] = static_cast<float>(first.position_00[0]) * 0.01f;
        output->position_960[1] = static_cast<float>(first.position_00[1]) * 0.01f;
        output->position_960[2] = static_cast<float>(first.position_00[2]) * 0.01f;
        output->value_978 = first.value_0C;
        output->value_97C = first.value_10;
        output->channel_983 = first.channels_12[4];
        output->channel_984 = first.channels_12[5];
        output->channel_985 = first.channels_12[6];
        output->channel_97F = first.channels_12[0];
        output->channel_980 = first.channels_12[1];
        output->channel_981 = first.channels_12[2];
        output->channel_982 = first.channels_12[3];
        output->rotation_96C = static_cast<float>(first.rotation_1A) * 0.001f;
        output->rotation_974 = static_cast<float>(first.rotation_1C) * 0.001f;
        output->rotation_970 = static_cast<float>(first.rotation_1E) * 0.001f;
        output->channel_97E = first.channels_12[7];
    }

    if (next == 0)
    {
        return;
    }

    const GameLeafKeyframe2DC440& second = next->keyframe_10;
    const float amount =
        (1.0f / static_cast<float>(next->relative_frame_04 - previous->relative_frame_04)) *
        static_cast<float>(relative_frame - previous->relative_frame_04);
    output->position_960[0] =
        ((static_cast<float>(second.position_00[0]) - static_cast<float>(first.position_00[0])) * amount +
         static_cast<float>(first.position_00[0])) * 0.01f;
    output->position_960[1] =
        ((static_cast<float>(second.position_00[1]) - static_cast<float>(first.position_00[1])) * amount +
         static_cast<float>(first.position_00[1])) * 0.01f;
    output->position_960[2] =
        ((static_cast<float>(second.position_00[2]) - static_cast<float>(first.position_00[2])) * amount +
         static_cast<float>(first.position_00[2])) * 0.01f;
    output->channel_97E = func_002DC440_interpolate_channel(first.channels_12[7], second.channels_12[7], amount);
    output->channel_97F = func_002DC440_interpolate_channel(first.channels_12[0], second.channels_12[0], amount);
    output->channel_980 = func_002DC440_interpolate_channel(first.channels_12[1], second.channels_12[1], amount);
    output->channel_981 = func_002DC440_interpolate_channel(first.channels_12[2], second.channels_12[2], amount);
    output->channel_982 = func_002DC440_interpolate_channel(first.channels_12[3], second.channels_12[3], amount);
    output->rotation_96C =
        (static_cast<float>(first.rotation_1A) +
         amount * static_cast<float>(second.rotation_1A - first.rotation_1A)) * 0.001f;
    output->rotation_974 =
        (static_cast<float>(first.rotation_1C) +
         amount * static_cast<float>(second.rotation_1C - first.rotation_1C)) * 0.001f;
    output->rotation_970 =
        (static_cast<float>(first.rotation_1E) +
         amount * static_cast<float>(second.rotation_1E - first.rotation_1E)) * 0.001f;
}
