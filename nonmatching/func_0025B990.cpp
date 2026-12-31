#include "game_task_layouts.hpp"

extern "C" void func_00145E50(uint32_t value, void* output);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00124100(sceVu0FVECTOR destination,
                               const sceVu0FVECTOR source,
                               const sceVu0FVECTOR translation);

extern "C" void func_0025B990(GameTaskCleanupObject* object,
                               sceVu0FVECTOR output)
{
    const uint32_t resource = object->unknown_290;
    func_00145E50(resource, output);
    func_00123FF0(-1.0f, output, output);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(output) + 4) = 0;
    func_00124100(output, output, reinterpret_cast<const float*>(static_cast<uintptr_t>(resource) + 0x10u));
}
