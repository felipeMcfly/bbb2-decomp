#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_001A0C70(void)
{
    return *bleach::pc::ee_data_pointer<int32_t>(0x00388154u);
}
