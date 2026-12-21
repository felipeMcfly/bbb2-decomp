#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int64_t func_0027BD00(void*, int32_t**);
extern "C" uint32_t func_002CB350(uint32_t);
extern "C" uint32_t func_001319B0();
extern "C" uint32_t func_00286990(GameTaskObject*, uint32_t);

extern "C" uint32_t func_0028F210(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    if ((bytes[0x9B0] & 1) != 0 || (object->value_27A & 0xF000) == 0x2000 ||
        *reinterpret_cast<uint8_t*>(bytes + 0x237) != 0)
        return 0;

    int32_t* record = 0;
    const int64_t index = func_0027BD00(bytes + 0x520, &record);
    if (index < 0 || (record != 0 && *reinterpret_cast<uint32_t*>(
            reinterpret_cast<uint8_t*>(record) + 8) ==
            *reinterpret_cast<uint32_t*>(bytes + 0x984)))
        return 0;

    bytes[0x980] = static_cast<uint8_t>(index < 0xFF ? index : 0xFF);
    if (record == 0)
    {
        bytes[0x981] = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0x984) = 0;
        bytes[0x9B0] &= 0xFD;
        bytes[0x9B0] &= 0xFB;
        bytes[0x9B0] &= 0x7F;
    }
    else
    {
        bytes[0x981] = reinterpret_cast<uint8_t*>(record)[0x168];
        *reinterpret_cast<uint32_t*>(bytes + 0x984) =
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(record) + 8);
        bytes[0x9B0] = static_cast<uint8_t>((bytes[0x9B0] & 0xFD) |
            ((reinterpret_cast<uint8_t*>(record)[0x3D] & 1) << 1));
        bytes[0x9B0] = static_cast<uint8_t>((bytes[0x9B0] & 0xFB) |
            ((~reinterpret_cast<uint8_t*>(record)[0x3B] & 1) << 2));
        bytes[0x9B0] = reinterpret_cast<uint8_t*>(record)[0x3B] == 4
            ? static_cast<uint8_t>(bytes[0x9B0] | 0x80)
            : static_cast<uint8_t>(bytes[0x9B0] & 0x7F);
    }

    uint32_t allow = 1;
    if (record != 0 && reinterpret_cast<uint8_t*>(record)[0x51] == 1)
    {
        *reinterpret_cast<uint32_t*>(bytes + 0x97C) =
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(record) + 0x54);
        GameTaskObject* resource = reinterpret_cast<GameTaskObject*>(
            func_002CB350(*reinterpret_cast<uint32_t*>(bytes + 0x97C)));
        if (resource != 0 && *reinterpret_cast<int16_t*>(
                reinterpret_cast<uint8_t*>(resource) + 0xC) == 0x400 &&
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(resource) + 0x498) != 0)
            allow = func_001319B0() & 1;
    }
    bytes[0x9B0] = static_cast<uint8_t>((bytes[0x9B0] & 0xFE) | 1);
    bytes[0x9D4] = 7;
    return allow != 0 ? func_00286990(object, 0x11) : 0;
}
