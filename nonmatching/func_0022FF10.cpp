#include "game_leaf_wave_slice.hpp"

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                 uint32_t, uint32_t);
extern "C" void func_001241C8(void*);
extern "C" void func_00124260(void*);
extern "C" float func_00131960(void);
extern "C" void func_00123FF0(float, void*, const void*);
extern const uint8_t global_0022FD70[];

extern "C" void func_0022FF10(const sceVu0FVECTOR position,
                                const sceVu0FVECTOR direction,
                                uint32_t value)
{
    GameLeafObject22FF10* object = static_cast<GameLeafObject22FF10*>(
        func_0013F9F0(global_0022FD70, 0x310u, 0x220u, 0x204u, 0x1000u, 0u));
    if (object == 0) return;

    object->position_40[0] = position[0];
    object->position_40[1] = position[1];
    object->position_40[2] = position[2];
    object->position_40[3] = position[3];
    object->matrix_50[1][0] = position[0];
    object->matrix_50[1][1] = position[1];
    object->matrix_50[1][2] = position[2];
    object->matrix_50[1][3] = position[3];
    object->value_90 = value;

    func_001241C8(object);
    func_00124260(object->matrix_50);

    float random = func_00131960();
    func_00123FF0(random * 0.5f + 0.5f, object->matrix_50[2], direction);

    random = func_00131960();
    float magnitude = random - 0.5f;
    random = func_00131960();
    func_00123FF0(magnitude * random * 0.2f, object->matrix_50[3],
                  object->matrix_50[2]);
}
