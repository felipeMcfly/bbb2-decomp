extern "C" void* func_0013F9F0(const char*, int, int, int, int, int);

extern "C" void func_00212C80(void* pairs, void* a1, void* a2, void* a3, void* a4)
{
    void* task = func_0013F9F0(reinterpret_cast<const char*>(0x00212AF0), 0x270, 0x240, 0x309, 2, 6);
    if (task == 0) return;
    unsigned int* source = static_cast<unsigned int*>(pairs);
    unsigned int* target = static_cast<unsigned int*>(task);
    for (int i = 0; i < 8; ++i) { target[0] = source[0]; target[1] = source[1]; source += 2; target += 2; }
    unsigned char* p = static_cast<unsigned char*>(task);
    *reinterpret_cast<void**>(p + 0x40) = a1;
    *reinterpret_cast<void**>(p + 0x44) = a2;
    *reinterpret_cast<void**>(p + 0x48) = a3;
    *reinterpret_cast<void**>(p + 0x4C) = a4;
}
