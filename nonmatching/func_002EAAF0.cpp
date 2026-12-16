#include "ee_integer_types.hpp"

extern "C" volatile int32_t global_00340A30;
extern "C" int32_t func_00109620(int32_t semaphore);
extern "C" int32_t func_00109600(int32_t semaphore);

extern "C" bool func_002EAAF0(const char* value)
{
    func_00109620(global_00340A30);
    const bool nonempty = value[0] != '\0';
    func_00109600(global_00340A30);
    return nonempty;
}
