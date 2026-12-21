#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_002600F0(GameLeafObject267B0* object, int32_t result);
extern "C" void func_0025EE30(GameLeafObject267B0* object, int32_t mode);
extern "C" void func_00124C48(uint32_t x, uint32_t y, uint32_t z, sceVu0FVECTOR output);
extern "C" float func_00124200(const sceVu0FVECTOR a, const sceVu0FVECTOR b);
extern "C" void func_00123FF0(uint32_t scale, sceVu0FVECTOR destination, const sceVu0FVECTOR source);
extern "C" uint32_t func_00256670(uint32_t resource, int32_t key, int32_t index);
extern "C" void func_00123F20(sceVu0FVECTOR destination, const sceVu0FVECTOR a, const sceVu0FVECTOR b);
extern "C" int32_t func_00277AC0(GameLeafObject267B0* object);
extern "C" int32_t func_00276BD0(GameLeafObject267B0* object);
extern "C" int32_t func_0025EE20(GameLeafObject267B0* object);

extern "C" uint32_t func_00269E60(GameLeafObject267B0* object)
{
    sceVu0FVECTOR temporary;
    float squared_length;
    uint32_t scale;

    if (object->state_27E != 1) {
        if (object->state_27E != 0)
            return 0;
        if ((object->flags_48F & 0x80) != 0)
            return func_002600F0(object, 0x201C);
        if ((object->flags_48C & 1) != 0)
            return func_002600F0(object, 0x2014);
        func_0025EE30(object, 0x801E);
        func_00124C48(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x3F0), 0,
                      *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x3F8), temporary);
        squared_length = func_00124200(temporary, temporary);
        if (squared_length <= 0.0f)
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(temporary) + 8) = 0x3F800000;
        func_00123FF0(0xBF800000, *reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(object) + 0x110), temporary);
        scale = func_00256670(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x2DC), 0x200, 0);
        func_00123FF0(scale, *reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(object) + 0xA60), temporary);
        ++object->state_27E;
    }
    if (func_00277AC0(object) != 0)
        return func_002600F0(object, 9);
    if (func_00276BD0(object) != 0)
        return func_002600F0(object, 0x13);
    if (func_0025EE20(object) != 0)
        return func_002600F0(object, 1);
    scale = func_00256670(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x2DC), 0x201, 0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0xA60) *= *reinterpret_cast<float*>(&scale);
    scale = func_00256670(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x2DC), 0x201, 0);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0xA68) *= *reinterpret_cast<float*>(&scale);
    func_00123F20(*reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(object) + 0xF0),
                  *reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(object) + 0xF0),
                  *reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(object) + 0xA60));
    return 0;
}
