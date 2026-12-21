#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" void func_0027DC60(void*, void*);
extern "C" void* func_00149BF0(void*, uint32_t, int32_t);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" uint32_t func_0027C160(void*);
extern "C" void func_001484E0(uint32_t, float, float, float, float);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F530();

extern "C" uint32_t func_001F65B0(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    if (func_0027C1A0(bytes + 0xF0) != 0)
    {
        func_0013F530();
        return 0;
    }
    sceVu0FVECTOR* const source = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x30);
    sceVu0FVECTOR* const previous = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x40);
    for (int i = 0; i < 4; ++i)
        (*previous)[i] = (*source)[i];
    func_00123F20(source, source, bytes + 0x50);
    if ((func_0014ACF0(bytes + 0x180, 0xA00, 1) & 0x1C0) != 0)
    {
        func_00291940(70.0f, 0x1B, source, 0, 0x80);
        const uint32_t first = func_0016F170(0x2500, 0);
        const uint32_t second = func_0016F170(0x2500, 1);
        func_0027EC70(first, second, 7, object, 0, 0);
        func_0013F530();
        return 0;
    }

    func_0027DC60(bytes + 0x70, object);
    for (int32_t i = 0; i < 3; ++i)
    {
        sceVu0FVECTOR* const sampled = static_cast<sceVu0FVECTOR*>(
            func_00149BF0(bytes + 0x70, 0, 2 - i));
        func_00123EF0(bytes + 0x118 + i * 0x30,
                      reinterpret_cast<uint8_t*>(sampled) + 0x30, source);
        func_00123EF0(bytes + 0x1E0 + i * 0x20,
                      reinterpret_cast<uint8_t*>(sampled) + 0x30, source);
    }
    if (func_0027C160(bytes + 0xF0) != 0)
    {
        const uint32_t first = func_0016F170(0x2500, 0);
        const uint32_t second = func_0016F170(0x2500, 1);
        func_0027EC70(first, second, 7, object, 0, 0);
        func_0013F530();
        return 0;
    }
    float& progress = *reinterpret_cast<float*>(bytes + 0x274);
    progress += 0.2f;
    if (progress > 1.0f)
        progress = 1.0f;
    func_001484E0(*reinterpret_cast<uint32_t*>(bytes + 0x74),
                  1.0f, 1.0f, 1.0f, progress);
    return 0;
}
