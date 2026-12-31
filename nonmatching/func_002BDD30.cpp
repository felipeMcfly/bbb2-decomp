#include "ee_vu0_types.hpp"

extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_00124610(void*, const void*);
extern "C" void func_00124A20(float, void*, const void*, const void*);
extern "C" void func_00124580(void*, const void*);
extern "C" void func_00123FF0(float, const void*, void*);
extern "C" float func_00123128(const void*, const void*);

extern "C" int32_t func_002BDD30(uint8_t* object, const void*, const void* target)
{
    alignas(16) float temporary_30[16]{};
    sceVu0FVECTOR temporary_50;
    sceVu0FVECTOR temporary_70;
    sceVu0FVECTOR temporary_80;

    func_00123F20(object, object, object + 0x2C0);
    func_00123918(object + 0x260, object + 0x10, object);
    func_00124C38(object + 0x260, object);

    if (target != 0)
    {
        func_00124610(temporary_80, object + 0x260);
        func_00123918(temporary_30, object, target);
        func_00124610(temporary_70, temporary_30);
        func_00124A20(*reinterpret_cast<float*>(object + 0x2B8), temporary_80,
                      temporary_80, temporary_70);
        func_00124580(temporary_30, temporary_80);
        func_00123FF0(5.0f, object + 0x2C0, temporary_50);
        if (func_00123128(object + 0x290, target) <= 5.0f)
        {
            *reinterpret_cast<float*>(object + 0x2B8) = 0.0f;
            return 1;
        }
    }

    float progress = *reinterpret_cast<float*>(object + 0x2B8) + 0.05f;
    *reinterpret_cast<float*>(object + 0x2B8) = progress;
    if (progress > 1.0f)
        *reinterpret_cast<float*>(object + 0x2B8) = 1.0f;
    return 0;
}
