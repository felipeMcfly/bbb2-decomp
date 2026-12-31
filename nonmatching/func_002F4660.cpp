// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002F4660-0x002F46EF; boundary remains provisional.
#include "game_leaf_record_2fb.hpp"

extern "C" void func_001241C8(sceVu0FMATRIX matrix);
extern "C" void func_00124C38(sceVu0FMATRIX destination, sceVu0FMATRIX source);
extern "C" int32_t func_002DB0B0(void* destination, int16_t first, int16_t second, int16_t third);
extern "C" void func_00124048(void* destination, const void* source, const void* transform);
extern "C" void func_00310810(void* member);

extern "C" void func_002F4660(uint32_t unused_0, uint32_t unused_1,
                                GameLeafObject2F4660* object)
{
    func_001241C8(object->transform_40);
    func_00124C38(object->transform_40, object->transform_80);
    if (object->flags_D8 == 0 && object->value_D2 != -1) {
        func_002DB0B0(&object->transform_80[1], object->value_D2,
                      object->value_D4, object->value_D6);
        func_00124048(object->transform_40, object->transform_40,
                      &object->transform_80[1]);
    }
    if (object->state_30 != 0) {
        func_00310810(reinterpret_cast<uint8_t*>(object) + 0x14);
    }
}
