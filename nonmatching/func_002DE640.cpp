#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_002DF020(void*);
extern "C" void func_002DBA30(void*);
extern "C" int32_t func_002DAE30(uint32_t*, int32_t, int32_t);
extern "C" int32_t func_002DAF00(uint32_t*, int32_t, uint32_t);
extern "C" void func_002DB020(void*, uint32_t, void*);
extern "C" void func_002DAD70(void*, uint32_t, void*);
extern "C" int32_t func_002DB660(uint32_t*, int32_t, uint32_t, uint16_t, uint32_t);
extern "C" void func_002DAD10(void*, uint32_t, uint32_t);
extern "C" void func_002DACC0(void*, uint32_t, uint32_t);

extern "C" void func_002DE640(uint8_t* object)
{
    uint32_t items[40];
    func_002DF020(object + 0x20);
    func_002DBA30(object);
    int32_t count = func_002DAE30(items, 0x28, *reinterpret_cast<uint32_t*>(object + 8));
    for (int32_t i = 0; i < count; ++i) {
        uint32_t* const node = bleach::pc::ee_data_pointer<uint32_t>(items[i]);
        func_002DB020(object, node[1], node);
    }
    count = func_002DAF00(items, 0x28, *reinterpret_cast<uint32_t*>(object + 8));
    for (int32_t i = 0; i < count; ++i) {
        uint32_t* const node = bleach::pc::ee_data_pointer<uint32_t>(items[i]);
        func_002DAD70(object, node[1], node);
    }
    for (uint16_t pass = 1; pass < 5; ++pass)
    {
        count = func_002DB660(items, 0x28, *reinterpret_cast<uint32_t*>(object + 8), pass, 0);
        for (int32_t i = 0; i < count; ++i)
        {
            uint32_t value = items[i];
            func_002DAD10(object, *reinterpret_cast<uint32_t*>(object + 8), value);
            func_002DACC0(object, *reinterpret_cast<uint32_t*>(object + 8), value);
        }
    }
}
