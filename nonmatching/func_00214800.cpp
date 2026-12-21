#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void func_001531B0(uint32_t resource);
extern "C" uint32_t func_00125B50(uint32_t resource);
extern "C" void func_001B07E0(void* object);
extern "C" void func_001B3140(uint32_t event, uint32_t argument);
extern "C" void func_00238E60();
extern "C" void func_001B6390();
extern "C" void func_001516C0(uint32_t argument);
extern "C" void func_00151740();
extern "C" void func_00238320(uint32_t resource);
extern "C" void func_00155FF0(GameLeafObject214800* object);

extern "C" void func_00214800(GameLeafObject214800* object)
{
    for (uint32_t row = 0; row < 20; ++row) {
        for (uint32_t column = 0; column < 40; ++column) {
            uint32_t* const resources[3] = {
                &object->first_grid_0C88.resources[row][column],
                &object->second_grid_2588.resources[row][column],
                &object->third_grid_3208.resources[row][column]
            };
            for (uint32_t table = 0; table < 3; ++table) {
                if (*resources[table] != 0) {
                    func_001531B0(*resources[table]);
                    *resources[table] = func_00125B50(*resources[table]);
                }
            }
        }
    }

    func_001B07E0(&object->subobject_4540);
    func_001B07E0(&object->subobject_4558);
    func_001B07E0(&object->subobject_4570);
    object->resource_44C8 = func_00125B50(object->resource_44C8);
    func_001B3140(9, 0);

    for (uint32_t index = 0; index < 18; ++index) {
        GameLeafCallbackRecord214800* const record = &object->callback_records_45A0[index];
        if (record->state_24 != -1) {
            func_00238320(record->resource_00);
        }
    }
    func_00238E60();
    func_001B6390();
    func_001516C0(2);
    func_00151740();
    func_00155FF0(object);
}
