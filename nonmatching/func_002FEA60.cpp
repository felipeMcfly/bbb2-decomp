#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_0013EEC0(uint32_t, uint32_t);
typedef void (*CallbackAddress)(void);
extern "C" void func_002FEC00(void);
extern "C" void func_00301740(void);
extern "C" void func_002FF050(void);
extern "C" void func_00300EE0(void);
extern "C" void func_002FFE60(void);
extern "C" void func_00302940(void);
extern "C" void func_0013EEB0(uint32_t);
extern "C" uint32_t func_0013EBD0(void);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
#ifndef _WIN64
extern "C" void func_0011C0B0(void*, uint32_t, uint32_t);
#endif
extern "C" void func_00138090(uint32_t);
extern "C" uint32_t global_00338DF4[];

extern "C" int32_t func_002FEA60(void* object)
{
    uint8_t* self = static_cast<uint8_t*>(object);
    func_0013EEC0(0x10000, 0);
    func_0013EEB0(0x002FEC00u);
    *reinterpret_cast<uint32_t*>(self + 4) = 0;
    *reinterpret_cast<uint32_t*>(self) = 0;
    for (uint32_t i = 0; i != 2; ++i)
    {
        uint8_t* entry = reinterpret_cast<uint8_t*>(func_0013EBD0()) + i * 4;
        *reinterpret_cast<uint32_t*>(entry + 0x0C) = 0xFFFFFFFF;
    }
    *reinterpret_cast<uint32_t*>(self + 0x234) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x238) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x23C) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x240) = 0;
    func_0013F9F0(0x00301740u, 0x2C, 0, 0, 0, 0);
    void* block = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(0x002FF050u, 0x160, 0, 0, 0, 0));
    func_0011C0B0(block, 0, 0x160);
    block = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(0x00300EE0u, 0x50, 0, 0, 0, 0));
    func_0011C0B0(block, 0, 0x50);
    block = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(0x002FFE60u, 0x15C, 0, 0, 0, 0));
    func_0011C0B0(block, 0, 0x15C);
    uint8_t* final_block = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(0x00302940u, 0x10, 0, 0, 0, 0));
    *reinterpret_cast<uint32_t*>(final_block + 8) = 0;
    const uint32_t index = *reinterpret_cast<uint32_t*>(final_block + 8);
    if (index < 0x2C)
        func_00138090(global_00338DF4[index * 4]);
    return 0;
}
