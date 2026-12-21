#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00245370(void);
extern "C" void func_00123F20(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* current,
                               const sceVu0FVECTOR* target);

extern "C" void func_0025B890(GameTaskObject* task,
                               const sceVu0FVECTOR* target,
                               uint8_t mode)
{
    const uint8_t* task_bytes = reinterpret_cast<const uint8_t*>(task);

    if (func_00245370() == 0)
        return;
    if ((task_bytes[0x496] & 0x02) != 0)
        return;

    if (mode == 1)
    {
        if ((task_bytes[0x4C1] & 0x08) != 0)
            return;
        if ((task_bytes[0x4BC] & 0x80) != 0)
            return;
        if ((task_bytes[0x4C1] & 0x10) != 0)
            return;

        switch (task->value_27A)
        {
        case 0x2047:
        case 0x2030:
        case 0x202F:
        case 0x2025:
        case 0x2024:
        case 0x2023:
            return;
        }
    }

    func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(
                      reinterpret_cast<uint8_t*>(task) + 0x160),
                  reinterpret_cast<const sceVu0FVECTOR*>(
                      reinterpret_cast<uint8_t*>(task) + 0x160),
                  target);
}