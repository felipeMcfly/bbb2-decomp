#include "ee_integer_types.hpp"

struct GameLeafObject24EEE0
{
    uint8_t unknown_00_0B[0x0C];
    uint16_t type_0C;
    int16_t id_0E;
    uint8_t unknown_10_443[0x434];
    uint32_t resource_444;
    uint8_t unknown_448_493[0x4C];
    uint8_t flags_494;
    uint8_t unknown_495_497[3];
    uint8_t unknown_498_57F[0xE8];
    uint8_t subobject_580[1];
    uint8_t unknown_581_5F7[0x77];
    uint8_t subobject_5F8[1];
    uint8_t unknown_5F9_603[0x0B];
    uint32_t value_604;
    uint8_t unknown_608_62F[0x28];
    uint8_t subobject_630[1];
};

extern "C" int32_t func_0013F380(GameLeafObject24EEE0* object);
extern "C" void func_00162A90(GameLeafObject24EEE0* object);
extern "C" void func_00163950(GameLeafObject24EEE0* object);
extern "C" void func_00282310(GameLeafObject24EEE0* object);
extern "C" void func_001AAF30(uint32_t resource, int32_t flags);
extern "C" void func_0026ABE0(void* object);
extern "C" void func_00125B50(uint32_t resource);
extern "C" void func_003103A0(void* object);
extern "C" void func_0030E680(void* object);
extern "C" void func_00149D70(void* object);
extern "C" void func_002CB660(GameLeafObject24EEE0* object, int32_t flag);
extern "C" void func_002C6230(int32_t id);

extern "C" void func_0024EEE0(GameLeafObject24EEE0* object)
{
    if (func_0013F380(object) != 0) {
        if (object->type_0C == 0x1A00) {
            func_00282310(object);
        } else if (object->type_0C == 0x1900) {
            func_00163950(object);
        } else if (object->type_0C == 0x1800) {
            func_00162A90(object);
        }

        func_001AAF30(object->resource_444, 0);
        func_0026ABE0(&object->subobject_630[0]);
        func_00125B50(object->value_604);
        func_003103A0(&object->subobject_5F8[0]);
        func_0030E680(&object->subobject_580[0]);
        func_00149D70(reinterpret_cast<uint8_t*>(object) + 0x28C);
    }

    func_002CB660(object, (object->flags_494 >> 6) & 1);
    if (object->id_0E < 0) {
        func_002C6230(object->id_0E);
    }
}
