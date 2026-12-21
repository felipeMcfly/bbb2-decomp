#include "ee_integer_types.hpp"

extern "C" void func_001609C0(void*, uint32_t);
extern "C" void func_00160950(void*, uint32_t, const void*);
extern "C" void func_00261C60(void);
extern "C" void func_00261C10(void);
extern "C" void func_00261C00(void);

extern "C" void func_00261B90(void* registry)
{
    func_001609C0(registry, 0x26u);
    func_00160950(registry, 3u, reinterpret_cast<const void*>(&func_00261C60));
    func_00160950(registry, 4u, reinterpret_cast<const void*>(&func_00261C10));
    func_00160950(registry, 0x19u, reinterpret_cast<const void*>(&func_00261C00));
}
