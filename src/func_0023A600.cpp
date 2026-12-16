extern "C" void func_001529A0(void* object);
extern "C" void func_001B66D0(void* object);

extern "C" void func_0023A600(void* object)
{
    func_001529A0(object);
    func_001B66D0(static_cast<unsigned char*>(object) + 0x58);
}
