#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
#ifndef _WIN64
extern "C" int32_t func_0012E880();
#endif
extern "C" int32_t func_0012E8C0();
extern "C" int32_t func_0012E8E0();
extern "C" int32_t func_00135DD0(int32_t);
extern "C" uint32_t* func_00136640(uint32_t*);
extern "C" uint32_t* func_00136580(uint32_t*, int64_t);
extern "C" uint32_t* func_001365B0(uint32_t*, int64_t);
extern "C" uint32_t* func_00136610(uint32_t*, int32_t);
extern "C" uint32_t* func_001365E0(uint32_t*, int32_t);
extern "C" uint32_t* func_00135F20(uint32_t*, int64_t, int32_t,
                                    int64_t, int32_t);
extern "C" uint32_t* func_001366A0(uint32_t*, int64_t);
extern "C" uint32_t* func_00136670(uint32_t*, int64_t);
extern "C" void func_00135D90(uint32_t*);

struct Func00126F10Packet
{
    uint64_t opcode_00;
    uint8_t channels_08[4];
    float scale_0C;
    int16_t x0_10;
    int16_t y0_12;
    uint8_t reserved_14_17[4];
    int16_t u0_18;
    int16_t v0_1A;
    uint32_t color_1C;
    int16_t x1_20;
    int16_t y1_22;
    int16_t u1_28;
    int16_t v1_2A;
    uint32_t color_copy_2C;
};

static int32_t func_00126F10_round_up(int32_t value, int32_t mask)
{
    int32_t adjusted = value + mask;
    if (adjusted < 0)
        adjusted += mask;
    return adjusted / (mask + 1);
}

static void func_00126F10_write_grid(uint32_t*& cursor, int32_t width,
                                     int32_t height, int32_t origin_x,
                                     int32_t origin_y, int32_t u_base,
                                     int32_t v_base, int32_t channel,
                                     int32_t channel_step)
{
    int32_t y = 0;
    const int32_t row_count = func_00126F10_round_up(height, 1) / 2;
    const int32_t column_count = func_00126F10_round_up(width, 1) / 2;
    for (int32_t row = 0; row < row_count; row += 32)
    {
        int32_t x = 0;
        for (int32_t column = 0; column < column_count; column += 32)
        {
            int32_t tile_y = 0;
            for (; tile_y < row_count - row; tile_y += 32)
            {
                int32_t tile_x = 0;
                for (; tile_x < column_count - column; tile_x += 32)
                {
                    Func00126F10Packet* packet =
                        reinterpret_cast<Func00126F10Packet*>(cursor);
                    packet->opcode_00 = 0x156;
                    packet->channels_08[0] = static_cast<uint8_t>(channel);
                    packet->channels_08[1] = static_cast<uint8_t>(channel);
                    packet->channels_08[2] = static_cast<uint8_t>(channel);
                    packet->channels_08[3] = static_cast<uint8_t>(channel_step);
                    packet->scale_0C = 1.0f;
                    packet->x0_10 = static_cast<int16_t>(x);
                    packet->y0_12 = static_cast<int16_t>(y);
                    packet->u0_18 = static_cast<int16_t>(u_base + tile_x * 16);
                    packet->v0_1A = static_cast<int16_t>(v_base + tile_y * 16);
                    packet->color_1C = 0xFFFAu;
                    packet->x1_20 = static_cast<int16_t>(x + 0x20);
                    packet->y1_22 = static_cast<int16_t>(y + 0x20);
                    packet->u1_28 = static_cast<int16_t>(u_base + tile_x * 16 + 0x400);
                    packet->v1_2A = static_cast<int16_t>(v_base + tile_y * 16 + 0x400);
                    packet->color_copy_2C = 0xFFFAu;
                    cursor += 12;
                    x += 0x40;
                }
                x = origin_x;
                y += 0x40;
            }
            y = origin_y;
        }
    }
}

extern "C" uint32_t* func_00126F10(uint32_t* cursor_start)
{
    uint32_t* state = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(
        func_00135DD0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(cursor_start)))));
    state = func_00136640(state);
    int32_t width = func_0012E890();
    int32_t aligned_width = (width + 0x3F) >> 6;
    int32_t height = func_0012E8C0();
    state = func_00136580(state,
        static_cast<int64_t>(height) |
        (static_cast<int64_t>(aligned_width) << 16));
    int32_t texture = func_0012E8E0();
    state = func_001365B0(state,
        static_cast<int64_t>(texture) | 0x130000000LL);
    state = func_00136610(state, 0x44);
    state = func_001365E0(state, 0x31003);

    width = func_0012E890();
    aligned_width = (width + 0x3F) >> 6;
    int32_t texture_height = func_0012E8E0();
    int32_t page_width = func_0012E890();
    int32_t page_height = func_0012E880();
    state = func_00135F20(state,
        (static_cast<int64_t>(aligned_width) << 14) |
        (static_cast<int64_t>(texture_height) << 5) | 0x2A8000000LL,
        0,
        (static_cast<int64_t>(page_width - 1) << 14) | 10 |
        (static_cast<int64_t>(page_height - 1) << 34), 0);
    int32_t half_width = func_0012E890();
    int32_t half_height = func_0012E880();
    state = func_001366A0(state,
        static_cast<int64_t>((half_width >> 1) * -16 + 0x8000) |
        (static_cast<int64_t>((half_height >> 1) * -16 + 0x8000) << 32));
    half_width = func_0012E890();
    half_height = func_0012E880();
    uint32_t* packets = func_00136670(state,
        (static_cast<int64_t>(half_width - 1) << 16) |
        (static_cast<int64_t>(half_height - 1) << 48));

    uint32_t* cursor = packets;
    *cursor++ = (static_cast<uint32_t>(func_0012E890() + 0x3F) >> 6) *
                (static_cast<uint32_t>(func_0012E880() + 0x1F) >> 5) + 0x8000;
    *cursor++ = 0x64000000;
    *cursor++ = 0x0053D310;
    *cursor++ = 0;
    func_00126F10_write_grid(cursor, func_0012E890(), func_0012E880(),
                             0, 0, 0x8000, 0x8000, 0x40, 0x80);

    packets = func_00136610(cursor, 0x48);
    cursor = packets;
    *cursor++ = (static_cast<uint32_t>(func_0012E890() + 0x3F) >> 6) *
                (static_cast<uint32_t>(func_0012E880() + 0x1F) >> 5) + 0x8000;
    *cursor++ = 0x64000000;
    *cursor++ = 0x0053D310;
    *cursor++ = 0;
    func_00126F10_write_grid(cursor, func_0012E890(), func_0012E880(),
                             0, 0, 0x7FF0, 0x8000, 0x80, 0x20);

    *cursor++ = (static_cast<uint32_t>(func_0012E890() + 0x3F) >> 6) *
                (static_cast<uint32_t>(func_0012E880() + 0x1F) >> 5) + 0x8000;
    *cursor++ = 0x64000000;
    *cursor++ = 0x0053D310;
    *cursor++ = 0;
    func_00126F10_write_grid(cursor, func_0012E890(), func_0012E880(),
                             0, 0, 0x8010, 0x8000, 0x80, 0x20);
    func_00135D90(cursor);
    return cursor;
}
