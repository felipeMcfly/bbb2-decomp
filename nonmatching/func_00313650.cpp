#include "ee_integer_types.hpp"

extern "C" uint32_t func_00139850(void* source, int32_t mode);
extern "C" void func_003136D0(void* destination, uint32_t value_1,
                               uint32_t value_2, uint32_t value_3);

extern "C" void func_00313650(void* destination, void* source,
                               uint32_t value)
{
    uint8_t* bytes;

    if (source == 0)
    {
        bytes = static_cast<uint8_t*>(destination);
        *reinterpret_cast<uint32_t*>(bytes + 0x08) = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0x0C) = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0x14) = 0;
        return;
    }

    const uint32_t table = func_00139850(source, 0);
    const uint32_t descriptors = func_00139850(source, 1);
    func_003136D0(destination, table, descriptors, value);
}