// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void func_0021D050(uint32_t*, int);
extern "C" void func_001568D0(uint32_t);

extern "C" void func_0021D430(uint32_t* p) {
    func_0021D050(p + 2, 0xC8C);
    func_001568D0(p[0]);
}
