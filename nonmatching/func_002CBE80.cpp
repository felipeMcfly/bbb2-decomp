#include "ee_integer_types.hpp"

extern "C" void* func_0024C610(void);

extern "C" uint32_t func_002CBE80(uint32_t object_id)
{
    const uint8_t* const table = static_cast<const uint8_t*>(func_0024C610());
    uint32_t index = 0;
    if (table != 0 && object_id != 0) {
        const uint32_t* const entries = reinterpret_cast<const uint32_t*>(table + 0x2FC);
        do {
            if (entries[index * 2] == object_id) {
                return 1;
            }
            ++index;
        } while (index < 4);
    }
    return 0;
}
