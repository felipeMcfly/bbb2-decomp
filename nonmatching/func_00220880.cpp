// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);

extern "C" uint64_t func_00220880(unsigned char* p) {
    int32_t* counter = reinterpret_cast<int32_t*>(p + 0x1D0);
    *counter -= 1;
    if (func_0027C1A0(p + 0x50) != 0 || *counter < 1) {
        func_0013F530();
    }
    return 0;
}
