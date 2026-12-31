#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00245590();
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_0030BA40(void*, const void*);
extern "C" void func_0030BCE0(void*, const void*);
extern "C" void func_00124180(float, float, float, float*);
extern "C" void func_00148620(uint32_t);
extern "C" void func_001460C0(void*);
extern "C" uint8_t global_0027D800[];

extern "C" void func_0027DDD0(GameTaskObject* task, const void* target,
                                uint32_t value_6C, const void* owner,
                                const sceVu0FMATRIX* source_matrix)
{
    uint8_t* object = reinterpret_cast<uint8_t*>(task);
    uint32_t* words = reinterpret_cast<uint32_t*>(object);
    uint8_t* flags = object;
    if (func_00245590() != 0)
        flags[0x72] = static_cast<uint8_t>((flags[0x72] & 0xF7u) | 8u);

    *reinterpret_cast<uint32_t*>(object + 0x6C) = value_6C;
    func_00149DF0(6.0f, object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target)), 0u);
    func_0030BA40(reinterpret_cast<void*>(words[2]), owner);
    func_0030BCE0(reinterpret_cast<void*>(words[2]), global_0027D800);

    sceVu0FMATRIX* destination = reinterpret_cast<sceVu0FMATRIX*>(object + 0x20);
    for (int row = 0; row < 4; ++row)
        for (int column = 0; column < 4; ++column)
            (*destination)[row][column] = (*source_matrix)[row][column];

    void* resource = reinterpret_cast<void*>(words[2]);
    func_00124180(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(resource) + 0x50),
                  *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(resource) + 0x54),
                  *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(resource) + 0x58),
                  &(*destination)[0][0]);

    if (words[1] != 0)
    {
        func_00148620(words[1]);
        sceVu0FMATRIX* target_matrix = reinterpret_cast<sceVu0FMATRIX*>(
            reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(words[1])) + 0x10);
        for (int row = 0; row < 4; ++row)
            for (int column = 0; column < 4; ++column)
                (*target_matrix)[row][column] = (*destination)[row][column];
        func_001460C0(reinterpret_cast<void*>(words[1]));
    }
}
