#include "ee_vu0_types.hpp"

struct GameLeafObject29B4F0
{
    uint8_t unknown_00_0B[0x0C];
    uint16_t value_0C;
    uint8_t unknown_0E_28F[0x282];
    uint32_t handle_290;
    uint8_t unknown_294_2DB[0x48];
    uint32_t result_2DC;
    uint8_t unknown_2E0_497[0x1B8];
    uint32_t active_498;
    uint8_t unknown_49C_77F[0x2E4];
    uint8_t subobject_780[1];
    uint8_t unknown_781_A77[0x2F7];
    uint8_t state_A78;
};

extern "C" uint32_t func_00137D70(uint32_t resource);
extern "C" uint32_t func_00148480(uint32_t handle, uint32_t index,
                                  uint32_t value);
extern "C" uint32_t func_001484A0(uint32_t handle, uint32_t index,
                                  uint32_t value);
extern "C" uint32_t func_00161AB0(uint16_t value);
extern "C" uint32_t func_0016F140(void);
extern "C" uint32_t func_0026D8F0(void* subobject);
extern "C" void func_0026D920(void* subobject);

extern "C" void func_0029B4F0(GameLeafObject29B4F0* object)
{
    const uint32_t active = object->active_498;
    const uint32_t enabled = func_0026D8F0(object->subobject_780);
    const uint32_t color = enabled != 0 ? 0 : 0xFF;

    func_001484A0(object->handle_290, 8, color);
    func_00148480(object->handle_290, 8, color);

    if (object->state_A78 != active)
    {
        if (active == 0)
        {
            object->result_2DC = func_00161AB0(object->value_0C);
        }
        else
        {
            const uint32_t resource = func_0016F140();
            object->result_2DC = func_00137D70(resource);
        }
    }

    object->state_A78 = static_cast<uint8_t>(active);
    func_0026D920(object->subobject_780);
}
