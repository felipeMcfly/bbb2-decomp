#include "ee_integer_types.hpp"

struct Func1F2530Object
{
    uint8_t unknown_000_04F[0x50];
    uint32_t pointer_050;
    uint8_t unknown_054_05F[0x0C];
    uint8_t subobject_060[0x80];
    uint8_t unknown_0E0_157[0x78];
    uint32_t resource_158;
    uint8_t unknown_15C_263[0x108];
    int32_t count_264;
    int32_t phase_count_268;
    int32_t phase_26C;
};
extern "C" void* func_0016F170(uint32_t pool, int32_t index);
extern "C" void func_0027DDD0(void* object, void* first, void* second, int32_t flag, void* owner);
extern "C" int32_t func_0027DC60(void* object, void* owner);
extern "C" int32_t func_0027C1A0(void* object);
extern "C" void func_0013F530();
extern "C" void func_0027DAE0(void* object, int32_t value);
extern "C" void* func_002CB350(uint32_t key);

extern "C" int32_t func_001F2530(Func1F2530Object* object)
{
    if (object->phase_26C == 2) {
        if (func_0027DC60(object->subobject_060, object) != 0) func_0013F530();
    } else if (object->phase_26C == 1) {
        func_0027DC60(object->subobject_060, object);
        if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0xE0) == 0 && object->count_264 > 0) {
            const uint8_t* bytes = reinterpret_cast<const uint8_t*>(object);
            if (bytes[0xF9] != 0) {
                if ((bytes[0x157] & 1u) == 0 && (bytes[0x157] & 0x20u) == 0) return 0;
                void* result = func_002CB350(object->resource_158);
                if (result != 0) {
                    *reinterpret_cast<uint32_t*>(object->pointer_050) = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(result) + 8);
                    func_0027DAE0(object->subobject_060, 2);
                    func_0027DC60(object->subobject_060, object);
                    ++object->phase_26C;
                }
            }
        } else {
            func_0027DAE0(object->subobject_060, 2);
            func_0027DC60(object->subobject_060, object);
            ++object->phase_26C;
        }
    } else if (object->phase_26C == 0) {
        ++object->phase_count_268;
        if (object->phase_count_268 == 3) {
            void* first = func_0016F170(0x2A00, 10);
            void* second = func_0016F170(0x2A00, 1);
            func_0027DDD0(object->subobject_060, first, second, 0, object);
            func_0027DC60(object->subobject_060, object);
            ++object->phase_26C;
        }
    }
    return 0;
}
