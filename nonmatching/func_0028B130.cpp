#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_00124200(sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" float func_00122C80(const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" float func_00118918(uint32_t);
extern "C" int32_t func_0028C700(uint32_t);
extern "C" int32_t func_0028C830(uint32_t);
extern "C" float func_00310220(sceVu0FVECTOR, int32_t, int32_t, sceVu0FVECTOR);
extern "C" void func_00123EF0(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123FF0(uint32_t, sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" int32_t func_002A1970(uint32_t, int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif

extern "C" bool func_0028B130(uint32_t owner_address, uint32_t actor_address)
{
    uint8_t* owner = reinterpret_cast<uint8_t*>(owner_address);
    GameLeafActorTaskWave* actor = reinterpret_cast<GameLeafActorTaskWave*>(actor_address);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(actor);
    sceVu0FVECTOR first, second;
    float distance;
    int32_t target;
    uint16_t kind;
    bool active;

    if (bytes[0x93A] != 0) {
        func_00124200(first, reinterpret_cast<float*>(bytes + 0x1E0));
        func_00124200(second, reinterpret_cast<float*>(bytes + 0x1F0));
        distance = func_00122C80(first, second);
        if (func_00118918(0x4016CBE4) <= distance) bytes[0x93A] = 0;
    }
    ++bytes[0x93A];
    if (static_cast<int8_t>(bytes[0x93A]) > 15) *reinterpret_cast<uint16_t*>(bytes + 0x940) = 0;
    if (*reinterpret_cast<int16_t*>(bytes + 0x940) > 0) {
        --*reinterpret_cast<int16_t*>(bytes + 0x940);
        target = (bytes[0x8EE] & 4) ? func_0028C700(actor_address) : func_0028C830(actor_address);
        if (target != 0) {
            distance = func_00310220(reinterpret_cast<float*>(bytes + 0x880), target, 0, reinterpret_cast<float*>(bytes + 0xF0));
            func_00123EF0(reinterpret_cast<float*>(bytes + 0x880), reinterpret_cast<float*>(bytes + 0x880), reinterpret_cast<float*>(bytes + 0xF0));
            *reinterpret_cast<uint32_t*>(bytes + 0x884) = 0;
            if (distance < *reinterpret_cast<float*>(owner + 4) && (bytes[0x939] != 0 || distance < *reinterpret_cast<float*>(owner + 4) - 5.0f)) {
                bytes[0x939] = 1;
                *reinterpret_cast<uint16_t*>(bytes + 0x86C) = *reinterpret_cast<int16_t*>(owner + 8) == 0 ? 1 : 2;
                func_00123FF0(0xBF800000, reinterpret_cast<float*>(bytes + 0x870), reinterpret_cast<float*>(bytes + 0x880));
                if (func_002A1970(actor_address, 1) == 0) return false;
                func_00124C48(reinterpret_cast<float*>(bytes + 0x870), 0.0f, 0.0f, 0.0f);
            }
        }
    }
    kind = actor->kind_27A;
    active = kind == 8 || kind == 4 || kind == 3 || kind == 2 || kind == 1;
    if (active) {
        func_00124C48(reinterpret_cast<float*>(bytes + 0x870), 0.0f, 0.0f, 0.0f);
        *reinterpret_cast<uint32_t*>(bytes + 0x8EC) = 0;
        *reinterpret_cast<uint32_t*>(owner + 8) += static_cast<uint32_t>(owner[2]) * 4;
    }
    return active;
}
