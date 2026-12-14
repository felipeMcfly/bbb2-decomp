#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(const char*, int, int, int, int, int);
extern const char global_002320B0[];
extern uint32_t global_00389050[];
extern uint32_t global_00389060[];
extern uint32_t global_00389070[];

extern "C" void func_00232290(void* owner, void* second, void* third, int index)
{
    unsigned char* item = static_cast<unsigned char*>(func_0013F9F0(global_002320B0,
        0x50, 0xB00, 0x710, 0x8000, 6));
    if (item == 0)
        return;
    *reinterpret_cast<void**>(item + 4) = owner;
    *reinterpret_cast<void**>(item + 8) = second;
    *reinterpret_cast<void**>(item + 0xC) = third;
    *reinterpret_cast<int*>(item + 0x10) = index;
    ++global_00389050[index];
    if (global_00389050[index] == 0)
        global_00389050[index] = 1;
    *reinterpret_cast<uint32_t*>(item + 0x40) = global_00389050[index];
    uint32_t next = global_00389060[index];
    uint32_t* slot = reinterpret_cast<uint32_t*>(
        reinterpret_cast<unsigned char*>(global_00389070) + index * 4 + next * 4);
    *slot = global_00389050[index];
    *reinterpret_cast<uint32_t*>(item + 0x44) = next;
    global_00389060[index] = next + 1;
    if (global_00389060[index] == 0)
        global_00389060[index] = 0;
}
