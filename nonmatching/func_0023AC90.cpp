#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" int32_t func_0023AB90(void*);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);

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
            bleach::pc::ee_data_pointer<GameLeafRecord23AC90>(func_0013F9F0(
                0x0023AB90u, 0x58, 0xF00,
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
