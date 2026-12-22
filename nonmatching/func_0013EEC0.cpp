#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 0034081C);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340824);

extern "C" void* func_00126070(ee_address_t arena, uint32_t size);
extern "C" uint32_t* func_00126130(void* block, uint32_t size);

extern "C" void func_0013EEC0(uint32_t first_size, uint32_t second_size)
{
    const ee_address_t task = global_00340824;
    if (!task) {
        return;
    }

    auto* const arenas = bleach::pc::ee_data_pointer<ee_address_t[2]>(task + 0x18u);
    const uint32_t sizes[] = {first_size, second_size};
    for (unsigned i = 0; i < 2; ++i) {
        const uint32_t size = sizes[i];
        void* const block = size ? func_00126070(global_0034081C, size) : nullptr;
        (*arenas)[i] = bleach::pc::ee_address(block ? func_00126130(block, size) : nullptr);
    }
}
