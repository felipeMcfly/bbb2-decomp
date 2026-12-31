#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013EBD0(void);
extern "C" void func_0030A400(uint32_t, float);
extern "C" int32_t func_0030A270(uint32_t);
extern "C" volatile float global_003405F0;
extern "C" volatile float global_003405F4;

extern "C" int32_t func_00302AA0(uint8_t* object)
{
    auto* state = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(func_0013EBD0()));
    if ((state[0x244] & 2) != 0) {
        if (*reinterpret_cast<uint32_t*>(object) != 0 &&
            func_0030A270(*reinterpret_cast<uint32_t*>(object)) != 0)
            state[0x244] = static_cast<uint8_t>(state[0x244] & 0xFD);
        return 0;
    }

    const uint8_t object_flag = object[0x0C] & 1;
    const uint8_t state_flag = state[0x244] & 1;
    if (object_flag != state_flag) {
        object[0x0C] = static_cast<uint8_t>((object[0x0C] & 0xFE) | state_flag);
        func_0030A400(*reinterpret_cast<uint32_t*>(object),
                      state_flag == 0 ? global_003405F0 : global_003405F4);
        state[0x244] = static_cast<uint8_t>((state[0x244] & 0xFC) | 2);
    }
    return 0;
}
