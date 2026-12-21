#include "ee_integer_types.hpp"

extern "C" uint32_t func_001484A0(uint32_t resource, uint32_t index, uint32_t value);
extern "C" uint32_t func_00148480(uint32_t resource, uint32_t index, uint32_t value);

extern "C" void func_002DFDC0(const void* const* owner)
{
    const uint32_t* const object = reinterpret_cast<const uint32_t*>(*owner);
    const uint32_t resource = object[1];
    func_001484A0(resource, 8u, 0xFFu);
    func_00148480(resource, 8u, 0xFFu);
    func_001484A0(resource, 10u, 0xFFu);
    func_00148480(resource, 10u, 0xFFu);
}