#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_002597E0(GameTaskObject*);
extern "C" uint32_t func_00277AC0(GameTaskObject*);
extern "C" uint32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint32_t func_00279210(GameTaskObject*, uint32_t*, uint32_t*);
extern "C" uint32_t func_0025EE20(GameTaskObject*);

extern "C" uint32_t func_0026BD50(GameTaskObject* self, uint32_t arg1,
                                   uint32_t phase)
{
    phase &= 0xFFu;
    if (self->state_27E == (int8_t)phase)
        self->value_A4C = 0;

    if (func_002597E0(self) != 0)
        return func_002600F0(self, 0x1Au);
    if (func_00277AC0(self) != 0)
        return func_002600F0(self, 9u);

    ++self->value_A4C;
    if ((int32_t)self->state_27E - (int32_t)phase != 1) {
        if (self->state_27E != (int8_t)phase) {
            self->flags_4BA = (uint8_t)((self->flags_4BA & 0xFEu) | 1u);
            self->flags_4BF = (uint8_t)((self->flags_4BF & 0x7Fu) | 0x80u);
            return 0;
        }
        func_0025EE30(self, arg1);
        self->flags_48C &= (uint8_t)~1u;
        self->flags_484 = (uint8_t)((self->flags_484 & 0xEFu) | 0x10u);
        self->value_A48 = 0;
        ++self->state_27E;
    }

    if (self->owner_294->unknown_A6 != 0 && self->value_A48 != 0) {
        uint32_t result_words[2];
        uint32_t status = func_00279210(self, &result_words[0], &result_words[1]);
        if (status == 2 || status == 1 || status == 0)
            return func_002600F0(self, 6u);
    }
    if (func_0025EE20(self) != 0)
        return func_002600F0(self, 1u);

    self->flags_4BA = (uint8_t)((self->flags_4BA & 0xFEu) | 1u);
    self->flags_4BF = (uint8_t)((self->flags_4BF & 0x7Fu) | 0x80u);
    return 0;
}
