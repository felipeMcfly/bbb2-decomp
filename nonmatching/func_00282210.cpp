#include "ee_integer_types.hpp"

extern "C" void func_001609C0(uint32_t, uint32_t);
extern "C" void func_00160950(uint32_t, uint32_t, uint32_t);

extern "C" void func_00282210(void* object)
{
    func_001609C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x26);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x07, 0x00282350);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x0A, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x0B, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x13, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x14, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x15, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x16, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x17, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x18, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x19, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x1A, 0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x1E, 0x0026EBF0);
    func_00160950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object)), 0x20, 0);
}
