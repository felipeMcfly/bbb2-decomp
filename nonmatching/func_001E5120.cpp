#include "ee_integer_types.hpp"
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_0025EE20(void*);
extern "C" void func_00278900(uint32_t,...);
extern "C" uint32_t func_00278670(uint32_t,...);
extern "C" uint32_t func_002600F0(uint32_t,...);
extern "C" void func_002789A0(float, void*);
extern "C" uint32_t func_001E5120(uint32_t object)
{
    uint8_t* b=reinterpret_cast<uint8_t*>(object);
    int8_t state=static_cast<int8_t>(b[0x27E]);
    uint32_t owner=*reinterpret_cast<uint32_t*>(object+0x294);
    if(state==0) {
        uint32_t flags=b[0x48C];
        b[0x48C]=static_cast<uint8_t>((flags&~2u)|1u);
        func_0025EE30(reinterpret_cast<void*>(object),1);
        *reinterpret_cast<uint32_t*>(object+0xA74)=1;
        b[0x27E]=static_cast<uint8_t>(b[0x27E]+1);
    }
    if(state==2) {
        func_0025EE20(reinterpret_cast<void*>(object));
        uint32_t result=func_00278670(object,1.0f,0,1.0f);
        if(result!=0) func_002600F0(object,result&0xFFFFu);
        else func_002789A0(0.38f, reinterpret_cast<void*>(static_cast<uintptr_t>(object)));
        return 0;
    }
    if(state==0 || state==1) {
        func_0025EE20(reinterpret_cast<void*>(object));
        if(*reinterpret_cast<uint8_t*>(owner+0xA6)==1) {
            func_00278900(object,0);
            b[0x27E]=static_cast<uint8_t>(b[0x27E]+1);
            *reinterpret_cast<uint8_t*>(owner+0xA6)=0;
            return 0;
        }
    }
    func_002789A0(0.38f, reinterpret_cast<void*>(static_cast<uintptr_t>(object)));
    return 0;
}