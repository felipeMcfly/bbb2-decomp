#include "ee_integer_types.hpp"

extern "C" void func_0026DAA0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern "C" void func_00148560(uint32_t value);
extern "C" void* func_0013F470(void);
extern "C" void func_0030E7E0(void* destination, uint32_t value, uint8_t mode, const void* source);
extern "C" void func_0030E5D0(void* destination, const void* source);
extern "C" void func_00290C90(void* destination, const void* source, uint32_t value);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F5B0(uint32_t address, int32_t size);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);

extern "C" int32_t func_002817D0(uint8_t* object)
{
    func_0026DAA0(*reinterpret_cast<uint32_t*>(object + 0x10),
                  *reinterpret_cast<uint32_t*>(object + 4),
                  *reinterpret_cast<uint32_t*>(object + 8),
                  *reinterpret_cast<uint32_t*>(object + 0x0C));
    uint32_t item = *reinterpret_cast<uint32_t*>(object + 0x10);
    uint32_t resource = *reinterpret_cast<uint32_t*>(item + 4);
    func_00148560(resource);
    uint8_t* state = reinterpret_cast<uint8_t*>(func_0013F470());
    *reinterpret_cast<uint16_t*>(object + 0x14) = *reinterpret_cast<uint16_t*>(state + 0x27A);
    func_0030E7E0(object + 0x1C, *reinterpret_cast<uint32_t*>(state + 0xDC),
                  state[0x13], object + 8 + 0x30);
    func_0030E5D0(object + 0x1C, object + 0x8C);
    func_00290C90(object + 0xA0, object + 0x1C, *reinterpret_cast<uint32_t*>(state + 0xDC));
    func_0013F5A0(0x00281750);
    func_0013F5B0(0x002811A0, 0x410);
    func_0013F590(0x002810F0);
    func_0013F570(0x002810C0);
    return 1;
}
