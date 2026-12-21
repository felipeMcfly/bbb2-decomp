#include "ee_integer_types.hpp"

extern "C" void func_0026DAA0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void func_0013F470(void);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);

extern "C" uint32_t func_002943E0(uint8_t* state)
{
    func_0026DAA0(*reinterpret_cast<uint32_t*>(state + 0x10),
                  *reinterpret_cast<uint32_t*>(state + 0x04),
                  *reinterpret_cast<uint32_t*>(state + 0x08),
                  *reinterpret_cast<uint32_t*>(state + 0x0C));
    func_0013F470();
    state[0x1F] = 0xFFu;
    func_0013F5A0(0x00294020u);
    func_0013F590(0x00293F60u);
    func_0013F570(0x00293F50u);
    return 1u;
}
