extern "C" int func_00277AC0(void*);
extern "C" void func_0025EE30(void*, int);
extern "C" int func_0025EE20(void*);
extern "C" void func_00257520(void*);
extern "C" void func_002789A0(float, void*);
extern "C" void func_002600F0(void*, int);
extern "C" void func_001EBBF0(void* object)
{
    unsigned char* p=static_cast<unsigned char*>(object);
    if(func_00277AC0(object)){func_002600F0(object,9);return;}
    signed char state=*reinterpret_cast<signed char*>(p+0x27E);
    if(state==0){unsigned char f=p[0x48C];p[0x48C]=(f&0xFE)|1;func_0025EE30(object,0x4010);p[0x27E]=(unsigned char)(state+1);}
    else if(state!=1){func_002789A0(0.379999995f, object);return;}
    if(func_0025EE20(object)){func_002600F0(object,1);return;}
    unsigned char* sub=static_cast<unsigned char*>(*reinterpret_cast<void**>(p+0x294));
    if(*reinterpret_cast<signed char*>(sub+0xA7)==1){func_00257520(object);sub[0xA7]=0;}
    func_002789A0(0.379999995f, object);
}
