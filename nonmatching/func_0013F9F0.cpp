#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340824);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340828);
extern "C" void* func_00126070(uint32_t allocator, uint32_t requested_bytes);
extern "C" void func_00125B10(void* block, uint32_t requested_bytes);

extern "C" uint32_t func_0013F9F0(uint32_t resource,
                                   uint32_t allocator_offset,
                                   uint16_t priority,
                                   uint16_t tag,
                                   uint32_t callback,
                                   uint32_t flags)
{
    const ee_address_t state = global_00340824;
    ee_address_t block;
    uint32_t selected;
    uint8_t flags_byte;

    if ((flags & 6u) != 0)
    {
        const ee_address_t active = global_00340828;
        const ee_address_t active_record =
            *bleach::pc::ee_data_pointer<ee_address_t>(active + 0x0Cu);
        if ((*bleach::pc::ee_data_pointer<uint8_t>(active_record + 0x1Du) & 0x08u) != 0)
        {
            return 0;
        }
    }

    selected = *bleach::pc::ee_data_pointer<ee_address_t>(
        state + 0x18u + ((flags & 1u) != 0 ? 4u : 0u));
    if (selected == 0 || *bleach::pc::ee_data_pointer<uint8_t>(state + 0x2Au) != 1)
    {
        return 0;
    }

    void* const allocation = func_00126070(selected, allocator_offset + 0x50u);
    block = bleach::pc::ee_address(allocation);
    if (block == 0)
    {
        return 0;
    }

    func_00125B10(allocation, allocator_offset + 0x50u);
    *bleach::pc::ee_data_pointer<uint16_t>(block + 0x12u) = tag;
    *bleach::pc::ee_data_pointer<uint32_t>(block + 0x18u) = callback;
    flags_byte = *bleach::pc::ee_data_pointer<uint8_t>(block + 0x1Du);
    *bleach::pc::ee_data_pointer<uint8_t>(block + 0x1Du) =
        static_cast<uint8_t>((flags_byte & 0xFEu) | (flags & 1u));
    *bleach::pc::ee_data_pointer<ee_address_t>(block + 0x2Cu) = block;
    *bleach::pc::ee_data_pointer<uint16_t>(block + 0x30u) = priority;
    *bleach::pc::ee_data_pointer<ee_address_t>(block + 0x28u) = resource;
    *bleach::pc::ee_data_pointer<ee_address_t>(block + 0x40u) = block;
    *bleach::pc::ee_data_pointer<uint16_t>(block + 0x46u) = 1;

    if ((flags & 6u) != 0)
    {
        const ee_address_t active = global_00340828;
        const ee_address_t active_record =
            *bleach::pc::ee_data_pointer<ee_address_t>(active + 0x0Cu);
        *bleach::pc::ee_data_pointer<ee_address_t>(block + 0x0Cu) = active_record;
        ++*bleach::pc::ee_data_pointer<int16_t>(active_record + 0x10u);
    }

    if ((flags & 4u) != 0)
    {
        flags_byte = *bleach::pc::ee_data_pointer<uint8_t>(block + 0x1Du);
        *bleach::pc::ee_data_pointer<uint8_t>(block + 0x1Du) =
            static_cast<uint8_t>((flags_byte & 0xFDu) | 2u);
    }

    {
        const ee_address_t link = block + 0x20u;
        ee_address_t current =
            *bleach::pc::ee_data_pointer<ee_address_t>(state + 0x14u);
        while (current != 0 &&
               *bleach::pc::ee_data_pointer<uint16_t>(current + 0x10u) <= priority)
        {
            *bleach::pc::ee_data_pointer<ee_address_t>(link) = current;
            current = *bleach::pc::ee_data_pointer<ee_address_t>(current + 4u);
        }

        if (*bleach::pc::ee_data_pointer<ee_address_t>(link) == 0)
        {
            *bleach::pc::ee_data_pointer<ee_address_t>(link + 4u) =
                *bleach::pc::ee_data_pointer<ee_address_t>(state + 0x14u);
            *bleach::pc::ee_data_pointer<ee_address_t>(state + 0x14u) = link;
        }
        else
        {
            const ee_address_t previous =
                *bleach::pc::ee_data_pointer<ee_address_t>(link);
            *bleach::pc::ee_data_pointer<ee_address_t>(link + 4u) =
                *bleach::pc::ee_data_pointer<ee_address_t>(previous + 4u);
            *bleach::pc::ee_data_pointer<ee_address_t>(previous + 4u) = link;
        }

        current = *bleach::pc::ee_data_pointer<ee_address_t>(link + 4u);
        if (current != 0)
        {
            *bleach::pc::ee_data_pointer<ee_address_t>(current) = link;
        }
    }

    return block + 0x50u;
}
