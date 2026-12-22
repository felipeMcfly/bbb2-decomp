#include "pc_runtime_memory.hpp"

extern "C" void func_0013F5A0(uint32_t value)
{
    using bleach::pc::ee_data_pointer;
    const auto link = *ee_data_pointer<ee_address_t>(0x00340828u);
    *ee_data_pointer<uint32_t>(link + 0x08u) = value;
}
