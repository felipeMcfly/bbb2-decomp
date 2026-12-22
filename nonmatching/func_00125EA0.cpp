#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_00125F20(uint32_t allocator, uint32_t* payload);

extern "C" void func_00125EA0(uint32_t allocator, uint32_t payload, uint32_t size)
{
    const uint32_t aligned_size = (size + 0x3Fu) & 0xFFFFFFE0u;
    uint32_t old_size = *bleach::pc::ee_data_pointer<uint32_t>(payload - 0x10u);

    if (aligned_size < old_size)
    {
        const ee_address_t old_header = payload - 0x20u;
        const ee_address_t new_header = old_header + aligned_size;
        const ee_address_t previous =
            *bleach::pc::ee_data_pointer<ee_address_t>(old_header + 4u);
        *bleach::pc::ee_data_pointer<ee_address_t>(new_header) = old_header;
        *bleach::pc::ee_data_pointer<ee_address_t>(new_header + 4u) = previous;
        *bleach::pc::ee_data_pointer<ee_address_t>(old_header + 4u) = new_header;
        if (previous != 0)
        {
            *bleach::pc::ee_data_pointer<ee_address_t>(previous) = new_header;
        }

        old_size = *bleach::pc::ee_data_pointer<uint32_t>(payload - 0x10u);
        *bleach::pc::ee_data_pointer<uint32_t>(new_header + 0x10u) =
            old_size - aligned_size;
        *bleach::pc::ee_data_pointer<uint32_t>(payload - 0x10u) = aligned_size;
        func_00125F20(allocator, bleach::pc::ee_data_pointer<uint32_t>(new_header + 0x20u));
    }
}
