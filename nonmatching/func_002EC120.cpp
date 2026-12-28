#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafVectorRequest2EC120
{
    float x_00;
    float y_04;
    float z_08;
    uint8_t kind_0C;
};

extern "C" void* func_0012D8D0(int32_t index);
extern "C" void func_001241C8(sceVu0FMATRIX matrix);
extern "C" void func_00123788(sceVu0FVECTOR destination, float x, float y, float z);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR destination, float x, float y, float z);
#endif
extern "C" void func_00124100(void* destination, void* source, sceVu0FMATRIX matrix);

extern "C" void func_002EC120(void*, void*, const GameLeafVectorRequest2EC120* request)
{
    if (request->kind_0C > 3) {
        return;
    }

    sceVu0FMATRIX matrix;
    sceVu0FVECTOR* const transform = static_cast<sceVu0FVECTOR*>(func_0012D8D0(-1)) +
        request->kind_0C;
    func_001241C8(matrix);
    func_00123788(matrix[0], request->x_00, request->y_04, request->z_08);
    func_00124C48(*transform, 0.0f, 0.0f, -1.0f);
    func_00124100(transform, transform, matrix);
}
