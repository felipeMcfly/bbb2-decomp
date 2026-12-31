// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_vu0_types.hpp"

extern "C" const unsigned char global_003335B0[];
extern "C" const unsigned char global_003335E0[];
extern "C" const unsigned char global_002D3F50[];
extern "C" const unsigned char global_002D3ED0[];
extern "C" const unsigned char global_002D3EC0[];

extern "C" void func_0013F470(void);
extern "C" void func_001241C8(void* output);
extern "C" void func_00124C38(void* output, const void* input);
extern "C" void* func_0016F170(uint32_t heap, uint32_t size);
extern "C" void func_0027DDD0(void* destination, void* first, void* second,
                                int32_t flags, void* context);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C990(void* widget, const void* owner,
                               const void* position, int64_t duration);
extern "C" void func_0027C8B0(void* widget, uint32_t value,
                               const void* label, int32_t enabled,
                               int32_t visible);
extern "C" void func_0027C980(void* widget, const void* label,
                               int32_t enabled);
extern "C" void func_0027C720(void* widget, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* widget, uint32_t value);
extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F590(const void* resource);

extern "C" int32_t func_002D4390(uint8_t* object)
{
    func_0013F470();
    func_001241C8(object + 0x270);
    func_00124C38(object + 0x270, object);

    void* const descriptor = func_0016F170(0x3000u, 0x0Eu);
    void* const resource = func_0016F170(0x3000u, 1u);
    func_0027DDD0(object + 0x60, descriptor, resource, 0,
                   object + 0x270);

    void* const first = func_0016F170(0x3000u, 0u);
    void* const second = func_0016F170(0x3000u, 1u);
    func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0x0Cu, object + 0x270, 0, 0);

    func_0027C990(object + 0xE0, object, object + 0x10, -1);
    func_0027C8B0(object + 0xE0,
                  *reinterpret_cast<uint32_t*>(object + 0x48),
                  global_003335B0, 1, 0);
    func_0027C980(object + 0xE0, global_003335E0, 1);
    func_0027C720(object + 0xE0,
                  *reinterpret_cast<uint32_t*>(object + 0x40),
                  *reinterpret_cast<uint32_t*>(object + 0x44));
    func_0027C6F0(object + 0xE0,
                  *reinterpret_cast<uint32_t*>(object + 0x50));

    func_0013F5A0(global_002D3F50);
    func_0013F5B0(global_002D3ED0, 0x450u);
    func_0013F590(global_002D3EC0);
    return 1;
}
