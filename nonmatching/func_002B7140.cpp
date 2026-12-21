// Provisional reconstruction from work/current_wave_slice.tsv.
#include "game_task_layouts.hpp"

extern "C" void func_0025A2A0(GameTaskObject* object, uint16_t value);
extern "C" void func_002B7280(GameTaskObject* object, uint32_t value);

extern "C" void func_002B7140(GameTaskObject* object)
{
    const uint8_t flag = reinterpret_cast<uint8_t*>(object)[0xB04];
    if (object->value_498 != 0)
        func_0025A2A0(object, (flag & 1u) != 0 ? 0x1Eu : 7u);
    else
        func_0025A2A0(object, (flag & 1u) != 0 ? 0x1Du : 6u);
    func_002B7280(object, 0x4003u);
}