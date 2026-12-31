#include "ee_integer_types.hpp"

struct GameLeafObject2AC6A0
{
    uint8_t unknown_00_3F[0x40];
    uint16_t count_40;
    uint16_t delay_42;
    uint16_t limit_44;
    uint8_t unknown_46[1];
    uint8_t type_47;
};

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002AC6A0(GameLeafObject2AC6A0* object)
{
    if (object->delay_42 != 0u) {
        --object->delay_42;
        return 0;
    }

    if (object->count_40 % 10u == 0u) {
        void* const first = func_0016F170(0x100u, 0x14u);
        void* const second = func_0016F170(0x100u, 1u);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), object->type_47, object, 0u, 0u);
    }

    const uint16_t previous = object->count_40;
    object->count_40 = static_cast<uint16_t>(previous + 1u);
    if (object->limit_44 <= previous)
        func_0013F530();
    return 0;
}
