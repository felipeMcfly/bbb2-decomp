#include "ee_vu0_types.hpp"

extern "C" uint64_t func_001319B0();
struct Record2D09940;
extern "C" void func_00309940(float, float, float, float, float*, const Record2D09940*,
                             uint64_t, uint32_t, uint32_t, int8_t);

extern "C" void func_00307B30(int* cursor, int step, int* out_x, int* out_y, int* out_w, int* out_h)
{
    int model=cursor[0], index=*reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(cursor)+10)*0x20;
    int descriptor=model+*reinterpret_cast<int*>(model+0x18)+index;
    uint16_t first=*reinterpret_cast<uint16_t*>(descriptor+0x1A);
    uint16_t frame;
    const auto frame_selector = static_cast<int16_t>(cursor[2]);
    if (frame_selector == first) {
        frame = *reinterpret_cast<uint16_t*>(descriptor + 0x1C) +
                *reinterpret_cast<uint16_t*>(model + *reinterpret_cast<int*>(model + 0x14) + frame_selector * 12);
    }
    else frame=*reinterpret_cast<uint16_t*>(model+*reinterpret_cast<int*>(model+0x14)+first*12);
    int current=model+*reinterpret_cast<int*>(model+0x18)+frame*0x20;
    uint16_t n=*reinterpret_cast<uint16_t*>(descriptor+2), end=n;
    if(n<*reinterpret_cast<uint16_t*>(descriptor+4)) end=n+((*reinterpret_cast<uint16_t*>(descriptor+4)-n)*static_cast<int>(func_001319B0())>>10);
    int scale=end==0?0x400:static_cast<int>((static_cast<float>(cursor[3])/4096.0f)*1024.0f/static_cast<float>(end));
    int interp=scale*(static_cast<int16_t>(*reinterpret_cast<int16_t*>(descriptor+0x18))-static_cast<int16_t>(*reinterpret_cast<int16_t*>(current+0x18)));
    uint16_t flags=*reinterpret_cast<uint16_t*>(cursor+5); int option=0;
    if(flags&8){option=0x18;if(flags&1)option=0x1C;if(flags&2)option+=8;if(flags&4)option+=8;option+=reinterpret_cast<uintptr_t>(cursor);}
    uint8_t mode=option?*reinterpret_cast<uint8_t*>(option+2):0;
    uint64_t enabled=option && ((*reinterpret_cast<uint8_t*>(option+3)&1)!=0);
    int target=model+*reinterpret_cast<int*>(model+0x1C)+*reinterpret_cast<uint16_t*>(model+*reinterpret_cast<int*>(model+0x10)+first*12)*0x20+step*0x20;
    float x=*reinterpret_cast<float*>(current+8)+(static_cast<float>(scale)*(*reinterpret_cast<float*>(descriptor+8)-*reinterpret_cast<float*>(current+8)))/1024.0f;
    float y=*reinterpret_cast<float*>(current+0xC)+(static_cast<float>(scale)*(*reinterpret_cast<float*>(descriptor+0xC)-*reinterpret_cast<float*>(current+0xC)))/1024.0f;
    float z=*reinterpret_cast<float*>(current+0x10)+(static_cast<float>(scale)*(*reinterpret_cast<float*>(descriptor+0x10)-*reinterpret_cast<float*>(current+0x10)))/1024.0f;
    float w=*reinterpret_cast<float*>(current+0x14)+(static_cast<float>(scale)*(*reinterpret_cast<float*>(descriptor+0x14)-*reinterpret_cast<float*>(current+0x14)))/1024.0f;
    float box[8];
    const auto* const record = reinterpret_cast<const Record2D09940*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(target)));
    func_00309940(x, y, z, w, box, record,
                  *reinterpret_cast<int16_t*>(current+0x18) + (interp >> 10),
                  *reinterpret_cast<uint8_t*>(target+0x14), mode, static_cast<int8_t>(enabled));
    *out_x=static_cast<int>(box[0]); *out_y=static_cast<int>(box[1]); *out_w=static_cast<int>(box[4]-box[0]); *out_h=static_cast<int>(box[5]-box[1]);
}
