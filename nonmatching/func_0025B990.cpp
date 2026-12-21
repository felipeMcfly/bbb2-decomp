#include "game_task_layouts.hpp"

extern "C" void* func_00145E50(uint32_t value);
extern "C" void func_00123FF0(sceVu0FVECTOR destination,
                               const sceVu0FVECTOR source, float scale);
extern "C" void func_00124100(sceVu0FVECTOR destination,
                               const sceVu0FVECTOR source,
                               const sceVu0FVECTOR translation);

extern "C" void func_0025B990(GameTaskCleanupObject* object,
                               sceVu0FVECTOR output)
{
    func_00145E50(object->unknown_290);
    func_00123FF0(output, output, -1.0f);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(output) + 4) = 0;
    func_00124100(output, output, reinterpret_cast<const float*>(
                      reinterpret_cast<const uint8_t*>(object) + 0x2A0));
}
