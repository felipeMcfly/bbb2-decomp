#include "pc_runtime_memory.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

#ifndef _WIN64
extern "C" int32_t func_0012E880(void);
#endif
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
extern "C" uint32_t func_0012E8E0(void);

extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 00340768);
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 0034076C);
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 00340770);

static int32_t rounded_shift(int64_t value, int32_t shift, int32_t correction)
{
    int64_t adjusted = value + correction;
    if (adjusted < 0) {
        adjusted += correction;
    }
    return static_cast<int32_t>(adjusted >> shift);
}

static int32_t half_rounded(int64_t value)
{
    if (value < 0) {
        value += 1;
    }
    return static_cast<int32_t>(value >> 1);
}

static void store_qword(uint8_t* destination, uint32_t offset, uint64_t value)
{
    *reinterpret_cast<uint64_t*>(destination + offset) = value;
}

static void store_word(uint8_t* destination, uint32_t offset, uint32_t value)
{
    *reinterpret_cast<uint32_t*>(destination + offset) = value;
}

static void store_half(uint8_t* destination, uint32_t offset, uint16_t value)
{
    *reinterpret_cast<uint16_t*>(destination + offset) = value;
}

extern "C" uint64_t* func_00135F80(uint64_t* output)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(output);
    int32_t width = rounded_shift(func_0012E890(), 6, 0x3F);
    int32_t tile = func_0012E8E0();

    store_qword(bytes, 0x00, 0x1000000000008001ULL);
    store_qword(bytes, 0x08, 0x0EULL);
    store_qword(bytes, 0x10,
                static_cast<uint64_t>(static_cast<uint32_t>(tile)) |
                (static_cast<uint64_t>(static_cast<uint32_t>(width)) << 16));
    store_qword(bytes, 0x18, 0x4CULL);
    store_qword(bytes, 0x20, 0x1000000000008001ULL);
    store_qword(bytes, 0x28, 0x0EULL);
    store_qword(bytes, 0x30, 0x30000ULL);
    store_qword(bytes, 0x38, 0x47ULL);

    int32_t rows = rounded_shift(func_0012E890(), 6, 0x3F);
    int32_t columns = rounded_shift(func_0012E880(), 5, 0x1F);
    store_word(bytes, 0x40, static_cast<uint32_t>(rows * columns + 0x8000));
    store_word(bytes, 0x44, 0x44000000);
    store_word(bytes, 0x48, 0x5D10);
    store_word(bytes, 0x4C, 0);

    int32_t row_half = half_rounded(func_0012E890());
    int32_t row = -row_half;
    int32_t row_limit = half_rounded(func_0012E890());
    int32_t row_width = row_half * -0x10 + 0x8000;
    uint8_t* cell = bytes + 0x50;
    if (row < row_limit) {
        do {
            int32_t column = -half_rounded(func_0012E880());
            int32_t column_limit = half_rounded(func_0012E880());
            if (column < column_limit) {
                int32_t column_value = -half_rounded(func_0012E880()) * 0x10;
                int32_t cell_y = column_value + 0x8000;
                do {
                    int16_t cell_x = static_cast<int16_t>(column_value);
                    store_qword(cell, 0x00, 6);
                    column += 0x20;
                    column_value += 0x200;
                    cell[0x08] = global_00340768;
                    cell[0x09] = global_0034076C;
                    cell[0x0A] = global_00340770;
                    cell[0x0B] = 0;
                    store_word(cell, 0x0C, 0);
                    store_half(cell, 0x10, static_cast<uint16_t>(row_width));
                    store_half(cell, 0x12, static_cast<uint16_t>(cell_y));
                    store_word(cell, 0x14, 0);
                    cell_y += 0x200;
                    store_half(cell, 0x18,
                               static_cast<uint16_t>((static_cast<int16_t>(row) + 0x40) * 0x10 - 0x8000));
                    store_half(cell, 0x1A, static_cast<uint16_t>(cell_x - 0x7E00));
                    store_word(cell, 0x1C, 0);
                    cell += 0x20;
                    int32_t next_column_limit = half_rounded(func_0012E880());
                    if (column >= next_column_limit) {
                        break;
                    }
                } while (true);
            }
            row_width += 0x400;
            row += 0x40;
            int32_t next_row_limit = half_rounded(func_0012E890());
            if (row >= next_row_limit) {
                break;
            }
        } while (true);
    }

    store_qword(cell, 0x00, 0x1000000000008001ULL);
    store_qword(cell, 0x08, 0x0EULL);
    store_qword(cell, 0x10, 0x517FDULL);
    int32_t final_width = rounded_shift(func_0012E890(), 6, 0x3F);
    int32_t final_tile = func_0012E8E0();
    store_qword(cell, 0x20, 0x1000000000008001ULL);
    store_qword(cell, 0x28, 0x0EULL);
    store_qword(cell, 0x30,
                static_cast<uint64_t>(static_cast<uint32_t>(final_tile)) |
                (static_cast<uint64_t>(static_cast<uint32_t>(final_width)) << 16) |
                0xFF00000000000000ULL);
    store_qword(cell, 0x38, 0x4CULL);
    return reinterpret_cast<uint64_t*>(cell + 0x40);
}

