#include "game_leaf_record_2ac.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint8_t func_00249490();
extern "C" uint64_t func_00248410(int64_t selector);
extern "C" uint64_t func_002483E0(int64_t selector);
extern "C" uint64_t func_002483B0(int64_t selector);
extern "C" uint64_t func_00248380(int64_t selector);
extern "C" uint32_t func_00137D70(uint64_t value);
extern "C" void func_00149DF0(float scale, void* destination,
                                uint32_t resource, int32_t flags);
extern "C" void func_0013F5A0(uint32_t address);

extern "C" int32_t func_002AC410(GameLeafObject2AC390* object)
{
    object->value_2E = func_00249490();

    uint64_t first;
    uint64_t second;
    const int64_t selector = object->value_2E == 2 ? 0x11 :
                             object->value_2E == 1 ? 9 : -1;
    if (object->mode_2C == 0) {
        first = func_00248410(selector);
        second = func_002483E0(selector);
    } else {
        first = func_002483B0(selector);
        second = func_00248380(selector);
    }

    func_00149DF0(6.0f, object,
                  func_00137D70(first), 0);
    func_00149DF0(6.0f, &object->destination_14,
                  func_00137D70(second), 0);
    func_0013F5A0(0x002AC390);
    return 0;
}
