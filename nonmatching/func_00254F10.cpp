// Provisional reconstruction from the exported INS listing. The extent includes
// the delay slot at 0x002551B8 and remains unvalidated.
#include "ee_integer_types.hpp"

template <typename T>
static volatile T& object_field(uint8_t* object, uint32_t offset)
{
    return *reinterpret_cast<volatile T*>(object + offset);
}

extern "C" int32_t func_00249AF0(uint32_t, uint8_t);
extern "C" int32_t func_00249BB0(uint32_t, uint8_t);
extern "C" void func_002C3890(uint8_t*);
extern "C" void func_002C38D0(uint8_t*);
extern "C" int32_t func_0025AE90(uint8_t*);
extern "C" int32_t func_00160DC0(uint16_t);
extern "C" int32_t func_002C39A0(uint8_t*);
extern "C" void func_002C3A70(uint8_t*);
extern "C" void func_002C38B0(uint8_t*);
extern "C" void func_002C3A60(uint8_t*);
extern "C" int32_t func_002C39B0(uint8_t*);
extern "C" void func_00249C20(uint32_t, uint8_t);
extern "C" int32_t func_001319B0(void);

extern "C" void func_00254F10(uint8_t* object)
{
    object_field<uint8_t>(object, 0x4c4) &= 0x7f;
    int16_t action = object_field<int16_t>(object, 0x27a);
    if ((action == 8 || action == 4 || action == 3 || action == 2 || action == 1) &&
        (object_field<uint8_t>(object, 0x4c3) & 0x80) != 0)
    {
        object_field<uint8_t>(object, 0x4c4) |= 0x80;
        int32_t result = func_00249AF0(object_field<uint32_t>(object, 8),
                                       object_field<uint8_t>(object, 0x12));
        if (result == 1 || (result == 0 &&
            func_00249BB0(object_field<uint32_t>(object, 8),
                          object_field<uint8_t>(object, 0x12)) > 0))
            object_field<uint8_t>(object, 0x4c5) =
                (object_field<uint8_t>(object, 0x4c5) & 0xfe) | 1;
    }

    func_002C3890(object + 0x344);
    func_002C38D0(object + 0x344);
    int32_t timer = func_0025AE90(object);
    uint8_t status = object_field<uint8_t>(object, 0x48f);
    uint8_t active = object_field<uint8_t>(object, 0x4c3);
    int32_t kind = func_00160DC0(object_field<uint16_t>(object, 0x0c));
    if (kind == 0 && (active & 0x02) == 0 && (status & 0x20) == 0 && timer < 0x33)
    {
        if (func_002C39A0(object + 0x344) != 0)
        {
            func_002C3A70(object + 0x344);
            object_field<uint8_t>(object, 0x4c5) &= 0xfe;
        }
    }
    else
    {
        func_002C38B0(object + 0x344);
        if (func_002C39A0(object + 0x344) == 0)
        {
            func_002C3A60(object + 0x344);
            object_field<uint8_t>(object, 0x4c5) &= 0xfe;
        }
    }

    if ((object_field<uint8_t>(object, 0x4c5) & 1) == 0 &&
        func_002C39B0(object + 0x344) != 0)
    {
        func_00249C20(object_field<uint32_t>(object, 8),
                      object_field<uint8_t>(object, 0x12));
        if (object_field<uint8_t>(object, 0x280) != 0)
        {
            int32_t count = func_00249BB0(object_field<uint32_t>(object, 8),
                                          object_field<uint8_t>(object, 0x12));
            if (count == 0)
                object_field<uint8_t>(object, 0xa45) = 0;
            else if (object_field<uint8_t>(object, 0xa45) == 0)
            {
                object_field<uint8_t>(object, 0xa45) = 1;
                object_field<int16_t>(object, 0xa46) =
                    static_cast<int16_t>(func_001319B0() % 300) + 300;
            }
            else if (object_field<int16_t>(object, 0xa46) != 0)
                object_field<int16_t>(object, 0xa46)--;
        }
    }
    else
        object_field<uint8_t>(object, 0xa45) = 0;
}
