#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_review.hpp"

extern "C" {
void func_0013ECC0(uint32_t);
void func_0013ECA0(uint32_t);
void func_0013ED30(uint32_t);
void func_0013ED10(uint32_t);
int8_t func_00249490();
int8_t func_00249120();
}

extern "C" void func_00244C60(GameLeafObject244C60* self, int32_t state)
{
    if (self->state_00 == 8 && state == 0x14) {
        self->flags_132 = static_cast<uint8_t>((self->flags_132 & 0x7F) | 0x80);
    }
    self->state_00 = state;
    self->value_04 = 0;
    self->value_18 = 0;
    self->flags_12D &= 0xFD;
    self->flags_12C &= 0xDF;
    self->flags_131 &= 0xBF;
    if ((self->flags_131 & 0x20) == 0) {
        return;
    }
    self->flags_131 &= 0xDF;
    func_0013ECC0(-1);
    func_0013ECA0(-1);
    func_0013ECC0(-1);
    int8_t mode = func_00249490();
    if (mode == 2 || mode == 1) {
        func_0013ED30(0x196000);
        func_0013ED10(0x196000);
    } else if (func_00249120() == 3) {
        func_0013ED30(0x92000);
        func_0013ED10(0x92000);
    }
    func_0013ECA0(-1);
    mode = func_00249490();
    if (mode == 2) {
        func_0013ED10(0x196000);
    } else if (mode == 1) {
        func_0013ED10(0x196000);
        self->value_2C4 = 0;
    } else if (func_00249120() == 3) {
        func_0013ED10(0x92000);
    }
    self->value_2C4 = 0;
    self->value_2C8 = 0;
}
