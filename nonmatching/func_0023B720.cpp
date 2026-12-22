#include "ee_integer_types.hpp"

extern "C" void* func_0013F220(uint32_t task_code, uint32_t task_size,
                                uint16_t priority, uint32_t use_stack);

extern "C" void func_0023B720(void)
{
    func_0013F220(0x0023B690, 4, 0x100, 0);
}
