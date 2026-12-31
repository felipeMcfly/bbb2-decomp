#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_001241C8(void*);
extern "C" int32_t func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00124C38(void*, const void*);
extern "C" int32_t func_0027DC60(void*, const void*);
extern "C" void func_0027DAE0(void*, uint32_t);
extern "C" void func_0013F530();
extern "C" void func_001484E0(const void*, float, float, float, float);
extern "C" int32_t func_0025B4B0(GameTaskObject*);
extern "C" GameTaskObject* func_002CBD50();
extern "C" GameTaskObject* func_002CBC90(GameTaskObject*);
extern "C" int32_t func_00185CF0(GameTaskObject*);
extern "C" float func_00123128(const void*, const void*);
extern "C" void func_0025A9D0(GameTaskObject*, int32_t);
extern "C" void func_0025AD80(GameTaskObject*, int32_t);
extern "C" uint64_t func_001001F0();
extern "C" int32_t func_00256C50(GameTaskObject*);
extern "C" void func_0027EF30(int32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);

struct GameLeafCallback1E3D70 {
    GameTaskObject* actor_00;
    uint8_t unknown_04_08F[0x8C];
    uint8_t work_090_10F[0x80];
    uint8_t unknown_110_28F[0x180];
    int32_t frame_290;
    int32_t mode_294;
    float alpha_298;
    uint8_t unknown_29C_29F[4];
    sceVu0FVECTOR position_2A0;
    uint8_t unknown_2B0_2E3[0x34];
    uint32_t effect_2E4;
    uint32_t active_2E8;
};

extern "C" int32_t func_001E3D70(GameLeafCallback1E3D70* p)
{
    GameTaskObject* actor = p->actor_00;
    int32_t model = func_00149BF0(reinterpret_cast<uint8_t*>(actor) + 0x28C, 0, 0);
    func_001241C8(&p->position_2A0);
    func_00124C38(&p->position_2A0, reinterpret_cast<uint8_t*>(model) + 0x30);
    if (p->mode_294 == 1) {
        if (func_0027DC60(reinterpret_cast<uint8_t*>(p) + 0x10, &p->position_2A0) != 0) { func_0013F530(); return 0; }
    } else if (p->mode_294 == 0) {
        func_0027DC60(reinterpret_cast<uint8_t*>(p) + 0x10, &p->position_2A0);
        ++p->frame_290;
        if (p->frame_290 >= 0x1C2 || (actor->flags_48F & 1) != 0) { func_0027DAE0(reinterpret_cast<uint8_t*>(p) + 0x10, 1); func_0027DC60(reinterpret_cast<uint8_t*>(p) + 0x10, &p->position_2A0); ++p->mode_294; }
    }
    if ((actor->flags_48C & 2) != 0 || p->mode_294 == 1) { p->alpha_298 -= 0.2f; if (p->alpha_298 - 0.2f < 0.0f) p->alpha_298 = 0.0f; }
    else { p->alpha_298 += 0.2f; if (p->alpha_298 + 0.2f > 1.0f) p->alpha_298 = 1.0f; }
    func_0027DC60(reinterpret_cast<uint8_t*>(p) + 0x90, &p->position_2A0);
    func_001484E0(reinterpret_cast<uint8_t*>(p) + 0x94, 1.0f, 1.0f, 1.0f, p->alpha_298);
    p->active_2E8 = 0;
    if (func_0025B4B0(actor) != 0) p->active_2E8 = 1;
    else {
        GameTaskObject* other = func_002CBD50();
        while (other != 0) {
            if ((other->flags_48F & 1) == 0 && *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(other) + 8) != *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor) + 8) && *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(other) + 0x12) != *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(actor) + 0x12) && func_00185CF0(other) == 0 && func_00123128(reinterpret_cast<uint8_t*>(actor) + 0xF0, reinterpret_cast<uint8_t*>(other) + 0xF0) < 30.0f) {
                if ((p->frame_290 % 3 == 0) && p->mode_294 == 0) func_0025A9D0(other, 1);
                if ((p->frame_290 % 13 == 0) && p->mode_294 == 0) func_0025AD80(actor, 1);
                if ((func_001001F0() & 3) == 0 && func_00256C50(other) == 0) func_0027EF30(0x28, 0, *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(other) + 0x290) + 0x10, 0);
            }
            other = func_002CBC90(other);
        }
        p->effect_2E4 = static_cast<uint32_t>(func_002915F0(70.0f, 0x386, reinterpret_cast<uint8_t*>(actor) + 0xF0, static_cast<int32_t>(p->effect_2E4), 0x80));
    }
    return 0;
}
