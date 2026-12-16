#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" {
uint64_t func_00286990(void*, uint32_t);
uint64_t func_0028FF90(void*, uint32_t);
uint64_t func_0028F130(void*);
uint64_t func_00286A60(void*, uint8_t);
uint64_t func_00286A50(void*);
}

extern "C" uint64_t func_0028DD80(void* object)
{
    unsigned char* const bytes = static_cast<unsigned char*>(object);
    GameTaskObject* const task = static_cast<GameTaskObject*>(object);
    uint64_t result = 0;
    bool flagged = false;
    if ((bytes[0x9B0] & 1u) == 0) {
        if ((bytes[0x9AE] & 1u) != 0) {
            bytes[0xA00] = 0;
            bytes[0x9B0] = static_cast<uint8_t>((bytes[0x9B0] & 0xFEu) | 1u);
            *reinterpret_cast<uint32_t*>(bytes + 0x97C) = *reinterpret_cast<uint32_t*>(bytes + 0x8B4);
            bytes[0x9D4] = 6;
            result = func_00286990(object, 0x11);
        }
    }
    if (result != 0) {
        bytes[0x8B0] = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0x8B4) = *reinterpret_cast<uint32_t*>(bytes + 0x97C);
        return func_0028FF90(object, 7);
    }
    if ((bytes[0x9B0] & 1u) == 0 && (bytes[0x496] & 0x80u) != 0) {
        flagged = true;
        bytes[0x9B0] = static_cast<uint8_t>((bytes[0x9B0] & 0xFEu) | 1u);
        bytes[0x9D4] = 0x0C;
        *reinterpret_cast<uint32_t*>(bytes + 0x97C) = *reinterpret_cast<uint32_t*>(bytes + 0x8B4);
    }
    if (!flagged) {
        if (func_0028F130(object) != 0) {
            bytes[0x8B0] = 0;
            *reinterpret_cast<uint32_t*>(bytes + 0x8B4) = *reinterpret_cast<uint32_t*>(bytes + 0x97C);
            return func_0028FF90(object, 0x0C);
        }
        int8_t stage = *reinterpret_cast<int8_t*>(bytes + 0x935);
        if (stage != 2) {
            if (stage != 1) {
                if (stage != 0) return 0;
                *reinterpret_cast<uint16_t*>(bytes + 0x9AA) = 0xFFFF;
                if (func_00286A60(object, bytes[0x974]) == 0)
                    return func_0028FF90(object, 0);
                *reinterpret_cast<uint32_t*>(bytes + 0x8EC) = 0;
                ++*reinterpret_cast<int8_t*>(bytes + 0x935);
            }
            ++*reinterpret_cast<int8_t*>(bytes + 0x936);
            if ((bytes[0x8EB] & 0x80u) == 0 && *reinterpret_cast<int8_t*>(bytes + 0x936) > 0x96)
                bytes[0x8EB] = static_cast<uint8_t>((bytes[0x8EB] & 0xFDu) | 2u);
            if ((bytes[0x8EB] & 0x80u) != 0) {
                ++*reinterpret_cast<int8_t*>(bytes + 0x935);
            } else {
                if (func_00286A50(object) == 0) return 0;
                ++*reinterpret_cast<int8_t*>(bytes + 0x935);
            }
        }
        if ((task->value_27A & 0xF000u) == 0x1000u) return 0;
        return func_0028FF90(object, 0);
    }
    bytes[0x8B0] = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x8B4) = *reinterpret_cast<uint32_t*>(bytes + 0x97C);
    return func_0028FF90(object, 0x0B);
}
