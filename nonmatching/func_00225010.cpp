#include "game_leaf_wave_slice.hpp"

extern "C" uint64_t func_0014ACF0(void* resource, uint32_t size, uint32_t mode);
extern "C" void func_0030E140(void* object);
extern "C" void func_0030E420(void* object);
extern "C" void* func_0016F170(uint32_t size, uint32_t mode);
extern "C" void func_0027EC70(void* first, void* second, uint32_t count,
                               sceVu0FVECTOR* points, uint32_t arg4, uint32_t arg5);
extern "C" void func_00291250(float scale, uint32_t effect, void* position,
                               uint32_t arg2, uint32_t flags);
extern "C" void func_0013F530();

extern "C" uint64_t func_00225010(GameLeafObject225010* self)
{
    if ((func_0014ACF0(reinterpret_cast<uint8_t*>(self) + 0x100,
                       0xA00, 1) & 0x1060u) == 0) {
        func_0030E140(reinterpret_cast<uint8_t*>(self) + 0x84);
        func_0030E420(reinterpret_cast<uint8_t*>(self) + 0x150);
        return 0;
    }

    sceVu0FVECTOR points[4];
    const uint32_t* source_words = reinterpret_cast<const uint32_t*>(self);
    uint32_t* destination_words = reinterpret_cast<uint32_t*>(points);
    for (uint32_t i = 0; i < 16; ++i)
        destination_words[i] = source_words[i];
    points[3][0] -= 10.0f * self->offset_20[0];
    points[3][1] -= 10.0f * self->offset_20[1];
    points[3][2] -= 10.0f * self->offset_20[2];

    void* first = func_0016F170(0x1000, 0);
    void* second = func_0016F170(0x1000, 1);
    func_0027EC70(first, second, 0xF, points, 0, 0);
    func_00291250(70.0f, 0x26B, &self->position_30, 0, 0x80);
    func_0013F530();
    return 0;
}
