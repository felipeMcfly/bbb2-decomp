// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(void*);

extern "C" void func_00220B00(unsigned char* p) {
    int32_t count = *reinterpret_cast<int32_t*>(p + 0x8B0);
    int i;
    for (i = 0; i < count; ++i) {
        func_0027DBF0(p + 0x330 + i * 0x80);
    }
}
