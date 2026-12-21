#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00285BE0(void* object, void* argument);
extern "C" void* func_00137D70(uint32_t resource);
extern "C" void func_00285D50(void* object, void* resource, uint32_t id);
extern "C" void func_00285D30(void* object, const void* data);
extern "C" void func_00285D20(void* object, const void* callback);
extern "C" const uint8_t global_003304F0[];
extern "C" void func_00298EB0();

extern "C" uint8_t func_00298BB0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    bytes[0x3E] = 0;
    uint32_t result = func_00285BE0(object, object);
    uint16_t id = *reinterpret_cast<uint16_t*>(bytes + 0x3C);
    if (id == 0) {
        return result == 0 ? bytes[0x3E] : 2;
    }

    *reinterpret_cast<uint16_t*>(bytes + 0x3C) = 0;
    void* resource = func_00137D70(*reinterpret_cast<uint32_t*>(bytes + 0x40));
    func_00285D50(object, resource, id);
    func_00285D30(object, global_003304F0);
    func_00285D20(object, reinterpret_cast<const void*>(&func_00298EB0));
    return 0;
}
