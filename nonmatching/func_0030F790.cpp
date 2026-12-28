#include "game_leaf_wave_slice.hpp"
#include "pc_native_primitives.hpp"

extern "C" GameLeafPoseSource30F790* func_00149BE0(
    GameLeafPoseLookup30F790* lookup);
extern "C" uint32_t func_00125D40(uint32_t byte_count);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* output,
                               float x, float y, float z);
#endif
extern "C" void func_00123EF0(sceVu0FVECTOR* output,
                              const sceVu0FVECTOR* input,
                              const sceVu0FMATRIX* transform);
extern "C" void func_001240D0(sceVu0FVECTOR* output,
                              const sceVu0FVECTOR* input,
                              const sceVu0FMATRIX* transform);
extern "C" void* func_00145960(GameLeafPoseSource30F790* source);
extern "C" int32_t func_00149D00(GameLeafPoseLookup30F790* lookup,
                                  int32_t unused, uint16_t key);

extern "C" uint8_t func_0030F790(
    GameLeafPoseBuildOutput30F790* output,
    GameLeafPoseLookup30F790* lookup,
    const sceVu0FMATRIX* supplied_transform,
    GameLeafPoseSource30F790* source)
{
    output->joint_count_0B = 0;

    if (source == 0)
    {
        source = func_00149BE0(lookup);
        if (source == 0)
            return 0;
    }

    const uint8_t joint_count = static_cast<uint8_t>(source->joint_count_30);
    if (source->joint_count_30 == 0)
        return 0;

    output->joint_count_0B = joint_count;
    output->pose_records_0C = reinterpret_cast<
        GameLeafPoseBuildOutput30F790::PoseRecord*>(
            func_00125D40(static_cast<uint32_t>(joint_count) << 5));

    const GameLeafPoseSourceRecord30F790* source_records =
        reinterpret_cast<const GameLeafPoseSourceRecord30F790*>(
            reinterpret_cast<const uint8_t*>(source) + source->records_offset_04);
    void* resolved_pose = 0;

    if (joint_count != 0)
    {
        for (uint32_t i = 0; i < joint_count; ++i)
        {
            GameLeafPoseBuildOutput30F790::PoseRecord* destination =
                reinterpret_cast<GameLeafPoseBuildOutput30F790::PoseRecord*>(
                    reinterpret_cast<uint8_t*>(output->pose_records_0C) + i * 0x20);
            func_00124C48(&destination->vector_00,
                          source_records[i].vector_04[0],
                          source_records[i].vector_04[1],
                          source_records[i].vector_04[2]);
            destination->value_10 = source_records[i].value_10;
        }
    }

    const sceVu0FMATRIX* transform = supplied_transform;
    if (transform == 0 && lookup->source_04 != 0)
    {
        resolved_pose = func_00145960(lookup->source_04);
        if (resolved_pose == 0)
            transform = reinterpret_cast<const sceVu0FMATRIX*>(
                reinterpret_cast<uint8_t*>(lookup->source_04) + 0x10);
    }

    if (transform == 0)
    {
        if (resolved_pose != 0 && joint_count > 1)
        {
            for (uint32_t i = 1; i < joint_count; ++i)
            {
                GameLeafPoseBuildOutput30F790::PoseRecord* destination =
                    reinterpret_cast<GameLeafPoseBuildOutput30F790::PoseRecord*>(
                        reinterpret_cast<uint8_t*>(output->pose_records_0C) + i * 0x20);
                const uint16_t key = *reinterpret_cast<const uint16_t*>(
                    reinterpret_cast<const uint8_t*>(source_records + i) + 0x00);
                const int32_t pose_index = func_00149D00(lookup, 0, key);
                const sceVu0FMATRIX* pose_transform =
                    reinterpret_cast<const sceVu0FMATRIX*>(
                        reinterpret_cast<uint8_t*>(resolved_pose) + pose_index * 0x40);
                func_001240D0(&destination->vector_00,
                              &destination->vector_00, pose_transform);
                func_00123EF0(&destination->vector_00,
                              &destination->vector_00,
                              output->root_transform_00);
            }
        }
    }
    else if (joint_count > 1)
    {
        for (uint32_t i = 1; i < joint_count; ++i)
        {
            GameLeafPoseBuildOutput30F790::PoseRecord* destination =
                reinterpret_cast<GameLeafPoseBuildOutput30F790::PoseRecord*>(
                    reinterpret_cast<uint8_t*>(output->pose_records_0C) + i * 0x20);
            func_001240D0(&destination->vector_00,
                          &destination->vector_00, transform);
            func_00123EF0(&destination->vector_00,
                          &destination->vector_00,
                          output->root_transform_00);
        }
    }

    return output->joint_count_0B;
}
