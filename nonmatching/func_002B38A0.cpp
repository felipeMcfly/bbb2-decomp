#include "game_leaf_task_record.hpp"

extern "C" void func_002C6820(uint16_t key);
extern "C" uint32_t func_002C67B0(uint16_t key);
extern "C" void func_002C66B0(uint16_t key);

extern "C" uint32_t func_002B38A0(GameLeafTaskRecord* object,
                                   int32_t input)
{
    uint16_t key = static_cast<uint16_t>(object->value_00E);
    func_002C6820(key);
    uint32_t flags = func_002C67B0(key);
    func_002C66B0(key);
    if (input == 6) {
        return (flags & 0x80) != 0 ? 0xF020 : 0;
    }
    if (input == 8) {
        return 0;
    }
    if (input == 0) {
        return (flags & 0x80) != 0 ? 0xF010 : 0;
    }
    if (input == 0xF01B) {
        return (flags & 0x80) != 0 ? 0xF013 : 0;
    }
    if (input == 0xF01A) {
        return (flags & 0x80) != 0 ? 0xF012 : 0;
    }
    if (input == 0xF019) {
        return (flags & 0x80) != 0 ? 0xF011 : 0;
    }
    return 0;
}
