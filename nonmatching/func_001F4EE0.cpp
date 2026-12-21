#include "ee_vu0_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" uint64_t func_002C6820(int32_t);
extern "C" uint64_t func_002C67B0(int32_t);
extern "C" uint64_t func_002C66B0(int32_t);

extern "C" uint32_t func_001F4EE0(GameLeafTaskRecord* object, int64_t key)
{
    const int32_t device = object->value_00E;
    uint32_t state;
    const int32_t key_low = static_cast<int32_t>(key);
    uint32_t key_minus_nine;

    func_002C6820(device);
    state = static_cast<uint32_t>(func_002C67B0(device));
    func_002C66B0(device);

    if (key == 6) {
        return (state & 0x80u) != 0 ? 0xF020u : 0u;
    }
    if (key == 8) {
        return 0;
    }
    if (key == 0) {
        return (state & 0x80u) != 0 ? 0xF010u : 0u;
    }

    key_minus_nine = static_cast<uint32_t>(key_low) - 9u;
    if (key_minus_nine == 0xF050u) {
        if ((state & 0x80u) != 0) return 0xF020u;
        if ((state & 0x10u) != 0) return 0xF050u;
        if ((state & 0x20u) != 0) return 0xF080u;
        return 0;
    }
    if (key_minus_nine == 0xF012u)
        return (state & 0x80u) != 0 ? 0xF013u : 0u;
    if (key_minus_nine == 0xF011u)
        return (state & 0x80u) != 0 ? 0xF012u : 0u;
    if (key_minus_nine == 0xF010u)
        return (state & 0x80u) != 0 ? 0xF011u : 0u;
    return 0;
}
