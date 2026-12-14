// Provisional reconstruction from the exported INS listing. The extent includes
// the delay slot at 0x002736F0 and remains unvalidated.
#include "ee_integer_types.hpp"

template <typename T>
static volatile T& object_field(uint8_t* object, uint32_t offset)
{
    return *reinterpret_cast<volatile T*>(object + offset);
}

extern "C" int32_t func_002600F0(uint8_t*, uint32_t);
extern "C" int32_t func_00276870(uint8_t*);
extern "C" int32_t func_002765C0(uint8_t*);
extern "C" int32_t func_0025EE20(uint8_t*);
extern "C" void func_0025EE30(uint8_t*, uint32_t);
extern "C" int32_t func_00279210(uint8_t*, uint32_t*, uint32_t*);

extern "C" int32_t func_00273480(uint8_t* object)
{
    uint32_t result;
    uint32_t first[4] = {0, 0, 0, 0};
    uint32_t second[4] = {0, 0, 0, 0};
    uint8_t flags = object_field<uint8_t>(object, 0x48c);

    if ((object_field<uint8_t>(object, 0x487) & 0x40) != 0 ||
        (object_field<uint8_t>(object, 0x495) & 0x80) != 0)
        result = 0;
    else
        result = (flags & 2) >> 1;
    if (result != 0)
        return func_002600F0(object, 9);

    int32_t status = func_00276870(object);
    if (status != 0)
        return func_002600F0(object, 0x14);
    status = func_002765C0(object);
    if (status != 0)
        return func_002600F0(object, 0x19);

    int8_t state = static_cast<int8_t>(object_field<uint8_t>(object, 0x27e));
    if (state != 0 && state != 1)
        return 0;
    if (state == 0)
    {
        if ((object_field<uint8_t>(object, 0x8ea) & 8) != 0)
            object_field<uint8_t>(object, 0x8ec) =
                (object_field<uint8_t>(object, 0x8ec) & 0x3f) | 0x40;
        object_field<uint8_t>(object, 0x8e8) =
            (object_field<uint8_t>(object, 0x8e8) & 0xef) | 0x10;
        object_field<uint8_t>(object, 0x48c) &= 0xf7;
        object_field<uint8_t>(object, 0x495) &= 0xbf;
        object_field<uint8_t>(object, 0x484) =
            (object_field<uint8_t>(object, 0x484) & 0xef) | 0x10;
        // The event transition is part of the source listing; its explicit
        // destination declaration is below with the other call sites.
        func_0025EE30(object, 8);
        object_field<uint8_t>(object, 0x27e)++;
    }

    status = func_0025EE20(object);
    if (status != 0)
    {
        if ((object_field<uint8_t>(object, 0x8ec) >> 6) != 0)
            object_field<uint8_t>(object, 0x8ea) =
                (object_field<uint8_t>(object, 0x8ea) & 0xfb) | 4;
        status = func_00279210(object, first, second);
        if (status == 2 || status == 1 || status == 0)
        {
            if ((object_field<uint8_t>(object, 0x496) & 0x02) == 0)
                return func_002600F0(object, 6);
            if (object_field<float>(object, 0xf4) -
                object_field<float>(object, 400) >= 0.8f)
                return func_002600F0(object, 0x23);
            object_field<uint8_t>(object, 0x496) &= 0xfd;
            return func_002600F0(object, 6);
        }
    }
    return 0;
}
