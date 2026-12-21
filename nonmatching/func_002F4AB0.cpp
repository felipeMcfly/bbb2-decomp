#include "game_leaf_record_2fb.hpp"

extern "C" uint32_t func_00313410(uint8_t* object, uint16_t value);
extern "C" int32_t func_00149D00(GameLeafObject2F42A0* object,
                                  int16_t first, int16_t second);
extern "C" uint8_t* func_00145960(uint32_t resource);
extern "C" void func_003133D0(uint8_t* object, uint32_t handle,
                                const void* data);

extern "C" void func_002F4AB0(GameLeafObject2F42A0* object,
                                const int16_t* arguments)
{
    uint32_t handle = func_00313410(object->subobject_14,
                                    static_cast<uint16_t>(arguments[0]));

    if (object->state_04 == 0 || arguments[1] == -1) {
        func_003133D0(object->subobject_14, handle,
                      object->unknown_38_43 + 8);
    } else {
        int32_t index = func_00149D00(object, arguments[1], arguments[2]);
        uint8_t* resource = func_00145960(object->state_04);
        func_003133D0(object->subobject_14, handle,
                      resource + index * 0x40);
    }
}
