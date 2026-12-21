#include "ee_integer_types.hpp"

struct GameLeafObject2F4080
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint8_t unknown_08_27[0x20];
    uint8_t queue_28[0x1C];
    uint32_t enabled_44;
};

struct GameLeafEntry2F4080
{
    uint16_t key_00;
    int16_t model_02;
    int16_t variant_04;
};

extern "C" uint32_t func_00313410(void* queue, uint16_t key);
extern "C" uint32_t func_00149D00(void* object, int16_t model, int16_t variant);
extern "C" uint32_t func_00145960(uint32_t resource);
extern "C" void func_003133D0(void* queue, uint32_t request, void* resource);

extern "C" void func_002F4080(GameLeafObject2F4080* object,
                                const GameLeafEntry2F4080* entry)
{
    if (object->enabled_44 == 0) {
        return;
    }

    const uint32_t request = func_00313410(object->queue_28, entry->key_00);
    const uint32_t resource = object->resource_04;
    if (resource == 0 || entry->model_02 == -1) {
        if (resource != 0) {
            func_003133D0(object->queue_28, request,
                          reinterpret_cast<void*>(static_cast<uintptr_t>(resource + 0x10u)));
        }
        return;
    }

    const uint32_t offset = func_00149D00(object, entry->model_02, entry->variant_04);
    const uint32_t base = func_00145960(resource);
    func_003133D0(object->queue_28, request,
                  reinterpret_cast<void*>(static_cast<uintptr_t>(base + offset * 0x40u)));
}
