#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_002CB350(uint32_t);
extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123918(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124C38(void*, const sceVu0FVECTOR*);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00124610(sceVu0FVECTOR*, const void*);
extern "C" void func_00124A20(float, sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124580(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123EF0(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" float func_00123128(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC70(void*, void*, int32_t, void*, int32_t, int32_t);
extern "C" void func_0027E9E0(void*, void*, int32_t, void*, int32_t);
extern "C" void func_0013F530(void);

extern "C" int32_t func_001F2C20(uint8_t* object)
{
    void* owner = func_002CB350(*reinterpret_cast<uint32_t*>(object + 0x70));
    sceVu0FVECTOR position;
    sceVu0FVECTOR origin;
    sceVu0FVECTOR transformed[4]{};
    sceVu0FVECTOR result;
    sceVu0FVECTOR scratch;
    sceVu0FVECTOR reference;
    int32_t index;
    float distance;
    int32_t i;

    if (func_0027C1A0(object + 0x80) != 0 || object[0x99] != 0) {
        func_0013F530();
        return 0;
    }
    for (i = 0; i < 4; ++i) {
        *reinterpret_cast<float*>(object + 0x40 + i * 4) = *reinterpret_cast<float*>(object + 0x30 + i * 4);
    }
    func_00123F20(&position, reinterpret_cast<sceVu0FVECTOR*>(object + 0x30), reinterpret_cast<sceVu0FVECTOR*>(object + 0x50));
    func_00123918(reinterpret_cast<sceVu0FVECTOR*>(object), reinterpret_cast<sceVu0FVECTOR*>(object + 0x40), &position);
    func_00124C38(object, &position);
    if (owner != 0) {
        sceVu0FVECTOR* anchor = reinterpret_cast<sceVu0FVECTOR*>(func_00149BF0(reinterpret_cast<uint8_t*>(owner) + 0x28C, 0, 4));
        func_00124610(&reference, object);
        func_00123918(transformed, reinterpret_cast<sceVu0FVECTOR*>(object + 0x30), anchor);
        func_00124610(&result, transformed);
        func_00124A20(*reinterpret_cast<float*>(object + 0x200), &reference, &reference, &result);
        func_00124580(transformed, &reference);
        func_00123FF0(5.0f, reinterpret_cast<sceVu0FVECTOR*>(object + 0x50), &scratch);
        func_00123EF0(&origin, anchor, reinterpret_cast<sceVu0FVECTOR*>(object + 0x30));
        distance = func_00123128(reinterpret_cast<sceVu0FVECTOR*>(object + 0x30), anchor);
        if (distance <= 5.0f) {
            void* first = func_0016F170(0x2A00, 0);
            void* second = func_0016F170(0x2A00, 1);
            func_0027EC70(first, second, 8, object, 0, 0);
            func_0013F530();
            return 0;
        }
    }
    distance = *reinterpret_cast<float*>(object + 0x200) + 0.05f;
    *reinterpret_cast<float*>(object + 0x200) = distance > 1.0f ? 1.0f : distance;
    index = *reinterpret_cast<int32_t*>(object + 0x204);
    if (index < 1) {
        void* first = func_0016F170(0x2A00, 9);
        void* second = func_0016F170(0x2A00, 1);
        func_0027E9E0(first, second, 0, object, 0);
        *reinterpret_cast<int32_t*>(object + 0x204) = 10;
    } else {
        *reinterpret_cast<int32_t*>(object + 0x204) = index - 1;
    }
    return 0;
}
