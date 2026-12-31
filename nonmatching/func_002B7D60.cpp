#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(void*, float, float, float);
#endif
extern "C" void func_00123918(void*, void*, void*);
extern "C" void func_00124C38(void*, void*);
extern "C" void* func_0016F170(int, int);
extern "C" void func_0027EC70(void*, void*, int, void*, int, int);
extern "C" void func_0027C990(void*, void*, void*, int);
extern "C" void func_0027C980(void*, const char*, int);
extern "C" void func_0027C8B0(void*, int, const char*, int, int);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int);
extern "C" const uint8_t* func_0030C270(int, int);
extern "C" void func_0027C4D0(void*, int, int, const char*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F570(const char*);
extern const char global_003314F0[];
extern const char global_00331510[];
extern const char global_00331540[];
extern const char global_002B7C60[];
extern const char global_002B7BC0[];
extern const char global_002B7BB0[];

extern "C" int func_002B7D60(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    sceVu0FVECTOR zero;
    uint8_t transformed[0x40];
    func_00124C48(zero, 0.0f, 0.0f, 0.0f);
    func_00123918(transformed, zero, p + 0x20);
    func_00124C38(transformed, object);
    void* first = func_0016F170(0x2600, 0);
    void* second = func_0016F170(0x2600, 1);
    func_0027EC70(first, second, 1, transformed, 0, 0);
    *reinterpret_cast<uint32_t*>(p + 0x3C) = 0x40C00000;
    func_0027C990(p + 0x50, object, p + 0x10, 0x96);
    func_0027C980(p + 0x50, global_003314F0, 1);
    func_0027C8B0(p + 0x50, *reinterpret_cast<int*>(p + 0x38), global_00331510, 1, 0);
    func_0027C720(p + 0x50, *reinterpret_cast<int*>(p + 0x30), *reinterpret_cast<int*>(p + 0x34));
    func_0027C6F0(p + 0x50, *reinterpret_cast<int*>(p + 0x40));
    const uint8_t* record = func_0030C270(*reinterpret_cast<int*>(p + 0x30), *reinterpret_cast<int*>(p + 0x34));
    func_0027C4D0(p + 0x50, *reinterpret_cast<int*>(p + 0x38), record[0x1A], global_00331540, 1);
    func_0013F5A0(global_002B7C60);
    func_0013F5B0(global_002B7BC0, 0x450);
    func_0013F570(global_002B7BB0);
    return 1;
}
