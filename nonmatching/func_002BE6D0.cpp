#include "game_leaf_wave_slice_followup.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_00245A10(uint32_t resource);
extern "C" int32_t func_002459A0(uint32_t resource);
extern "C" void func_0024B870();
extern "C" void func_0013F530();
extern "C" void func_0013F5A0(uint32_t address);
extern "C" float func_00131960();
extern "C" int32_t func_001319B0();
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* out, float x, float y, float z);
#endif
extern "C" void func_00123360(sceVu0FVECTOR* out, int16_t angle);
extern "C" void func_00124100(sceVu0FVECTOR* out, const sceVu0FVECTOR* first, const sceVu0FVECTOR* second);
extern "C" void* func_0014A370(float scale, sceVu0FVECTOR* out, const sceVu0FVECTOR* input, uint32_t size, uint32_t mode);
extern "C" void func_002BE5B0(uint16_t value, sceVu0FVECTOR* vector, uint32_t a, uint32_t b, uint32_t c, uint32_t resource);

extern "C" uint32_t func_002BE6D0(GameLeafEffectCallback2BE6D0* callback)
{
    if (func_00245A10(callback->resource_0C) == 0) {
        func_0024B870();
        func_0013F530();
        return 0;
    }
    if (func_002459A0(callback->resource_0C) != 0) {
        func_0024B870();
        func_0013F5A0(0x002BE660);
        return 0;
    }

    uint16_t previous = callback->countdown_10;
    callback->countdown_10 = static_cast<uint16_t>(previous - 1);
    if (previous == 0) {
        sceVu0FVECTOR position;
        sceVu0FVECTOR rotation;
        sceVu0FVECTOR combined;
        float height = -func_00131960() * 100.0f;
        func_00124C48(&combined, 0.0f, -100.0f, height);
        int16_t angle = static_cast<int16_t>(func_001319B0() & 0x0FFF);
        func_00123360(&rotation, angle);
        func_00124100(&combined, &combined, &rotation);
        if (func_0014A370(200.0f, &position, &combined, 0x880, 1) != 0) {
            func_002BE5B0(callback->value_12, &position, callback->value_00, callback->value_04, callback->value_08, callback->resource_0C);
        }
        callback->countdown_10 = static_cast<uint16_t>((func_001319B0() % 10) + 10);
    }
    return 0;
}
