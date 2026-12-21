#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" uint32_t func_00277AC0(void);
extern "C" uint32_t func_002600F0(void*, uint32_t);
extern "C" uint32_t func_0025EE20(void*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" uint32_t func_0025AFD0(void*);
extern "C" void func_002789A0(float, void*);
extern "C" void func_00210290(void*);
extern "C" void func_002115C0(void*, uint32_t, uint32_t, uint32_t*);
extern "C" void func_0025B0D0(void*);

extern "C" uint32_t func_0020F560(GameLeafObject2624E0* self)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(self);
    if (func_00277AC0() != 0)
        return func_002600F0(self, 9);

    const int8_t state = self->state_27E;
    if (state == 2) {
        if (func_0025EE20(self) != 0)
            return func_002600F0(self, 1);
    } else {
        if (state != 1) {
            if (state != 0)
                goto update;
            self->flags_48C &= 0xFE;
            func_0025EE30(self, 0x4006);
            ++self->state_27E;
        }

        func_0025EE20(self);
        uint8_t* owner = reinterpret_cast<uint8_t*>(
            *reinterpret_cast<uint32_t*>(bytes + 0x294));
        const int8_t owner_state = *reinterpret_cast<int8_t*>(owner + 0xA6);
        if (owner_state == 1) {
            func_00210290(self);
            const uint32_t index = *reinterpret_cast<uint32_t*>(bytes + 0xA70);
            uint32_t* record = reinterpret_cast<uint32_t*>(bytes + 0xA74) + index;
            if (*reinterpret_cast<uint32_t*>(bytes + 0x498) == 0)
                func_002115C0(self, 0xC, 0x18, record);
            else
                func_002115C0(self, 0xD, 0x19, record);
            func_0025B0D0(self);
            owner[0xA6] = 2;
        } else if (owner_state == 2) {
            ++*reinterpret_cast<int32_t*>(bytes + 0xA48);
            if (*reinterpret_cast<int32_t*>(bytes + 0xA48) >= 0xF &&
                (func_0025AFD0(self) & 0x10) != 0 &&
                *reinterpret_cast<int32_t*>(bytes + 0xA48) < 0x23) {
                const uint32_t index = *reinterpret_cast<uint32_t*>(bytes + 0xA70);
                uint32_t* record = reinterpret_cast<uint32_t*>(bytes + 0xA74) + index;
                if (*record != 0)
                    goto update;
                func_0025EE30(self, 0x4007);
                func_0025EE20(self);
                ++self->state_27E;
            }
        }
    }

update:
    func_002789A0(0.38f, self);
    return 0;
}