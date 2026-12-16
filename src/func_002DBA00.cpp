#include "ee_integer_types.hpp"

extern "C" void func_002DBA00(float value, void* object)
{
    *reinterpret_cast<float*>(static_cast<uint8_t*>(object) + 0x54) = value;
}
