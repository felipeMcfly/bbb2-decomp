// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_integer_types.hpp"

extern "C" const unsigned char global_00331210[];
extern "C" const unsigned char global_002B14C0[];
extern "C" const unsigned char global_002B14A0[];
extern "C" const unsigned char global_002B1490[];

extern "C" void func_001241C8(void* output);
extern "C" void func_00124C38(void* output, const void* input);
extern "C" void* func_0016F170(uint32_t heap, uint32_t size);
extern "C" void func_0027EC70(void* first, void* second, int32_t flags,
                                void* context, int32_t fifth, int32_t sixth);
extern "C" void func_0027C990(void* widget, const void* owner,
                               const void* position, int32_t duration);
extern "C" void func_0027C8B0(void* widget, uint32_t value,
                               const void* label, int32_t enabled,
                               int32_t visible);
extern "C" void func_0027C720(void* widget, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* widget, uint32_t value);
extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F570(const void* resource);

extern "C" int32_t func_002B15D0(uint8_t* object)
{
    uint8_t temporary[0x40];
    func_001241C8(temporary);
    func_00124C38(temporary, object);

    void* const first = func_0016F170(0x2900u, 10u);
    void* const second = func_0016F170(0x2900u, 1u);
    func_0027EC70(first, second, 0, temporary, 0, 0);

    func_0027C990(object + 0x20, object, object, 300);
    func_0027C8B0(object + 0x20,
                  *reinterpret_cast<uint32_t*>(object + 0x18),
                  global_00331210, 1, 1);
    func_0027C720(object + 0x20,
                  *reinterpret_cast<uint32_t*>(object + 0x10),
                  *reinterpret_cast<uint32_t*>(object + 0x14));
    func_0027C6F0(object + 0x20,
                  *reinterpret_cast<uint32_t*>(object + 0x1C));

    *reinterpret_cast<uint16_t*>(object + 0x1A0) = 0x000Fu;
    func_0013F5A0(global_002B14C0);
    func_0013F5B0(global_002B14A0, 0x450u);
    func_0013F570(global_002B1490);
    return 1;
}
