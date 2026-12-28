#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void*, int32_t, uint32_t);
#endif
extern "C" uint8_t* func_00137D70(uint32_t);

extern "C" void func_0023A2D0(uint32_t* destination, int32_t index)
{
    uint8_t* table;
    const uint32_t* source;
    const uint32_t row_offset = static_cast<uint32_t>(index) << 3;
    uint32_t relative_offset;
    uint32_t word;

    func_0011C0B0(destination, 0, 0x6Cu);
    table = func_00137D70(0x0004002Au);
    relative_offset = *reinterpret_cast<const uint32_t*>(table + row_offset + 0x20);
    source = reinterpret_cast<const uint32_t*>(table + row_offset + relative_offset);
    for (word = 0; word < 27; ++word)
        destination[word] = source[word];
}
