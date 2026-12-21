#include "ee_integer_types.hpp"

extern "C" uint32_t* func_0013F9F0(uint32_t entry, uint32_t stack_size,
                                   uint32_t priority, uint32_t attribute,
                                   uint32_t option, uint32_t wakeup_count);
extern "C" uint32_t func_0016F170(uint32_t id, uint32_t mode);

extern "C" void func_002D6380(uint32_t value)
{
    uint32_t* record = func_0013F9F0(0x002D6150u, 0x10u, 0x415u,
                                     0x304u, 2u, 7u);
    if (record != 0)
    {
        record[0] = value;
        record[1] = func_0016F170(0u, 0u);
        record[2] = func_0016F170(0u, 1u);
    }
}