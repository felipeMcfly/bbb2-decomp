#include "ee_memory.hpp"
#include "pc_native_primitives.hpp"

#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void*, uint32_t, uint32_t);
#endif
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_001460C0(void*);
extern "C" void func_001482F0(void*, uint32_t);
extern "C" void func_001482C0(void*);
extern "C" void func_00148290(void*);

extern "C" void func_0026DAA0(GameTaskObject26DAA0* object,
                               uint32_t model_resource, uint32_t matrix_source,
                               uint32_t appearance)
{
    func_0011C0B0(object, 0, 0x20);
    object->source_matrix_14 = matrix_source;
    object->model_id_18 = 0x29;

    const uint32_t model = func_00137D70(model_resource);
    func_00149DF0(6.0f, object, model, 0);

    uint8_t* render_object = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(object->render_object_04));
    const sceVu0FMATRIX* source = reinterpret_cast<const sceVu0FMATRIX*>(
        static_cast<uintptr_t>(object->source_matrix_14));
    ee_copy_bytes(render_object + 0x10, source, sizeof(sceVu0FMATRIX));

    const uint32_t render_address = object->render_object_04;
    func_00148620(render_address);
    func_001460C0(reinterpret_cast<void*>(render_address));
    func_001482F0(reinterpret_cast<void*>(static_cast<uintptr_t>(render_address)), appearance);
    func_001482C0(reinterpret_cast<void*>(static_cast<uintptr_t>(render_address)));
    func_00148290(reinterpret_cast<void*>(static_cast<uintptr_t>(render_address)));
}
