#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void* func_0013F9F0(const void* name, uint32_t size,
                                uint32_t pool, uint32_t type,
                                uint32_t argument, uint32_t alignment);
#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
#endif
extern "C" int32_t func_00161A00(uint32_t first, uint32_t second);
extern "C" const uint8_t global_002D67D0[];

extern "C" void func_002D6940(void* object, uint32_t value_00,
                                uint32_t value_30)
{
    uint8_t* record = static_cast<uint8_t*>(
        func_0013F9F0(global_002D67D0, 0x38u, 0x410u, 0x302u, 2u, 6u));
    if (record != 0) {
        func_0011C0B0(object, 0, 0x20u);
        *reinterpret_cast<uint32_t*>(record + 0x08) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object));
        *reinterpret_cast<uint32_t*>(record + 0x00) = value_00;
        *reinterpret_cast<uint32_t*>(record + 0x30) = value_30;
        *reinterpret_cast<uint32_t*>(record + 0x04) = func_00161A00(0u, 1u);
        *reinterpret_cast<uint16_t*>(record + 0x34) = 0;
        record[0x36] = 1;
    }
}
