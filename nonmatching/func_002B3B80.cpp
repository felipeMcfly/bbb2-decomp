#include "ee_vu0_types.hpp"

extern "C" float func_0030C0D0(const sceVu0FVECTOR*);
extern "C" void func_00123408(float, sceVu0FVECTOR*);
extern "C" void func_00124C38(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027C990(void*, const sceVu0FVECTOR*, const sceVu0FVECTOR*, int32_t);
extern "C" void func_0027C980(void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" uint32_t func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint8_t, void*, int32_t);
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F5B0(void*, int32_t);
extern "C" void func_0013F590(void*);
extern "C" void func_0013F570(void*);
extern "C" uint8_t global_002B3AB0[];
extern "C" uint8_t global_002B3A50[];
extern "C" uint8_t global_002B3A40[];
extern "C" uint8_t global_002B3A10[];
extern "C" uint8_t global_003312D0[];
extern "C" uint8_t global_003312F0[];
extern "C" uint8_t global_00331320[];

extern "C" int32_t func_002B3B80(uint8_t* object)
{
    sceVu0FVECTOR* vector_00 = reinterpret_cast<sceVu0FVECTOR*>(object);
    sceVu0FVECTOR* vector_10 = reinterpret_cast<sceVu0FVECTOR*>(object + 0x10);
    sceVu0FVECTOR* vector_20 = reinterpret_cast<sceVu0FVECTOR*>(object + 0x20);
    sceVu0FVECTOR* vector_30 = reinterpret_cast<sceVu0FVECTOR*>(object + 0x30);
    float angle = func_0030C0D0(vector_20) + 3.1415927f;
    func_00123408(angle, vector_30);
    func_00124C38(vector_30, vector_00);

    void* resource_a = func_0016F170(0x2800, 0);
    void* resource_b = func_0016F170(0x2800, 1);
    func_0027DDD0(object + 0x90, resource_a, resource_b, object[0x84], vector_30);
    (*vector_10)[0] = (*vector_00)[0];
    (*vector_10)[1] = (*vector_00)[1];
    (*vector_10)[2] = (*vector_00)[2];
    (*vector_10)[3] = (*vector_00)[3];

    func_0027C990(object + 0x110, vector_00, vector_10, 300);
    func_0027C980(object + 0x110, global_003312D0, 1);
    uint32_t record = *reinterpret_cast<uint32_t*>(object + 0x70);
    uint32_t key = *reinterpret_cast<uint32_t*>(record);
    uint32_t auxiliary = *reinterpret_cast<uint32_t*>(record + 4);
    uint32_t selector = *reinterpret_cast<uint32_t*>(record + 8);
    func_0027C8B0(object + 0x110, selector, global_003312F0, 1, 1);
    func_0027C720(object + 0x110, key, auxiliary);
    func_0027C6F0(object + 0x110, *reinterpret_cast<uint32_t*>(record + 0xC));
    uint32_t result = func_0030C270(key, auxiliary);
    func_0027C4D0(object + 0x110, selector,
                  *reinterpret_cast<uint8_t*>(result + 0x1A),
                  global_00331320, 1);
    func_0013F5A0(global_002B3AB0);
    func_0013F5B0(global_002B3A50, 0x450);
    func_0013F590(global_002B3A40);
    func_0013F570(global_002B3A10);
    return 1;
}
