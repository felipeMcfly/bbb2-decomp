#include "ee_integer_types.hpp"

extern "C" void func_002D1190(void*, ...);

extern "C" void func_0026D500(void* object, void* firstValue, void* alternateValue,
                                int16_t mode, uint8_t action, uint8_t special)
{
    bool changed = false;
    uint32_t* words = reinterpret_cast<uint32_t*>(object);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);

    if (mode == 0x1600) {
        if (action == 0) {
            func_002D1190(object, firstValue, 2, 14, 6, 0);
            words[6] = 0x3F000000;
            changed = true;
        }
        if (action == 1) {
            func_002D1190(object, alternateValue, 1, 2, 2, 1);
            words[6] = 0x3F000000;
            changed = true;
        }
    } else if (mode == 0x1F00) {
        if (action == 0) {
            func_002D1190(object, alternateValue, 2, 0, 8, 0);
            words[6] = 0x3F000000;
            changed = true;
        }
    } else if (mode == 0x0C00) {
        if (action == 0) {
            func_002D1190(object, alternateValue, 1, 2, 3, 0);
            words[6] = 0x3F000000;
            changed = true;
            if (special == 0) {
                words[6] = 0x3F4CCCCD;
                bytes[0x21] = (bytes[0x21] & 0xFD) | 2;
            }
        }
    } else if (mode == 0x0600) {
        if (action == 0) {
            func_002D1190(object, alternateValue, 1, 10, 2, 0);
            words[6] = 0x3F000000;
            changed = true;
        }
    } else if (mode == 0x0A00) {
        if (action == 0) {
            func_002D1190(object, alternateValue, 1, 11, 1, 0);
            words[6] = 0x3F000000;
            changed = true;
        }
    } else if (mode == 0) {
        if (action == 0) {
            func_002D1190(object, alternateValue, 0, 0, 2, 0);
            words[6] = 0x3F000000;
            changed = true;
        }
        if (action == 1) {
            func_002D1190(object, alternateValue, 1, 0, 2, 0);
            words[6] = 0x3F000000;
            changed = true;
        }
    }

    if (changed) {
        uint32_t* source = reinterpret_cast<uint32_t*>(firstValue);
        words[7] = source[1] + 0x10;
    }
}
