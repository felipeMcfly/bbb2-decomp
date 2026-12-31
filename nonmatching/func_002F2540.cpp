#include "game_leaf_record_2fb.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_00148390(uint32_t);
extern "C" void func_001483B0(uint32_t, uint32_t);
extern "C" void func_00303690(uint32_t resource, uint32_t context);
extern "C" void func_00144DA0(uint32_t context);
extern "C" void func_001241C8(const void* matrix);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR out, float x, float y, float z);
#endif
extern "C" void func_00124C38(void* destination, const void* source);
extern "C" void func_00123788(float x, float y, float z, void* matrix);
extern "C" void func_002EED00(uint32_t first, uint32_t second, uint32_t third,
                                void* matrix, uint32_t arg4);
extern "C" void func_00124048(void* destination, const void* left, const void* right);
extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" void func_00145E50(uint32_t object, sceVu0FVECTOR out);
extern "C" void func_002D7940(float x, float y, float z, const void* vector);
extern "C" void func_00123F20(void* destination, const void* left, const void* right);
extern "C" uint32_t func_002DBBF0(void);
extern "C" uint8_t func_002DBA10(uint32_t object, int8_t selector);
extern "C" void func_00259050(void* destination, uint8_t value);
extern "C" void func_001460C0(void*);

extern "C" void func_002F2540(void* arg0, void* arg1, GameLeafObject2F2540* object)
{
    (void)arg0;
    (void)arg1;
    if (object->object_04 != 0)
    {
        const uint32_t context = object->context_11C;
        if (context != 0)
        {
            if ((object->flags_18E & 1u) == 0)
            {
                func_00148390(*reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(object) + 4));
                func_00303690(object->resource_12C, 0);
                func_00303690(object->resource_130, 0);
                if (object->owner_18 != 0)
                    func_00148390(object->owner_18);
            }
            else
            {
                func_001483B0(*reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(object) + 4), context);
                if (object->owner_18 != 0)
                    func_001483B0(object->owner_18, context);
                func_00303690(object->resource_12C, context);
                func_00303690(object->resource_130, context);
                func_00144DA0(context);
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(context) + 0x100) = object->value_178;
            }
        }
        object->updated_188 = 0;
        object->acceleration_160 += object->delta_164;
        object->velocity_15C += object->acceleration_160;
        if (object->velocity_15C > 0.0f)
        {
            object->velocity_15C = 0.0f;
            object->acceleration_160 = 0.0f;
        }
        func_001241C8(static_cast<uint8_t*>(object->object_04) + 0x10);
        sceVu0FVECTOR translation;
        func_00124C48(translation, object->rotation_x_150,
                      object->rotation_y_154 + object->velocity_15C,
                      object->rotation_z_158);
        func_00124C38(static_cast<uint8_t*>(object->object_04) + 0x10, translation);
        sceVu0FMATRIX matrix;
        func_001241C8(matrix);
        func_00123788(object->scale_x_168, object->scale_y_16C,
                      object->scale_z_170, matrix);
        func_002EED00(object->scalar_174, object->scalar_174,
                      object->scalar_174, matrix, *reinterpret_cast<uint32_t*>(
                          static_cast<uint8_t*>(object->object_04) + 8));
        void* const transform = static_cast<uint8_t*>(object->object_04) + 0x10;
        func_00124048(transform, matrix, transform);
        if (object->mode_187 < 2 && object->owner_08 != 0)
            func_0030B3B0(object->owner_08, object);
        if (object->enabled_186 != 0)
        {
            sceVu0FVECTOR direction;
            func_00145E50(*reinterpret_cast<uint32_t*>(object->object_04), direction);
            direction[0] = -direction[0];
            func_002D7940(object->scale_x_168, object->scale_y_16C,
                          object->scale_z_170, direction);
            func_00123F20(reinterpret_cast<uint8_t*>(object) + 0x140,
                          reinterpret_cast<uint8_t*>(object) + 0x140, direction);
            float* const position = reinterpret_cast<float*>(
                static_cast<uint8_t*>(object->object_04) + 0x40);
            position[0] += object->vector_140[0];
            position[1] += object->vector_140[1];
            position[2] += object->vector_140[2];
        }
        if (object->state_18C == 0 && (object->flags_18A & 1u) == 0 && object->selector_183 != -1)
        {
            const uint32_t value = func_002DBBF0();
            func_00259050(reinterpret_cast<uint8_t*>(object) + 0x60,
                          func_002DBA10(value, object->selector_183));
        }
        if ((object->flags_18E & 0x80u) != 0)
        {
            object->updated_188 = 1;
            func_001460C0(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(object->object_04)));
        }
    }
}
