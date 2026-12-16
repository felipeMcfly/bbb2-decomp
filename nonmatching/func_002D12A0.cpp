#include "ee_integer_types.hpp"

extern "C" void func_002D1190(void*, void*, int32_t, int32_t, int32_t, int32_t);

extern "C" void func_002D12A0(void* object, void* parent, void* alternate,
                              int16_t kind, uint8_t phase, uint8_t option)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    bool changed = false;
    if (kind == 0x1600) {
        if (phase == 0) {
            func_002D1190(object, parent, 2, 0xE, 6, 0);
            *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0x3F000000;
            changed = true;
        }
        if (phase == 1) {
            func_002D1190(object, alternate, 1, 2, 2, 1);
            changed = true;
            *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0x3F000000;
        }
    } else if (kind == 0x1F00) {
        if (phase == 0) {
            func_002D1190(object, alternate, 2, 0, 8, 0);
            changed = true;
            *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0x3F000000;
        }
    } else if (kind == 0x0C00) {
        if (phase == 0) {
            func_002D1190(object, alternate, 1, 2, 3, 0);
            *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0x3F000000;
            changed = true;
            if (option == 0) {
                *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0x3F4CCCCD;
                bytes[0x21] = static_cast<uint8_t>((bytes[0x21] & 0xFD) | 2);
            }
        }
    } else if (kind == 0x0600) {
        if (phase == 0) {
            func_002D1190(object, alternate, 1, 10, 2, 0);
            changed = true;
            *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0x3F000000;
        }
    } else if (kind == 0x0A00) {
        if (phase == 0) {
            func_002D1190(object, alternate, 1, 0x0B, 1, 0);
            changed = true;
            *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0x3F000000;
        }
    } else if (kind == 0) {
        if (phase == 0) {
            changed = true;
            func_002D1190(object, alternate, 0, 0, 2, 0);
            *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0x3F000000;
        }
        if (phase == 1) {
            func_002D1190(object, alternate, 1, 0, 2, 0);
            changed = true;
            *reinterpret_cast<uint32_t*>(bytes + 0x18) = 0x3F000000;
        }
    }
    if (changed) {
        *reinterpret_cast<int32_t*>(bytes + 0x1C) =
            *reinterpret_cast<int32_t*>(static_cast<unsigned char*>(parent) + 4) + 0x10;
    }
}
