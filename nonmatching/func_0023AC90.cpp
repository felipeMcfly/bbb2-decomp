#include "ee_integer_types.hpp"

extern "C" int32_t func_0023AB90(void*);
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);

struct GameLeafRecord23AC90
{
    void* pointer_00;
    uint32_t value_04;
    uint32_t value_08;
};

extern "C" void func_0023AC90(void* pointer, uint32_t flags,
                                uint32_t value)
{
    if ((flags & 0xFu) != 0)
    {
        GameLeafRecord23AC90* record =
            static_cast<GameLeafRecord23AC90*>(func_0013F9F0(
                reinterpret_cast<const void*>(&func_0023AB90), 0x58, 0xF00,
                0, 0, 6));
        if (record != 0)
        {
            record->pointer_00 = pointer;
            *static_cast<uint32_t*>(record->pointer_00) = 0;
            record->value_04 = flags;
            record->value_08 = value;
        }
    }
}
