#include "ee_integer_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" {
void func_002C6820(int32_t);
uint32_t func_002C67B0(int32_t);
uint32_t func_002C66B0(int32_t);

uint32_t func_002C3340(GameLeafTaskRecord* param_1, int32_t param_2)
{
    const int32_t key = param_1->value_00E;
    func_002C6820(key);
    const uint32_t flags = func_002C67B0(key);
    const uint32_t unused = func_002C66B0(key);
    (void)unused;

    if (param_2 == 6) {
        return (flags & 0x80) != 0 ? 0xF020 : 0;
    }
    if (param_2 == 8) {
        return 0;
    }
    if (param_2 == 0) {
        return (flags & 0x80) != 0 ? 0xF010 : 0;
    }
    if (param_2 == 0xF01A) {
        return (flags & 0x80) != 0 ? 0xF012 : 0;
    }
    if (param_2 == 0xF019) {
        return (flags & 0x80) != 0 ? 0xF011 : 0;
    }
    return 0;
}
}
