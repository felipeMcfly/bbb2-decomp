#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 003498A0);

extern "C" ee_address_t func_00126480(ee_address_t heap, uint32_t size);
extern "C" void func_00125A40(void* block, uintptr_t caller, uint32_t size);

extern "C" void* func_00125CB0(uint32_t size)
{
    const ee_address_t address = func_00126480(global_003498A0, size);
    void* block = address ? bleach::pc::ee_data_pointer<uint8_t>(address) : 0;

    if (block != 0)
    {
        // The original passes its caller return address as the second argument.
        // Portable C++98 has no way to obtain that address, so the draft keeps
        // the allocator call shape while leaving that diagnostic value zero.
        func_00125A40(block, 0, size);
    }

    return block;
}
