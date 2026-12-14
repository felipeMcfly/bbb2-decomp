extern "C" int func_002C6820(int, int);
extern "C" int func_002C67B0(int);
extern "C" unsigned int func_002C66B0(int);
extern "C" int func_00214600(void* object, int kind)
{
    int id=*reinterpret_cast<short*>(static_cast<unsigned char*>(object)+0xE);
    int unused=func_002C6820(id,kind); (void)unused;
    func_002C67B0(id);
    unsigned int flags=func_002C66B0(id);
    if(kind==6) return (flags&0x80)?0:0xF020;
    if(kind==8) return 0;
    if(kind==0) return (flags&0x80)?0:0xF010;
    int sub=kind-9;
    if(sub==0xF011) return (flags&0x80)?0xF011:0;
    if(sub==0xF010) return (flags&0x80)?0xF012:0;
    return 0;
}
