#include "game_leaf_wave_slice.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C980(void*, uint32_t, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" GameLeafTable30C270* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00291940(float, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" const uint8_t global_0032C740[];
extern "C" const uint8_t global_0032C760[];
extern "C" const uint8_t global_0032C790[];
extern "C" const uint8_t global_001F1180[];
extern "C" const uint8_t global_001F10B0[];
extern "C" const uint8_t global_001F10A0[];
extern "C" const uint8_t global_001F1070[];

static uint32_t eeAddress(const void* value)
{
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value));
}

// Source listing ends at 0x001F155B; inclusive end 0x001F155B is provisional.
extern "C" uint32_t func_001F13E0(void* object)
{
    uint8_t* b = static_cast<uint8_t*>(object);
    void* first = func_0016F170(0x2A00u, 0u);
    void* second = func_0016F170(0x2A00u, 1u);
    func_0027EC70(first, second, 5u, object, 0u, 0u);
    first = func_0016F170(0x2A00u, 6u);
    second = func_0016F170(0x2A00u, 1u);
    func_0027DDD0(b + 0x90, first, second, 0u, object);
    func_0027DC60(b + 0x90, object);
    void* child = b + 0x110;
    func_0027C990(child, b + 0x30, b + 0x80, 300u);
    func_0027C980(child, eeAddress(global_0032C740), 1u);
    func_0027C8B0(child, *reinterpret_cast<uint32_t*>(b + 0x68), eeAddress(global_0032C760), 1u, 0u);
    func_0027C720(child, *reinterpret_cast<uint32_t*>(b + 0x60), *reinterpret_cast<uint32_t*>(b + 0x64));
    func_0027C6F0(child, *reinterpret_cast<uint32_t*>(b + 0x6C));
    GameLeafTable30C270* table = func_0030C270(*reinterpret_cast<uint32_t*>(b + 0x60), *reinterpret_cast<uint32_t*>(b + 0x64));
    func_0027C4D0(child, *reinterpret_cast<uint32_t*>(b + 0x68), reinterpret_cast<uint8_t*>(table)[0x1A], eeAddress(global_0032C790), 1u);
    func_00291940(70.0f, 0x361u, b + 0x30, 0u, 0x80u);
    func_0013F5A0(eeAddress(global_001F1180)); func_0013F5B0(eeAddress(global_001F10B0), 0x450u);
    func_0013F590(eeAddress(global_001F10A0)); func_0013F570(eeAddress(global_001F1070));
    return 1u;
}
