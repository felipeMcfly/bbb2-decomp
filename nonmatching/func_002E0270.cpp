#include "game_leaf_records_2e7.hpp"

extern "C" void func_00166660(void*, uint32_t, uint32_t);
extern "C" void func_001727E0(void*, void*);

extern "C" void func_002E0270(const GameLeafDispatchRecord2E* record)
{
    void* const object = reinterpret_cast<void*>(
        static_cast<uintptr_t>(record->object_00));
    if (record->kind_0E == 1u) {
        void* const payload = reinterpret_cast<void*>(
            static_cast<uintptr_t>(record->payload_08));
        func_001727E0(payload, object);
        func_00166660(object, 1u, 1u);
    } else if (record->kind_0E == 0u) {
        func_00166660(object, 0u, 1u);
    }
}
