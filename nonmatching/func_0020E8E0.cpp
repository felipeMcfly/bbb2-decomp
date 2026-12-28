#include "ee_integer_types.hpp"

extern "C" int32_t func_001B1D20();
extern "C" int32_t func_001B1D60();
extern "C" uint32_t func_001B1CF0();
extern "C" uint32_t func_001B1D00();
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00156050(void*);
extern "C" void func_00156FA0(uint32_t, int32_t);
extern "C" void func_00156E90(uint32_t, int32_t, int32_t);
extern "C" uint32_t func_00151820(uint32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_001542C0(uint32_t, uint32_t, int32_t, int32_t, uint32_t, uint32_t);
#ifdef _WIN64
extern "C" void func_00153FD0(float, float, ee_address_t);
#else
extern "C" void func_00153FD0(uint32_t, uint32_t, uint32_t);
#endif
extern "C" void func_0012A8F0(int32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

struct GameLeafMenuState20E8E0 { uint32_t mode_00; uint32_t type_04; uint32_t value_08; };
extern "C" int32_t func_0020E8E0(GameLeafMenuState20E8E0* state)
{
    uint32_t resource=0;
    if(state->type_04==3 || state->type_04==2) {
        if(func_001B1D20()==0) return 0;
        resource=func_00137D70(func_001B1CF0());
    } else if(state->type_04==1 || state->type_04==0) {
        if(func_001B1D60()==0) return 0;
        resource=func_00137D70(func_001B1D00());
    }
    func_00156050(state);
    func_00156FA0(state->mode_00,0);
    func_00156E90(state->mode_00,0,0);
    uint32_t object=func_00151820(state->mode_00,0,0,1,0,0);
    if(state->type_04==3) {
        func_001542C0(object,resource,0,0,0xCAEu,0xFu);
#ifdef _WIN64
        func_00153FD0(5.6f,5.6f,object);
#else
        func_00153FD0(0x40B33333u,0x40B33333u,object);
#endif
        state->value_08=0;
    }
    else if(state->type_04==2) { func_0012A8F0(0); func_001542C0(object,resource,0,0,0xCAEu,0xFu); func_00153FD0(0,0,object); state->value_08=0x80; }
    else if(state->type_04==1) func_001542C0(object,resource,0,0,0xCAEu,0xFu);
    else if(state->type_04==0) { func_0012A8F0(0); func_001542C0(object,resource,1,0,0xCAEu,0xFu); }
    func_0013F5A0(0x20E6C0u); func_0013F590(0x20E340u); func_0013F570(0x20E2C0u);
    return 1;
}
