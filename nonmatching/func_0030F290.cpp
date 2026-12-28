#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_record_30c2.hpp"

extern "C" void* func_00149BE0(void*);
extern "C" uint32_t func_00125D40(uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_001240D0(sceVu0FMATRIX, sceVu0FMATRIX, sceVu0FMATRIX);
extern "C" void func_00123EF0(sceVu0FMATRIX, sceVu0FMATRIX, sceVu0FMATRIX);
extern "C" void* func_00145960(uint32_t);
extern "C" uint16_t func_00149D00(void*, int32_t, uint16_t);

struct GameLeafPoseSource30F290 { uint8_t unknown_00_0B[0x0C]; uint32_t records_offset_0C; uint8_t unknown_10_33[0x24]; uint16_t count_34; };
struct GameLeafPoseOutput30F290 {
    uint8_t unknown_00_0B[0x0C];
    ee_address_t transform_0C;
    uint32_t buffer_10;
    uint8_t count_14;
};
struct GameLeafPoseRecord30F290 {
    uint8_t unknown_00_01[2]; uint8_t index_02; uint8_t unknown_03;
    float x_04, y_08, z_0C, value_10;
};
struct GameLeafPoseOwner30F290 { uint32_t unknown_00; uint32_t resource_04; };

extern "C" uint8_t func_0030F290(GameLeafPoseOutput30F290* output, GameLeafPoseOwner30F290* owner,
                                  sceVu0FMATRIX* external, GameLeafPoseSource30F290* table)
{
    output->count_14 = 0;
    if (table == 0 && (table = (GameLeafPoseSource30F290*)func_00149BE0(owner)) == 0) return 0;
    if (table->count_34 == 0) return 0;
    output->count_14 = (uint8_t)table->count_34;
    output->buffer_10 = func_00125D40((uint32_t)output->count_14 << 5);
    if (output->buffer_10 == 0) {
        output->count_14 = 0;
        return 0;
    }
    GameLeafPoseRecord30F290* records = (GameLeafPoseRecord30F290*)((uint8_t*)table + table->records_offset_0C);
    for (uint32_t i=0;i<output->count_14;i++) {
        sceVu0FVECTOR* dst=(sceVu0FVECTOR*)((uint8_t*)(uintptr_t)output->buffer_10+i*0x20);
        func_00124C48(records[i].x_04,records[i].y_08,records[i].z_0C,*dst);
        *(float*)((uint8_t*)dst+0x10)=records[i].value_10;
        *(uint16_t*)((uint8_t*)dst+0x14)=records[i].index_02;
    }
    void* palette=0;
    if (external==0 && owner->resource_04!=0) {
        palette=func_00145960(owner->resource_04);
        if (palette==0) external=(sceVu0FMATRIX*)((uint8_t*)(uintptr_t)owner->resource_04+0x10);
    }
    if (external!=0) {
        for(uint32_t i=0;i<output->count_14;i++) {
            sceVu0FMATRIX* dst=(sceVu0FMATRIX*)((uint8_t*)(uintptr_t)output->buffer_10+i*0x20);
            func_001240D0(*dst,*dst,*external);
            func_00123EF0(*dst,*dst,*reinterpret_cast<sceVu0FMATRIX*>(
                static_cast<uintptr_t>(output->transform_0C)));
        }
    } else if (palette!=0) {
        for(uint32_t i=0;i<output->count_14;i++) {
            uint16_t id=records[i].index_02;
            uint16_t idx=func_00149D00(owner,0,id);
            sceVu0FMATRIX* dst=(sceVu0FMATRIX*)((uint8_t*)(uintptr_t)output->buffer_10+i*0x20);
            func_001240D0(*dst,*dst,*(sceVu0FMATRIX*)((uint8_t*)palette+idx*0x40));
            func_00123EF0(*dst,*dst,*reinterpret_cast<sceVu0FMATRIX*>(
                static_cast<uintptr_t>(output->transform_0C)));
        }
    }
    return output->count_14;
}
