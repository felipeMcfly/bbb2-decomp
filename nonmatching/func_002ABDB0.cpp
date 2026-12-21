#include "ee_vu0_types.hpp"

struct Func2ABDB0Object
{
    uint32_t owner_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
    uint8_t subobject_50[0x80];
    uint8_t unknown_D0_24F[0x180];
    uint16_t state_250;
};

extern "C" float func_0030C0D0(const sceVu0FVECTOR* vector);
extern "C" void func_00123408(float value, sceVu0FVECTOR* output);
extern "C" void func_00124C38(sceVu0FVECTOR* output, const sceVu0FVECTOR* source);
extern "C" void* func_0016F170(uint32_t pool, int32_t index);
extern "C" void func_0027DDD0(void* object, void* first, void* second, int32_t flag, const sceVu0FVECTOR* vector);
extern "C" void func_0027DA40(void* object, int32_t value);
extern "C" void func_0027DA00(void* object, int32_t index, void* first, void* second);
extern "C" void func_0027C990(void* object, const sceVu0FVECTOR* first, const sceVu0FVECTOR* second, int32_t duration);
extern "C" void func_0027C980(void* object, const char* text, int32_t value);
extern "C" void func_0027C8B0(void* object, uint32_t value, const char* text, int32_t enabled, int32_t option);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" const uint8_t* func_0030C270(uint32_t first, uint32_t second);
extern "C" void func_0027C4D0(void* object, uint32_t value, uint8_t option, const char* text, int32_t enabled);
extern "C" void func_0027BB30(void* object);
extern "C" void func_0027C5C0(void* object, const sceVu0FVECTOR* vector);
extern "C" void func_0027C440(void* object, const sceVu0FVECTOR* vector);
extern "C" const char global_00330E80[];
extern "C" const char global_00330EA0[];
extern "C" const char global_00330ED0[];
extern "C" void func_002ABBF0();
extern "C" void func_002ABB00();
extern "C" void func_002ABAF0();
extern "C" void func_002ABAC0();
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F5B0(const void* address, uint32_t size);
extern "C" void func_0013F590(const void* address);
extern "C" void func_0013F570(const void* address);

extern "C" int32_t func_002ABDB0(Func2ABDB0Object* object)
{
    sceVu0FVECTOR temporary;
    float scalar = func_0030C0D0(&object->vector_30);
    func_00123408(scalar, &temporary);
    func_00124C38(&temporary, &object->vector_10);

    void* first = func_0016F170(0x1600, 10);
    void* second = func_0016F170(0x1600, 1);
    func_0027DDD0(object->subobject_50, first, second, 0, &temporary);
    func_0027DA40(object->subobject_50, 1);
    first = func_0016F170(0x1600, 0);
    second = func_0016F170(0x1600, 1);
    func_0027DA00(object->subobject_50, 0, first, second);

    void* callback = reinterpret_cast<uint8_t*>(object) + 0xD0;
    func_0027C990(callback, &object->vector_10, &object->vector_20, 300);
    func_0027C980(callback, global_00330E80, 1);
    func_0027C8B0(callback, object->value_4C, global_00330EA0, 1, 0);
    func_0027C720(callback, object->value_40, object->value_44);
    func_0027C6F0(callback, object->owner_00);
    const uint8_t* record = func_0030C270(object->value_40, object->value_44);
    func_0027C4D0(callback, object->value_4C, record[0x1A], global_00330ED0, 1);
    func_0027BB30(callback);
    func_0027C5C0(callback, &temporary);
    func_0027C440(callback, &temporary);

    object->state_250 = 0xB;
    func_0013F5A0(reinterpret_cast<const void*>(&func_002ABBF0));
    func_0013F5B0(reinterpret_cast<const void*>(&func_002ABB00), 0x450);
    func_0013F590(reinterpret_cast<const void*>(&func_002ABAF0));
    func_0013F570(reinterpret_cast<const void*>(&func_002ABAC0));
    return 1;
}
