#include "ee_integer_types.hpp"

extern "C" void* func_00137D70(uint32_t resource_id);
extern "C" uint32_t global_0032F440[];
extern "C" uint32_t global_0032F460[];
extern "C" uint32_t global_0032F480[];
extern "C" uint32_t global_00340304[];

extern "C" float func_00256430(uint8_t table_kind, uint32_t row, uint32_t column)
{
    uint32_t row_count;
    uint32_t* table;

    switch (table_kind) {
    case 3:
        row_count = 5;
        table = global_0032F480;
        break;
    case 2:
        row_count = 1;
        table = global_00340304;
        break;
    case 1:
        row_count = 6;
        table = global_0032F460;
        break;
    case 0:
        row_count = 7;
        table = global_0032F440;
        break;
    default:
        return 0.0f;
    }

    const uint32_t row_index = row & 0xFFFFu;
    if (row_index >= row_count) {
        return 0.0f;
    }

    uint32_t* values = static_cast<uint32_t*>(
        func_00137D70(table[row_index]));
    const uint32_t column_index = column & 0xFFFFu;
    if (column_index >= values[0]) {
        return 0.0f;
    }

    const uint32_t encoded = values[column_index + 1];
    if ((encoded & 0x80000000u) != 0) {
        const uint32_t magnitude = 0u - encoded;
        return -((static_cast<float>(magnitude & 0xFFFu) / 4096.0f) +
                 static_cast<float>(magnitude >> 12));
    }

    return (static_cast<float>(encoded & 0xFFFu) / 4096.0f) +
           static_cast<float>(encoded >> 12);
}