#include "ee_integer_types.hpp"

extern "C" uint32_t func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00148480(uint32_t, uint32_t, uint32_t);

extern "C" void func_002DFC80(void** owner)
{
    void* const child = *owner;
    if (child == 0) return;

    const uint32_t resource = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(child) + 4);
    if (resource == 0u) return;

    func_001484A0(resource, 9u, 0u);
    func_00148480(resource, 9u, 0u);
    func_001484A0(resource, 8u, 0xFFu);
    func_00148480(resource, 8u, 0xFFu);
}
