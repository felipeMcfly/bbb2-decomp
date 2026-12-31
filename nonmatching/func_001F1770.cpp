#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_0027C1A0(int32_t*);
extern "C" int32_t func_0027C160(int32_t*);
extern "C" void func_0013F530(void);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_001F2350(void*, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00124200(void*, const void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_00149BF0(uint32_t, int32_t, int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_00124180(float, float, float, void*);
extern "C" uint32_t func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, int32_t, void*, int32_t, int32_t);
extern "C" int32_t func_00291250(float, int32_t, const void*, uint32_t, int32_t);
extern "C" void func_0027DC60(void*, const void*);
extern "C" void func_0027E9E0(uint32_t, uint32_t, uint32_t, void*, int32_t);
extern "C" float func_00131960(void);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);

extern "C" int32_t func_001F1770(int32_t* data)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(data);
    float* values = reinterpret_cast<float*>(data);
    int32_t state = data[0xAC];
    if (state == 1) {
        if (func_0027C1A0(data + 0x4C) != 0) { func_0013F530(); return 0; }
        for (int32_t i=0;i<4;++i) data[0x28+i]=data[0x14+i];
        func_00123F20(data+0x14,data+0x14,data+0xB4);
        func_00124C38(data+0x18,data+0x14);
        if (func_0027C160(data+0x4C) != 0 || bytes[0x149] != 0) {
            int32_t chosen = values[0xAE] > 2.0f ? (values[0xAE] <= 4.0f ? data[3] : data[4]) : data[2];
            func_001F2350(data+0x18,data[0xD4],chosen,data[0xD5],data[0xD6]);
            func_0013F530();
        }
    } else if (state == 0) {
        uint32_t task = static_cast<uint32_t>(data[0]);
        data[0x28]=*reinterpret_cast<int32_t*>(task+0xF0);
        for (int32_t i=1;i<4;++i) data[0x28+i]=*reinterpret_cast<int32_t*>(task+0xF0+i*4);
        if (*reinterpret_cast<int32_t*>(static_cast<uint32_t>(data[5])) == 2 || data[0xAD] != *reinterpret_cast<uint16_t*>(task+0x27A)) {
            data[0xB4]=*reinterpret_cast<int32_t*>(task+0x110);
            for (int32_t i=1;i<4;++i) data[0xB4+i]=*reinterpret_cast<int32_t*>(task+0x110+i*4);
            if (data[6] == 3 || data[6] == 1) data[0xB5]=0x3F000000;
            else if (data[6] == 2 || data[6] == 0) data[0xB5]=0x3DCCCCCD;
            func_00124200(data+0xB4,data+0xB4);
            func_00123FF0(5.0f,data+0xB4,data+0xB4);
            ++data[0xAC];
        } else {
            float amount=values[0xAE];
            values[0xAE]=amount+0.056f;
            if (amount+0.056f > 5.0f) { data[0xAE]=0x40A00000; *reinterpret_cast<int32_t*>(static_cast<uint32_t>(data[5]))=1; }
            uint32_t src=func_00149BF0(static_cast<uint32_t>(data[0])+0x28C,0,0);
            for (int32_t i=0;i<16;++i) data[8+i]=reinterpret_cast<int32_t*>(src)[i];
            int32_t direction=data[6];
            int32_t joint=func_00149BF0(static_cast<uint32_t>(data[0])+0x28C,0,(direction>=2)?8:0xC);
            float scale=values[0xAE]*5.0f;
            float pos[3];
            for (int32_t i=0;i<3;++i) pos[i]=*reinterpret_cast<float*>(static_cast<uint32_t>(joint)+0x10+i*4)*scale+*reinterpret_cast<float*>(static_cast<uint32_t>(joint)+0x30+i*4);
            func_00124C48(pos[0],pos[1],pos[2],bytes+0x10);
            func_00124C38(data+8,bytes+0x10);
            for (int32_t i=0;i<16;++i) data[0x18+i]=data[8+i];
            func_00124180(values[0xAE],values[0xAE],values[0xAE],data+8);
            if (data[0xB0] == 0) { func_0027EC70(func_0016F170(0x2A00,0),func_0016F170(0x2A00,1),5,data+0x18,0,0); data[0xB0]=1; }
            if (bytes[0x149] != 0) func_00291250(70.0f, 0x1B, reinterpret_cast<const void*>(static_cast<uintptr_t>(static_cast<uint32_t>(data[0])+0xF0)), 0, 0x80);
        }
    }
    func_0027DC60(data+0x2C,data+8);
    if (data[0xAF] < 1) {
        float amount=values[0xAE];
        uint32_t part=amount>4.0f?0xE:(amount>3.0f?0xD:(amount>2.0f?0xC:(amount>1.0f?0xB:10)));
        func_0027E9E0(func_0016F170(0x2A00,0),func_0016F170(0x2A00,1),part,data+8,0);
        data[0xAF]=9;
    } else --data[0xAF];
    *reinterpret_cast<float*>(static_cast<uint32_t>(data[0x73])+0x10)=values[0xAE]*3.0f;
    *reinterpret_cast<float*>(static_cast<uint32_t>(data[0x56])+0x20)=values[0xAE]*5.5f;
    *reinterpret_cast<float*>(static_cast<uint32_t>(data[0x88])+0x10)=values[0xAE]*6.0f;
    data[0xD7]=static_cast<int32_t>(func_002915F0(70.0f, 0x364, data+0x14, data[0xD7], 0x80));
    return 0;
}
