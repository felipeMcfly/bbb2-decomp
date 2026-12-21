#include "game_leaf_wave_slice.hpp"

extern "C" float func_0030C0D0(const void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027E9E0(void*, void*, uint32_t, void*, uint32_t);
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
extern "C" const uint8_t global_00330480[];
extern "C" const uint8_t global_003304A0[];
extern "C" const uint8_t global_003304D0[];
extern "C" const uint8_t global_002980B0[];
extern "C" const uint8_t global_00297FD0[];
extern "C" const uint8_t global_00297FC0[];

static uint32_t eeAddress(const void* value)
{
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value));
}

// Source listing ends at 0x00298407; inclusive end 0x00298407 is provisional.
extern "C" uint32_t func_00298290(void* object)
{
    uint8_t scratch[64];
    const uint8_t* bytes = static_cast<const uint8_t*>(object);
    func_00123408(func_0030C0D0(bytes + 0x20), scratch);
    func_00124C38(scratch, object);
    uint8_t mode = bytes[0x280] & 1u;
    void* first = func_0016F170(0x900u, mode ? 5u : 6u);
    void* second = func_0016F170(0x900u, 1u);
    func_0027E9E0(first, second, 0u, const_cast<uint8_t*>(bytes + 0x240), 0u);
    void* child = const_cast<uint8_t*>(bytes + 0xC0);
    func_0027C990(child, object, bytes + 0x10, 300u);
    func_0027C980(child, eeAddress(global_00330480), 1u);
    func_0027C8B0(child, *reinterpret_cast<const uint32_t*>(bytes + 0x38), eeAddress(global_003304A0), 1u, 0u);
    func_0027C720(child, *reinterpret_cast<const uint32_t*>(bytes + 0x30), *reinterpret_cast<const uint32_t*>(bytes + 0x34));
    func_0027C6F0(child, *reinterpret_cast<const uint32_t*>(bytes + 0x3C));
    GameLeafTable30C270* table = func_0030C270(*reinterpret_cast<const uint32_t*>(bytes + 0x30), *reinterpret_cast<const uint32_t*>(bytes + 0x34));
    func_0027C4D0(child, *reinterpret_cast<const uint32_t*>(bytes + 0x38), reinterpret_cast<const uint8_t*>(table)[0x1A], eeAddress(global_003304D0), 1u);
    func_0013F5A0(eeAddress(global_002980B0));
    func_0013F5B0(eeAddress(global_00297FD0), 0x450u);
    func_0013F570(eeAddress(global_00297FC0));
    return 1u;
}
