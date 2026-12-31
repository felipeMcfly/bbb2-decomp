#include "pc_runtime_memory.hpp"

extern "C" void func_00145E50(uint32_t source, void* result);

extern "C" float func_0025B9F0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    float result[4];
    const auto address = *reinterpret_cast<const ee_address_t*>(bytes + 0x290);
    func_00145E50(address, result);
    return -result[1];
}
