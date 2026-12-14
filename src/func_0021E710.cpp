// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void func_00149D70(void);
extern "C" void func_0027C1F0(void*);

extern "C" void func_0021E710(unsigned char* p) {
    func_00149D70();
    func_0027C1F0(p + 0x100);
}
