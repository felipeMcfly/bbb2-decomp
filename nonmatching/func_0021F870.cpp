#include "ee_integer_types.hpp"

extern "C" int32_t func_0027C1A0(void* object);
extern "C" int32_t func_0027DC60(void* first, void* second);
extern "C" void func_0013F530(void);

extern "C" int32_t func_0021F870(void* object)
{
    if (func_0027C1A0(static_cast<uint8_t*>(object) + 0xD0) == 0 &&
        func_0027DC60(static_cast<uint8_t*>(object) + 0x50, object) == 0) {
        return 0;
    }
    func_0013F530();
    return 0;
}
