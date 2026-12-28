#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_record_30e8.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
#endif

extern "C" void func_0030E7E0(
    GameLeafObject30E7E0* object, uint32_t value_68, uint16_t value_0E, uint32_t value_10)
{
    func_0011C0B0(object, 0, 0x70);
    object->value_10 = value_10;
    object->value_68 = value_68;
    object->value_0E = value_0E;
    object->value_5C = 0xFFFFu;
    object->value_48 = 0x3F99999Au;
    object->value_4C = 0xBFC00000u;
    object->value_50 = 0x3F733333u;
    object->value_54 = 0x3E19999Au;
}
