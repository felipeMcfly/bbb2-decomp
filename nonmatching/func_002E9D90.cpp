#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint64_t func_00136580(uint64_t, uint64_t);
extern "C" uint32_t* func_00135F20(uint64_t, uint64_t, uint64_t, uint64_t, uint32_t);
extern "C" float func_00122FD8(float);
extern "C" float func_00122EB8(float);
extern "C" uint32_t* func_002E9D90(float scale, uint64_t address, uint64_t bytes, uint32_t height, uint32_t width, int32_t x, uint64_t row_bytes, uint64_t height2, uint32_t u_shift, uint32_t v_shift, int32_t angle, uint8_t mode, uint8_t color)
{
    uint64_t image=func_00136580(address,(bytes&0xffffffffULL)|(static_cast<uint64_t>((height+0x3f)>>6)<<16));
    uint32_t* p=func_00135F20(image,(static_cast<uint64_t>(v_shift)<<30)|(static_cast<uint64_t>(u_shift)<<26)|(static_cast<uint64_t>((static_cast<uint32_t>(row_bytes)+0x3f)>>6)<<14)|(static_cast<uint32_t>(x)<<5),(static_cast<uint64_t>(color)<<5)|(static_cast<uint64_t>(color)<<6),(static_cast<uint64_t>(static_cast<uint32_t>(row_bytes)-1)<<14)|10|(static_cast<uint64_t>(static_cast<uint32_t>(height2)-1)<<34),0);
    p[0]=0x8001; p[1]=0xA4000000; p[2]=0x52D2D210; p[3]=0x52; reinterpret_cast<uint64_t*>(p)[2]=0x55; reinterpret_cast<uint8_t*>(p)[0x18]=0x80; reinterpret_cast<uint8_t*>(p)[0x19]=0x80; reinterpret_cast<uint8_t*>(p)[0x1A]=0x80; reinterpret_cast<uint8_t*>(p)[0x1B]=mode; p[7]=0x3F800000; p[8]=0x39D1B717; p[9]=0x39D1B717;
    float rw=static_cast<float>(static_cast<uint32_t>(row_bytes))/(1u<<(u_shift&31)); p[0xC]=*reinterpret_cast<uint32_t*>(&rw); p[0xD]=0x39D1B717; p[0x10]=p[0xC]; float hh=static_cast<float>(static_cast<uint32_t>(height2))/(1u<<(v_shift&31)); p[0x11]=*reinterpret_cast<uint32_t*>(&hh); p[0x14]=0x39D1B717; p[0x15]=p[0x11];
    int32_t left=-static_cast<int32_t>(height>>1), top=-static_cast<int32_t>(width>>1), xx=left, yy=top; float sn=0,cs=0;
    if(angle) { float rad=static_cast<float>(angle)*3.1415927f/2048.0f; sn=func_00122FD8(rad); cs=func_00122EB8(rad); float t=cs*left-sn*top; xx=static_cast<int32_t>(t); yy=static_cast<int32_t>(sn*t+cs*top); }
    *reinterpret_cast<int16_t*>(p+10)=static_cast<int16_t>(static_cast<int>(xx*scale))*16-0x8000; *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(p)+0x2A)=static_cast<int16_t>(static_cast<int>(yy*scale))*16-0x8000; p[0xB]=0xFFFA;
    int32_t q=height>>1, z=top;
    if(angle){float t=cs*q-sn*z; q=static_cast<int32_t>(t); z=static_cast<int32_t>(sn*t+cs*z);} *reinterpret_cast<int16_t*>(p+0xE)=static_cast<int16_t>(static_cast<int>(q*scale))*16-0x8000; *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(p)+0x3A)=static_cast<int16_t>(static_cast<int>(z*scale))*16-0x8000; p[0xF]=0xFFFA;
    q=width>>1; z=width>>1; if(angle){float t=cs*q-sn*z; q=static_cast<int32_t>(t); z=static_cast<int32_t>(sn*t+cs*z);} *reinterpret_cast<int16_t*>(p+0x12)=static_cast<int16_t>(static_cast<int>(q*scale))*16-0x8000; *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(p)+0x4A)=static_cast<int16_t>(static_cast<int>(z*scale))*16-0x8000; p[0x13]=0xFFFA;
    xx=left; yy=static_cast<int32_t>(width>>1); if(angle){float t=cs*xx-sn*yy; xx=static_cast<int32_t>(t); yy=static_cast<int32_t>(sn*t+cs*yy);} *reinterpret_cast<int16_t*>(p+0x16)=static_cast<int16_t>(static_cast<int>(xx*scale))*16-0x8000; *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(p)+0x5A)=static_cast<int16_t>(static_cast<int>(yy*scale))*16-0x8000; p[0x17]=0xFFFA;
    return p+0x18;
}
