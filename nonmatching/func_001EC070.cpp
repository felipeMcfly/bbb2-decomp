#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_0025EE20(GameTaskObject*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint32_t func_00278670(GameTaskObject*, uint32_t, float, float);
extern "C" uint32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_00257190(GameTaskObject*, uint32_t);
extern "C" void func_001F1FB0(GameTaskObject*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t*);
extern "C" void func_0025B0D0(GameTaskObject*);
extern "C" uint32_t func_0025AFD0(GameTaskObject*);
extern "C" void func_00123FF0(uint32_t, uint32_t*, uint32_t*);
extern "C" void func_00278900(GameTaskObject*, uint32_t*);
extern "C" void func_002789A0(uint32_t, GameTaskObject*);

extern "C" uint32_t func_001EC070(GameTaskObject* self)
{
    int8_t state = self->state_27E;

    if (state == 2) {
        func_0025EE20(self);
        uint32_t result = func_00278670(self, 1, 1.0f, 1.0f);
        if (result != 0) {
            return func_002600F0(self, result & 0xFFFFu);
        }
    } else {
        if (state != 1) {
            if (state != 0) goto done;
            self->flags_48C = (uint8_t)((self->flags_48C & 0xFEu) | 1u);
            func_0025EE30(self, 0x400C);
            self->value_A48 = 0;
            self->value_A88 = 0;
            self->state_27E = (int8_t)(self->state_27E + 1);
        }

        func_0025EE20(self);
        if (self->value_A48 == 0) {
            GameTaskOwnerState* owner = self->owner_294;
            if (owner->state_A7 == 1) {
                func_00257190(self, 0xC);
                owner->state_A7 = 0;
            }
            if (owner->unknown_A6 == 1) {
                func_001F1FB0(self, 0xC, 0xD, 0x14, 0x15, &self->value_A88);
                func_0025B0D0(self);
                self->value_A48 = 1;
                owner->unknown_A6 = 0;
            }
        } else if (self->value_A88 != 0 ||
                   (func_0025AFD0(self) & 0x20u) == 0) {
            func_0025EE30(self, 0x400D);
            func_0025EE20(self);
            self->value_A88 = 2;
            self->state_27E = (int8_t)(self->state_27E + 1);
            func_00123FF0(0xC0000000u, &self->value_130,
                         reinterpret_cast<uint32_t*>(
                             reinterpret_cast<uint8_t*>(self) + 0x110));
            self->value_134 = 0xC0000000u;
            func_00278900(self, &self->value_130);
        }
    }

done:
    func_002789A0(0x3EC28F5Cu, self);
    return 0;
}
