#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_002C6820(int32_t);
extern "C" uint32_t func_002C67B0(int32_t);
extern "C" uint32_t func_002C66B0(int32_t);

extern "C" uint32_t func_0027B960(GameLeafObject267B0* object, int64_t selector)
{
    func_002C6820(object->value_0E);
    (void)func_002C67B0(object->value_0E);
    uint32_t flags = func_002C66B0(object->value_0E);

    if (selector == 6)
        return (flags & 0x80) != 0 ? 0xF020 : 0;
    if (selector == 8)
        return 0;
    if (selector == 0)
        return (flags & 0x80) != 0 ? 0xF010 : 0;

    int32_t code = static_cast<int32_t>(selector);
    if (code == 0xF059)
        return (flags & 0x80) != 0 ? 0xF020 : 0;
    if (code == 0xF01C)
        return object->value_498 != 0 && (flags & 0x80) != 0 ? 0xF014 : 0;
    if (code == 0xF01A)
        return (flags & 0x80) != 0 ? 0xF012 : 0;
    if (code == 0xF01B)
        return (flags & 0x80) != 0 ? 0xF013 : 0;
    if (code == 0xF019)
        return (flags & 0x80) != 0 ? 0xF011 : 0;
    return 0;
}
