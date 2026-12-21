#include "ee_integer_types.hpp"

extern "C" void* func_002CBD50(void);
extern "C" void* func_002CBC90(void* item);
extern "C" void func_00257E10(void* item);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002323D0(void* owner)
{
    uint8_t* const owner_bytes = static_cast<uint8_t*>(owner);
    void* item = func_002CBD50();
    while (item != 0)
    {
        uint8_t* const item_bytes = static_cast<uint8_t*>(item);
        void* const owner_item = *reinterpret_cast<void**>(owner_bytes);
        if (owner_item != 0 && static_cast<uint8_t*>(owner_item)[0x12] != item_bytes[0x12])
            func_00257E10(item);
        item = func_002CBC90(item);
    }
    func_0013F530();
    return 0;
}
