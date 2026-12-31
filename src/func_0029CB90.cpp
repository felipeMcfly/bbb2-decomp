#include "ee_integer_types.hpp"

extern "C" void func_001609C0(uint32_t, uint32_t);
extern "C" void func_00160950(uint32_t, uint32_t, uint32_t);

extern "C" void func_0029CB90(void* object)
{
    func_001609C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x27u);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 3u, 0x0029CCE0u);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 4u, 0x0029CC90u);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x19u, 0x0029CC80u);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x26u, 0x0029CC10u);
}