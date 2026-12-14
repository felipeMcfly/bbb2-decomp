extern "C" unsigned int func_00249490(void*);
extern "C" unsigned int func_00249120(void*);
extern "C" void func_0027D9B0(void*);
extern "C" void func_0027D960(void*);
extern "C" void func_0027D980(void*);
extern "C" void func_0027D940(void*);
extern "C" void func_001241C8(void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0013F530(void);

extern "C" int func_0021CEC0(void* object)
{
    unsigned int mode = func_00249490(object) & 0xFF;
    if (mode == 2) {
        mode = func_00249120(object) & 0xFF;
        unsigned char temporary[0x40];
        if (mode == 3) { func_0027D9B0(object); func_0027D960(object); }
        else { func_0027D980(object); func_0027D940(object); }
        func_001241C8(temporary);
        func_0027DC60(object, temporary);
    } else {
        func_0027D980(object); func_0027D940(object); func_0013F530();
    }
    return 0;
}
