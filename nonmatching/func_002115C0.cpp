extern "C" void* func_0013F9F0(const char*, int, int, int, int, int);

extern "C" void func_002115C0(void* a0, void* a1, void* a2, void* a3)
{
    void* task = func_0013F9F0(reinterpret_cast<const char*>(0x00211420), 0x310, 0x240, 0x309, 2, 6);
    if (task == 0) return;
    unsigned char* p = static_cast<unsigned char*>(task);
    *reinterpret_cast<void**>(p + 0x00) = a0;
    *reinterpret_cast<void**>(p + 0x90) = a1;
    *reinterpret_cast<void**>(p + 0x94) = a2;
    *reinterpret_cast<void**>(p + 0x98) = a3;
    if (*reinterpret_cast<void**>(p + 0x98)) *reinterpret_cast<void**>(*reinterpret_cast<void**>(p + 0x98)) = 0;
    unsigned char* object = static_cast<unsigned char*>(*reinterpret_cast<void**>(p));
    *reinterpret_cast<unsigned int*>(p + 0x2AC) = *reinterpret_cast<unsigned short*>(object + 0x27A);
    object = static_cast<unsigned char*>(*reinterpret_cast<void**>(p));
    unsigned char* nested = static_cast<unsigned char*>(*reinterpret_cast<void**>(object + 0x294));
    *reinterpret_cast<unsigned int*>(p + 0x2B0) = *reinterpret_cast<unsigned short*>(nested + 4);
    object = static_cast<unsigned char*>(*reinterpret_cast<void**>(p));
    *reinterpret_cast<void**>(p + 0x304) = *reinterpret_cast<void**>(object + 0x498);
}
