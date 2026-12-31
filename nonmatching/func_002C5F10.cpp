#include "game_leaf_object_2c.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" int32_t func_0026D8F0(void* resource_slot);
extern "C" void func_0026D920(void* resource_slot);
extern "C" void* func_00149BF0(const void* name, int32_t first, int32_t second);
extern "C" void func_001460C0(void*);
extern "C" int32_t func_00245450(void);
extern "C" void func_0013F530(void);
extern "C" void func_002D0DD0(void* subobject);

static void copy_matrix(sceVu0FMATRIX* destination,
                        const sceVu0FMATRIX* source)
{
    for (uint32_t row = 0; row < 4; ++row) {
        for (uint32_t column = 0; column < 4; ++column) {
            (*destination)[row][column] = (*source)[row][column];
        }
    }
}

extern "C" int32_t func_002C5F10(GameLeafObject2C5F10* object)
{
    uint8_t* const manager = func_0013F470();
    int32_t result = func_0026D8F0(manager + 0x780);
    if (result == 0) {
        object->initialized_70 = 0;
        func_0026D920(manager + 0x780);
        func_0026D920(manager + 0x7A0);
    } else {
        object->initialized_70 = 1;
    }

    const sceVu0FMATRIX* const first_source =
        reinterpret_cast<const sceVu0FMATRIX*>(
            func_00149BF0(manager + 0x28C, 0, 0x15));
    sceVu0FMATRIX* const first_destination =
        reinterpret_cast<sceVu0FMATRIX*>(
            reinterpret_cast<uint8_t*>(object->matrix_18) + 0x10);
    copy_matrix(first_destination, first_source);

    const sceVu0FMATRIX* const second_source =
        reinterpret_cast<const sceVu0FMATRIX*>(
            func_00149BF0(manager + 0x28C, 0, 0x16));
    sceVu0FMATRIX* const second_destination =
        reinterpret_cast<sceVu0FMATRIX*>(
            reinterpret_cast<uint8_t*>(object->matrix_04) + 0x10);
    copy_matrix(second_destination, second_source);

    func_001460C0(reinterpret_cast<void*>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->matrix_04))));
    func_001460C0(reinterpret_cast<void*>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->matrix_18))));

    if (reinterpret_cast<uint32_t*>(manager + 0x498)[0] == 0 ||
        func_00245450() != 0) {
        func_0013F530();
    } else {
        func_002D0DD0(reinterpret_cast<uint8_t*>(object) + 0x28);
        func_002D0DD0(reinterpret_cast<uint8_t*>(object) + 0x4C);
    }
    return 0;
}