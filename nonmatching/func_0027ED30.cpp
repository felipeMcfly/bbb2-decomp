#include "ee_integer_types.hpp"

extern "C" void *func_00137D70(void *);
extern "C" uint32_t func_0013F490(void);
extern "C" int32_t func_002462A0(void);
extern "C" void func_0027EE00(int32_t, void *, void *, int32_t, int32_t, int32_t, int32_t);

extern "C" void func_0027ED30(void *arg0, void *arg1, int32_t arg2, int32_t arg3,
                                int32_t arg4, int32_t arg5)
{
    void *const converted_arg1 = func_00137D70(arg1);
    void *const converted_arg0 = func_00137D70(arg0);
    const uint32_t opcode = func_0013F490() & 0xFFFF;

    int32_t message;
    if (opcode == 0x30B || opcode == 0x30F) {
        message = static_cast<int32_t>(opcode);
    } else {
        message = func_002462A0() == 0 ? 0x304 : 0x30A;
    }
    func_0027EE00(message, converted_arg0, converted_arg1, arg2, arg3, arg4, arg5);
}
