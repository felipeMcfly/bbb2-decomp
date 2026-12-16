extern "C" void func_00149D70(void* value);
extern "C" void func_0027C1F0(void* value);

extern "C" void func_00201640(void* object)
{
    unsigned char* bytes = reinterpret_cast<unsigned char*>(object);
    func_00149D70(bytes);
    func_00149D70(bytes + 0x14);
    func_0027C1F0(bytes + 0xD0);
}
