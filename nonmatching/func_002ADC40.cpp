#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" uint32_t* func_0013F470();
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" float func_0030C0D0(void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, sceVu0FVECTOR);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C980(void*, uint32_t, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" int32_t func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint8_t, uint32_t, int32_t);
extern "C" void func_0027C5C0(void*, sceVu0FVECTOR);
extern "C" void func_0027C440(void*, sceVu0FVECTOR);
extern "C" void func_0027BB30(void*);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int32_t);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern "C" unsigned char global_00330EF0[];
extern "C" unsigned char global_00330F10[];
extern "C" unsigned char global_00330F70[];
extern "C" unsigned char global_002AD950[];
extern "C" unsigned char global_002AD760[];
extern "C" unsigned char global_002AD6E0[];
extern "C" unsigned char global_002AD6A0[];

extern "C" int32_t func_002ADC40(GameLeafObject2AB150* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    uint32_t* state = func_0013F470();
    *reinterpret_cast<uint16_t*>(bytes + 0x60) = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(state) + 0x27A);
    func_00124C48(0.0f, 0.0f, 0.0f, *reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x40));
    alignas(16) float temporary[16]{};
    func_00123408(func_0030C0D0(bytes + 0x30) + 3.1415927f, temporary);
    func_00124C38(temporary, object->vector_10);
    void* first = func_0016F170(0, 0xD);
    void* second = func_0016F170(0, 1);
    func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0, temporary, 0, 0);
    func_00123408(func_0030C0D0(bytes + 0x30), temporary);
    func_00124C38(temporary, object->vector_10);
    first = func_0016F170(0, 0xE);
    second = func_0016F170(0, 1);
    func_0027DDD0(bytes + 0x70, first, second, 0, temporary);
    first = func_0016F170(0, 0xF);
    second = func_0016F170(0, 1);
    func_0027DDD0(bytes + 0xF0, first, second, 0, temporary);
    func_0027C990(bytes + 0x170, object->vector_10, object->vector_20, 300);
    func_0027C980(bytes + 0x170, BLEACH_EE_SYMBOL_ADDRESS(global_00330EF0, 0x00330EF0u), 1);
    func_0027C8B0(bytes + 0x170, *reinterpret_cast<uint32_t*>(bytes + 0x5C), BLEACH_EE_SYMBOL_ADDRESS(global_00330F10, 0x00330F10u), 2, 0);
    func_0027C720(bytes + 0x170, *reinterpret_cast<uint32_t*>(bytes + 0x50), *reinterpret_cast<uint32_t*>(bytes + 0x54));
    func_0027C6F0(bytes + 0x170, *reinterpret_cast<uint32_t*>(bytes));
    int32_t record = func_0030C270(*reinterpret_cast<uint32_t*>(bytes + 0x50), *reinterpret_cast<uint32_t*>(bytes + 0x54));
    func_0027C4D0(bytes + 0x170, *reinterpret_cast<uint32_t*>(bytes + 0x5C),
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(record) + 0x1A), BLEACH_EE_SYMBOL_ADDRESS(global_00330F70, 0x00330F70u), 9);
    func_0027C5C0(bytes + 0x170, temporary);
    func_0027C440(bytes + 0x170, temporary);
    func_0027BB30(bytes + 0x170);
    bytes[0x2F3] = 0x16;
    bytes[0x2F4] = 5;
    func_0013F5A0(reinterpret_cast<const char*>(global_002AD950));
    func_0013F5B0(reinterpret_cast<const char*>(global_002AD760), 0x450);
    func_0013F590(reinterpret_cast<const char*>(global_002AD6E0));
    func_0013F570(reinterpret_cast<const char*>(global_002AD6A0));
    return 1;
}
