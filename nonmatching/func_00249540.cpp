#include "ee_integer_types.hpp"

extern "C" void* func_0013F470();
extern "C" void* func_002CB350(uint32_t id);
extern "C" uint32_t func_002C3990(void* object);
extern "C" uint32_t func_002C3880(void* object);
extern "C" void func_002C39E0(void* object, uint16_t value);
extern "C" uint16_t func_002C35B0(uint16_t value);

extern "C" uint32_t func_00249540()
{
    uint8_t* state = (uint8_t*)func_0013F470();
    for (int32_t i = 0; i < 4; ++i, state += 8) {
        uint8_t* first = (uint8_t*)func_002CB350(*(uint32_t*)(state + 0x3EC));
        if (first == 0) continue;
        uint8_t* first_subobject = first + 0x344;
        if (func_002C3990(first_subobject) == 0 || func_002C3880(first_subobject) != 0) continue;
        uint8_t* second = (uint8_t*)func_002CB350(*(uint32_t*)(state + 0x3F0));
        if (second == 0) continue;
        uint8_t* second_subobject = second + 0x344;
        if (func_002C3990(second_subobject) == 0 || func_002C3880(second_subobject) != 0) continue;

        uint16_t first_id = *(uint16_t*)(first + 0x0C);
        uint16_t second_id = *(uint16_t*)(second + 0x0C);
        func_002C39E0(first_subobject, second_id);
        func_002C39E0(second_subobject, first_id);
        first[0x345] = (uint8_t)((first[0x345] & 0xFD) | 2);
        second[0x345] = (uint8_t)(second[0x345] & 0xFD);
        first[0x4C1] = (uint8_t)((first[0x4C1] & 0xDF) | 0x20);
        second[0x4C1] = (uint8_t)((second[0x4C1] & 0xDF) | 0x20);
        uint16_t selected = func_002C35B0(first_id);
        *(uint16_t*)(first + 0xA2) = selected;
        *(uint16_t*)(second + 0xA2) = selected;
        second[0x4C4] = (uint8_t)((second[0x4C4] & 0xFB) | 4);
    }
    return 0;
}
