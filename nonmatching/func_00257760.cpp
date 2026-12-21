#include "game_leaf_record_257b.hpp"

extern "C" void* func_0013F470(void);
extern "C" uint32_t func_0016F170(uint16_t resource, uint16_t value);
extern "C" void func_0027DDD0(uint8_t* destination, uint32_t first,
                                uint32_t second, uint16_t flags,
                                const void* source);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F590(const void* callback);
extern "C" void func_0013F570(const void* callback);
extern "C" void func_00257670(void);
extern "C" void func_002575D0(void);
extern "C" void func_002575C0(void);

extern "C" uint32_t func_00257760(GameLeafObject257760* object)
{
    uint8_t* shared = static_cast<uint8_t*>(func_0013F470());
    const void* source = object->resource_50 != 0
        ? reinterpret_cast<const void*>(static_cast<uintptr_t>(object->resource_50))
        : object->unknown_10_4F;
    uint32_t first = func_0016F170(
        *reinterpret_cast<uint16_t*>(shared + 0x0C), object->value_00);
    uint32_t second = func_0016F170(
        *reinterpret_cast<uint16_t*>(shared + 0x0C), 1);

    func_0027DDD0(object->state_60, first, second, object->value_04, source);
    func_0013F5A0(reinterpret_cast<const void*>(&func_00257670));
    func_0013F590(reinterpret_cast<const void*>(&func_002575D0));
    func_0013F570(reinterpret_cast<const void*>(&func_002575C0));
    return 1;
}
