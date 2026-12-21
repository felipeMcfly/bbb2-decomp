#include "ee_integer_types.hpp"
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t global_0032F480[];
extern "C" uint32_t global_00340304[];
extern "C" uint32_t global_0032F460[];
extern "C" uint32_t global_0032F440[];
extern "C" uint32_t func_00256590(uint8_t table_kind, uint32_t row, uint32_t column)
{
    uint32_t count; uint32_t* table;
    switch (table_kind) {
    case 3: count = 5; table = global_0032F480; break;
    case 2: count = 1; table = global_00340304; break;
    case 1: count = 6; table = global_0032F460; break;
    case 0: count = 7; table = global_0032F440; break;
    default: return 0;
    }
    const uint32_t index = row & 0xFFFF;
    if (index >= count) return 0;
    uint32_t* values = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(func_00137D70(table[index])));
    const uint32_t item = column & 0xFFFF;
    if (item >= values[0]) return 0;
    return values[item + 1];
}
