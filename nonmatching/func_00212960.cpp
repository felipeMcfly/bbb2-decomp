#include "game_leaf_object_212960.hpp"

extern "C" void* func_00245A10(uint32_t resource);
extern "C" uint32_t func_0027C160(void* object);
extern "C" uint32_t func_0027C1A0(void* object);
extern "C" int32_t func_0027DC60(void* subobject, GameLeafObject212960* owner);
extern "C" int32_t func_001319B0(void);
extern "C" void func_0027DAE0(void* subobject, int32_t selector);
extern "C" float* func_00149BF0(void* subobject, uint32_t first, uint32_t second);
extern "C" void* func_0016F170(uint32_t size, uint32_t flags);
extern "C" void func_0027EC70(void* first, void* second, uint32_t mode,
                               GameLeafObject212960* owner,
                               uint32_t fifth, uint32_t sixth);
extern "C" void func_00212800(void);
extern "C" void func_0013F4A0(uint32_t resource, uint32_t value);
extern "C" void func_0013F530(void);

// Provisional boundary from the current-wave FUNCTION row; the final INS
// instruction is the jr at 0x00212AE4 and its delay slot ends at 0x00212AEB.
extern "C" int32_t func_00212960(GameLeafObject212960* object)
{
    void* const resource = func_00245A10(object->resource_4C);
    if (resource == 0) {
        func_0013F4A0(0x304u, 0xFFFFu);
        func_0013F4A0(0x308u, 0xFFFFu);
        func_0013F530();
        return 0;
    }

    void* const first = reinterpret_cast<void*>(
        static_cast<uintptr_t>(func_0027C160(object->subobject_F0)));
    const uint32_t second = func_0027C1A0(object->subobject_F0);
    if (second == 0 && object->state_109 == 0 && first == 0) {
        void* const subobject = object->subobject_70;
        if (func_0027DC60(subobject, object) != 0) {
            const int32_t selector = func_001319B0() % 3;
            func_0027DAE0(subobject, selector);
            func_0027DC60(subobject, object);
        }

        object->vector_60[0] = object->vector_50[0];
        object->vector_60[1] = object->vector_50[1];
        object->vector_60[2] = object->vector_50[2];
        object->vector_60[3] = object->vector_50[3];
        float* const matrix = func_00149BF0(subobject, 0u, 0u);
        object->vector_50[0] = matrix[0x30 / 4];
        object->vector_50[1] = matrix[0x34 / 4];
        object->vector_50[2] = matrix[0x38 / 4];
        object->vector_50[3] = matrix[0x3C / 4];
        return 0;
    }

    if (first != 0) {
        void* const left = func_0016F170(0x300u, 0u);
        void* const right = func_0016F170(0x300u, 1u);
        func_0027EC70(left, right, 4u, object, 0u, 0u);
    }
    func_00212800();
    func_0013F4A0(0x304u, 0xFFFFu);
    func_0013F4A0(0x308u, 0xFFFFu);
    func_0013F530();
    return 0;
}
