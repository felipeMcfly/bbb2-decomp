#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void* func_00137D70(uint32_t key);
extern "C" void* func_001397F0(void* resource, uint16_t index);
extern "C" void* func_0016F170(uint16_t resource, uint16_t index);
extern "C" void* func_0013F9F0(const void* model, uint32_t flags, uint32_t kind,
                                uint32_t owner, uint32_t mode, uint32_t variant);
extern "C" void func_001241C8(sceVu0FVECTOR position);
extern "C" uint16_t global_0032F740[];
extern "C" uint8_t global_0027E440[];

extern "C" void func_0027EFA0(uint32_t kind, uint32_t index,
                               const sceVu0FMATRIX* transform, uint32_t owner,
                               uint16_t callback)
{
    uint32_t mode = ((kind & 0xFFFFu) == 0x30Bu) ? 0x4000u : 2u;
    if (index >= 0x2Cu) return;
    uint16_t id = global_0032F740[index * 4u];
    void* first;
    void* second;
    if (id == 0xFFFFu) {
        void* resource = func_00137D70(0x40018u);
        first = func_001397F0(resource, global_0032F740[index * 4u + 1u]);
        resource = func_00137D70(0x40018u);
        second = func_001397F0(resource, global_0032F740[index * 4u + 2u]);
    } else {
        first = func_0016F170(id, global_0032F740[index * 4u + 1u]);
        second = func_0016F170(id, global_0032F740[index * 4u + 2u]);
    }
    if (first == 0 || second == 0) return;
    GameLeafAllocation27E9E0* result = static_cast<GameLeafAllocation27E9E0*>(
        func_0013F9F0(global_0027E440, 0xE0u, 0x415u, kind, mode, owner ? 7u : 1u));
    if (result == 0) return;
    result->value_C4 = bleach::pc::ee_address(first);
    result->value_C8 = bleach::pc::ee_address(second);
    result->value_D4 = global_0032F740[index * 4u + 3u];
    if (transform == 0) {
        func_001241C8(*reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(result) + 0x80));
    } else {
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(result) + 0x80);
        for (int row = 0; row != 4; ++row)
            for (int column = 0; column != 4; ++column)
                destination[row][column] = (*transform)[row][column];
    }
    result->value_C0 = owner;
    result->value_D6 = callback;
}
