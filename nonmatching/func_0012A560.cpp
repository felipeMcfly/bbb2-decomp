#include "pc_runtime_memory.hpp"
#include "pc_native_primitives.hpp"
#include "pc_frame_memory.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_00135DD0(int32_t address);
extern "C" int32_t func_0012E8C0(void);
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
#ifndef _WIN64
extern "C" int32_t func_0012E880(void);
#endif
extern "C" void* func_001365B0(void* state, uint64_t tag);
extern "C" void* func_00136610(void* state, uint32_t kind);
extern "C" void* func_001365E0(void* destination, uint32_t flags);
extern "C" uint32_t func_00135D90(uint32_t address);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340654);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340658);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 0034065C);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340660);

struct GameLeafPacket2A560
{
    uint32_t word_00;
    uint32_t word_04;
    uint32_t word_08;
    uint32_t word_0C;
};

struct GameLeafVertex2A560
{
    uint64_t kind_00;
    uint8_t color_08[4];
    uint32_t zero_0C;
    int16_t x0_10;
    int16_t y0_12;
    uint32_t zero_14;
    int16_t x1_18;
    int16_t y1_1A;
    uint32_t zero_1C;
};

extern "C" void* func_0012A560(ee_address_t cursor)
{
#ifdef _WIN64
    if (!bleach::pc::frame_tiles_fit(cursor, sizeof(GameLeafVertex2A560))) return nullptr;
#endif
    void* state = reinterpret_cast<void*>(
        static_cast<uintptr_t>(func_00135DD0(static_cast<int32_t>(cursor))));
    state = func_001365B0(state,
        static_cast<uint32_t>(func_0012E8C0()) | 0x130000000ULL);
    state = func_00136610(state, 0x44u);
    GameLeafPacket2A560* const packet =
        static_cast<GameLeafPacket2A560*>(func_001365E0(state, 0x30000u));

    int32_t width = func_0012E890();
    if (width < 0) width += 0x3F;
    int32_t height = func_0012E880();
    if (height < 0) height += 0x1F;
    GameLeafVertex2A560* vertex =
        reinterpret_cast<GameLeafVertex2A560*>(packet + 1);
    packet->word_00 = (width >> 6) * (height >> 5) + 0x8000;
    packet->word_04 = 0x44000000u;
    packet->word_08 = 0x5D10u;
    packet->word_0C = 0;

    width = func_0012E890();
    if (width < 0) ++width;
    int32_t x = -(width >> 1);
    int32_t width_limit = func_0012E890();
    if (width_limit < 0) ++width_limit;
    if (x < (width_limit >> 1))
    {
        int32_t y = (width >> 1) * -0x10 + 0x8000;
        do
        {
            height = func_0012E880();
            if (height < 0) ++height;
            int32_t row = -(height >> 1);
            int32_t height_limit = func_0012E880();
            if (height_limit < 0) ++height_limit;
            if (row < (height_limit >> 1))
            {
                int32_t left = (height >> 1) * -0x10;
                int32_t right = left + 0x8000;
                do
                {
                    vertex->kind_00 = 0x46u;
                    vertex->color_08[0] = static_cast<uint8_t>(global_00340654 >> 4);
                    vertex->color_08[1] = static_cast<uint8_t>(global_00340658 >> 4);
                    vertex->color_08[2] = static_cast<uint8_t>(global_0034065C >> 4);
                    vertex->color_08[3] = static_cast<uint8_t>(global_00340660 >> 4);
                    vertex->zero_0C = 0;
                    vertex->x0_10 = static_cast<int16_t>(y);
                    vertex->y0_12 = static_cast<int16_t>(right);
                    vertex->zero_14 = 0;
                    vertex->x1_18 = static_cast<int16_t>((x + 0x40) * 0x10 - 0x8000);
                    vertex->y1_1A = static_cast<int16_t>(left - 0x7E00);
                    vertex->zero_1C = 0;
                    left += 0x200;
                    right += 0x200;
                    row += 0x20;
                    ++vertex;
                    height_limit = func_0012E880();
                    if (height_limit < 0) ++height_limit;
                } while (row < (height_limit >> 1));
            }
            y += 0x400;
            x += 0x40;
            width_limit = func_0012E890();
            if (width_limit < 0) ++width_limit;
        } while (x < (width_limit >> 1));
    }

    state = func_001365E0(vertex, 0x517FDu);
    state = func_001365B0(state,
        static_cast<uint32_t>(func_0012E8C0()) | 0x30000000u);
    func_00135D90(bleach::pc::ee_address(state));
    return state;
}
