// Provisional reconstruction from the exported INS listing. The extent includes
// the delay slot at 0x001F4178 and remains unvalidated.
#include "ee_integer_types.hpp"

template <typename T>
static volatile T& object_field(uint8_t* object, uint32_t offset)
{
    return *reinterpret_cast<volatile T*>(object + offset);
}

extern "C" int32_t func_0025EE20(uint8_t*);
extern "C" void func_0025EE30(uint8_t*, uint32_t);
extern "C" void func_00123FF0(uint32_t, uint8_t*, uint8_t*);
extern "C" uint32_t* func_00149BF0(uint8_t*, int32_t, int32_t);
extern "C" void func_00124C38(uint32_t*, uint32_t*);
extern "C" void func_00210900(uint32_t*, uint32_t, uint32_t, uint8_t, uint8_t*, uint32_t);
extern "C" void func_00123F20(uint8_t*, uint8_t*, uint8_t*);
extern "C" int32_t func_00277AC0(uint8_t*);
extern "C" int32_t func_002600F0(uint8_t*, uint32_t);
extern "C" void func_00278900(uint8_t*, uint8_t*);
extern "C" uint32_t func_002771D0(uint8_t*, uint32_t);
extern "C" uint32_t func_00278670(uint32_t, uint32_t, uint8_t*, uint32_t);
extern "C" void func_002789A0(uint32_t, uint8_t*);
extern "C" void func_0025A2A0(uint8_t*, uint32_t);

extern "C" int32_t func_001F3EF0(uint8_t* object)
{
    uint32_t result = 0;
    int8_t state = static_cast<int8_t>(object_field<uint8_t>(object, 0x27e));
    if (state != 0 && state != 1 && state != 2)
        goto finish;
    if (state == 2)
        goto update_state;
    if (state == 0)
    {
        object_field<uint8_t>(object, 0x48c) =
            (object_field<uint8_t>(object, 0x48c) & 0xfe) | 1;
        func_0025EE30(object, 0x400a);
        func_00123FF0(0x3f800000, object + 0x130, object + 0x110);
        object_field<uint32_t>(object, 0x134) = 0xc0000000;
        object_field<uint8_t>(object, 0x27e)++;
        if (object_field<uint32_t>(object, 0x498) != 0)
            func_0025A2A0(object, 0x11);
    }

    if (func_0025EE20(object) == 0)
    {
        uint8_t* attached = reinterpret_cast<uint8_t*>(
            object_field<uint32_t>(object, 0x294));
        if (static_cast<int8_t>(object_field<uint8_t>(attached, 0xa6)) == 1)
        {
            uint32_t matrix[16];
            uint32_t* source = func_00149BF0(object + 0x28c, 0, 0);
            for (int32_t i = 0; i < 8; ++i)
            {
                matrix[i * 2] = source[i * 2];
                matrix[i * 2 + 1] = source[i * 2 + 1];
            }
            uint32_t* transform = func_00149BF0(object + 0x28c, 0, 2);
            func_00124C38(matrix, transform + 0x0c);
            func_00210900(matrix, object_field<uint32_t>(object, 0x2e0),
                          object_field<uint32_t>(object, 0x498) == 0 ? 0x10 : 0x11,
                          object_field<uint8_t>(object, 0x13), object + 0x580,
                          object_field<uint32_t>(object, 8));
            object_field<uint8_t>(attached, 0xa6) = 0;
        }
        func_00123F20(object + 0xf0, object + 0xf0, object + 0x130);
        object_field<float>(object, 0x134) += 0.15f;
        if (object_field<float>(object, 0x134) > 0.0f &&
            func_00277AC0(object) == 0)
            return func_002600F0(object, 8);
        goto finish;
    }

    func_0025EE30(object, 0xd);
    func_00278900(object, object + 0x130);
    object_field<uint32_t>(object, 0xa48) = 0;
    object_field<uint8_t>(object, 0x27e)++;

update_state:
    func_0025EE20(object);
    object_field<int32_t>(object, 0xa48)++;
    result = 0;
    if (object_field<int32_t>(object, 0xa48) > 3)
    {
        uint32_t animation = object_field<uint16_t>(object, 0x27a) + 9;
        result = func_002771D0(object, animation);
    }
    if (result != 0)
        return func_002600F0(object, result & 0xffff);
    result = func_00278670(0x3f800000, 0x3f800000, object, 1);
    if (result != 0)
        return func_002600F0(object, result & 0xffff);
finish:
    func_002789A0(0x3ec28f5c, object);
    return 0;
}
