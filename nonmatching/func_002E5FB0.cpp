#include "ee_integer_types.hpp"

extern "C" uint8_t global_002E61D0[];
extern "C" void* func_0013F9F0(const void* resource, uint32_t size, uint32_t alignment,
                                uint32_t type, uint32_t flags, uint32_t owner);
extern "C" void func_002E7FD0(void* record);
extern "C" void func_002E7E90(void* record, uint32_t value, uint32_t flags);
extern "C" uint32_t func_002EA6F0(uint32_t mode);
extern "C" uint32_t func_00137D70(uint32_t handle);
extern "C" uint32_t func_0030A940(uint32_t resource, uint32_t type, uint32_t flags);
extern "C" uint32_t func_002E7AE0(uint32_t mode);

extern "C" void* func_002E5FB0(void)
{
    uint8_t* const object = static_cast<uint8_t*>(func_0013F9F0(
        global_002E61D0, 0x84u, 0x10u, 0u, 0u, 0u));
    if (object == 0) return 0;
    *reinterpret_cast<uint32_t*>(object + 0x4C) = 0x3F800000u;
    *reinterpret_cast<uint32_t*>(object + 0x50) = 0x3F800000u;
    object[0x7A] = 0;
    *reinterpret_cast<uint32_t*>(object + 0x58) = 0;
    *reinterpret_cast<uint32_t*>(object + 0x5C) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x60) = 0;
    object[0x7C] = 0x80;
    object[0x7D] = 0x80;
    object[0x7E] = 0x80;
    func_002E7FD0(object + 0x48);
    func_002E7E90(object + 0x48, 0x80u, 0u);
    *reinterpret_cast<int16_t*>(object + 0x6A) = -100;
    uint32_t handle = func_002EA6F0(1u);
    uint32_t resource = func_00137D70(handle);
    *reinterpret_cast<uint32_t*>(object + 0x00) = func_0030A940(resource, 0u, 0x3Fu);
    *reinterpret_cast<uint32_t*>(object + 0x04) = 0x3F800000u;
    *reinterpret_cast<uint32_t*>(object + 0x14) = func_002E7AE0(0xCu);
    handle = func_002EA6F0(1u);
    resource = func_00137D70(handle);
    *reinterpret_cast<uint32_t*>(object + 0x18) = func_0030A940(resource, 2u, 0x3Fu);
    *reinterpret_cast<uint32_t*>(object + 0x1C) = 0x3F800000u;
    *reinterpret_cast<uint16_t*>(object + 0x20) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x22) = 0;
    *reinterpret_cast<uint32_t*>(object + 0x2C) = func_002E7AE0(0xDu);
    return object;
}
