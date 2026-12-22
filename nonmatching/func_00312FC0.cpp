#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void* func_00126070(uint32_t pool, uint32_t size);
extern "C" int32_t func_00125378(uint32_t model);

extern "C" void func_00312FC0(float scale, float motion, uint32_t* owner,
                               uint32_t* task, const sceVu0FVECTOR* origin,
                               const sceVu0FVECTOR* direction)
{
    uint8_t* object = static_cast<uint8_t*>(func_00126070(owner[4], 0x90));
    if (object == 0) {
        return;
    }

    uint32_t* task_owner = reinterpret_cast<uint32_t*>(task[3]);
    *reinterpret_cast<uint16_t*>(object + 0x6E) =
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(task_owner) + 0x32);
    object[0x8A] = static_cast<uint8_t>((object[0x8A] & 0xFE) | 1);

    sceVu0FVECTOR* first = reinterpret_cast<sceVu0FVECTOR*>(object);
    (*first)[0] = (*direction)[0]; (*first)[1] = (*direction)[1];
    (*first)[2] = (*direction)[2]; (*first)[3] = (*direction)[3];
    first = reinterpret_cast<sceVu0FVECTOR*>(object + 0x10);
    (*first)[0] = (*origin)[0]; (*first)[1] = (*origin)[1];
    (*first)[2] = (*origin)[2]; (*first)[3] = (*origin)[3];
    *reinterpret_cast<float*>(object + 0x50) = scale;
    if (scale < 0.0f) *reinterpret_cast<float*>(object + 0x50) = 0.1f;
    *reinterpret_cast<uint32_t*>(object + 0x54) = *reinterpret_cast<const uint32_t*>(&motion);

    uint8_t* model = reinterpret_cast<uint8_t*>(task_owner);
    *reinterpret_cast<uint32_t*>(object + 0x3C) = *reinterpret_cast<uint32_t*>(model + 0x34);
    *reinterpret_cast<uint32_t*>(object + 0x40) = *reinterpret_cast<uint32_t*>(model + 0x38);
    object[0x85] = object[0x86] = object[0x87] = 0x80;
    object[0x88] = 0x80;
    object[0x89] = model[1];
    *reinterpret_cast<uint16_t*>(object + 0x68) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x6C) = 0x1000;
    *reinterpret_cast<uint16_t*>(object + 0x6A) = 0;
    uint16_t index = *reinterpret_cast<uint16_t*>(object + 0x6E);
    if (index < func_00125378(owner[0])) *reinterpret_cast<uint16_t*>(object + 0x6E) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x70) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x72) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x76) = 0;

    *reinterpret_cast<uint32_t*>(object + 0x30) = task[1];
    task[1] = bleach::pc::ee_address(object);
    *reinterpret_cast<uint32_t*>(object + 0x34) = task[0x3C];
    object[0x8A] &= 0xF7;
    *reinterpret_cast<uint32_t*>(object + 0x38) = owner[0];
    object[0x8A] &= 0xFD;
    *reinterpret_cast<uint32_t*>(object + 0x58) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x74) = 0;
    object[0x8A] &= 0xCF;
    *reinterpret_cast<uint16_t*>(object + 0x78) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x7A) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x7C) = 0;
    *reinterpret_cast<uint16_t*>(object + 0x7E) = 0;
    object[0x8A] &= 0xFB;
}
