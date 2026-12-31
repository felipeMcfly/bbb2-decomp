#include "ee_integer_types.hpp"

struct GameObject303150
{
    uint32_t unknown_00;
    uint32_t first_source_04;
    uint8_t unknown_08_17[0x10];
    uint32_t second_source_18;
    uint8_t unknown_1C_AF[0x94];
    uint32_t second_length_B0;
    uint32_t first_length_B4;
    uint8_t unknown_B8_BC[5];
    uint8_t mode_BD;
    uint8_t done_BE;
};

extern "C" void func_00124048(void* destination, const void* source, const void* transform);

extern "C" void func_00303150(GameObject303150* object)
{
    if (object == 0) {
        return;
    }
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    if (object->mode_BD == 0) {
        func_00124048(reinterpret_cast<void*>(static_cast<uintptr_t>(object->first_source_04) + 0x10u),
                      bytes + 0x30, reinterpret_cast<const void*>(static_cast<uintptr_t>(object->second_length_B0)));
    }
    if (object->second_source_18 != 0 && object->done_BE == 0) {
        func_00124048(reinterpret_cast<void*>(static_cast<uintptr_t>(object->second_source_18) + 0x10u),
                      bytes + 0x70, reinterpret_cast<const void*>(static_cast<uintptr_t>(object->first_length_B4)));
    }
}