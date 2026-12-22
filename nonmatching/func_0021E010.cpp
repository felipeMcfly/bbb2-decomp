#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_001ACED0();
extern "C" void* func_00137D70(void* context);
extern "C" void func_00156050(void* object);
extern "C" void func_00156FA0(uint32_t object, int32_t arg);
extern "C" void func_00156E90(uint32_t object, int32_t a1, int32_t a2);
extern "C" void* func_00151820(uint32_t object, int32_t a1, int32_t a2, int32_t a3, int32_t t0, int32_t t1);
extern "C" void* func_00245120();
extern "C" void func_001542C0(void* draw, void* state, uint32_t texture, uint32_t flags, uint32_t format, uint32_t mode);
extern "C" void* func_00139850(void* state, int32_t index);
extern "C" void func_003078F0(int32_t* x, int32_t* y, void* resource, int32_t index);
extern "C" void func_00154120(void* draw, float x, float y);
extern "C" void* func_002450F0();
extern "C" void func_0013F5A0(const void* object);
extern "C" void func_0013F590(const void* object);
extern "C" void func_0013F570(const void* object);
// These EE addresses lie outside the signed GP-relative range.
extern "C" uint32_t global_0021DF90[];
extern "C" uint32_t global_0021DF80[];
extern "C" uint32_t global_0021DF70[];

extern "C" int32_t func_0021E010(uint32_t* object)
{
    void* context=func_00137D70(func_001ACED0());
    func_00156050(object);
    func_00156FA0(object[0],0);
    func_00156E90(object[0],0,0);
    void* draw=func_00151820(object[0],0,0,1,0,0);
    void* texture=func_00245120();
    func_001542C0(draw,context,bleach::pc::ee_address(texture),0,0xC88,0xF);
    void* resource=func_00139850(context,0);
    int32_t x,y;
    func_003078F0(&x,&y,resource,0x15);
    func_00154120(draw,static_cast<float>(x+0x20),static_cast<float>(y+0x20));

    draw=func_00151820(object[0],0,1,1,0,0);
    func_001542C0(draw,context,0x14,0,0xC88,0xF);
    resource=func_00139850(context,0);
    func_003078F0(&x,&y,resource,0x16);
    func_00154120(draw,static_cast<float>(x+0x20),static_cast<float>(y+0x20));

    draw=func_00151820(object[0],0,2,1,0,0);
    texture=func_002450F0();
    func_001542C0(draw,context,bleach::pc::ee_address(texture)+10,0,0xC88,0xF);
    resource=func_00139850(context,0);
    func_003078F0(&x,&y,resource,0x17);
    func_00154120(draw,static_cast<float>(x+0x20),static_cast<float>(y+0x20));
    func_0013F5A0(global_0021DF90);
    func_0013F590(global_0021DF80);
    func_0013F570(global_0021DF70);
    return 1;
}
