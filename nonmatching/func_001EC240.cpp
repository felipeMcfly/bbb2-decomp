#include "game_leaf_wave_slice_followup.hpp"

struct GameLeafObject1EC240
{
    GameLeafStateHandlerFields state;
    uint8_t unknown_A50_A87[0x38];
    uint32_t value_A88;
};
extern "C" uint32_t func_00277AC0(void);
extern "C" uint32_t func_002600F0(void*, uint32_t);
extern "C" uint32_t func_0025EE20(void*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" void func_00257190(void*, uint32_t);
extern "C" void func_001F1FB0(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t*, uint32_t);
extern "C" void func_0025B0D0(void*);
extern "C" uint32_t func_0025AFD0(void*);
extern "C" void func_002789A0(uint32_t, void*);

extern "C" uint32_t func_001EC240(GameLeafObject1EC240* self)
{
    if (func_00277AC0() != 0) return func_002600F0(self, 9);
    if (self->state.state_27E == 2) {
        if (func_0025EE20(self) != 0) return func_002600F0(self, 1);
        uint8_t* record = reinterpret_cast<uint8_t*>(self->state.resource_294);
        if (record[0xA6] == 1) {
            self->value_A88 = 2;
            record[0xA6] = 0;
        }
    } else {
        if (self->state.state_27E != 1) {
            if (self->state.state_27E != 0) goto done;
            self->state.flags_48C &= 0xFE;
            func_0025EE30(self, 0x400A);
            self->state.value_A48 = 0;
            self->state.value_A4C = 0;
            self->value_A88 = 0;
            ++self->state.state_27E;
        }
        func_0025EE20(self);
        uint8_t* record = reinterpret_cast<uint8_t*>(self->state.resource_294);
        if (self->state.value_A48 == 0) {
            if (record[0xA7] == 1) {
                func_00257190(self, 0xC);
                record[0xA7] = 0;
            }
            if (record[0xA6] == 1) {
                func_001F1FB0(self, 10, 0xB, 0x12, 0x13, &self->value_A88, 0);
                func_0025B0D0(self);
                self->state.value_A48 = 1;
                record[0xA6] = 0;
            }
        } else if (self->value_A88 != 0 || (func_0025AFD0(self) & 0x20) == 0) {
            func_0025EE30(self, 0x400B);
            func_0025EE20(self);
            ++self->state.state_27E;
        }
    }
done:
    func_002789A0(0x3EC28F5C, self);
    return 0;
}
