// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D87C0-0x002D8B13; boundary validation is pending.
#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_0030AAF0(uint32_t handle, float first, float second);
extern "C" void func_0030AC60(uint32_t handle, uint32_t red,
                              uint32_t green, uint32_t blue);
extern "C" void func_0030AA30(uint32_t handle, uint32_t enabled);
extern "C" void func_0030ABB0(uint32_t handle, int32_t x, int32_t y);
extern "C" void func_0030ABF0(uint32_t handle, uint32_t alpha);
extern "C" void func_0030AC20(uint32_t handle, uint8_t* missing);
extern "C" void func_003084B0(uint32_t owner, uint32_t resource);
extern "C" void func_001265F0(uint32_t channel, uint32_t resource,
                              const void* callback, void* item);
extern "C" void func_002D8B20(void*, const uint32_t*);

extern "C" void func_002D87C0(GameLeafObject2D87C0* object)
{
    uint32_t handle;
    uint32_t alpha;
    uint32_t index;
    uint8_t missing;

    if ((object->flags_88 & 2u) == 0u) return;

    handle = object == 0 ? 0u : object->resource_08;
    func_0030AAF0(handle, object->width_94, object->width_94);
    func_0030AC60(handle, object->color_B5, object->color_B5,
                  object->color_B5);
    func_0030AA30(handle, (object->flags_88 & 4u) != 0u);
    func_0030ABB0(handle,
        (static_cast<int32_t>(object->anchor_x_A4) + object->position_x_00) * 16,
        (static_cast<int32_t>(object->anchor_y_A6) + object->position_y_02 +
         object->anchor_y_84) * 16);

    alpha = object->alpha_B4;
    if ((alpha & 0x80u) != 0u)
        alpha = ((alpha >> 1) | (alpha & 1u)) * 2u;
    {
        float scaled = static_cast<float>(alpha) * object->scale_90;
        if (scaled >= 2147483520.0f) scaled -= 2147483520.0f;
        func_0030ABF0(handle,
            static_cast<uint32_t>(static_cast<int32_t>(scaled)) & 0xFFu);
    }
    func_0030AC20(handle, &missing);

    if (missing != 0u) {
        func_003084B0(object->owner_9C, handle);
    } else if ((object->flags_88 & 0x20u) == 0u &&
               static_cast<int8_t>(object->alpha_B4) == -128) {
        for (index = 0; index < 3u; ++index) {
            int32_t* const item = reinterpret_cast<int32_t*>(
                reinterpret_cast<uint8_t*>(object) + index * 0x10u);
            if (static_cast<int32_t>(item[3]) >= 0 &&
                static_cast<int32_t>(item[4]) >= 0) {
                func_001265F0(0u, object->owner_9C,
                    reinterpret_cast<const void*>(&func_002D8B20), item + 2);
            }
        }
    }

    if ((object->flags_88 & 0x100u) != 0u) {
        handle = object == 0 ? 0u : object->resource_38;
        func_0030AAF0(handle, object->width_94, object->width_94);
        func_0030AC60(handle, object->color_B5, object->color_B5,
                      object->color_B5);
        func_0030AA30(handle, (object->flags_88 & 4u) != 0u);
        func_0030ABB0(handle,
            (static_cast<int32_t>(object->anchor_x_A4) +
             object->position_x_00) * 16,
            (static_cast<int32_t>(object->anchor_y_A6) +
             object->position_y_02 + object->anchor_y_84) * 16);
        alpha = object->alpha_B4;
        if ((alpha & 0x80u) != 0u)
            alpha = ((alpha >> 1) | (alpha & 1u)) * 2u;
        {
            float scaled = static_cast<float>(alpha) * object->scale_90;
            uint32_t byte_alpha;
            if (scaled >= 2147483520.0f) scaled -= 2147483520.0f;
            byte_alpha = static_cast<uint32_t>(static_cast<int32_t>(scaled)) & 0xFFu;
            func_0030ABF0(handle, (0x80u - byte_alpha) & 0xFFu);
        }
        func_003084B0(object->owner_9C, handle);
    }

    for (index = 0; index < 10u; ++index) {
        if (object->resource_slots_48[index] != 0u)
            func_003084B0(object->owner_9C,
                          object->resource_slots_48[index]);
    }
}
