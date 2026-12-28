#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafCallbackRegistry2CBEE0
{
    uint8_t unknown_000_2FB[0x2FC];
    struct Entry
    {
        void* callback;
        uint8_t state;
        uint8_t unknown_05_07[3];
    } entries[4];
};

extern "C" GameLeafCallbackRegistry2CBEE0* func_0024C610();
#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
#endif

extern "C" void func_002CBEE0(void* callback)
{
    GameLeafCallbackRegistry2CBEE0* registry = func_0024C610();
    if (registry == 0 || callback == 0)
        return;

    int32_t first_empty = -1;
    for (int32_t index = 0; index < 4; ++index)
    {
        GameLeafCallbackRegistry2CBEE0::Entry* entry = &registry->entries[index];
        if (first_empty == -1 && entry->callback == 0)
            first_empty = index;
        if (entry->callback == callback)
        {
            entry->state = 0x1E;
            return;
        }
    }

    if (first_empty != -1)
    {
        GameLeafCallbackRegistry2CBEE0::Entry* entry = &registry->entries[first_empty];
        func_0011C0B0(entry, 0, 8);
        entry->callback = callback;
        entry->state = 0x1E;
    }
}