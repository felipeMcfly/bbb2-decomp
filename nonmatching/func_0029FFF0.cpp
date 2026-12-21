#include "ee_integer_types.hpp"
#include "game_leaf_records_299b.hpp"

extern "C" const uint8_t global_0029FF40[];
extern "C" void func_0013F530(void);
extern "C" void func_0013F5A0(const void*);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027E7E0(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void* func_002CB350(uint32_t);

extern "C" bool func_0029FFF0(GameLeafObject29FFF0* object)
{
    void* const resource_owner = func_002CB350(object->resource_key_50);
    if (resource_owner == 0)
    {
        func_0013F530();
        return false;
    }

    uint8_t* const resource = static_cast<uint8_t*>(
        func_00149BF0(static_cast<uint8_t*>(resource_owner) + 0x28C, 0, 3));
    const sceVu0FVECTOR* const source =
        reinterpret_cast<const sceVu0FVECTOR*>(resource + 0x30);
    for (uint32_t component = 0; component < 4; ++component)
        object->vector_40[component] = (*source)[component];

    void* const first = func_0016F170(0x1400, 0);
    void* const second = func_0016F170(0x1400, 1);
    func_0027E7E0(first, second, 5, object, 0, 0);
    func_0013F5A0(global_0029FF40);
    return true;
}
