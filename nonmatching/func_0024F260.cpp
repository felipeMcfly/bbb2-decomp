#include "game_task_layouts.hpp"

extern "C" void* func_0024F330(void* context, GameTaskCleanupObject* object);
extern "C" uint32_t func_00142F30(uint32_t, uint32_t);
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
    value = reinterpret_cast<void*>(static_cast<uintptr_t>(func_00142F30(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value)), object->unknown_290)));
    func_001C0E00(state.words);
    func_0012E720(state.words[28], state.words[29], state.words[30], -1);
    func_0012E7C0(state.floats[31], -1);
    func_0012E140(-1);
    func_0012C890(value, 0);
}
