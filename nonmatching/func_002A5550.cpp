#include "ee_integer_types.hpp"

extern "C" uint16_t func_00247FF0(void);
extern "C" uint32_t func_002482F0(int32_t index);
extern "C" void func_00137D70(uint32_t resource_id);

extern "C" void func_002A5550(void)
{
    const uint16_t index = func_00247FF0();
    const uint32_t resource_id = func_002482F0(static_cast<int32_t>(index));
    func_00137D70(resource_id);
}
