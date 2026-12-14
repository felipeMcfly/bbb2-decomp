extern "C" unsigned long long func_0027DBF0(void*);
extern "C" int func_0014A370(void*, void*, int, int, float);
extern "C" void func_0014B1E0(void*, int);
extern "C" int func_00210EA0(void* object)
{
    unsigned char* p=static_cast<unsigned char*>(object); unsigned long long packed=func_0027DBF0(p+0xA0);
    union PackedState { unsigned long long bits; unsigned int words[2]; } state;
    state.bits=packed;
    float pair[2];
    pair[0]=*reinterpret_cast<float*>(&state.words[0]);
    pair[1]=*reinterpret_cast<float*>(&state.words[1])-1.0f;
    unsigned char value[0x10];
    if (!func_0014A370(value,pair,0x880,1,1000.0f)) return 0;
    for (;;) {
        float scale=10.0f; *reinterpret_cast<float*>(p+0x2DC)=scale*(*reinterpret_cast<float*>(p+0x2A4));
        *reinterpret_cast<float*>(p+0x2E0)=scale*(*reinterpret_cast<float*>(p+0x2A4));
        *reinterpret_cast<unsigned int*>(p+0x2F0)=0x3E99999A;
        for (int i=0;i<4;++i) *reinterpret_cast<float*>(p+0x2C0+4*i)=value[i];
        func_0014B1E0(p+0x2C0,0x2D);
        if (!*reinterpret_cast<float*>(p+0x2A4)) break;
    }
    return 1;
}
