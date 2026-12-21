#include "game_task_layouts.hpp"

extern "C" {
int32_t func_00246280(void);
void func_0024A310(uint16_t id);
void func_0024A240(uint8_t slot);
void func_0024A280(uint8_t slot, uint16_t id);
}

extern "C" void func_0025B1A0(GameTaskObject* object)
{
    int32_t state = func_00246280();
    bool use_object_state = (state == 0);
    if (!use_object_state) {
        state = func_00246280();
        use_object_state = (state == 1);
        if (!use_object_state) {
            state = func_00246280();
            use_object_state = (state == 5);
        }
    }

    if (use_object_state) {
        if (object->id_012 == 0) {
            func_0024A310(object->value_010);
        } else {
            func_0024A240(object->value_406);
        }
    }

    state = func_00246280();
    if (state == 2 || func_00246280() == 4) {
        func_0024A280(object->value_406, object->value_010);
    }
}
