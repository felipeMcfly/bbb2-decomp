#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_0013F470();
extern "C" int64_t func_0025B520(uint32_t);
extern "C" void func_0030BA40(uint32_t, uint32_t);
extern "C" int32_t func_00149BF0(uint32_t, uint16_t, uint16_t);
extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" void func_0026DA30(uint32_t);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_00124C48(uint32_t, uint32_t, uint32_t, sceVu0FVECTOR);
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" void func_00124C38(sceVu0FMATRIX, const sceVu0FVECTOR);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_00291940(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_0030EE00(float, float, float, void*, const void*, int32_t, int32_t);
extern "C" void func_0030DFB0(int32_t*, uint32_t, int16_t, int32_t, uint32_t);
extern "C" int64_t func_002907E0(uint32_t*, uint32_t);
extern "C" void func_00290520(uint32_t*, uint32_t, uint32_t);
extern "C" void func_00290500(uint32_t*);
extern "C" void func_0026A870(uint8_t*);
extern "C" void func_0030E140(int32_t*);
// These EE addresses lie outside the signed GP-relative range.
extern "C" uint16_t global_0032FD70[];
extern "C" uint16_t global_0032FD72[];
extern "C" uint16_t global_0032FD74[];
extern "C" uint16_t global_0032FD78[];
extern "C" uint16_t global_0032FD7A[];

extern "C" uint32_t func_002811A0(int32_t* p)
{
    uint32_t actor=func_0013F470(); *p=static_cast<int32_t>(actor);
    if (func_0025B520(actor)) return 0;
    uint8_t* obj=reinterpret_cast<uint8_t*>(actor);
    if (*reinterpret_cast<uint16_t*>(obj+0x27A)!=static_cast<uint16_t>(p[5])) {
        p[5]=*reinterpret_cast<uint16_t*>(obj+0x27A); *reinterpret_cast<uint16_t*>(p+100)=0;
        int32_t mode=p[5]; uint32_t device=*reinterpret_cast<uint32_t*>(p+4)+8;
        if (mode==0x100E) func_0030BA40(*reinterpret_cast<uint32_t*>(device),*reinterpret_cast<uint32_t*>(obj+0x498)==0?0x4003:1);
        else if (mode==0x1006) { func_0030BA40(*reinterpret_cast<uint32_t*>(device),0x4002); reinterpret_cast<uint8_t*>(p)[0x66]=0; int32_t r=func_00149BF0(p[4],global_0032FD70[0],global_0032FD72[0]); p[0x65]=*reinterpret_cast<int32_t*>(r+0x34); }
        else if (mode==0x1005) { func_0030BA40(*reinterpret_cast<uint32_t*>(device),0x4001); for (int i=0;i<3;++i) { reinterpret_cast<uint8_t*>(p)[(reinterpret_cast<uint8_t*>(p)-reinterpret_cast<uint8_t*>(p))+i*8+0x1A0]=0; int32_t r=func_00149BF0(p[4],global_0032FD74[i*2],global_0032FD74[i*2+1]); p[0x67+i*2]=*reinterpret_cast<int32_t*>(r+0x34); } }
        else func_0030BA40(*reinterpret_cast<uint32_t*>(device),mode==0x1004?0x4000:1);
    }
    for (int i=0;i<4;++i) { int32_t r=func_00149BF0(p[4],global_0032FD70[0]+i*4,global_0032FD72[0]+i*4); p[0x65+i*2]=*reinterpret_cast<int32_t*>(r+0x34); }
    uint32_t dev=*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(p[4])+8);
    if (func_0030B3B0(dev,p)) { func_0030BA40(dev,1); func_0030B3B0(dev,p); }
    func_0026DA30(p[4]);
    if (p[5]==0x1006 && *reinterpret_cast<int8_t*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(p[4])+8)+0xA5)) {
        uint32_t a=func_0016F170(0x500,1), b=func_0016F170(0x500,0); int32_t r=func_00149BF0(p[4],global_0032FD70[0],global_0032FD72[0]);
        if (!reinterpret_cast<uint8_t*>(p)[0x66] && static_cast<float>(p[0x65])<*reinterpret_cast<float*>(r+0x34)) { sceVu0FVECTOR v; sceVu0FMATRIX m; func_00124C48(*reinterpret_cast<uint32_t*>(r+0x30),p[0x65],*reinterpret_cast<uint32_t*>(r+0x38),v); if (func_0014A370(*reinterpret_cast<float*>(r+0x34)-p[0x65],reinterpret_cast<float*>(m),v,0x880,1)) { reinterpret_cast<uint8_t*>(p)[0x66]=1; func_001241C8(m); func_00124C38(m,reinterpret_cast<float*>(m)); func_0027EC40(b,a,7,m,0,0); func_00291940(0x428C0000,0x11F,r+0x30,0,0x80); } }
    }
    int32_t device_obj=*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(p[4])+8);
    if (p[5]==0x1005 && *reinterpret_cast<int8_t*>(device_obj+0xA5)) { bool any=false; for (int i=0;i<3;++i) { uint32_t a=func_0016F170(0x500,1), b=func_0016F170(0x500,0); int32_t r=func_00149BF0(p[4],global_0032FD74[i*2],global_0032FD74[i*2+1]); uint8_t* q=reinterpret_cast<uint8_t*>(p)+i*8;
      if (!q[0x1A0] && static_cast<float>(p[0x67+i*2])<*reinterpret_cast<float*>(r+0x34)) { sceVu0FVECTOR v; sceVu0FMATRIX m; func_00124C48(*reinterpret_cast<uint32_t*>(r+0x30),p[0x67+i*2],*reinterpret_cast<uint32_t*>(r+0x38),v); if (func_0014A370(*reinterpret_cast<float*>(r+0x34)-p[0x67+i*2]+10.0f,reinterpret_cast<float*>(m),v,0x880,1)) { q[0x1A0]=1; func_001241C8(m); func_00124C38(m,reinterpret_cast<float*>(m)); func_0027EC40(b,a,7,m,0,0); any=true; } } }
      if (any) { int32_t r=func_00149BF0(p[4],global_0032FD78[0],global_0032FD7A[0]); func_00291940(0x428C0000,0x11F,r+0x30,0,0x80); } }
    int32_t owner=p[4]; if (func_0030EE00(1.0f, 1.0f, 1.0f, p+7, reinterpret_cast<const void*>(static_cast<uintptr_t>(owner)), 0, 0)) { uint8_t* aobj=reinterpret_cast<uint8_t*>(actor); func_0030DFB0(p+7,*reinterpret_cast<uint32_t*>(aobj+0x2E0),static_cast<int16_t>(p[10]),1,*reinterpret_cast<uint32_t*>(aobj+8)); if (func_002907E0(reinterpret_cast<uint32_t*>(p+0x28),*reinterpret_cast<uint32_t*>(aobj+0x290)+0x10)) { func_00290520(reinterpret_cast<uint32_t*>(p+0x28),actor+0x520,*reinterpret_cast<uint32_t*>(aobj+0x290)+0x10); func_00290500(reinterpret_cast<uint32_t*>(p+0x28)); } func_0026A870(aobj+0x630); }
    func_0030E140(p+7); *reinterpret_cast<int16_t*>(p+100)=static_cast<int16_t>(*reinterpret_cast<int16_t*>(p+100)+1); return 0;
}
