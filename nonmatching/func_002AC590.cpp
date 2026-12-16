#include "ee_integer_types.hpp"
extern "C" void func_00247960(void);
extern "C" void func_0013F5A0(const void* data);
extern "C" void func_0013F590(const void* data);
extern "C" void func_0013F570(const void* data);
extern "C" uint32_t func_002AC590(void)
{
    func_00247960();
    func_0013F5A0(reinterpret_cast<const void*>(0x002AC410u));
    func_0013F590(reinterpret_cast<const void*>(0x002AC350u));
    func_0013F570(reinterpret_cast<const void*>(0x002AC310u));
    return 1;
}
