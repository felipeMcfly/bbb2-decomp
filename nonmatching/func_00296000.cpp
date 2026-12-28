#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_record_30c2.hpp"

struct GameLeafObject296000
{
    uint8_t unknown_000_07F[0x80];
    uint8_t subobject_080[0x1B0];
    sceVu0FVECTOR vector_230;
    sceVu0FVECTOR vector_240;
    uint8_t unknown_250_269[0x1A];
    uint8_t flag_26A;
};
extern "C" uint32_t func_0027C1A0(void*);
extern "C" uint32_t func_0027C130(void*);
extern "C" uint32_t func_0027C120(void*);
extern "C" void* func_0013F470(void);
extern "C" GameLeafRecord30C270* func_0030C270(uint32_t, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR*, float, float, float);
#endif
extern "C" uint32_t func_0012C520(void);
extern "C" void func_0027FFA0(uint16_t, sceVu0FVECTOR*, sceVu0FVECTOR*, uint32_t, uint16_t);
extern "C" void func_0013F530(void);
extern "C" void func_00123F20(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" uint32_t func_0027DC60(void*, void*);
extern "C" void func_0027DAE0(void*, uint32_t);

extern "C" uint32_t func_00296000(GameLeafObject296000* self)
{
    self->vector_240[0] = self->vector_230[0];
    self->vector_240[1] = self->vector_230[1];
    self->vector_240[2] = self->vector_230[2];
    self->vector_240[3] = self->vector_230[3];

    bool draw = false;
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(self) + 0x80) != 0) {
        void* context = func_0013F470();
        GameLeafRecord30C270* record = func_0030C270(
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(context) + 0x20),
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(context) + 0x24));
        sceVu0FVECTOR position;
        func_00124C48(&position, 0.0f, 0.0f, 0.0f);
        uint32_t token = func_0012C520();
        func_0027FFA0(record->value_20, &self->vector_230, &position, token,
                      record->value_22);
        draw = true;
    } else if (func_0027C130(reinterpret_cast<uint8_t*>(self) + 0x80) != 0) {
        void* context = func_0013F470();
        GameLeafRecord30C270* record = func_0030C270(
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(context) + 0x20),
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(context) + 0x24));
        sceVu0FVECTOR position;
        func_00124C48(&position, 0.0f, 0.0f, 0.0f);
        uint32_t token = func_0012C520();
        func_0027FFA0(record->value_20, &self->vector_230, &position, token,
                      record->value_22);
        draw = true;
    } else if (func_0027C120(reinterpret_cast<uint8_t*>(self) + 0x80) != 0) {
        void* context = func_0013F470();
        GameLeafRecord30C270* record = func_0030C270(
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(context) + 0x20),
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(context) + 0x24));
        sceVu0FVECTOR position;
        func_00124C48(&position, 0.0f, 0.0f, 0.0f);
        uint32_t token = func_0012C520();
        func_0027FFA0(record->value_20, &self->vector_230, &position, token,
                      record->value_22);
        draw = true;
    } else {
        draw = (self->flag_26A & 1) != 0;
    }

    if (draw) {
        func_0013F530();
    } else {
        func_00123F20(&self->vector_230, &self->vector_230,
                      reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(self) + 0x250));
        if (func_0027DC60(self, reinterpret_cast<uint8_t*>(self) + 0x200) != 0) {
            func_0027DAE0(self, 1);
            func_0027DC60(self, reinterpret_cast<uint8_t*>(self) + 0x200);
        }
    }
    return 0;
}
