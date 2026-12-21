#include "ee_vu0_types.hpp"

struct GameLeafObject285E20
{
    uint8_t unknown_000_86F[0x870];
    sceVu0FVECTOR direction_870;
    uint8_t unknown_880_944[0xC5];
    uint8_t direction_change_count_945;
};

extern "C" float func_00122C80(const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second);
extern "C" float func_00122CA8(float value);
extern "C" void func_0030C070(void* object);

extern "C" void func_00285E20(GameLeafObject285E20* object,
                               const sceVu0FVECTOR* direction)
{
    sceVu0FVECTOR current_direction;
    sceVu0FVECTOR requested_direction;
    int32_t i;

    for (i = 0; i < 4; ++i) {
        current_direction[i] = object->direction_870[i];
        requested_direction[i] = (*direction)[i];
    }
    func_0030C070(current_direction);
    func_0030C070(requested_direction);

    const float angle = func_00122CA8(func_00122C80(
        &current_direction, &requested_direction));

    if (angle < 0.7853982f || object->direction_change_count_945 > 3u) {
        for (i = 0; i < 4; ++i)
            object->direction_870[i] = (*direction)[i];
        object->direction_change_count_945 = 0;
    }
}
