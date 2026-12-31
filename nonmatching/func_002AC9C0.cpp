#include "game_leaf_record_2ac.hpp"

extern "C" int32_t func_0024C590();
extern "C" int32_t func_00234E30();
extern "C" GameLeafObject2ACContext* func_0013F470();
extern "C" int32_t func_0030EE00(float scale_x, float scale_y, float scale_z,
                                    void* destination, const void* owner,
                                    int32_t arg2, int32_t arg3);
extern "C" void func_0030DFB0(void* transform, uint32_t resource,
                               uint16_t selector, uint32_t mode, uint32_t context);
extern "C" void func_0030E140(void* transform);

extern "C" uint64_t func_002AC9C0(GameLeafObject2AC9C0* self)
{
    if (func_0024C590() == 2 || func_00234E30() == 1)
        return 0;

    GameLeafObject2ACContext* context = func_0013F470();
    if (func_0030EE00(1.0f, 1.0f, 1.0f, &self->transform_34,
                      self, 0, 0) != 0) {
        if (self->value_1A8 != 0xFF)
            self->view_40.selector_40 = static_cast<uint16_t>(self->value_1A8);
        func_0030DFB0(&self->transform_34, context->value_2E0, self->view_40.selector_40,
                      1, context->value_008);
        if ((context->flags_4C4 & 0x80u) != 0)
            self->state_6E = 1;
    }
    func_0030E140(&self->transform_34);
    return 0;
}
