#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t* func_00126130(void* memory, uint32_t size)
{
    if (memory == 0)
    {
        return 0;
    }

    uintptr_t start = reinterpret_cast<uintptr_t>(memory);
    uint32_t offset = static_cast<uint32_t>(start & 0x1F);

    if (offset != 0)
    {
        uint32_t padding = 0x20 - offset;
        start += padding;
        size -= padding;
    }

    uint32_t arena_bytes = size & 0xFFFFFFE0;
    if (arena_bytes < 0x40)
    {
        return 0;
    }

    uint32_t* words = reinterpret_cast<uint32_t*>(start);
    words[2] = 0;
    words[0] = 0;
    words[3] = bleach::pc::ee_address(words + 8);
    words[1] = words[3];
    words[4] = 0x20;
    words[5] = 2;
    words[10] = bleach::pc::ee_address(words);
    words[8] = words[10];
    words[11] = 0;
    words[9] = 0;
    words[12] = arena_bytes - 0x20;
    words[13] = 0;
    return words;
}
