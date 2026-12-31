#include "ee_integer_types.hpp"

extern "C" void* func_0026DAA0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* func_0013F470();
extern "C" uint32_t func_0016F130();
extern "C" void* func_00137D70(uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148560(uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_0030BA40(uint32_t, uint32_t);
extern "C" void func_0030E7E0(void*, uint32_t, uint32_t, void*);
extern "C" void func_0030E5D0(void*, void*);
extern "C" void func_00294B80(void*, void*);
extern "C" void func_002AD630(void*, void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_002950F0[];
extern "C" const uint8_t global_00294FF0[];
extern "C" const uint8_t global_00294FB0[];

extern "C" int32_t func_00295CC0(uint8_t* object)
{
    func_0026DAA0(
        *reinterpret_cast<uint32_t*>(object + 0x10),
        *reinterpret_cast<uint32_t*>(object + 0x04),
        *reinterpret_cast<uint32_t*>(object + 0x08),
        *reinterpret_cast<uint32_t*>(object + 0x0C));
    void* resource = func_0013F470();

    *reinterpret_cast<uint32_t*>(object + 0x14) =
        *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(resource) + 0x27A);
    const uint32_t transform_key = func_0016F130();

    void* transform = func_00137D70(transform_key);
    func_00149DF0(6.0f, object + 0x20, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(transform)), 0);
    func_00148560(*reinterpret_cast<uint32_t*>(object + 0x24));
    func_00148620(*reinterpret_cast<uint32_t*>(object + 0x24));
    func_0030BA40(*reinterpret_cast<uint32_t*>(object + 0x28), 0x4005);
    func_0030E7E0(object + 0x34,
                  *reinterpret_cast<uint32_t*>(object + 0xDC),
                  *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(resource) + 0x13),
                  reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(object + 0x08) + 0x30));
    func_0030E5D0(object + 0x34, object + 0xA4);
    func_00294B80(object, resource);
    func_002AD630(object + 0x140, static_cast<uint8_t*>(resource) + 0xF0);
    func_0013F5A0(global_002950F0);
    func_0013F590(global_00294FF0);
    func_0013F570(global_00294FB0);
    return 1;
}
