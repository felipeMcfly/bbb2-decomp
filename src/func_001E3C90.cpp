#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0027DB90(uint32_t);
extern "C" void func_0027C1F0(uint32_t);

extern "C" void func_001E3C90(uint8_t* object)
{
    func_0027DB90(bleach::pc::ee_address(object + 0x10));
    func_0027DB90(bleach::pc::ee_address(object + 0x90));
    func_0027C1F0(bleach::pc::ee_address(object + 0x110));
    **reinterpret_cast<uint32_t**>(object + 0x08) = 0;
}
