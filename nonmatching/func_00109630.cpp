#include "ee_integer_types.hpp"

extern "C" int32_t syscall(uint32_t call_id);
extern "C" int32_t func_00109630(uint32_t semaphore_id);

extern "C" int32_t func_00109630(uint32_t semaphore_id)
{
    (void)semaphore_id;
    return syscall(0x45u);
}
