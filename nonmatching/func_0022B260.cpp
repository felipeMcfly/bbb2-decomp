#include "ee_integer_types.hpp"

extern "C" {
uint32_t func_0022BF90();
uint32_t func_0022BF70();
uint32_t func_0022BF60();
uint32_t func_0022BF50();
uint32_t func_00137D70(uint32_t value);
void func_00156050(void* object);
void func_00156FA0(uint32_t owner, int32_t index);
void func_00156E90(uint32_t owner, int32_t index, int32_t value);
uint32_t func_00151820(uint32_t owner, int32_t group, int32_t index,
                       int32_t enabled, int32_t flags, int32_t mode);
void func_001542C0(uint32_t handle, uint32_t source, int32_t index,
                   int32_t flags, int32_t resource, int32_t mode);
void func_00153870(uint32_t handle, int32_t value);
void func_0022BE20(uint32_t* output, int32_t count, uint32_t source, int32_t mode);
void func_0022BA80(uint32_t first, uint32_t second, uint32_t* output);
void func_0022B9C0(uint32_t* output, int32_t first, int32_t second);
uint32_t func_00152180(uint32_t owner, int32_t group, int32_t index,
                       int32_t enabled, int32_t flags, int32_t mode);
void func_00152A60(uint32_t handle, uint32_t source, int32_t first,
                   int32_t second, int32_t third, int32_t fourth);
void func_00152680(uint32_t handle, int32_t value);
void func_003057E0(uint32_t handle, int32_t value);
void func_00152420(uint32_t handle, int32_t value);
void func_0012A8F0(int32_t value);
void func_00132710();
void func_0013EEB0(uint32_t value);
uint32_t func_001516D0();
uint32_t func_00151750(int32_t value);

uint32_t func_0022B260(uint32_t* object)
{
    int16_t index;
    uint32_t owner;
    uint32_t handle;

    if (func_0022BF90() == 0)
        return 0;
    if (func_001516D0() == 0)
        return 0;
    if (func_00151750(1) == 0)
        return 0;

    owner = func_00137D70(func_0022BF70());
    object[0x16] = func_00137D70(func_0022BF60());
    object[0x17] = func_00137D70(func_0022BF50());
    func_00156050(object);
    func_00156FA0(object[0], 0);
    func_00156E90(object[0], 0, 0);

    for (index = 0; index < 7; ++index) {
        handle = func_00151820(object[0], 0, index, 1, 0, 0);
        func_001542C0(handle, owner, index, 0, 0xC7E, 0xF);
    }
    handle = func_00151820(object[0], 0, 7, 1, 0, 0x14);
    func_001542C0(handle, owner, 7, 0, 0xC7E, 0xF);
    if (object[1] == 0)
        func_00153870(handle, 0);

    handle = func_00151820(object[0], 0, 8, 1, 0, 10);
    func_001542C0(handle, owner, 8, 0, 0xC7E, 0xF);
    if (object[1] == 0)
        func_00153870(handle, 0);
    handle = func_00151820(object[0], 0, 9, 1, 0, 10);
    func_001542C0(handle, owner, 9, 0, 0xC7E, 0xF);
    if (object[1] == 0)
        func_00153870(handle, 0);
    handle = func_00151820(object[0], 0, 10, 1, 0, 10);
    func_001542C0(handle, owner, 0xB, 0, 0xC7E, 0xF);
    if (object[1] == 0)
        func_00153870(handle, 0);
    handle = func_00151820(object[0], 0, 0xB, 1, 0, 10);
    func_001542C0(handle, owner, 0xC, 0, 0xC7E, 0xF);
    if (object[1] == 0)
        func_00153870(handle, 0);
    handle = func_00151820(object[0], 0, 0xC, 1, 0, 10);
    func_001542C0(handle, owner, 0xD, 0, 0xC7E, 0xF);
    if (object[1] == 0)
        func_00153870(handle, 0);
    handle = func_00151820(object[0], 0, 0xD, 1, 0, 10);
    func_001542C0(handle, owner, 0xE, 0, 0xC7E, 0xF);
    if (object[1] == 0)
        func_00153870(handle, 0);
    handle = func_00151820(object[0], 0, 0xE, 1, 0, 10);
    func_001542C0(handle, owner, 10, 0, 0xC7E, 0xF);
    if (object[1] == 0)
        func_00153870(handle, 0);
    handle = func_00151820(object[0], 0, 0xF, 1, 0, 0x14);
    func_001542C0(handle, owner, 0x1B, 0, 0xC7E, 0xF);
    if (object[1] == 0)
        func_00153870(handle, 0);
    handle = func_00151820(object[0], 0, 0x10, 1, 0, 0x14);
    func_001542C0(handle, owner, 0x1F, 0, 0xC7E, 0xF);
    func_00153870(handle, 0);
    handle = func_00151820(object[0], 0, 0x11, 1, 0, 0x14);
    func_001542C0(handle, owner, 0x23, 0, 0xC7E, 0xF);
    func_00153870(handle, 0);

    func_0022BE20(reinterpret_cast<uint32_t*>(object) + 8, 7,
                  object[1], 0xC80);
    func_0022BA80(0x43200000, 0xC2300000,
                  reinterpret_cast<uint32_t*>(object) + 8);
    func_0022B9C0(reinterpret_cast<uint32_t*>(object) + 8, 0, 0);
    func_0022BE20(reinterpret_cast<uint32_t*>(object) + 0xE, 7,
                  object[4], 0xC80);
    func_0022BA80(0x43200000, 0x42300000,
                  reinterpret_cast<uint32_t*>(object) + 0xE);
    func_0022B9C0(reinterpret_cast<uint32_t*>(object) + 0xE, 0, 0);
    handle = func_00152180(object[0], 0, 0, 1, 0, 0x14);
    object[0x1B] = handle;
    func_00152A60(handle, object[0x17], 0, 0xC81, 0x14, 0x14);
    func_00152680(handle, 0x4000);
    func_003057E0(handle, 0x20);
    func_00152420(handle, 0);
    object[0x14] = 1;
    object[7] = 0x80;
    func_0012A8F0(0);
    if (static_cast<int32_t>(object[1]) > 0) {
        func_00132710();
        object[0x1E] = 1;
        object[0x1F] = 1;
    }
    func_0013EEB0(0x22A5D0);
    return 1;
}
}
