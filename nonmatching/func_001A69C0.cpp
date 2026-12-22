#include "ee_integer_types.hpp"
#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(uint8_t, 00340888);
extern "C" BLEACH_EE_GLOBAL(uint8_t, 0034088C);
extern "C" uint32_t func_0013F9F0(uint32_t resource,
                                   uint32_t allocator_offset,
                                   uint16_t priority,
                                   uint16_t tag,
                                   uint32_t callback,
                                   uint32_t flags);

extern "C" void func_001A69C0(uint16_t priority, uint16_t tag)
{
    global_00340888 = 0;
    global_0034088C = 0;
    (void)func_0013F9F0(0x001A6960u, 0x104u, priority, tag, 0x10u, 0);
}
