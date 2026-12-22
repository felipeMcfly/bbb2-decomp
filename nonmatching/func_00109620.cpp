#include "ee_integer_types.hpp"

extern "C" int32_t syscall(uint32_t call_id);
extern "C" void func_00109620(uint32_t semaphore_id);

extern "C" void func_00109620(uint32_t semaphore_id)
{
    (void)semaphore_id;
    syscall(0x44u);
}
