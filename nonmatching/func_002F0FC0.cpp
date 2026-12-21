#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_continuation.hpp"

extern "C" void func_002DBCB0(const uint8_t*, int32_t*, int32_t*, int32_t);
extern "C" uint16_t* func_002DBD10();
extern "C" void func_002F0FC0(int32_t value, const uint8_t* owner, uint16_t* output)
{
    int32_t rel=value-static_cast<int32_t>(*reinterpret_cast<const uint32_t*>(reinterpret_cast<uintptr_t>(owner)+4));
    int32_t first=0, next=0;
    func_002DBCB0(owner,&first,&next,rel);
    if (!first) return;
    uint16_t* a=func_002DBD10();
    if (*reinterpret_cast<int32_t*>(static_cast<uintptr_t>(first)+4)==rel) {
        output[0]=static_cast<uint8_t>(a[6]); output[1]=a[0]; output[2]=a[1]; output[3]=a[2]; output[4]=a[3];
        reinterpret_cast<uint8_t*>(output)[10]=static_cast<uint8_t>(a[4]); reinterpret_cast<uint8_t*>(output)[11]=reinterpret_cast<uint8_t*>(a)[9];
        reinterpret_cast<uint8_t*>(output)[12]=static_cast<uint8_t>(a[5]); reinterpret_cast<uint8_t*>(output)[13]=reinterpret_cast<uint8_t*>(a)[11];
    }
    if (!next) return;
    int16_t* b=reinterpret_cast<int16_t*>(func_002DBD10());
    float t=(static_cast<float>(*reinterpret_cast<int32_t*>(static_cast<uintptr_t>(next)+4)-*reinterpret_cast<int32_t*>(static_cast<uintptr_t>(first)+4))==0.0f)?0.0f:
        (static_cast<float>(rel-*reinterpret_cast<int32_t*>(static_cast<uintptr_t>(first)+4))/static_cast<float>(*reinterpret_cast<int32_t*>(static_cast<uintptr_t>(next)+4)-*reinterpret_cast<int32_t*>(static_cast<uintptr_t>(first)+4)));
    for (int i=0;i<4;++i) output[i+1]=static_cast<uint16_t>(static_cast<int>(t*(static_cast<float>(b[i])-static_cast<float>(static_cast<int16_t>(a[i])))+static_cast<float>(static_cast<int16_t>(a[i]))));
    uint8_t* out=reinterpret_cast<uint8_t*>(output);
    for (int i=0;i<4;++i) { int off=(i==0)?10:(i==1)?11:(i==2)?12:13; int av=(i==0)?a[4]:(i==1)?reinterpret_cast<uint8_t*>(a)[9]:(i==2)?a[5]:reinterpret_cast<uint8_t*>(a)[11]; int bv=(i==0)?b[4]:(i==1)?reinterpret_cast<uint8_t*>(b)[9]:(i==2)?b[5]:reinterpret_cast<uint8_t*>(b)[11]; out[off]=static_cast<uint8_t>(static_cast<int>(t*static_cast<float>(bv-av)+static_cast<float>(av))); }
}
