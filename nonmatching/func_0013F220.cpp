#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340820);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340824);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 0034081C);

extern "C" void* func_00126070(uint32_t arena, uint32_t size);
extern "C" void func_00125B10(void* block, uint32_t size);

extern "C" void* func_0013F220(uint32_t task_code, uint32_t task_size,
                                  uint16_t priority, uint32_t use_stack)
{
    uint32_t allocation_size = task_size + 0x40;
    uint8_t* allocation = static_cast<uint8_t*>(
        func_00126070(global_0034081C, allocation_size));
    if (allocation == 0)
    {
        return 0;
    }

    func_00125B10(allocation, allocation_size);
    uint32_t* words = reinterpret_cast<uint32_t*>(allocation);
    words[2] = task_code;
    words[9] = task_code;
    *reinterpret_cast<uint16_t*>(allocation + 0x28) = priority;
    allocation[0x2A] = 0;
    words[8] = use_stack != 0 ? global_00340824 : 0;

    const ee_address_t address = bleach::pc::ee_address(allocation);
    ee_address_t previous = global_00340820;
    while (previous != 0 &&
           *bleach::pc::ee_data_pointer<uint16_t>(previous + 0x28) <= priority)
    {
        words[0] = previous;
        previous = *bleach::pc::ee_data_pointer<ee_address_t>(previous + 4);
    }

    ee_address_t next = 0;
    if (words[0] == 0)
    {
        next = global_00340820;
        global_00340820 = address;
    }
    else
    {
        ee_address_t* previous_next =
            bleach::pc::ee_data_pointer<ee_address_t>(words[0] + 4);
        next = *previous_next;
        *previous_next = address;
    }

    words[1] = next;
    if (next != 0)
    {
        *bleach::pc::ee_data_pointer<ee_address_t>(next) = address;
    }

    return allocation + 0x40;
}
