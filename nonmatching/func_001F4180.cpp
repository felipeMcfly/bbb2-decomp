// Provisional reconstruction from the exported INS listing. The extent includes
// the delay slot at 0x001F4408 and remains unvalidated.
#include "ee_integer_types.hpp"

template <typename T>
static volatile T& object_field(uint8_t* object, uint32_t offset)
{
    return *reinterpret_cast<volatile T*>(object + offset);
}

extern "C" int32_t func_00277AC0(uint8_t*);
extern "C" int32_t func_002600F0(uint8_t*, uint32_t);
extern "C" void func_0025EE30(uint8_t*, uint32_t);
extern "C" int32_t func_0025EE20(uint8_t*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(uint8_t*, uint8_t*, uint8_t*);
extern "C" float func_00122B70(uint8_t*);
extern "C" uint32_t* func_00149BF0(uint8_t*, int32_t, int32_t);
extern "C" void func_00124C38(uint32_t*, uint32_t*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0025A2A0(uint8_t*, uint32_t);
extern "C" void func_001F60E0(uint32_t, uint8_t*, uint32_t);
extern "C" void func_002789A0(float, void*);

extern "C" int32_t func_001F4180(uint8_t* object)
{
    uint8_t* attached = 0;
    if (func_00277AC0(object) != 0)
        return func_002600F0(object, 9);

    if (object_field<uint8_t>(object, 0x27e) == 0)
    {
        object_field<uint8_t>(object, 0x48c) &= 0xfe;
        func_0025EE30(object, 0x4009);
        object_field<uint32_t>(object, 0xa48) = 0;
        object_field<uint8_t>(object, 0x27e)++;
        if (object_field<uint32_t>(object, 0x498) != 0)
            func_0025A2A0(object, 0xf);
    }
    else if (object_field<uint8_t>(object, 0x27e) != 1)
    {
        goto finish;
    }

    if (func_0025EE20(object) != 0)
        return func_002600F0(object, 1);

    attached = reinterpret_cast<uint8_t*>(object_field<uint32_t>(object, 0x294));
    if (static_cast<int8_t>(object_field<uint8_t>(attached, 0xa6)) == 1)
    {
        func_00123FF0(0x1.8000000000000p+1f, object + 0x130, object + 0x110);
        object_field<uint32_t>(object, 0xa48) = 0;
        object_field<uint8_t>(attached, 0xa6) = 2;
    }

    if (static_cast<int8_t>(object_field<uint8_t>(attached, 0xa6)) == 2)
    {
        func_00123F20(object + 0xf0, object + 0xf0, object + 0x130);
        object_field<int32_t>(object, 0xa48)++;
        if (object_field<int32_t>(object, 0xa48) == 2)
        {
            if (object_field<uint32_t>(object, 0x498) == 0)
                func_001F60E0(0x3f800000, object, 0xe);
            else
                func_001F60E0(0x3fd5c28f, object, 0xf);
        }

        if (func_00122B70(object + 0x130) > 1.5f)
        {
            uint32_t matrix[16];
            uint32_t* source = func_00149BF0(object + 0x28c, 0, 0);
            for (int32_t i = 0; i < 8; ++i)
            {
                matrix[i * 2] = source[i * 2];
                matrix[i * 2 + 1] = source[i * 2 + 1];
            }
            uint32_t* transform = func_00149BF0(object + 0x28c, 0, 0x14);
            func_00124C38(matrix, transform + 0x0c);
            uint32_t a = func_0016F170(0x2500, 0);
            uint32_t b = func_0016F170(0x2500, 1);
            func_0027EC40(a, b, 4, matrix, 0, 0);
        }
    }

    if (static_cast<int8_t>(object_field<uint8_t>(attached, 0xa6)) == 3)
    {
        func_00123F20(object + 0xf0, object + 0xf0, object + 0x130);
        func_00123FF0(0x1.b333340000000p-1f, object + 0x130, object + 0x130);
    }

finish:
    func_002789A0(0.38f, object);
    return 0;
}
