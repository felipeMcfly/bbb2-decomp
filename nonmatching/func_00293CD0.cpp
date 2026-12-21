#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" GameTaskObject* func_0013F470(void);
extern "C" void func_0027DC60(GameTaskObject* object, uint32_t resource);
extern "C" void func_001484E0(float x, float y, float z, float w, uint32_t object);
extern "C" void func_0013F4A0(uint32_t id, int32_t value);
extern "C" void func_0013F530(void);

extern "C" int32_t func_00293CD0(GameTaskObject* object)
{
    GameTaskObject* context = func_0013F470();
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    int16_t* counter = reinterpret_cast<int16_t*>(bytes + 0x86);
    const int16_t previous = *counter;
    *counter = static_cast<int16_t>(static_cast<int32_t>(previous) + 1);

    if (previous < 10) {
        const uint32_t resource = *reinterpret_cast<uint32_t*>(bytes + 0x80);
        func_0027DC60(object, resource);
        const float progress = static_cast<float>(*counter) / 10.0f;
        const uint32_t parameter = *reinterpret_cast<uint32_t*>(bytes + 4);
        func_001484E0(1.0f, 1.0f, 1.0f, 1.0f - progress, parameter);

        if ((context->flags_4BC & 1u) != 0) {
            func_0013F4A0(0x304, 0xFFFF);
            func_0013F4A0(0x308, 0xFFFF);
        }
    } else {
        func_0013F530();
    }
    return 0;
}
