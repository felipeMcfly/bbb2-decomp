#include "ee_integer_types.hpp"

extern "C" void func_0011D2B8(uint32_t address, uint32_t caller, uint32_t state,
                               uint32_t size);
extern "C" ee_address_t func_00126480(ee_address_t heap, uint32_t size);
extern "C" void func_00135CE0(uint32_t address, uint32_t size);

extern "C" void func_00125A40(uint32_t block, uint32_t caller, uint32_t size)
{
    volatile ee_address_t* const globals =
        reinterpret_cast<volatile ee_address_t*>(0x00340628u);
    const ee_address_t state = globals[0];
    if (state == 0u)
        return;

    if (size == 0x00040040u)
        func_0011D2B8(0x0033BC30u, caller, state, size);

    const ee_address_t heap = *reinterpret_cast<volatile ee_address_t*>(0x003498A0u);
    const ee_address_t record = func_00126480(heap, 0x14u);
    if (record == 0u)
    {
        func_00135CE0(0x0033BC60u, 0x14u);
        return;
    }

    uint32_t* const words = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(record));
    words[0] = 0u;
    words[1] = block;
    words[2] = caller;
    words[4] = size;
    words[3] = state;

    volatile ee_address_t* const queue =
        reinterpret_cast<volatile ee_address_t*>(0x0034062Cu);
    if (queue[0] != 0u)
        *reinterpret_cast<ee_address_t*>(static_cast<uintptr_t>(queue[1])) = record;
    else
        queue[0] = record;
    queue[1] = record;
}
