#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void func_0011BEF8(void*, uint32_t, uint32_t);
extern "C" void func_0026DAA0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_002D1190(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_002D0BA0(void*);
extern "C" void func_002D0BC0(void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_002D6760[], global_002D6720[], global_002D66D0[];

extern "C" int32_t func_002D67D0(GameLeafObject2D67D0* self)
{
    uint8_t scratch[0x20];
    func_0011BEF8(scratch, self->key_08, 0x20);
    int32_t resolved = *reinterpret_cast<int32_t*>(scratch + 0x14);
    if (resolved != 0) self->resolved_2C = static_cast<uint32_t>(resolved);

    GameLeafParent2D67D0* parent = reinterpret_cast<GameLeafParent2D67D0*>(self->parent_00);
    func_0026DAA0(self->key_08, self->value_04, self->resolved_2C, parent->value_04);
    bool request = false;
    if (self->counter_34 == 0) {
        if (self->mode_36 == 0) {
            func_002D1190(self->subobject_0C, self->key_08, 0, 0, 2, 0);
            self->value_24 = 0.5f;
            request = true;
        } else if (self->mode_36 == 1) {
            func_002D1190(self->subobject_0C, self->key_08, 1, 0, 2, 0);
            self->value_24 = 0.5f;
            request = true;
        }
    }
    if (request) self->value_28 = parent->value_04 + 0x10;
    self->flags_37 = static_cast<uint8_t>((self->flags_37 & 0xFE) | (request ? 1 : 0));
    if ((self->flags_37 & 1) != 0) {
        func_002D0BA0(self->subobject_0C);
        func_002D0BC0(self->subobject_0C);
    }
    func_0013F5A0(global_002D6760);
    func_0013F590(global_002D6720);
    func_0013F570(global_002D66D0);
    return 1;
}
