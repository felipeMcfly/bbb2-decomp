#include <bit>

#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_task_record.hpp"
#include "game_leaf_state_27xx.hpp"
#include "ee_math.hpp"
extern "C" int32_t func_002600F0(GameLeafTaskRecord*, uint32_t);
extern "C" int32_t func_0025AFC0();
extern "C" uint32_t func_0025EE30(GameLeafTaskRecord*, uint32_t);
extern "C" float func_002599A0(GameLeafTaskRecord*, uint32_t);
extern "C" uint32_t func_002771D0(GameLeafTaskRecord*, uint32_t);
extern "C" int32_t func_002778D0(GameLeafTaskRecord*);
extern "C" int32_t func_002765D0(GameLeafTaskRecord*);
extern "C" int32_t func_00276BD0(GameLeafTaskRecord*);
extern "C" int32_t func_0025EE20(GameLeafTaskRecord*);
extern "C" int32_t func_00124260(sceVu0FVECTOR);
extern "C" int32_t func_002C6760(uint16_t);
extern "C" int32_t func_002C6710(uint16_t);
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,sceVu0FVECTOR);
#endif
extern "C" void func_00122B70(sceVu0FVECTOR);
extern "C" void func_00124100(sceVu0FVECTOR,sceVu0FVECTOR,const void*);
extern "C" void func_00124200(sceVu0FVECTOR,sceVu0FVECTOR);
extern "C" uint32_t func_0024B790();
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR);
extern "C" int32_t func_0014A230(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR,uint32_t,uint32_t);
extern "C" int32_t func_00149F30(sceVu0FVECTOR,sceVu0FVECTOR,sceVu0FVECTOR,uint32_t,uint32_t,uint32_t);
extern "C" int32_t func_0014A370(float,sceVu0FVECTOR,sceVu0FVECTOR,uint32_t,uint32_t);
extern "C" void func_00285E20(GameLeafTaskRecord*,sceVu0FVECTOR);
extern "C" int32_t func_0028CA90(GameLeafTaskRecord*);
extern "C" int32_t func_0025B6C0(GameLeafTaskRecord*,sceVu0FVECTOR);
extern "C" int32_t func_0025B6D0(GameLeafTaskRecord*,int32_t,int32_t,sceVu0FVECTOR,int32_t);
extern "C" int32_t func_00260040(GameLeafTaskRecord*,uint32_t);
extern "C" int32_t func_0025B790();
extern "C" int32_t func_002600F0(GameLeafTaskRecord*,uint32_t);
extern "C" int32_t func_002765D0(GameLeafTaskRecord*);
extern "C" int32_t func_00276BD0(GameLeafTaskRecord*);
extern "C" int32_t func_0025EE20(GameLeafTaskRecord*);
extern "C" int32_t func_0025B6C0(GameLeafTaskRecord*,sceVu0FVECTOR);
extern "C" int32_t func_002600F0(GameLeafTaskRecord*,uint32_t);
extern "C" int32_t func_001319B0();
extern "C" int32_t func_002600F0(GameLeafTaskRecord*,uint32_t);
extern "C" int32_t func_00271D80(GameLeafTaskRecord* task)
{
    if ((task->flags_48C & 0x80) == 0) { task->flags_48C &= 0xfe; return func_002600F0(task,8); }
    if (task->state_280 != 1) {
        if (task->state_280 != 0) return 0;
        if (task->flags_48D & 0x80) func_0025AFC0();
        task->flags_48C = (task->flags_48C & 0xfe) | 1;
        for (int i=0;i<4;i++) task->vector_130[i] = ((float*)((uint8_t*)task+0x150))[i];
        task->vector_130[1] = 0.0f;
        func_0025EE30(task,0xd);
        task->value_A78 = std::bit_cast<uint32_t>(func_002599A0(task,0x307));
        ++task->state_280;
    }
    uint32_t pending = func_002771D0(task,6);
    if (pending) return func_002600F0(task,pending & 0xffff);
    if ((task->flags_48C & 0x10) == 0) {
        bool ok = true;
        if (task->state_280 && ((*(uint8_t*)((uint8_t*)task+0x487) & 0x80) ? (task->value_00E < 8) : (((*(uint8_t*)((uint8_t*)task+0x8ef) >> 2) & 3) == 2))) ok=false;
        if (!ok && !(task->flags_48C & 0x08)) task->flags_48C = (task->flags_48C & 0xfd) | 2;
        if (ok && func_002778D0(task)) { task->flags_48C=(task->flags_48C&0xf7)|8; task->flags_495=(task->flags_495&0xbf)|0x40; return func_002600F0(task,6); }
    }
    if ((task->flags_495 & 0x80) || !func_002765D0(task)) {
        if (!func_00276BD0(task)) {
            func_0025EE20(task); sceVu0FVECTOR tmp;
            func_00124260(tmp);
            if (task->state_280 == 0) {
                func_00124C48((float)func_002C6760(task->value_00C),0.0f,(float)-func_002C6710(task->value_00C),tmp);
                func_00122B70(tmp); func_00122B70(tmp);
                func_00124100(tmp,tmp,(const void*)func_0024B790()); func_00124200(tmp,tmp);
            }
            float anim=func_002599A0(task,0x308); func_00123FF0(anim, tmp, tmp); func_00123F20(task->vector_130,task->vector_130,tmp);
            float x=task->vector_130[0], z=task->vector_130[2]; float mag=ee_sqrt(x*x+z*z);
            if (*(float*)&task->value_A78 < mag) { float k=*(float*)&task->value_A78/mag; task->vector_130[0]=(x-x*k)*0.8f+x*k; task->vector_130[2]=(z-z*k)*0.8f+z*k; }
            task->vector_130[0]*=(float)func_002599A0(task,0x309); task->vector_130[2]*=(float)func_002599A0(task,0x309);
            task->vector_130[1]+=(float)func_002599A0(task,0x30a);
            func_00123F20(((float*)((uint8_t*)task+0xf0)),((float*)((uint8_t*)task+0xf0)),task->vector_130);
            if (task->flags_496 & 1) func_0025B6C0(task,task->vector_130);
            return 0;
        }
        return func_002600F0(task,0x13);
    }
    task->flags_48C=(task->flags_48C&0xf7)|8; task->flags_495=(task->flags_495&0xbf)|0x40;
    return func_002600F0(task,0x22);
}
