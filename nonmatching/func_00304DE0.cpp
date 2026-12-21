#include "ee_vu0_types.hpp"

struct GameLeafTextView304DE0
{
    uint32_t* stream_00;
    uint8_t unknown_04_0B[8];
    uint32_t* page_map_0C;
    int16_t origin_x_10;
    int16_t origin_y_12;
    int16_t cursor_x_14;
    int16_t cursor_y_16;
    int16_t line_y_18;
    uint8_t unknown_1A_1B[2];
    int16_t page_index_1C;
    uint8_t unknown_1E_24[7];
    uint8_t flags_25;
    int8_t scale_x_26;
    int8_t scale_y_27;
};

struct GameLeafPageMap304DE0
{
    uint32_t* stream_00;
    uint16_t stream_index_04;
    uint8_t unknown_06_07[2];
};

extern "C" uint16_t func_003048E0(void* view, uint8_t page, int32_t ordinal);
extern "C" int32_t func_00306BF0(const uint16_t* stream, uint8_t page);

static int32_t func_00304DE0_scale(int8_t value, uint8_t mode)
{
    if (mode == 2)
    {
        return ((int32_t)value * 15) / 10;
    }
    if (mode == 1)
    {
        return ((int32_t)value * 8) / 10;
    }
    return (int32_t)value;
}

extern "C" void func_00304DE0(GameLeafTextView304DE0* view,
                              int32_t* width_out,
                              int32_t* height_out)
{
    *width_out = 0;
    *height_out = 0;

    uint32_t* const root = view->stream_00;
    const int32_t page_index = (int32_t)view->page_index_1C;
    if ((uint32_t)page_index >= root[0])
    {
        return;
    }

    int32_t cursor_x = (int32_t)view->cursor_x_14 >> 4;
    int32_t cursor_y = (int32_t)view->cursor_y_16 >> 4;
    const uint32_t page_offset = root[page_index + 1];
    const uint16_t* page_stream = (const uint16_t*)((uint8_t*)root + page_offset);
    const uint8_t page = view->scale_x_26;
    if ((view->flags_25 & 1) != 0)
    {
        cursor_x = func_00306BF0(page_stream, page);
    }

    uint8_t mode = 0;
    int32_t pending_kind = 0;
    int32_t pending_page = 0;
    uint32_t pending_slot = 0;
    int32_t pending_ordinal = 0;
    uint16_t command = *page_stream;
    uint16_t previous_command = 0;

    while (command != 0x8000)
    {
        if (pending_kind == 2)
        {
            command = func_003048E0(view, (uint8_t)pending_slot, pending_ordinal);
            if (command == 0x8000)
            {
                pending_kind = 0;
            }
            else
            {
                ++pending_ordinal;
            }
        }
        else if (pending_kind == 1)
        {
            if (view->page_map_0C == 0 || (pending_slot & 0xFF) >= 8)
            {
                command = 0x8000;
            }
            else
            {
                GameLeafPageMap304DE0* const map =
                    (GameLeafPageMap304DE0*)(view->page_map_0C +
                                             (pending_slot & 0xFF) * 2);
                uint32_t* const mapped_root = map->stream_00;
                const uint32_t index = map->stream_index_04;
                const uint16_t* mapped_stream = 0;
                if (index < mapped_root[0])
                {
                    mapped_stream = (const uint16_t*)((uint8_t*)mapped_root +
                                                       mapped_root[index + 1]);
                }
                if (mapped_stream == 0)
                {
                    command = 0x8000;
                }
                else
                {
                    int32_t skip = 0;
                    while (skip < pending_ordinal && *mapped_stream != 0x8000)
                    {
                        ++skip;
                        ++mapped_stream;
                    }
                    command = (*mapped_stream == 0x8000) ? 0x8000 : *mapped_stream;
                }
            }
            if (command == 0x8000)
            {
                pending_kind = 0;
            }
            else
            {
                ++pending_ordinal;
            }
        }
        else if (pending_kind != 0)
        {
            command = previous_command;
        }

        const int32_t draw_x = cursor_x;
        if ((command & 0x8000) == 0)
        {
            const int32_t glyph_width = func_00304DE0_scale(view->scale_x_26, mode);
            const int32_t glyph_height = func_00304DE0_scale(view->scale_y_27, mode);
            const int32_t right = draw_x + glyph_width -
                                  ((int32_t)view->cursor_x_14 >> 4);
            const int32_t bottom = cursor_y + glyph_height -
                                   ((int32_t)view->cursor_y_16 >> 4);
            if (*width_out < right)
            {
                *width_out = right;
            }
            if (*height_out < bottom)
            {
                *height_out = bottom;
            }
            cursor_x = draw_x + glyph_width;
        }
        else if (command >= 0x8040 && command <= 0x8047)
        {
            pending_kind = 2;
            pending_slot = command - 0x8040;
            pending_ordinal = 0;
        }
        else if (command >= 0x8038 && command <= 0x803F)
        {
            pending_kind = 1;
            pending_slot = command - 0x8038;
            pending_ordinal = 0;
        }
        else if (command == 0x8037)
        {
            const int32_t glyph_width = func_00304DE0_scale(view->scale_x_26, mode);
            const int32_t glyph_height = func_00304DE0_scale(view->scale_y_27, mode);
            const int32_t third_x = glyph_width / 3;
            const int32_t third_y = glyph_height / 3;
            const int32_t right = cursor_x + third_x -
                                  ((int32_t)view->cursor_x_14 >> 4);
            const int32_t bottom = cursor_y + third_y -
                                   ((int32_t)view->cursor_y_16 >> 4);
            if (*width_out < right)
            {
                *width_out = right;
            }
            if (*height_out < bottom)
            {
                *height_out = bottom;
            }
            cursor_x += third_x;
        }
        else if (command == 0x8031)
        {
            int32_t half_width = func_00304DE0_scale(view->scale_x_26, mode);
            int32_t half_height = func_00304DE0_scale(view->scale_y_27, mode);
            if (half_width < 0)
            {
                ++half_width;
            }
            if (half_height < 0)
            {
                ++half_height;
            }
            half_width >>= 1;
            half_height >>= 1;
            const int32_t right = cursor_x + half_width -
                                  ((int32_t)view->cursor_x_14 >> 4);
            const int32_t bottom = cursor_y + half_height -
                                   ((int32_t)view->cursor_y_16 >> 4);
            if (*width_out < right)
            {
                *width_out = right;
            }
            if (*height_out < bottom)
            {
                *height_out = bottom;
            }
            cursor_x += half_width;
        }
        else if (command == 0x8007)
        {
            mode = 2;
        }
        else if (command == 0x8005)
        {
            mode = 1;
        }
        else if (command == 0x8006)
        {
            mode = 0;
        }
        else if (command == 0x8001)
        {
            cursor_x = (int32_t)view->cursor_x_14 >> 4;
            cursor_y += view->line_y_18;
            if ((view->flags_25 & 1) != 0)
            {
                cursor_x = func_00306BF0(page_stream + 1, page);
            }
        }

        if (pending_kind == 0)
        {
            ++page_stream;
        }
        previous_command = command;
        command = *page_stream;
    }
}
