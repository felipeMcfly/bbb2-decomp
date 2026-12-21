#include "game_leaf_object_2c.hpp"

extern "C" uint32_t func_0027C1A0(uint32_t* resource);
extern "C" void func_0013F530();
extern "C" void func_00123F20(GameLeafCallback2C0C10* destination,
                                GameLeafCallback2C0C10* owner,
                                sceVu0FVECTOR* vector);
extern "C" void func_00123238(sceVu0FVECTOR* vector, int32_t angle);
extern "C" void func_00123360(sceVu0FMATRIX* matrix, int32_t angle);
extern "C" void func_00124090(sceVu0FVECTOR* destination,
                                sceVu0FVECTOR* left,
                                sceVu0FMATRIX* right);
extern "C" void func_00124C38(sceVu0FVECTOR* vector,
                                GameLeafCallback2C0C10* owner);
extern "C" void func_0027DC60(uint8_t* destination, sceVu0FVECTOR* source);
extern "C" void func_001484E0(uint32_t resource, float x, float y,
                                float z, float scale);
extern "C" float global_003403BC;

extern "C" int32_t func_002C0C10(GameLeafCallback2C0C10* self)
{
    float scale = 1.0f;
    sceVu0FVECTOR temporary;
    uint16_t frame;
    uint32_t resource_ready;

    temporary[0] = self->vector_00[0];
    temporary[1] = self->vector_00[1];
    temporary[2] = self->vector_00[2];
    temporary[3] = self->vector_00[3];
    self->vector_10[0] = temporary[0];
    self->vector_10[1] = temporary[1];
    self->vector_10[2] = temporary[2];
    self->vector_10[3] = temporary[3];

    if (self->state_298 != 1 && self->state_298 == 0) {
        frame = self->counter_080;
        self->counter_080 = (uint16_t)(frame - 1);
        if (frame == 0) {
            self->counter_080 = 0;
            self->flags_299 = 1;
            self->state_298 = (uint8_t)(self->state_298 + 1);
        }
    }

    if (self->state_298 == 1) {
        frame = self->counter_080;
        self->counter_080 = (uint16_t)(frame + 1);
        if (frame >= 16) {
            func_0013F530();
            return 0;
        }
        scale = 1.0f - (float)self->counter_080 / 16.0f;
    }

    resource_ready = func_0027C1A0(&self->resource_110);
    if (resource_ready != 0) {
        func_0013F530();
        return 0;
    }

    func_00123F20(self, self,
                  reinterpret_cast<sceVu0FVECTOR*>(
                      reinterpret_cast<uint8_t*>(self) + 0x20));
    self->vector_20[1] += global_003403BC;
    func_00123238(&self->vector_30, self->rotation_290);
    {
        sceVu0FMATRIX matrix;
        func_00123360(&matrix, self->rotation_292);
        func_00124090(&self->vector_30, &self->vector_30, &matrix);
    }
    self->rotation_290 = (int16_t)((self->rotation_290 + self->step_294) & 0x0FFF);
    self->rotation_292 = (int16_t)((self->rotation_292 + self->step_296) & 0x0FFF);
    func_00124C38(&self->vector_30, self);
    func_0027DC60(reinterpret_cast<uint8_t*>(&self->render_090), &self->vector_30);
    func_001484E0(self->render_090.resource_04,
                  1.0f, 1.0f, 1.0f, scale);
    return 0;
}
