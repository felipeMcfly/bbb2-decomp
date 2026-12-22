#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" void* func_00126070(uint32_t pool, uint32_t size);
extern "C" void func_00125F20(uint32_t pool, void* object);
extern "C" void func_0011D2B8(uint32_t text, int32_t index);
extern "C" void func_00123788(sceVu0FVECTOR* out, float x, float y, float z);
extern "C" void func_001241C8(sceVu0FMATRIX* out);
extern "C" void func_0012C3A0(sceVu0FMATRIX* out, const sceVu0FMATRIX* in);
extern "C" void func_00124048(sceVu0FMATRIX* out, const sceVu0FMATRIX* a, const sceVu0FMATRIX* b);
extern "C" void func_00123DA0(sceVu0FMATRIX* out, const sceVu0FVECTOR* in);

struct Leaf13420Owner { uint32_t unknown_00; uint32_t table; uint32_t first; uint32_t last; uint32_t pool; uint32_t unknown_14; int32_t sequence; };
struct Leaf13420Entry { uint8_t unknown_00_01[2]; uint16_t duration; uint8_t unknown_04_17[0x14]; float scale; float x; float y; float z; float direction_x; float direction_y; };
struct Leaf13420Output { uint32_t next; uint32_t previous; uint32_t argument; void* entry; uint32_t id; uint32_t unknown_14; uint32_t unknown_18; float scale; uint8_t unknown_20_2F[0x10]; sceVu0FMATRIX transform; uint8_t unknown_70_EF[0x80]; uint32_t unknown_F0; uint32_t unknown_F4; uint32_t references; uint32_t source; uint32_t state; };

extern "C" uint32_t func_00313420(Leaf13420Owner* owner, int32_t index, void* parent,
                                    const sceVu0FMATRIX* first, const sceVu0FMATRIX* second)
{
    Leaf13420Output* output=static_cast<Leaf13420Output*>(func_00126070(owner->pool,0x100));
    if (output==0) return 0;
    uint32_t* table=reinterpret_cast<uint32_t*>(owner->table);
    Leaf13420Entry* entry=0;
    if (index<static_cast<int32_t>(table[0])) entry=reinterpret_cast<Leaf13420Entry*>(reinterpret_cast<uint8_t*>(table)+table[index+1]);
    if (entry==0) {
        func_00125F20(owner->pool,output);
        func_0011D2B8(0x0033FA60,index);
        return 0;
    }
    output->id=owner->sequence++;
    output->argument=bleach::pc::ee_address(parent);
    output->entry=entry;
    output->unknown_14=entry->duration==0x8000?0x7FFFFFFF:entry->duration;
    output->scale=entry->scale<0.0f?-entry->scale:entry->scale;
    if (output->scale<1.0e-5f) output->scale=1.0e-5f;
    func_00123788(&output->transform[0],entry->direction_x,entry->direction_y,0.0f);
    output->transform[3][0]=entry->x; output->transform[3][1]=entry->y; output->transform[3][2]=entry->z; output->transform[3][3]=1.0f;
    sceVu0FMATRIX temporary;
    if (first!=0) { func_001241C8(&temporary); func_0012C3A0(&temporary,first); func_00124048(&output->transform,&output->transform,&temporary); }
    if (second!=0) func_00124048(&output->transform,&output->transform,second);
    output->unknown_F0=0;
    if (parent!=0) { func_00123DA0(&temporary,reinterpret_cast<sceVu0FVECTOR*>(static_cast<uint8_t*>(parent)+0x70)); func_00124048(&output->transform,&output->transform,&temporary); output->unknown_F0=bleach::pc::ee_address(static_cast<uint8_t*>(parent)+0x70); ++*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(parent)+0xF8); }
    output->unknown_F4=0; output->state=0; output->next=0; output->previous=0;
    if (owner->last==0) owner->first=bleach::pc::ee_address(output);
    else *reinterpret_cast<uint32_t*>(owner->last)=bleach::pc::ee_address(output);
    owner->last=bleach::pc::ee_address(output);
    return output->id;
}
