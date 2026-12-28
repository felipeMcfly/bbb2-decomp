#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_layouts_2a.hpp"

struct GameLeafObject2A80A0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    uint32_t unknown_40;
    uint32_t resource_44;
    uint8_t unknown_48_4F[8];
    uint8_t subobject_50[0x80];
    uint8_t unknown_84_D3[0x50];
    uint32_t value_D4;
    uint32_t value_D8;
};

extern "C" void* func_0013F470(void);
extern "C" void* func_0016F170(uint32_t size, uint32_t flags);
extern "C" void func_0027DDD0(void* destination, void* first, void* second,
                                uint32_t flags, GameLeafObject2A80A0* owner);
extern "C" uint32_t func_0029D980(void* state);
extern "C" void func_0029D970(void* state);
extern "C" uint32_t func_001319B0(void);
extern "C" void func_00123360(sceVu0FMATRIX* destination, int32_t angle);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* destination);
#endif
extern "C" void func_00124100(sceVu0FVECTOR* destination,
                                const sceVu0FVECTOR* source,
                                const sceVu0FMATRIX* matrix);
extern "C" void func_00123F20(sceVu0FVECTOR* destination,
                                const sceVu0FVECTOR* source,
                                const sceVu0FVECTOR* translation);
extern "C" void* func_0013F9F0(const void* name, uint32_t size,
                                uint32_t flags, uint32_t type,
                                uint32_t pool, uint32_t alignment);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F590(const void* callback);
extern "C" void func_0013F570(const void* callback);
extern "C" uint8_t global_002A7BD0[];
extern "C" uint8_t global_002A7CC0[];
extern "C" uint8_t global_002A7CD0[];
extern "C" uint8_t global_002A7CE0[];

extern "C" uint32_t func_002A80A0(GameLeafObject2A80A0* object)
{
    void* state = func_0013F470();
    void* first = func_0016F170(0x1200, 4);
    void* second = func_0016F170(0x1200, 1);
    func_0027DDD0(reinterpret_cast<uint8_t*>(object) + 0x50, first, second, 0, object);
    object->value_D4 = func_0029D980(state);
    func_0029D970(state);

    uint32_t count = (func_001319B0() & 1u) ? 4u : 3u;
    const int32_t step = static_cast<int32_t>(0x1000u / count);
    int32_t angle = 0;
    const float depth = -10.0f;
    for (uint32_t i = 0; i < count; ++i) {
        sceVu0FMATRIX rotation;
        sceVu0FVECTOR point;
        sceVu0FVECTOR position;
        const int32_t random_angle = static_cast<int32_t>(func_001319B0() %
                                                           static_cast<uint32_t>(step));
        func_00123360(&rotation, angle + random_angle);
        func_00124C48(0.0f, 0.0f,
                      depth - static_cast<float>(func_001319B0() % 6u), &point);
        func_00124100(&position, &point, &rotation);
        func_00123F20(&position, &position, &object->vector_30);
        void* allocation = func_0013F9F0(global_002A7BD0, 0xA0, 0x240,
                                         0x309, 2, 6);
        if (allocation != 0) {
            sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(
                static_cast<uint8_t*>(allocation) + 0x80);
            for (int32_t component = 0; component < 4; ++component)
                (*destination)[component] = position[component];
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(allocation) + 0x90) =
                object->resource_44;
        }
        angle += step;
    }
    object->value_D8 = 0x3F800000u;
    func_0013F5A0(global_002A7CE0);
    func_0013F590(global_002A7CD0);
    func_0013F570(global_002A7CC0);
    return 1;
}