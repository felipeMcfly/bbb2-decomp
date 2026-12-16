#include "ee_integer_types.hpp"

extern "C" void func_00123F20(void* destination, void* source, uint32_t value);

extern "C" void func_002B8CA0(void* object, uint32_t value)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    void* field = reinterpret_cast<void*>(bytes + 0xA90);
    func_00123F20(field, field, value);
    uint16_t* counter = reinterpret_cast<uint16_t*>(bytes + 0xAA0);
    *counter = static_cast<uint16_t>(*counter + 1);
}
