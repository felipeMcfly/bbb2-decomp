#include "ee_integer_types.hpp"

struct Object_0020E340
{
    uint32_t handle;
    uint32_t state;
};

#ifdef _WIN64
extern "C" void bleach_pc_invoke_ee_event(uint32_t, uint32_t, ee_address_t, void*);
#else
extern "C" void func_0020E390(void* first, uint32_t* second);
extern "C" void func_001265F0(uint32_t group, uint32_t value,
                              void (*callback)(void*, uint32_t*), void* object);
#endif
extern "C" void func_001568D0(uint32_t handle);

extern "C" void func_0020E340(Object_0020E340* object)
{
    if (object->state - 2u < 2u) {
#ifdef _WIN64
        bleach_pc_invoke_ee_event(0, 0xCAE, 0x0020E390u, object);
#else
        func_001265F0(0, 0xCAE, func_0020E390, object);
#endif
    }
    func_001568D0(object->handle);
}
