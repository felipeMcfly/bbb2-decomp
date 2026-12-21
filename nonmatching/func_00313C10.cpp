#include "ee_integer_types.hpp"

extern "C" {
void* func_0012C720(const void* address);
void* func_0012B830(void);
void func_001265F0(void* first, void* second, const void* message, void* record);
void* func_00313CA0(void);
}

extern "C" void* func_00313C10(void* original, uint8_t* record)
{
    if ((record[0x1C] & 4u) == 0u) {
        return func_00313CA0();
    }

    const uint32_t address = *reinterpret_cast<uint32_t*>(record + 4) +
                             static_cast<uint32_t>(record[0x1F]) * 0x10u;
    void* first = func_0012C720(reinterpret_cast<const void*>(address));
    void* second = func_0012B830();
    func_001265F0(second, first, reinterpret_cast<const void*>(0x00313CA0u), record);
    return original;
}
