// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

typedef uint8_t undefined1;
typedef uint16_t undefined2;
typedef uint32_t undefined4;
typedef uint64_t undefined8;
typedef uint8_t byte;
typedef uint16_t ushort;
typedef uint32_t uint;
typedef uint64_t ulong;
struct DecompilerVector {
  union { uint64_t _0_8_; uint32_t _0_4_; int32_t _0_4s_; float _0_4f_; };
  union { uint64_t _4_8_; uint32_t _4_4_; int32_t _4_4s_; float _4_4f_; };
  union { uint64_t _8_8_; uint32_t _8_4_; int32_t _8_4s_; float _8_4f_; };
  union { uint32_t _12_4_; int32_t _12_4s_; float _12_4f_; };
};
#define _lqc2(x) (x)
#define _sqc2(x) (x)
#define CONCAT44(a,b) ((((uint64_t)(uint32_t)(a)) << 32) | (uint32_t)(b))

extern "C" void func_00123538(float, void*);
extern "C" uint32_t func_00148480(...);
extern "C" uint32_t func_001484A0(...);
extern "C" float func_0030C130(int32_t);

extern "C"
void func_00259200(int *param_1)

{
  char cVar1;
  int iVar2;
  float angle;
  float fVar4;
  float fVar5;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (((ulong)*(byte *)(reinterpret_cast<uintptr_t>(param_1) + 0x95) & 7) >> 1 == 0) {
      cVar1 = *(char *)(reinterpret_cast<uintptr_t>(param_1) + 0x92);
      if (cVar1 == '\x03') {
        func_001484A0(iVar2,1,0);
        func_00148480(*param_1,1,0);
        func_001484A0(*param_1,2,0);
        func_00148480(*param_1,2,0);
        func_001484A0(*param_1,3,0);
        func_00148480(*param_1,3,0);
        func_001484A0(*param_1,4,1);
        func_00148480(*param_1,4,1);
      }
      else if (cVar1 == '\x02') {
        func_001484A0(iVar2,1,0);
        func_00148480(*param_1,1,0);
        func_001484A0(*param_1,2,0);
        func_00148480(*param_1,2,0);
        func_001484A0(*param_1,3,1);
        func_00148480(*param_1,3,1);
        func_001484A0(*param_1,4,0);
        func_00148480(*param_1,4,0);
      }
      else if (cVar1 == '\x01') {
        func_001484A0(iVar2,1,0);
        func_00148480(*param_1,1,0);
        func_001484A0(*param_1,2,1);
        func_00148480(*param_1,2,1);
        func_001484A0(*param_1,3,0);
        func_00148480(*param_1,3,0);
        func_001484A0(*param_1,4,0);
        func_00148480(*param_1,4,0);
      }
      else {
        func_001484A0(iVar2,1,1);
        func_00148480(*param_1,1,1);
        func_001484A0(*param_1,2,0);
        func_00148480(*param_1,2,0);
        func_001484A0(*param_1,3,0);
        func_00148480(*param_1,3,0);
        func_001484A0(*param_1,4,0);
        func_00148480(*param_1,4,0);
      }
    }
    else {
      fVar5 = 1.0f;
      fVar4 = (float)(int)(short)param_1[0x24] / 6.0f;
      if (fVar4 <= 1.0f) {
        fVar5 = fVar4;
      }
      angle = func_0030C130((int)(fVar5 * -13.309906f));
      func_00123538(angle,param_1 + 4);
      angle = func_0030C130((int)(fVar5 * 17.2444f));
      func_00123538(angle,param_1 + 0x14);
      func_001484A0(*param_1,1,0);
      func_00148480(*param_1,1,0);
      func_001484A0(*param_1,2,0);
      func_00148480(*param_1,2,0);
      func_001484A0(*param_1,3,0);
      func_00148480(*param_1,3,0);
      func_001484A0(*param_1,4,0);
      func_00148480(*param_1,4,0);
    }
  }
  return;
}
