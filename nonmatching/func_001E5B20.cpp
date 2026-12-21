#include "ee_integer_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" float* func_001452C0(uint32_t, int32_t);
extern "C" void func_0025B530(uint32_t);
extern "C" void func_0025B490(uint32_t);
extern "C" int32_t func_0025B520(uint32_t);
extern "C" int32_t func_0025A2E0(uint32_t);

extern "C" void func_001E5B20(GameLeafTaskRecord* task)
{
    uint32_t key = static_cast<uint32_t>(task->value_00C) |
        (static_cast<uint32_t>(static_cast<uint16_t>(task->value_00E)) << 16);
    float* values = func_001452C0(key, 1);
    uint8_t flag = task->flags_083;

    if (task->value_0B0 != 0) {
        task->value_0B0 = 0;
        func_0025B530(task->unknown_000);
        flag = task->flags_083;
    }

    if ((flag & 2) != 0) {
        func_0025B490(task->unknown_000);
        task->flags_083 &= 0xFD;
    }

    if (func_0025B520(task->unknown_000) == 0) {
        if (func_0025A2E0(task->unknown_000) < 100) {
            float next = values[0] - 0.05f;
            values[0] = next < 0.5f ? 0.5f : next;
            next = values[1] + 0.05f;
            values[1] = next > 0.5f ? 0.5f : next;
            next = values[2] + 0.05f;
            values[2] = next > 0.5f ? 0.5f : next;
        } else {
            float next = values[0] + 0.05f;
            values[0] = next > 1.0f ? 1.0f : next;
            next = values[1] - 0.05f;
            values[1] = next < 0.1f ? 0.1f : next;
            next = values[2] - 0.05f;
            values[2] = next < 0.1f ? 0.1f : next;
        }
    }
}
