#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void* func_002CB350(uint32_t object);
extern "C" void* func_00149BF0(void* base, int32_t a1, int32_t index);
extern "C" void func_00123EF0(sceVu0FVECTOR* out, const sceVu0FVECTOR* a, const sceVu0FVECTOR* b);
extern "C" float func_00122B70(const sceVu0FVECTOR* value);
extern "C" void func_00124200(sceVu0FVECTOR* out, const sceVu0FVECTOR* in);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* out, const sceVu0FVECTOR* in);
extern "C" void func_00123F20(sceVu0FVECTOR* out, const sceVu0FVECTOR* a, const sceVu0FVECTOR* b);
extern "C" int32_t func_0027DC60(void* a, void* b);
extern "C" void func_0027DAE0(void* a, int32_t state);
extern "C" void func_0013F530();

struct Leaf94550 { uint32_t owner; uint8_t unknown_04_BF[0xBC]; sceVu0FVECTOR position_C0; sceVu0FVECTOR target_D0; int16_t frame_E0; uint8_t unknown_E2_E4[3]; uint8_t state_E5; };

extern "C" uint32_t func_00294550(Leaf94550* object)
{
    uint8_t* actor=static_cast<uint8_t*>(func_002CB350(object->owner));
    bool done=(actor==0);
    if (actor!=0 && object->state_E5<2) {
        uint16_t kind=*reinterpret_cast<uint16_t*>(actor+0x0C);
        int32_t index=(kind==0x1900 || kind==0x1800)?2:3;
        uint8_t* animation=static_cast<uint8_t*>(func_00149BF0(actor+0x28C,0,index));
        for (int i=0;i<4;++i) object->target_D0[i]=reinterpret_cast<float*>(animation+0x30)[i];
        uint16_t motion=*reinterpret_cast<uint16_t*>(actor+0x27A);
        if (motion!=0x2049 && motion!=0x2048 && motion!=0x203B && motion!=0x2027 && motion!=0x2023) done=true;
    }
    object->target_D0[1]=0.0f;
    func_00123EF0(&object->position_C0,&object->position_C0,&object->target_D0);
    float length=func_00122B70(&object->position_C0);
    func_00124200(&object->position_C0,&object->position_C0);
    func_00123FF0(length*0.9f,&object->position_C0,&object->position_C0);
    func_00123F20(&object->position_C0,&object->target_D0,&object->position_C0);
    int16_t frame=object->frame_E0++;
    if (frame>0x95) done=true;
    if (object->state_E5!=2) {
        if (object->state_E5==0) object->state_E5=1;
        if (object->state_E5==1) {
            if (!done) func_0027DC60(&object->position_C0,reinterpret_cast<uint8_t*>(object)+0x90);
            else { func_0027DAE0(&object->position_C0,2); ++object->state_E5; }
        }
    }
    if (object->state_E5==2) done=(func_0027DC60(&object->position_C0,reinterpret_cast<uint8_t*>(object)+0x90)!=0);
    if (done) func_0013F530();
    return 0;
}
