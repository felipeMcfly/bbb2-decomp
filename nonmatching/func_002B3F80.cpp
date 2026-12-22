#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint8_t global_00331390[];
extern "C" uint8_t global_002B3ED0[];
extern "C" uint8_t global_002B3DF0[];
extern "C" uint8_t global_002B3D90[];
extern "C" void* func_0013F470(void);
extern "C" int32_t func_0027C990(void* out, const void* a, const void* b, int32_t count);
extern "C" int32_t func_0027C8B0(void* object, uint32_t value, const void* table,
                                  int32_t enabled, int32_t mode);
extern "C" int32_t func_0027C7F0(void* object, void* entry, const void* table,
                                  int32_t enabled, int32_t mode);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void* func_0016F170(uint32_t size, int32_t mode);
extern "C" void* func_00139850(void* object, int32_t mode);
extern "C" void func_0014B3B0(void* destination, void* source, int32_t count);
extern "C" void func_0013F5A0(const void* data);
extern "C" void func_0013F590(const void* data);
extern "C" void func_0013F570(const void* data);

extern "C" int32_t func_002B3F80(sceVu0FVECTOR* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    uint8_t* context = static_cast<uint8_t*>(func_0013F470());
    ++*reinterpret_cast<int16_t*>(context + 0x1E2);
    func_0027C990(bytes + 0x10, object, object, 300);
    uint32_t first;
    if (*reinterpret_cast<uint32_t*>(context + 0x1E4) == 0) {
        *reinterpret_cast<uint32_t*>(context + 0x1E4) = bleach::pc::ee_address(bytes + 0x10);
        func_0027C8B0(bytes + 0x10, *reinterpret_cast<uint32_t*>(context + 0x4C), global_00331390, 1, 1);
        first = *reinterpret_cast<uint32_t*>(context + 0x40);
    } else {
        func_0027C7F0(bytes + 0x10, reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(context + 0x1E4) + 0x14), global_00331390, 1, 1);
        first = *reinterpret_cast<uint32_t*>(context + 0x40);
    }
    func_0027C720(bytes + 0x10, first, *reinterpret_cast<uint32_t*>(context + 0x48));
    func_0027C6F0(bytes + 0x10, *reinterpret_cast<uint32_t*>(context + 0x50));
    void* model = func_00139850(func_0016F170(0x2800, 1), 1);
    func_0014B3B0(bytes + 0x190, model, 9);
    for (int32_t lane = 0; lane < 4; ++lane)
        (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x190))[lane] = (*object)[lane];
    uint8_t* a = bytes + 0x1A0;
    uint8_t* b = bytes + 0x1B0;
    uint8_t* c = bytes + 0x1C0;
    uint8_t* d = bytes + 0x1D0;
    *reinterpret_cast<uint16_t*>(a + 6) = 0;
    *reinterpret_cast<uint16_t*>(a + 8) = *reinterpret_cast<uint16_t*>(d + 2);
    *reinterpret_cast<uint32_t*>(a + 0xC) = 0x40C00000;
    *reinterpret_cast<uint32_t*>(b) = 0x40C00000;
    *reinterpret_cast<uint32_t*>(b + 4) = 0x3F800000;
    *reinterpret_cast<uint32_t*>(b + 8) = 0x3F800000;
    *reinterpret_cast<uint32_t*>(b + 0xC) = 0x3F800000;
    *reinterpret_cast<uint32_t*>(c) = 0x3F800000;
    *reinterpret_cast<uint32_t*>(c + 4) = 0xC0A00000;
    *reinterpret_cast<uint32_t*>(c + 8) = 0x40A00000;
    *reinterpret_cast<uint16_t*>(d) = 10;
    func_0013F5A0(global_002B3ED0); func_0013F590(global_002B3DF0); func_0013F570(global_002B3D90);
    return 1;
}
