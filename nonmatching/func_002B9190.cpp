#include "ee_integer_types.hpp"
#include "game_leaf_counters_b.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_0025B6D0(GameTaskObject* task, uint32_t value,
                                uint32_t mode, uint32_t flags,
                                uint32_t extra);
extern "C" int32_t func_00245370(void);
extern "C" int32_t func_002453A0(void);
extern "C" int32_t func_0025B130(GameTaskObject* task);
extern "C" uint32_t func_002C67B0(int16_t value);
extern "C" int32_t func_001319B0(void);
extern "C" void func_0025A8C0(GameTaskObject* task, uint32_t mode);
extern "C" void func_00303FF0(GameTaskObject* task, uint32_t resource,
                                uint32_t kind, uint32_t mode,
                                uint8_t* destination);

extern "C" void func_002B9190(GameTaskObject* task)
{
    GameLeafCounter2B8* const counters =
        reinterpret_cast<GameLeafCounter2B8*>(task);

    func_0025B6D0(task, 0, 2, 0, 0);

    if ((counters->flags_AA2 & 1u) == 0 && func_00245370() != 0)
    {
        counters->flags_AA2 = static_cast<uint8_t>((counters->flags_AA2 & 0xFEu) | 1u);
        func_00303FF0(task, 0x460u, 0x30Eu, 2u,
                      reinterpret_cast<uint8_t*>(task) + 0xA78);
    }

    counters->value_A73 = 0;
    counters->flags_A70 = static_cast<uint8_t>(counters->flags_A70 & 0xFBu);

    if (counters->value_A72 != 0)
    {
        if ((task->flags_48F & 0x20u) == 0 &&
            (task->flags_492 & 0x02u) == 0 &&
            func_002453A0() == 0 &&
            func_0025B130(task) == 0 &&
            (func_002C67B0(task->value_00E) & 0x20u) != 0 &&
            counters->value_A71 == 0)
        {
            counters->value_A73 = static_cast<uint8_t>(func_001319B0() % 3 + 1);
        }

        func_0025A8C0(task, 2);
    }
}
