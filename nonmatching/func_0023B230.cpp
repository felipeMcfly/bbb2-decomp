#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void* func_00149BF0(void* storage, int32_t value, int32_t count);
extern "C" int32_t func_0027DC60(void* destination, void* source);
extern "C" void func_0013F530();

struct Func0023B230Context
{
    GameTaskObject* object_000;
    uint8_t unknown_004_00F[0x0C];
    uint8_t allocator_storage_010[1];
    uint8_t unknown_011_093[0x83];
    uint32_t expected_value_094;
};

extern "C" int32_t func_0023B230(Func0023B230Context* context)
{
    GameTaskObject* const object = context->object_000;
    if (context->expected_value_094 == object->value_27A)
    {
        void* const allocation =
            func_00149BF0(reinterpret_cast<uint8_t*>(object) + 0x28Cu, 0, 0);
        if (func_0027DC60(&context->allocator_storage_010[0], allocation) == 0)
            return 0;
    }

    func_0013F530();
    return 0;
}
