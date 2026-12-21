#include "ee_vu0_types.hpp"

extern "C" volatile uint32_t global_00340990;
extern "C" uint32_t func_0026C2D0(uint16_t);
extern "C" uint64_t func_0026C090(uint16_t, uint32_t);
extern "C" int32_t func_002DE520(uint32_t, uint32_t);
extern "C" void func_00131B30(int32_t, int32_t);
extern "C" void func_0013F5A0(uint32_t);

struct GameLeafObject26C770
{
    uint16_t id_00;
    uint16_t unknown_02;
    uint32_t value_04;
    int32_t handle_08;
};

extern "C" uint64_t func_0026C770(GameLeafObject26C770* object)
{
    if (global_00340990 != 0) {
        uint32_t descriptor = func_0026C2D0(object->id_00);
        uint64_t resource = func_0026C090(object->id_00, descriptor);
        object->handle_08 = func_002DE520(static_cast<uint32_t>(resource >> 32),
                                          static_cast<uint32_t>(resource));
        if (object->handle_08 != -1) {
            func_00131B30(object->handle_08, 0);
        }
        object->value_04 = 0;
        func_0013F5A0(0x0026C630u);
    }
    return 0;
}
