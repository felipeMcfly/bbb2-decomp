#include "game_leaf_record_2fb.hpp"

extern "C" void* func_002DBD30(uint32_t, uint32_t);
extern "C" GameLeafObject2F4660* func_002DBD10(void*);
extern "C" void* func_00137D70(uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_0030BCE0(uint32_t, uint32_t);
extern "C" void func_00313650(void*, const void*, uint32_t);
extern "C" void func_001241C8(void*);
extern "C" void func_00124260(void*);
extern "C" const uint8_t global_00338A90[];

extern "C" void func_002F4990(uint32_t unused, uint32_t resource_key,
                                GameLeafObject2F4660* object)
{
    (void)unused;
    void* node = func_002DBD30(resource_key, 0);
    uint32_t selected = 0;
    if (node != 0) {
        GameLeafObject2F4660* node_info = func_002DBD10(node);
        uint32_t index = *reinterpret_cast<uint32_t*>(
            reinterpret_cast<uint8_t*>(node_info) + 0x0C);
        object->state_30 = *reinterpret_cast<const uint32_t*>(global_00338A90 + index * 8u);
        selected = *reinterpret_cast<const uint32_t*>(global_00338A90 + index * 8u + 4u);
    } else {
        object->state_30 = 0;
    }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 8) = 0;
    if (selected != 0) {
        void* resource = func_00137D70(selected);
        if (resource != 0) {
            func_00149DF0(6.0f, object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0);
            func_0030BCE0(*reinterpret_cast<uint32_t*>(
                reinterpret_cast<uint8_t*>(object) + 8), 0x002F4AB0u);
        }
    }
    if (object->state_30 != 0) {
        void* resource = func_00137D70(object->state_30);
        if (resource == 0) {
            object->state_30 = 0;
        } else {
            func_00313650(reinterpret_cast<uint8_t*>(object) + 0x14, resource, 0);
        }
    }
    func_001241C8(reinterpret_cast<uint8_t*>(object) + 0x40);
    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(object) + 0xD2) = -1;
    *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(object) + 0xD0) = -1;
    func_00124260(reinterpret_cast<uint8_t*>(object) + 0x80);
}
