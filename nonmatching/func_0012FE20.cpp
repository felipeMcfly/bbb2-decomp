#include "ee_vu0_types.hpp"

typedef uint32_t undefined4;
typedef uint32_t uint;
typedef uint8_t byte;
typedef uint16_t ushort;

extern "C" int64_t func_00114A00(...);
extern "C" int64_t func_00114D50(uint32_t, uint32_t, char*);
extern "C" int64_t func_00114DD0(uint32_t, uint32_t);
extern "C" int64_t func_00114EE8(uint32_t, uint32_t);
extern "C" int64_t func_00114F70(uint32_t, uint32_t, int32_t, int32_t);
extern "C" int64_t func_001151B0(uint32_t, uint32_t, int32_t, int32_t);
extern "C" int64_t func_001152E8(uint32_t, uint32_t, int32_t, int32_t);
extern "C" int64_t func_001153A0(uint32_t, uint32_t, char*);
extern "C" int64_t func_00115460(uint32_t, uint32_t, const char*);
extern "C" int64_t func_001156A0(uint32_t, uint32_t);
extern "C" int64_t func_00115700(uint32_t, uint32_t);

extern uint8_t global_003406FC;

extern "C" void func_0012FE20(char* param_1, uint64_t param_2)
{
    short sVar1;
      uint32_t uVar2;
      int64_t lVar3;
      uint32_t uVar4;
      char *pcVar5;
      uint32_t uVar6;
      int iVar7;
      uint64_t uVar8;
      
      param_1[0x44] = '\0';
      param_1[0x45] = '\0';
      param_1[0x46] = '\0';
      param_1[0x47] = '\0';
      if ((*(uint32_t *)(param_1 + 0x40) & 1) == 0) {
        lVar3 = func_00114A00(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c),
                             *(uint32_t *)(param_1 + 0x30));
        if (lVar3 != 1) {
          return;
        }
        *(uint32_t *)(param_1 + 0x40) = *(uint32_t *)(param_1 + 0x40) | 1;
      }
      uVar2 = func_00114DD0(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c));
      *(uint32_t *)(param_1 + 0x48) = uVar2;
      if (*(int *)(param_1 + 0x48) == 0) {
        param_1[0x20] = '\0';
        param_1[0x21] = '\0';
      }
      if (*(short *)(param_1 + 0x20) == 1) {
        if (*(int *)(param_1 + 0x24) == 7) {
          if ((*(int *)(param_1 + 0x48) == 6) || (*(int *)(param_1 + 0x48) == 2)) {
            uVar2 = func_001151B0(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c),1,0);
            *(uint32_t *)(param_1 + 0x24) = uVar2;
            if (*(int *)(param_1 + 0x24) == 7) {
              sVar1 = *(short *)(param_1 + 0x22);
              if (sVar1 == 2) {
                lVar3 = func_00114D50(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c),
                                     param_1);
                if ((lVar3 != 0) && (*param_1 == '\0')) {
                  if ((*(uint32_t *)(param_1 + 0x40) & 2) != 0) {
                    if (*(int *)(param_1 + 0x48) != 6) goto LAB_00130148;
                    func_001153A0(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c),
                                 param_1 + 0x3a);
                  }
                  param_1[0x44] = '\x01';
                  param_1[0x45] = '\0';
                  param_1[0x46] = '\0';
                  param_1[0x47] = '\0';
                }
              }
              else if (sVar1 == 1) {
    LAB_0013008c:
                lVar3 = func_00114EE8(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c));
                if (lVar3 == 1) {
                  param_1[0x22] = '\0';
                  param_1[0x23] = '\0';
                }
                lVar3 = func_00114EE8(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c));
                if ((lVar3 == 0) &&
                   (lVar3 = func_00115700(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c)
                                        ), lVar3 == 1)) {
                  *(uint32_t *)(param_1 + 0x40) = *(uint32_t *)(param_1 + 0x40) | 2;
                  *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
                }
              }
              else if (((sVar1 == 0) && (*(int *)(param_1 + 0x48) == 6)) &&
                      (lVar3 = func_001156A0(*(uint32_t *)(param_1 + 0x28),
                                            *(uint32_t *)(param_1 + 0x2c)), lVar3 == 1)) {
                lVar3 = func_00114F70(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c),
                                     -1,0);
                if (lVar3 == 0) {
                  param_1[0x22] = '\x02';
                  param_1[0x23] = '\0';
                }
                else {
                  param_1[0x34] = '\0';
                  param_1[0x35] = '\x01';
                  param_1[0x36] = -1;
                  param_1[0x37] = -1;
                  param_1[0x38] = -1;
                  param_1[0x39] = -1;
                  lVar3 = func_00115460(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c),
                                       param_1 + 0x34);
                  if (lVar3 == 1) {
                    *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
                    goto LAB_0013008c;
                  }
                }
              }
            }
            else {
              param_1[0x20] = '\0';
              param_1[0x21] = '\0';
            }
          }
        }
        else if (*(int *)(param_1 + 0x24) == 4) {
          if (*(short *)(param_1 + 0x22) != 1) {
            if (((*(short *)(param_1 + 0x22) != 0) || (*(int *)(param_1 + 0x48) != 6)) ||
               (lVar3 = func_001152E8(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c),1,3
                                    ), lVar3 != 1)) goto LAB_00130148;
            *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
          }
          lVar3 = func_00114EE8(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c));
          if (lVar3 == 1) {
            param_1[0x22] = '\0';
            param_1[0x23] = '\0';
          }
          lVar3 = func_00114EE8(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c));
          if (lVar3 == 0) {
            param_1[0x20] = '\0';
            param_1[0x21] = '\0';
          }
        }
      }
      else {
        if (*(short *)(param_1 + 0x20) != 0) {
          iVar7 = *(int *)(param_1 + 0x44);
          goto LAB_0013014c;
        }
        param_1[0x40] = '\x01';
        param_1[0x41] = '\0';
        param_1[0x42] = '\0';
        param_1[0x43] = '\0';
        if ((*(int *)(param_1 + 0x48) == 6) || (*(int *)(param_1 + 0x48) == 2)) {
          uVar2 = func_001151B0(*(uint32_t *)(param_1 + 0x28),*(uint32_t *)(param_1 + 0x2c),1,0);
          *(uint32_t *)(param_1 + 0x24) = uVar2;
          iVar7 = *(int *)(param_1 + 0x24);
          if (iVar7 != 0) {
            if ((iVar7 != 7) && (iVar7 != 4)) {
              return;
            }
            param_1[0x20] = '\x01';
            param_1[0x21] = '\0';
            param_1[0x22] = '\0';
            param_1[0x23] = '\0';
          }
        }
      }
    LAB_00130148:
      iVar7 = *(int *)(param_1 + 0x44);
    LAB_0013014c:
      if (iVar7 == 0) {
        param_1[0x4c] = '\0';
        param_1[0x4d] = '\0';
        param_1[0x4e] = '\0';
        param_1[0x4f] = '\0';
        param_1[0x50] = '\0';
        param_1[0x51] = '\0';
        param_1[0x52] = '\0';
        param_1[0x53] = '\0';
        param_1[0x54] = '\0';
        param_1[0x55] = '\0';
        param_1[0x56] = '\0';
        param_1[0x57] = '\0';
        param_1[0x58] = '\0';
        param_1[0x59] = '\0';
        param_1[0x5a] = '\0';
        param_1[0x5b] = '\0';
        param_1[0x5c] = '\0';
        param_1[0x5d] = '\0';
        param_1[0x5e] = '\0';
        param_1[0x5f] = '\0';
      }
      else {
        *(uint32_t *)(param_1 + 0x4c) = ~(uint32_t)*(ushort *)(param_1 + 2) & 0xffff;
        if ((*(uint32_t *)(param_1 + 0x50) & 0x10000) == 0) {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a647) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 < -0x48) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x10000;
          }
        }
        else {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a647) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 < -0x38) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x10000;
          }
        }
        if ((*(uint32_t *)(param_1 + 0x50) & 0x40000) == 0) {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a647) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (0x48 < iVar7) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x40000;
          }
        }
        else {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a647) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (0x38 < iVar7) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x40000;
          }
        }
        if ((*(uint32_t *)(param_1 + 0x50) & 0x100000) == 0) {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a645) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 < -0x48) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x100000;
          }
        }
        else {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a645) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 < -0x38) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x100000;
          }
        }
        if ((*(uint32_t *)(param_1 + 0x50) & 0x400000) == 0) {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a645) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (0x48 < iVar7) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x400000;
          }
        }
        else {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a645) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (0x38 < iVar7) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x400000;
          }
        }
        if ((*(uint32_t *)(param_1 + 0x50) & 0x80000) == 0) {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a646) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 < -0x48) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x80000;
          }
        }
        else {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a646) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 < -0x38) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x80000;
          }
        }
        if ((*(uint32_t *)(param_1 + 0x50) & 0x20000) == 0) {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a646) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (0x48 < iVar7) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x20000;
          }
        }
        else {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a646) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (0x38 < iVar7) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x20000;
          }
        }
        if ((*(uint32_t *)(param_1 + 0x50) & 0x800000) == 0) {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a644) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 < -0x48) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x800000;
          }
        }
        else {
          uVar8 = param_2;
          if ((int64_t)param_2 < 0) {
            uVar8 = (uint64_t)global_003406FC;
          }
          if ((int64_t)uVar8 < 4) {
            iVar7 = (int)uVar8 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a644) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 < -0x38) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x800000;
          }
        }
        if ((*(uint32_t *)(param_1 + 0x50) & 0x200000) == 0) {
          if ((int64_t)param_2 < 0) {
            param_2 = (uint64_t)global_003406FC;
          }
          if ((int64_t)param_2 < 4) {
            iVar7 = (int)param_2 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a644) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (0x48 < iVar7) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x200000;
          }
        }
        else {
          if ((int64_t)param_2 < 0) {
            param_2 = (uint64_t)global_003406FC;
          }
          if ((int64_t)param_2 < 4) {
            iVar7 = (int)param_2 * 0xdc;
            if (*(int *)(iVar7 + 0x35a684) == 0) {
              iVar7 = 0;
            }
            else {
              uVar6 = ((uint32_t)*(byte *)(iVar7 + 0x35a644) * 0x100) / 0xff;
              uVar4 = uVar6 - 0x80;
              if ((0 < (int)uVar4) && (uVar4 = uVar6 - 0xb0, (int)uVar4 < 0)) {
                uVar4 = 0;
              }
              if (((int)uVar4 < 0) && (uVar4 = uVar4 + 0x30, 0 < (int)uVar4)) {
                uVar4 = 0;
              }
              iVar7 = (int)(uVar4 << 7) / 0x50 + ((int)(uVar4 << 7) >> 0x1f) +
                      ((uVar4 & 0x1ffffff) >> 0x18);
            }
          }
          else {
            iVar7 = 0;
          }
          if (0x38 < iVar7) {
            *(uint32_t *)(param_1 + 0x4c) = *(uint32_t *)(param_1 + 0x4c) | 0x200000;
          }
        }
        uVar6 = 0;
        *(uint32_t *)(param_1 + 0x54) = *(uint32_t *)(param_1 + 0x4c) & ~*(uint32_t *)(param_1 + 0x50);
        *(uint32_t *)(param_1 + 0x5c) = *(uint32_t *)(param_1 + 0x54);
        *(uint32_t *)(param_1 + 0x58) = *(uint32_t *)(param_1 + 0x50) & ~*(uint32_t *)(param_1 + 0x4c);
        *(uint32_t *)(param_1 + 0x50) = *(uint32_t *)(param_1 + 0x4c);
        pcVar5 = param_1;
        do {
          uVar4 = 1 << (uVar6 & 0x1f);
          if ((*(uint32_t *)(param_1 + 0x4c) & uVar4) == 0) {
            pcVar5[0x60] = '\0';
            pcVar5[0x61] = '\0';
            pcVar5[0x62] = '\0';
            pcVar5[99] = '\0';
          }
          else {
            if (*(int *)(pcVar5 + 0x60) < 0x1e) {
              *(int *)(pcVar5 + 0x60) = *(int *)(pcVar5 + 0x60) + 1;
            }
            if (9 < *(int *)(pcVar5 + 0x60)) {
              *(uint32_t *)(param_1 + 0x5c) = *(uint32_t *)(param_1 + 0x5c) | uVar4;
              pcVar5[0x60] = '\b';
              pcVar5[0x61] = '\0';
              pcVar5[0x62] = '\0';
              pcVar5[99] = '\0';
            }
          }
          uVar6 = uVar6 + 1;
          pcVar5 = pcVar5 + 4;
        } while ((int)uVar6 < 0x18);
      }
      return;
}
