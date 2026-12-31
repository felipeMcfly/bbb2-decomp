#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_00124C38(void* destination, const void* source);
extern "C" void func_001460C0(void*);

extern "C" void func_002384E0(uint32_t key,
                               const sceVu0FVECTOR* vector)
{
    using bleach::pc::ee_data_pointer;
    uint8_t* record = nullptr;
    const auto head = *ee_data_pointer<ee_address_t>(0x00340920u);
    if (head != 0)
    {
        auto address = *ee_data_pointer<ee_address_t>(head + 4u);
        while (address != 0)
        {
            if (*ee_data_pointer<uint32_t>(address + 8u) == key)
            {
                record = ee_data_pointer<uint8_t>(address);
                break;
            }
            address = *ee_data_pointer<ee_address_t>(address + 4u);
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
        func_001460C0(reinterpret_cast<void*>(object));
    }
}
