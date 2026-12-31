#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_0023B2A0(void* task);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);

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
        bleach::pc::ee_data_pointer<Func0023B3D0Payload>(func_0013F9F0(
            0x0023B2A0u, 0xA0, 0x415, 0x304, 2, 6));

    if (payload != 0)
    {
        payload->object = object;
        payload->value_090 = value_90;
        payload->value_094 = object->value_27A;
    }
}