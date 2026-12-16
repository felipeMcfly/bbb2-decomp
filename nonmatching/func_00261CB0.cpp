#include "ee_leaf_types.hpp"

extern "C" void* func_00255F10(const EeVector128* input, void* owner);

extern "C" void func_00261CB0(const EeVector128* input)
{
    uint8_t* object = static_cast<uint8_t*>(
        func_00255F10(input, reinterpret_cast<void*>(0xA80u)));
    if (object != 0)
        object[0x49D] = static_cast<uint8_t>((object[0x49D] & 0x7Fu) | 0x80u);
}