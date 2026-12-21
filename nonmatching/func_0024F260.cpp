#include "game_task_layouts.hpp"

extern "C" void* func_0024F330(void* context, GameTaskCleanupObject* object);
extern "C" void* func_00142F30(void* value, uint32_t object_value);
extern "C" void func_001C0E00(uint32_t* state);
extern "C" void func_0012E720(uint32_t first, uint32_t second,
                               uint32_t third, int32_t mode);
extern "C" void func_0012E7C0(float value, int32_t mode);
extern "C" void func_0012E140(int32_t mode);
extern "C" void func_0012C890(void* object, int32_t mode);

extern "C" void func_0024F260(void* context, GameTaskCleanupObject* object)
{
    union InitializedState
    {
        uint32_t words[32];
        float floats[32];
    } state;

    void* value = func_0024F330(context, object);
    value = func_00142F30(value, object->unknown_290);
    func_001C0E00(state.words);
    func_0012E720(state.words[28], state.words[29], state.words[30], -1);
    func_0012E7C0(state.floats[31], -1);
    func_0012E140(-1);
    func_0012C890(value, 0);
}
