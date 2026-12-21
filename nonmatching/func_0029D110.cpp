// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0029D110-0x0029D2F7; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" float func_0030C0D0(const void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" uint8_t* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, uint8_t*, uint8_t*, uint32_t, const void*);
extern "C" void func_0027DA40(void*, uint32_t);
extern "C" void func_0027DA00(void*, uint32_t, uint8_t*, uint8_t*);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" uint8_t* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint32_t, const void*, uint32_t);
extern "C" void func_0027C5C0(void*, const void*);
extern "C" void func_0027C440(void*, const void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" const uint8_t global_003307B0[];
extern "C" const uint8_t global_00330940[];
extern "C" const uint8_t global_003306C0[];
extern "C" const uint8_t global_003308A0[];
extern "C" const uint8_t global_003306A0[];
extern "C" const uint8_t global_0029CF10[];
extern "C" const uint8_t global_0029CDB0[];
extern "C" const uint8_t global_0029CDA0[];
extern "C" const uint8_t global_0029CD70[];

extern "C" int32_t func_0029D110(uint32_t* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    uint8_t work[0x40];
    const float scale = func_0030C0D0(bytes + 0x30);
    func_00123408(scale, work);
    func_00124C38(work, bytes + 0x10);
    uint8_t* const first = (bytes[0x259] != 0) ? func_0016F170(0x1600u, 5u) : func_0016F170(0x1600u, 6u);
    uint8_t* const second = func_0016F170(0x1600u, 1u);
    func_0027DDD0(bytes + 0x50, first, second, 0u, work);
    func_0027DA40(bytes + 0x50, 1u);
    func_0027DA00(bytes + 0x50, 0u, func_0016F170(0x1600u, 0u), func_0016F170(0x1600u, 1u));
    func_0027C990(bytes + 0xD0, bytes + 0x10, bytes + 0x20, 300u);
    func_0027C980(bytes + 0xD0, global_003306A0, 1u);
    const uint32_t selector = *reinterpret_cast<uint32_t*>(bytes + 0x40);
    const uint32_t variant = *reinterpret_cast<uint32_t*>(bytes + 0x44);
    const uint32_t slot = *reinterpret_cast<uint32_t*>(bytes + 0x48);
    func_0027C8B0(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 0x48),
                 (bytes[0x259] != 0) ? global_003307B0 : global_003306C0, 5u, 0u);
    func_0027C720(bytes + 0xD0, selector, variant);
    func_0027C6F0(bytes + 0xD0, *object);
    uint8_t* const table = func_0030C270(selector, variant);
    func_0027C4D0(bytes + 0xD0, slot, table[0x1A],
                 (bytes[0x259] != 0) ? global_00330940 : global_003308A0, 5u);
    func_0027C5C0(bytes + 0xD0, work);
    func_0027C440(bytes + 0xD0, work);
    func_0013F5A0(global_0029CF10);
    func_0013F5B0(global_0029CDB0, 0x450u);
    func_0013F590(global_0029CDA0);
    func_0013F570(global_0029CD70);
    return 1;
}
