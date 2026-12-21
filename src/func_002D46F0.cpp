// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D46F0-0x002D47EF; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" float func_0030C0D0(void* object);
extern "C" void func_00123408(float value, void* object);
extern "C" void func_00124C38(void* object, void* owner);
extern "C" void* func_0016F170(uint32_t size, uint32_t mode);
extern "C" void func_0027DDD0(void* destination, void* first, void* second,
                               uint32_t flags, void* source);
extern "C" void func_0027C990(void* object, void* owner, void* source,
                               uint32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t value,
                               const void* table, uint32_t mode,
                               uint32_t flags);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0013F5A0(uint32_t callback_address);
extern "C" void func_0013F5B0(void* buffer, uint32_t size);
extern "C" void func_0013F590(void* state);
extern "C" void func_0013F570(uint32_t callback_address);
extern "C" int32_t func_002D4600(void* object);
extern "C" void func_002D4580(uint32_t object_address);
extern "C" uint8_t global_00333600[];
extern "C" uint8_t global_002D45B0[];
extern "C" uint8_t global_002D45C0[];

extern "C" int32_t func_002D46F0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    const float value = func_0030C0D0(bytes + 0x20);
    func_00123408(value, bytes + 0x40);
    func_00124C38(bytes + 0x40, object);

    void* const first = func_0016F170(0xC00u, 0x18u);
    void* const second = func_0016F170(0xC00u, 1u);
    func_0027DDD0(bytes + 0x80, first, second, 0u, bytes + 0x40);
    func_0027C990(bytes + 0x100, object, bytes + 0x10, 300u);
    func_0027C8B0(bytes + 0x100,
                  *reinterpret_cast<uint32_t*>(bytes + 0x38),
                  global_00333600, 1u, 0u);
    func_0027C720(bytes + 0x100,
                  *reinterpret_cast<uint32_t*>(bytes + 0x30),
                  *reinterpret_cast<uint32_t*>(bytes + 0x34));
    func_0027C6F0(bytes + 0x100,
                  *reinterpret_cast<uint32_t*>(bytes + 0x3C));
    func_0013F5A0(static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(&func_002D4600)));
    func_0013F5B0(global_002D45C0, 0x450u);
    func_0013F590(global_002D45B0);
    func_0013F570(static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(&func_002D4580)));
    return 1;
}
