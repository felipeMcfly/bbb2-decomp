#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" int32_t func_002A0FA0(void* task);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);

extern "C" void func_002A1030(uint32_t value)
{
    uint32_t* const task = bleach::pc::ee_data_pointer<uint32_t>(func_0013F9F0(0x002A0FA0u, 0x90, 0x415, 0x30A, 2, 3));
    if (task != 0)
        *task = value;
}
