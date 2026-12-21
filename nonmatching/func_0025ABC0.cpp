#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_0024C450(void);
extern "C" void func_0024BCE0(uint16_t, uint16_t);
extern "C" int32_t func_002CC510(void);

extern "C" int16_t func_0025ABC0(GameTaskObject* object, int16_t amount)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    bool hold = (object->flags_244 & 0x80u) != 0 ||
                (*reinterpret_cast<uint16_t*>(bytes + 0x4C) & 4u) != 0;
    if (!hold) {
        if ((bytes[0x492] & 0x80u) != 0) {
            hold = true;
        } else {
            hold = func_0024C450() != 0 && bytes[0x12] == 0;
        }
    }
    int16_t counter = *reinterpret_cast<int16_t*>(bytes + 0x1A);
    if (hold)
        return counter;
    func_0024BCE0(*reinterpret_cast<uint16_t*>(bytes + 0xE), *reinterpret_cast<uint16_t*>(bytes + 0x10));
    if (func_002CC510() == 0) {
        if (amount < counter)
            counter = static_cast<int16_t>(counter - amount);
        else
            counter = 0;
        *reinterpret_cast<int16_t*>(bytes + 0x1A) = counter;
    }
    return *reinterpret_cast<int16_t*>(bytes + 0x1A);
}
