#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 0034021C);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003406DC);
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 003406EC);

extern "C" uint64_t* func_0012F7A0(uint64_t* object, uint32_t buffer,
                                   uint32_t buffer_size, uint32_t item_size,
                                   uint32_t alignment);
extern "C" int32_t func_00135DD0(int32_t);
extern "C" uint64_t* func_00136640(uint64_t* object);
extern "C" uint32_t func_00135D90(uint32_t object);

extern "C" uint64_t* func_0012F3E0(uint64_t* object)
{
    uint64_t* result = object;

    if (global_0034021C != 0u)
    {
        result = func_0012F7A0(object, global_003406DC, 0x3FC0u, 0x80u, 0x10u);
        if (global_003406EC != 0u)
        {
            const int32_t cursor = static_cast<int32_t>(reinterpret_cast<uintptr_t>(result));
            result = func_00136640(reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(
                func_00135DD0(cursor))));
            func_00135D90(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(result)));
            global_003406EC = 0u;
        }
        global_0034021C = 0u;
    }

    return result;
}
