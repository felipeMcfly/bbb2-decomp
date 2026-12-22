#include "ee_integer_types.hpp"

extern "C" uint32_t func_00109CE0(uint32_t bytes);

extern "C" uint32_t func_0011D408(int32_t* result, uint32_t bytes)
{
    *reinterpret_cast<uint32_t*>(0x0038B09Cu) = 0;
    uint32_t address = func_00109CE0(bytes);
    if (address == 0xFFFFFFFFu &&
        *reinterpret_cast<uint32_t*>(0x0038B09Cu) != 0) {
        *result = static_cast<int32_t>(
            *reinterpret_cast<uint32_t*>(0x0038B09Cu));
    }
    return address;
}
