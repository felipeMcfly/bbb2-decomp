extern "C" void func_001484E0(void*, float, float, float, float);
extern "C" void func_001484C0(void*, float, float, float, float);

extern "C" void func_002EECA0(void* object, float first, float second)
{
    func_001484E0(object, first, first, first, second);
    func_001484C0(object, first, first, first, second);
}