#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_002453A0(void);
extern "C" int32_t func_0025B130(GameTaskObject*);
extern "C" int32_t func_00275A80(GameTaskObject*);
extern "C" int32_t func_00246280(void);
extern "C" int32_t func_0024A040(void);

extern "C" uint32_t func_00275400(GameTaskObject* task, uint32_t buttons, const void* optional)
{
    unsigned char* bytes = reinterpret_cast<unsigned char*>(task);
    if ((*reinterpret_cast<uint8_t*>(bytes + 0x48F) & 0x80) != 0 ||
        (*reinterpret_cast<uint8_t*>(bytes + 0x492) & 0x80) != 0) {
        return 0;
    }
    if (func_002453A0() != 0 || func_0025B130(task) != 0 || func_00275A80(task) == 0) {
        return 0;
    }

    *reinterpret_cast<uint8_t*>(bytes + 0x4C3) =
        static_cast<uint8_t>((*reinterpret_cast<uint8_t*>(bytes + 0x4C3) & 0xEF) | 0x10);
    if (task->state_280 != 0) {
        if (func_00246280() == 3 && (func_0024A040() & 0xFF) != 5) {
            return 0;
        }
    }
    if ((buttons & 0x500) == 0x500) {
        return 1;
    }
    if (optional == 0 || *reinterpret_cast<uint16_t*>(bytes + 0x278) != 0xF001) {
        return 0;
    }
    return 1;
}
