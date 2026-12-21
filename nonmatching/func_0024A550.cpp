#include "game_task_layouts.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_00234020(int32_t);
extern "C" uint32_t func_00247FB0();
extern "C" void func_00246860(void*, uint32_t*, uint32_t);
extern "C" void func_00234B00(void*, uint32_t);
extern "C" GameTaskObject* func_002CBA80(GameTaskObject*);

extern "C" int32_t func_0024A550(GameTaskObject* task)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(task);
    if (*reinterpret_cast<int16_t*>(task) != 0) goto done_flags;

    {
        uint8_t flags = bytes[0x1C3];
        if (flags & 0x20) func_00234020(4);
        else if (flags & 0x10) func_00234020(2);
        else if (flags & 0x08) func_00234020(3);
        else if (flags & 0x02) func_00234020(1);
        else if ((flags & 0x02) == 0) func_00234020(0);
        else func_00234020(1);
        bytes[0x1C3] &= 0xFD;
        bytes[0x1C3] &= 0xFB;
        bytes[0x1C3] &= 0xF7;
        bytes[0x1C3] &= 0xEF;
        bytes[0x1C3] &= 0xDF;
    }

done_flags:
    if (task->state_27E == 5) {
        uint32_t value;
        uint32_t result = func_00247FB0();
        func_00246860(bytes + 0x20, &value, result);
        func_00234B00(bytes + 0x20, value);
    }
    bytes[0x1D4] = 0;
    GameTaskObject* node = func_002CBA80(0);
    while (node != 0) {
        uint8_t* entry = reinterpret_cast<uint8_t*>(node);
        if (*reinterpret_cast<int16_t*>(entry + 0x0C) == 0x400 &&
            *reinterpret_cast<uint32_t*>(entry + 0x498) != 0) {
            uint8_t count = bytes[0x1D4];
            *reinterpret_cast<uint16_t*>(bytes + 2 * (0x1CC + count)) = entry[0x12];
            *reinterpret_cast<int16_t*>(bytes + 2 * (0x1D0 + count)) =
                *reinterpret_cast<int16_t*>(entry + 0x16);
            bytes[0x1D4] = count + 1;
        }
        node = func_002CBA80(node);
    }
    return 0;
}
