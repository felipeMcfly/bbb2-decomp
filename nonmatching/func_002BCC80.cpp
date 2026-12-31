#include "game_leaf_record_2b.hpp"
#include "game_leaf_record_30c2.hpp"

extern "C" void* func_0013F470();
extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" GameLeafRecord30C270* func_0030C270(uint32_t, uint32_t);
extern "C" uint32_t func_0012C520();
extern "C" void func_0027FFA0(uint16_t, GameLeafObject2BCC80*, void*, uint32_t, uint16_t);
extern "C" void func_0030E140(void*);

extern "C" int32_t func_002BCC80(GameLeafObject2BCC80* object)
{
    uint8_t* context = (uint8_t*)func_0013F470();

    if ((object->flags_2B5 & 1u) == 0 ||
        func_0014ACF0(object->subobject_160, 0xA00, 1) == 0) {
        if (object->state_2B3 == 1 || object->state_2B3 == 2) {
            object->state_EE = 1;
        } else if (object->state_2B3 == 0) {
            object->state_EE = *(uint32_t*)(context + 0x498) != 0;
        } else {
            object->state_EE = 0;
        }
        func_0030E140((uint8_t*)object + 0xE4);
    } else {
        GameLeafRecord30C270* record = func_0030C270(
            object->value_30, object->value_34);
        uint32_t result = func_0012C520();
        func_0027FFA0(record->value_20, object, (uint8_t*)object + 0x20,
                      result, record->value_22);
        object->flags_2B5 = (uint8_t)((object->flags_2B5 & 0xFDu) | 2u);
    }

    return 0;
}
