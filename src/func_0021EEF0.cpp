// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(void*);
extern "C" void func_0027C1F0(void*);

extern "C" void func_0021EEF0(unsigned char* p) {
    func_0027DB90(p + 0x90);
    func_0027C1F0(p + 0x110);
}
