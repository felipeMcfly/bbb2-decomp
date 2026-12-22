#include "ee_integer_types.hpp"

extern int64_t FUN_0011ABB0(uint32_t file, int16_t descriptor, void* result_info);
extern uint32_t FUN_0011B620(uint32_t file, uint32_t amount);
extern uint32_t FUN_00109D90(uint16_t descriptor);
extern void FUN_0011A678();
extern void FUN_0011D660();

void FUN_0011B1D0(int32_t* stream)
{
    unsigned char* bytes = reinterpret_cast<unsigned char*>(stream);
    uint16_t flags = *reinterpret_cast<uint16_t*>(bytes + 0x0C);
    bool is_directory = false;
    uint32_t file = static_cast<uint32_t>(stream[0x15]);

    if ((flags & 2u) != 0) {
        stream[5] = 1;
        stream[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x43));
        stream[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x43));
        return;
    }

    if (*reinterpret_cast<int16_t*>(bytes + 0x0E) >= 0) {
        uint32_t result_info[4];
        if (FUN_0011ABB0(file, *reinterpret_cast<int16_t*>(bytes + 0x0E), result_info) >= 0) {
            if ((result_info[0] & 0xF000u) == 0x2000u) {
                is_directory = true;
            }
            if ((result_info[0] & 0xF000u) == 0x8000u) {
                if (reinterpret_cast<void (*)()>(static_cast<uintptr_t>(stream[10])) == FUN_0011D660) {
                    stream[0x13] = 0x400;
                    flags |= 0x400u;
                } else {
                    flags |= 0x800u;
                }
            } else {
                flags |= 0x800u;
            }
            *reinterpret_cast<uint16_t*>(bytes + 0x0C) = flags;
        } else {
            flags |= 0x800u;
            *reinterpret_cast<uint16_t*>(bytes + 0x0C) = flags;
        }
    } else {
        flags |= 0x800u;
        *reinterpret_cast<uint16_t*>(bytes + 0x0C) = flags;
    }

    (void)is_directory;
    {
        const uint32_t buffer = FUN_0011B620(file, 0x400u);
        if (buffer == 0) {
            stream[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x43));
            stream[5] = 1;
            *reinterpret_cast<uint16_t*>(bytes + 0x0C) |= 2u;
            stream[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x43));
        } else {
            stream[4] = buffer;
            *reinterpret_cast<uint32_t*>(file + 0x3Cu) = 0x0011A678u;
            *reinterpret_cast<uint16_t*>(bytes + 0x0C) |= 0x80u;
            stream[5] = 0x400;
            stream[0] = buffer;
            if (is_directory &&
                FUN_00109D90(static_cast<uint16_t>(*reinterpret_cast<int16_t*>(bytes + 0x0E))) != 0) {
                *reinterpret_cast<uint16_t*>(bytes + 0x0C) |= 1u;
            }
        }
    }
}
