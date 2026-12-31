#include "ee_integer_types.hpp"

extern "C" void func_001609C0(uint32_t, uint32_t);
extern "C" void func_00160950(uint32_t, uint32_t, uint32_t);
extern "C" void func_00261C60(void);
extern "C" void func_00261C10(void);
extern "C" void func_00261C00(void);

extern "C" void func_00261B90(void* registry)
{
    func_001609C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(registry)), 0x26u);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(registry)), 3u, 0x00261C60u);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(registry)), 4u, 0x00261C10u);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(registry)), 0x19u, 0x00261C00u);
}
