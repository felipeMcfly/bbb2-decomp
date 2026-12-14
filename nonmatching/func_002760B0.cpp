// Provisional reconstruction from the exported INS listing. The extent includes
// the delay slot at 0x00276350 and remains unvalidated.
#include "ee_integer_types.hpp"

template <typename T>
static volatile T& object_field(uint8_t* object, uint32_t offset)
{
    return *reinterpret_cast<volatile T*>(object + offset);
}

extern "C" int32_t func_0025B130(uint8_t*);
extern "C" int32_t func_002453A0(void);
extern "C" uint32_t func_002C6820(uint16_t);
extern "C" uint32_t func_002C67B0(uint16_t);

extern "C" bool func_002760B0(uint8_t* object)
{
    uint8_t flags = object_field<uint8_t>(object, 0x48d);
    uint32_t mode = (flags & 0x1f) >> 2;
    if (mode == 0)
    {
        object_field<uint8_t>(object, 0x48d) &= 0xe3;
        object_field<uint8_t>(object, 0x48d) &= 0xdf;
        object_field<uint8_t>(object, 0x48d) &= 0xbf;
    }

    if ((object_field<uint8_t>(object, 0x48f) & 0x20) != 0 ||
        (object_field<uint8_t>(object, 0x492) & 0x02) != 0)
        return false;
    if (func_0025B130(object) != 0)
        return false;
    if ((object_field<uint8_t>(object, 0x49c) & 0x10) != 0)
    {
        if (func_002453A0() != 0)
            return false;
    }
    else
        return false;

    if ((object_field<uint8_t>(object, 0x4bf) & 0x40) != 0 ||
        (object_field<uint8_t>(object, 0x496) & 0x02) != 0)
        return false;

    if (object_field<uint8_t>(object, 0x280) != 0)
        return (object_field<uint8_t>(object, 0x8ee) & 0x40) != 0;

    uint16_t id = object_field<uint16_t>(object, 0x0e);
    if ((func_002C6820(id) & 0x400) != 0)
        object_field<uint8_t>(object, 0x48d) =
            (object_field<uint8_t>(object, 0x48d) & 0xdf) | 0x20;
    if ((func_002C67B0(id) & 0x40) != 0)
        object_field<uint8_t>(object, 0x48d) =
            (object_field<uint8_t>(object, 0x48d) & 0xbf) | 0x40;

    flags = object_field<uint8_t>(object, 0x48d);
    mode = (flags & 0x1f) >> 2;
    if (mode < 3)
    {
        uint32_t active = (flags & 0x3f) >> 5;
        if (active != 0 && (flags & 0x40) != 0)
        {
            object_field<uint8_t>(object, 0x48d) &= 0xe3;
            object_field<uint8_t>(object, 0x48d) &= 0xdf;
            object_field<uint8_t>(object, 0x48d) &= 0xbf;
            return true;
        }
        if (active != 0 || (flags & 0x40) != 0)
            object_field<uint8_t>(object, 0x48d) =
                (object_field<uint8_t>(object, 0x48d) & 0xe3) |
                (((mode + 1) & 7) << 2);
    }
    else
    {
        if ((flags & 0x60) == 0)
            object_field<uint8_t>(object, 0x48d) &= 0xe3;
    }
    return false;
}
