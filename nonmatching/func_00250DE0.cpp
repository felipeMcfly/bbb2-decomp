#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_00124260(sceVu0FVECTOR);
extern "C" int64_t func_0030F790(uint32_t*, uint32_t*, int32_t, int32_t);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123EF0(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_001459B0(uint32_t, const sceVu0FVECTOR);
extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" void func_00124C38(sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00122B50(sceVu0FVECTOR, const sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" float func_00124200(const sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void func_00123FF0(uint32_t, const sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void func_00123360(sceVu0FMATRIX, uint32_t);
extern "C" void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FMATRIX);
extern "C" void func_001240D0(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" int64_t func_002513A0(float, uint32_t, float*, GameLeafActorTaskWave*, const sceVu0FVECTOR, uint32_t);
extern "C" void func_00145FB0(uint32_t);

extern "C" void func_00250DE0(GameLeafActorTaskWave* actor)
{
    uint8_t* p=reinterpret_cast<uint8_t*>(actor); if (!(p[0x4B9]&0x80)) return;
    float accumulated=0.0f; sceVu0FVECTOR saved, v; sceVu0FMATRIX m; func_00124260(reinterpret_cast<float*>(p+0x200));
    for(int i=0;i<4;++i) saved[i]=*reinterpret_cast<float*>(p+0xF0+i*4);
    if(func_0030F790(reinterpret_cast<uint32_t*>(p+0x4D0),reinterpret_cast<uint32_t*>(p+0x28C),0,0)) {
        uint8_t prior=p[0x4DB]; p[0x4DB]=1; uint8_t* resource=reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(p+0x4DC));
        if(p[0x4B9]&8) *reinterpret_cast<uint32_t*>(resource+0x10)=0x3DCCCCCD;
        func_00123F20(v,reinterpret_cast<float*>(p+0xF0),reinterpret_cast<float*>(resource)); func_00123EF0(reinterpret_cast<float*>(m),reinterpret_cast<float*>(p+0xF0),saved); func_001459B0(*reinterpret_cast<uint32_t*>(p+0x290),reinterpret_cast<float*>(m));
        for(int i=0;i<4;++i) *reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(p+0x290)+0x40+i*4)=*reinterpret_cast<float*>(p+0xF0+i*4);
        if(prior>2) { sceVu0FVECTOR a,b,c; for(int i=0;i<4;++i){a[i]=*reinterpret_cast<float*>(resource+0x20+i*4); b[i]=*reinterpret_cast<float*>(resource+0x40+i*4);} func_00123EF0(reinterpret_cast<float*>(m),reinterpret_cast<float*>(m),reinterpret_cast<float*>(m));
            float step=-*reinterpret_cast<float*>(resource+4); for(int n=0;n<3;++n) { func_001241C8(m); func_00124C38(reinterpret_cast<float*>(m),reinterpret_cast<float*>(p+0xF0)); func_00122B50(reinterpret_cast<float*>(m),reinterpret_cast<float*>(p+0x120),c); func_00124200(reinterpret_cast<float*>(m),reinterpret_cast<float*>(m)); float top=*reinterpret_cast<float*>(resource+0x30)-1.51f; func_00123FF0(*reinterpret_cast<uint32_t*>(&top),reinterpret_cast<float*>(m),reinterpret_cast<float*>(m));
                float y0=*reinterpret_cast<float*>(p+0xF0)+a[0], z0=*reinterpret_cast<float*>(p+0xF8)+a[2]; float y1=*reinterpret_cast<float*>(p+0xF0)+b[0], z1=*reinterpret_cast<float*>(p+0xF8)+b[2]; float y2=*reinterpret_cast<float*>(p+0xF0)+c[0], z2=*reinterpret_cast<float*>(p+0xF8)+c[2]; float d0=0,d1=0,d2=0;
                int64_t r0=func_002513A0(step,0x3FC00000,&d0,actor,*reinterpret_cast<sceVu0FVECTOR*>(&y0),0x800); if(!r0) accumulated+=d0;
                int64_t r1=func_002513A0(step,0x3FC00000,&d1,actor,*reinterpret_cast<sceVu0FVECTOR*>(&y1),0x800); if(!r1) accumulated+=d1;
                int64_t r2=func_002513A0(step,0x3FC00000,&d2,actor,*reinterpret_cast<sceVu0FVECTOR*>(&y2),0x800); if(!r2) accumulated+=d2;
                func_00123EF0(reinterpret_cast<float*>(&a),reinterpret_cast<float*>(&a),reinterpret_cast<float*>(&c)); func_00123EF0(reinterpret_cast<float*>(&b),reinterpret_cast<float*>(&b),reinterpret_cast<float*>(&c)); func_00122B50(reinterpret_cast<float*>(p+0x120),reinterpret_cast<float*>(&a),reinterpret_cast<float*>(&b)); func_00124200(reinterpret_cast<float*>(p+0x120),reinterpret_cast<float*>(p+0x120)); }
            uint32_t base=*reinterpret_cast<uint32_t*>(p+0x290); func_00123FF0(0xBF800000,reinterpret_cast<float*>(base+0x30),reinterpret_cast<float*>(p+0x110)); func_00124200(reinterpret_cast<float*>(base+0x30),reinterpret_cast<float*>(base+0x30)); func_00122B50(reinterpret_cast<float*>(base+0x10),reinterpret_cast<float*>(p+0x120),reinterpret_cast<float*>(base+0x30)); func_00124200(reinterpret_cast<float*>(base+0x10),reinterpret_cast<float*>(base+0x10)); for(int i=0;i<4;++i)*reinterpret_cast<float*>(base+0x20+i*4)=*reinterpret_cast<float*>(p+0x120+i*4); func_00145FB0(base); }
    }
    func_00123EF0(reinterpret_cast<float*>(p+0x200),reinterpret_cast<float*>(p+0xF0),saved); *reinterpret_cast<float*>(p+0x204)=0; *reinterpret_cast<float*>(p+0x20C)+=accumulated; func_001459B0(*reinterpret_cast<uint32_t*>(p+0x290),reinterpret_cast<float*>(p+0x200));
    for(int i=0;i<4;++i)*reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(p+0x290)+0x40+i*4)=*reinterpret_cast<float*>(p+0xF0+i*4); *reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(p+0x290)+0x44)+=accumulated;
}
