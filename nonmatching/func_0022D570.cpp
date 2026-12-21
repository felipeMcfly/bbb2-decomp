#include "ee_integer_types.hpp"

extern "C" uint32_t* func_0013F9F0(const void* name, uint32_t size,
                                    uint32_t alignment, uint32_t heap,
                                    uint32_t flags, uint32_t clear);

extern "C" void func_0022D570(const uint32_t* source, uint32_t first, uint32_t second)
{
    uint32_t* const payload = func_0013F9F0(
        reinterpret_cast<const void*>(0x0022D3F0u), 0x2A0u, 0x220u,
        0x204u, 0x1000u, 0u);
    if (payload == 0) {
        return;
    }

    for (uint32_t i = 0; i < 8u; ++i) {
        payload[i * 2u] = source[i * 2u];
        payload[i * 2u + 1u] = source[i * 2u + 1u];
    }
    payload[0x14] = first;
    payload[0x15] = second;
}
