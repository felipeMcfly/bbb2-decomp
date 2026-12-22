#include "ee_integer_types.hpp"

extern "C" uint32_t func_00132BE0(uint32_t);
extern "C" uint32_t func_00137E10(uint32_t);
extern "C" void func_0013F530(void);

extern "C" void func_00149910(const uint32_t* request)
{
    const uint32_t kind = request[1];
    uint32_t ready = 0;
    if (kind == 2 || kind == 3) {
        ready = func_00132BE0(request[0]);
    } else if (kind == 0 || kind == 1) {
        ready = func_00137E10(request[0]);
    }
    if (ready != 0) {
        func_0013F530();
    }
}
