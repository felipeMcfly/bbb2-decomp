#include "ee_integer_types.hpp"

extern "C" bool func_002454B0(void);
extern "C" bool func_00245490(void);
extern "C" uint32_t func_00245450(void);
extern "C" uint32_t func_00245430(void);
extern "C" uint32_t func_002453C0(void);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002A17E0(const int32_t* state)
{
    const int32_t mode = *state;
    bool keep_camera = false;
    if (mode == 2) {
        keep_camera = func_00245450() != 0;
        if (func_00245430() != 0)
            keep_camera = true;
    } else if (mode == 1) {
        keep_camera = func_00245490();
    } else if (mode == 0) {
        keep_camera = func_002454B0();
    }

    if (func_002453C0() != 0)
        keep_camera = true;
    if (!keep_camera)
        func_0013F530();
    return 0;
}
