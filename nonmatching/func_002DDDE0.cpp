#include "ee_integer_types.hpp"

// The EE uses absolute addressing here. Incomplete arrays keep these globals out of small data.
extern "C" uint32_t global_00333A48[];
extern "C" uint32_t global_00333A98[];
extern "C" volatile uint32_t global_003409F8;
#ifdef _WIN64
extern "C" void bleach_pc_invoke_ee_event(uint32_t mode, uint32_t event,
                                         ee_address_t callback, void* callback_data);
#else
extern "C" void func_002DCBD0(void* callback_data);
extern "C" void func_001265F0(uint32_t mode, uint32_t event,
                                void (*callback)(void*), void* callback_data);
#endif

extern "C" void func_002DDDE0(void* callback_data)
{
    if ((global_00333A48[0] & 1u) != 0)
    {
        const uint32_t index = global_003409F8;
#ifdef _WIN64
        bleach_pc_invoke_ee_event(0u, global_00333A98[index], 0x002DCBD0u, callback_data);
#else
        func_001265F0(0u, global_00333A98[index], func_002DCBD0,
                      callback_data);
#endif
    }
}
