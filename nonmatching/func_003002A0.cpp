#include "ee_vu0_types.hpp"
#include "game_leaf_wave_layouts.hpp"
#include "game_leaf_wave_slice.hpp"

struct GameLeafItemRecord3002A0
{
    uint8_t unknown_00_01[2];
    uint8_t selector_02;
    uint8_t unknown_03_27[0x25];
};

struct GameLeafContext3002A0
{
    int32_t mode_00;
    uint8_t unknown_04_07[4];
    uint32_t value_08;
    uint8_t unknown_0C_227[0x21C];
    uint32_t active_index_228;
};

struct GameLeafItemEntry3002A0
{
    int16_t item_id;
};

struct GameLeafCallbackEntry3002A0
{
    uint32_t value_00;
    uint32_t value_04;
};

struct GameLeafObject3002A0
{
    uint8_t unknown_000_023[0x24];
    uint32_t resource_024;
    uint8_t unknown_028_07B[0x54];
    uint32_t resource_07C;
    uint8_t unknown_080_0D3[0x54];
    uint32_t resource_0D4;
    uint8_t unknown_0D8_123[0x4C];
    uint32_t draw_target_124;
    int32_t mode_128;
    int16_t position_12C;
    int16_t position_12E;
    uint16_t value_130;
    uint8_t unknown_132_137[6];
    GameLeafItemRecord3002A0* item_records_138;
    uint8_t* availability_bits_140;
    uint32_t context_key_144;
    uint16_t selected_index_148;
    int16_t first_visible_14A;
    GameLeafItemEntry3002A0* item_ids_14C;
    uint16_t item_count_150;
};

extern "C" uint32_t func_0013EBD0(void);

static GameLeafContext301EF0* runtime_context()
{
    return reinterpret_cast<GameLeafContext301EF0*>(static_cast<uintptr_t>(func_0013EBD0()));
}

extern "C" uint64_t func_0012FCD0(int32_t port);
extern "C" uint32_t func_0012FD70(int32_t slot);
extern "C" uint64_t func_0012FD20(int32_t port);
extern "C" void func_001325A0(int32_t sound);
extern "C" int16_t func_001A09D0(uint16_t, uint8_t);
extern "C" void func_001A0A30(uint16_t table, uint8_t slot, int32_t item);
extern "C" void func_002836F0(uint32_t item);
extern "C" int32_t func_002837B0(uint32_t item);
extern "C" void func_00300D70(GameLeafObject3002A0* object);
extern "C" int32_t func_00302DF0(uint32_t base, int32_t item);
extern "C" uint16_t func_00302E10(uint32_t resource);
extern "C" void func_00305830(uint32_t resource, uint32_t mode);
extern "C" void func_00307840(int32_t* x, int32_t* y, uint32_t owner, int32_t mode);
extern "C" int32_t func_0030A270(GameLeafAnimationCursor30A270* cursor);
extern "C" void func_0030A400(uint32_t resource, int32_t mode);
extern "C" void func_0030AAF0(float x_scale, float y_scale, uint32_t target);
extern "C" void func_0030ABB0(uint32_t target, int32_t x, int32_t y);
extern "C" void func_0030ABF0(uint32_t resource, int32_t mode);

extern "C" int32_t func_003002A0(GameLeafObject3002A0* object)
{
    GameLeafContext301EF0* runtime = runtime_context();
    if (object->context_key_144 != runtime->value_08)
    {
        if (object->resource_024 != 0)
            func_0030ABF0(object->resource_024, 0);
        object->context_key_144 = runtime_context()->value_08;
        object->selected_index_148 = 0;
        object->first_visible_14A = 0;
    }

    if (runtime_context()->mode_00 == 3)
    {
        uint64_t buttons = func_0012FCD0(0);
        if ((buttons & 0x10010u) == 0)
        {
            buttons = func_0012FCD0(0);
            if ((buttons & 0x40040u) != 0 &&
                static_cast<uint32_t>(object->selected_index_148) +
                    static_cast<int32_t>(object->first_visible_14A) <
                    static_cast<uint32_t>(object->item_count_150 - 1u))
            {
                func_001325A0(2);
                if (object->selected_index_148 < 9)
                    ++object->selected_index_148;
                else
                    ++object->first_visible_14A;
            }
        }
        else if (object->selected_index_148 == 0)
        {
            if (object->first_visible_14A != 0)
            {
                func_001325A0(2);
                --object->first_visible_14A;
            }
        }
        else
        {
            func_001325A0(2);
            --object->selected_index_148;
        }

        if ((func_0012FD70(0) & 0x50050u) == 0)
        {
            const int16_t old_first = object->first_visible_14A;
            const uint16_t old_selected = object->selected_index_148;
            if ((func_0012FCD0(0) & 0x80080u) == 0)
            {
                if ((func_0012FCD0(0) & 0x20020u) != 0)
                {
                    object->first_visible_14A += 10;
                    if (static_cast<int32_t>(object->item_count_150 - 10u) <
                        object->first_visible_14A)
                    {
                        object->first_visible_14A =
                            static_cast<int16_t>(object->item_count_150 - 10u);
                        if (object->first_visible_14A < 0)
                            object->first_visible_14A = 0;
                        object->selected_index_148 =
                            object->item_count_150 < 11 ?
                                static_cast<uint16_t>(object->item_count_150 - 1u) : 9;
                    }
                }
            }
            else
            {
                object->first_visible_14A -= 10;
                if (object->first_visible_14A < 0)
                {
                    object->selected_index_148 = 0;
                    object->first_visible_14A = 0;
                }
            }
            if (old_first != object->first_visible_14A ||
                old_selected != object->selected_index_148)
                func_001325A0(2);
        }
    }

    func_00300D70(object);
    uint32_t visible_count = object->item_count_150;
    if (visible_count > 10)
        visible_count = 10;

    int32_t item_state[10];
    for (uint32_t i = 0; i < visible_count; ++i)
    {
        const int16_t item = object->item_ids_14C[i + object->first_visible_14A].item_id;
        item_state[i] = 0;
        if (item != -1)
        {
            for (uint32_t slot = 0; slot < 2; ++slot)
            {
                runtime = runtime_context();
                const uint16_t table = func_00302E10(runtime->value_08);
                if (item == func_001A09D0(table, static_cast<uint8_t>(slot)))
                {
                    item_state[i] = 2;
                    break;
                }
            }
        }
    }

    if (runtime_context()->mode_00 == 3)
    {
        for (uint32_t i = 0; i < visible_count; ++i)
        {
            const int32_t item = object->item_ids_14C[i + object->first_visible_14A].item_id;
            runtime = runtime_context();
            const int32_t other = func_001A09D0(
                func_00302E10(runtime_context()->value_08),
                static_cast<uint8_t>((runtime->active_index_228 + 1u) & 1u));
            if (item_state[i] != 2)
            {
                if (item == -1 &&
                    func_001A09D0(func_00302E10(runtime_context()->value_08),
                                  static_cast<uint8_t>(runtime_context()->active_index_228)) == -1)
                    item_state[i] = 1;
                if (item != -1 && other != -1)
                {
                    bool available = true;
                    if (item != other)
                    {
                        int32_t low = item;
                        int32_t high = other;
                        if (other < item)
                        {
                            low = other;
                            high = item;
                        }
                        const uint32_t bit = 1u << (static_cast<uint32_t>(low) & 7u);
                        const uint32_t byte_index = static_cast<uint32_t>(high) * 12u +
                                                    (static_cast<uint32_t>(low) >> 3);
                        available = (bit & object->availability_bits_140[byte_index]) != 0;
                    }
                    if (!available)
                        item_state[i] = 1;
                }
            }
        }
    }

    if (runtime_context()->mode_00 == 3)
    {
        if ((func_0012FD20(0) & 0x4000u) != 0)
        {
            func_001325A0(5);
            runtime_context()->ready_04 = 2;
        }
        else if ((func_0012FD20(0) & 0x2000u) != 0)
        {
            if (item_state[object->selected_index_148] == 0)
            {
                func_001325A0(3);
                const int16_t item =
                    object->item_ids_14C[object->selected_index_148 + object->first_visible_14A].item_id;
                runtime = runtime_context();
                func_001A0A30(func_00302E10(runtime->value_08),
                              static_cast<uint8_t>(runtime->active_index_228), item);
                if (item >= 0)
                    func_002836F0(static_cast<uint32_t>(func_00302DF0(runtime->value_08, item)));
            }
            else
                func_001325A0(6);
        }

        if (object->resource_024 != 0)
            func_0030ABF0(object->resource_024, 0x80);
        if (*reinterpret_cast<int16_t*>(object->resource_024 + 8) == 0x4C)
            func_0030A400(object->resource_024, 0x4B);
    }
    else if (*reinterpret_cast<int16_t*>(object->resource_024 + 8) != 0x4C)
            func_0030A400(object->resource_024, 0x4C);

    int32_t x;
    int32_t y;
    func_00307840(&x, &y, *reinterpret_cast<uint32_t*>(object), 0x45);
    func_0030ABB0(object->resource_024, x << 4,
                  (y + (static_cast<int32_t>(object->selected_index_148) * 13 * 2)) << 4);

    GameLeafCallbackEntry3002A0* callbacks =
        reinterpret_cast<GameLeafCallbackEntry3002A0*>(object);
    for (int32_t i = 0; i < 10; ++i)
    {
        if (callbacks[4 + i].value_04 != 0)
            func_0030ABF0(callbacks[4 + i].value_04, 0);
        if (callbacks[15 + i].value_04 != 0)
            func_0030ABF0(callbacks[15 + i].value_04, 0);
    }

    GameLeafCallbackEntry3002A0* item_callbacks = callbacks;
    for (uint32_t i = 0; i < visible_count; ++i, ++item_callbacks)
    {
        const int16_t item = object->item_ids_14C[i + object->first_visible_14A].item_id;
        if (item != -1)
        {
            const int32_t mode = item_state[i] == 2 ? 0x41 :
                object->item_records_138[item].selector_02 + 0x39;
            func_0030A400(item_callbacks[4].value_04, mode);
            if (item_callbacks[4].value_04 != 0)
                func_0030ABF0(item_callbacks[4].value_04, 0x80);
            runtime = runtime_context();
            const uint32_t index = static_cast<uint32_t>(func_00302DF0(runtime->value_08, item));
            const uint32_t value = func_002837B0(index);
            if (value == 0 && item_callbacks[15].value_04 != 0)
                func_0030ABF0(item_callbacks[15].value_04, 0x80);
        }
        const uint32_t mode = item_state[i] > 0 ? 0x40u : 0x80u;
        if (callbacks[26 + i].value_04 != 0)
        {
            *reinterpret_cast<int16_t*>(callbacks[26 + i].value_04 + 0x1C) = item + 1;
            func_00305830(callbacks[26 + i].value_04, mode);
        }
    }

    callbacks = reinterpret_cast<GameLeafCallbackEntry3002A0*>(object);
    for (int32_t i = 0; i < 26; ++i)
    {
        const int32_t cursor = callbacks[i].value_04 == 0 ? 0 :
            func_0030A270(reinterpret_cast<GameLeafAnimationCursor30A270*>(
                static_cast<uintptr_t>(callbacks[i].value_04)));
        if (cursor == 1 && i == 1 &&
            *reinterpret_cast<int16_t*>(object->resource_024 + 8) == 0x4B)
            func_0030A400(object->resource_024, 0x35);
    }

    const float first_visible = static_cast<float>(object->first_visible_14A);
    const float item_count = static_cast<float>(object->item_count_150);
    float scale;
    float offset;
    if (first_visible + 10.0f < item_count)
    {
        scale = (first_visible + 10.0f - first_visible) / item_count;
        offset = static_cast<float>(object->value_130) * (first_visible / item_count);
    }
    else
    {
        scale = 1.0f;
        offset = 0.0f;
    }
    if (object->mode_128 == 1)
    {
        func_0030AAF0(1.0f, scale, object->draw_target_124);
        func_0030ABB0(object->draw_target_124,
                      static_cast<int32_t>(object->position_12C) << 4,
                      static_cast<int32_t>(static_cast<float>(object->position_12E) + offset) << 4);
    }
    else if (object->mode_128 == 0)
    {
        func_0030AAF0(scale, 1.0f, object->draw_target_124);
        func_0030ABB0(object->draw_target_124,
                      static_cast<int32_t>(static_cast<float>(object->position_12C) + offset) << 4,
                      static_cast<int32_t>(object->position_12E) << 4);
    }
    return 0;
}
