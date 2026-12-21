#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_002C6820(int16_t id);
extern "C" uint32_t func_002C67B0(int16_t id);
extern "C" void func_002C66B0(int16_t id);

extern "C" uint32_t func_002BAB80(GameTaskObject *task, int32_t command)
{
    uint32_t flags;

    func_002C6820(task->value_00E);
    flags = func_002C67B0(task->value_00E);
    func_002C66B0(task->value_00E);

    if (command == 6) {
        return (flags & 0x80) != 0 ? 0xF020 : 0;
    }
    if (command == 8) {
        return 0;
    }
    if (command == 0) {
        if ((flags & 0x80) != 0) {
            return 0xF010;
        }
        if (*((uint8_t *)task + 0xA72) != 0 && (flags & 0x20) != 0) {
            return 0xF0A0;
        }
        return 0;
    }

    if (command == 0xF039) {
        return (flags & 0x10) != 0 ? 0xF030 : 0;
    }
    if (command == 0xF01B) {
        return (flags & 0x80) != 0 ? 0xF013 : 0;
    }
    if (command == 0xF01A) {
        return (flags & 0x80) != 0 ? 0xF012 : 0;
    }
    if (command == 0xF019) {
        return (flags & 0x80) != 0 ? 0xF011 : 0;
    }
    return 0;
}
