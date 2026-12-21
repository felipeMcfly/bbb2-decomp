#include "ee_integer_types.hpp"

extern "C" void func_0012CA80(void);
extern "C" void func_0012A8A0(uint32_t first, uint32_t second,
                              uint32_t third, uint32_t fourth);
extern "C" void* func_0013F220(const void* name, int32_t size,
                               int32_t flags, int32_t alignment);
extern const char global_002FEA60[];

extern "C" void func_002FEA10(void)
{
    func_0012CA80();
    func_0012A8A0(0, 0, 0, 0);
    func_0013F220(global_002FEA60, 0x24C, 0x2000, 0);
}
