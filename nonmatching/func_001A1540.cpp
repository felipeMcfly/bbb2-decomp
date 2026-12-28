#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(uint32_t destination, uint8_t value,
                               uint32_t size);
#endif
extern "C" void func_00285DE0(void);
extern "C" void func_00285DB0(void);
extern "C" void func_00283140(void);

extern "C" void func_001A1540(void)
{
    uint8_t* state = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(0x00388120u));
    uint32_t i;

    func_0011C0B0(0x00388120u, 0, 0x608u);

    state[0x00] = 6;
    *reinterpret_cast<uint32_t*>(state + 0x04) = 0;
    state[0x08] = 0x24;
    state[0x09] = 1;
    state[0x0A] = 0;
    *reinterpret_cast<uint32_t*>(state + 0x4C) = 0xFFFFFFFFu;
    state[0x0B] = 0;
    state[0x38] = 0x0E;
    *reinterpret_cast<uint32_t*>(state + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(state + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(state + 0x18) = 0;
    state[0x19] = 0;
    state[0x1A] = 0;
    *reinterpret_cast<uint32_t*>(state + 0x20) = 0;
    *reinterpret_cast<uint32_t*>(state + 0x28) = 0;
    *reinterpret_cast<uint32_t*>(state + 0x30) = 0;
    *reinterpret_cast<uint32_t*>(state + 0x34) = 4;
    *reinterpret_cast<uint32_t*>(state + 0x3C) = 4;
    *reinterpret_cast<uint32_t*>(state + 0x40) = 0x0E;
    *reinterpret_cast<uint32_t*>(state + 0x44) = 0;

    for (i = 0; i < 6; ++i)
    {
        uint8_t* record = state + i * 0x10;
        uint32_t offset;
        for (offset = 0x4C; offset <= 0x5A; offset += 2)
        {
            *reinterpret_cast<uint16_t*>(record + offset) = 0xFFFFu;
            *reinterpret_cast<uint16_t*>(record + offset + 0x6A) = 0xFFFFu;
        }
    }

    for (i = 0; i < 10; ++i)
    {
        *reinterpret_cast<uint16_t*>(state + 0xAC + i * 2) = 0xFFFFu;
        *reinterpret_cast<uint16_t*>(state + 0x116 + i * 2) = 0xFFFFu;
    }

    func_00285DE0();
    func_00285DB0();
    func_00283140();
}
