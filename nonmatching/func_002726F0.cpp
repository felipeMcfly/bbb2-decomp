#include "ee_vu0_types.hpp"
#include "ee_math.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int64_t func_00279210(GameLeafActorTaskWave*, uint32_t*, sceVu0FVECTOR);
extern "C" uint32_t func_002599A0(GameLeafActorTaskWave*, uint32_t);
extern "C" void func_0025EE30(GameLeafActorTaskWave*, int32_t);
extern "C" void func_0025EE20(GameLeafActorTaskWave*);
extern "C" int64_t func_002600F0(GameLeafActorTaskWave*, uint32_t);
extern "C" uint64_t func_002771D0(GameLeafActorTaskWave*, int32_t);
extern "C" int64_t func_00276BD0(GameLeafActorTaskWave*);
extern "C" uint8_t func_00160E40(uint16_t);
extern "C" int64_t func_0014A370(float, sceVu0FVECTOR, const sceVu0FVECTOR, uint32_t, int32_t);
extern "C" void func_00124C48(uint32_t, uint32_t, uint32_t, sceVu0FVECTOR);
extern "C" void func_00123FF0(uint32_t, const sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00124C38(sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" float func_00124200(const sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" float func_00122C80(const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123360(sceVu0FMATRIX, uint32_t);
extern "C" void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FMATRIX);
extern "C" void func_0025B6C0(GameLeafActorTaskWave*, sceVu0FVECTOR);

extern "C" uint32_t func_002726F0(GameLeafActorTaskWave* p)
{
    uint8_t* b=reinterpret_cast<uint8_t*>(p); int8_t state=*reinterpret_cast<int8_t*>(b+0x27E);
    sceVu0FMATRIX m0,m1; sceVu0FVECTOR v0,v1,v2;
    if (state!=3) { if (state!=2) { if (state==1 || state!=0) return 0; if (b[0x8EA]&4) b[0x8EC]=(b[0x8EC]&0x3f)|0x40; func_0025EE30(p,11); b[0x27E]=2; return 0; }
      b[0x48C]=(b[0x48C]&0xfe)|1; uint32_t out[2]; int64_t r=func_00279210(p,out,v0);
      if (r==2 || r==1) { *reinterpret_cast<uint32_t*>(b+0x350)=func_002599A0(p,0x303); func_00123FF0(*reinterpret_cast<uint32_t*>(b+0x350),reinterpret_cast<float*>(out),reinterpret_cast<float*>(out)); func_00124C48(out[0],func_002599A0(p,0x302),out[1],reinterpret_cast<float*>(b+0x130)); *reinterpret_cast<uint32_t*>(b+0xA48)=0; }
      else { if (r==0) { *reinterpret_cast<uint32_t*>(b+0x350)=func_002599A0(p,0x301); func_00124C48(0,func_002599A0(p,0x300),0,reinterpret_cast<float*>(b+0x130)); } *reinterpret_cast<uint32_t*>(b+0xA48)=0; }
      *reinterpret_cast<uint32_t*>(b+0xA4C)=0; ++*reinterpret_cast<int8_t*>(b+0x27E);
    }
    uint8_t f=func_00160E40(*reinterpret_cast<uint16_t*>(b+0xC)); b[0x4BE]=(b[0x4BE]&0xfb)|((f&1)<<2);
    sceVu0FVECTOR tmp; int64_t collision=func_0014A370(3.0f,tmp,*reinterpret_cast<sceVu0FVECTOR*>(b+0xF0),0x880,1);
    if (!collision) { uint64_t hit=func_002771D0(p,6); if (hit) return static_cast<uint32_t>(func_002600F0(p,hit&0xffff)); }
    if (func_00276BD0(p)) return static_cast<uint32_t>(func_002600F0(p,0x13));
    if (*reinterpret_cast<int8_t*>(b+0x27F)!=1) { if (*reinterpret_cast<int8_t*>(b+0x27F)==0 && *reinterpret_cast<float*>(b+0x134)>=0.0f) { func_0025EE30(p,10); ++*reinterpret_cast<int8_t*>(b+0x27F); } }
    if ((b[0x48C]&0x40)==0) { b[0x48C]&=0xfe; return static_cast<uint32_t>(func_002600F0(p,8)); }
    func_0025EE20(p); func_00279210(p,reinterpret_cast<uint32_t*>(m0),v0); func_00123FF0(func_002599A0(p,0x304),v0,v0); func_00123F20(reinterpret_cast<float*>(b+0x130),reinterpret_cast<float*>(b+0x130),v0);
    float x=*reinterpret_cast<float*>(b+0x130), z=*reinterpret_cast<float*>(b+0x138); float len=ee_sqrt(x*x+z*z);
    if (*reinterpret_cast<float*>(b+0x350)<len) { float s=*reinterpret_cast<float*>(b+0x350)/len; float sx=x*s; *reinterpret_cast<float*>(b+0x130)=(x-sx)*0.8f+sx; float sz=z*s; *reinterpret_cast<float*>(b+0x138)=(z-sz)*0.8f+sz; }
    *reinterpret_cast<float*>(b+0x130)*=static_cast<float>(func_002599A0(p,0x305)); *reinterpret_cast<float*>(b+0x138)*=static_cast<float>(func_002599A0(p,0x305)); *reinterpret_cast<float*>(b+0x134)+=static_cast<float>(func_002599A0(p,0x306));
    func_00123F20(reinterpret_cast<float*>(b+0xF0),reinterpret_cast<float*>(b+0xF0),reinterpret_cast<float*>(b+0x130));
    if ((b[0x496]&1)!=0) func_0025B6C0(p,reinterpret_cast<float*>(b+0x130));
    if (b[0x4BB]&0x20) { func_00124C48(*reinterpret_cast<uint32_t*>(b+0x130),0,*reinterpret_cast<uint32_t*>(b+0x138),v1); if (func_00124200(v1,v1)>0.0001f) { if (func_00122C80(reinterpret_cast<float*>(b+0x110),v1)<-0.985f) { func_00123360(m1,0x71); func_00124100(v1,v1,m1); } *reinterpret_cast<float*>(b+0x110)=(v1[0]-*reinterpret_cast<float*>(b+0x110))*0.2f+*reinterpret_cast<float*>(b+0x110); *reinterpret_cast<float*>(b+0x114)=0; *reinterpret_cast<float*>(b+0x118)=(v1[2]-*reinterpret_cast<float*>(b+0x118))*0.2f+*reinterpret_cast<float*>(b+0x118); func_00124200(reinterpret_cast<float*>(b+0x110),reinterpret_cast<float*>(b+0x110)); } }
    else if (*reinterpret_cast<uint32_t*>(b+0x19C)!=0) { func_00124C48(*reinterpret_cast<uint32_t*>(b+0x1C0),0,*reinterpret_cast<uint32_t*>(b+0x1C8),v2); if (func_00124200(v2,v2)>0.0001f) { if (func_00122C80(reinterpret_cast<float*>(b+0x110),v2)<-0.985f) { func_00123360(m0,0x71); func_00124100(v2,v2,m0); } *reinterpret_cast<float*>(b+0x110)=(v2[0]-*reinterpret_cast<float*>(b+0x110))*0.2f+*reinterpret_cast<float*>(b+0x110); *reinterpret_cast<float*>(b+0x114)=0; *reinterpret_cast<float*>(b+0x118)=(v2[2]-*reinterpret_cast<float*>(b+0x118))*0.2f+*reinterpret_cast<float*>(b+0x118); func_00124200(reinterpret_cast<float*>(b+0x110),reinterpret_cast<float*>(b+0x110)); } }
    return 0;
}
