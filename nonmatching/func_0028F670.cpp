#include "game_task_layouts.hpp"

extern "C" int32_t func_0028CA90(const void*);
extern "C" void func_0028F780(GameLeafObject288CE0* object);
extern "C" uint8_t* func_002CB350(uint32_t key);
extern "C" int32_t func_001319B0();
extern "C" int32_t func_00286990(GameLeafObject288CE0* object, int32_t mode);

extern "C" int32_t func_0028F670(GameLeafObject288CE0* object);

extern "C" int32_t func_0028F670(GameLeafObject288CE0* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    if ((bytes[0x9B0] & 1u) != 0u)
        return 0;

    if (static_cast<int8_t>(bytes[0x976]) > 0)
    {
        --bytes[0x976];
        return 0;
    }

    if (bytes[0x237] != 0u)
        return 0;
    if (func_0028CA90(object) != 0)
        return 0;

    func_0028F780(object);
    if (bytes[0x975] == 0u)
        return 0;

    bytes[0x976] = 0x0F;
    bytes[0x9B0] = static_cast<uint8_t>((bytes[0x9B0] & 0xFEu) | 1u);
    bytes[0x9D4] = 1;

    int32_t result = 1;
    uint8_t* const resource = func_002CB350(object->value_97C);
    if (*reinterpret_cast<uint16_t*>(resource + 0x0C) == 0x400u &&
        *reinterpret_cast<uint32_t*>(resource + 0x498) != 0u)
        result = func_001319B0() & 1;
    if (result == 0)
        return 0;
    return func_00286990(object, 0x11);
}
