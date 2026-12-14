#include "game_task_layouts.hpp"

extern "C" int32_t func_00256910(uint32_t, uint32_t, uint16_t);

extern "C" uint32_t func_0025DF70(GameTaskObject* self, void*, int32_t active)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(self);
    const uint32_t resource = *reinterpret_cast<uint32_t*>(bytes + 0x2DC);
    int32_t end = func_00256910(resource, 0x50B, self->value_27A);
    int32_t other_end = func_00256910(resource, 0x50E, self->value_27A);
    int32_t start;
    uint16_t position;
    int32_t wrap;
    if (other_end != 0) end = other_end;
    if (end == 0) return 0;

    if (other_end == 0) {
        start = func_00256910(resource, 0x50A, self->value_27A);
        wrap = func_00256910(resource, 0x50C, self->value_27A);
        position = *reinterpret_cast<uint16_t*>(bytes + 0x46E);
        if (wrap == 0) {
            if ((bytes[0x488] & 2) != 0) return 1;
            if (position < start) {
                if (active != 0 && start - 8 <= position) return 2;
            } else {
                if (*reinterpret_cast<int32_t*>(bytes + 0x480) != 0) {
                    bytes[0x488] = static_cast<uint8_t>((bytes[0x488] & 0xFD) | 2);
                    return 1;
                }
                if (active != 0 && start <= position && position <= end) {
                    bytes[0x488] = static_cast<uint8_t>((bytes[0x488] & 0xFD) | 2);
                    *reinterpret_cast<int16_t*>(bytes + 0x46C) =
                        static_cast<int16_t>(end - static_cast<int16_t>(position) + 1);
                    return 1;
                }
            }
        } else if ((bytes[0x488] & 2) != 0) {
            if (*reinterpret_cast<int32_t*>(bytes + 0x480) != 0) return 1;
            if (active != 0 && start - 8 <= position && position <= end) return 1;
        } else if (active != 0 && start - 8 <= position && position < start) {
            return 2;
        }
    } else {
        if ((bytes[0x488] & 8) == 0) return 0;
        start = func_00256910(resource, 0x50D, self->value_27A);
        wrap = func_00256910(resource, 0x50F, self->value_27A);
        if (wrap == 0) {
            if ((bytes[0x488] & 2) != 0) return 1;
            position = *reinterpret_cast<uint16_t*>(bytes + 0x240);
            if ((bytes[0x48C] & 2) != 0 || position < start) {
                if (active != 0) {
                    *reinterpret_cast<uint16_t*>(bytes + 0x470) = 8;
                    return 2;
                }
            } else {
                if (*reinterpret_cast<int16_t*>(bytes + 0x470) != 0) {
                    bytes[0x488] = static_cast<uint8_t>((bytes[0x488] & 0xFD) | 2);
                    return 1;
                }
                if (active != 0 && start <= position && position <= end) return 1;
            }
        } else if ((bytes[0x488] & 2) != 0) {
            if ((bytes[0x48C] & 2) != 0 || position < start) {
                if (active != 0) {
                    *reinterpret_cast<uint16_t*>(bytes + 0x470) = 8;
                    return 2;
                }
            } else if (*reinterpret_cast<int16_t*>(bytes + 0x470) != 0 ||
                       (active != 0 && start <= position && position <= end)) {
                return 1;
            }
        } else if (active != 0) {
            if ((bytes[0x48C] & 2) != 0 || position < start) {
                *reinterpret_cast<uint16_t*>(bytes + 0x470) = 8;
                return 2;
            }
        }
    }
    return 0;
}
