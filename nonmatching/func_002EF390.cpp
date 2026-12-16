#include "ee_integer_types.hpp"

extern "C" void func_0029B260(void* object);

extern "C" void func_002EF390(uint32_t unused_00, uint32_t unused_04,
                               uint8_t* object)
{
    if (*reinterpret_cast<uint32_t*>(object + 0x38) != 0) {
        func_0029B260(object);
    }
}
