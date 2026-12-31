// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

#include <bit>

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

extern "C" uint32_t func_00123360(...);
extern "C" uint32_t func_00123EF0(...);
extern "C" uint32_t func_00124100(...);
extern "C" uint32_t func_00124C48(...);
extern "C" uint32_t func_001319B0(...);
extern "C" int32_t func_0014A230(void*, const void*, const void*, uint32_t, uint32_t);
extern "C" int32_t func_0028CA90(const void*);
extern "C" int32_t func_002A3350(float, float, float, int32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_0030C070(...);
extern "C" uint32_t func_0030C0D0(...);
extern "C" uint16_t func_0030C230(...);

extern "C"
undefined4
func_002A2370(float param_1,float param_2,float param_3,undefined8 param_4,undefined8 param_5,
            undefined2 param_6)

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  ulong uVar4;
  short sVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  DecompilerVector auVar9;
  undefined1 auStack_90 [64];
  DecompilerVector auStack_50;
  undefined4 uStack_40;
  float fStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [48];
  
  iVar6 = (int)param_4;
  if ((*(char *)(iVar6 + 0x943) != '\0') &&
     (lVar3 = func_002A3350(param_1 * 0.25f,param_2 * 0.25f,param_3 * 0.8f,iVar6 + 0xf0,iVar6 + 0x8a0,
                           iVar6 + 0x950,1), lVar3 != 4)) {
    *(undefined1 *)(iVar6 + 0x942) = 0;
    *(undefined1 *)(iVar6 + 0x943) = 0;
    *(undefined2 *)(iVar6 + 0x948) = 0;
    *(undefined2 *)(iVar6 + 0x94a) = 0;
    *(undefined2 *)(iVar6 + 0x94c) = 0;
    return 1;
  }
  cVar1 = *(char *)(iVar6 + 0x943);
  if (cVar1 != '\x04') {
    if (cVar1 != '\x03') {
      if (cVar1 != '\x02') {
        if (cVar1 != '\x01') {
          if (cVar1 != '\0') {
            return 0;
          }
          *(undefined1 *)(iVar6 + 0x944) = 0;
          *(char *)(iVar6 + 0x943) = *(char *)(iVar6 + 0x943) + '\x01';
        }
        if ((long)((ulong)*(byte *)(iVar6 + 0x48c) << 0x3e) < 0) {
          *(undefined2 *)(iVar6 + 0x948) = 0;
        }
        if (*(short *)(iVar6 + 0x948) < 1) {
          *(undefined2 *)(iVar6 + 0x948) = 0x10;
          func_00123EF0(auStack_50,iVar6 + 0x950,iVar6 + 0xf0);
          func_0030C070(auStack_50);
          uVar8 = func_0030C0D0(auStack_50);
          uVar2 = func_0030C230(uVar8);
          *(undefined2 *)(iVar6 + 0x94a) = uVar2;
        }
        else {
          *(short *)(iVar6 + 0x948) = *(short *)(iVar6 + 0x948) + -1;
        }
        func_00124C48(0,0,0x41700000,auStack_50);
        func_00123360(auStack_90,*(undefined2 *)(iVar6 + 0x94a));
        func_00124100(auStack_50,auStack_50,auStack_90);
        auVar9 = _lqc2(*(DecompilerVector*)(iVar6 + 0xf0));
        auVar9 = _sqc2(auVar9);
        fStack_3c = auVar9._4_4_;
        uStack_38 = auVar9._8_8_;
        uStack_40 = auVar9._0_4_;
        fStack_3c = fStack_3c - 5.0f;
        const uint32_t position[4] = {uStack_40, std::bit_cast<uint32_t>(fStack_3c),
            static_cast<uint32_t>(uStack_38), static_cast<uint32_t>(uStack_38 >> 32)};
        const uint32_t direction[4] = {auStack_50._0_4_, auStack_50._4_4_,
            auStack_50._8_4_, auStack_50._12_4_};
        lVar3 = func_0014A230(auStack_30, position, direction, 0x880, 1);
        if (lVar3 == 0) {
          *(undefined2 *)(iVar6 + 0x86c) = param_6;
          auVar9 = _lqc2(auStack_50);
          auVar9 = _sqc2(auVar9);
          *(DecompilerVector*)(iVar6 + 0x870) = auVar9;
          return 0;
        }
        if ((long)((ulong)*(byte *)(iVar6 + 0x48c) << 0x3e) < 0) {
          fVar7 = *(float *)(iVar6 + 0x954) - *(float *)(iVar6 + 0xf4);
          if (fVar7 < 0.0f) {
            fVar7 = -fVar7;
          }
          if (20.0f < fVar7) {
            *(undefined2 *)(iVar6 + 0x94c) = 1;
          }
        }
        *(byte *)(iVar6 + 0x8ef) = *(byte *)(iVar6 + 0x8ef) & 0xf3 | 8;
        *(byte *)(iVar6 + 0x8ec) = *(byte *)(iVar6 + 0x8ec) & 0xf7 | 8;
        *(undefined2 *)(iVar6 + 0x946) = 0x1e;
        *(char *)(iVar6 + 0x943) = *(char *)(iVar6 + 0x943) + '\x01';
      }
      *(undefined2 *)(iVar6 + 0x86c) = 3;
      if (*(short *)(iVar6 + 0x94c) == 0) {
        func_00123EF0(iVar6 + 0x870,iVar6 + 0x950,iVar6 + 0xf0);
      }
      if (((ulong)*(byte *)(iVar6 + 0x8ef) & 0xf) >> 2 != 0) {
        *(short *)(iVar6 + 0x946) = *(short *)(iVar6 + 0x946) + -1;
        if (0 < *(short *)(iVar6 + 0x946)) {
          return 0;
        }
        *(undefined1 *)(iVar6 + 0x942) = 0;
        *(undefined1 *)(iVar6 + 0x943) = 0;
        *(undefined2 *)(iVar6 + 0x948) = 0;
        *(undefined2 *)(iVar6 + 0x94a) = 0;
        *(undefined2 *)(iVar6 + 0x94c) = 0;
        return 0;
      }
      *(undefined2 *)(iVar6 + 0x946) = 0xf;
      *(char *)(iVar6 + 0x943) = *(char *)(iVar6 + 0x943) + '\x01';
    }
    *(undefined2 *)(iVar6 + 0x86c) = 3;
    if (*(short *)(iVar6 + 0x94c) == 0) {
      func_00123EF0(iVar6 + 0x870,iVar6 + 0x950,iVar6 + 0xf0);
    }
    if ((long)((ulong)*(byte *)(iVar6 + 0x8ec) << 0x3c) < 0) {
      *(short *)(iVar6 + 0x946) = *(short *)(iVar6 + 0x946) + -1;
      if (0 < *(short *)(iVar6 + 0x946)) {
        return 0;
      }
      *(undefined1 *)(iVar6 + 0x942) = 0;
      *(undefined1 *)(iVar6 + 0x943) = 0;
      *(undefined2 *)(iVar6 + 0x948) = 0;
      *(undefined2 *)(iVar6 + 0x94a) = 0;
      *(undefined2 *)(iVar6 + 0x94c) = 0;
      return 0;
    }
    uVar4 = func_001319B0();
    sVar5 = (short)(uVar4 & 7);
    if (((long)uVar4 < 0) && ((uVar4 & 7) != 0)) {
      sVar5 = sVar5 + -8;
    }
    *(short *)(iVar6 + 0x946) = sVar5 + 4;
    *(char *)(iVar6 + 0x943) = *(char *)(iVar6 + 0x943) + '\x01';
  }
  if (*(short *)(iVar6 + 0x946) == 0) {
    lVar3 = func_0028CA90(reinterpret_cast<const void*>(static_cast<uintptr_t>(param_4)));
    if (lVar3 == 0) {
      *(undefined1 *)(iVar6 + 0x942) = 0;
      *(undefined1 *)(iVar6 + 0x943) = 0;
      *(undefined2 *)(iVar6 + 0x948) = 0;
      *(undefined2 *)(iVar6 + 0x94a) = 0;
      *(undefined2 *)(iVar6 + 0x94c) = 0;
      return 1;
    }
  }
  else {
    *(short *)(iVar6 + 0x946) = *(short *)(iVar6 + 0x946) + -1;
  }
  return 0;
}
