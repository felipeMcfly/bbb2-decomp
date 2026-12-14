// Provisional reconstruction from the exported INS listing. The extent includes
// the delay slot at 0x002765B4 and remains unvalidated.
#include "ee_integer_types.hpp"

template <typename T>
static volatile T& object_field(uint8_t* object, uint32_t offset)
{
    return *reinterpret_cast<volatile T*>(object + offset);
}

extern "C" int32_t func_0025B130(uint8_t*);
extern "C" int32_t func_0025AD70(uint8_t*);

extern "C" int32_t func_00276360(uint8_t* object, int32_t param_2, int32_t param_3)
{
    object_field<uint8_t>(object, 0x48e) &= 0xf8;
    object_field<uint8_t>(object, 0x48e) &= 0xf7;
    object_field<uint8_t>(object, 0x48e) &= 0xef;

    if ((object_field<uint8_t>(object, 0x48f) & 0x20) != 0 ||
        (object_field<uint8_t>(object, 0x492) & 0x02) != 0)
        return 0;
    if ((object_field<uint16_t>(object, 0x4c) & 0x40) != 0)
        return 0;
    if ((object_field<uint8_t>(object, 0x49c) & 0x80) == 0)
        return 0;
    if (func_0025B130(object) != 0)
        return 0;
    if ((object_field<uint8_t>(object, 0x4bf) & 0x40) != 0 ||
        (object_field<uint8_t>(object, 0x496) & 0x02) != 0)
        return 0;
    if ((object_field<uint8_t>(object, 0x48c) & 1) != 0 &&
        (object_field<uint8_t>(object, 0x49d) & 0x40) != 0)
        return 0;

    if (object_field<uint8_t>(object, 0x280) == 0 &&
        (((object_field<uint8_t>(object, 0x8ed) & 0x7f) >> 4) == 0) &&
        (object_field<uint8_t>(object, 0x49e) & 2) == 0 &&
        func_0025AD70(object) < 300)
        return 0;

    if (object_field<uint8_t>(object, 0x280) == 0)
    {
        if (param_2 != 0)
            return 1;
        if (param_3 == 0 || object_field<int16_t>(object, 0x278) != -0xffe)
            return 0;
        return 1;
    }

    if (param_2 != 0)
        return 1;
    if ((object_field<uint8_t>(object, 0x8ee) & 0x08) == 0)
        return 0;

    object_field<uint8_t>(object, 0x8ee) &= 0xf7;
    object_field<uint32_t>(object, 0x8ec) =
        (object_field<uint32_t>(object, 0x8ec) & 0xfffc7fff) |
        (((object_field<uint8_t>(object, 0x8ed) & 0x70) >> 4) << 15);
    object_field<uint8_t>(object, 0x8ed) &= 0x8f;
    return 1;
}
