#include "ee_integer_types.hpp"

extern "C" void func_0013ED30(uint32_t);
extern "C" void func_0020EB40(uint32_t, uint32_t, uint32_t);
extern "C" void func_0013EEB0(const void*);
extern "C" uint32_t func_0023CB10(void);
extern "C" volatile uint32_t global_003402E0;

extern "C" uint32_t func_0023CB70(void* object)
{
    func_0013ED30(0x001FF002u);
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(object) + 0x2D0) = 8;
    if (global_003402E0 != 7) {
        func_0020EB40(0xE00u, 0xE00u, 1u);
    }
    func_0013EEB0(reinterpret_cast<const void*>(&func_0023CB10));
    return 1;
}
