#include "pc_native_primitives.hpp"

#include <array>

extern "C" void func_00124C48(float x, float y, float z, void* output)
{
    const std::array position{x, y, z, 1.0f};
    std::memcpy(output, position.data(), sizeof(position));
}
