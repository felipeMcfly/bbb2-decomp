#include "pc_runtime_memory.hpp"

extern "C" void func_00125EA0(uint32_t allocator,
                              uint32_t payload,
                              uint32_t payload_bytes);

extern "C" void* func_00126070(uint32_t allocator, uint32_t requested_bytes)
{
    const uint32_t total_bytes = (requested_bytes + 0x3Fu) & 0xFFFFFFE0u;
    uint32_t block = *reinterpret_cast<volatile uint32_t*>(
        static_cast<uintptr_t>(allocator + 0x0Cu));
    uint32_t selected = 0;

    while (block != 0)
    {
        const uint32_t block_size = *reinterpret_cast<volatile uint32_t*>(
            static_cast<uintptr_t>(block + 0x10u));
        if (block_size >= total_bytes &&
            (selected == 0 || block < selected))
        {
            selected = block;
        }
        block = *reinterpret_cast<volatile uint32_t*>(
            static_cast<uintptr_t>(block + 0x0Cu));
    }

    if (selected == 0)
    {
        return 0;
    }

    const uint32_t previous = *reinterpret_cast<volatile uint32_t*>(
        static_cast<uintptr_t>(selected + 0x08u));
    const uint32_t next = *reinterpret_cast<volatile uint32_t*>(
        static_cast<uintptr_t>(selected + 0x0Cu));
    *reinterpret_cast<volatile uint32_t*>(
        static_cast<uintptr_t>(previous + 0x0Cu)) = next;
    if (next != 0)
    {
        *reinterpret_cast<volatile uint32_t*>(
            static_cast<uintptr_t>(next + 0x08u)) = previous;
    }

    *reinterpret_cast<volatile uint32_t*>(
        static_cast<uintptr_t>(selected + 0x14u)) = 1;
    func_00125EA0(allocator, selected + 0x20u, total_bytes - 0x20u);
    return bleach::pc::ee_data_pointer<uint8_t>(selected + 0x20u);
}
