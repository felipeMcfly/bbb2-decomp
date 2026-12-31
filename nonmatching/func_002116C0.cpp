#include "game_task_layouts.hpp"

extern "C" void func_001483B0(uint32_t resource, uint32_t context);
extern "C" void func_00148390(uint32_t resource);
extern "C" void func_00144DA0(uint32_t context);
extern "C" void func_001241C8(void* matrix);
extern "C" void func_00124C38(void* destination, const void* source);
extern "C" void func_001460C0(void*);
extern "C" void func_00259AA0(GameTaskObject* object);
extern "C" void func_001484E0(float x, float y, float z, float alpha,
                                uint32_t context);
extern "C" void func_001484C0(float x, float y, float z, float alpha,
                                uint32_t context);

struct GameLeafUpdate2116C0
{
    GameTaskObject* owner_00;
    uint32_t unknown_04;
    uint32_t context_08;
    uint8_t unknown_0C_17[0x0C];
    float amount_18;
};

extern "C" int32_t func_002116C0(GameLeafUpdate2116C0* update)
{
    GameTaskObject* const owner = update->owner_00;
    const uint32_t resource = owner->value_290;

    if (owner->value_27A == 0x1007u)
    {
        func_001483B0(resource, update->context_08);
        if (owner->value_A4C == 1u)
        {
            update->amount_18 += 0.1f;
            if (update->amount_18 > 1.0f)
                update->amount_18 = 1.0f;
        }
        else if (owner->value_A4C == 2u)
        {
            update->amount_18 -= 0.1f;
            if (update->amount_18 < 0.0f)
                update->amount_18 = 0.0f;
        }

        if (update->amount_18 > 0.0f)
        {
            func_00144DA0(update->context_08);
            func_001241C8(reinterpret_cast<uint8_t*>(
                static_cast<uintptr_t>(update->context_08)) + 0x10);
            func_00124C38(reinterpret_cast<uint8_t*>(
                              static_cast<uintptr_t>(update->context_08)) + 0x10,
                          reinterpret_cast<const uint8_t*>(owner) + 0xF0);
            func_001460C0(reinterpret_cast<void*>(update->context_08));
            func_00259AA0(owner);
        }
    }
    else
    {
        func_00148390(resource);
        update->amount_18 = 0.0f;
    }

    func_001484E0(1.0f, 1.0f, 1.0f, update->amount_18,
                  update->context_08);
    func_001484C0(1.0f, 1.0f, 1.0f, update->amount_18,
                  update->context_08);
    return 0;
}
