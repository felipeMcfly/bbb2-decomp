#include "ee_integer_types.hpp"

extern "C" void* func_0016EE70(void);
extern "C" void* func_00137D70(void* value);
extern "C" void* func_0027D5B0(void);
extern "C" void func_0027DDD0(void* object, void* first, void* second,
                               uint32_t fourth, void* saved_object);
extern "C" void* func_0030E8B0(void);
extern "C" void func_0030E7E0(void* object, void* source, uint16_t value,
                               void* extra);
extern "C" void func_0030E5D0(void* object, void* destination);
extern "C" void* func_00125CB0(uint32_t size);
extern "C" void func_0011BEF8(void* destination, const void* source,
                               uint32_t size);
extern "C" void func_0030DFB0(void* object, uint32_t first, uint32_t second,
                               uint32_t fourth, uint32_t fifth);
extern "C" void func_0013F5A0(const void* name);
extern "C" void func_0013F5B0(const void* name, uint32_t value);
extern "C" void func_0013F590(const void* name);
extern "C" void func_0013F570(const void* name);
extern "C" const uint8_t global_00330240[];
extern "C" const uint8_t global_00291BF0[];
extern "C" const uint8_t global_00291B80[];
extern "C" const uint8_t global_00291B70[];
extern "C" const uint8_t global_00291B30[];

extern "C" int32_t func_00291CC0(void* object)
{
    void* first = func_00137D70(func_0016EE70());
    void* second = func_0027D5B0();
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DDD0(bytes + 0x50, first, second, 0, object);
    void* resource = func_0030E8B0();
    func_0030E7E0(bytes + 0xD4, resource,
                  *reinterpret_cast<uint16_t*>(bytes + 0x48), bytes + 0x30);
    func_0030E5D0(bytes + 0xD4, bytes + 0x144);
    void* allocation = func_00125CB0(0x30);
    *reinterpret_cast<void**>(bytes + 0x14C) = allocation;
    func_0011BEF8(allocation, global_00330240, 0x30);
    *reinterpret_cast<void**>(bytes + 0xE8) = allocation;
    bytes[0xDE] = 1;
    func_0030DFB0(bytes + 0xD4, *reinterpret_cast<uint32_t*>(bytes + 0x40),
                  *reinterpret_cast<uint32_t*>(bytes + 0x44), 1,
                  *reinterpret_cast<uint32_t*>(bytes + 0x4C));
    func_0013F5A0(global_00291BF0);
    func_0013F5B0(global_00291B80, 0x450);
    func_0013F590(global_00291B70);
    func_0013F570(global_00291B30);
    return 1;
}
