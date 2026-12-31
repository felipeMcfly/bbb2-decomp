#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void* func_00131C60(void* value);
extern "C" void func_00131C50(void* value);
extern "C" uint32_t func_00132450(uint32_t, uint32_t);
extern "C" volatile uint32_t global_003409A4;

extern "C" void* func_00291720(GameTaskResourceCache291720* object,
                                 uint32_t first, uint32_t second,
                                 uint32_t size)
{
    if (global_003409A4 != 0)
        return 0;

    if (object->resource_370 != 0)
        object->resource_370 = func_00131C60(object->resource_370);

    if (object->resource_370 != 0)
    {
        if (size < object->size_374)
            return object->resource_370;
        func_00131C50(object->resource_370);
    }

    object->size_374 = size;
    object->resource_370 = reinterpret_cast<void*>(static_cast<uintptr_t>(func_00132450(first, second)));
    return object->resource_370;
}
