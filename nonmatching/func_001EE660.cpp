#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_object_1ee660.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
#endif
extern "C" uint32_t* func_00125C00(uint32_t size);
extern "C" void func_0011BEF8(uint32_t* destination, const uint32_t* source, uint32_t size);

extern "C" void func_001EE660(
    GameLeafObject1EE660* result,
    uint32_t value_00,
    const uint32_t* source_00,
    const uint32_t* source_04,
    const uint32_t* optional_source_08,
    const uint32_t* source_0C,
    uint32_t value_14,
    const uint32_t* source_18,
    int32_t count,
    uint32_t value_20)
{
    uint32_t byte_count;

    if (result == 0 || count <= 1) {
        return;
    }

    func_0011C0B0(result, 0, 0x44);
    byte_count = (uint32_t)count << 2;
    result->value_00 = value_00;
    auto* array_04 = func_00125C00(byte_count);
    auto* array_08 = func_00125C00(byte_count);
    auto* array_0C = optional_source_08 ? func_00125C00(byte_count) : nullptr;
    auto* array_10 = func_00125C00(byte_count);
    result->value_14 = value_14;
    auto* array_18 = func_00125C00(byte_count);
    result->array_04 = bleach::pc::ee_address(array_04);
    result->array_08 = bleach::pc::ee_address(array_08);
    result->array_0C = array_0C ? bleach::pc::ee_address(array_0C) : 0;
    result->array_10 = bleach::pc::ee_address(array_10);
    result->array_18 = bleach::pc::ee_address(array_18);

    func_0011BEF8(array_04, source_00, byte_count);
    func_0011BEF8(array_08, source_04, byte_count);
    if (optional_source_08 != 0) {
        func_0011BEF8(array_0C, optional_source_08, byte_count);
    }
    func_0011BEF8(array_10, source_0C, byte_count);
    func_0011BEF8(array_18, source_18, byte_count);

    result->count_1C = (uint32_t)count;
    result->value_20 = value_20;
    result->value_24 = 0;
    result->value_28 = 0;
    result->value_2C = 0xFFFFFFFFu;
}
