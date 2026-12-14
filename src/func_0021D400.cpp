// Draft based on the exported instruction listing; semantics and matching remain provisional.
#include "ee_integer_types.hpp"

extern "C" void func_0021D0F0(void*);
extern "C" void func_00155FF0(void*);

extern "C" void func_0021D400(void* p) {
    func_0021D0F0(static_cast<unsigned char*>(p) + 8);
    func_00155FF0(p);
}
