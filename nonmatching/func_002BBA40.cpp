#include "ee_vu0_types.hpp"

extern "C" void func_00124C38(void*, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_001484E0(uint32_t, float, float, float, float);
extern "C" void func_0013F530(void);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);

extern "C" int32_t func_002BBA40(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    uint16_t& phase = *reinterpret_cast<uint16_t*>(bytes + 0x2A4);
    uint16_t previous_phase = phase;
    phase = static_cast<uint16_t>(phase + 1u);
    if (previous_phase >= 8u) {
        func_0013F530();
        return 0;
    }
    func_00124C38(bytes + 0x50, object);
    func_0027DC60(bytes + 0xA0, bytes + 0x50);
    float progress = static_cast<float>(phase) / 8.0f;
    func_001484E0(*reinterpret_cast<uint32_t*>(bytes + 0xA4),
                  1.0f, 1.0f, 1.0f, 1.0f - progress);
    uint16_t cycle = *reinterpret_cast<uint16_t*>(bytes + 0x2A0);
    *reinterpret_cast<uint16_t*>(bytes + 0x2A0) = static_cast<uint16_t>(cycle + 1u);
    if ((cycle & 3u) == 0u) {
        void* first = func_0016F170(0x3000u, 0u);
        void* second = func_0016F170(0x3000u, 1u);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 6u,
                      reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x50), 0, 0);
    }
    return 0;
}
