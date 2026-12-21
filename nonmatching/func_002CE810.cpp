#include "ee_integer_types.hpp"

extern "C" void func_0013F470(void* object);
extern "C" int32_t func_002460A0(void);
extern "C" void func_0024B870(void);
extern "C" void func_0013F5A0(void (*callback)(void));
extern "C" uint32_t func_002915F0(float scale, uint32_t size,
                                    void* destination, uint32_t old_handle,
                                    uint32_t capacity);
extern "C" int32_t func_00245A10(uint32_t handle);
extern "C" int32_t func_002459A0(uint32_t handle);
extern "C" void func_0013F530(void);
extern "C" void func_002CE920(void);
extern "C" void func_002CE7A0(void);

extern "C" int32_t func_002CE810(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0013F470(object);

    if (func_002460A0() != 0 && (bytes[0x32] & 1u) == 0)
    {
        bytes[0x32] = static_cast<uint8_t>((bytes[0x32] & 0xFEu) | 1u);
        func_0024B870();
        func_0013F5A0(func_002CE920);
        return 1;
    }

    bytes[0x32] = static_cast<uint8_t>(bytes[0x32] & 0xFEu);
    if (bytes[0x31] != 0)
    {
        uint32_t* handle = reinterpret_cast<uint32_t*>(bytes + 0x2C);
        *handle = func_002915F0(150.0f, 0x37C, bytes + 0x10, *handle, 0x80);
        bytes[0x31] = 0;
    }

    const uint32_t resource = *reinterpret_cast<uint32_t*>(bytes + 0x28);
    if (func_00245A10(resource) == 0)
    {
        func_0024B870();
        func_0013F530();
    }
    else if (func_002459A0(resource) != 0)
    {
        func_0024B870();
        func_0013F5A0(func_002CE7A0);
    }

    return 0;
}
