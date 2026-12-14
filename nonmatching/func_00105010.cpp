#include "ee_leaf_types.hpp"

extern "C" void func_00105010(IpuCommandCache* context, uint32_t command)
{
    BLEACH_IPU_COMMAND_REGISTER = command;
    const uint32_t table_index = command >> 28;
    context->cached_command_value = BLEACH_IPU_COMMAND_TABLE[table_index];
}
