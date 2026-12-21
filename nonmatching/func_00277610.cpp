#include "game_task_layouts.hpp"

extern "C" int32_t func_00277610(const GameTaskObject* object)
{
    const uint8_t flags = object->flags_48C;
    if ((flags & 1u) == 0u) {
        if ((object->flags_487 & 0x80u) != 0u ||
            (object->flags_495 & 0x80u) != 0u) {
            return 0;
        }
        if ((flags & 2u) == 0u) {
            return 0;
        }
    }

    const uint8_t* const object_bytes =
        reinterpret_cast<const uint8_t*>(object);
    const uint16_t code = *reinterpret_cast<const uint16_t*>(object_bytes + 0x276);
    switch (code) {
    case 0xF093: case 0xF092: case 0xF091: case 0xF090:
    case 0xF083: case 0xF082: case 0xF081: case 0xF080:
    case 0xF063: case 0xF062: case 0xF061: case 0xF060:
    case 0xF053: case 0xF052: case 0xF051: case 0xF050:
    case 0xF023: case 0xF022: case 0xF021: case 0xF020:
        return 0;
    default:
        return 1;
    }
}
