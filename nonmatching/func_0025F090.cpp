#include "ee_vu0_types.hpp"

extern "C" {
void func_001484A0(void* object, uint32_t channel, uint32_t value);
void func_00148480(void* object, uint32_t channel, uint32_t value);
}

struct GameLeafVisibilityFlags25F090
{
    uint8_t unknown_00_2B[0x2C];
    uint8_t visible_2C;
    uint8_t secondary_2D;
    uint8_t active_2E;
};

extern "C" void func_0025F090(void* object, int16_t selector,
                                const void* selected, uint64_t unused_0,
                                uint64_t unused_1,
                                const GameLeafVisibilityFlags25F090* first,
                                const GameLeafVisibilityFlags25F090* second,
                                int8_t mode)
{
    bool visible = false;
    bool secondary = false;
    bool active = false;

    if (mode != 2) {
        if (first != 0) {
            visible = first->visible_2C != 0;
            secondary = first->secondary_2D != 0;
            active = first->active_2E != 0;
        }
        if (second != 0) {
            visible = visible || second->visible_2C != 0;
            secondary = secondary || second->secondary_2D != 0;
            active = active || second->active_2E != 0;
        }
    }

    if (selector == 0x3000) {
        const uint32_t value = visible ? 0 : 0xFF;
        func_001484A0(object, 8, value);
        func_00148480(object, 8, value);
    } else if (selector == 0x2900) {
        if (mode == 1) {
            const uint32_t first_value = selected == 0 ? 0xFF : 0;
            const uint32_t second_value = selected == 0 ? 0 : 0xFF;
            func_001484A0(object, 8, first_value);
            func_00148480(object, 8, first_value);
            func_001484A0(object, 9, second_value);
            func_00148480(object, 9, second_value);
        }
    } else if (selector == 0x2500) {
        const uint32_t first_value = visible ? 0 : 1;
        const uint32_t second_value = visible ? 0 : 2;
        func_001484A0(object, 9, first_value);
        func_00148480(object, 9, first_value);
        func_001484A0(object, 10, second_value);
        func_00148480(object, 10, second_value);
    } else if (selector == 0x1600) {
        const uint32_t value = selected == 0 ? 0xFF : 0;
        func_001484A0(object, 8, value);
        func_00148480(object, 8, value);
    } else if (selector == 0x1400) {
        const uint32_t first_value = visible ? 0 : 0xFF;
        const uint32_t second_value = visible ? 0xFF : 0;
        func_001484A0(object, 5, first_value);
        func_00148480(object, 5, first_value);
        func_001484A0(object, 6, second_value);
        func_00148480(object, 6, second_value);
        const uint32_t value = active ? 0 : 0xFF;
        func_001484A0(object, 8, value);
        func_00148480(object, 8, value);
    } else if (selector == 0x1200) {
        const uint32_t value = visible ? 0 : 0xFF;
        func_001484A0(object, 10, value);
        func_00148480(object, 10, value);
    } else if (selector == 0x1000) {
        const uint32_t first_value = visible ? 0 : 0xFF;
        func_001484A0(object, 10, first_value);
        func_00148480(object, 10, first_value);
        if (visible) {
            func_001484A0(object, 11, 0);
            func_00148480(object, 11, 0);
        }
        if (mode == 1) {
            const uint32_t value = selected == 0 ? 0xFF : 0;
            func_001484A0(object, 8, value);
            func_00148480(object, 8, value);
        }
    } else if (selector == 0x0C00) {
        const uint32_t first_value = visible ? 0 : 0xFF;
        const uint32_t second_value = visible ? 0xFF : 0;
        func_001484A0(object, 9, first_value);
        func_00148480(object, 9, first_value);
        func_001484A0(object, 10, second_value);
        func_00148480(object, 10, second_value);
    } else if (selector == 0x0700) {
        if (active) {
            func_001484A0(object, 8, 1);
            func_00148480(object, 8, 1);
            func_001484A0(object, 13, 1);
            func_00148480(object, 13, 1);
        } else if (mode != 0) {
            func_001484A0(object, 8, 0);
            func_00148480(object, 8, 0);
            func_001484A0(object, 13, 0);
            func_00148480(object, 13, 0);
        }
    } else if (selector == 0x0600) {
        if (active) {
            func_001484A0(object, 8, 0);
            func_00148480(object, 8, 0);
            func_001484A0(object, 9, 1);
            func_00148480(object, 9, 1);
            func_001484A0(object, 10, 0xFF);
            func_00148480(object, 10, 0xFF);
            func_001484A0(object, 13, 0);
            func_00148480(object, 13, 0);
        } else if (mode != 0) {
            func_001484A0(object, 8, 1);
            func_00148480(object, 8, 1);
            func_001484A0(object, 9, 0);
            func_00148480(object, 9, 0);
            func_001484A0(object, 10, 0);
            func_00148480(object, 10, 0);
            func_001484A0(object, 13, 0xFF);
            func_00148480(object, 13, 0xFF);
        }
    } else if (selector == 0x0500) {
        const uint32_t value = visible ? 0 : 0xFF;
        func_001484A0(object, 9, value);
        func_00148480(object, 9, value);
    } else if (selector == 0x0400) {
        func_001484A0(object, 8, 0xFF);
        func_00148480(object, 8, 0xFF);
        const uint32_t value = visible ? 0 : 0xFF;
        func_001484A0(object, 10, value);
        func_00148480(object, 10, value);
    } else if (selector == 0x0300) {
        func_001484A0(object, 9, 0xFF);
        func_00148480(object, 9, 0xFF);
        if (visible) {
            func_001484A0(object, 8, 0);
            func_00148480(object, 8, 0);
        } else if (mode != 0) {
            func_001484A0(object, 8, 0xFF);
            func_00148480(object, 8, 0xFF);
        }
    } else if (selector == 0) {
        const uint32_t first_value = visible ? 0 : 0xFF;
        const uint32_t second_value = visible ? 0xFF : 0;
        func_001484A0(object, 8, first_value);
        func_00148480(object, 8, first_value);
        func_001484A0(object, 10, second_value);
        func_00148480(object, 10, second_value);
    }

    if (secondary) {
        func_001484A0(object, 1, 1);
        func_00148480(object, 1, 1);
        func_001484A0(object, 2, 0);
        func_00148480(object, 2, 0);
        func_001484A0(object, 3, 0);
        func_00148480(object, 3, 0);
        func_001484A0(object, 4, 0);
        func_00148480(object, 4, 0);
    }
}
