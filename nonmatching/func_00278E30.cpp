#include "ee_integer_types.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" GameLeafResource278E30* func_002CB350(uint32_t);
extern "C" float func_00310090(sceVu0FVECTOR, void*, int32_t,
                                sceVu0FVECTOR, void*);
extern "C" float func_00256670(uint32_t, uint32_t, uint16_t);
extern "C" float func_00118918(float);
extern "C" void func_00123EF0(sceVu0FVECTOR, sceVu0FVECTOR,
                               sceVu0FVECTOR);
extern "C" void func_00124200(sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" float func_00122C80(sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" float global_00340314;
extern "C" float global_00340318;

extern "C" uint32_t func_00278E30(GameLeafObject278E30* object,
                                  GameLeafOwner278E30* owner,
                                  int32_t alternate_mode)
{
    GameLeafResource278E30* resource = func_002CB350(owner->resource_28);
    if (resource == 0 || (resource->flags_4C1 & 1) != 0)
        return 0;

    sceVu0FVECTOR position;
    sceVu0FVECTOR direction;
    uint8_t extra[4];
    const float distance =
        func_00310090(position, owner, 0, object->vector_F0, extra);
    float max_distance = func_00256670(object->resource_2DC, 0x504,
                                        object->value_27A);
    if (alternate_mode != 0)
        max_distance = global_00340314;
    if (max_distance < distance)
        return 0;

    float radius = func_00118918(
        func_00256670(object->resource_2DC, 0x505, object->value_27A) * 0.5f);
    if (alternate_mode != 0)
        radius *= global_00340318;
    func_00123EF0(direction, position, object->vector_F0);
    func_00124200(direction, direction);
    const float separation = func_00122C80(direction, object->vector_110);
    return separation < radius ? 0 : 1;
}
