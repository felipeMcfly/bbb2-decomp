// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0028D1C0-0x0028D62F; boundary is provisional.
#include "game_leaf_state_27xx.hpp"
extern "C" int32_t func_00286990(GameLeafTaskState28*, uint32_t);
extern "C" int32_t func_0028F460(GameLeafTaskState28*);
extern "C" int32_t func_0028F4F0(GameLeafTaskState28*);
extern "C" int32_t func_0028F670(GameLeafTaskState28*);
extern "C" int32_t func_0028CBE0(GameLeafTaskState28*);
extern "C" int32_t func_0028CAD0(GameLeafTaskState28*);
extern "C" int32_t func_0028F130(GameLeafTaskState28*);
extern "C" int32_t func_00286A60(GameLeafTaskState28*, uint32_t);
extern "C" int32_t func_00286A50(GameLeafTaskState28*);
extern "C" uint32_t func_002CB350(uint32_t);
extern "C" int32_t func_0025E760(uint32_t);
extern "C" int32_t func_0025E750(uint32_t);
extern "C" int32_t func_0025E740(uint32_t);
extern "C" uint64_t func_0028FF90(GameLeafTaskState28*, uint32_t);
extern "C" uint64_t func_0028D1C0(GameLeafTaskState28* state)
{
    int32_t result = 0;
    if ((state->flags_9B0 & 1u) == 0 && (state->flags_9AE & 1u) != 0) {
        state->value_A00=0; state->flags_9B0=static_cast<uint8_t>((state->flags_9B0&0xFEu)|1u);
        state->value_97C=state->value_8B4; *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state)+0x9D4)=6;
        result=func_00286990(state,0x11);
    }
    if(result){state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,7);}
    if(func_0028F460(state)){state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,5);}
    if((state->flags_8EC[0]&3u)==2u)return func_0028FF90(state,3);
    if(func_0028F4F0(state)){state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,4);}
    if(func_0028F670(state)){state->value_8B0=0;state->value_8B4=state->value_97C;if(state->counter_8F2<100u)++state->counter_8F2;return func_0028FF90(state,2);}
    if(func_0028CBE0(state)){state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,0x13);}
    if(!func_0028CAD0(state)){
        result=0;
        if((state->flags_9B0&1u)==0){uint32_t object=func_002CB350(state->value_8B4);if(object&&(func_0025E760(object)||func_0025E750(object))){state->flags_9B0=static_cast<uint8_t>((state->flags_9B0&0xFEu)|1u);*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state)+0x9D4)=10;state->value_97C=state->value_8B4;result=func_00286990(state,0x11);}}
        if(result){state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,9);}
        result=0;
        if((state->flags_9B0&1u)==0){uint32_t object=func_002CB350(state->value_8B4);if(object&&func_0025E740(object)){state->flags_9B0=static_cast<uint8_t>((state->flags_9B0&0xFEu)|1u);*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state)+0x9D4)=11;state->value_97C=state->value_8B4;result=func_00286990(state,0x11);}}
        if(result){state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,10);}
        bool started=false;
        if((state->flags_9B0&1u)==0&&(state->flags_496&2u)!=0){started=true;state->flags_9B0=static_cast<uint8_t>((state->flags_9B0&0xFEu)|1u);*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state)+0x9D4)=12;state->value_97C=state->value_8B4;}
        if(started){state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,11);}
        if(func_0028F130(state)){state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,12);}
        result=0;
        if((state->flags_9B0&1u)==0){if((state->flags_988&4u)==0){uint32_t object=func_002CB350(state->value_8B4);if(object&&(reinterpret_cast<uint8_t*>(object)[0x4C1]&0x10u)){state->flags_9B0=static_cast<uint8_t>((state->flags_9B0&0xFEu)|1u);*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state)+0x9D4)=14;state->value_97C=state->value_8B4;result=func_00286990(state,0x11);}}}
        if(result){state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,0x14);}
        if(state->state_935!=1){if(state->state_935!=0)return 0;state->value_9AA=0xFFFFu;if(func_00286A60(state,8)==0)return func_0028FF90(state,0);state->flags_8EC[0]=static_cast<uint8_t>(state->flags_8EC[0]&0xFCu);*reinterpret_cast<uint32_t*>(state->flags_8EC)=0;++state->state_935;}
        if((state->flags_8EC[0]&3u)==2u)return func_0028FF90(state,3);
        if(!func_00286A50(state))return 0;
        return func_0028FF90(state,0);
    }
    state->value_8B0=0;state->value_8B4=state->value_97C;return func_0028FF90(state,0x14);
}
