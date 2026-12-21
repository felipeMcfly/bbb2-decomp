#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_0025E770(GameTaskObject*);
extern "C" void func_002458B0(uint32_t);
extern "C" void func_00290420(uint32_t, uint32_t*);
extern "C" void func_0025FD50(GameTaskObject*);
extern "C" uint32_t func_002600F0(GameTaskObject*, uint32_t);

extern "C" uint32_t func_0026F2C0(GameTaskObject* self)
{
    uint8_t mode = (self->flags_494 & 0x20u) ? 1u : 0u;
    if (self->value_00C == 0x700 || self->value_00C == 0x1200)
        mode = 2;

    if (self->state_27E == 1) {
        // Continue the active state below.
    } else if (self->state_27E != 0) {
        return 0;
    } else {
        self->flags_48C &= (uint8_t)~1u;
        self->value_A48 = 0;
        func_0025E770(self);
        if (mode == 0) {
            func_002458B0(self->value_008);
            func_00290420(self->value_00C,
                reinterpret_cast<uint32_t*>(self->value_290 + 0x10u));
            self->value_A48 = 8;
        } else if (mode == 1) {
            func_002458B0(self->value_008);
        }
        ++self->state_27E;
    }

    if (mode != 2) {
        self->flags_4BC = (uint8_t)((self->flags_4BC & 0xF7u) | 8u);
        self->flags_4BC = (uint8_t)((self->flags_4BC & 0xFEu) | 1u);
        self->flags_4BA = (uint8_t)((self->flags_4BA & 0xBFu) | 0x40u);
    }
    int32_t remaining = (int32_t)self->value_A48;
    self->value_A48 = (uint32_t)(remaining - 1);
    if (remaining > 0)
        return 0;

    func_0025FD50(self);
    self->value_498 = 0;
    self->flags_48F &= (uint8_t)~0x40u;
    if ((self->flags_48F & 0x80u) != 0 && *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(self) + 0x27Cu) != 0)
        return func_002600F0(self, *reinterpret_cast<uint16_t*>(
            reinterpret_cast<uint8_t*>(self) + 0x27Cu));
    return func_002600F0(self, 1u);
}
