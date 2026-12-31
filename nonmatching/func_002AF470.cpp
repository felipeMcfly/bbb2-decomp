#include "game_task_layouts.hpp"

extern "C" void func_00164250(uint32_t, uint32_t, uint32_t, const void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_002A5A60(float, float, uint32_t*, uint32_t,
                                uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_002B1710(uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t);
extern "C" void func_002600F0(GameTaskObject*, uint32_t);

extern "C" void func_002AF470(GameTaskObject* object)
{
    if (reinterpret_cast<uint8_t*>(object)[0xA75] == 0u) {
        return;
    }

    func_00164250(2u, 4u, 0xFu, nullptr);
    uint32_t handle = func_0016F170(0x2900u, 6u);
    const float width = 3.3f;
    const float scale = 0.2f;
    func_002A5A60(width, scale, &handle, 1u, object->value_290 + 0x10u,
                  3u, 0x600u, 0x140u, 0x1Eu);
    handle = func_0016F170(0x2900u, 7u);
    func_002A5A60(width, scale, &handle, 1u, object->value_290 + 0x10u,
                  2u, 0x600u, 0x140u, 0x1Eu);
    handle = func_0016F170(0x2900u, 8u);
    func_002A5A60(width, scale, &handle, 1u, object->value_290 + 0x10u,
                  1u, 0x600u, 0x140u, 0x1Eu);
    func_00291940(70.0f, 0x359u, &object->vector_F0, 0u, 0x80u);
    func_002B1710(object->value_290 + 0x40u, object->value_2E0,
                  0x19u, object->value_013, object->value_008);
    func_002600F0(object, 0x2016u);
}
