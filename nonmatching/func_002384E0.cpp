#include "ee_vu0_types.hpp"

extern "C" volatile uint32_t global_00340920;
extern "C" void func_00124C38(void* destination, const void* source);
extern "C" void func_001460C0(uint32_t object);

extern "C" void func_002384E0(uint32_t key,
                               const sceVu0FVECTOR* vector)
{
    uint8_t* record = 0;
    if (global_00340920 != 0)
    {
        uint8_t* node = *reinterpret_cast<uint8_t**>(
            reinterpret_cast<uint8_t*>(
                static_cast<uintptr_t>(global_00340920)) + 4);
        while (node != 0)
        {
            if (*reinterpret_cast<uint32_t*>(node + 8) == key)
            {
                record = node;
                break;
            }
            node = *reinterpret_cast<uint8_t**>(node + 4);
        }
    }

    if (record != 0)
    {
        uint8_t* const destination = record + 0x40;
        uint32_t component;
        for (component = 0; component < 4; ++component)
        {
            reinterpret_cast<uint32_t*>(destination)[component] =
                reinterpret_cast<const uint32_t*>(vector)[component];
        }
        const uint32_t object = *reinterpret_cast<uint32_t*>(record + 0x14);
        func_00124C38(reinterpret_cast<void*>(
                          static_cast<uintptr_t>(object + 0x10)),
                      destination);
        func_001460C0(object);
    }
}
