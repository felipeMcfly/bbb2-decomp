#include "ee_integer_types.hpp"

extern "C" void* func_0013F470();
extern "C" void func_0013F530();
extern "C" void func_0013F4A0(int32_t index, int32_t value);
extern "C" void* func_00149BF0(void* base, int32_t a1, int32_t index);
extern "C" void func_0027EC70(uint32_t a0, uint32_t a1, uint16_t a2, uint32_t a3, void* a4, uint32_t a5);

struct Leaf96F10 { uint32_t first; uint32_t second; uint16_t size; uint16_t padding; int16_t phase; };

extern "C" uint32_t func_00296F10(Leaf96F10* command)
{
    uint8_t* state=static_cast<uint8_t*>(func_0013F470());
    if (*reinterpret_cast<uint32_t*>(state+0x498)==0) {
        func_0013F530();
    } else if ((state[0x4BC]&1)==0) {
        if (command->phase==0) {
            const int indices[9]={3,5,6,7,9,10,11,14,18};
            for (int i=0;i<9;++i) {
                void* resource=func_00149BF0(state+0x28C,0,indices[i]);
                func_0027EC70(command->first,command->second,command->size,0,resource,0);
            }
        }
        command->phase=(command->phase+1)&3;
    } else {
        func_0013F4A0(0x304,0xFFFF);
        func_0013F4A0(0x308,0xFFFF);
        command->phase=(command->phase+1)&3;
    }
    return 0;
}
