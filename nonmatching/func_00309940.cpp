#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
extern "C" float func_00122FD8(float);
extern "C" float func_00122EB8(float);
struct Record2D09940 {
    uint8_t unknown_00_03[4]; int16_t offset_x_04; int16_t offset_y_06;
    uint8_t unknown_08_0F[8]; int16_t width_10; int16_t height_12;
    uint8_t unknown_14_15[2]; int16_t center_x_16; int16_t center_y_18; uint16_t rotation_1A; uint8_t unknown_1C_1D[2];
    uint8_t flip_flags_1E;
};

extern "C" void func_00309940(float scale_x, float scale_y, float offset_x, float offset_y,
                                float* points, const Record2D09940* record, uint64_t angle,
                                uint32_t mode, uint32_t flags, int8_t rotate_offset)
{
    float half_x = static_cast<float>(record->width_10) * 0.5f;
    float half_y = static_cast<float>(record->height_12) * 0.5f;
    if ((record->flip_flags_1E & 1) != 0) half_x = -half_x;
    if ((record->flip_flags_1E & 2) != 0) half_y = -half_y;
    points[0]=-half_x; points[1]=-half_y; points[2]=half_x; points[3]=-half_y;
    points[4]=half_x; points[5]=half_y; points[6]=-half_x; points[7]=half_y;
    if ((record->rotation_1A & 0x0fff) != 0) {
        const float r=static_cast<float>(static_cast<int16_t>(record->rotation_1A)) * 3.1415927f / 2048.0f;
        const float sn=func_00122FD8(r), cs=func_00122EB8(r);
        int i; for (i=0;i<4;++i) { const float x=points[2*i], y=points[2*i+1]; points[2*i]=cs*x-sn*y; points[2*i+1]=sn*x+cs*y; }
    }
    const float dx = ((record->flip_flags_1E & 1) != 0 ? -half_x : half_x) + record->offset_x_04;
    const float dy = ((record->flip_flags_1E & 2) != 0 ? -half_y : half_y) + record->offset_y_06;
    int i; for(i=0;i<4;++i){points[2*i]+=dx;points[2*i+1]+=dy;}
    const int32_t rotation=static_cast<int32_t>(angle);
    if (mode==0) {
        for(i=0;i<4;++i){points[2*i]*=scale_x;points[2*i+1]*=scale_y;}
        if ((angle & 0xfff)!=0) { const float r=static_cast<float>(rotation)*3.1415927f/2048.0f; const float sn=func_00122FD8(r),cs=func_00122EB8(r); for(i=0;i<4;++i){const float x=points[2*i],y=points[2*i+1];points[2*i]=cs*x-sn*y;points[2*i+1]=sn*x+cs*y;} }
    } else {
        const float tx=-static_cast<float>(record->center_x_16);
        const float ty=-static_cast<float>(record->center_y_18);
        for(i=0;i<4;++i){points[2*i]+=tx;points[2*i+1]+=ty;}
        if((mode&1)==0) for(i=0;i<4;++i){points[2*i]*=scale_x;points[2*i+1]*=scale_y;}
        if((mode&2)==0 && (angle&0xfff)!=0){const float r=static_cast<float>(rotation)*3.1415927f/2048.0f;const float sn=func_00122FD8(r),cs=func_00122EB8(r);for(i=0;i<4;++i){const float x=points[2*i],y=points[2*i+1];points[2*i]=cs*x-sn*y;points[2*i+1]=sn*x+cs*y;}}
        float ox=static_cast<float>(record->center_x_16);
        float oy=static_cast<float>(record->center_y_18);
        if((mode&4)==0){ox*=scale_x;oy*=scale_y;}
        if((mode&8)==0 && angle!=0){const float r=static_cast<float>(rotation)*3.1415927f/2048.0f;const float sn=func_00122FD8(r),cs=func_00122EB8(r);const float x=ox,y=oy;ox=cs*x-sn*y;oy=sn*x+cs*y;}
        for(i=0;i<4;++i){points[2*i]+=ox;points[2*i+1]+=oy;}
    }
    float ox=offset_x, oy=offset_y;
    if(rotate_offset!=0 && angle!=0){const float r=static_cast<float>(rotation)*3.1415927f/2048.0f;const float sn=func_00122FD8(r),cs=func_00122EB8(r);const float x=ox,y=oy;ox=cs*x-sn*y;oy=sn*x+cs*y;}
    for(i=0;i<4;++i){points[2*i]+=ox;points[2*i+1]+=oy;}
    if((flags&1)!=0) for(i=0;i<4;++i) points[2*i]=-points[2*i];
    if((flags&2)!=0) for(i=0;i<4;++i) points[2*i+1]=-points[2*i+1];
}
