#include "ee_integer_types.hpp"

extern "C" uint32_t func_002797A0(...);
extern "C" int32_t func_00249EE0(...);
extern "C" int32_t func_00310340(...);

extern "C" uint32_t func_0025C8E0(void* owner)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(owner);
    uint32_t* words = reinterpret_cast<uint32_t*>(owner);
    uint16_t flags = static_cast<uint16_t>(func_002797A0());
    if (func_00249EE0() != 0 && bytes[0x280] == 0) {
        flags = static_cast<uint16_t>(flags | 2);
    }

    int mode = bytes[0x28A] != 0;
    int32_t cursor = 0;
    int32_t current = 0;
    bool found = false;
    for (;;) {
        int32_t previous = cursor;
        cursor = func_00310340(previous, flags);
        current = cursor;
        if (cursor == 0) {
            if (previous == 0) {
                bytes[0x28A] = 0;
                words[0x19C / 4] = 0;
                words[0x1A0 / 4] = 0;
                return 0;
            }
            uint8_t* item = reinterpret_cast<uint8_t*>(previous);
            if ((*reinterpret_cast<uint16_t*>(item + 0x12) & 2) == 0) {
                bytes[0x28A] = 1;
                words[0x19C / 4] = *reinterpret_cast<uint32_t*>(item + 0x28);
                words[0x1A0 / 4] = 0;
            } else {
                bytes[0x28A] = 2;
                words[0x19C / 4] = 0;
                words[0x1A0 / 4] = *reinterpret_cast<uint32_t*>(item + 0x28);
            }
            return 1;
        }

        if (mode == 2) {
            continue;
        }
        found = true;
        uint8_t* item = reinterpret_cast<uint8_t*>(cursor);
        if (mode == 1) {
            if (bytes[0x28A] == 2) {
                if ((*reinterpret_cast<uint16_t*>(item + 0x12) & 2) == 0 ||
                    *reinterpret_cast<uint32_t*>(item + 0x28) != words[0x1A0 / 4]) {
                    found = false;
                }
            } else if (bytes[0x28A] == 1) {
                if ((*reinterpret_cast<uint16_t*>(item + 0x12) & 2) != 0 ||
                    *reinterpret_cast<uint32_t*>(item + 0x28) != words[0x19C / 4]) {
                    found = false;
                }
            } else {
                found = false;
            }
            if (found) {
                if (previous != 0) {
                    uint8_t* priorItem = reinterpret_cast<uint8_t*>(previous);
                    if ((*reinterpret_cast<uint16_t*>(priorItem + 0x12) & 2) == 0) {
                        bytes[0x28A] = 1;
                        words[0x19C / 4] = *reinterpret_cast<uint32_t*>(priorItem + 0x28);
                        words[0x1A0 / 4] = 0;
                    } else {
                        bytes[0x28A] = 2;
                        words[0x19C / 4] = 0;
                        words[0x1A0 / 4] = *reinterpret_cast<uint32_t*>(priorItem + 0x28);
                    }
                    return 1;
                }
                mode = 2;
            }
        }

        if (mode == 0) {
            break;
        }
    }

    if (current == 0) {
        bytes[0x28A] = 0;
        words[0x19C / 4] = 0;
        words[0x1A0 / 4] = 0;
    } else {
        uint8_t* item = reinterpret_cast<uint8_t*>(current);
        if ((*reinterpret_cast<uint16_t*>(item + 0x12) & 2) == 0) {
            bytes[0x28A] = 1;
            words[0x19C / 4] = *reinterpret_cast<uint32_t*>(item + 0x28);
            words[0x1A0 / 4] = 0;
        } else {
            bytes[0x28A] = 2;
            words[0x19C / 4] = 0;
            words[0x1A0 / 4] = *reinterpret_cast<uint32_t*>(item + 0x28);
        }
    }
    return 1;
}
