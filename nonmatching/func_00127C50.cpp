#include "pc_runtime_memory.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

typedef uint32_t undefined4;
typedef uint32_t uint;
typedef uint8_t byte;
typedef uint16_t ushort;

static uint64_t CONCAT44(int32_t high, int32_t low)
{
    return (static_cast<uint64_t>(static_cast<uint32_t>(high)) << 32) | static_cast<uint32_t>(low);
}

#ifndef _WIN64
extern "C" int32_t func_0012E880(void);
#endif
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
extern "C" int64_t func_0012E8C0(...);
extern "C" int64_t func_0012E8E0(...);
extern "C" int64_t func_0012EE30(...);
extern "C" int64_t func_0012EE40(...);
extern "C" int64_t func_00135D90(...);
extern "C" int64_t func_00135DD0(...);
extern "C" int64_t func_00135F20(...);
extern "C" int64_t func_00136580(...);
extern "C" int64_t func_001365B0(...);
extern "C" int64_t func_001365E0(...);
extern "C" int64_t func_00136610(...);
extern "C" int64_t func_00136640(...);
extern "C" int64_t func_001366A0(...);

BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL(int, 003207B0);
BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL(unsigned int, 003207C0);
BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL(uint32_t, 00340208);
BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL(uint32_t, 0034020C);
#if defined(__MWERKS__) || defined(__mips__)
extern uint8_t global_003406A8;
#else
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 003406A8);
#endif

extern "C" void func_00127C50(void* param_1)
{
    uint32_t uVar1;
      int iVar2;
      short sVar3;
      int iVar4;
      int iVar5;
      int *piVar6;
      int iVar7;
      int iVar8;
      int iVar9;
      int iVar10;
      int iVar11;
      int iVar12;
      int64_t lVar13;
      uint64_t uVar14;
      int64_t lVar15;
      short sVar16;
      uint32_t uVar17;
      int iVar18;
      uint32_t *puVar19;
      short sVar20;
      short sVar21;
      int *piVar22;
      int iVar23;
      short sVar24;
      short sVar25;
      int iStack_80;
      int iStack_70;
      int iStack_60;
      int iStack_50;
      int iStack_40;
      int iStack_30;
      int iStack_20;
      int iStack_10;
      
      lVar13 = func_0012EE40(0xb40);
      iVar12 = (int)lVar13;
      uVar14 = func_00135DD0(param_1);
      iVar4 = func_0012E8C0();
      uVar14 = func_001365B0(uVar14,(int64_t)iVar4 | 0x130000000);
      uVar14 = func_00136610(uVar14,0x44);
      iVar5 = func_0012E890();
      iVar4 = iVar5 + 0x3f;
      if (iVar4 < 0) {
        iVar4 = iVar5 + 0x7e;
      }
      iVar5 = func_0012E8E0();
      uVar14 = func_00136580(uVar14,(int64_t)iVar5 | (int64_t)(iVar4 >> 6) << 0x10 | 0xffffff00000000);
      piVar6 = (int *)func_001365E0(uVar14,0x50000);
      lVar15 = func_0012E890();
      iVar4 = (int)lVar15;
      if (lVar15 < 0) {
        iVar4 = iVar4 + 0x3f;
      }
      lVar15 = func_0012E880();
      iVar5 = (int)lVar15;
      if (lVar15 < 0) {
        iVar5 = iVar5 + 0x1f;
      }
      piVar22 = piVar6 + 4;
      *piVar6 = (iVar4 >> 6) * (iVar5 >> 5) * 4 + 0x8000;
      piVar6[1] = 0x44000000;
      piVar6[2] = 0x5d10;
      piVar6[3] = 0;
      lVar15 = func_0012E890();
      iVar4 = (int)lVar15;
      if (lVar15 < 0) {
        iVar4 = iVar4 + 1;
      }
      iVar5 = -(iVar4 >> 1);
      lVar15 = func_0012E890();
      iVar7 = (int)lVar15;
      if (lVar15 < 0) {
        iVar7 = iVar7 + 1;
      }
      if (iVar5 < iVar7 >> 1) {
        iVar4 = (iVar4 >> 1) * -0x10 + 0x8000;
        do {
          lVar15 = func_0012E880();
          iVar7 = (int)lVar15;
          if (lVar15 < 0) {
            iVar7 = iVar7 + 1;
          }
          iVar23 = -(iVar7 >> 1);
          lVar15 = func_0012E880();
          iVar8 = (int)lVar15;
          if (lVar15 < 0) {
            iVar8 = iVar8 + 1;
          }
          if (iVar23 < iVar8 >> 1) {
            iVar8 = (iVar7 >> 1) * -0x10;
            iVar7 = iVar8 + 0x8000;
            do {
              iVar18 = 0;
              do {
                uVar17 = (uint32_t)(global_00340208 * (4 - iVar18)) >> 2;
                iVar9 = (uint32_t)global_003406A8 * (iVar18 + 1);
                if (iVar9 < 0) {
                  iVar9 = iVar9 + 3;
                }
                piVar22[0] = 0x46;
                piVar22[1] = 0;
                iVar18 = iVar18 + 1;
                *(uint8_t *)(piVar22 + 2) = 0;
                reinterpret_cast<uint8_t*>(piVar22)[9] = 0;
                reinterpret_cast<uint8_t*>(piVar22)[10] = 0;
                reinterpret_cast<char*>(piVar22)[0xb] = (char)(iVar9 >> 2);
                piVar22[3] = 0;
                *(short *)(piVar22 + 4) = (short)iVar4;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = (short)iVar7;
                piVar22[5] = uVar17;
                *(short *)(piVar22 + 6) = ((short)iVar5 + 0x40) * 0x10 + -0x8000;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar8 + -0x7e00;
                piVar22[7] = uVar17;
                piVar22 = piVar22 + 8;
              } while (iVar18 < 4);
              iVar7 = iVar7 + 0x200;
              iVar8 = iVar8 + 0x200;
              iVar23 = iVar23 + 0x20;
              lVar15 = func_0012E880();
              iVar18 = (int)lVar15;
              if (lVar15 < 0) {
                iVar18 = iVar18 + 1;
              }
            } while (iVar23 < iVar18 >> 1);
          }
          iVar4 = iVar4 + 0x400;
          iVar5 = iVar5 + 0x40;
          lVar15 = func_0012E890();
          iVar7 = (int)lVar15;
          if (lVar15 < 0) {
            iVar7 = iVar7 + 1;
          }
        } while (iVar5 < iVar7 >> 1);
      }
      uVar14 = func_00136640(piVar22);
      lVar15 = func_0012E890();
      iVar4 = (int)lVar15;
      if (lVar15 < 0) {
        iVar4 = iVar4 + 1;
      }
      lVar15 = func_0012E880();
      iVar5 = (int)lVar15;
      if (lVar15 < 0) {
        iVar5 = iVar5 + 1;
      }
      uVar14 = func_001366A0(uVar14,(int64_t)((iVar4 >> 2) * -0x10 + 0x8000) |
                                   (int64_t)((iVar5 >> 2) * -0x10 + 0x8000) << 0x20);
      iVar4 = iVar12;
      if (lVar13 < 0) {
        iVar4 = iVar12 + 0x1f;
      }
      iVar7 = iVar4 >> 5;
      iVar4 = iVar4 >> 0x1f;
      lVar13 = func_0012E890();
      iVar5 = (int)lVar13;
      if (lVar13 < 0) {
        iVar5 = iVar5 + 1;
      }
      iVar23 = (iVar5 >> 1) + 0x3f;
      if (iVar23 < 0) {
        iVar23 = (iVar5 >> 1) + 0x7e;
      }
      uVar14 = func_00136580(uVar14,CONCAT44(iVar4,iVar7) | (int64_t)(iVar23 >> 6) << 0x10);
      iVar23 = func_0012E890();
      iVar5 = iVar23 + 0x3f;
      if (iVar5 < 0) {
        iVar5 = iVar23 + 0x7e;
      }
      iVar23 = func_0012E8E0();
      iVar8 = func_0012E890();
      iVar18 = func_0012E880();
      uVar14 = func_00135F20(uVar14,(int64_t)(iVar5 >> 6) << 0xe | (int64_t)(iVar23 << 5) | 0x2a8000000,0x61,
                            (int64_t)(iVar8 + -1) << 0xe | 10U | (int64_t)(iVar18 + -1) << 0x22,0);
      piVar6 = (int *)func_001365E0(uVar14,0x30000);
      lVar13 = func_0012E890();
      iVar5 = (int)lVar13;
      if (lVar13 < 0) {
        iVar5 = iVar5 + 1;
      }
      iVar5 = iVar5 >> 1;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 0x1f;
      }
      lVar13 = func_0012E880();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 1;
      }
      iVar23 = iVar23 >> 1;
      if (iVar23 < 0) {
        iVar23 = iVar23 + 0xf;
      }
      piVar22 = piVar6 + 4;
      sVar21 = 0;
      *piVar6 = (iVar5 >> 5) * (iVar23 >> 4) + 0x8000;
      piVar6[1] = 0x64000000;
      piVar6[2] = 0x53d310;
      piVar6[3] = 0;
      lVar13 = func_0012E880();
      iVar5 = (int)lVar13;
      if (lVar13 < 0) {
        iVar5 = iVar5 + 3;
      }
      iVar23 = -(iVar5 >> 2);
      lVar13 = func_0012E880();
      iVar8 = (int)lVar13;
      if (lVar13 < 0) {
        iVar8 = iVar8 + 3;
      }
      if (iVar23 < iVar8 >> 2) {
        sVar20 = 0;
        iVar5 = (iVar5 >> 2) * -0x10 + 0x8000;
        do {
          sVar24 = 0;
          lVar13 = func_0012E890();
          iVar8 = (int)lVar13;
          if (lVar13 < 0) {
            iVar8 = iVar8 + 3;
          }
          iVar18 = -(iVar8 >> 2);
          lVar13 = func_0012E890();
          iVar9 = (int)lVar13;
          if (lVar13 < 0) {
            iVar9 = iVar9 + 3;
          }
          if (iVar18 < iVar9 >> 2) {
            iVar8 = (iVar8 >> 2) * -0x10;
            sVar25 = 0;
            iStack_80 = iVar8 + 0x8000;
            do {
              piVar22[0] = 0x156;
              piVar22[1] = 0;
              sVar24 = sVar24 + 0x40;
              *(uint8_t *)(piVar22 + 2) = 0x80;
              reinterpret_cast<uint8_t*>(piVar22)[9] = 0x80;
              iVar18 = iVar18 + 0x20;
              reinterpret_cast<uint8_t*>(piVar22)[10] = 0x80;
              reinterpret_cast<uint8_t*>(piVar22)[0xb] = 0x80;
              sVar3 = (short)iVar8;
              piVar22[3] = 0x3f800000;
              *(short *)(piVar22 + 4) = sVar25;
              iVar8 = iVar8 + 0x200;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = sVar20;
              sVar25 = sVar25 + 0x400;
              *(short *)(piVar22 + 8) = sVar24 * 0x10;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x22) = (sVar21 + 0x20) * 0x10;
              *(short *)(piVar22 + 6) = (short)iStack_80;
              iStack_80 = iStack_80 + 0x200;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar5;
              piVar22[7] = 0;
              *(short *)(piVar22 + 10) = sVar3 + -0x7e00;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x2a) = ((short)iVar23 + 0x10) * 0x10 + -0x8000;
              piVar22[0xb] = 0;
              piVar22 = piVar22 + 0xc;
              lVar13 = func_0012E890();
              iVar9 = (int)lVar13;
              if (lVar13 < 0) {
                iVar9 = iVar9 + 3;
              }
            } while (iVar18 < iVar9 >> 2);
          }
          sVar20 = sVar20 + 0x200;
          sVar21 = sVar21 + 0x20;
          iVar5 = iVar5 + 0x100;
          iVar23 = iVar23 + 0x10;
          lVar13 = func_0012E880();
          iVar8 = (int)lVar13;
          if (lVar13 < 0) {
            iVar8 = iVar8 + 3;
          }
        } while (iVar23 < iVar8 >> 2);
      }
      uVar14 = func_00136640(piVar22);
      lVar13 = func_0012E890();
      iVar5 = (int)lVar13;
      if (lVar13 < 0) {
        iVar5 = iVar5 + 3;
      }
      lVar13 = func_0012E880();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 3;
      }
      uVar14 = func_001366A0(uVar14,(int64_t)((iVar5 >> 3) * -0x10 + 0x8000) |
                                   (int64_t)((iVar23 >> 3) * -0x10 + 0x8000) << 0x20);
      iVar5 = iVar12 + 0x500;
      if (iVar5 < 0) {
        iVar5 = iVar12 + 0x51f;
      }
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 3;
      }
      iVar8 = (iVar23 >> 2) + 0x3f;
      if (iVar8 < 0) {
        iVar8 = (iVar23 >> 2) + 0x7e;
      }
      uVar14 = func_00136580(uVar14,CONCAT44(iVar5 >> 0x1f,iVar5 >> 5) | (int64_t)(iVar8 >> 6) << 0x10);
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 1;
      }
      iVar8 = (iVar23 >> 1) + 0x3f;
      if (iVar8 < 0) {
        iVar8 = (iVar23 >> 1) + 0x7e;
      }
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 1;
      }
      lVar13 = func_0012E880();
      iVar18 = (int)lVar13;
      if (lVar13 < 0) {
        iVar18 = iVar18 + 1;
      }
      uVar14 = func_00135F20(uVar14,(int64_t)iVar12 | (int64_t)(iVar8 >> 6) << 0xe | 0x2a8000000,0x61,
                            (int64_t)((iVar23 >> 1) + -1) << 0xe | 10U | (int64_t)((iVar18 >> 1) + -1) << 0x22
                            ,0);
      piVar6 = (int *)func_001365E0(uVar14,0x30000);
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 3;
      }
      iVar23 = iVar23 >> 2;
      if (iVar23 < 0) {
        iVar23 = iVar23 + 0xf;
      }
      lVar13 = func_0012E880();
      iVar8 = (int)lVar13;
      if (lVar13 < 0) {
        iVar8 = iVar8 + 3;
      }
      iVar8 = iVar8 >> 2;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 7;
      }
      piVar22 = piVar6 + 4;
      sVar21 = 0;
      *piVar6 = (iVar23 >> 4) * (iVar8 >> 3) + 0x8000;
      piVar6[1] = 0x64000000;
      piVar6[2] = 0x53d310;
      piVar6[3] = 0;
      lVar13 = func_0012E880();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 7;
      }
      iVar8 = -(iVar23 >> 3);
      lVar13 = func_0012E880();
      iVar18 = (int)lVar13;
      if (lVar13 < 0) {
        iVar18 = iVar18 + 7;
      }
      if (iVar8 < iVar18 >> 3) {
        sVar20 = 0;
        iVar23 = (iVar23 >> 3) * -0x10 + 0x8000;
        do {
          sVar24 = 0;
          lVar13 = func_0012E890();
          iVar18 = (int)lVar13;
          if (lVar13 < 0) {
            iVar18 = iVar18 + 7;
          }
          iVar9 = -(iVar18 >> 3);
          lVar13 = func_0012E890();
          iVar10 = (int)lVar13;
          if (lVar13 < 0) {
            iVar10 = iVar10 + 7;
          }
          if (iVar9 < iVar10 >> 3) {
            iVar18 = (iVar18 >> 3) * -0x10;
            sVar25 = 0;
            iStack_70 = iVar18 + 0x8000;
            do {
              piVar22[0] = 0x156;
              piVar22[1] = 0;
              sVar24 = sVar24 + 0x20;
              *(uint8_t *)(piVar22 + 2) = 0x80;
              reinterpret_cast<uint8_t*>(piVar22)[9] = 0x80;
              iVar9 = iVar9 + 0x10;
              reinterpret_cast<uint8_t*>(piVar22)[10] = 0x80;
              reinterpret_cast<uint8_t*>(piVar22)[0xb] = 0x80;
              sVar3 = (short)iVar18;
              piVar22[3] = 0x3f800000;
              *(short *)(piVar22 + 4) = sVar25;
              iVar18 = iVar18 + 0x100;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = sVar20;
              sVar25 = sVar25 + 0x200;
              *(short *)(piVar22 + 8) = sVar24 * 0x10;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x22) = (sVar21 + 0x10) * 0x10;
              *(short *)(piVar22 + 6) = (short)iStack_70;
              iStack_70 = iStack_70 + 0x100;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar23;
              piVar22[7] = 0;
              *(short *)(piVar22 + 10) = sVar3 + -0x7f00;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x2a) = ((short)iVar8 + 8) * 0x10 + -0x8000;
              piVar22[0xb] = 0;
              piVar22 = piVar22 + 0xc;
              lVar13 = func_0012E890();
              iVar10 = (int)lVar13;
              if (lVar13 < 0) {
                iVar10 = iVar10 + 7;
              }
            } while (iVar9 < iVar10 >> 3);
          }
          sVar20 = sVar20 + 0x100;
          sVar21 = sVar21 + 0x10;
          iVar23 = iVar23 + 0x80;
          iVar8 = iVar8 + 8;
          lVar13 = func_0012E880();
          iVar18 = (int)lVar13;
          if (lVar13 < 0) {
            iVar18 = iVar18 + 7;
          }
        } while (iVar8 < iVar18 >> 3);
      }
      uVar14 = func_00136640(piVar22);
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 1;
      }
      lVar13 = func_0012E880();
      iVar8 = (int)lVar13;
      if (lVar13 < 0) {
        iVar8 = iVar8 + 1;
      }
      uVar14 = func_001366A0(uVar14,(int64_t)((iVar23 >> 2) * -0x10 + 0x8000) |
                                   (int64_t)((iVar8 >> 2) * -0x10 + 0x8000) << 0x20);
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 1;
      }
      iVar8 = (iVar23 >> 1) + 0x3f;
      if (iVar8 < 0) {
        iVar8 = (iVar23 >> 1) + 0x7e;
      }
      uVar14 = func_00136580(uVar14,CONCAT44(iVar4,iVar7) | (int64_t)(iVar8 >> 6) << 0x10);
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 3;
      }
      iVar8 = (iVar23 >> 2) + 0x3f;
      if (iVar8 < 0) {
        iVar8 = (iVar23 >> 2) + 0x7e;
      }
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 3;
      }
      lVar13 = func_0012E880();
      iVar18 = (int)lVar13;
      if (lVar13 < 0) {
        iVar18 = iVar18 + 3;
      }
      uVar14 = func_00135F20(uVar14,(int64_t)(iVar12 + 0x500) | (int64_t)(iVar8 >> 6) << 0xe | 0x268000000,0x61
                            ,(int64_t)((iVar23 >> 2) + -1) << 0xe | 10U |
                             (int64_t)((iVar18 >> 2) + -1) << 0x22,0);
      piVar6 = (int *)func_001365E0(uVar14,0x30000);
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 1;
      }
      iVar23 = iVar23 >> 1;
      if (iVar23 < 0) {
        iVar23 = iVar23 + 0x1f;
      }
      lVar13 = func_0012E880();
      iVar8 = (int)lVar13;
      if (lVar13 < 0) {
        iVar8 = iVar8 + 1;
      }
      iVar8 = iVar8 >> 1;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0xf;
      }
      piVar22 = piVar6 + 4;
      sVar21 = 0;
      *piVar6 = (iVar23 >> 5) * (iVar8 >> 4) + 0x8000;
      piVar6[1] = 0x64000000;
      piVar6[2] = 0x53d310;
      piVar6[3] = 0;
      lVar13 = func_0012E880();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 3;
      }
      iVar8 = -(iVar23 >> 2);
      lVar13 = func_0012E880();
      iVar18 = (int)lVar13;
      if (lVar13 < 0) {
        iVar18 = iVar18 + 3;
      }
      if (iVar8 < iVar18 >> 2) {
        sVar20 = 8;
        iVar23 = (iVar23 >> 2) * -0x10 + 0x8000;
        do {
          lVar13 = func_0012E890();
          iVar18 = (int)lVar13;
          if (lVar13 < 0) {
            iVar18 = iVar18 + 3;
          }
          iVar9 = -(iVar18 >> 2);
          lVar13 = func_0012E890();
          iVar10 = (int)lVar13;
          if (lVar13 < 0) {
            iVar10 = iVar10 + 3;
          }
          if (iVar9 < iVar10 >> 2) {
            iVar18 = (iVar18 >> 2) * -0x10;
            sVar24 = 8;
            sVar25 = 0;
            iStack_60 = iVar18 + 0x8000;
            do {
              piVar22[0] = 0x156;
              piVar22[1] = 0;
              sVar16 = sVar25 + 0x108;
              *(uint8_t *)(piVar22 + 2) = 0x80;
              sVar25 = sVar25 + 0x100;
              reinterpret_cast<uint8_t*>(piVar22)[9] = 0x80;
              iVar9 = iVar9 + 0x20;
              reinterpret_cast<uint8_t*>(piVar22)[10] = 0x80;
              sVar3 = (short)iVar18;
              iVar18 = iVar18 + 0x200;
              reinterpret_cast<uint8_t*>(piVar22)[0xb] = global_003406A8;
              piVar22[3] = 0x3f800000;
              *(short *)(piVar22 + 4) = sVar24;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = sVar20;
              sVar24 = sVar24 + 0x100;
              *(short *)(piVar22 + 8) = sVar16;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x22) = (sVar21 + 8) * 0x10 + 8;
              *(short *)(piVar22 + 6) = (short)iStack_60;
              iStack_60 = iStack_60 + 0x200;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar23;
              piVar22[7] = 0;
              *(short *)(piVar22 + 10) = sVar3 + -0x7e00;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x2a) = ((short)iVar8 + 0x10) * 0x10 + -0x8000;
              piVar22[0xb] = 0;
              piVar22 = piVar22 + 0xc;
              lVar13 = func_0012E890();
              iVar10 = (int)lVar13;
              if (lVar13 < 0) {
                iVar10 = iVar10 + 3;
              }
            } while (iVar9 < iVar10 >> 2);
          }
          sVar20 = sVar20 + 0x80;
          sVar21 = sVar21 + 8;
          iVar23 = iVar23 + 0x100;
          iVar8 = iVar8 + 0x10;
          lVar13 = func_0012E880();
          iVar18 = (int)lVar13;
          if (lVar13 < 0) {
            iVar18 = iVar18 + 3;
          }
        } while (iVar8 < iVar18 >> 2);
      }
      iVar23 = func_0012E890();
      iVar8 = func_0012E880();
      uVar14 = func_001366A0(piVar22,(int64_t)((iVar23 >> 1) * -0x10 + 0x8000) |
                                    (int64_t)((iVar8 >> 1) * -0x10 + 0x8000) << 0x20);
      uVar14 = func_00136640(uVar14);
      iVar8 = func_0012E890();
      iVar23 = iVar8 + 0x3f;
      if (iVar23 < 0) {
        iVar23 = iVar8 + 0x7e;
      }
      iVar8 = func_0012E8E0();
      uVar14 = func_00136580(uVar14,(int64_t)iVar8 | (int64_t)(iVar23 >> 6) << 0x10);
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 1;
      }
      iVar8 = (iVar23 >> 1) + 0x3f;
      if (iVar8 < 0) {
        iVar8 = (iVar23 >> 1) + 0x7e;
      }
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 1;
      }
      lVar13 = func_0012E880();
      iVar18 = (int)lVar13;
      if (lVar13 < 0) {
        iVar18 = iVar18 + 1;
      }
      uVar14 = func_00135F20(uVar14,(int64_t)iVar12 | (int64_t)(iVar8 >> 6) << 0xe | 0x224000000,0x3ff00000061,
                            (int64_t)((iVar23 >> 1) + -1) << 0xe | 10U | (int64_t)((iVar18 >> 1) + -1) << 0x22
                            ,0);
      uVar14 = func_001365E0(uVar14,0x50000);
      piVar6 = (int *)func_00136610(uVar14,0x54);
      lVar13 = func_0012E890();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 0x1f;
      }
      lVar13 = func_0012E880();
      iVar8 = (int)lVar13;
      if (lVar13 < 0) {
        iVar8 = iVar8 + 0xf;
      }
      piVar22 = piVar6 + 4;
      sVar21 = 0;
      *piVar6 = (iVar23 >> 5) * (iVar8 >> 4) + 0x8000;
      piVar6[1] = 0x64000000;
      piVar6[2] = 0x53d310;
      piVar6[3] = 0;
      lVar13 = func_0012E880();
      iVar23 = (int)lVar13;
      if (lVar13 < 0) {
        iVar23 = iVar23 + 1;
      }
      iVar8 = -(iVar23 >> 1);
      lVar13 = func_0012E880();
      iVar18 = (int)lVar13;
      if (lVar13 < 0) {
        iVar18 = iVar18 + 1;
      }
      if (iVar8 < iVar18 >> 1) {
        sVar20 = 8;
        iVar23 = (iVar23 >> 1) * -0x10 + 0x8000;
        do {
          lVar13 = func_0012E890();
          iVar18 = (int)lVar13;
          if (lVar13 < 0) {
            iVar18 = iVar18 + 1;
          }
          iVar9 = -(iVar18 >> 1);
          lVar13 = func_0012E890();
          iVar10 = (int)lVar13;
          if (lVar13 < 0) {
            iVar10 = iVar10 + 1;
          }
          if (iVar9 < iVar10 >> 1) {
            iVar18 = (iVar18 >> 1) * -0x10;
            sVar24 = 8;
            sVar25 = 0;
            iStack_50 = iVar18 + 0x8000;
            do {
              piVar22[0] = 0x156;
              piVar22[1] = 0;
              *(uint8_t *)(piVar22 + 2) = 0x80;
              sVar3 = (short)iVar18;
              reinterpret_cast<uint8_t*>(piVar22)[9] = 0x80;
              sVar16 = sVar25 + 0x108;
              reinterpret_cast<uint8_t*>(piVar22)[10] = 0x80;
              reinterpret_cast<uint8_t*>(piVar22)[0xb] = 0x80;
              sVar25 = sVar25 + 0x100;
              piVar22[3] = 0x3f800000;
              iVar18 = iVar18 + 0x200;
              *(short *)(piVar22 + 4) = sVar24;
              iVar9 = iVar9 + 0x20;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = sVar20;
              sVar24 = sVar24 + 0x100;
              *(short *)(piVar22 + 8) = sVar16;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x22) = (sVar21 + 8) * 0x10 + 8;
              *(short *)(piVar22 + 6) = (short)iStack_50;
              iStack_50 = iStack_50 + 0x200;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar23;
              piVar22[7] = global_00340208;
              *(short *)(piVar22 + 10) = sVar3 + -0x7e00;
              *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x2a) = ((short)iVar8 + 0x10) * 0x10 + -0x8000;
              piVar22[0xb] = global_00340208;
              piVar22 = piVar22 + 0xc;
              lVar13 = func_0012E890();
              iVar10 = (int)lVar13;
              if (lVar13 < 0) {
                iVar10 = iVar10 + 1;
              }
            } while (iVar9 < iVar10 >> 1);
          }
          sVar20 = sVar20 + 0x80;
          sVar21 = sVar21 + 8;
          iVar23 = iVar23 + 0x100;
          iVar8 = iVar8 + 0x10;
          lVar13 = func_0012E880();
          iVar18 = (int)lVar13;
          if (lVar13 < 0) {
            iVar18 = iVar18 + 1;
          }
        } while (iVar8 < iVar18 >> 1);
      }
      uVar14 = func_00136640(piVar22);
      if (global_0034020C != '\0') {
        uVar14 = func_00136640(uVar14);
        iVar23 = func_0012E890();
        iVar8 = func_0012E880();
        uVar14 = func_001366A0(uVar14,(int64_t)((iVar23 >> 1) * -0x10 + 0x8000) |
                                     (int64_t)((iVar8 >> 1) * -0x10 + 0x8000) << 0x20);
        iVar8 = func_0012E890();
        iVar23 = iVar8 + 0x3f;
        if (iVar23 < 0) {
          iVar23 = iVar8 + 0x7e;
        }
        iVar8 = func_0012E8E0();
        uVar14 = func_00136580(uVar14,(int64_t)iVar8 | (int64_t)(iVar23 >> 6) << 0x10 | 0xffffff00000000);
        uVar14 = func_001365E0(uVar14,0x30000);
        piVar6 = (int *)func_00136610(uVar14,10);
        lVar13 = func_0012E890();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 0x3f;
        }
        lVar13 = func_0012E880();
        iVar8 = (int)lVar13;
        if (lVar13 < 0) {
          iVar8 = iVar8 + 0x1f;
        }
        piVar22 = piVar6 + 4;
        *piVar6 = (iVar23 >> 6) * (iVar8 >> 5) + 0x8000;
        piVar6[1] = 0x44000000;
        piVar6[2] = 0x5d10;
        piVar6[3] = 0;
        lVar13 = func_0012E890();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 1;
        }
        iVar8 = -(iVar23 >> 1);
        lVar13 = func_0012E890();
        iVar18 = (int)lVar13;
        if (lVar13 < 0) {
          iVar18 = iVar18 + 1;
        }
        if (iVar8 < iVar18 >> 1) {
          iVar23 = (iVar23 >> 1) * -0x10 + 0x8000;
          do {
            lVar13 = func_0012E880();
            iVar18 = (int)lVar13;
            if (lVar13 < 0) {
              iVar18 = iVar18 + 1;
            }
            iVar9 = -(iVar18 >> 1);
            lVar13 = func_0012E880();
            iVar10 = (int)lVar13;
            if (lVar13 < 0) {
              iVar10 = iVar10 + 1;
            }
            if (iVar9 < iVar10 >> 1) {
              iVar18 = (iVar18 >> 1) * -0x10;
              iVar10 = iVar18 + 0x8000;
              do {
                piVar22[0] = 0x46;
                piVar22[1] = 0;
                iVar9 = iVar9 + 0x20;
                *(uint8_t *)(piVar22 + 2) = 0;
                sVar21 = (short)iVar18;
                reinterpret_cast<uint8_t*>(piVar22)[9] = 0;
                reinterpret_cast<uint8_t*>(piVar22)[10] = 0;
                iVar18 = iVar18 + 0x200;
                reinterpret_cast<uint8_t*>(piVar22)[0xb] = 0;
                piVar22[3] = 0;
                *(short *)(piVar22 + 4) = (short)iVar23;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = (short)iVar10;
                piVar22[5] = 0;
                iVar10 = iVar10 + 0x200;
                *(short *)(piVar22 + 6) = ((short)iVar8 + 0x40) * 0x10 + -0x8000;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = sVar21 + -0x7e00;
                piVar22[7] = 0;
                piVar22 = piVar22 + 8;
                lVar13 = func_0012E880();
                iVar11 = (int)lVar13;
                if (lVar13 < 0) {
                  iVar11 = iVar11 + 1;
                }
              } while (iVar9 < iVar11 >> 1);
            }
            iVar23 = iVar23 + 0x400;
            iVar8 = iVar8 + 0x40;
            lVar13 = func_0012E890();
            iVar18 = (int)lVar13;
            if (lVar13 < 0) {
              iVar18 = iVar18 + 1;
            }
          } while (iVar8 < iVar18 >> 1);
        }
        piVar6 = (int *)func_001365E0(piVar22,0x50000);
        lVar13 = func_0012E890();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 0x3f;
        }
        lVar13 = func_0012E880();
        iVar8 = (int)lVar13;
        if (lVar13 < 0) {
          iVar8 = iVar8 + 0x1f;
        }
        piVar22 = piVar6 + 4;
        *piVar6 = (iVar23 >> 6) * (iVar8 >> 5) * 4 + 0x8000;
        piVar6[1] = 0x44000000;
        piVar6[2] = 0x5d10;
        piVar6[3] = 0;
        lVar13 = func_0012E890();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 1;
        }
        iVar8 = -(iVar23 >> 1);
        lVar13 = func_0012E890();
        iVar18 = (int)lVar13;
        if (lVar13 < 0) {
          iVar18 = iVar18 + 1;
        }
        if (iVar8 < iVar18 >> 1) {
          iVar23 = (iVar23 >> 1) * -0x10 + 0x8000;
          do {
            lVar13 = func_0012E880();
            iVar18 = (int)lVar13;
            if (lVar13 < 0) {
              iVar18 = iVar18 + 1;
            }
            iVar9 = -(iVar18 >> 1);
            lVar13 = func_0012E880();
            iVar10 = (int)lVar13;
            if (lVar13 < 0) {
              iVar10 = iVar10 + 1;
            }
            if (iVar9 < iVar10 >> 1) {
              iVar18 = (iVar18 >> 1) * -0x10;
              iVar10 = iVar18 + 0x8000;
              do {
                iVar11 = 0;
                piVar6 = (int *)&global_003207B0;
                puVar19 = (uint32_t *)&global_003207C0;
                do {
                  uVar1 = *puVar19;
                  piVar22[0] = 0x46;
                  piVar22[1] = 0;
                  iVar11 = iVar11 + 1;
                  *(uint8_t *)(piVar22 + 2) = 0;
                  reinterpret_cast<uint8_t*>(piVar22)[9] = 0;
                  iVar2 = *piVar6;
                  reinterpret_cast<uint8_t*>(piVar22)[10] = 0;
                  reinterpret_cast<char*>(piVar22)[0xb] = (char)uVar1;
                  puVar19 = puVar19 + 1;
                  piVar22[3] = 0;
                  *(short *)(piVar22 + 4) = (short)iVar23;
                  *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = (short)iVar10;
                  piVar22[5] = iVar2;
                  piVar6 = piVar6 + 1;
                  *(short *)(piVar22 + 6) = ((short)iVar8 + 0x40) * 0x10 + -0x8000;
                  *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar18 + -0x7e00;
                  piVar22[7] = iVar2;
                  piVar22 = piVar22 + 8;
                } while (iVar11 < 4);
                iVar10 = iVar10 + 0x200;
                iVar18 = iVar18 + 0x200;
                iVar9 = iVar9 + 0x20;
                lVar13 = func_0012E880();
                iVar11 = (int)lVar13;
                if (lVar13 < 0) {
                  iVar11 = iVar11 + 1;
                }
              } while (iVar9 < iVar11 >> 1);
            }
            iVar23 = iVar23 + 0x400;
            iVar8 = iVar8 + 0x40;
            lVar13 = func_0012E890();
            iVar18 = (int)lVar13;
            if (lVar13 < 0) {
              iVar18 = iVar18 + 1;
            }
          } while (iVar8 < iVar18 >> 1);
        }
        uVar14 = func_00136640(piVar22);
        lVar13 = func_0012E890();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 1;
        }
        lVar13 = func_0012E880();
        iVar8 = (int)lVar13;
        if (lVar13 < 0) {
          iVar8 = iVar8 + 1;
        }
        uVar14 = func_001366A0(uVar14,(int64_t)((iVar23 >> 2) * -0x10 + 0x8000) |
                                     (int64_t)((iVar8 >> 2) * -0x10 + 0x8000) << 0x20);
        lVar13 = func_0012E890();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 1;
        }
        iVar8 = (iVar23 >> 1) + 0x3f;
        if (iVar8 < 0) {
          iVar8 = (iVar23 >> 1) + 0x7e;
        }
        uVar14 = func_00136580(uVar14,CONCAT44(iVar4,iVar7) | (int64_t)(iVar8 >> 6) << 0x10 |
                                     0xffffff00000000);
        uVar14 = func_00136610(uVar14,10);
        iVar8 = func_0012E890();
        iVar23 = iVar8 + 0x3f;
        if (iVar23 < 0) {
          iVar23 = iVar8 + 0x7e;
        }
        iVar8 = func_0012E8E0();
        iVar18 = func_0012E890();
        iVar9 = func_0012E880();
        uVar14 = func_00135F20(uVar14,(int64_t)(iVar23 >> 6) << 0xe | (int64_t)(iVar8 << 5) | 0xea8000000,0x61,
                              (int64_t)(iVar18 + -1) << 0xe | 10U | (int64_t)(iVar9 + -1) << 0x22,0);
        piVar6 = (int *)func_001365E0(uVar14,0x30000);
        lVar13 = func_0012E890();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 1;
        }
        iVar23 = iVar23 >> 1;
        if (iVar23 < 0) {
          iVar23 = iVar23 + 0x1f;
        }
        lVar13 = func_0012E880();
        iVar8 = (int)lVar13;
        if (lVar13 < 0) {
          iVar8 = iVar8 + 1;
        }
        iVar8 = iVar8 >> 1;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0xf;
        }
        piVar22 = piVar6 + 4;
        sVar21 = 0;
        *piVar6 = (iVar23 >> 5) * (iVar8 >> 4) + 0x8000;
        piVar6[1] = 0x64000000;
        piVar6[2] = 0x53d310;
        piVar6[3] = 0;
        lVar13 = func_0012E880();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 3;
        }
        iVar8 = -(iVar23 >> 2);
        lVar13 = func_0012E880();
        iVar18 = (int)lVar13;
        if (lVar13 < 0) {
          iVar18 = iVar18 + 3;
        }
        if (iVar8 < iVar18 >> 2) {
          sVar20 = 0;
          iVar23 = (iVar23 >> 2) * -0x10 + 0x8000;
          do {
            sVar24 = 0;
            lVar13 = func_0012E890();
            iVar18 = (int)lVar13;
            if (lVar13 < 0) {
              iVar18 = iVar18 + 3;
            }
            iVar9 = -(iVar18 >> 2);
            lVar13 = func_0012E890();
            iVar10 = (int)lVar13;
            if (lVar13 < 0) {
              iVar10 = iVar10 + 3;
            }
            if (iVar9 < iVar10 >> 2) {
              iVar18 = (iVar18 >> 2) * -0x10;
              sVar25 = 0;
              iStack_40 = iVar18 + 0x8000;
              do {
                piVar22[0] = 0x156;
                piVar22[1] = 0;
                sVar24 = sVar24 + 0x40;
                *(uint8_t *)(piVar22 + 2) = 0x80;
                reinterpret_cast<uint8_t*>(piVar22)[9] = 0x80;
                iVar9 = iVar9 + 0x20;
                reinterpret_cast<uint8_t*>(piVar22)[10] = 0x80;
                reinterpret_cast<uint8_t*>(piVar22)[0xb] = 0x80;
                sVar3 = (short)iVar18;
                piVar22[3] = 0x3f800000;
                *(short *)(piVar22 + 4) = sVar25;
                iVar18 = iVar18 + 0x200;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = sVar20;
                sVar25 = sVar25 + 0x400;
                *(short *)(piVar22 + 8) = sVar24 * 0x10;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x22) = (sVar21 + 0x20) * 0x10;
                *(short *)(piVar22 + 6) = (short)iStack_40;
                iStack_40 = iStack_40 + 0x200;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar23;
                piVar22[7] = 0;
                *(short *)(piVar22 + 10) = sVar3 + -0x7e00;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x2a) = ((short)iVar8 + 0x10) * 0x10 + -0x8000;
                piVar22[0xb] = 0;
                piVar22 = piVar22 + 0xc;
                lVar13 = func_0012E890();
                iVar10 = (int)lVar13;
                if (lVar13 < 0) {
                  iVar10 = iVar10 + 3;
                }
              } while (iVar9 < iVar10 >> 2);
            }
            sVar20 = sVar20 + 0x200;
            sVar21 = sVar21 + 0x20;
            iVar23 = iVar23 + 0x100;
            iVar8 = iVar8 + 0x10;
            lVar13 = func_0012E880();
            iVar18 = (int)lVar13;
            if (lVar13 < 0) {
              iVar18 = iVar18 + 3;
            }
          } while (iVar8 < iVar18 >> 2);
        }
        uVar14 = func_00136640(piVar22);
        lVar13 = func_0012E890();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 3;
        }
        lVar13 = func_0012E880();
        iVar8 = (int)lVar13;
        if (lVar13 < 0) {
          iVar8 = iVar8 + 3;
        }
        uVar14 = func_001366A0(uVar14,(int64_t)((iVar23 >> 3) * -0x10 + 0x8000) |
                                     (int64_t)((iVar8 >> 3) * -0x10 + 0x8000) << 0x20);
        lVar13 = func_0012E890();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 3;
        }
        iVar8 = (iVar23 >> 2) + 0x3f;
        if (iVar8 < 0) {
          iVar8 = (iVar23 >> 2) + 0x7e;
        }
        uVar14 = func_00136580(uVar14,CONCAT44(iVar5 >> 0x1f,iVar5 >> 5) | (int64_t)(iVar8 >> 6) << 0x10);
        lVar13 = func_0012E890();
        iVar5 = (int)lVar13;
        if (lVar13 < 0) {
          iVar5 = iVar5 + 1;
        }
        iVar23 = (iVar5 >> 1) + 0x3f;
        if (iVar23 < 0) {
          iVar23 = (iVar5 >> 1) + 0x7e;
        }
        lVar13 = func_0012E890();
        iVar5 = (int)lVar13;
        if (lVar13 < 0) {
          iVar5 = iVar5 + 1;
        }
        lVar13 = func_0012E880();
        iVar8 = (int)lVar13;
        if (lVar13 < 0) {
          iVar8 = iVar8 + 1;
        }
        uVar14 = func_00135F20(uVar14,(int64_t)iVar12 | (int64_t)(iVar23 >> 6) << 0xe | 0x6a8000000,0x61,
                              (int64_t)((iVar5 >> 1) + -1) << 0xe | 10U | (int64_t)((iVar8 >> 1) + -1) << 0x22
                              ,0);
        piVar6 = (int *)func_001365E0(uVar14,0x30000);
        lVar13 = func_0012E890();
        iVar5 = (int)lVar13;
        if (lVar13 < 0) {
          iVar5 = iVar5 + 3;
        }
        iVar5 = iVar5 >> 2;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 0xf;
        }
        lVar13 = func_0012E880();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 3;
        }
        iVar23 = iVar23 >> 2;
        if (iVar23 < 0) {
          iVar23 = iVar23 + 7;
        }
        piVar22 = piVar6 + 4;
        sVar21 = 0;
        *piVar6 = (iVar5 >> 4) * (iVar23 >> 3) + 0x8000;
        piVar6[1] = 0x64000000;
        piVar6[2] = 0x53d310;
        piVar6[3] = 0;
        lVar13 = func_0012E880();
        iVar5 = (int)lVar13;
        if (lVar13 < 0) {
          iVar5 = iVar5 + 7;
        }
        iVar23 = -(iVar5 >> 3);
        lVar13 = func_0012E880();
        iVar8 = (int)lVar13;
        if (lVar13 < 0) {
          iVar8 = iVar8 + 7;
        }
        if (iVar23 < iVar8 >> 3) {
          sVar20 = 0;
          iVar5 = (iVar5 >> 3) * -0x10 + 0x8000;
          do {
            sVar24 = 0;
            lVar13 = func_0012E890();
            iVar8 = (int)lVar13;
            if (lVar13 < 0) {
              iVar8 = iVar8 + 7;
            }
            iVar18 = -(iVar8 >> 3);
            lVar13 = func_0012E890();
            iVar9 = (int)lVar13;
            if (lVar13 < 0) {
              iVar9 = iVar9 + 7;
            }
            if (iVar18 < iVar9 >> 3) {
              iVar8 = (iVar8 >> 3) * -0x10;
              sVar25 = 0;
              iStack_30 = iVar8 + 0x8000;
              do {
                piVar22[0] = 0x116;
                piVar22[1] = 0;
                sVar24 = sVar24 + 0x20;
                *(uint8_t *)(piVar22 + 2) = 0x80;
                reinterpret_cast<uint8_t*>(piVar22)[9] = 0x80;
                iVar18 = iVar18 + 0x10;
                reinterpret_cast<uint8_t*>(piVar22)[10] = 0x80;
                reinterpret_cast<uint8_t*>(piVar22)[0xb] = 0x80;
                sVar3 = (short)iVar8;
                piVar22[3] = 0x3f800000;
                *(short *)(piVar22 + 4) = sVar25;
                iVar8 = iVar8 + 0x100;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = sVar20;
                sVar25 = sVar25 + 0x200;
                *(short *)(piVar22 + 8) = sVar24 * 0x10;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x22) = (sVar21 + 0x10) * 0x10;
                *(short *)(piVar22 + 6) = (short)iStack_30;
                iStack_30 = iStack_30 + 0x100;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar5;
                piVar22[7] = 0;
                *(short *)(piVar22 + 10) = sVar3 + -0x7f00;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x2a) = ((short)iVar23 + 8) * 0x10 + -0x8000;
                piVar22[0xb] = 0;
                piVar22 = piVar22 + 0xc;
                lVar13 = func_0012E890();
                iVar9 = (int)lVar13;
                if (lVar13 < 0) {
                  iVar9 = iVar9 + 7;
                }
              } while (iVar18 < iVar9 >> 3);
            }
            sVar20 = sVar20 + 0x100;
            sVar21 = sVar21 + 0x10;
            iVar5 = iVar5 + 0x80;
            iVar23 = iVar23 + 8;
            lVar13 = func_0012E880();
            iVar8 = (int)lVar13;
            if (lVar13 < 0) {
              iVar8 = iVar8 + 7;
            }
          } while (iVar23 < iVar8 >> 3);
        }
        uVar14 = func_00136640(piVar22);
        lVar13 = func_0012E890();
        iVar5 = (int)lVar13;
        if (lVar13 < 0) {
          iVar5 = iVar5 + 1;
        }
        lVar13 = func_0012E880();
        iVar23 = (int)lVar13;
        if (lVar13 < 0) {
          iVar23 = iVar23 + 1;
        }
        uVar14 = func_001366A0(uVar14,(int64_t)((iVar5 >> 2) * -0x10 + 0x8000) |
                                     (int64_t)((iVar23 >> 2) * -0x10 + 0x8000) << 0x20);
        lVar13 = func_0012E890();
        iVar5 = (int)lVar13;
        if (lVar13 < 0) {
          iVar5 = iVar5 + 1;
        }
        iVar23 = (iVar5 >> 1) + 0x3f;
        if (iVar23 < 0) {
          iVar23 = (iVar5 >> 1) + 0x7e;
        }
        uVar14 = func_00136580(uVar14,CONCAT44(iVar4,iVar7) | (int64_t)(iVar23 >> 6) << 0x10);
        lVar13 = func_0012E890();
        iVar4 = (int)lVar13;
        if (lVar13 < 0) {
          iVar4 = iVar4 + 3;
        }
        iVar5 = (iVar4 >> 2) + 0x3f;
        if (iVar5 < 0) {
          iVar5 = (iVar4 >> 2) + 0x7e;
        }
        lVar13 = func_0012E890();
        iVar4 = (int)lVar13;
        if (lVar13 < 0) {
          iVar4 = iVar4 + 3;
        }
        lVar13 = func_0012E880();
        iVar7 = (int)lVar13;
        if (lVar13 < 0) {
          iVar7 = iVar7 + 3;
        }
        uVar14 = func_00135F20(uVar14,(int64_t)(iVar12 + 0x500) | (int64_t)(iVar5 >> 6) << 0xe | 0x668000000,
                              0x61,(int64_t)((iVar4 >> 2) + -1) << 0xe | 10U |
                                   (int64_t)((iVar7 >> 2) + -1) << 0x22,0);
        uVar14 = func_00136610(uVar14,0x44);
        piVar6 = (int *)func_001365E0(uVar14,0x30000);
        lVar13 = func_0012E890();
        iVar4 = (int)lVar13;
        if (lVar13 < 0) {
          iVar4 = iVar4 + 1;
        }
        iVar4 = iVar4 >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 0x1f;
        }
        lVar13 = func_0012E880();
        iVar5 = (int)lVar13;
        if (lVar13 < 0) {
          iVar5 = iVar5 + 1;
        }
        iVar5 = iVar5 >> 1;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 0xf;
        }
        piVar22 = piVar6 + 4;
        sVar21 = 0;
        *piVar6 = (iVar4 >> 5) * (iVar5 >> 4) + 0x8000;
        piVar6[1] = 0x64000000;
        piVar6[2] = 0x53d310;
        piVar6[3] = 0;
        lVar13 = func_0012E880();
        iVar4 = (int)lVar13;
        if (lVar13 < 0) {
          iVar4 = iVar4 + 3;
        }
        iVar5 = -(iVar4 >> 2);
        lVar13 = func_0012E880();
        iVar7 = (int)lVar13;
        if (lVar13 < 0) {
          iVar7 = iVar7 + 3;
        }
        if (iVar5 < iVar7 >> 2) {
          sVar20 = 8;
          iVar4 = (iVar4 >> 2) * -0x10 + 0x8000;
          do {
            lVar13 = func_0012E890();
            iVar7 = (int)lVar13;
            if (lVar13 < 0) {
              iVar7 = iVar7 + 3;
            }
            iVar23 = -(iVar7 >> 2);
            lVar13 = func_0012E890();
            iVar8 = (int)lVar13;
            if (lVar13 < 0) {
              iVar8 = iVar8 + 3;
            }
            if (iVar23 < iVar8 >> 2) {
              iVar7 = (iVar7 >> 2) * -0x10;
              sVar24 = 8;
              sVar25 = 0;
              iStack_20 = iVar7 + 0x8000;
              do {
                piVar22[0] = 0x116;
                piVar22[1] = 0;
                sVar16 = sVar25 + 0x108;
                *(uint8_t *)(piVar22 + 2) = 0x80;
                sVar25 = sVar25 + 0x100;
                reinterpret_cast<uint8_t*>(piVar22)[9] = 0x80;
                iVar23 = iVar23 + 0x20;
                reinterpret_cast<uint8_t*>(piVar22)[10] = 0x80;
                sVar3 = (short)iVar7;
                iVar7 = iVar7 + 0x200;
                reinterpret_cast<char*>(piVar22)[0xb] = global_0034020C;
                piVar22[3] = 0x3f800000;
                *(short *)(piVar22 + 4) = sVar24;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = sVar20;
                sVar24 = sVar24 + 0x100;
                *(short *)(piVar22 + 8) = sVar16;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x22) = (sVar21 + 8) * 0x10 + 8;
                *(short *)(piVar22 + 6) = (short)iStack_20;
                iStack_20 = iStack_20 + 0x200;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar4;
                piVar22[7] = 0;
                *(short *)(piVar22 + 10) = sVar3 + -0x7e00;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x2a) = ((short)iVar5 + 0x10) * 0x10 + -0x8000;
                piVar22[0xb] = 0;
                piVar22 = piVar22 + 0xc;
                lVar13 = func_0012E890();
                iVar8 = (int)lVar13;
                if (lVar13 < 0) {
                  iVar8 = iVar8 + 3;
                }
              } while (iVar23 < iVar8 >> 2);
            }
            sVar20 = sVar20 + 0x80;
            sVar21 = sVar21 + 8;
            iVar4 = iVar4 + 0x100;
            iVar5 = iVar5 + 0x10;
            lVar13 = func_0012E880();
            iVar7 = (int)lVar13;
            if (lVar13 < 0) {
              iVar7 = iVar7 + 3;
            }
          } while (iVar5 < iVar7 >> 2);
        }
        iVar4 = func_0012E890();
        iVar5 = func_0012E880();
        uVar14 = func_001366A0(piVar22,(int64_t)((iVar4 >> 1) * -0x10 + 0x8000) |
                                      (int64_t)((iVar5 >> 1) * -0x10 + 0x8000) << 0x20);
        uVar14 = func_00136640(uVar14);
        iVar5 = func_0012E890();
        iVar4 = iVar5 + 0x3f;
        if (iVar4 < 0) {
          iVar4 = iVar5 + 0x7e;
        }
        iVar5 = func_0012E8E0();
        uVar14 = func_00136580(uVar14,(int64_t)iVar5 | (int64_t)(iVar4 >> 6) << 0x10);
        lVar13 = func_0012E890();
        iVar4 = (int)lVar13;
        if (lVar13 < 0) {
          iVar4 = iVar4 + 1;
        }
        iVar5 = (iVar4 >> 1) + 0x3f;
        if (iVar5 < 0) {
          iVar5 = (iVar4 >> 1) + 0x7e;
        }
        lVar13 = func_0012E890();
        iVar4 = (int)lVar13;
        if (lVar13 < 0) {
          iVar4 = iVar4 + 1;
        }
        lVar13 = func_0012E880();
        iVar7 = (int)lVar13;
        if (lVar13 < 0) {
          iVar7 = iVar7 + 1;
        }
        uVar14 = func_00135F20(uVar14,(int64_t)iVar12 | (int64_t)(iVar5 >> 6) << 0xe | 0x624000000,
                              0x3ff00000061,
                              (int64_t)((iVar4 >> 1) + -1) << 0xe | 10U | (int64_t)((iVar7 >> 1) + -1) << 0x22
                              ,0);
        uVar14 = func_001365E0(uVar14,0x50000);
        piVar6 = (int *)func_00136610(uVar14,0x44);
        lVar13 = func_0012E890();
        iVar4 = (int)lVar13;
        if (lVar13 < 0) {
          iVar4 = iVar4 + 0x1f;
        }
        lVar13 = func_0012E880();
        iVar12 = (int)lVar13;
        if (lVar13 < 0) {
          iVar12 = iVar12 + 0xf;
        }
        piVar22 = piVar6 + 4;
        sVar21 = 0;
        *piVar6 = (iVar4 >> 5) * (iVar12 >> 4) + 0x8000;
        piVar6[1] = 0x64000000;
        piVar6[2] = 0x53d310;
        piVar6[3] = 0;
        lVar13 = func_0012E880();
        iVar4 = (int)lVar13;
        if (lVar13 < 0) {
          iVar4 = iVar4 + 1;
        }
        iVar12 = -(iVar4 >> 1);
        lVar13 = func_0012E880();
        iVar5 = (int)lVar13;
        if (lVar13 < 0) {
          iVar5 = iVar5 + 1;
        }
        if (iVar12 < iVar5 >> 1) {
          sVar20 = 8;
          iVar4 = (iVar4 >> 1) * -0x10 + 0x8000;
          do {
            lVar13 = func_0012E890();
            iVar5 = (int)lVar13;
            if (lVar13 < 0) {
              iVar5 = iVar5 + 1;
            }
            iVar7 = -(iVar5 >> 1);
            lVar13 = func_0012E890();
            iVar23 = (int)lVar13;
            if (lVar13 < 0) {
              iVar23 = iVar23 + 1;
            }
            if (iVar7 < iVar23 >> 1) {
              iVar5 = (iVar5 >> 1) * -0x10;
              sVar24 = 8;
              sVar25 = 0;
              iStack_10 = iVar5 + 0x8000;
              do {
                piVar22[0] = 0x156;
                piVar22[1] = 0;
                sVar16 = sVar25 + 0x108;
                *(uint8_t *)(piVar22 + 2) = 0x80;
                reinterpret_cast<uint8_t*>(piVar22)[9] = 0x80;
                sVar25 = sVar25 + 0x100;
                reinterpret_cast<uint8_t*>(piVar22)[10] = 0x80;
                iVar7 = iVar7 + 0x20;
                reinterpret_cast<uint8_t*>(piVar22)[0xb] = 0x80;
                sVar3 = (short)iVar5;
                piVar22[3] = 0x3f800000;
                *(short *)(piVar22 + 4) = sVar24;
                sVar24 = sVar24 + 0x100;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x12) = sVar20;
                iVar5 = iVar5 + 0x200;
                *(short *)(piVar22 + 8) = sVar16;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x22) = (sVar21 + 8) * 0x10 + 8;
                *(short *)(piVar22 + 6) = (short)iStack_10;
                iStack_10 = iStack_10 + 0x200;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x1a) = (short)iVar4;
                piVar22[7] = 0x1000000;
                *(short *)(piVar22 + 10) = sVar3 + -0x7e00;
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(piVar22) + 0x2a) = ((short)iVar12 + 0x10) * 0x10 + -0x8000;
                piVar22[0xb] = 0x1000000;
                piVar22 = piVar22 + 0xc;
                lVar13 = func_0012E890();
                iVar23 = (int)lVar13;
                if (lVar13 < 0) {
                  iVar23 = iVar23 + 1;
                }
              } while (iVar7 < iVar23 >> 1);
            }
            sVar20 = sVar20 + 0x80;
            sVar21 = sVar21 + 8;
            iVar4 = iVar4 + 0x100;
            iVar12 = iVar12 + 0x10;
            lVar13 = func_0012E880();
            iVar5 = (int)lVar13;
            if (lVar13 < 0) {
              iVar5 = iVar5 + 1;
            }
          } while (iVar12 < iVar5 >> 1);
        }
        uVar14 = func_00136640(piVar22);
      }
      uVar14 = func_00136610(uVar14,0x44);
      uVar14 = func_001365E0(uVar14,0x517fd);
      uVar17 = func_0012E8C0();
      uVar14 = func_001365B0(uVar14,uVar17 | 0x30000000);
      iVar12 = func_0012E890();
      iVar4 = iVar12 + 0x3f;
      if (iVar4 < 0) {
        iVar4 = iVar12 + 0x7e;
      }
      iVar12 = func_0012E8E0();
      uVar14 = func_00136580(uVar14,(int64_t)iVar12 | (int64_t)(iVar4 >> 6) << 0x10);
      func_00135D90(uVar14);
      func_0012EE30();
      
}
