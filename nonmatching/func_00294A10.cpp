#include "game_leaf_layouts_2d.hpp"

extern "C" uint32_t func_0024C590(void);
extern "C" void func_0013F530(void);
extern "C" uint32_t func_0030B3B0(uint32_t resource, GameLeafObject294A10* object);
extern "C" void func_00124C38(void* destination, const void* source);
extern "C" uint32_t func_003131F0(void* object);

// Registered as a callback by 0x00294AC0. Its return is not consumed there;
// the listing sets v0 to zero on each returning path.
extern "C" void func_00294A10(GameLeafObject294A10* object)
{
    uint32_t status;

    if (func_0024C590() == 2u) {
        func_0013F530();
        return;
    }

    status = func_0030B3B0(object->value_08, object);
    if (status != 0u && object->result_C0 == 0u) {
        func_0013F530();
        return;
    }

    func_00124C38(
        &object->matrix_40,
        reinterpret_cast<const void*>(
            static_cast<uintptr_t>(object->matrix_base_34 + 0x30u)));
    object->result_C0 = func_003131F0(
        reinterpret_cast<uint8_t*>(object) + 0x14);
}
