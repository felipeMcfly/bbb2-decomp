// Provisional reconstruction from the exported INS listing. The extent includes
// the delay slot at 0x00271D78 and remains unvalidated.
#include "ee_integer_types.hpp"

template <typename T>
static volatile T& object_field(uint8_t* object, uint32_t offset)
{
    return *reinterpret_cast<volatile T*>(object + offset);
}

extern "C" int32_t func_002597E0(uint8_t*);
extern "C" int32_t func_002600F0(uint8_t*, uint32_t);
extern "C" void func_0025EE30(uint8_t*, uint32_t);
extern "C" int32_t func_00274630(uint8_t*, uint8_t);
extern "C" int32_t func_002778D0(uint8_t*);
extern "C" uint32_t func_002771D0(uint8_t*, uint16_t);
extern "C" int32_t func_00279210(uint8_t*, uint32_t*, uint32_t*);
extern "C" int32_t func_0025EE20(uint8_t*);

extern "C" int32_t func_00271AD0(uint8_t* object, uint32_t event,
                                  int8_t param_3, uint32_t param_4)
{
    uint8_t* attached = 0;
    if ((object_field<uint16_t>(object, 0x27a) & 0xf000) != 0)
        return 0;

    param_4 &= 0xff;
    if (static_cast<int8_t>(object_field<uint8_t>(object, 0x27e)) == param_4)
        object_field<uint32_t>(object, 0xa4c) = 0;

    int32_t status = func_002597E0(object);
    if (status != 0)
        return func_002600F0(object, 0x1a);

    int32_t state = static_cast<int8_t>(object_field<uint8_t>(object, 0x27e));
    if (state - static_cast<int32_t>(param_4) != 1)
    {
        if (state != static_cast<int32_t>(param_4))
            goto set_flags;
        func_0025EE30(object, event);
        object_field<uint8_t>(object, 0x8ef) &= 0xf3;
        object_field<uint8_t>(object, 0x48c) &= 0xfe;
        object_field<uint8_t>(object, 0x484) =
            (object_field<uint8_t>(object, 0x484) & 0xef) | 0x10;
        object_field<uint32_t>(object, 0xa48) = 0;
        object_field<uint8_t>(object, 0x27e)++;
    }

    if ((object_field<uint8_t>(object, 0x487) & 0x40) != 0 ||
        (object_field<uint8_t>(object, 0x495) & 0x80) != 0)
        return func_002600F0(object, 9);

    if (param_3 == 0)
    {
        status = func_00274630(
            object, static_cast<uint8_t>(object_field<uint32_t>(object, 0xa4c)));
        if (status != 0)
            return status;
    }

    object_field<int32_t>(object, 0xa4c)++;
    attached = reinterpret_cast<uint8_t*>(object_field<uint32_t>(object, 0x294));
    if (object_field<uint8_t>(attached, 0xa6) == 0)
    {
        if (param_3 == 0)
        {
            if (func_002778D0(object) != 0)
                object_field<uint32_t>(object, 0xa48) = 1;
            uint32_t result = func_002771D0(object, 1);
            if (result != 0)
                return func_002600F0(object, result & 0xffff);
        }
    }
    else if (object_field<uint32_t>(object, 0xa48) != 0)
    {
        uint32_t first[4] = {0, 0, 0, 0};
        uint32_t second[4] = {0, 0, 0, 0};
        status = func_00279210(object, first, second);
        if (status == 2 || status == 1 || status == 0)
            return func_002600F0(object, 6);
    }

    status = func_0025EE20(object);
    if (status != 0)
        return func_002600F0(object, 1);

set_flags:
    object_field<uint8_t>(object, 0x4ba) =
        (object_field<uint8_t>(object, 0x4ba) & 0xfe) | 1;
    object_field<uint8_t>(object, 0x4bf) =
        (object_field<uint8_t>(object, 0x4bf) & 0x7f) | 0x80;
    return 0;
}
