#include "game_leaf_record_2fb.hpp"

extern "C" void func_0030B3B0(uint32_t resource, GameLeafObject2F4660* object);
extern "C" void* func_002DBBF0(void);
extern "C" void func_001241C8(sceVu0FVECTOR* vector);
extern "C" void func_00124C38(
    sceVu0FVECTOR* destination,
    const sceVu0FVECTOR* source);
extern "C" void func_002DB0B0(
    sceVu0FVECTOR* destination,
    int16_t first,
    int16_t second,
    int16_t third);
extern "C" void func_00124048(
    sceVu0FVECTOR* destination,
    const sceVu0FVECTOR* first,
    const sceVu0FVECTOR* second);
extern "C" void func_003131F0(void* object);

extern "C" void func_002F48B0(int32_t key, void*, GameLeafObject2F4660* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    bytes[0xD8] = 0;
    if (*reinterpret_cast<int16_t*>(bytes + 0xD0) != -1 &&
        *reinterpret_cast<uint32_t*>(bytes + 0x08) != 0)
    {
        func_0030B3B0(*reinterpret_cast<uint32_t*>(bytes + 0x08), object);
    }

    if (object->state_30 == 0)
    {
        return;
    }

    void* const active = func_002DBBF0();
    if (key != *reinterpret_cast<uint32_t*>(
                  reinterpret_cast<uint8_t*>(active) + 0x08))
    {
        return;
    }

    sceVu0FVECTOR* const transform = &object->transform_40[0];
    sceVu0FVECTOR* const secondary = &object->transform_80[0];
    sceVu0FVECTOR* const target = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x90);
    func_001241C8(transform);
    func_00124C38(transform, secondary);
    if (*reinterpret_cast<int16_t*>(bytes + 0xD2) != -1)
    {
        bytes[0xD8] = 1;
        func_002DB0B0(
            target,
            *reinterpret_cast<int16_t*>(bytes + 0xD2),
            *reinterpret_cast<int16_t*>(bytes + 0xD4),
            *reinterpret_cast<int16_t*>(bytes + 0xD6));
        func_00124048(transform, transform, target);
    }
    func_003131F0(bytes + 0x14);
}
