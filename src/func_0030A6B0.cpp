#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_00139850(void* resource, uint32_t index);
extern "C" void func_0030A670(uint32_t* destination, uint8_t* first,
                               uint32_t second, uint32_t size);

extern "C" void func_0030A6B0(uint32_t* destination, void* resource, uint32_t size)
{
    uint8_t* const first = reinterpret_cast<uint8_t*>(func_00139850(resource, 0u));
    uint8_t* const second = reinterpret_cast<uint8_t*>(func_00139850(resource, 1u));
    func_0030A670(destination, first, bleach::pc::ee_address(second), size);
}