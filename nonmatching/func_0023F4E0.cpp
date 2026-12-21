#include "ee_vu0_types.hpp"
#include "ee_leaf_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_0012A890(void);
extern "C" uint32_t func_0012A8A0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_0012A8F0(uint32_t);
extern "C" uint32_t func_00127BE0(uint32_t);
extern "C" uint32_t func_00131AD0(void);
extern "C" void func_00131B10(uint32_t);
extern "C" void func_00131B30(int32_t, uint32_t);
extern "C" uint32_t func_00132670(uint32_t, uint32_t);
extern "C" uint32_t func_001326D0(void);
extern "C" uint32_t func_00132710(void);
extern "C" uint32_t func_0013ECA0(int32_t);
extern "C" uint32_t func_0013ECC0(int32_t);
extern "C" uint32_t func_0013ED10(uint32_t);
extern "C" uint32_t func_0013ED30(uint32_t);
extern "C" uint32_t func_0013EDD0(uint32_t, uint32_t);
extern "C" uint32_t func_00149AA0(uint32_t);
extern "C" uint32_t func_001C0F30(uint32_t);
extern "C" uint32_t func_001D9170(uint32_t);
extern "C" uint32_t func_00234B60(void);
extern "C" uint32_t func_00240A50(GameLeafObject267B0*);
extern "C" uint32_t func_00240B30(uint32_t);
extern "C" uint32_t func_00240C00(GameLeafObject267B0*);
extern "C" uint32_t func_00244C60(GameLeafObject267B0*, uint32_t);
extern "C" uint32_t func_00245B80(GameLeafObject267B0*, uint32_t);
extern "C" uint32_t func_00247FF0(void);
extern "C" uint32_t func_00248240(void);
extern "C" uint32_t func_00248270(void);
extern "C" float func_002482A0(int32_t);
extern "C" uint32_t func_002482D0(void);
extern "C" uint32_t func_002484E0(void);
extern "C" uint32_t func_00249120(void);
extern "C" uint32_t func_00249130(uint32_t);
extern "C" uint32_t func_002493F0(float, float, float, uint32_t, uint32_t);
extern "C" uint32_t func_00249490(void);
extern "C" uint32_t func_00262090(void);
extern "C" uint32_t func_002620A0(uint32_t);
extern "C" uint32_t func_002CB4E0(uint32_t);
extern "C" float func_002CC4D0(float);

extern "C" volatile uint32_t global_003402E0;

static inline uint32_t finish_0023F4E0(GameLeafObject267B0* self)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(self);
    func_0013ECC0(-1);
    uint32_t mode = func_00249490() & 0xFFu;
    if (mode == 2u || mode == 1u) {
        func_0013ED30(0x00196000u);
        func_0013ED10(0x00196000u);
    } else if ((func_00249120() & 0xFFu) == 3u) {
        func_0013ED30(0x00092000u);
        func_0013ED10(0x00092000u);
    }
    func_0013ECA0(-1);
    mode = func_00249490() & 0xFFu;
    if (mode == 2u || mode == 1u) func_0013ED10(0x00196000u);
    else if ((func_00249120() & 0xFFu) == 3u) func_0013ED10(0x00092000u);
    func_00234B60();
    bytes[0x128] = static_cast<uint8_t>((bytes[0x128] & 0xFDu) | 2u);
    func_00127BE0(0);
    if ((bytes[0x130] & 8u) != 0) func_0013ED30(0x001D7402u);
    else func_0012A8F0(4);
    func_00244C60(self, 0);
    return 1;
}

extern "C" uint32_t func_0023F4E0(GameLeafObject267B0* self)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(self);
    uint32_t state = bytes[4];
    if (state == 4u) return finish_0023F4E0(self);

    if (state == 3u) {
        if ((bytes[0x132] & 1u) == 0) {
            if (func_00131AD0() != 0) {
                if (static_cast<int32_t>(self->resource_294) != -1)
                    func_00131B30(static_cast<int32_t>(self->resource_294), 1);
                state = 4;
            }
        } else ++reinterpret_cast<int8_t*>(self)[4];
    }
    if (state == 4u) return finish_0023F4E0(self);

    if (state == 2u && func_00149AA0(0x10) == 0) {
        func_00249130(0);
        func_002620A0(0);
        uint8_t flags = bytes[0x131];
        const uint8_t count = bytes[0x179];
        for (uint32_t i = 0; i < count; ++i) {
            const uint32_t item = *reinterpret_cast<uint32_t*>(bytes + 0x164 + i * 4);
            func_00245B80(self, item);
            uint8_t* const child = reinterpret_cast<uint8_t*>(func_002CB4E0(item));
            if (child != 0) {
                const uint16_t kind = *reinterpret_cast<uint16_t*>(child + 0x0C);
                if (kind == 0x2100u) bytes[0x144] &= 0xEFu;
                else if (kind == 0x1200u) bytes[0x144] &= 0xFDu;
                else if (kind == 0x0700u) bytes[0x144] &= 0xFEu;
                child[0x497] &= 0x7Fu;
            }
        }
        flags = bytes[0x131];
        if (bytes[0x144] == 0) bytes[0x131] = static_cast<uint8_t>(flags & 0xEFu);
        if (((flags >> 4) & 1u) != ((bytes[0x131] >> 4) & 1u)) {
            bytes[0x131] = static_cast<uint8_t>((bytes[0x131] & 0xFBu) | 4u);
            func_0013EDD0(0x204, 0xFFFF); func_0013EDD0(0x309, 0xFFFF);
            func_0013EDD0(0x30A, 0xFFFF); func_0013EDD0(0x30B, 0xFFFF);
            func_0013EDD0(0x308, 0xFFFF); func_0013EDD0(0x710, 0xFFFF);
            func_0013EDD0(0x30F, 0xFFFF); func_0013EDD0(0x310, 0xFFFF);
        }
        if ((flags & 0x10u) != 0 && func_00247FF0() == 0x10u) func_001D9170(0);
        const uint32_t previous_action = func_00249490() & 0xFFu;
        func_00240C00(self);
        const uint32_t action = func_00249490() & 0xFFu;
        if (action != previous_action) {
            bytes[0x131] = static_cast<uint8_t>((bytes[0x131] & 0xFBu) | 4u);
            func_0013EDD0(0x204, 0xFFFF); func_0013EDD0(0x309, 0xFFFF);
            func_0013EDD0(0x30A, 0xFFFF); func_0013EDD0(0x30B, 0xFFFF);
            func_0013EDD0(0x308, 0xFFFF); func_0013EDD0(0x710, 0xFFFF);
            func_0013EDD0(0x30F, 0xFFFF); func_0013EDD0(0x310, 0xFFFF);
            const uint8_t context_flag = global_00340928 != 0
                ? reinterpret_cast<uint8_t*>(global_00340928)[0x133] & 1u : 0;
            bytes[0x133] = static_cast<uint8_t>((bytes[0x133] & 0xFDu) | (context_flag << 1));
            if ((bytes[0x133] & 0x80u) != 0) func_002493F0(0.5f, 0.35f, 0.25f, 1, 0);
        }

        if (action == 1u) {
            func_001C0F30(func_00248270());
            const float sound_value = func_002482A0(9);
            func_002CC4D0(sound_value);
            func_002493F0(1.0f, 1.0f, 1.0f, 1, 0);
        } else if (action == 2u) {
            func_001C0F30(func_00248240());
            const float sound_value = func_002482A0(0x11);
            func_002CC4D0(sound_value);
            func_002493F0(1.0f, 1.0f, 1.0f, 1, 0);
        } else {
            func_001C0F30(func_002484E0());
            const float sound_value = func_002482A0(-1);
            func_002CC4D0(sound_value);
        }
        func_00240B30(bytes[0x1ED]);
        func_00240A50(self);
        *reinterpret_cast<uint32_t*>(bytes + 0x174) = 0;
        bytes[0x179] = 0;
        bytes[0x12F] &= 0xF5u;
        *reinterpret_cast<uint32_t*>(bytes + 0x164) = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0x168) = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0x16C) = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0x170) = 0;

        uint32_t global_mode = global_003402E0;
        if (global_00340928 == 0) global_mode = 7;
        if (global_mode == 4u && global_00340928 != 0 &&
            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(global_00340928) + 0x13C) >= 900)
            global_00340928->bits_130.bit_2 = 1;
        if ((bytes[0x130] & 8u) != 0) bytes[4] = 4;
        else if (reinterpret_cast<int8_t*>(self)[0x19C] == 0) {
            if ((bytes[0x132] & 8u) == 0) func_00132670(0, 8);
            self->resource_294 = 0xFFFFFFFFu;
            const int32_t selected = static_cast<int32_t>(func_002482D0());
            if ((bytes[0x132] & 0x10u) != 0) bytes[4] = 4;
            else if (selected != static_cast<int32_t>(self->resource_294)) {
                self->resource_294 = static_cast<uint32_t>(selected);
                func_00131B10(8); ++reinterpret_cast<int8_t*>(self)[4]; state = 3;
            } else bytes[4] = 4;
        } else {
            bool allow_start = true;
            int32_t selected = -1;
            const uint32_t menu = func_00249120() & 0xFFu;
            if (menu == 3u) selected = 0xCA;
            else if (menu == 2u) selected = 200;
            else if (menu == 1u) selected = (func_00262090() & 0xFFu) == 11u ? 0xA94 : 199;
            else {
                const uint32_t fallback = func_00262090() & 0xFFu;
                if (fallback == 7u) { allow_start = false; selected = 0xCB; }
                else if (fallback == 3u) selected = 0xC9;
            }
            if ((bytes[0x132] & 8u) != 0) bytes[4] = 4;
            else if (!allow_start) func_00132670(0, 8);
            else {
                if (func_001326D0() == 0) func_00132710();
                func_00132670(0x80, 0);
                if ((bytes[0x132] & 0x10u) != 0) bytes[4] = 4;
                else if (selected != static_cast<int32_t>(self->resource_294)) {
                    self->resource_294 = static_cast<uint32_t>(selected);
                    func_00131B10(8); ++reinterpret_cast<int8_t*>(self)[4]; state = 3;
                } else bytes[4] = 4;
            }
        }
    } else if (state == 1u) {
        if (func_0012A890() == 0) { ++reinterpret_cast<int8_t*>(self)[4]; state = 2; }
    } else if (state == 0u) {
        func_0013ED30(0x001D7402u); func_0012A8A0(8, 0xFF, 0xFF, 0xFF);
        bytes[0x12F] = static_cast<uint8_t>((bytes[0x12F] & 0xFDu) | 2u);
        ++reinterpret_cast<int8_t*>(self)[4]; state = 1;
    }
    return state == 4u ? 1u : 0u;
}
