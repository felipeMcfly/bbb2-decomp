#include "ee_integer_types.hpp"
#include "game_leaf_record_257b.hpp"

extern "C" void* func_00160D80(uint16_t resource);
extern "C" void* func_00245A80(uint16_t resource);
extern "C" void func_00245B20(uint16_t resource, uint32_t value);
extern "C" void func_00245C20(uint16_t resource, int16_t value, uint32_t enabled);

extern "C" int32_t func_00257520(GameLeafObject257520* object)
{
    uint16_t resource = object->resource_0C;

    if (func_00160D80(resource) != 0 && func_00245A80(resource) != 0)
        return 0;

    object->flags_488 = static_cast<uint8_t>((object->flags_488 & 0x7Fu) | 0x80u);
    func_00245B20(resource, object->value_04);
    func_00245C20(resource, object->value_0E,
                  (object->flags_48 & 0x08u) == 0 ? 1u : 0u);
    return 1;
}
