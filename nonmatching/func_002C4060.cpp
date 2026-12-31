#include "game_leaf_object_2c.hpp"

extern "C" {
sceVu0FVECTOR* func_00149BF0(void* object, uint32_t index, uint32_t count);
int32_t func_00149CA0(uint32_t object, uint32_t index);
void func_00123EF0(sceVu0FVECTOR* destination, const sceVu0FVECTOR* left,
                   const sceVu0FVECTOR* right);
void func_00124200(sceVu0FVECTOR* destination, const sceVu0FVECTOR* source);
void func_00123FF0(float scale, sceVu0FVECTOR* destination,
                   const sceVu0FVECTOR* source);
void func_00123F20(sceVu0FVECTOR* destination, const sceVu0FVECTOR* left,
                   const sceVu0FVECTOR* right);
}

extern "C" int32_t func_002C4060(GameLeafObject2C* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    for (uint32_t i = 0; i < 8; ++i) {
        sceVu0FVECTOR* destination = func_00149BF0(bytes + i * 0xD0 + 0xAC, 0, 8);
        const sceVu0FVECTOR* source = reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0x8E0 + i * 0x40);
        for (uint32_t lane = 0; lane < 4; ++lane) {
            (*destination)[lane] = (*source)[lane];
            destination[1][lane] = source[1][lane];
            destination[2][lane] = source[2][lane];
            destination[3][lane] = source[3][lane];
        }
    }

    if ((object->flags_2476 & 1) != 0) {
        uint8_t* current_object = bytes;
        for (uint32_t i = 0; i < 8; ++i) {
            int32_t last = func_00149CA0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(current_object + 0xAC)), 0);
            sceVu0FVECTOR* previous = func_00149BF0(current_object + 0xAC, 0,
                                                     static_cast<uint32_t>(last - 3));
            int32_t current = func_00149CA0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(current_object + 0xAC)), 0);
            sceVu0FVECTOR* next = func_00149BF0(current_object + 0xAC, 0,
                                                static_cast<uint32_t>(current - 2));
            sceVu0FVECTOR average;
            func_00123EF0(&average, next + 3, previous + 3);
            func_00124200(&average, &average);
            func_00123FF0(1.0f, &average, &average);
            func_00123F20(next + 3, &average, previous + 3);
            current_object += 0xD0;
        }
    }
    return 0;
}
