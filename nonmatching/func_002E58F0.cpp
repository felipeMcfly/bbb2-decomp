#include "ee_integer_types.hpp"
#include "game_leaf_wave_layouts.hpp"

extern "C" void func_0013F530();
extern "C" uint8_t func_00131AD0();
extern "C" void func_00131B10(int32_t);
extern "C" void func_002DA640(int32_t, int32_t);
extern "C" void func_00132670(int32_t, int32_t);
extern "C" uint64_t func_0012FD20(int32_t);
extern "C" void func_0030ABF0(uint32_t, int32_t);
extern "C" void func_0030A270(uint32_t);
extern "C" void func_003059C0(uint8_t*, int32_t);
extern "C" uint32_t func_002EA6F0(int32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t func_00139850(uint32_t, int32_t);
extern "C" void func_00307840(int32_t*, int32_t*, uint32_t, uint32_t);
extern "C" void func_00305A00(uint8_t*, int32_t, int32_t);
extern "C" void func_00305830(uint8_t*, uint32_t);
extern "C" void func_0030ABB0(uint32_t, int32_t, int32_t);
// These EE addresses lie outside the signed GP-relative range.
extern "C" uint32_t global_00334F50[];
extern "C" uint32_t global_00334F54[];
extern "C" uint32_t global_00334F58[];
extern "C" int32_t global_00340A0C;
extern "C" int32_t global_00340A10;
extern "C" uint32_t global_00340A14;

static uint8_t* bytes_002E58F0(void* p) { return reinterpret_cast<uint8_t*>(p); }
extern "C" uint32_t func_002E58F0(void* state)
{
    uint8_t* p = bytes_002E58F0(state);
    int32_t value;
    int32_t x0, y0, x1, y1;
    uint8_t flags = p[0xA4];
    if (flags & 0x80) { func_0013F530(); return 0; }
    if ((flags & 0x20) != 0) { float t = *reinterpret_cast<float*>(p+0x90)-0.3f; *reinterpret_cast<float*>(p+0x90)=t<0.0f?0.0f:t; }
    p[0xA4] &= 0x7f;
    if (*reinterpret_cast<int16_t*>(p+0x9E)==-1) p[0xA5]=(p[0xA5]&0xfe)|1;
    else if ((p[0xA4]&4)==0) {
        uint8_t b=func_00131AD0(); p[0xA4]=(p[0xA4]&0xfd)|((b&1)<<1);
        if (p[0xA4]&4) {
            func_00131B10(5); func_002DA640(0,0);
            if ((p[0xA5]&4)==0) { p[0xA5]=(p[0xA5]&0xfd)|2; func_00132670(0x80,10); }
            p[0xA5]=(p[0xA5]&0xfe)|1;
        }
    }
    if ((p[0xA4]&4) && *reinterpret_cast<int16_t*>(p+0x94)!=0) --*reinterpret_cast<int16_t*>(p+0x94);
    if (*reinterpret_cast<int16_t*>(p+0x9C)==0) {
        uint64_t input=func_0012FD20(0);
        if (input&0xf000) {
            if ((p[0xA5]&1)==0) { *reinterpret_cast<int32_t*>(p+0x8C)=0x10000; p[0xA5]=(p[0xA5]&0xfe)|1; }
            else if ((p[0xA4]&0x20)==0) {
                func_00131B10(5); func_002DA640(0,0);
                if ((p[0xA5]&4)==0) { p[0xA5]=(p[0xA5]&0xfd)|2; func_00132670(0x80,10); }
                p[0xA4]=(p[0xA4]&0xfd)|2; p[0xA4]=(p[0xA4]&0xef)|0x10;
            }
        }
    } else --*reinterpret_cast<int16_t*>(p+0x9C);
    if (((p[0xA5]&1)==0) && (((p[0xA4]&4)==0) || *reinterpret_cast<int16_t*>(p+0x94)!=0)) value=*reinterpret_cast<int32_t*>(p+0x8C);
    else {
        p[0xA4]=(p[0xA4]&0x7f)|0x80; float f=*reinterpret_cast<float*>(p+0x90)*128.0f;
        if (f>=2147483648.0f) f-=2147483648.0f;
        func_0030ABF0(*reinterpret_cast<uint32_t*>(p+0x80),static_cast<int32_t>(f)&255);
        func_0030A270(*reinterpret_cast<uint32_t*>(p+0x80)); value=*reinterpret_cast<int32_t*>(p+0x8C);
    }
    value+=16; switch (static_cast<int8_t>(p[0xA1])) { case 3:value+=0x10000;break; case 2:value+=16;break; case 1:++value;break; case 0:value+=5;break; default:break; }
    if (value>0x10000) value=0x10000; *reinterpret_cast<int32_t*>(p+0x8C)=value;
    func_003059C0(p+0x30,value>>4);
    uint32_t m=global_00334F50[0], a=func_002EA6F0(1); a=func_00137D70(a); a=func_00139850(a,0); func_00307840(&y0,&x0,a,m);
    y0-=12; func_00305A00(p,x0+*reinterpret_cast<int16_t*>(p+0x28)+global_00340A0C,y0+*reinterpret_cast<int16_t*>(p+0x2A)+global_00340A10); func_00305830(p,global_00340A14);
    if ((p[0xA4]&0x80)==0) { m=global_00334F58[0]; a=func_00139850(func_00137D70(func_002EA6F0(1)),0); func_00307840(&x1,&y1,a,m); func_0030ABB0(*reinterpret_cast<uint32_t*>(p+0x80),x1<<4,y1<<4); m=global_00334F54[0]; a=func_00139850(func_00137D70(func_002EA6F0(1)),0); func_00307840(&x0,&y0,a,m); y0-=12; func_00305A00(p+0x30,global_00340A0C+x0,global_00340A10+y0); }
    return 0;
}
