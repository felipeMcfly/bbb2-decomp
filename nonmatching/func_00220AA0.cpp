// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(void*);
extern "C" void func_0027C1F0(void*);

extern "C" void func_00220AA0(unsigned char* p) {
    int i;
    for (i = 0; i < 8; ++i) {
        func_0027DB90(p + 0x330 + i * 0x80);
    }
    func_0027C1F0(p + 0x730);
}
