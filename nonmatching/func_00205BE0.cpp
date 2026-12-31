#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_00245A10(uint32_t);
extern "C" void func_002CB350(uint32_t);
extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" void func_0013F530();
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
extern "C" float func_00123128(sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void func_00124180(uint32_t, uint32_t, uint32_t, sceVu0FMATRIX);
extern "C" void func_00144DA0(uint32_t);
extern "C" void func_001460C0(void*);
extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" int32_t func_00149BF0(uint32_t, int32_t, int32_t);
extern "C" void func_00124C38(sceVu0FMATRIX, sceVu0FVECTOR);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, uint32_t, sceVu0FMATRIX, uint32_t);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);

struct GameLeafEffect205BE0 {
    uint8_t unknown_000_01F[0x20];
    sceVu0FMATRIX source_020;
    uint8_t unknown_060_0AB[0x4C];
    uint32_t resource_0AC;
    uint8_t unknown_0B0_22F[0x180];
    int32_t phase_230;
    uint32_t value_234;
    float blend_238, blend_23C, distance_240;
    int32_t frame_244, delay_248;
    uint8_t unknown_24C_27F[0x34];
    uint32_t resource_280;
    uint8_t unknown_284_2D3[0x50];
    uint32_t resource_2D4;
};

extern "C" int32_t func_00205BE0(GameLeafEffect205BE0* self)
{
    func_002CB350(self->resource_0AC);
    if (func_00245A10(self->resource_0AC) == 0) {
        func_0013F4A0(0x304, 0xffff);
        func_0013F4A0(0x308, 0xffff);
        func_0013F530();
    } else if (func_0027C1A0(reinterpret_cast<uint8_t*>(self) + 0xb0) == 0) {
        if (self->phase_230 == 3) {
            self->blend_238 -= 0.0625f;
            ++self->frame_244;
            if (self->frame_244 == 0x10) { func_0013F530(); return 0; }
        } else if (self->phase_230 == 2) {
            if (self->delay_248 < 1) ++self->phase_230; else --self->delay_248;
        } else if (self->phase_230 == 1) {
            self->blend_238 -= 0.09375f;
            self->blend_23C += 0.0625f;
            ++self->frame_244;
            if (self->frame_244 == 0x10) {
                self->blend_238 = 1.0f; self->blend_23C = 1.0f;
                self->frame_244 = 0; self->delay_248 = 0x96; ++self->phase_230;
            }
        } else if (self->phase_230 == 0) {
            if (self->delay_248 < 1) ++self->phase_230; else --self->delay_248;
        }
        self->distance_240 = 1.0f;
        sceVu0FVECTOR translated;
        func_00123FF0(-0x1.9000000000000p+7f, self->source_020[0], translated);
        alignas(16) float hit[8]{};
        if (func_00149F30(hit, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x50), translated, 0x880, nullptr, 1) != 0)
            self->distance_240 = func_00123128(reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x50), hit) / 200.0f;
        if (self->distance_240 < self->blend_23C) self->blend_23C = self->distance_240;
        if (self->phase_230 == 3 && self->blend_23C < self->distance_240) self->blend_23C = self->distance_240;
        sceVu0FMATRIX work;
        for (int i=0;i<16;++i) reinterpret_cast<uint32_t*>(work)[i]=reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self)+0x20)[i];
        func_00124180(*reinterpret_cast<uint32_t*>(&self->blend_238), *reinterpret_cast<uint32_t*>(&self->blend_238), *reinterpret_cast<uint32_t*>(&self->blend_23C), work);
        uint32_t* child = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self)+4) + 0x10);
        uint32_t* words = reinterpret_cast<uint32_t*>(work);
        for (int j=0;j<16;++j) child[j]=words[j];
        uint32_t owner=*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self)+4);
        func_00144DA0(owner); func_001460C0(reinterpret_cast<void*>(owner));
        sceVu0FMATRIX first, second;
        func_001241C8(first); func_00124C38(first, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self)+0x250));
        func_001241C8(second); func_00124C38(second, reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self)+0x290));
        int32_t a=func_00149BF0(bleach::pc::ee_address(self),0,0);
        int32_t b=func_00149BF0(bleach::pc::ee_address(self),0,1);
        if (self->phase_230 < 3 || self->frame_244 < 5) {
            if (self->value_234 < 1) {
                uint32_t m0=func_0016F170(0x2500,9), m1=func_0016F170(0x2500,1);
                func_0027EC70(m0,m1,0,0,first,0);
                m0=func_0016F170(0x2500,0); m1=func_0016F170(0x2500,1);
                func_0027EC70(m0,m1,8,0,second,0); self->value_234=4;
            } else --self->value_234;
        }
        uint32_t ptr=*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self)+0xd8);
        *reinterpret_cast<float*>(ptr+0x10)=*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self)+0x80)*-200.0f;
        *reinterpret_cast<float*>(ptr+0x14)=*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self)+0x84)*-200.0f;
        *reinterpret_cast<float*>(ptr+0x18)=*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self)+0x88)*-200.0f;
        self->resource_2D4=func_002915F0(70.0f, 0x33f, reinterpret_cast<const void*>(static_cast<uintptr_t>(bleach::pc::ee_address(self)+0x280)), self->resource_2D4, 0x80);
    } else func_0013F530();
    return 0;
}
