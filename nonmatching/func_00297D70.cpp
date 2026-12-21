#include "game_leaf_records_2e7.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" float func_0030C0D0(const void* value);
extern "C" void func_00123408(float value, void* output);
extern "C" void func_00124C38(void* value, const void* object);
extern "C" void* func_0016F170(uint32_t size, uint32_t kind);
extern "C" void func_0027E9E0(void* first, void* second, uint32_t flags, void* output, uint32_t extra);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C980(void*, uint32_t, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" GameLeafTable30C270* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" const uint8_t global_00330410[];
extern "C" const uint8_t global_00330430[];
extern "C" const uint8_t global_00330460[];
extern "C" const uint8_t global_00297B40[];
extern "C" const uint8_t global_00297A20[];
extern "C" const uint8_t global_00297A10[];

static uint32_t eeAddress(const void* value)
{
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value));
}

// Source listing ends at 0x00297EE7; inclusive end 0x00297EE7 is provisional.
extern "C" uint32_t func_00297D70(void* object)
{
    uint8_t scratch[64];
    const uint8_t* bytes = static_cast<const uint8_t*>(object);
    float value = func_0030C0D0(bytes + 0x20);
    func_00123408(value, scratch);
    func_00124C38(scratch, object);
    uint8_t mode = bytes[0x280] & 1u;
    void* first = func_0016F170(0x800u, mode ? 6u : 7u);
    void* second = func_0016F170(0x800u, 1u);
    func_0027E9E0(first, second, 0u, const_cast<uint8_t*>(bytes + 0x240), 0u);
    func_0027C990(const_cast<uint8_t*>(bytes + 0xC0), object, bytes + 0x10, 300u);
    func_0027C980(const_cast<uint8_t*>(bytes + 0xC0), eeAddress(global_00330410), 1u);
    func_0027C8B0(const_cast<uint8_t*>(bytes + 0xC0), *reinterpret_cast<const uint32_t*>(bytes + 0x38), eeAddress(global_00330430), 1u, 0u);
    func_0027C720(const_cast<uint8_t*>(bytes + 0xC0), *reinterpret_cast<const uint32_t*>(bytes + 0x30), *reinterpret_cast<const uint32_t*>(bytes + 0x34));
    func_0027C6F0(const_cast<uint8_t*>(bytes + 0xC0), *reinterpret_cast<const uint32_t*>(bytes + 0x3C));
    GameLeafTable30C270* table = func_0030C270(*reinterpret_cast<const uint32_t*>(bytes + 0x30), *reinterpret_cast<const uint32_t*>(bytes + 0x34));
    uint8_t selected = reinterpret_cast<const uint8_t*>(table)[0x1A];
    func_0027C4D0(const_cast<uint8_t*>(bytes + 0xC0), *reinterpret_cast<const uint32_t*>(bytes + 0x38), selected, eeAddress(global_00330460), 1u);
    func_0013F5A0(eeAddress(global_00297B40));
    func_0013F5B0(eeAddress(global_00297A20), 0x450u);
    func_0013F570(eeAddress(global_00297A10));
    return 1u;
}
