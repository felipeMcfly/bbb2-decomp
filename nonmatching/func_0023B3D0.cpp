#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_0023B2A0(void* task);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id,
                               int32_t flags, int32_t mode);

struct Func0023B3D0Payload
{
    GameTaskObject* object;
    uint8_t unknown_004_08F[0x8C];
    int32_t value_090;
    uint32_t value_094;
};

extern "C" void func_0023B3D0(GameTaskObject* object, int32_t value_90)
{
    Func0023B3D0Payload* payload =
        static_cast<Func0023B3D0Payload*>(func_0013F9F0(
            func_0023B2A0, 0xA0, 0x415, 0x304, 2, 6));

    if (payload != 0)
    {
        payload->object = object;
        payload->value_090 = value_90;
        payload->value_094 = object->value_27A;
    }
}