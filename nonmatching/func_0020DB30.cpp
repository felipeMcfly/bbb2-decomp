extern "C" int func_0027C1A0(void*);
extern "C" int func_0027DC60(void*, void*);
extern "C" void* func_00149BF0(void*, int, int);
extern "C" void func_00123EF0(void*, void*);
extern "C" void func_0013F530(void);
extern "C" int func_0020DB30(void* object)
{
    unsigned char* p=static_cast<unsigned char*>(object);
    if(func_0027C1A0(p+0xE0)) {func_0013F530();return 0;}
    if(func_0027DC60(p+0x60,object)) {func_0013F530();return 0;}
    for(int i=0,offset=0;i<5;++i,offset+=0x30) {
        float* v=static_cast<float*>(func_00149BF0(p+0x60,0,i));
        unsigned char temp[0x10];
        for(int j=0;j<4;++j)*reinterpret_cast<float*>(temp+4*j)=v[12+j];
        void* base=*reinterpret_cast<void**>(p+0x108);
        func_00123EF0(static_cast<unsigned char*>(base)+offset,temp);
    }
    return 0;
}
