extern "C" void func_001568D0(void*);
extern "C" void func_00152AF0(void*);
extern "C" void func_001B01E0(void*);

extern "C" void func_00214980(void* object)
{
    func_001568D0(*reinterpret_cast<void**>(object));
    unsigned char* row = static_cast<unsigned char*>(object);
    for (int outer = 0; outer < 20; ++outer, row += 0xA0) {
        unsigned char* item = row;
        for (int inner = 0; inner < 40; ++inner, item += 4)
            if (*reinterpret_cast<void**>(item + 0x2588)) func_00152AF0(*reinterpret_cast<void**>(item + 0x2588));
    }
    func_001B01E0(static_cast<unsigned char*>(object) + 0x4540);
    func_001B01E0(static_cast<unsigned char*>(object) + 0x4558);
    func_001B01E0(static_cast<unsigned char*>(object) + 0x4570);
}
