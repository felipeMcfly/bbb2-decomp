#include "ee_integer_types.hpp"

extern "C" void func_0030AAF0(uint32_t object, float value);
extern "C" void func_0030AB40(uint32_t object, float* value_out,
                                float* auxiliary_out);

extern "C" void func_002E6F50(uint8_t* object, int32_t mode, float value)
{
    *reinterpret_cast<float*>(object + 0x3C) = value;
    *reinterpret_cast<uint16_t*>(object + 0x40) =
        static_cast<uint16_t>(mode);
    *reinterpret_cast<uint16_t*>(object + 0x42) =
        static_cast<uint16_t>(mode);
    if (mode == 0)
    {
        func_0030AAF0(*reinterpret_cast<uint32_t*>(object), value);
    }
    else
    {
        float value_out;
        float auxiliary_out;
        func_0030AB40(*reinterpret_cast<uint32_t*>(object), &value_out,
                      &auxiliary_out);
        *reinterpret_cast<float*>(object + 0x38) = value_out;
    }
}
