#include "game_task_layouts.hpp"

extern "C" uint32_t func_00249E50(uint8_t);
extern "C" void* func_00310340(void*, uint32_t);
extern "C" uint32_t func_0024B820(uint8_t);

extern "C" void* func_0028C700(GameLeafObject288CE0* object)
{
    uint32_t resource = object->resource_8B8;
    if (resource == 0) {
        return 0;
    }
    uint32_t flags = func_00249E50(object->id_012) & 0xFFFFu;
    uint32_t mask = 0x3C0u;
    if ((flags & 0x0800u) != 0) mask &= 0xFFBFu;
    if ((flags & 0x1000u) != 0) mask &= 0xFF7Fu;
    if ((flags & 0x2000u) != 0) mask &= 0xFEFFu;
    if ((flags & 0x4000u) != 0) mask &= 0xFDFFu;
    void* found = func_00310340(0, mask);
    if (found != 0) {
        return found;
    }
    uint32_t wanted = (~flags) & 0x7809u;
    if (func_0024B820(object->id_012) != 0) {
        wanted = (~flags) & 0x7801u;
    }
    if ((object->flags_8EE & 0x80u) == 0) {
        return 0;
    }
    void* cursor = 0;
    do {
        found = func_00310340(cursor, wanted);
        if (found == 0) {
            return 0;
        }
        cursor = found;
    } while (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(found) + 0x28) !=
             resource);
    return found;
}
