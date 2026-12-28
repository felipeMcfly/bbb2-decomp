#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_00124260(void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" uint8_t global_0032D8E0[];
extern "C" uint8_t global_0032D900[];
extern "C" uint8_t global_0021FFD0[];
extern "C" uint8_t global_0021FF40[];
extern "C" uint8_t global_0021FF30[];
extern "C" uint8_t global_0021FF00[];

extern "C" int32_t func_00220230(int32_t* object)
{
    void* first = func_0016F170(0xE00, 0xE);
    void* second = func_0016F170(0xE00, 1);
    func_0027DDD0(object + 0x20, first, second, 0, object + 8);
    func_0027DC60(object + 0x20, object + 8);

    int32_t* owner = reinterpret_cast<int32_t*>(object[0]);
    func_0027C990(object + 0x40, object + 0x14,
                  reinterpret_cast<uint8_t*>(owner) + 0xF0, 300);
    func_0027C980(object + 0x40, global_0032D8E0, 1);
    func_0027C8B0(object + 0x40, *(reinterpret_cast<uint8_t*>(owner) + 0x13),
                  global_0032D900, 1, 0);
    func_0027C720(object + 0x40, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(owner) + 0x2E0), object[1]);
    func_0027C6F0(object + 0x40, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(owner) + 8));

    float width = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(owner) + 0x110) * 5.0f;
    float height = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(owner) + 0x118) * 5.0f;
    func_00124C48(width, 0.0f, height, object + 0x18);
    func_00124260(object + 0x1C);
    func_0013F5A0(global_0021FFD0);
    func_0013F5B0(global_0021FF40, 0x450);
    func_0013F590(global_0021FF30);
    func_0013F570(global_0021FF00);
    return 1;
}
