#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

struct GameLeafBufferPair304CF0
{
    uint8_t unknown_00_0B[0x0C];
    uint32_t buffer_0C;
    uint32_t buffer_10;
};

extern "C" uint32_t func_00125B50(uint32_t value);
extern "C" void* func_00125CB0(uint32_t size);

extern "C" void func_00304CF0(GameLeafBufferPair304CF0* object)
{
    if (object->buffer_0C != 0u)
        object->buffer_0C = func_00125B50(object->buffer_0C);
    if (object->buffer_10 != 0u)
        object->buffer_10 = func_00125B50(object->buffer_10);
    object->buffer_0C = bleach::pc::ee_address(func_00125CB0(0x40u));
    object->buffer_10 = bleach::pc::ee_address(func_00125CB0(0x40u));
}