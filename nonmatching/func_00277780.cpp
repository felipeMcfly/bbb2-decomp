#include "game_task_layouts.hpp"

extern "C" {
int32_t func_0025B130();
int32_t func_002453A0();
uint32_t func_002C6820(uint16_t id);
int32_t func_00246280();
uint32_t func_0024A040();
GameTaskObject* func_002CB040(uint32_t index);
}

extern "C" int32_t func_00277780(GameTaskObject* task)
{
    if ((task->flags_48C & 1) != 0 || (task->flags_48F & 0x20) != 0 ||
        (task->flags_492 & 0x02) != 0 ||
        (*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(task) + 0x4C) & 0x20) != 0) {
        return 0;
    }
    if (func_0025B130() != 0 || (task->flags_49C & 1) == 0 || func_002453A0() != 0) {
        return 0;
    }
    if (task->state_280 == 0) {
        return (func_002C6820(static_cast<uint16_t>(task->value_00E)) & 0x400) != 0;
    }
    if (task->value_27A == 0x0B && func_00246280() == 3 &&
        (func_0024A040() & 0xFF) == 3) {
        GameTaskObject* other = func_002CB040(0);
        if (other != 0 && (other->value_27A & 0xF000) == 0x1000) {
            return 1;
        }
    }
    return (reinterpret_cast<uint8_t*>(task)[0x8ED] & 1) != 0;
}
