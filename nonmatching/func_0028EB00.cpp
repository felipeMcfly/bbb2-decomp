#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_00286990(GameLeafTaskState28*, int32_t);
extern "C" int32_t func_0028FF90(GameLeafTaskState28*, int32_t);
extern "C" int32_t func_0028F460(GameLeafTaskState28*);
extern "C" int32_t func_0028F4F0(GameLeafTaskState28*);
extern "C" int32_t func_0028F670(GameLeafTaskState28*);
extern "C" int32_t func_0028F210(GameLeafTaskState28*);
extern "C" int32_t func_0028CBE0(GameLeafTaskState28*);
extern "C" int32_t func_0028CAD0(GameLeafTaskState28*);
extern "C" int32_t func_002CB350(uint32_t);
extern "C" int32_t func_0025E760(int32_t);
extern "C" int32_t func_0025E750(int32_t);
extern "C" int32_t func_0025E740(int32_t);
extern "C" int32_t func_0028F130(GameLeafTaskState28*);
extern "C" void func_00286A60(GameLeafTaskState28*, int32_t);
extern "C" int32_t func_0028CA30(GameLeafTaskState28*);
extern "C" int32_t func_00286A50(GameLeafTaskState28*);
extern "C" float func_00131960(void);
extern "C" int32_t func_002453A0(void);

extern "C" int32_t func_0028EB00(GameLeafTaskState28* object)
{
    uint8_t* const b = reinterpret_cast<uint8_t*>(object);
    int32_t pending = 0;
    if ((object->flags_9B0 & 1) == 0) {
        if ((object->flags_9AE & 1) != 0) {
            object->value_A00 = 0;
            object->flags_9B0 = static_cast<uint8_t>((object->flags_9B0 & 0xFE) | 1);
            object->value_97C = object->value_8B4;
            b[0x9D4] = 6;
            pending = func_00286990(object, 0x11);
        }
    }
    if (pending != 0) { b[0x8B0]=0; object->value_8B4=object->value_97C; return func_0028FF90(object,7); }
    pending=func_0028F460(object);
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,5);}
    if((object->flags_8EC[0]&3)==2)return func_0028FF90(object,3);
    pending=func_0028F4F0(object);
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,4);}
    pending=func_0028F670(object);
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;if(object->counter_8F2<100)++object->counter_8F2;return func_0028FF90(object,2);}
    pending=func_0028F210(object);
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,8);}
    pending=func_0028CBE0(object);
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,0x13);}
    pending=func_0028CAD0(object);
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,0x14);}
    if((object->flags_9B0&1)==0){
        int32_t resource=func_002CB350(object->value_8B4);
        if(resource!=0&&(func_0025E760(resource)!=0||func_0025E750(resource)!=0)){
            object->flags_9B0=static_cast<uint8_t>((object->flags_9B0&0xFE)|1);b[0x9D4]=10;object->value_97C=object->value_8B4;pending=func_00286990(object,0x11);
        }else pending=0;
    }else pending=0;
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,9);}
    if((object->flags_9B0&1)==0){int32_t resource=func_002CB350(object->value_8B4);if(resource!=0&&func_0025E740(resource)!=0){object->flags_9B0=static_cast<uint8_t>((object->flags_9B0&0xFE)|1);b[0x9D4]=0xB;object->value_97C=object->value_8B4;pending=func_00286990(object,0x11);}else pending=0;}else pending=0;
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,10);}
    if((object->flags_9B0&1)==0&&(object->flags_496&0x02)!=0){object->flags_9B0=static_cast<uint8_t>((object->flags_9B0&0xFE)|1);b[0x9D4]=0xC;object->value_97C=object->value_8B4;pending=1;}else pending=0;
    if(pending){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,0xB);}
    pending=func_0028F130(object);
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,0xC);}
    if((object->flags_9B0&1)==0&&(object->flags_988&0x04)==0){int32_t resource=func_002CB350(object->value_8B4);if(resource!=0&&((*reinterpret_cast<uint8_t*>(resource+0x4C1)&0x20)!=0)){object->flags_9B0=static_cast<uint8_t>((object->flags_9B0&0xFE)|1);b[0x9D4]=0xE;object->value_97C=object->value_8B4;pending=func_00286990(object,0x11);}else pending=0;}else pending=0;
    if(pending!=0){b[0x8B0]=0;object->value_8B4=object->value_97C;return func_0028FF90(object,0xD);}
    if(object->state_935!=1){if(object->state_935!=0)return 0;object->value_9AA=0xFFFF;func_00286A60(object,0x10);object->flags_8EC[0]=0;*reinterpret_cast<uint32_t*>(b+0x8EC)=0;b[0x936]=0;if(func_0028CA30(object)!=0)return 0;++object->state_935;}
    if(func_00286A50(object)==0)return 0;
    ++b[0x936];
    if(static_cast<int8_t>(b[0x96D])<1){b[0x96D]=b[0x96C];float threshold=func_00131960()*100.0f;if(static_cast<int8_t>(b[0x96E])<=static_cast<int32_t>(threshold)){if(static_cast<int8_t>(b[0x936])>1){if(object->counter_8F2<100)++object->counter_8F2;return func_0028FF90(object,0);}return 0;}if(object->counter_8F2<100)++object->counter_8F2;return func_0028FF90(object,func_002453A0()!=0?0:1);}
    if(static_cast<int8_t>(b[0x936])>1){if(object->counter_8F2<100)++object->counter_8F2;return func_0028FF90(object,0);}
    return 0;
}
