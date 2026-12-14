// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(void*);
extern "C" void func_0027C1F0(void*);

extern "C" void func_00220400(unsigned char* p) {
    func_0027DB90(p + 0x70);
    func_0027C1F0(p + 0xF0);
}
