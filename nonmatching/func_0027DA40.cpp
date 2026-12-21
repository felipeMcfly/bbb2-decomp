#include "ee_integer_types.hpp"

struct GameLeafObject27DA40
{
    uint32_t unknown_00;
    void* callback_object_04;
    uint8_t unknown_08_5F[0x58];
    void* allocation_60;
    void* allocation_64;
    uint8_t count_68;
};

extern "C" void* func_00125B50(void* allocation);
extern "C" void* func_00125C00(uint32_t bytes);
extern "C" void func_0030BCD0(void* object, const char* name);
extern "C" const char global_0027D620[];

extern "C" void func_0027DA40(GameLeafObject27DA40* object, uint8_t count)
{
    if (object->allocation_60 != 0)
    {
        object->allocation_60 = func_00125B50(object->allocation_60);
    }
    if (object->allocation_64 != 0)
    {
        object->allocation_64 = func_00125B50(object->allocation_64);
    }

    const uint32_t bytes = static_cast<uint32_t>(count) << 2;
    object->allocation_60 = func_00125C00(bytes);
    object->allocation_64 = func_00125C00(bytes);
    object->count_68 = count;
    func_0030BCD0(object->callback_object_04, global_0027D620);
}
