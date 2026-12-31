#include "ee_integer_types.hpp"

extern "C" void func_00156AB0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* func_001517F0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_001537C0(uint32_t, uint32_t);

extern "C" void func_001ED9F0(uint32_t* arguments)
{
    const uint32_t owner = arguments[0];
    uint32_t* const request = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(arguments[1]));

    func_00156AB0(owner, 0u, 2u, 0u, 0u);
    func_00156AB0(owner, 0u, 7u, 0u, 0u);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(request) + 0x24) = 1u;
    request[2] = 3u;

    const uint32_t index = *reinterpret_cast<uint32_t*>(
        reinterpret_cast<uint8_t*>(request) + 0x20);
    void* const item = func_001517F0(owner, 0u, index + 0x100u);
    uint32_t* const table = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(
            reinterpret_cast<uint8_t*>(request) + 0x10)));
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)), table[index]);
}