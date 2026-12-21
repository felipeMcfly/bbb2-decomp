#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_0014ACF0(uint8_t* address, int32_t size, int32_t mode);
extern "C" uint32_t func_0016F170(int32_t size, int32_t mode);
extern "C" void func_0027EC70(uint32_t first, uint32_t second, int32_t count,
                               GameTaskObject* task, int32_t flags, int32_t mode);
extern "C" void func_0013F530();
extern "C" void func_0030E140(uint8_t* address);
extern "C" void func_0030E420(uint8_t* address);

extern "C" void func_001F0190(GameTaskObject* task)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(task);
    const uint32_t flags = func_0014ACF0(bytes + 0x120, 0xA00, 1);
    if ((flags & 0x1E0) != 0)
    {
        const uint32_t first = func_0016F170(0x2A00, 0);
        const uint32_t second = func_0016F170(0x2A00, 1);
        func_0027EC70(first, second, 8, task, 0, 0);
        func_0013F530();
    }
    else
    {
        func_0030E140(bytes + 0xA4);
        func_0030E420(bytes + 0x170);
    }
}
