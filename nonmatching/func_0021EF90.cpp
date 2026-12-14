#include "ee_integer_types.hpp"

extern "C" uint32_t func_0027C1A0(uint32_t);
extern "C" uint32_t func_0012E230(int32_t);
extern "C" void func_00124C38(uint32_t, uint32_t);
extern "C" uint32_t func_0027DC60(uint32_t, uint32_t);
extern "C" void func_0013F530();

extern "C" uint32_t func_0021EF90(uint32_t self)
{
    if (func_0027C1A0(self + 0x110) != 0) {
        func_0013F530();
        return 0;
    }
    uint32_t* copied = reinterpret_cast<uint32_t*>(func_0012E230(-1));
    uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x40);
    for (int i = 0; i < 8; ++i) {
        dst[i * 2] = copied[i * 2];
        dst[i * 2 + 1] = copied[i * 2 + 1];
    }
    func_00124C38(self + 0x40, self + 0x30);
    if (func_0027DC60(self + 0x90, self + 0x40) == 0)
        return 0;
    func_0013F530();
    return 0;
}
