extern "C" void* func_0013F9F0(const char*, int, int, int, int, int);
extern "C" void func_00211D40(void*, void*, void*, void*, void*, void*, void*);
extern "C" void func_00211D40(void* source,void* a1,void* a2,void* a3,void* a4,void* a5,void* a6)
{
    void* task=func_0013F9F0(reinterpret_cast<const char*>(0x00211C50),0x270,0x240,0x309,2,6);if(!task)return;
    unsigned char* src=static_cast<unsigned char*>(source);unsigned char* p=static_cast<unsigned char*>(task);
    for(int i=0;i<8;++i){*reinterpret_cast<unsigned int*>(p+8*i)=*reinterpret_cast<unsigned int*>(src+8*i);*reinterpret_cast<unsigned int*>(p+8*i+4)=*reinterpret_cast<unsigned int*>(src+8*i+4);}
    *reinterpret_cast<void**>(p+0x40)=a1;*reinterpret_cast<void**>(p+0x44)=a2;*reinterpret_cast<void**>(p+0x48)=a3;
    *reinterpret_cast<void**>(p+0x4C)=a4;*reinterpret_cast<void**>(p+0x50)=a5;*reinterpret_cast<void**>(p+0x54)=a6;
    if(a6)*reinterpret_cast<void**>(a6)=0;
}
