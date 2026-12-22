#include "ee_integer_types.hpp"

extern uint8_t DAT_0031f010;
extern uint32_t DAT_0031f014;
extern uint8_t* PTR_DAT_0031f018;
extern uint8_t* PTR_DAT_0031f01c;
extern uint8_t* PTR_PTR_0031f020;
extern uint8_t* PTR_PTR_0031f024;
extern void FUN_0011b3c8(uint64_t, uint32_t);
extern void FUN_0011c170(uint64_t);
extern void FUN_0011c1f0(uint64_t);

extern "C"
{

/* WARNING: Removing unreachable block (ram,0x0011b944) */
/* WARNING: Removing unreachable block (ram,0x0011b9c0) */

uint32_t * FUN_0011b620(uint64_t param_1,int32_t param_2)

{
  int32_t iVar1;
  int32_t iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  uint32_t uVar6;
  uint32_t *puVar7;
  uint8_t *puVar8;
  uint32_t uVar9;
  uint64_t uVar10;
  uint8_t *puVar11;
  uint64_t uVar12;
  uint32_t uVar13;
  uint8_t *puVar14;
  uint32_t *puVar15;
  uint32_t uVar16;
  
  if (param_2 + 0x13U < 0x1f) {
    uVar16 = 0x10;
  }
  else {
    uVar16 = param_2 + 0x13U & 0xfffffff0;
  }
  FUN_0011c170(param_1);
  puVar8 = PTR_PTR_0031f020;
  uVar3 = uVar16 >> 9;
  if (uVar16 < 0x1f8) {
    puVar15 = *(uint32_t **)(reinterpret_cast<uintptr_t>(&PTR_DAT_0031f01c) + uVar16);
    if (puVar15 != (uint32_t *)(&DAT_0031f010 + uVar16)) {
      uVar16 = puVar15[1];
      iVar2 = puVar15[3];
      iVar1 = puVar15[2];
      uVar3 = *(uint32_t *)(reinterpret_cast<uintptr_t>(puVar15) + (uVar16 & 0xfffffffc) + 4);
      *(int32_t *)(iVar1 + 0xc) = iVar2;
      *(int32_t *)(iVar2 + 8) = iVar1;
      *(uint32_t *)(reinterpret_cast<uintptr_t>(puVar15) + (uVar16 & 0xfffffffc) + 4) = uVar3 | 1;
      goto LAB_0011bd1c;
    }
    uVar13 = (uVar16 >> 3) + 2;
  }
  else {
    uVar13 = uVar16 >> 3;
    if (uVar3 != 0) {
      if (uVar3 < 5) {
        uVar13 = (uVar16 >> 6) + 0x38;
      }
      else {
        uVar13 = uVar3 + 0x5b;
        if (0x14 < uVar3) {
          if (uVar3 < 0x55) {
            uVar13 = (uVar16 >> 0xc) + 0x6e;
          }
          else if (uVar3 < 0x155) {
            uVar13 = (uVar16 >> 0xf) + 0x77;
          }
          else if (uVar3 < 0x555) {
            uVar13 = (uVar16 >> 0x12) + 0x7c;
          }
          else {
            uVar13 = 0x7e;
          }
        }
      }
    }
    for (puVar15 = (uint32_t *)(&PTR_DAT_0031f01c)[uVar13 * 2];
        puVar15 != (uint32_t *)(&DAT_0031f010 + uVar13 * 8); puVar15 = (uint32_t *)puVar15[3]) {
      uVar3 = puVar15[1] & 0xfffffffc;
      uVar12 = -(uint64_t)(uVar16 - uVar3);
      if (uVar16 <= uVar3) {
        uVar12 = (uint64_t)(uVar3 - uVar16);
      }
      if (0xf < (int64_t)uVar12) goto LAB_0011b7a4;
      if (-1 < (int64_t)uVar12) {
        iVar2 = puVar15[3];
        iVar1 = puVar15[2];
        *(uint32_t *)(reinterpret_cast<uintptr_t>(puVar15) + uVar3 + 4) = *(uint32_t *)(reinterpret_cast<uintptr_t>(puVar15) + uVar3 + 4) | 1;
        *(int32_t *)(iVar1 + 0xc) = iVar2;
        *(int32_t *)(iVar2 + 8) = iVar1;
        goto LAB_0011bd1c;
      }
    }
    uVar13 = uVar13 + 1;
  }
LAB_0011b7a4:
  if ((uint8_t **)PTR_PTR_0031f020 != &PTR_DAT_0031f018) {
    uVar3 = *(uint32_t *)(PTR_PTR_0031f020 + 4);
    uVar9 = uVar3 & 0xfffffffc;
    if (uVar9 < uVar16) {
      uVar12 = -(uint64_t)(uVar16 - uVar9);
    }
    else {
      uVar12 = (uint64_t)(uVar9 - uVar16);
    }
    puVar15 = (uint32_t *)puVar8;
    if (0xf < (int64_t)uVar12) {
      puVar8 = PTR_PTR_0031f020 + uVar16;
      uVar3 = (uint32_t)uVar12;
      *(uint32_t *)(PTR_PTR_0031f020 + 4) = uVar16 | 1;
      PTR_PTR_0031f020 = puVar8;
      PTR_PTR_0031f024 = puVar8;
      *(uint32_t *)(puVar8 + 4) = uVar3 | 1;
      *(uint8_t ***)(puVar8 + 8) = &PTR_DAT_0031f018;
      *(uint32_t *)(puVar8 + uVar3) = uVar3;
      *(uint8_t ***)(puVar8 + 0xc) = &PTR_DAT_0031f018;
      goto LAB_0011bd1c;
    }
    PTR_PTR_0031f024 = (uint8_t *)&PTR_DAT_0031f018;
    PTR_PTR_0031f020 = (uint8_t *)&PTR_DAT_0031f018;
    if (-1 < (int64_t)uVar12) {
      *(uint32_t *)(puVar8 + uVar9 + 4) = *(uint32_t *)(puVar8 + uVar9 + 4) | 1;
      goto LAB_0011bd1c;
    }
    uVar4 = uVar3 >> 9;
    if (uVar9 < 0x200) {
      puVar14 = &DAT_0031f010 + (uVar3 & 0xfffffff8);
      puVar11 = *(uint8_t **)(reinterpret_cast<uintptr_t>(&PTR_DAT_0031f018) + (uVar3 & 0xfffffff8));
      DAT_0031f014 = DAT_0031f014 | (uint32_t)(1L << (int64_t)(int32_t)(uVar3 >> 5));
      *(uint8_t **)(puVar8 + 0xc) = puVar14;
      *(uint8_t **)(puVar8 + 8) = puVar11;
    }
    else {
      uVar6 = uVar3 >> 3;
      if (uVar4 != 0) {
        if (uVar4 < 5) {
          uVar6 = (uVar3 >> 6) + 0x38;
        }
        else {
          uVar6 = uVar4 + 0x5b;
          if (0x14 < uVar4) {
            if (uVar4 < 0x55) {
              uVar6 = (uVar3 >> 0xc) + 0x6e;
            }
            else if (uVar4 < 0x155) {
              uVar6 = (uVar3 >> 0xf) + 0x77;
            }
            else if (uVar4 < 0x555) {
              uVar6 = (uVar3 >> 0x12) + 0x7c;
            }
            else {
              uVar6 = 0x7e;
            }
          }
        }
      }
      puVar14 = &DAT_0031f010 + uVar6 * 8;
      puVar11 = (&PTR_DAT_0031f018)[uVar6 * 2];
      if (puVar11 == puVar14) {
        DAT_0031f014 = DAT_0031f014 | (uint32_t)(1L << (int64_t)((int32_t)uVar6 >> 2));
      }
      else {
        uVar3 = *(uint32_t *)(puVar11 + 4);
        while (uVar9 < (uVar3 & 0xfffffffc)) {
          puVar11 = *(uint8_t **)(puVar11 + 8);
          if (puVar11 == puVar14) {
            puVar14 = *(uint8_t **)(puVar11 + 0xc);
            goto LAB_0011b9a0;
          }
          uVar3 = *(uint32_t *)(puVar11 + 4);
        }
        puVar14 = *(uint8_t **)(puVar11 + 0xc);
      }
LAB_0011b9a0:
      *(uint8_t **)(puVar8 + 0xc) = puVar14;
      *(uint8_t **)(puVar8 + 8) = puVar11;
    }
    *(uint8_t **)(puVar14 + 8) = puVar8;
    *(uint8_t **)(puVar11 + 0xc) = puVar8;
  }
  uVar10 = (uint64_t)DAT_0031f014;
  uVar12 = 1L << (int64_t)((int32_t)uVar13 >> 2);
  if (uVar12 <= uVar10) {
    if ((uVar12 & uVar10) == 0) {
      uVar13 = uVar13 & 0xfffffffc;
      do {
        uVar12 = uVar12 << 1;
        uVar13 = uVar13 + 4;
      } while ((uVar12 & uVar10) == 0);
    }
    iVar2 = uVar13 << 3;
    do {
      puVar15 = *(uint32_t **)(reinterpret_cast<uintptr_t>(&PTR_DAT_0031f01c) + iVar2);
      puVar7 = (uint32_t *)(&DAT_0031f010 + iVar2);
      uVar3 = uVar13;
      while( true ) {
        if (puVar15 != puVar7) {
          uVar9 = puVar15[1];
          while( true ) {
            uVar9 = uVar9 & 0xfffffffc;
            uVar10 = -(uint64_t)(uVar16 - uVar9);
            if (uVar16 <= uVar9) {
              uVar10 = (uint64_t)(uVar9 - uVar16);
            }
            if (0xf < (int64_t)uVar10) {
              iVar2 = puVar15[3];
              puVar8 = (uint8_t *)(reinterpret_cast<uintptr_t>(puVar15) + uVar16);
              uVar3 = (uint32_t)uVar10;
              iVar1 = puVar15[2];
              *(int32_t *)(iVar1 + 0xc) = iVar2;
              *(int32_t *)(iVar2 + 8) = iVar1;
              puVar15[1] = uVar16 | 1;
              PTR_PTR_0031f020 = puVar8;
              PTR_PTR_0031f024 = puVar8;
              *(uint32_t *)(puVar8 + 4) = uVar3 | 1;
              *(uint8_t ***)(puVar8 + 8) = &PTR_DAT_0031f018;
              *(uint32_t *)(puVar8 + uVar3) = uVar3;
              *(uint8_t ***)(puVar8 + 0xc) = &PTR_DAT_0031f018;
              goto LAB_0011bd1c;
            }
            if (-1 < (int64_t)uVar10) {
              iVar2 = puVar15[3];
              iVar1 = puVar15[2];
              *(uint32_t *)(reinterpret_cast<uintptr_t>(puVar15) + uVar9 + 4) = *(uint32_t *)(reinterpret_cast<uintptr_t>(puVar15) + uVar9 + 4) | 1;
              *(int32_t *)(iVar1 + 0xc) = iVar2;
              *(int32_t *)(iVar2 + 8) = iVar1;
              goto LAB_0011bd1c;
            }
            puVar15 = (uint32_t *)puVar15[3];
            if (puVar15 == puVar7) break;
            uVar9 = puVar15[1];
          }
        }
        puVar15 = puVar7 + 2;
        if ((int32_t)uVar3 < 0x3f) {
          uVar3 = uVar3 + 1;
          puVar15 = puVar7 + 4;
        }
        puVar7 = puVar15;
        uVar3 = uVar3 + 1;
        if ((uVar3 & 3) == 0) break;
        puVar15 = (uint32_t *)puVar7[3];
      }
      puVar15 = (uint32_t *)(&DAT_0031f010 + iVar2);
      do {
        uVar9 = uVar13 & 3;
        uVar13 = uVar13 - 1;
        if (uVar9 == 0) {
          DAT_0031f014 = DAT_0031f014 & ~(uint32_t)uVar12;
          break;
        }
        puVar5 = puVar15 + -2;
        puVar7 = (uint32_t *)*puVar15;
        puVar15 = puVar5;
      } while (puVar7 == puVar5);
      uVar12 = uVar12 << 1;
      if ((DAT_0031f014 < uVar12) || (uVar12 == 0)) break;
      iVar2 = uVar3 * 8;
      uVar13 = uVar3;
      if ((uVar12 & DAT_0031f014) == 0) {
        do {
          uVar12 = uVar12 << 1;
          uVar13 = uVar13 + 4;
        } while ((uVar12 & DAT_0031f014) == 0);
        iVar2 = uVar13 * 8;
      }
    } while( true );
  }
  uVar3 = *(uint32_t *)(PTR_DAT_0031f018 + 4) & 0xfffffffc;
  if (uVar3 < uVar16) {
    uVar12 = -(uint64_t)(uVar16 - uVar3);
  }
  else {
    uVar12 = (uint64_t)(uVar3 - uVar16);
  }
  if (((*(uint32_t *)(PTR_DAT_0031f018 + 4) & 0xfffffffc) < uVar16) || ((int64_t)uVar12 < 0x10)) {
    FUN_0011b3c8(param_1,uVar16);
    uVar3 = *(uint32_t *)(PTR_DAT_0031f018 + 4) & 0xfffffffc;
    if (uVar3 < uVar16) {
      uVar12 = -(uint64_t)(uVar16 - uVar3);
    }
    else {
      uVar12 = (uint64_t)(uVar3 - uVar16);
    }
    if (((*(uint32_t *)(PTR_DAT_0031f018 + 4) & 0xfffffffc) < uVar16) || ((int64_t)uVar12 < 0x10)) {
      FUN_0011c1f0(param_1);
      return (uint32_t *)0x0;
    }
  }
  puVar15 = (uint32_t *)PTR_DAT_0031f018;
  puVar8 = PTR_DAT_0031f018 + uVar16;
  *(uint32_t *)(PTR_DAT_0031f018 + 4) = uVar16 | 1;
  PTR_DAT_0031f018 = puVar8;
  *(uint32_t *)(puVar8 + 4) = (uint32_t)uVar12 | 1;
LAB_0011bd1c:
  FUN_0011c1f0(param_1);
  return puVar15 + 2;
}
}
