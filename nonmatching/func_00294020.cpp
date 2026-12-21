#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafCallback294020 {
    uint8_t unknown_00_07[8]; uint32_t owner_08; uint8_t unknown_0C_19[0x0E];
    int16_t counter_1A; uint8_t unknown_1C_1E[3]; int8_t countdown_1F;
    uint8_t flags_20; uint8_t unknown_21_23[3];
};

extern "C" int32_t func_0013f470();
extern "C" int32_t func_0026d8f0(uint32_t);
extern "C" void func_0013f4a0(int32_t, int32_t);
extern "C" void func_0026da30(uint32_t);
extern "C" uint32_t func_00149bf0(uint32_t, int32_t, int32_t);
extern "C" void func_00123ef0(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" float func_00122b70(const sceVu0FVECTOR);
extern "C" void func_00124200(sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123ff0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123f20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_001241c8(sceVu0FMATRIX);
extern "C" uint32_t func_0016f170(int32_t, int32_t);
extern "C" void func_0027ec40(uint32_t, uint32_t, int32_t, sceVu0FMATRIX, uint32_t, int32_t);
extern "C" void func_0027eb00(uint32_t, uint32_t, int32_t, uint32_t, int32_t);
extern "C" void func_001484a0(uint32_t, int32_t, int32_t);
extern "C" void func_00148480(uint32_t, int32_t, int32_t);

extern "C" int32_t func_00294020(GameLeafCallback294020* cb) {
    int32_t actor = func_0013f470();
    *reinterpret_cast<uint32_t*>(cb) = (uint32_t)actor;
    uint32_t context = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cb) + 0x10);
    if (func_0026d8f0(context) != 0) {
        func_0013f4a0(0x304, -1); func_0013f4a0(0x308, -1);
    }
    func_0026da30(context);
    uint32_t* a=(uint32_t*)actor;
    if (a[0x498/4] != 0) {
        uint32_t left=func_00149bf0(context,1,0), right=func_00149bf0(context,1,1);
        sceVu0FVECTOR* transform=(sceVu0FVECTOR*)(right+0x30);
        func_00123ef0(*transform,*transform,*(sceVu0FVECTOR*)(left+0x30));
        float length=func_00122b70(*transform);
        func_00124200(*transform,*transform);
        func_00123ff0(length*2.0f,*transform,*transform);
        func_00123f20(*transform,*transform,*(sceVu0FVECTOR*)(left+0x30));
        if ((cb->counter_1A & 3)==0) func_00123ff0(10.0f,*transform,*transform);
        ++cb->counter_1A;
    }
    if (cb->countdown_1F >= 0) {
        if (cb->countdown_1F == 0) {
            cb->flags_20=(uint8_t)((cb->flags_20 & 0xFE)|1);
            sceVu0FMATRIX temp; func_001241c8(temp);
            if (func_0026d8f0(context)==0) {
                uint32_t x=func_0016f170(0x100,0xC), y=func_0016f170(0x100,1);
                func_0027ec40(x,y,0,temp,cb->owner_08,0);
            }
        }
        --cb->countdown_1F;
    }
    uint8_t actor_flags=((uint8_t*)actor)[0x4C3];
    if (*(uint16_t*)(actor+0x27A)==0x100A) {
        if (*(uint16_t*)((uint8_t*)cb+0x14)!=0x100A) cb->countdown_1F=4;
        int16_t frame=*(int16_t*)((uint8_t*)cb+0x1C); *(int16_t*)((uint8_t*)cb+0x1C)=frame+1;
        if (frame==0x6B && func_0026d8f0(context)==0) {
            uint32_t x=func_0016f170(0x100,0xC), y=func_0016f170(0x100,1);
            func_0027eb00(x,y,1,cb->owner_08,0);
        }
    } else if (*(uint16_t*)(actor+0x27A)==0x1013) {
        if (*(int16_t*)(actor+0x230)<1) cb->flags_20 &= 0xFD;
        if (func_0026d8f0(context)==0 && *(int16_t*)(actor+0x230)>0x3B && (cb->flags_20&2)==0) {
            cb->flags_20=(uint8_t)((cb->flags_20&0xFD)|2);
            uint32_t x=func_0016f170(0x100,0xC), y=func_0016f170(0x100,1);
            func_0027eb00(x,y,1,cb->owner_08,0);
        }
    } else { cb->flags_20 &= 0xFE; *(uint16_t*)((uint8_t*)cb+0x1C)=0; }
    *(uint32_t*)((uint8_t*)cb+0x14)=*(uint16_t*)(actor+0x27A);
    uint32_t render=*(uint32_t*)(context+4);
    if ((cb->flags_20&1)==0 && (actor_flags&0x40)==0 && a[0x498/4]==0) {
        func_001484a0(render,1,0xFF); func_00148480(render,1,0xFF);
    } else { func_001484a0(render,1,0); func_00148480(render,1,0); }
    return 0;
}
