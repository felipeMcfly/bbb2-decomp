extern "C" void* func_0013F9F0(const char*, int, int, int, int, int);
extern "C" void func_001F7FA0(void*, void*, void*, void*, void*, void*);
extern "C" void func_001F7FA0(void* source,void* a1,void* a2,void* a3,void* a4,void* a5)
{
    void* task=func_0013F9F0(reinterpret_cast<const char*>(0x001F7B90),0x210,0x240,0x309,2,6);if(!task)return;
    unsigned char* p=static_cast<unsigned char*>(task);unsigned char* src=static_cast<unsigned char*>(source);
    unsigned int* dst=reinterpret_cast<unsigned int*>(p+0x20);
    for(int i=0;i<8;++i){dst[0]=*reinterpret_cast<unsigned int*>(src);dst[1]=*reinterpret_cast<unsigned int*>(src+4);src+=8;dst+=2;}
    for(int i=0;i<4;++i)*reinterpret_cast<float*>(p+0x60+4*i)=*reinterpret_cast<float*>(p+0x50+4*i);
    *reinterpret_cast<void**>(p+0x80)=a1;*reinterpret_cast<void**>(p+0x84)=a2;*reinterpret_cast<void**>(p+0x88)=a3;
    *reinterpret_cast<void**>(p+0x8C)=a4;*reinterpret_cast<void**>(p+0x90)=a5;
}
