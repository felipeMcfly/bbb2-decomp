#include "ee_integer_types.hpp"
extern "C" float global_0032E440[];
extern "C" void func_002376A0(uint64_t unused,int16_t index,float* state)
{
    (void)unused; uint32_t base=static_cast<uint32_t>(static_cast<int32_t>(index))*8; float low=global_0032E440[base+1], high=global_0032E440[base+2], z=state[2]; float clamped=(z<=high)?z:high;
    if(clamped<low) { state[1]+=(z-low)*0.8f; state[2]=low; clamped=low; }
    float y_limit=global_0032E440[base+7]-200.0f; if(global_0032E440[base+7]<0.0f&&state[1]<y_limit) state[1]=y_limit;
    float t=1.0f-(clamped-low)/(high-low); float bound=t*(global_0032E440[base+3]-global_0032E440[base+5])+global_0032E440[base+5]; if(state[0]<bound) state[0]=bound;
    bound=t*(global_0032E440[base+4]-global_0032E440[base+6])+global_0032E440[base+6]; if(bound<state[0]) state[0]=bound;
}
