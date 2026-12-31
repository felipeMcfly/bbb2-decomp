#include "ee_vu0_types.hpp"

extern "C" {
extern volatile uint32_t global_003409C0;

extern int16_t func_00122468(float, float);
extern float func_00123128(const float*, const float*);
extern uint64_t func_00124C48(uint32_t, uint32_t, uint32_t, const void*);
extern void func_00125B50();
extern uint64_t func_00137D70(uint64_t);
extern uint64_t func_00247FF0();
extern uint64_t func_002482F0(uint64_t);
extern uint64_t func_00248320(uint64_t);
extern int16_t func_002A3E70(uint64_t, int32_t, int32_t, const sceVu0FVECTOR*, int16_t, int16_t, int16_t, int16_t*);
extern int8_t func_002A4270(int32_t, int16_t, int16_t, int16_t, int16_t, int16_t*, int16_t*);
extern int16_t func_002A4350(uint64_t, int32_t, int32_t, const sceVu0FVECTOR*, const sceVu0FVECTOR*, int16_t, int16_t, int16_t*);
extern int16_t func_002A4770(uint64_t, int32_t, const sceVu0FVECTOR*, int32_t, int16_t, int16_t, uint8_t);
extern uint16_t func_002A4E10(uint64_t, const sceVu0FVECTOR*);
extern uint16_t func_002A4EE0(uint64_t, const sceVu0FVECTOR*);
extern int16_t func_002A5060(const void*, const void*);
extern int16_t func_002A5160(uint64_t, const sceVu0FVECTOR*);
}


/* WARNING: Removing unreachable block (ram,0x002a35f8) */

extern "C" int func_002A3350(float param_1, float param_2, float param_3, const sceVu0FVECTOR* param_4, int32_t param_5, const sceVu0FVECTOR* param_6, uint8_t param_7)

{
  uint16_t *puVar1;
  uint16_t *puVar2;
  uint16_t *puVar3;
  uint16_t *puVar4;
  uint16_t *puVar5;
  uint16_t *puVar6;
  uint16_t *puVar7;
  uint16_t uVar8;
  uint16_t uVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  short sVar13;
  uint16_t uVar14;
  uint16_t uVar15;
  uint16_t uVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  int iVar20;
  uint32_t *puVar21;
  uint64_t uVar22;
  int64_t lVar23;
  int iVar24;
  int *piVar25;
  float *pfVar26;
  float *pfVar27;
  int64_t lVar28;
  uint16_t *puVar29;
  int iVar30;
  short sVar31;
  int iVar32;
  float fVar33;
  float fVar34;
  short sStack_70;
  float afStack_40 [2];
  float fStack_38;
  float afStack_30 [4];
  float afStack_20 [5];
  float fStack_c;
  short sStack_8;
  short sStack_6;
  short sStack_4;
  uint8_t uStack_1;
  
  pfVar27 = (float *)param_6;
  afStack_30[2] = pfVar27[2];
  afStack_30[0] = *pfVar27;
  pfVar26 = (float *)param_4;
  afStack_20[2] = pfVar26[2];
  afStack_20[0] = *pfVar26;
  afStack_20[1] = 0.0f;
  afStack_30[1] = 0.0f;
  fVar33 = func_00123128(afStack_20,afStack_30);
  iVar32 = 1;
  if (((fVar33 < param_1) && (param_2 <= pfVar26[1] - pfVar27[1])) &&
     (pfVar26[1] - pfVar27[1] <= param_3)) {
    iVar32 = 0;
  }
  if (iVar32 != 0) {
    uVar22 = func_00247FF0();
    uVar22 = func_002482F0(uVar22);
    lVar23 = func_00137D70(uVar22);
    if (lVar23 != 0) {
      iVar30 = (int)lVar23 + 4;
      uVar22 = func_00247FF0();
      uVar22 = func_00248320(uVar22);
      iVar20 = func_00137D70(uVar22);
      iVar20 = iVar20 + 4;
      uVar22 = func_00247FF0();
      uVar22 = func_00248320(uVar22);
      uVar22 = func_00137D70(uVar22);
      sVar13 = func_002A5160(uVar22,param_4);
      if (sVar13 == -1) {
        uVar22 = func_00247FF0();
        uVar22 = func_00248320(uVar22);
        uVar22 = func_00137D70(uVar22);
        sVar13 = func_002A5060(reinterpret_cast<const void*>(static_cast<uintptr_t>(uVar22)), param_4);
      }
      uVar22 = func_00247FF0();
      uVar22 = func_002482F0(uVar22);
      uVar22 = func_00137D70(uVar22);
      uVar14 = func_002A4EE0(uVar22,param_4);
      if ((short)uVar14 < 1) {
        if (sVar13 == -1) {
          uVar22 = func_00247FF0();
          uVar22 = func_002482F0(uVar22);
          uVar22 = func_00137D70(uVar22);
          uVar14 = func_002A4E10(uVar22,param_4);
        }
        else {
          uVar14 = (uint16_t)*(uint8_t *)(sVar13 * 0x20 + iVar20 + 0x1e);
        }
      }
      uVar22 = func_00247FF0();
      uVar22 = func_002482F0(uVar22);
      uVar22 = func_00137D70(uVar22);
      uVar15 = func_002A4EE0(uVar22,param_6);
      if ((short)uVar15 < 1) {
        uVar22 = func_00247FF0();
        uVar22 = func_00248320(uVar22);
        uVar22 = func_00137D70(uVar22);
        sStack_8 = func_002A5160(uVar22,param_6);
        if (sStack_8 == -1) {
          uVar22 = func_00247FF0();
          uVar22 = func_00248320(uVar22);
          uVar22 = func_00137D70(uVar22);
          sStack_8 = func_002A5060(reinterpret_cast<const void*>(static_cast<uintptr_t>(uVar22)), param_6);
        }
        if (sStack_8 == -1) {
          uVar22 = func_00247FF0();
          uVar22 = func_002482F0(uVar22);
          uVar22 = func_00137D70(uVar22);
          uVar15 = func_002A4E10(uVar22,param_6);
        }
        else {
          uVar15 = (uint16_t)*(uint8_t *)(sStack_8 * 0x20 + iVar20 + 0x1e);
        }
      }
      bVar10 = false;
      if (((short)uVar14 < 1) || ((short)uVar15 < 1)) {
        bVar10 = true;
      }
      if ((uVar14 != uVar15) && (!bVar10)) {
        sVar19 = uVar14 - 1;
        uVar16 = 0;
        lVar28 = 0;
        iVar24 = (sVar19 * 10 + (int)sVar19) * 4;
        piVar25 = (int *)(iVar30 + iVar24);
        uVar8 = *(uint16_t *)(piVar25 + 1);
        puVar29 = (uint16_t *)((int)lVar23 + *piVar25);
        if (uVar8 != 0) {
          if (8 < (short)uVar8) {
            bVar10 = false;
            if ((-1 < (short)uVar8) && ((short)uVar8 < 0x7fff)) {
              bVar10 = true;
            }
            if (bVar10) {
              do {
                uVar9 = *puVar29;
                puVar1 = puVar29 + 2;
                puVar2 = puVar29 + 10;
                puVar3 = puVar29 + 4;
                lVar28 = (int64_t)(short)((short)lVar28 + 8);
                puVar4 = puVar29 + 6;
                puVar5 = puVar29 + 8;
                puVar6 = puVar29 + 0xc;
                puVar7 = puVar29 + 0xe;
                puVar29 = puVar29 + 0x10;
                uVar16 = uVar16 | *(uint16_t *)(iVar20 + (uint32_t)uVar9 * 0x20 + 0x1c) |
                         *(uint16_t *)(iVar20 + (uint32_t)*puVar1 * 0x20 + 0x1c) |
                         *(uint16_t *)(iVar20 + (uint32_t)*puVar3 * 0x20 + 0x1c) |
                         *(uint16_t *)(iVar20 + (uint32_t)*puVar4 * 0x20 + 0x1c) |
                         *(uint16_t *)(iVar20 + (uint32_t)*puVar5 * 0x20 + 0x1c) |
                         *(uint16_t *)(iVar20 + (uint32_t)*puVar2 * 0x20 + 0x1c) |
                         *(uint16_t *)(iVar20 + (uint32_t)*puVar6 * 0x20 + 0x1c) |
                         *(uint16_t *)(iVar20 + (uint32_t)*puVar7 * 0x20 + 0x1c);
              } while (lVar28 < (int)(uVar8 - 8));
            }
          }
          if ((int64_t)(short)lVar28 < (int64_t)(uint64_t)*(uint16_t *)(piVar25 + 1)) {
            do {
              uVar8 = *puVar29;
              lVar28 = (int64_t)(short)((short)lVar28 + 1);
              puVar29 = puVar29 + 2;
              uVar16 = uVar16 | *(uint16_t *)(iVar20 + (uint32_t)uVar8 * 0x20 + 0x1c);
            } while (lVar28 < (int64_t)(uint64_t)*(uint16_t *)
                                            (iVar30 + ((short)(uVar14 - 1) * 10 +
                                                      (int)(short)(uVar14 - 1)) * 4 + 4));
          }
        }
        bVar10 = true;
        if ((((uVar16 & 0x4000) == 0) && (sVar17 = *(short *)(iVar24 + iVar30 + 0x28), sVar17 != 0))
           && (sVar17 == *(short *)(((short)(uVar15 - 1) * 10 + (int)(short)(uVar15 - 1)) * 4 +
                                    iVar30 + 0x28))) {
          bVar10 = false;
        }
        if (bVar10) {
          sVar17 = func_002A4770(lVar23,iVar30,param_4,param_5,sVar19,uVar15 - 1,param_7);
          if (sVar17 == 4) {
            iVar32 = 5;
          }
          else {
            sStack_6 = -1;
            sStack_8 = -1;
            sVar31 = *(short *)(sVar17 * 2 + iVar24 + iVar30 + 0x20);
            if (sVar31 < 0) {
              sVar31 = -(sVar31 + 2);
            }
            uStack_1 = 0;
            sStack_70 = 4;
            fStack_c = 0.0f;
            sStack_4 = 0;
            if ((uVar16 & 0x4000) == 0) {
              sVar18 = func_00122468(pfVar27[2] - pfVar26[2],*pfVar27 - *pfVar26);
              uVar14 = 0xfc00U - sVar18 & 0xfff;
              sStack_70 = 0;
              if ((0x1ff < uVar14) && (uVar14 < 0x600)) {
                sStack_70 = 3;
              }
              if ((0x5ff < uVar14) && (uVar14 < 0xa00)) {
                sStack_70 = 2;
              }
              if ((0x9ff < uVar14) && (uVar14 < 0xe00)) {
                sStack_70 = 1;
              }
              sStack_6 = func_002A4350(lVar23,iVar30,iVar20,param_4,param_6,sVar19,sVar31,&sStack_8);
            }
            else {
              cVar12 = func_002A4270(iVar20,sVar19,sVar31,sVar13,sVar17,&sStack_8,&sStack_6);
              if (cVar12 == '\x01') {
                sStack_6 = func_002A3E70(lVar23,iVar30,iVar20,param_4,sVar19,sVar31,sVar13,&sStack_8)
                ;
              }
              else if ((cVar12 == '\0') &&
                      (sStack_6 = func_002A4350(lVar23,iVar30,iVar20,param_4,param_6,sVar19,sVar31,
                                               &sStack_8), sVar13 != sStack_8)) {
                sStack_6 = sStack_8;
              }
            }
            if (sStack_6 == -1) {
              iVar32 = 5;
            }
            else {
              bVar10 = true;
              if (sStack_8 != -1) {
                iVar30 = sStack_8 * 0x20 + iVar20;
                fVar34 = *(float *)(sStack_6 * 0x20 + iVar20 + 4);
                fVar33 = *(float *)(iVar30 + 4);
                lVar23 = 0;
                if (((fVar34 < fVar33) && (8.0f < fVar33 - fVar34)) &&
                   (lVar23 = 1, (*(uint16_t *)(iVar30 + 0x1c) & 0x100) != 0)) {
                  lVar23 = 2;
                }
                if (lVar23 == 2) {
                  if (sVar13 == sStack_8) {
                    iVar32 = 2;
                  }
                  else {
                    sStack_6 = sStack_8;
                  }
                }
                else if (lVar23 == 1) {
                  if (sVar13 == sStack_8) {
                    iVar32 = 4;
                  }
                  else {
                    sStack_6 = sStack_8;
                  }
                }
                else {
                  if (sStack_6 == *(short *)(sVar17 * 2 + sStack_8 * 0x20 + iVar20 + 0x14)) {
                    iVar32 = 3;
                  }
                  if (((iVar32 != 3) && (sVar17 == sStack_70)) &&
                     ((1 < sStack_4 && (60.0f < fStack_c)))) {
                    puVar21 = (uint32_t *)(iVar20 + sStack_6 * 0x20);
                    bVar11 = false;
                    func_00124C48(*puVar21,fVar34,puVar21[2],afStack_40);
                    sVar13 = func_00122468(fStack_38 - pfVar26[2],afStack_40[0] - *pfVar26);
                    sVar19 = func_00122468(pfVar27[2] - pfVar26[2],*pfVar27 - *pfVar26);
                    uVar14 = 0xfc00U - sVar13 & 0xfff;
                    if (0x7ff < uVar14) {
                      uVar14 = uVar14 - 0x1000;
                    }
                    uVar15 = 0xfc00U - sVar19 & 0xfff;
                    if (0x7ff < uVar15) {
                      uVar15 = uVar15 - 0x1000;
                    }
                    uVar14 = uVar15 - uVar14 & 0xfff;
                    if (0x7ff < uVar14) {
                      uVar14 = uVar14 - 0x1000;
                    }
                    if ((-0x32 < (short)uVar14) && ((short)uVar14 < 0x32)) {
                      bVar11 = true;
                    }
                    if (bVar11) {
                      bVar10 = false;
                    }
                  }
                }
              }
              if (bVar10) {
                puVar21 = (uint32_t *)(iVar20 + sStack_6 * 0x20);
                func_00124C48(*puVar21,puVar21[1],puVar21[2],param_6);
              }
            }
          }
        }
      }
    }
  }
  if (global_003409C0 != 0) {
    func_00125B50();
  }
  global_003409C0 = 0;
  return iVar32;
}
