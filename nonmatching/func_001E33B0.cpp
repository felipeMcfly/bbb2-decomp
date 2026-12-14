#include "ee_integer_types.hpp"

struct Task_001E33B0
{
    uint8_t unknown_000[0x60];
    uint8_t component_060[0x184];
    int32_t counter_1E4;
    uint8_t unknown_1E8[0x48];
    int32_t phase_230;
    float weight_234;
};

extern "C" int32_t func_0027C1A0(void* component);
extern "C" void func_0013F530();

// Each exit sets v0 to zero. The original callback typedef is still unknown.
extern "C" int32_t func_001E33B0(Task_001E33B0* task)
{
    if (func_0027C1A0(task->component_060) != 0) {
        goto finish_task;
    }
    if (task->phase_230 == 1) {
        goto decrease_weight;
    }
    if (task->phase_230 != 0) {
        return 0;
    }

    task->weight_234 += 0.2f;
    if (!(task->weight_234 <= 1.0f)) {
        task->weight_234 = 1.0f;
    }
    if (task->counter_1E4 < 11) {
        ++task->phase_230;
    }
    return 0;

decrease_weight:
    task->weight_234 -= 0.1f;
    if (task->weight_234 <= 0.0f) {
        task->weight_234 = 0.0f;
        func_0013F530();
    }
    return 0;

finish_task:
    func_0013F530();
    return 0;
}
