#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_0013F530();
extern "C" void* func_00149BF0(void* base, int32_t a1, int32_t index);
extern "C" int32_t func_001319B0();
extern "C" void func_001236E8(sceVu0FMATRIX* out, int16_t x, int16_t y, int16_t z);
extern "C" void func_00124100(sceVu0FMATRIX* out, const sceVu0FMATRIX* a, const sceVu0FMATRIX* b);
extern "C" void func_00222820(sceVu0FVECTOR* position, const sceVu0FMATRIX* transform,
                              uint32_t arg2, uint32_t arg3, uint8_t arg4, uint32_t arg5);
extern "C" int32_t func_002915F0(uint32_t scale_bits, uint32_t kind, void* object,
                                  uint32_t previous, uint32_t color);

struct Leaf22300Args { uint32_t actor; uint32_t argument_04; uint32_t rate; int32_t remaining; uint32_t animation; uint32_t frame; };

extern "C" uint32_t func_00222300(Leaf22300Args* args)
{
    GameLeafActorTaskWave* actor = reinterpret_cast<GameLeafActorTaskWave*>(args->actor);
    if (actor->counter_A48 == 0 || args->frame != actor->mode_86C) func_0013F530();
    if (args->remaining < 1) {
        int16_t iteration = 0;
        do {
            uint8_t* animation = static_cast<uint8_t*>(func_00149BF0(reinterpret_cast<uint8_t*>(actor) + 0x28C, 0, 12));
            sceVu0FVECTOR* p = reinterpret_cast<sceVu0FVECTOR*>(animation + 0x30);
            sceVu0FVECTOR position;
            position[0] = (*p)[0] - reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x110)[0] * 5.0f;
            position[1] = (*p)[1];
            position[2] = (*p)[2] - reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(actor) + 0x118)[0] * 5.0f;
            position[3] = (*p)[3];
            sceVu0FMATRIX transformed;
            sceVu0FMATRIX rotation;
            sceVu0FMATRIX* actor_transform = reinterpret_cast<sceVu0FMATRIX*>(reinterpret_cast<uint8_t*>(actor) + 0x110);
            for (int row=0; row<4; ++row) for (int column=0; column<4; ++column) transformed[row][column]=(*actor_transform)[row][column];
            uint32_t angle_x = static_cast<uint32_t>(func_001319B0());
            int32_t x = static_cast<int32_t>(angle_x & 0x1FF);
            if (static_cast<int32_t>(angle_x) < 0 && (angle_x & 0x1FF)) x -= 0x200;
            float rate = *reinterpret_cast<float*>(args->rate);
            uint32_t angle_y = static_cast<uint32_t>(func_001319B0());
            int32_t y = static_cast<int32_t>(angle_y & 0x1FF);
            if (static_cast<int32_t>(angle_y) < 0 && (angle_y & 0x1FF)) y -= 0x200;
            func_001236E8(&rotation, static_cast<int16_t>(rate * (x - 0x100)),
                          static_cast<int16_t>(rate * (y - 0x100)), 0);
            func_00124100(&transformed, &transformed, &rotation);
            func_00222820(&position, &transformed,
                          *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor)+0x2E0),
                          args->argument_04, reinterpret_cast<uint8_t*>(actor)[0x13],
                          *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor)+8));
            ++iteration;
        } while (iteration < 2);
    } else {
        args->remaining--;
    }
    return static_cast<uint32_t>(func_002915F0(0x428C0000, 0x26D,
        reinterpret_cast<uint8_t*>(actor) + 0xF0, args->animation, 0x80));
}
