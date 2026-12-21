#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint64_t func_001ABCB0();
extern "C" uint64_t func_00137D70(uint64_t);
extern "C" void func_00156050(void*);
extern "C" void func_00156FA0(uint32_t, uint32_t);
extern "C" void func_00156E90(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00151820(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001542C0(uint32_t, uint64_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00152180(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint64_t func_001ABC90();
extern "C" void func_00152A60(uint32_t, uint64_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_00305AF0(uint32_t);
extern "C" void func_00305A00(uint32_t, int32_t, int32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_0021DD00(uint32_t* object)
{
    uint64_t texture = func_00137D70(func_001ABCB0());
    func_00156050(object);
    uint32_t root = object[0];
    func_00156FA0(root, 0);
    func_00156E90(root, 0, 0);
    uint32_t handle = func_00151820(root, 0, 0, 1, 0, 0);
    func_001542C0(handle, texture, 0, 0, 0xC8D, 0xF);
    handle = func_00151820(root, 0, 1, 1, 0, 0);
    func_001542C0(handle, texture, 1, 0, 0xC8D, 0xF);
    handle = func_00151820(root, 0, 2, 1, 0, 0);
    func_001542C0(handle, texture, 2, 0, 0xC8D, 0xF);
    handle = func_00151820(root, 0, 3, 1, 0, 0);
    func_001542C0(handle, texture, 3, 0, 0xC8D, 0xF);
    handle = func_00151820(root, 0, 4, 1, 0, 0);
    func_001542C0(handle, texture, 5, 0, 0xC8D, 0xF);
    object[1] = func_00152180(root, 0, 0, 1, 0, 0);
    uint64_t image = func_00137D70(func_001ABC90());
    func_00152A60(object[1], image, object[2], 0xC8D, 0x14, 0x14);
    int32_t count = func_00305AF0(object[1]);
    func_00305A00(object[1], -0x10A, 0x91 - count * 10);
    func_0013F5A0(0x21D970);
    func_0013F590(0x21D960);
    func_0013F570(0x21D950);
    return 1;
}
