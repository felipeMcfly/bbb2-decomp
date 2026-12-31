#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_0013F530();
extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_0027D920(void*);
extern "C" void func_0027DC60(void*, const void*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
extern "C" float func_00123128(const void*, const void*);
extern "C" void func_001241C8(void*);
extern "C" void func_00124180(float, float, float, void*);
extern "C" void func_00124048(void*, const void*, const void*);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void func_00123EF0(void*, const void*, const void*);

struct Object293690 {
    sceVu0FVECTOR position_000;
    sceVu0FVECTOR previous_010;
    uint8_t unknown_020_1FF[0x1E0];
    uint32_t resource_200;
    uint8_t unknown_204_2FF[0xFC];
    uint32_t resource_300;
    uint8_t unknown_304_33F[0x3C];
    uint8_t state_340;
    uint8_t phase_341;
    int16_t counter_342;
    uint8_t unknown_344_343F[0xFC];
    uint32_t resource_3440;
};

extern "C" uint32_t func_00293690(Object293690* o) {
    uint8_t* bytes = reinterpret_cast<uint8_t*>(o);
    if (o->state_340 != 0) { func_0013F530(); return 0; }
    for (int i = 0; i != 4; ++i) o->previous_010[i] = o->position_000[i];
    if (func_0027C1A0(bytes + 0x1C0) != 0) { func_0013F530(); return 0; }
    int count = o->counter_342;
    float n = static_cast<float>(count);
    if (n >= 10.0f) { func_0013F530(); return 0; }
    float fade = 0.0f;
    if (o->phase_341 != 1) {
        if (o->phase_341 == 0 && n < 2.0f) fade = n / 2.0f;
        else if (o->phase_341 == 0) o->phase_341 = 1;
    }
    if (count == 9) { bytes[0x344] = 1; func_0027D920(bytes + 0xC0); }
    int old_count = count;
    float tail = static_cast<float>(count) - 2.0f;
    if (tail < 8.0f) fade = 1.0f - tail / 8.0f;
    ++o->counter_342;
    float length = (static_cast<float>(old_count) / 10.0f) * 2.0f;
    sceVu0FVECTOR origin;
    alignas(16) float output[8]{};
    sceVu0FMATRIX movement, scale;
    func_00124C48(0.0f, 0.0f, 0.0f, origin);
    func_00123918(movement, origin, bytes + 0x20);
    func_00124C38(movement, o);
    if (o->counter_342 <= 2) func_0027DC60(bytes + 0x140, movement);
    func_00123FF0(length * 120.0f, origin, bytes + 0x20);
    if (func_00149F30(output, o, origin, 0xA80, nullptr, 1) != 0)
        length = func_00123128(output, o) / 120.0f;
    func_001241C8(scale);
    func_00124180(fade, fade, length, scale);
    func_00124048(movement, scale, movement);
    func_0027DC60(bytes + 0x40, movement);
    void* resource = func_00149BF0(bytes + 0x40, 0, 1);
    sceVu0FVECTOR copy = {0, 0, 0, 0};
    sceVu0FVECTOR* source = reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(resource) + 0x30);
    for (int j = 0; j != 4; ++j) copy[j] = (*source)[j];
    uint32_t owner = *reinterpret_cast<uint32_t*>(bytes + 0x1E0);
    uint32_t render = *reinterpret_cast<uint32_t*>(owner + 8);
    sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(render + 0x10);
    for (int j = 0; j != 4; ++j) (*destination)[j] = copy[j];
    func_00123EF0(destination, destination, o);
    func_0027DC60(bytes + 0xC0, resource);
    return 0;
}
