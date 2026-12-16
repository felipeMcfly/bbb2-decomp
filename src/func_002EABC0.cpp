#include "ee_integer_types.hpp"
extern volatile uint32_t global_00340A2C;
extern "C" uint32_t func_002EABC0(const uint32_t* value) { return value != 0 ? *value : global_00340A2C; }
