#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"

extern "C" int32_t func_0025B4B0(uint32_t);
extern "C" void func_0013F530(void);
extern "C" int32_t func_00149D00(uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_00145960(uint32_t);
extern "C" void func_00123EF0(float*, float*, float*);
extern "C" void func_00123F20(float*, float*, float*);
extern "C" void func_00292410(float, float*, float*, uint32_t);
extern "C" int32_t func_00256C90(uint32_t, uint32_t);

extern "C" int32_t func_00291EA0(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    int32_t* resource = reinterpret_cast<int32_t*>(p + 0x2D4);
    int32_t i, start, next, next2, next3;
    int32_t* bases[4];
    sceVu0FVECTOR temp[4];
    float phase;
    if (func_0025B4B0(static_cast<uint32_t>(*resource)) != 0) {
        func_0013F530();
        return 0;
    }
    if (p[0x304] == 0) {
        for (i = 0; i < 4; ++i) reinterpret_cast<float*>(p + 0x2E0)[i] = reinterpret_cast<float*>(*resource + 0xF0)[i];
        --*reinterpret_cast<int16_t*>(p + 0x2F2);
        if (*reinterpret_cast<int16_t*>(p + 0x2F2) < 1) { ++p[0x304]; *reinterpret_cast<int16_t*>(p + 0x2F2) = 16; }
        if (*reinterpret_cast<uint16_t*>(*resource + 0x27A) != *reinterpret_cast<uint16_t*>(p + 0x2F6)) *reinterpret_cast<int16_t*>(p + 0x2F2) = 1;
        if (--reinterpret_cast<int8_t&>(p[0x2F0]) < 0) p[0x2F0] = 4;
        for (i = 0; i < 2; ++i) {
            start = func_00149D00(*reinterpret_cast<uint32_t*>(p + 0x300), 1, i);
            next = func_00145960(*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(p + 0x300) + 4));
            for (int lane = 0; lane < 4; ++lane) reinterpret_cast<float*>(p + static_cast<int8_t>(p[0x2F0]) * 16 + (i ? 0x60 : 0x10))[lane] = reinterpret_cast<float*>(next + start * 0x40 + 0x30)[lane];
            func_00123EF0(reinterpret_cast<float*>(p + static_cast<int8_t>(p[0x2F0]) * 16 + (i ? 0x60 : 0x10)), reinterpret_cast<float*>(p + static_cast<int8_t>(p[0x2F0]) * 16 + (i ? 0x60 : 0x10)), reinterpret_cast<float*>(*resource + 0xF0));
        }
        if (p[0x2F1] < 5) ++p[0x2F1];
    } else {
        --*reinterpret_cast<int16_t*>(p + 0x2F2);
        *reinterpret_cast<float*>(p + 0x2C8) = (static_cast<float>(*reinterpret_cast<int16_t*>(p + 0x2F2)) / 16.0f) * 0.999f;
        if (*reinterpret_cast<int16_t*>(p + 0x2F2) < 1) { func_0013F530(); return 0; }
    }
    if (static_cast<int8_t>(p[0x2F1]) > 3) {
        start = static_cast<int8_t>(p[0x2F0]);
        next = start + 1; if (next > 4) next = start - 4;
        next2 = next + 1; if (next2 > 4) next2 = next - 4;
        next3 = next2 + 1; if (next3 > 4) next3 = next2 - 4;
        bases[0] = reinterpret_cast<int32_t*>(p + start * 16);
        bases[1] = reinterpret_cast<int32_t*>(p + next * 16);
        bases[2] = reinterpret_cast<int32_t*>(p + next2 * 16);
        bases[3] = reinterpret_cast<int32_t*>(p + next3 * 16);
        for (i=0;i<4;++i) func_00123F20(temp[i], reinterpret_cast<float*>(bases[i]+4), reinterpret_cast<float*>(p+0x2E0));
        phase=0.0f; for(i=0;i<8;++i,phase+=0.125f) func_00292410(phase,reinterpret_cast<float*>(p+0xB0+i*0x10),temp[0],0);
        for (i=0;i<4;++i) func_00123F20(temp[i], reinterpret_cast<float*>(bases[i]+24), reinterpret_cast<float*>(p+0x2E0));
        phase=0.0f; for(i=0;i<8;++i,phase+=0.125f) func_00292410(phase,reinterpret_cast<float*>(p+0x1B0+i*0x10),temp[0],0);
        p[0x2CE]=8;
        if (static_cast<int8_t>(p[0x2F1]) > 4 && *reinterpret_cast<int16_t*>(p+0x2F2)>1) {
            start=static_cast<int8_t>(p[0x2F0]); next=start+1; if(next>4) next=start-4;
            next2=next+1; if(next2>4) next2=next-4;
            next3=next2+1; if(next3>4) next3=next2-4;
            int32_t fourth=next3+1; if(fourth>4) fourth=next3-4;
            bases[0]=reinterpret_cast<int32_t*>(p+next*16); bases[1]=reinterpret_cast<int32_t*>(p+next2*16); bases[2]=reinterpret_cast<int32_t*>(p+next3*16); bases[3]=reinterpret_cast<int32_t*>(p+fourth*16);
            for(i=0;i<4;++i) func_00123F20(temp[i],reinterpret_cast<float*>(bases[i]+4),reinterpret_cast<float*>(p+0x2E0));
            phase=0.0f; for(i=0;i<8;++i,phase+=0.125f) func_00292410(phase,reinterpret_cast<float*>(p+(i+8)*16+0xB0),temp[0],1);
            for(i=0;i<4;++i) func_00123F20(temp[i],reinterpret_cast<float*>(bases[i]+24),reinterpret_cast<float*>(p+0x2E0));
            phase=0.0f; for(i=0;i<8;++i,phase+=0.125f) func_00292410(phase,reinterpret_cast<float*>(p+(i+8)*16+0x1B0),temp[0],1);
            p[0x2CE]=0x10;
        }
        *reinterpret_cast<uint32_t*>(p+0x2FC)=func_00256C90(static_cast<uint32_t>(*resource),0x800) ? 1 : 0;
    }
    return 0;
}
