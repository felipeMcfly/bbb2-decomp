#include "game_leaf_state_27xx.hpp"

extern "C" void func_002C6820(int32_t);
extern "C" uint32_t func_002C67B0(int32_t);
extern "C" uint32_t func_002C66B0(int32_t);

extern "C" uint32_t func_002B7620(GameLeafObject267B0* object, int32_t selector)
{
    int32_t key = object->value_0E;
    func_002C6820(key);
    func_002C67B0(key);
    uint32_t flags = func_002C66B0(key);

    if (selector == 6) {
        return (flags & 0x80u) != 0 ? 0xF020u : 0;
    }
    if (selector == 8) {
        return 0;
    }
    if (selector == 0) {
        return (flags & 0x80u) != 0 ? 0xF010u : 0;
    }
    if (selector == 0xF039) {
        return (flags & 0x10u) != 0 ? 0xF030u : 0;
    }
    if (selector == 0xF01B) {
        return (flags & 0x80u) != 0 ? 0xF013u : 0;
    }
    if (selector == 0xF01A) {
        return (flags & 0x80u) != 0 ? 0xF012u : 0;
    }
    if (selector == 0xF019) {
        return (flags & 0x80u) != 0 ? 0xF011u : 0;
    }
    return 0;
}
