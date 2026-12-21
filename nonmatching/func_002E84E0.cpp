#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(int32_t entry, int32_t stack_size,
                                 int32_t arg0, int32_t arg1,
                                 int32_t arg2, int32_t arg3);
extern "C" int32_t func_002DE2F0(int32_t arg0, int32_t arg1);
extern "C" void func_002DDE50(int32_t arg0);
extern "C" void func_002E7E90(void* task, int32_t arg1, int32_t arg2);

extern "C" void* func_002E84E0()
{
    unsigned char* task = static_cast<unsigned char*>(
        func_0013F9F0(0x002E8570, 8, 0, 0, 0, 0));

    if (task != 0) {
        task[4] = static_cast<unsigned char>(task[4] & 0xFE);
        func_002DE2F0(1, 3);
        func_002DDE50(1);
        func_002E7E90(task, 0, 0);
    }
    return task;
}
