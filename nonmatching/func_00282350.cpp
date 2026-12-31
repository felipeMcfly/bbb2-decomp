#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" sceVu0FMATRIX* func_0012E230(int64_t);
extern "C" void func_00124C38(void*, void*);
extern "C" void func_0027EF30(uint32_t, void*, uint32_t, uint32_t);
extern "C" uint32_t func_0027D550(void);
extern "C" uint32_t func_0027D5B0(void);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, void*);
extern "C" void func_001483B0(uint32_t, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" void func_0025EE20(GameTaskObject*);
extern "C" int32_t func_0027DC60(void*, void*);
extern "C" void func_00148390(uint32_t);
extern "C" void func_0027DB90(void*);
extern "C" int32_t func_002600F0(GameTaskObject*, uint32_t);

extern "C" int32_t func_00282350(GameTaskObject* object)
{
    uint8_t* self = reinterpret_cast<uint8_t*>(object);
    sceVu0FMATRIX matrix;
    sceVu0FMATRIX* source = func_0012E230(-1);
    for (uint32_t row = 0; row < 4; ++row)
        for (uint32_t col = 0; col < 4; ++col)
            matrix[row][col] = (*source)[row][col];
    func_00124C38(matrix, self + 0xF0);

    if (*reinterpret_cast<int8_t*>(self + 0x27E) == 0)
    {
        self[0x48C] = static_cast<uint8_t>(self[0x48C] & 0xFE);
        func_0027EF30(0x16, matrix, 0, 0);
        const uint32_t first = func_0027D550();
        const uint32_t second = func_0027D5B0();
        func_0027DDD0(self + 0xA70, first, second, 0, matrix);
        func_001483B0(*reinterpret_cast<uint32_t*>(self + 0x290),
                      *reinterpret_cast<uint32_t*>(self + 0xA74));
        func_00291940(70.0f, 0x3BA, self + 0xF0, 0, 0x80);
        self[0xAF0] = 1;
        func_0025EE30(object,1);
        ++*reinterpret_cast<int8_t*>(self + 0x27E);
    }
    func_0025EE20(object);
    bool complete = true;
    if (self[0xAF0] != 0)
    {
        if (func_0027DC60(self + 0xA70, matrix) == 0)
            complete = false;
        else
        {
            func_00148390(*reinterpret_cast<uint32_t*>(self + 0x290));
            self[0xAF0] = 0;
            func_0027DB90(self + 0xA70);
        }
    }
    if (complete)
        return func_002600F0(object, 1);
    self[0x4B9] = static_cast<uint8_t>((self[0x4B9] & 0xFB) | 4);
    self[0x4BA] = static_cast<uint8_t>((self[0x4BA] & 0xBF) | 0x40);
    return 0;
}
