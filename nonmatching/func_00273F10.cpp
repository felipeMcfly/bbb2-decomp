// Provisional reconstruction from the exported INS listing. The extent includes
// the delay slot at 0x00274168 and remains unvalidated.
#include "ee_integer_types.hpp"

template <typename T>
static volatile T& object_field(uint8_t* object, uint32_t offset)
{
    return *reinterpret_cast<volatile T*>(object + offset);
}

extern "C" int32_t func_002597E0(void);
extern "C" int32_t func_002600F0(uint8_t*, uint32_t);
extern "C" int32_t func_00274D20(uint8_t*);
extern "C" int32_t func_00279500(uint8_t*, uint32_t*, uint32_t*);
extern "C" float func_00124200(uint32_t*, uint8_t*);
extern "C" void func_00124C48(uint32_t, uint32_t, uint32_t, float*);
extern "C" float func_00122C80(uint8_t*, float*);
extern "C" void func_00123360(uint32_t*, uint32_t);
extern "C" void func_00124100(float*, float*, uint32_t*);
extern "C" void func_00123F20(uint8_t*, uint8_t*, uint8_t*);
extern "C" void func_0025EE30(uint8_t*, uint32_t);
extern "C" int32_t func_0025EE20(uint8_t*);

extern "C" int32_t func_00273F10(uint8_t* object)
{
    uint32_t facing[4] = {0, 0, 0, 0};
    uint32_t rotation[4] = {0, 0, 0, 0};
    float delta[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float vertical = 0.0f;
    uint8_t temporary[64] = {0};
    int32_t result = func_002597E0();
    if (result != 0)
        return func_002600F0(object, 0x1a);
    if ((object_field<uint8_t>(object, 0x48f) & 0x20) != 0)
        return func_002600F0(object, 0x201c);
    result = func_00274D20(object);
    if (result != 0)
        return result;
    result = func_00279500(object, rotation, facing);
    if (result == 2 || result == 1)
        return func_002600F0(object, 3);

    if (object_field<uint8_t>(object, 0x239) != 0 &&
        (object_field<uint8_t>(object, 0x4bb) & 0x20) == 0)
        func_00124200(facing, object + 0x1c0);

    func_00124C48(facing[0], 0, facing[2], delta);
    vertical = delta[2];
    float magnitude = func_00124200(
        reinterpret_cast<uint32_t*>(delta), reinterpret_cast<uint8_t*>(delta));
    if (magnitude > 0.0001f)
    {
        float dot = func_00122C80(object + 0x110, delta);
        if (dot < -0.985f)
        {
            func_00123360(reinterpret_cast<uint32_t*>(temporary), 0x71);
            func_00124100(delta, delta, reinterpret_cast<uint32_t*>(temporary));
        }
        object_field<float>(object, 0x110) +=
            (delta[0] - object_field<float>(object, 0x110)) * 0.35f;
        object_field<uint32_t>(object, 0x114) = 0;
        object_field<float>(object, 0x118) +=
            (vertical - object_field<float>(object, 0x118)) * 0.35f;
        func_00124200(reinterpret_cast<uint32_t*>(object + 0x110), object + 0x110);
    }

    char state = static_cast<char>(object_field<uint8_t>(object, 0x27e));
    if (state == 0)
    {
        object_field<uint8_t>(object, 0x484) =
            (object_field<uint8_t>(object, 0x484) & 0xef) | 0x10;
        func_0025EE30(object, 2);
        object_field<uint8_t>(object, 0x27e)++;
    }
    else if (state != 1)
    {
        object_field<uint8_t>(object, 0x4ba) &= 0xfe;
        object_field<uint8_t>(object, 0x4ba) |= 1;
        object_field<uint8_t>(object, 0x4bf) =
            (object_field<uint8_t>(object, 0x4bf) & 0x7f) | 0x80;
        return 0;
    }
    result = func_0025EE20(object);
    if (result != 0)
        return func_002600F0(object, 1);
    object_field<uint8_t>(object, 0x4ba) =
        (object_field<uint8_t>(object, 0x4ba) & 0xfe) | 1;
    object_field<uint8_t>(object, 0x4bf) =
        (object_field<uint8_t>(object, 0x4bf) & 0x7f) | 0x80;
    return 0;
}
