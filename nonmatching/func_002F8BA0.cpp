#include "ee_integer_types.hpp"

extern "C" void* func_002DBBF0(void);
extern "C" void func_002DBA20(uint8_t* base, int32_t byte_offset,
                                uint8_t value);

extern "C" void func_002F8BA0(uint32_t unused_param_1,
                                uint32_t unused_param_2,
                                int32_t* values)
{
    (void)unused_param_1;
    (void)unused_param_2;
    if (values[0] != -1) {
        func_002DBA20(static_cast<uint8_t*>(func_002DBBF0()), values[0],
                      static_cast<uint8_t>(values[1]));
    }
}
