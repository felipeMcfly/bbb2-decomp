#include "ee_integer_types.hpp"

struct GameLeafObject29C280
{
    uint8_t unknown_000_27D[0x27E];
    int8_t state_27E;
    uint8_t unknown_27F_293[0x15];
    uint32_t resource_294;
    uint8_t unknown_298_497[0x200];
    uint32_t active_498;
    uint8_t unknown_49C_A47[0x5AC];
    uint32_t status_A48;
};

extern "C" void func_0025EE30(void* object, uint32_t id);
extern "C" void func_0025EE20(void* object);
extern "C" void func_00292A00(void* object, void* destination, int32_t count,
                          int32_t mode, int32_t color_r, int32_t color_g, int32_t color_b);
extern "C" void func_00278900(void* object, uint32_t value);
extern "C" uint32_t func_00278670(float scale_x, float scale_y, void* object, uint32_t flags);
extern "C" uint32_t func_002600F0(void* object, uint32_t value);
extern "C" void func_002789A0(float speed, void* object);

extern "C" uint32_t func_0029C280(GameLeafObject29C280* object)
{
    uint32_t result;
    int8_t state = object->state_27E;
    if (state != 2)
    {
        if (state != 1)
        {
            if (state != 0)
                goto finish;
            object->status_A48 = 0;
            func_0025EE30(object, 0x4003);
            ++object->state_27E;
        }

        func_0025EE20(object);
        uint8_t* resource = (uint8_t*)object->resource_294;
        if (resource[0xA5] != 0)
        {
            if (object->active_498 == 0)
                func_00292A00(object, (uint8_t*)object + 0x780, resource[0xA5], 1, 0xFF, 0xFF, 0xFF);
            resource[0xA5] = 0;
        }

        if ((int8_t)resource[0xA6] != 3)
            goto finish;
        object->status_A48 = 1;
        func_00278900(object, 0);
        ++object->state_27E;
    }

    func_0025EE20(object);
    result = func_00278670(1.0f, 1.0f, object, 0);
    if (result != 0)
        return func_002600F0(object, result & 0xFFFF);

finish:
    func_002789A0(0.38f, object);
    return 0;
}
