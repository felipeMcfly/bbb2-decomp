#include "ee_vu0_types.hpp"
extern "C" volatile uint8_t global_00340384;


extern "C" int func_00124C48(uint32_t, uint32_t, uint32_t, void*);
extern "C" float func_00123128(const void*, const void*);

extern "C" uint16_t func_002A3E70(int base, int table, int records, uint32_t transform,
                                   int16_t group, int16_t depth, uint16_t selected,
                                   uint16_t* output)
{
    int stride = (group * 11) * 4;
    uint16_t result = 0xFFFF, candidate = 0xFFFF;
    uint8_t* list = reinterpret_cast<uint8_t*>(table + stride);
    uint8_t* entries = reinterpret_cast<uint8_t*>(records);
    int count = *reinterpret_cast<uint16_t*>(list + 4);
    int i; bool found = false;
    for (i=0;i<count;++i) entries[*reinterpret_cast<uint16_t*>(list+i*4)*0x20+0x1F]=0;
    for (i=0;i<count;++i) {
        uint16_t id=*reinterpret_cast<uint16_t*>(list+i*4);
        uint8_t* rec=entries+id*0x20;
        if ((*reinterpret_cast<uint16_t*>(rec+0x1C)&0x4000)==0) {
            int j; for(j=0;j<4;++j) {
                uint16_t linked=*reinterpret_cast<uint16_t*>(rec+0x0C+j*2);
                if(linked==0xFFFF && global_00340384) linked=*reinterpret_cast<uint16_t*>(rec+0x14);
                if(linked!=0xFFFF) {
                    uint8_t* other=entries+linked*0x20;
                    if((*reinterpret_cast<uint16_t*>(other+0x1C)&0x4000)==0 && other[0x1E]-1==depth) {
                        rec[0x1F]=1; if(selected==id){result=selected;candidate=linked;} found=true;
                    }
                }
            }
        }
    }
    if(found && candidate==0xFFFF) {
        for(int level=2, again=1;again && level<0xFF;++level) {
            again=0;
            for(i=0;i<*reinterpret_cast<uint16_t*>(list+4);++i) {
                uint8_t* rec=entries+(*reinterpret_cast<uint16_t*>(list+i*4))*0x20;
                if((*reinterpret_cast<uint16_t*>(rec+0x1C)&0x4000)==0 && rec[0x1F]==0) {
                    for(int j=0;j<4;++j){uint16_t link=*reinterpret_cast<uint16_t*>(rec+0x0C+j*2); if(link!=0xFFFF && entries[link*0x20+0x1F]==level-1){rec[0x1F]=level;again=1;}}
                }
            }
        }
        uint8_t* rec=entries+selected*0x20; rec[0x1F]=0xFF; float best=1.0e8f; uint8_t best_rank=rec[0x1F];
        for(int j=0;j<4;++j){uint16_t id=*reinterpret_cast<uint16_t*>(rec+0x0C+j*2); uint8_t* other=entries+id*0x20;
            if(other[0x1E]-1==group && other[0x1F]!=0){float p[4];func_00124C48(*reinterpret_cast<uint32_t*>(other),*reinterpret_cast<uint32_t*>(other+4),*reinterpret_cast<uint32_t*>(other+8),p);float d=func_00123128(p,reinterpret_cast<const void*>(static_cast<uintptr_t>(transform))); if(other[0x1F]<best_rank || (other[0x1F]==best_rank && d<best)){best=d;result=selected;candidate=id;best_rank=other[0x1F];}}
        }
    }
    *output=result; return candidate;
}
