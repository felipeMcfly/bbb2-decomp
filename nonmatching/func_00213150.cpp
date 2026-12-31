extern "C" void func_0025EE30(void*, int);
extern "C" int func_0025EE20(void*);
extern "C" void* func_00149BF0(void*, int, int);
extern "C" void func_0021FA00(void*, void*, int, int, void*);
extern "C" void func_002789A0(float, void*);
extern "C" void func_002600F0(void*, int);
extern "C" void func_00213150(void* object)
{
    unsigned char* p=static_cast<unsigned char*>(object);signed char state=*reinterpret_cast<signed char*>(p+0x27E);
    if(state==0){func_0025EE30(object,0x4013);p[0x27E]=1;} else if(state!=1)return;
    p[0x4BA]=(p[0x4BA]&~0x40)|0x40;
    if(func_0025EE20(object)){func_002600F0(object,1);return;}
    unsigned char* nested=static_cast<unsigned char*>(*reinterpret_cast<void**>(p+0x294));
    if(*reinterpret_cast<signed char*>(nested+0xA6)==1){
        void* item=func_00149BF0(p+0x28C,0,0);
        func_0021FA00(item,*reinterpret_cast<void**>(p+0x2E0),0xF,*reinterpret_cast<unsigned char*>(p+0x13),*reinterpret_cast<void**>(p+8));
        nested[0xA6]=0;
    }
    func_002789A0(0.379999995f, object);
}
