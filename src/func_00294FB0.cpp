// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_integer_types.hpp"

struct GameRecord94FB0
{
    uint8_t unknown_00_0F[0x10];
    uint32_t value_10;
    uint8_t unknown_14_1F[0x0C];
    uint8_t part_20[0x14];
    uint8_t part_34[1];
};

extern "C" void func_00149D70(void* object_part);
extern "C" void func_0030E680(void* object_part);
extern "C" void func_0026D940(void* object);

extern "C" void func_00294FB0(GameRecord94FB0* object)
{
    func_00149D70(object->part_20);
    func_0030E680(object->part_34);
    func_0026D940(reinterpret_cast<void*>(object->value_10));
}
