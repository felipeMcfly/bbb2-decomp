#include "game_task_layouts.hpp"

extern "C" uint32_t func_00256E00(uint32_t, uint32_t);
extern "C" int16_t func_001A09D0(uint32_t, uint32_t);
extern "C" void* func_00302EB0(uint32_t);

struct GameTaskLookupObject302EB0
{
    uint8_t unknown_00_2D[0x2E];
    uint8_t active_2E;
};

extern "C" uint32_t func_0025EE40(GameTaskObject* object)
{
    if ((object->flags_048 & 0x80u) == 0) {
        return 0;
    }
    uint16_t selector = object->value_00C;
    if (selector == 0x2100) {
        selector = 0x0B00;
    } else if (selector == 0x1F00) {
        selector = 0x0D00;
    } else if (selector == 0x3100) {
        selector = 0x0A00;
    } else if (selector == 0x3200) {
        selector = 0x2A00;
    } else if (selector == 0x3300) {
        selector = 0x1400;
    }
    uint32_t handle = func_00256E00(selector,
        *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(object) + 0x498));
    int16_t slot = func_001A09D0(selector, 0);
    if (slot != -1) {
        GameTaskLookupObject302EB0* entry = static_cast<GameTaskLookupObject302EB0*>(
            func_00302EB0(handle));
        if (entry != 0 && entry->active_2E != 0) {
            return 1;
        }
    }
    slot = func_001A09D0(selector, 1);
    if (slot == -1) {
        return 0;
    }
    GameTaskLookupObject302EB0* entry = static_cast<GameTaskLookupObject302EB0*>(
        func_00302EB0(handle));
    return entry != 0 && entry->active_2E != 0 ? 1u : 0u;
}
