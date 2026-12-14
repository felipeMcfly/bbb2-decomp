extern "C" void* func_0013F9F0(const char*, int, int, int, int, int);
extern "C" void func_00210900(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5)
{
    void* task = func_0013F9F0(reinterpret_cast<const char*>(0x002107D0), 0x360, 0x240, 0x309, 2, 6);
    if (!task) return;
    unsigned int* src = static_cast<unsigned int*>(a0); unsigned int* dst = static_cast<unsigned int*>(task);
    for (int i=0;i<8;++i) { dst[0]=src[0]; dst[1]=src[1]; src+=2; dst+=2; }
    unsigned char* p=static_cast<unsigned char*>(task);
    *reinterpret_cast<void**>(p+0x40)=a1; *reinterpret_cast<void**>(p+0x44)=a2;
    *reinterpret_cast<void**>(p+0x48)=a3; *reinterpret_cast<void**>(p+0x260)=a4;
    *reinterpret_cast<void**>(p+0x4C)=a5;
}
