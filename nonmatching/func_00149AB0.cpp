#include "ee_integer_types.hpp"
#include "ee_runtime_memory_compat.hpp"

extern "C" uint32_t func_00132BE0(void);
extern "C" void func_00132CB0(uint32_t resource);
extern "C" uint32_t func_0013F9F0(uint32_t resource,
                                   uint32_t allocator_offset,
                                   uint16_t priority,
                                   uint16_t tag,
                                   uint32_t callback,
                                   uint32_t flags);

extern "C" void func_00149AB0(uint32_t resource, uint16_t tag)
{
    uint32_t* record;

    if (func_00132BE0() != 0)
    {
        func_00132CB0(resource);
        return;
    }

    {
        const ee_address_t record_address =
            func_0013F9F0(0x001499A0u, 0x10u, 0x300u, tag, 0, 0);
        record = bleach::pc::ee_data_pointer<uint32_t>(record_address);
        if (record_address == 0)
            return;
        record[0] = resource;
        record[1] = 2;
        *bleach::pc::ee_data_pointer<uint8_t>(record_address + 0x0Cu) = 0;
    }
}
