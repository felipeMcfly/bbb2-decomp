#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_002600F0(void* object, int32_t code);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* out);
#endif
extern "C" float func_00124200(const sceVu0FVECTOR* a, const sceVu0FVECTOR* b);
extern "C" float func_00122C80(const sceVu0FVECTOR* a, const sceVu0FVECTOR* b);
extern "C" void func_0025EE30(void* object, uint32_t code);
extern "C" int32_t func_00277AC0(void* object);
extern "C" int32_t func_00276BD0(void* object);
extern "C" int32_t func_0025EE20(void* object);

extern "C" int32_t func_002655D0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    if (*reinterpret_cast<int8_t*>(bytes + 0x27E) != 1) {
        if (*reinterpret_cast<int8_t*>(bytes + 0x27E) != 0) return 0;
        if ((bytes[0x48F] & 0x80) != 0) return func_002600F0(object, 0x201C);
        sceVu0FVECTOR position;
        func_00124C48(*reinterpret_cast<float*>(bytes + 0x3F0), 0.0f,
                      *reinterpret_cast<float*>(bytes + 0x3F8), &position);
        if (func_00124200(&position, &position) <= 0.0f) position[2] = 1.0f;
        if (func_00122C80(reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x110), &position) < 0.0f)
            return func_002600F0(object, 0x2035);
        for (int32_t lane = 0; lane < 4; ++lane)
            (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x110))[lane] = position[lane];
        func_0025EE30(object, 0x8037);
        ++*reinterpret_cast<int8_t*>(bytes + 0x27E);
    }
    if (func_00277AC0(object)) return func_002600F0(object, 9);
    if (func_00276BD0(object)) return func_002600F0(object, 0x13);
    if (func_0025EE20(object)) return func_002600F0(object, 1);
    return 0;
}
