/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0073aba0 @ 0x0073aba0 (SporeApp(V2).c:490820)
int FUN_0073aba0(int param_1)
{
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3;
}

// FUN_0073abb0 @ 0x0073abb0 (SporeApp(V2).c:490828)
int FUN_0073abb0(void *this, int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3)) {
    iVar3 = (int)*(short *)(*(int *)((int)this + 0x14) + 6 + param_1 * 8);
    iVar2 = *(int *)((int)this + 0x14) + param_1 * 8;
    iVar1 = (int)*(char *)(iVar2 + 4);
    if (param_3 != '\0') {
      iVar2 = (int)*(char *)(iVar2 + 5);
      iVar3 = iVar3 + iVar2;
      iVar1 = iVar1 - iVar2;
    }
    if ((param_2 != 0) && (iVar2 = 0, 0 < iVar1)) {
      iVar3 = iVar3 * 8;
      do {
        *(undefined4 *)(param_2 + iVar2 * 4) = *(undefined4 *)(iVar3 + *(int *)((int)this + 0x78));
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 8;
      } while (iVar2 < iVar1);
    }
    return iVar1;
  }
  return 0;
}

// FUN_0073ac20 @ 0x0073ac20 (SporeApp(V2).c:490859) [code_label]
uint FUN_0073ac20(void *this, int param_1, uint param_2, int param_3_, undefined4 param_4, int param_5_)
{
  char param_3 = (char)param_3_;
  char param_5 = (char)param_5_;
  extern uint LAB_0073ad35();
  extern uint LAB_0073ad52();
  extern uint LAB_0073adf7();
  extern uint LAB_0073ae14();
  extern uint LAB_0073aec2();
  extern uint LAB_0073aedf();
  char *pcVar1;
  char cVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_1c;
  int local_18;
  int local_c;
  
  if (((int)param_2 < 0) ||
     (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3 <= (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  iVar6 = (int)*(short *)(*(int *)((int)this + 0x14) + 6 + param_2 * 8);
  pcVar1 = (char *)(*(int *)((int)this + 0x14) + param_2 * 8);
  cVar2 = *pcVar1;
  iVar9 = (int)cVar2;
  iVar7 = pcVar1[4] + iVar6;
  if (cVar2 == -1) {
    local_18 = -1;
  }
  else {
    local_18 = iVar9 + 1;
  }
  param_2 = 0;
  GHIDRA_PART(uchar, param_2, 0) = 0;
  do {
    if (iVar7 <= iVar6) {
      return CONCAT31((int3)((uint)iVar6 >> 8),(undefined1)param_2);
    }
    if (*(int *)(*(int *)((int)this + 0x78) + iVar6 * 8) == param_1) {
      pvVar3 = *(void **)(*(int *)((int)this + 0x78) + iVar6 * 8 + 4);
      local_c = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
      if (0 < local_c) {
        local_1c = 0;
        do {
          puVar10 = (undefined4 *)(*(int *)((int)this + 0x3c) + local_1c);
          *(char *)((int)puVar10 + 5) = param_5;
          if (*(int *)(*(int *)(puVar10[2] + 0x10) + 0x10) == *(int *)((int)pvVar3 + 8)) {
            if ((*(byte *)((int)this + 8) & 0x20) == 0) {
              pvVar4 = (void *)*puVar10;
              if (param_3 == '\0') {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  *(undefined1 *)(puVar10 + 1) = 0;
                }
              }
              else {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  if (*(char *)(puVar10 + 1) != '\0') goto LAB_0073ad52;
                  if (pvVar3 != *(void **)((int)pvVar4 + 0x1c)) goto LAB_0073ad35;
                }
                else {
LAB_0073ad35: ;
                  FUN_011fdba0(pvVar4,pvVar3,param_4);
                }
                *(undefined1 *)(puVar10 + 1) = 1;
              }
            }
            else {
              pvVar4 = (void *)*puVar10;
              FUN_0075b6e0(pvVar4,pvVar3,param_3);
              FUN_0075a770(pvVar4,param_5 == '\0');
              *(undefined1 *)(puVar10 + 1) = 1;
            }
LAB_0073ad52: ;
            param_2 = 1;
          }
          local_1c = local_1c + 0xc;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      if (iVar9 < local_18) {
        iVar8 = iVar9 * 0xc4;
        local_c = local_18 - iVar9;
        do {
          iVar5 = *(int *)(*(int *)((int)this + 0x28) + 8 + iVar8);
          puVar10 = (undefined4 *)(*(int *)((int)this + 0x28) + iVar8);
          *(char *)((int)puVar10 + 5) = param_5;
          if (*(int *)(*(int *)(iVar5 + 0xc) + 0x10) == *(int *)((int)pvVar3 + 8)) {
            if ((*(byte *)((int)this + 8) & 0x20) == 0) {
              pvVar4 = (void *)*puVar10;
              if (param_3 == '\0') {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  *(undefined1 *)(puVar10 + 1) = 0;
                }
              }
              else {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  if (*(char *)(puVar10 + 1) != '\0') goto LAB_0073ae14;
                  if (pvVar3 != *(void **)((int)pvVar4 + 0x1c)) goto LAB_0073adf7;
                }
                else {
LAB_0073adf7: ;
                  FUN_011fdba0(pvVar4,pvVar3,param_4);
                }
                *(undefined1 *)(puVar10 + 1) = 1;
              }
            }
            else {
              pvVar4 = (void *)*puVar10;
              FUN_0075b6e0(pvVar4,pvVar3,param_3);
              FUN_0075a770(pvVar4,param_5 == '\0');
              *(undefined1 *)(puVar10 + 1) = 1;
            }
LAB_0073ae14: ;
            param_2 = 1;
          }
          iVar8 = iVar8 + 0xc4;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      local_c = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
      if (0 < local_c) {
        local_1c = 0;
        do {
          puVar10 = (undefined4 *)(*(int *)((int)this + 0x50) + local_1c);
          *(char *)((int)puVar10 + 5) = param_5;
          if (*(int *)(puVar10[2] + 0x18) == *(int *)((int)pvVar3 + 8)) {
            if ((*(byte *)((int)this + 8) & 0x20) == 0) {
              pvVar4 = (void *)*puVar10;
              if (param_3 == '\0') {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  *(undefined1 *)(puVar10 + 1) = 0;
                }
              }
              else {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  if (*(char *)(puVar10 + 1) != '\0') goto LAB_0073aedf;
                  if (pvVar3 != *(void **)((int)pvVar4 + 0x1c)) goto LAB_0073aec2;
                }
                else {
LAB_0073aec2: ;
                  FUN_011fdba0(pvVar4,pvVar3,param_4);
                }
                *(undefined1 *)(puVar10 + 1) = 1;
              }
            }
            else {
              pvVar4 = (void *)*puVar10;
              FUN_0075b6e0(pvVar4,pvVar3,param_3);
              FUN_0075a770(pvVar4,param_5 == '\0');
              *(undefined1 *)(puVar10 + 1) = 1;
            }
LAB_0073aedf: ;
            param_2 = 1;
          }
          local_1c = local_1c + 0xc;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

// FUN_0073afb0 @ 0x0073afb0 (SporeApp(V2).c:491054) [code_label, vcall_this]
void FUN_0073afb0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_0073b0ab();
  extern uint LAB_0073b165();
  uint *puVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float local_4;
  
  iVar7 = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
  bVar4 = false;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      uVar5 = FUN_0073af20(this,(int *)(*(int *)((int)this + 0x3c) + iVar8),param_1);
      if ((char)uVar5 != '\0') {
        bVar4 = true;
      }
      iVar8 = iVar8 + 0xc;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0xc4;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0x28) + iVar8);
      piVar9 = (int *)(*(int *)((int)this + 0x28) + iVar8);
      local_4 = param_1;
      if ((iVar3 != 0) && ((char)piVar9[1] != '\0')) {
        if ((*(byte *)((int)this + 8) & 0x20) == 0) {
          fVar2 = *(float *)(*(int *)(iVar3 + 0x1c) + 0x20);
          if ((*(char *)((int)piVar9 + 5) != '\0') && (fVar2 <= *(float *)(iVar3 + 0x20) + param_1))
          {
            local_4 = fVar2 - *(float *)(iVar3 + 0x20);
            *(undefined1 *)(piVar9 + 1) = 0;
          }
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), local_4);
        }
        else {
          uVar6 = AreAnyAnimating(iVar3);
          if ((char)uVar6 == '\0') goto LAB_0073b0ab;
          (*(code *)**(undefined4 **)(*piVar9 + 4))((void *)(*piVar9 + 4), param_1);
        }
        bVar4 = true;
      }
LAB_0073b0ab: ;
      iVar8 = iVar8 + 0xc4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0x50) + iVar8);
      piVar9 = (int *)(*(int *)((int)this + 0x50) + iVar8);
      local_4 = param_1;
      if ((iVar3 != 0) && ((char)piVar9[1] != '\0')) {
        if ((*(byte *)((int)this + 8) & 0x20) == 0) {
          fVar2 = *(float *)(*(int *)(iVar3 + 0x1c) + 0x20);
          if ((*(char *)((int)piVar9 + 5) != '\0') && (fVar2 <= *(float *)(iVar3 + 0x20) + param_1))
          {
            local_4 = fVar2 - *(float *)(iVar3 + 0x20);
            *(undefined1 *)(piVar9 + 1) = 0;
          }
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), local_4);
        }
        else {
          uVar6 = AreAnyAnimating(iVar3);
          if ((char)uVar6 == '\0') goto LAB_0073b165;
          (*(code *)**(undefined4 **)(*piVar9 + 4))((void *)(*piVar9 + 4), param_1);
        }
        bVar4 = true;
      }
LAB_0073b165: ;
      iVar8 = iVar8 + 0xc;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (bVar4) {
    puVar1 = (uint *)((int)this + 0x90);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + (uint)(0xfffffffe < uVar6);
  }
  return;
}

// FUN_0073b190 @ 0x0073b190 (SporeApp(V2).c:491150)
void FUN_0073b190(void *this, int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_14;
  int local_10;
  int local_c;
  
  if ((((-1 < param_2) && (param_2 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3))
      && (*(int *)((int)this + 100) != *(int *)((int)this + 0x68))) &&
     ((ABS(param_3) <= 10000.0 && (uVar7 = FUN_0059ab10((uint)param_3), (char)uVar7 != '\0')))) {
    iVar9 = (int)*(short *)(*(int *)((int)this + 0x14) + 6 + param_2 * 8);
    pcVar2 = (char *)(*(int *)((int)this + 0x14) + param_2 * 8);
    cVar4 = *pcVar2;
    iVar12 = (int)cVar4;
    iVar10 = pcVar2[4] + iVar9;
    if (cVar4 == -1) {
      local_10 = -1;
    }
    else {
      local_10 = iVar12 + 1;
    }
    if ((*(byte *)((int)this + 8) & 0x20) == 0) {
      for (; iVar9 < iVar10; iVar9 = iVar9 + 1) {
        if (*(int *)(*(int *)((int)this + 0x78) + iVar9 * 8) == param_1) {
          pvVar5 = *(void **)(*(int *)((int)this + 0x78) + iVar9 * 8 + 4);
          local_c = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
          if (0 < local_c) {
            local_14 = 0;
            do {
              puVar14 = (undefined4 *)(*(int *)((int)this + 0x3c) + local_14);
              if (*(int *)(*(int *)(puVar14[2] + 0x10) + 0x10) == *(int *)((int)pvVar5 + 8)) {
                pvVar6 = (void *)*puVar14;
                if (pvVar5 != *(void **)((int)pvVar6 + 0x1c)) {
                  FUN_011fdba0(pvVar6,pvVar5,0);
                }
                FUN_011fe600(pvVar6,param_3);
                *(undefined1 *)(puVar14 + 1) = 0;
              }
              local_14 = local_14 + 0xc;
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if (iVar12 < local_10) {
            iVar8 = iVar12 * 0xc4;
            local_14 = local_10 - iVar12;
            do {
              puVar14 = (undefined4 *)(*(int *)((int)this + 0x28) + iVar8);
              if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x28) + 8 + iVar8) + 0xc) + 0x10)
                  == *(int *)((int)pvVar5 + 8)) {
                pvVar6 = (void *)*puVar14;
                if (pvVar5 != *(void **)((int)pvVar6 + 0x1c)) {
                  FUN_011fdba0(pvVar6,pvVar5,0);
                }
                FUN_011fe600(pvVar6,param_3);
                *(undefined1 *)(puVar14 + 1) = 0;
              }
              iVar8 = iVar8 + 0xc4;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          local_c = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
          if (0 < local_c) {
            local_14 = 0;
            do {
              puVar14 = (undefined4 *)(*(int *)((int)this + 0x50) + local_14);
              if (*(int *)(puVar14[2] + 0x18) == *(int *)((int)pvVar5 + 8)) {
                pvVar6 = (void *)*puVar14;
                if (pvVar5 != *(void **)((int)pvVar6 + 0x1c)) {
                  FUN_011fdba0(pvVar6,pvVar5,0);
                }
                FUN_011fe600(pvVar6,param_3);
                *(undefined1 *)(puVar14 + 1) = 0;
              }
              local_14 = local_14 + 0xc;
              local_c = local_c + -1;
            } while (local_c != 0);
          }
        }
      }
    }
    else if (param_1 == 0) {
      iVar9 = 0;
      iVar10 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 2;
      if (0 < iVar10) {
        do {
          FUN_0075a690(*(void **)(*(int *)((int)this + 100) + iVar9 * 4),param_3);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar10);
      }
    }
    else {
      for (; iVar9 < iVar10; iVar9 = iVar9 + 1) {
        if (*(int *)(*(int *)((int)this + 0x78) + iVar9 * 8) == param_1) {
          iVar8 = *(int *)(*(int *)((int)this + 0x78) + iVar9 * 8 + 4);
          iVar11 = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
          if (0 < iVar11) {
            iVar13 = 0;
            do {
              if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 8 + iVar13) + 0x10) + 0x10
                          ) == *(int *)(iVar8 + 8)) {
                FUN_0075b5d0(*(void **)(*(int *)((int)this + 0x3c) + iVar13),iVar8,param_3);
              }
              iVar13 = iVar13 + 0xc;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          if (iVar12 < local_10) {
            iVar13 = iVar12 * 0xc4;
            iVar11 = local_10 - iVar12;
            do {
              if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x28) + 8 + iVar13) + 0xc) + 0x10)
                  == *(int *)(iVar8 + 8)) {
                FUN_0075b5d0(*(void **)(*(int *)((int)this + 0x28) + iVar13),iVar8,param_3);
              }
              iVar13 = iVar13 + 0xc4;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          iVar11 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
          if (0 < iVar11) {
            iVar13 = 0;
            do {
              if (*(int *)(*(int *)(*(int *)((int)this + 0x50) + 8 + iVar13) + 0x18) ==
                  *(int *)(iVar8 + 8)) {
                FUN_0075b5d0(*(void **)(*(int *)((int)this + 0x50) + iVar13),iVar8,param_3);
              }
              iVar13 = iVar13 + 0xc;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
      }
    }
    puVar1 = (uint *)((int)this + 0x90);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + (uint)(0xfffffffe < uVar3);
    return;
  }
  return;
}

// FUN_0073b530 @ 0x0073b530 (SporeApp(V2).c:491308)
void FUN_0073b530(void *this, int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if ((((-1 < param_2) && (param_2 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3))
      && (*(int *)((int)this + 0x78) != *(int *)((int)this + 0x7c))) &&
     ((*(byte *)((int)this + 8) & 0x20) != 0)) {
    pcVar2 = (char *)(*(int *)((int)this + 0x14) + param_2 * 8);
    iVar6 = (int)*(short *)(pcVar2 + 6);
    cVar4 = *pcVar2;
    iVar9 = (int)cVar4;
    iVar7 = *(char *)(*(int *)((int)this + 0x14) + 4 + param_2 * 8) + iVar6;
    iVar10 = iVar9;
    if (cVar4 != -1) {
      iVar10 = iVar9 + 1;
    }
    for (; iVar6 < iVar7; iVar6 = iVar6 + 1) {
      if (*(int *)(*(int *)((int)this + 0x78) + iVar6 * 8) == param_1) {
        pvVar5 = *(void **)(*(int *)((int)this + 0x78) + iVar6 * 8 + 4);
        iVar8 = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
        if (0 < iVar8) {
          iVar11 = 0;
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 8 + iVar11) + 0x10) + 0x10)
                == *(int *)((int)pvVar5 + 8)) {
              FUN_0075b630(*(void **)(*(int *)((int)this + 0x3c) + iVar11),pvVar5,param_3);
            }
            iVar11 = iVar11 + 0xc;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        if (iVar9 < iVar10) {
          iVar11 = iVar9 * 0xc4;
          iVar8 = iVar10 - iVar9;
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x28) + 8 + iVar11) + 0xc) + 0x10)
                == *(int *)((int)pvVar5 + 8)) {
              FUN_0075b630(*(void **)(*(int *)((int)this + 0x28) + iVar11),pvVar5,param_3);
            }
            iVar11 = iVar11 + 0xc4;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        iVar8 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
        if (0 < iVar8) {
          iVar11 = 0;
          do {
            if (*(int *)(*(int *)(*(int *)((int)this + 0x50) + 8 + iVar11) + 0x18) ==
                *(int *)((int)pvVar5 + 8)) {
              FUN_0075b630(*(void **)(*(int *)((int)this + 0x50) + iVar11),pvVar5,param_3);
            }
            iVar11 = iVar11 + 0xc;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
    }
    puVar1 = (uint *)((int)this + 0x90);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + (uint)(0xfffffffe < uVar3);
  }
  return;
}

// FUN_0073b6d0 @ 0x0073b6d0 (SporeApp(V2).c:491386)
uint FUN_0073b6d0(void *this, int param_1, uint param_2, undefined4 *param_3, float *param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (((int)param_2 < 0) ||
     (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3 <= (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  iVar4 = *(int *)((int)this + 0x14) + param_2 * 8;
  iVar1 = (int)*(short *)(iVar4 + 6);
  iVar4 = *(char *)(iVar4 + 4) + iVar1;
  fVar5 = 0.0;
  if (iVar1 < iVar4) {
    if (3 < iVar4 - iVar1) {
      piVar2 = (int *)(*(int *)((int)this + 0x78) + 4 + iVar1 * 8);
      iVar3 = ((iVar4 - iVar1) - 4U >> 2) + 1;
      iVar1 = iVar1 + iVar3 * 4;
      do {
        if ((piVar2[-1] == param_1) && (fVar5 < *(float *)(*piVar2 + 0x20))) {
          fVar5 = *(float *)(*piVar2 + 0x20);
        }
        if ((piVar2[1] == param_1) && (fVar5 < *(float *)(piVar2[2] + 0x20))) {
          fVar5 = *(float *)(piVar2[2] + 0x20);
        }
        if ((piVar2[3] == param_1) && (fVar5 < *(float *)(piVar2[4] + 0x20))) {
          fVar5 = *(float *)(piVar2[4] + 0x20);
        }
        if ((piVar2[5] == param_1) && (fVar5 < *(float *)(piVar2[6] + 0x20))) {
          fVar5 = *(float *)(piVar2[6] + 0x20);
        }
        piVar2 = piVar2 + 8;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar1 < iVar4) {
      piVar2 = (int *)(*(int *)((int)this + 0x78) + iVar1 * 8);
      iVar4 = iVar4 - iVar1;
      do {
        if ((*piVar2 == param_1) && (fVar5 < *(float *)(piVar2[1] + 0x20))) {
          fVar5 = *(float *)(piVar2[1] + 0x20);
        }
        piVar2 = piVar2 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  *param_3 = 0;
  *param_4 = fVar5;
  if (fVar5 <= 0.0) {
    return 0;
  }
  return 1;
}

// FUN_0073b7e0 @ 0x0073b7e0 (SporeApp(V2).c:491447)
int FUN_0073b7e0(int param_1)
{
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x18)) {
    return 0;
  }
  return (int)*(char *)(*(int *)(param_1 + 0x18) + -7) +
         (int)*(short *)(*(int *)(param_1 + 0x18) + -6);
}

// FUN_0073b800 @ 0x0073b800 (SporeApp(V2).c:491459)
void FUN_0073b800(void *this, int param_1, undefined4 param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18)) ||
     (iVar3 = (int)*(char *)(*(int *)((int)this + 0x14) + 1), param_1 <= iVar3)) {
    *(int *)((int)this + 0xc) = param_1;
  }
  else {
    *(int *)((int)this + 0xc) = iVar3;
  }
  puVar1 = (uint *)((int)this + 0x90);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + (uint)(0xfffffffe < uVar2);
  return;
}

// FUN_0073b840 @ 0x0073b840 (SporeApp(V2).c:491483)
void FUN_0073b840(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_1 == -1) {
    pcVar3 = *(char **)((int)this + 0x14);
    if (pcVar3 != *(char **)((int)this + 0x18)) {
      do {
        if (-1 < *pcVar3) {
          iVar2 = *pcVar3 * 0xc4 + *(int *)((int)this + 0x28);
          *(undefined4 *)(iVar2 + 0xb8) = param_3;
          *(undefined4 *)(iVar2 + 0xc0) = param_4;
          *(undefined4 *)(iVar2 + 0xbc) = param_2;
        }
        pcVar3 = pcVar3 + 8;
      } while (pcVar3 != *(char **)((int)this + 0x18));
      return;
    }
  }
  else if (((-1 < param_1) &&
           (param_1 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3)) &&
          (cVar1 = *(char *)(*(int *)((int)this + 0x14) + param_1 * 8), -1 < cVar1)) {
    iVar2 = cVar1 * 0xc4 + *(int *)((int)this + 0x28);
    *(undefined4 *)(iVar2 + 0xb8) = param_3;
    *(undefined4 *)(iVar2 + 0xc0) = param_4;
    *(undefined4 *)(iVar2 + 0xbc) = param_2;
  }
  return;
}

// FUN_0073b8e0 @ 0x0073b8e0 (SporeApp(V2).c:491519) [vcall_this]
void FUN_0073b8e0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  
  *(ushort *)((int)this + 200) = *(ushort *)((int)this + 200) & 0xfffb;
  if (param_1 != (int *)0x0) {
    if (param_2 != '\0') {
      *(ushort *)((int)this + 200) = *(ushort *)((int)this + 200) | 4;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    piVar1 = *(int **)((int)this + 0xec);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0xec) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)((int)this + 0xec) + 0x10))((void *)(*(int *)((int)this + 0xec)), (int)this + 0x30);
    return;
  }
  piVar1 = *(int **)((int)this + 0xec);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_0073bd60 @ 0x0073bd60 (SporeApp(V2).c:491785)
void FUN_0073bd60(void *this, void *param_1, undefined *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar1 = *(int **)((int)this + 0x48);
  for (piVar3 = *(int **)((int)this + 0x44); piVar3 != piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      FUN_007140e0(*piVar3,param_1,param_2);
    }
  }
  puVar2 = *(undefined4 **)((int)this + 0x34);
  for (puVar4 = *(undefined4 **)((int)this + 0x30); puVar4 != puVar2; puVar4 = puVar4 + 1) {
    FUN_00713e20(*puVar4,param_1,param_2);
  }
  return;
}

// FUN_0073d160 @ 0x0073d160 (SporeApp(V2).c:492479) [vcall_this]
int FUN_0073d160(int param_1)
{
  int iVar1;
  
  if ((*(int **)(param_1 + 0xc4) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))((void *)(*(int *)(param_1 + 0xc4)), 0x2f4e681b), iVar1 != 0)) {
    return iVar1;
  }
  if (((*(int **)(param_1 + 0xc4) != (int *)0x0) &&
      (iVar1 = (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))((void *)(*(int *)(param_1 + 0xc4)), 0xe6bce5), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x10c) - *(int *)(iVar1 + 0x108)) / 0x7c == 1)) {
    return *(int *)(*(int *)(iVar1 + 0x108) + 0x74);
  }
  return 0;
}

// FUN_0073d1e0 @ 0x0073d1e0 (SporeApp(V2).c:492498) [code_label, frame, regvars]
int FUN_0073d1e0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0xe8);
  extern uint LAB_0073d654();
  extern uint LAB_01211868();
  int iVar1;
  float *pfVar2;
  int *piVar3;
  void *this_00;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined **ppuVar7;
  float fVar8;
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined **, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(void *, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FARR(float, [4], 0x74)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211868;
  local_c = ExceptionList;
  if ((*(byte *)(*(int *)((int)this + 0xf0) + 8) & 8) == 0) {
    return 0;
  }
  ExceptionList = &local_c;
  iVar1 = FUN_0073d160((int)this);
  if (iVar1 == 0) {
    ExceptionList = local_c;
    return 0;
  }
  this_00 = *(void **)(iVar1 + 0x18);
  iVar1 = 0;
  local_b0 = this_00;
  local_90 = FUN_011e23a0((int)this_00);
  local_d8 = (undefined **)0x0;
  if (0 < local_90) {
    do {
      ppuVar7 = local_d8;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_50 = 0;
      local_4c = (int *)0x0;
      local_48 = 0;
      _eh_vector_constructor_iterator_(&local_38,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_38 = 0;
      local_34 = 1;
      local_4 = 0;
      FUN_011e28e0(this_00,ppuVar7,&local_50);
      if (local_50 == 0xff0000) {
        iVar4 = 0;
        if (0 < iVar1) {
          piVar3 = (int *)(param_1 + 0x3c);
          do {
            if (*piVar3 == *local_4c) {
              if (iVar4 < iVar1) goto LAB_0073d654;
              break;
            }
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 0x17;
          } while (iVar4 < iVar1);
        }
        if (iVar1 < param_2) {
          puVar5 = (undefined4 *)(iVar4 * 0x5c + param_1);
          puVar5[0xf] = *local_4c;
          *puVar5 = 0;
          local_8c = (float)*(double *)(local_4c + 2);
          local_88 = (float)*(double *)(local_4c + 4);
          local_84 = (float)*(double *)(local_4c + 6);
          puVar5[0x10] = local_8c;
          puVar5[0x11] = local_88;
          puVar5[0x12] = local_84;
          local_d4 = (float)*(double *)(local_4c + 8);
          local_d0 = (float)*(double *)(local_4c + 10);
          local_cc = (float)*(double *)(local_4c + 0xc);
          puVar5[0x13] = local_d4;
          puVar5[0x14] = local_d0;
          puVar5[0x15] = local_cc;
          puVar5[0x16] = local_4c[0xe];
          local_9c = puVar5[0x10];
          local_e4 = (float)puVar5[0x14] - (float)puVar5[0x11];
          local_e0 = (float)puVar5[0x15] - (float)puVar5[0x12];
          local_98 = puVar5[0x11];
          local_94 = puVar5[0x12];
          local_e8 = (float)puVar5[0x13] - (float)puVar5[0x10];
          if (local_e8 * local_e8 + local_e4 * local_e4 + local_e0 * local_e0 < 0.001) {
            local_80 = 0x3f800000;
            local_7c = 0;
            local_78 = 0;
            local_e4 = 0.0;
            local_e0 = 0.0;
            local_e8 = 1.0;
          }
          local_dc = SQRT(local_e0 * local_e0 + local_e8 * local_e8 + local_e4 * local_e4);
          fVar8 = 1.0 / local_dc;
          local_e8 = fVar8 * local_e8;
          local_e4 = local_e4 * fVar8;
          local_e0 = local_e0 * fVar8;
          local_c8 = local_e8;
          local_c4 = local_e4;
          local_c0 = local_e0;
          pfVar2 = (float *)FUN_006985b0(local_18,&local_e8);
          local_bc = *pfVar2;
          local_b4 = pfVar2[2];
          local_a0 = local_bc * local_bc + pfVar2[1] * pfVar2[1] + local_b4 * local_b4;
          local_dc = SQRT(local_a0);
          local_74[0] = local_e8;
          local_74[1] = local_e4;
          fVar8 = 1.0 / local_dc;
          local_bc = local_bc * fVar8;
          local_b8 = pfVar2[1] * fVar8;
          local_b4 = local_b4 * fVar8;
          local_ac = local_e4 * local_b4 - local_e0 * local_b8;
          local_a8 = local_e0 * local_bc - local_b4 * local_e8;
          local_a4 = local_b8 * local_e8 - local_e4 * local_bc;
          local_74[2] = local_e0;
          local_74[3] = local_bc;
          *(ushort *)(puVar5 + 1) = *(ushort *)(puVar5 + 1) | 4;
          *(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + 1;
          local_64 = local_b8;
          local_60 = local_b4;
          local_5c = local_ac;
          puVar5[2] = local_9c;
          local_58 = local_a8;
          local_54 = local_a4;
          puVar5[3] = local_98;
          puVar5[4] = local_94;
          *(ushort *)(puVar5 + 1) = *(ushort *)(puVar5 + 1) | 2;
          *(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + 1;
          pfVar2 = local_74;
          pfVar6 = (float *)(puVar5 + 6);
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pfVar6 = *pfVar2;
            pfVar2 = pfVar2 + 1;
            pfVar6 = pfVar6 + 1;
          }
          iVar1 = iVar1 + 1;
          ppuVar7 = local_d8;
        }
      }
LAB_0073d654: ;
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(&local_38,8,4,sys_gui);
      local_d8 = (undefined **)((int)ppuVar7 + 1);
      this_00 = local_b0;
    } while ((int)local_d8 < local_90);
  }
  ExceptionList = local_c;
  return iVar1;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0073d6b0 @ 0x0073d6b0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar59 = divps(auVar59,auVar37); */
undefined4 FUN_0073d6b0_ghidra(void *this, int param_1, int param_2_)
{
  ghidra_unimplemented("FUN_0073d6b0_ghidra");
  return (undefined4)0;
}
#if 0
  float *pfVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *pfVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar31 [16];
  float fVar35;
  float fVar42;
  float fVar43;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar44;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar56;
  float fVar57;
  undefined1 auVar51 [16];
  float fVar58;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float local_300;
  float fStack_2fc;
  float local_220;
  float local_210;
  float local_1d0;
  float local_1c0;
  undefined4 local_1a0;
  undefined4 local_180;
  float local_160;
  float fStack_14c;
  float local_140;
  float local_100;
  float local_e0;
  float local_c0;
  float local_80;
  float local_60;
  float local_50;
  float fStack_4c;
  float fStack_48;
  undefined8 local_40;
  float fStack_38;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  iVar3 = *(int *)((int)this + 0x28);
  if ((((iVar3 != *(int *)((int)this + 0x2c)) && (*(int *)(iVar3 + 8) != 0)) &&
      (piVar21 = *(int **)(*(int *)(iVar3 + 8) + 0x10), piVar21 != (int *)0x0)) && (*piVar21 != 0))
  {
    uVar24 = 0;
    if (piVar21[1] != 0) {
      iVar23 = 0;
      pfVar20 = (float *)(param_1 + 0x20);
      do {
        iVar22 = *piVar21;
        pfVar1 = (float *)(iVar22 + iVar23);
        fVar10 = *pfVar1;
        fVar11 = pfVar1[1];
        fVar12 = pfVar1[2];
        puVar2 = (undefined8 *)(iVar22 + 0x10 + iVar23);
        uVar30 = *puVar2;
        fVar19 = *(float *)(puVar2 + 1);
        pfVar1 = (float *)(iVar22 + 0x20 + iVar23);
        fVar13 = *pfVar1;
        fVar14 = pfVar1[1];
        fVar15 = pfVar1[2];
        pfVar1 = (float *)(iVar22 + 0x30 + iVar23);
        fVar16 = *pfVar1;
        fVar17 = pfVar1[1];
        fVar18 = pfVar1[2];
        local_140 = fVar16;
        local_210 = fVar17;
        local_c0 = fVar18;
        local_e0 = fVar13;
        local_60 = fVar14;
        local_160 = fVar15;
        local_80 = fVar10;
        local_100 = fVar11;
        local_1c0 = fVar12;
        local_220 = fVar19;
        if (param_2 == '\0') {
          fStack_2fc = (float)((ulonglong)uVar30 >> 0x20);
          local_300 = (float)uVar30;
          fVar25 = (fStack_2fc * fVar15 - fVar14 * fVar19) * fVar10 +
                   (fVar13 * fVar19 - fVar15 * local_300) * fVar11 +
                   (fVar14 * local_300 - fStack_2fc * fVar13) * fVar12;
          fVar26 = (fStack_2fc * fVar15 - fVar14 * fVar19) * fVar10 +
                   (fVar13 * fVar19 - fVar15 * local_300) * fVar11 +
                   (fVar14 * local_300 - fStack_2fc * fVar13) * fVar12;
          fVar27 = (fStack_2fc * fVar15 - fVar14 * fVar19) * fVar10 +
                   (fVar13 * fVar19 - fVar15 * local_300) * fVar11 +
                   (fVar14 * local_300 - fStack_2fc * fVar13) * fVar12;
          fVar28 = (fStack_2fc * fVar15 - fVar14 * fVar19) * fVar10 +
                   (fVar13 * fVar19 - fVar15 * local_300) * fVar11 +
                   (fVar14 * local_300 - fStack_2fc * fVar13) * fVar12;
          auVar39._4_4_ = -(uint)(fVar26 == 0.0);
          auVar39._0_4_ = -(uint)(fVar25 == 0.0);
          auVar39._8_4_ = -(uint)(fVar27 == 0.0);
          auVar39._12_4_ = -(uint)(fVar28 == 0.0);
          iVar22 = movmskps(iVar22 + iVar23,auVar39);
          local_140 = local_20;
          local_210 = fStack_1c;
          local_c0 = fStack_18;
          local_e0 = local_30;
          local_60 = fStack_2c;
          local_160 = fStack_28;
          local_80 = local_50;
          local_100 = fStack_4c;
          local_1c0 = fStack_48;
          uVar30 = local_40;
          local_220 = fStack_38;
          if (iVar22 != 0xf) {
            auVar59._0_4_ =
                 (fVar10 * fVar19 - fVar12 * local_300) * fVar17 +
                 (fVar12 * fStack_2fc - fVar11 * fVar19) * fVar16 +
                 (fVar11 * local_300 - fVar10 * fStack_2fc) * fVar18;
            auVar59._4_4_ =
                 (fVar10 * fVar19 - fVar12 * local_300) * fVar17 +
                 (fVar12 * fStack_2fc - fVar11 * fVar19) * fVar16 +
                 (fVar11 * local_300 - fVar10 * fStack_2fc) * fVar18;
            auVar59._8_4_ =
                 (fVar10 * fVar19 - fVar12 * local_300) * fVar17 +
                 (fVar12 * fStack_2fc - fVar11 * fVar19) * fVar16 +
                 (fVar11 * local_300 - fVar10 * fStack_2fc) * fVar18;
            auVar59._12_4_ =
                 (fVar10 * fVar19 - fVar12 * local_300) * fVar17 +
                 (fVar12 * fStack_2fc - fVar11 * fVar19) * fVar16 +
                 (fVar11 * local_300 - fVar10 * fStack_2fc) * fVar18;
            auVar37._4_4_ = fVar26;
            auVar37._0_4_ = fVar25;
            auVar37._8_4_ = fVar27;
            auVar37._12_4_ = fVar28;
            auVar59 = divps(auVar59,auVar37);
            auVar60._0_4_ =
                 (fVar17 * fVar12 - fVar18 * fVar11) * fVar13 +
                 (fVar18 * fVar10 - fVar16 * fVar12) * fVar14 +
                 (fVar16 * fVar11 - fVar17 * fVar10) * fVar15;
            auVar60._4_4_ =
                 (fVar17 * fVar12 - fVar18 * fVar11) * fVar13 +
                 (fVar18 * fVar10 - fVar16 * fVar12) * fVar14 +
                 (fVar16 * fVar11 - fVar17 * fVar10) * fVar15;
            auVar60._8_4_ =
                 (fVar17 * fVar12 - fVar18 * fVar11) * fVar13 +
                 (fVar18 * fVar10 - fVar16 * fVar12) * fVar14 +
                 (fVar16 * fVar11 - fVar17 * fVar10) * fVar15;
            auVar60._12_4_ =
                 (fVar17 * fVar12 - fVar18 * fVar11) * fVar13 +
                 (fVar18 * fVar10 - fVar16 * fVar12) * fVar14 +
                 (fVar16 * fVar11 - fVar17 * fVar10) * fVar15;
            auVar41._4_4_ = fVar26;
            auVar41._0_4_ = fVar25;
            auVar41._8_4_ = fVar27;
            auVar41._12_4_ = fVar28;
            auVar60 = divps(auVar60,auVar41);
            auVar51._0_4_ =
                 (fVar18 * fVar13 - fVar16 * fVar15) * fStack_2fc +
                 (fVar17 * fVar15 - fVar18 * fVar14) * local_300 +
                 (fVar16 * fVar14 - fVar17 * fVar13) * fVar19;
            auVar51._4_4_ =
                 (fVar18 * fVar13 - fVar16 * fVar15) * fStack_2fc +
                 (fVar17 * fVar15 - fVar18 * fVar14) * local_300 +
                 (fVar16 * fVar14 - fVar17 * fVar13) * fVar19;
            auVar51._8_4_ =
                 (fVar18 * fVar13 - fVar16 * fVar15) * fStack_2fc +
                 (fVar17 * fVar15 - fVar18 * fVar14) * local_300 +
                 (fVar16 * fVar14 - fVar17 * fVar13) * fVar19;
            auVar51._12_4_ =
                 (fVar18 * fVar13 - fVar16 * fVar15) * fStack_2fc +
                 (fVar17 * fVar15 - fVar18 * fVar14) * local_300 +
                 (fVar16 * fVar14 - fVar17 * fVar13) * fVar19;
            auVar45._4_4_ = fVar26;
            auVar45._0_4_ = fVar25;
            auVar45._8_4_ = fVar27;
            auVar45._12_4_ = fVar28;
            auVar51 = divps(auVar51,auVar45);
            auVar53._0_4_ =
                 (fVar10 * fStack_2fc - fVar11 * local_300) * 1.0 +
                 (fVar11 * 0.0 - fStack_2fc * 0.0) * fVar16 +
                 (local_300 * 0.0 - fVar10 * 0.0) * fVar17;
            auVar53._4_4_ =
                 (fVar10 * fStack_2fc - fVar11 * local_300) * 1.0 +
                 (fVar11 * 0.0 - fStack_2fc * 0.0) * fVar16 +
                 (local_300 * 0.0 - fVar10 * 0.0) * fVar17;
            auVar53._8_4_ =
                 (fVar10 * fStack_2fc - fVar11 * local_300) * 1.0 +
                 (fVar11 * 0.0 - fStack_2fc * 0.0) * fVar16 +
                 (local_300 * 0.0 - fVar10 * 0.0) * fVar17;
            auVar53._12_4_ =
                 (fVar10 * fStack_2fc - fVar11 * local_300) * 1.0 +
                 (fVar11 * 0.0 - fStack_2fc * 0.0) * fVar16 +
                 (local_300 * 0.0 - fVar10 * 0.0) * fVar17;
            auVar47._4_4_ = fVar26;
            auVar47._0_4_ = fVar25;
            auVar47._8_4_ = fVar27;
            auVar47._12_4_ = fVar28;
            auVar45 = divps(auVar53,auVar47);
            fVar50 = fVar16 * 0.0;
            fVar56 = fVar16 * 0.0;
            fVar57 = fVar16 * 0.0;
            fVar58 = fVar16 * 0.0;
            fVar29 = fVar17 * 0.0;
            fVar32 = fVar17 * 0.0;
            fVar33 = fVar17 * 0.0;
            fVar34 = fVar17 * 0.0;
            auVar52._0_4_ =
                 (fVar11 * 1.0 - fVar29) * fVar13 + (fVar17 * fVar10 - fVar16 * fVar11) * 0.0 +
                 (fVar50 - fVar10 * 1.0) * fVar14;
            auVar52._4_4_ =
                 (fVar11 * 1.0 - fVar32) * fVar13 + (fVar17 * fVar10 - fVar16 * fVar11) * 0.0 +
                 (fVar56 - fVar10 * 1.0) * fVar14;
            auVar52._8_4_ =
                 (fVar11 * 1.0 - fVar33) * fVar13 + (fVar17 * fVar10 - fVar16 * fVar11) * 0.0 +
                 (fVar57 - fVar10 * 1.0) * fVar14;
            auVar52._12_4_ =
                 (fVar11 * 1.0 - fVar34) * fVar13 + (fVar17 * fVar10 - fVar16 * fVar11) * 0.0 +
                 (fVar58 - fVar10 * 1.0) * fVar14;
            auVar49._4_4_ = fVar26;
            auVar49._0_4_ = fVar25;
            auVar49._8_4_ = fVar27;
            auVar49._12_4_ = fVar28;
            auVar53 = divps(auVar52,auVar49);
            auVar54._0_4_ =
                 (fVar17 * fVar13 - fVar16 * fVar14) * 0.0 + (fVar14 * 1.0 - fVar29) * local_300 +
                 (fVar50 - fVar13 * 1.0) * fStack_2fc;
            auVar54._4_4_ =
                 (fVar17 * fVar13 - fVar16 * fVar14) * 0.0 + (fVar14 * 1.0 - fVar32) * local_300 +
                 (fVar56 - fVar13 * 1.0) * fStack_2fc;
            auVar54._8_4_ =
                 (fVar17 * fVar13 - fVar16 * fVar14) * 0.0 + (fVar14 * 1.0 - fVar33) * local_300 +
                 (fVar57 - fVar13 * 1.0) * fStack_2fc;
            auVar54._12_4_ =
                 (fVar17 * fVar13 - fVar16 * fVar14) * 0.0 + (fVar14 * 1.0 - fVar34) * local_300 +
                 (fVar58 - fVar13 * 1.0) * fStack_2fc;
            auVar55._4_4_ = fVar26;
            auVar55._0_4_ = fVar25;
            auVar55._8_4_ = fVar27;
            auVar55._12_4_ = fVar28;
            auVar55 = divps(auVar54,auVar55);
            auVar36._0_4_ =
                 (fVar10 * 0.0 - local_300 * 0.0) * fVar18 +
                 (fVar12 * local_300 - fVar10 * fVar19) * 1.0 +
                 (fVar19 * 0.0 - fVar12 * 0.0) * fVar16;
            auVar36._4_4_ =
                 (fVar10 * 0.0 - local_300 * 0.0) * fVar18 +
                 (fVar12 * local_300 - fVar10 * fVar19) * 1.0 +
                 (fVar19 * 0.0 - fVar12 * 0.0) * fVar16;
            auVar36._8_4_ =
                 (fVar10 * 0.0 - local_300 * 0.0) * fVar18 +
                 (fVar12 * local_300 - fVar10 * fVar19) * 1.0 +
                 (fVar19 * 0.0 - fVar12 * 0.0) * fVar16;
            auVar36._12_4_ =
                 (fVar10 * 0.0 - local_300 * 0.0) * fVar18 +
                 (fVar12 * local_300 - fVar10 * fVar19) * 1.0 +
                 (fVar19 * 0.0 - fVar12 * 0.0) * fVar16;
            auVar4._4_4_ = fVar26;
            auVar4._0_4_ = fVar25;
            auVar4._8_4_ = fVar27;
            auVar4._12_4_ = fVar28;
            auVar37 = divps(auVar36,auVar4);
            fVar35 = fVar18 * 0.0;
            fVar42 = fVar18 * 0.0;
            fVar43 = fVar18 * 0.0;
            fVar44 = fVar18 * 0.0;
            auVar38._0_4_ =
                 (fVar10 * 1.0 - fVar50) * fVar15 + (fVar16 * fVar12 - fVar18 * fVar10) * 0.0 +
                 (fVar35 - fVar12 * 1.0) * fVar13;
            auVar38._4_4_ =
                 (fVar10 * 1.0 - fVar56) * fVar15 + (fVar16 * fVar12 - fVar18 * fVar10) * 0.0 +
                 (fVar42 - fVar12 * 1.0) * fVar13;
            auVar38._8_4_ =
                 (fVar10 * 1.0 - fVar57) * fVar15 + (fVar16 * fVar12 - fVar18 * fVar10) * 0.0 +
                 (fVar43 - fVar12 * 1.0) * fVar13;
            auVar38._12_4_ =
                 (fVar10 * 1.0 - fVar58) * fVar15 + (fVar16 * fVar12 - fVar18 * fVar10) * 0.0 +
                 (fVar44 - fVar12 * 1.0) * fVar13;
            auVar5._4_4_ = fVar26;
            auVar5._0_4_ = fVar25;
            auVar5._8_4_ = fVar27;
            auVar5._12_4_ = fVar28;
            auVar39 = divps(auVar38,auVar5);
            auVar46._0_4_ =
                 (fVar13 * 1.0 - fVar50) * fVar19 + (fVar16 * fVar15 - fVar18 * fVar13) * 0.0 +
                 (fVar35 - fVar15 * 1.0) * local_300;
            auVar46._4_4_ =
                 (fVar13 * 1.0 - fVar56) * fVar19 + (fVar16 * fVar15 - fVar18 * fVar13) * 0.0 +
                 (fVar42 - fVar15 * 1.0) * local_300;
            auVar46._8_4_ =
                 (fVar13 * 1.0 - fVar57) * fVar19 + (fVar16 * fVar15 - fVar18 * fVar13) * 0.0 +
                 (fVar43 - fVar15 * 1.0) * local_300;
            auVar46._12_4_ =
                 (fVar13 * 1.0 - fVar58) * fVar19 + (fVar16 * fVar15 - fVar18 * fVar13) * 0.0 +
                 (fVar44 - fVar15 * 1.0) * local_300;
            auVar6._4_4_ = fVar26;
            auVar6._0_4_ = fVar25;
            auVar6._8_4_ = fVar27;
            auVar6._12_4_ = fVar28;
            auVar47 = divps(auVar46,auVar6);
            auVar40._0_4_ =
                 (fStack_2fc * 0.0 - fVar11 * 0.0) * fVar18 + (fVar12 * 0.0 - fVar19 * 0.0) * fVar17
                 + (fVar11 * fVar19 - fVar12 * fStack_2fc) * 1.0;
            auVar40._4_4_ =
                 (fStack_2fc * 0.0 - fVar11 * 0.0) * fVar18 + (fVar12 * 0.0 - fVar19 * 0.0) * fVar17
                 + (fVar11 * fVar19 - fVar12 * fStack_2fc) * 1.0;
            auVar40._8_4_ =
                 (fStack_2fc * 0.0 - fVar11 * 0.0) * fVar18 + (fVar12 * 0.0 - fVar19 * 0.0) * fVar17
                 + (fVar11 * fVar19 - fVar12 * fStack_2fc) * 1.0;
            auVar40._12_4_ =
                 (fStack_2fc * 0.0 - fVar11 * 0.0) * fVar18 + (fVar12 * 0.0 - fVar19 * 0.0) * fVar17
                 + (fVar11 * fVar19 - fVar12 * fStack_2fc) * 1.0;
            auVar7._4_4_ = fVar26;
            auVar7._0_4_ = fVar25;
            auVar7._8_4_ = fVar27;
            auVar7._12_4_ = fVar28;
            auVar41 = divps(auVar40,auVar7);
            auVar48._0_4_ =
                 (fVar29 - fVar11 * 1.0) * fVar15 + (fVar12 * 1.0 - fVar35) * fVar14 +
                 (fVar18 * fVar11 - fVar17 * fVar12) * 0.0;
            auVar48._4_4_ =
                 (fVar32 - fVar11 * 1.0) * fVar15 + (fVar12 * 1.0 - fVar42) * fVar14 +
                 (fVar18 * fVar11 - fVar17 * fVar12) * 0.0;
            auVar48._8_4_ =
                 (fVar33 - fVar11 * 1.0) * fVar15 + (fVar12 * 1.0 - fVar43) * fVar14 +
                 (fVar18 * fVar11 - fVar17 * fVar12) * 0.0;
            auVar48._12_4_ =
                 (fVar34 - fVar11 * 1.0) * fVar15 + (fVar12 * 1.0 - fVar44) * fVar14 +
                 (fVar18 * fVar11 - fVar17 * fVar12) * 0.0;
            local_180 = auVar39._0_4_;
            auVar31._0_4_ =
                 (fVar29 - fVar14 * 1.0) * fVar19 + (fVar15 * 1.0 - fVar35) * fStack_2fc +
                 (fVar18 * fVar14 - fVar17 * fVar15) * 0.0;
            auVar31._4_4_ =
                 (fVar32 - fVar14 * 1.0) * fVar19 + (fVar15 * 1.0 - fVar42) * fStack_2fc +
                 (fVar18 * fVar14 - fVar17 * fVar15) * 0.0;
            auVar31._8_4_ =
                 (fVar33 - fVar14 * 1.0) * fVar19 + (fVar15 * 1.0 - fVar43) * fStack_2fc +
                 (fVar18 * fVar14 - fVar17 * fVar15) * 0.0;
            auVar31._12_4_ =
                 (fVar34 - fVar14 * 1.0) * fVar19 + (fVar15 * 1.0 - fVar44) * fStack_2fc +
                 (fVar18 * fVar14 - fVar17 * fVar15) * 0.0;
            auVar8._4_4_ = fVar26;
            auVar8._0_4_ = fVar25;
            auVar8._8_4_ = fVar27;
            auVar8._12_4_ = fVar28;
            auVar39 = divps(auVar31,auVar8);
            auVar9._4_4_ = fVar26;
            auVar9._0_4_ = fVar25;
            auVar9._8_4_ = fVar27;
            auVar9._12_4_ = fVar28;
            auVar49 = divps(auVar48,auVar9);
            local_1c0 = auVar41._0_4_;
            local_80 = auVar39._0_4_;
            local_100 = auVar49._0_4_;
            local_60 = auVar53._0_4_;
            local_210 = auVar60._0_4_;
            local_220 = auVar37._0_4_;
            local_1a0 = auVar47._0_4_;
            local_e0 = auVar55._0_4_;
            local_160 = auVar45._0_4_;
            local_140 = auVar51._0_4_;
            local_c0 = auVar59._0_4_;
            uVar30 = CONCAT44(local_180,local_1a0);
          }
        }
        pfVar20[-8] = local_80;
        local_1d0 = (float)uVar30;
        pfVar20[-7] = local_1d0;
        pfVar20[-6] = local_e0;
        pfVar20[-5] = local_140;
        pfVar20[-4] = local_100;
        fStack_14c = (float)((ulonglong)uVar30 >> 0x20);
        pfVar20[-3] = fStack_14c;
        pfVar20[-2] = local_60;
        pfVar20[-1] = local_210;
        *pfVar20 = local_1c0;
        pfVar20[1] = local_220;
        pfVar20[2] = local_160;
        pfVar20[3] = local_c0;
        piVar21 = *(int **)(*(int *)(iVar3 + 8) + 0x10);
        uVar24 = uVar24 + 1;
        iVar23 = iVar23 + 0x40;
        pfVar20 = pfVar20 + 0xc;
      } while (uVar24 < (uint)piVar21[1]);
    }
    return *(undefined4 *)(*(int *)(*(int *)(iVar3 + 8) + 0x10) + 4);
  }
  return 0;
#endif

// FUN_0073e080 @ 0x0073e080 (SporeApp(V2).c:493129) [code_label, frame, regvars, vcall_this]
undefined4 FUN_0073e080(void *this, float *param_1, float *param_2, void *param_3, float *param_4)
{
  GHIDRA_FRAME(0x120);
  extern uint LAB_0121188b();
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(undefined1 *, 0x118)
#define local_114 GHIDRA_FVAR(void *, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FARR(undefined4, [4], 0xb0)
#define local_a0 GHIDRA_FARR(int, [8], 0xa0)
#define local_80 GHIDRA_FARR(undefined1, [100], 0x80)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0121188b;
  local_1c = ExceptionList;
  pfVar6 = (float *)0x0;
  if (*(int *)((int)this + 0xcc) != 0) {
    fStack_c4 = *param_1;
    local_d0 = *param_1;
    fStack_cc = param_1[1];
    fStack_c8 = param_1[2];
    fStack_b8 = param_2[2];
    fStack_bc = param_2[1];
    local_c0 = *param_2;
    fStack_e8 = *(float *)((int)param_3 + 0x10);
    local_114 = this;
    fStack_b4 = local_c0;
    if (fStack_e8 == 1.0) {
      local_e0 = *(undefined4 *)((int)param_3 + 4);
      uStack_dc = *(undefined4 *)((int)param_3 + 8);
      uStack_d8 = *(undefined4 *)((int)param_3 + 0xc);
      local_110 = *(float *)((int)param_3 + 0x14) * fStack_e8;
      fStack_10c = *(float *)((int)param_3 + 0x18) * fStack_e8;
      fStack_108 = *(float *)((int)param_3 + 0x1c) * fStack_e8;
      local_100 = *(float *)((int)param_3 + 0x20) * fStack_e8;
      fStack_fc = *(float *)((int)param_3 + 0x24) * fStack_e8;
      fStack_f8 = *(float *)((int)param_3 + 0x28) * fStack_e8;
      local_f0 = *(float *)((int)param_3 + 0x2c) * fStack_e8;
      fStack_ec = *(float *)((int)param_3 + 0x30) * fStack_e8;
      fStack_e8 = *(float *)((int)param_3 + 0x34) * fStack_e8;
      ExceptionList = &local_1c;
    }
    else {
      ExceptionList = &local_1c;
      FUN_004ff6d0(param_3,&local_d0);
      FUN_004ff6d0(param_3,&local_c0);
      local_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      local_f0 = 0.0;
      fStack_ec = 0.0;
      fStack_e8 = 1.0;
      uStack_e4 = 0;
      local_110 = 1.0;
      fStack_10c = 0.0;
      fStack_108 = 0.0;
      uStack_104 = 0;
      local_100 = 0.0;
      fStack_fc = 1.0;
      fStack_f8 = 0.0;
      uStack_f4 = 0;
    }
    if (DAT_0162eaec == (void *)0x0) {
      puVar1 = (uint *)GetResourceDescriptor_630c00(local_a0,4,4);
      local_14 = 0;
      FUN_006c1c80(local_b0,puVar1);
      local_14 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_a0,8,4,sys_gui);
      DAT_0162eaec = (void *)FUN_012016d0(local_b0,4,4);
    }
    pvVar7 = DAT_0162eaec;
    local_118 = local_80;
    FUN_0073a6e0(DAT_0162eaec,&local_118,0,1,&local_d0,&local_c0);
    *(undefined4 *)((int)pvVar7 + 0x100) = 2;
    local_11c = 3.4028235e+38;
    do {
      iVar5 = 0;
      *(undefined4 *)((int)pvVar7 + 0x14) = 0;
      *(undefined4 *)((int)pvVar7 + 0xe8) = 0;
      iVar2 = FUN_007f54d0(*(int *)((int)this + 0xcc));
      iVar3 = (**(code **)(*(int *)(iVar2 + 0x20) + 0x14))((void *)(iVar2 + 0x20), pvVar7,&local_110);
      iVar2 = *(int *)((int)DAT_0162eaec + 0x14);
      if (3 < iVar2) {
        pfVar6 = (float *)(*(int *)((int)DAT_0162eaec + 0x10) + 0x110);
        iVar4 = (iVar2 - 4U >> 2) + 1;
        iVar5 = iVar4 * 4;
        do {
          if (pfVar6[-0x34] < local_11c) {
            local_11c = pfVar6[-0x34];
          }
          if (*pfVar6 < local_11c) {
            local_11c = *pfVar6;
          }
          if (pfVar6[0x34] < local_11c) {
            local_11c = pfVar6[0x34];
          }
          if (pfVar6[0x68] < local_11c) {
            local_11c = pfVar6[0x68];
          }
          pfVar6 = pfVar6 + 0xd0;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (iVar5 < iVar2) {
        pfVar6 = (float *)(*(int *)((int)DAT_0162eaec + 0x10) + 0x40 + iVar5 * 0xd0);
        iVar5 = iVar2 - iVar5;
        do {
          if (*pfVar6 < local_11c) {
            local_11c = *pfVar6;
          }
          pfVar6 = pfVar6 + 0x34;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    } while (((param_4 != (float *)0x0) && (iVar2 != 0)) &&
            (this = local_114, pvVar7 = DAT_0162eaec, iVar3 == 0));
    pfVar6 = param_4;
    if (local_11c < 3.4028235e+38) {
      if (param_4 != (float *)0x0) {
        *param_4 = local_11c;
      }
      ExceptionList = local_1c;
      return CONCAT31((int3)((uint)param_4 >> 8),1);
    }
  }
  ExceptionList = local_1c;
  return (uint)pfVar6 & 0xffffff00;
}
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef uStack_104
#undef local_100
#undef fStack_fc
#undef fStack_f8
#undef uStack_f4
#undef local_f0
#undef fStack_ec
#undef fStack_e8
#undef uStack_e4
#undef local_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef local_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef local_b0
#undef local_a0
#undef local_80
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_0073eb90 @ 0x0073eb90 (SporeApp(V2).c:493595) [ci_lift, regvars, vcall_this]
undefined4 FUN_0073eb90_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  uint in_EAX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (*(int *)((int)this + 0xec) != 0) {
    iVar5 = (*(int *)(*(int *)((int)this + 0xf0) + 0x54) -
            *(int *)(*(int *)((int)this + 0xf0) + 0x50)) / 0xc;
    if (0 < iVar5) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)(*(int *)((int)this + 0xf0) + 0x50);
        iVar2 = *(int *)(iVar1 + 8 + iVar4);
        piVar6 = (int *)(iVar1 + iVar4);
        if (iVar2 != 0) {
          if (*piVar6 == 0) {
            FUN_007c5490(iVar2);
          }
          else {
            (**(code **)(*(int *)(*piVar6 + 4) + 0xc))((void *)(*piVar6 + 4));
            *(int *)piVar6[2] = *piVar6;
            Update_62bd50((int *)piVar6[2]);
          }
        }
        iVar4 = iVar4 + 0xc;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    in_EAX = (**(code **)(**(int **)((int)this + 0xec) + 0x18))((void *)(*(int *)((int)this + 0xec)), param_1);
    if ((char)in_EAX != '\0') {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  if (*(int **)((int)this + 0xc4) != (int *)0x0) {
    iVar5 = (**(code **)(**(int **)((int)this + 0xc4) + 0xc))((void *)(*(int *)((int)this + 0xc4)), 0xe6bce5);
    in_EAX = 0;
    if (iVar5 != 0) {
      uVar3 = FUN_00730210(iVar5);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  if (*(int **)((int)this + 0xc4) != (int *)0x0) {
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0xc4) + 0xc))((void *)(*(int *)((int)this + 0xc4)), 0x2f4e681b);
    in_EAX = 0;
    if (piVar6 != (int *)0x0) {
      uVar3 = FUN_0072fff0(piVar6);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0073ede0 @ 0x0073ede0 (SporeApp(V2).c:493719) [ci_lift, code_label, reloc_const, vcall_this]
#undef DAT_015fd918
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f9110
#undef _DAT_0162e874
#undef _DAT_0162e880
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(int *)GIMG(0x16f85a8))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define _DAT_0162e874 (*(undefined4 *)GIMG(0x162e874))
#define _DAT_0162e880 (*(undefined4 *)GIMG(0x162e880))
void FUN_0073ede0_ghidra(void *this, void *param_1, undefined4 *param_2, undefined4 param_3, int param_4)
{
  extern uint LAB_0073ef43();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 **ppuVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  void *pvVar9;
  bool bVar10;
  ushort uVar11;
  undefined *puVar12;
  
  *(int *)(param_4 + 0x50) = *(int *)(param_4 + 0x50) + 1;
  FUN_00777bf0();
  puVar3 = param_2;
  if ((param_2 < (undefined4 *)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) &&
     (iVar2 = *(int *)(*(int *)((int)this + 0x30) + (int)param_2 * 4), iVar2 != 0)) {
    pvVar9 = *(void **)(iVar2 + 4);
  }
  else {
    pvVar9 = (void *)0x0;
  }
  bVar10 = (undefined4 *)(*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 2) <= param_2;
  if (bVar10) {
    puVar7 = (undefined4 *)0x0;
    param_2 = (undefined4 *)0x0;
    ppuVar5 = &param_2;
  }
  else {
    ppuVar5 = (undefined4 **)(*(int *)((int)this + 0x44) + (int)param_2 * 4);
    puVar7 = param_2;
  }
  param_2 = *ppuVar5;
  if ((bVar10) && (puVar7 != (undefined4 *)0x0)) {
    piVar1 = puVar7 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      (**(code **)*puVar7)((void *)(puVar7), 1);
    }
  }
  if (pvVar9 != (void *)0x0) {
    FUN_00777b50((int)pvVar9);
    FUN_011ee580(pvVar9);
  }
  iVar4 = param_4;
  iVar2 = **(int **)((int)param_1 + 0x24);
  if ((((*(uint *)(iVar2 + 0x10) >> 0xe & 1) == 0) || (*(char *)(param_4 + 0x48) != '\0')) ||
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x58) != 0)) {
    FUN_00777ae0(3,0,'\0');
    puVar12 = (undefined *)0x0;
    uVar11 = 4;
  }
  else {
    if (*(int *)(param_4 + 0x4c) == 0) goto LAB_0073ef43;
    if (*(int *)(*(int *)((int)this + 0xf0) + 0xc) == *(int *)(param_4 + 0x4c)) {
      _DAT_0162e880 = *(void ***)(*(int *)((int)this + 0xf0) + 0x10);
    }
    else {
      _DAT_0162e880 = &_Dst_0162b870;
    }
    if (*(int *)((int)this + 0x1c) == *(int *)((int)this + 0x20)) {
      _DAT_0162e874 = *(undefined4 *)(param_4 + 0x4c);
    }
    else {
      _DAT_0162e880 = _DAT_0162e880 + *(int *)(*(int *)((int)this + 0x1c) + (int)puVar3 * 8) * 0xc;
      _DAT_0162e874 = *(undefined4 *)(*(int *)((int)this + 0x1c) + 4 + (int)puVar3 * 8);
    }
    FUN_00777ae0(4,((int)GIMG(0x162e870)),'\x01');
    puVar12 = &DAT_015377cc;
    uVar11 = 3;
  }
  FUN_00777ae0(uVar11,(int)puVar12,'\0');
LAB_0073ef43: ;
  if ((*(byte *)(iVar2 + 0x10) & 4) != 0) {
    uVar6 = 0;
    if (*(ushort *)(iVar2 + 0xc) != 0) {
      iVar8 = iVar2 + 0x18;
      do {
        if (*(int *)(iVar8 + 8) == 2) {
          if ((*(char *)(iVar8 + 4) == '\x05') && (DAT_015379d8 != '\0')) {
            FUN_00777ae0(0x22c,((int)GIMG(0x15379d8)),'\0');
          }
          break;
        }
        uVar6 = uVar6 + 1;
        iVar8 = iVar8 + 0xc;
      } while (uVar6 < *(ushort *)(iVar2 + 0xc));
    }
  }
  DAT_016f85a8 = *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x14);
  if ((DAT_016f65a0 == 0) || (iVar8 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar2), iVar8 == 0)) {
    DAT_016f9110 = DAT_016f9110 | 0x100000;
  }
  DAT_016f65a0 = iVar2;
  rw_graphics_VertexDescriptor_D3D9Set(iVar2);
  if (param_2 != (undefined4 *)0x0) {
    FUN_007789d0((int)param_2);
  }
  if (*(int *)(iVar4 + 0x44) != 0) {
    FUN_007789d0(*(int *)(iVar4 + 0x44));
  }
  FUN_011f9710(param_1);
  FUN_00777c10();
  return;
}
#undef DAT_015fd918
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f9110
#undef _DAT_0162e874
#undef _DAT_0162e880
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(undefined4 *)GIMG(0x16f85a8))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_0073f4b0 @ 0x0073f4b0 (SporeApp(V2).c:494082) [frame]
void FUN_0073f4b0(void *this, int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  ushort *puVar2;
  int iVar3;
#define local_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  if (((-1 < param_1) && (param_1 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3))
     && (cVar1 = *(char *)(*(int *)((int)this + 0x14) + param_1 * 8), -1 < cVar1)) {
    iVar3 = cVar1 * 0xc4 + *(int *)((int)this + 0x28);
    if ((*(float *)(iVar3 + 0x58) != 1.0) || ((*(byte *)(iVar3 + 0x48) & 6) != 0)) {
      puVar2 = FUN_006271a0(local_38,(ushort *)(iVar3 + 0x48),param_2);
      FUN_00537dc0((void *)(iVar3 + 0x80),puVar2);
      return;
    }
    FUN_00537dc0((void *)(iVar3 + 0x80),param_2);
  }
  return;
}
#undef local_38

// FUN_0073f540 @ 0x0073f540 (SporeApp(V2).c:494105) [code_label, frame, regvars, vcall_this]
uint FUN_0073f540(void *this, float *param_1, double param_2_, void *param_3, int param_4_)
{
  GHIDRA_FRAME(0x148);
  float param_2 = (float)param_2_;
  char param_4 = (char)param_4_;
  extern uint LAB_0121188b();
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(undefined1 *, 0x138)
#define local_134 GHIDRA_FVAR(void *, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(int, [8], 0xa0)
#define local_80 GHIDRA_FARR(undefined1, [100], 0x80)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0121188b;
  local_1c = ExceptionList;
  uVar4 = 0;
  if (*(int *)((int)this + 0xcc) != 0) {
    local_144 = *param_1;
    local_13c = param_1[2];
    local_140 = param_1[1];
    fStack_108 = *(float *)((int)param_3 + 0x10);
    local_134 = this;
    if (fStack_108 == 1.0) {
      local_100 = *(undefined4 *)((int)param_3 + 4);
      uStack_fc = *(undefined4 *)((int)param_3 + 8);
      uStack_f8 = *(undefined4 *)((int)param_3 + 0xc);
      local_130 = *(float *)((int)param_3 + 0x14) * fStack_108;
      fStack_12c = *(float *)((int)param_3 + 0x18) * fStack_108;
      fStack_128 = *(float *)((int)param_3 + 0x1c) * fStack_108;
      local_120 = *(float *)((int)param_3 + 0x20) * fStack_108;
      fStack_11c = *(float *)((int)param_3 + 0x24) * fStack_108;
      fStack_118 = *(float *)((int)param_3 + 0x28) * fStack_108;
      local_110 = fStack_108 * *(float *)((int)param_3 + 0x2c);
      fStack_10c = *(float *)((int)param_3 + 0x30) * fStack_108;
      fStack_108 = *(float *)((int)param_3 + 0x34) * fStack_108;
      ExceptionList = &local_1c;
    }
    else {
      ExceptionList = &local_1c;
      FUN_004ff6d0(param_3,&local_144);
      param_2 = param_2 / *(float *)((int)param_3 + 0x10);
      local_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      local_110 = 0.0;
      fStack_10c = 0.0;
      fStack_108 = 1.0;
      uStack_104 = 0;
      local_130 = 1.0;
      fStack_12c = 0.0;
      fStack_128 = 0.0;
      uStack_124 = 0;
      local_120 = 0.0;
      fStack_11c = 1.0;
      fStack_118 = 0.0;
      uStack_114 = 0;
      local_100 = 0;
      uStack_fc = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
    }
    local_e0 = DAT_0153782c * param_2 + local_144;
    fStack_dc = local_140 + DAT_01537830 * param_2;
    fStack_d8 = local_13c + DAT_01537834 * param_2;
    fStack_b8 = local_13c - DAT_01537834 * param_2;
    local_c0 = local_144 - DAT_0153782c * param_2;
    fStack_bc = local_140 - DAT_01537830 * param_2;
    fStack_d4 = local_e0;
    fStack_b4 = local_c0;
    local_b0 = local_e0;
    fStack_ac = fStack_dc;
    fStack_a8 = fStack_d8;
    fStack_a4 = local_e0;
    if (DAT_0162eaf4 == (int *)0x0) {
      puVar2 = (uint *)GetResourceDescriptor_633510(local_a0,8,8);
      local_14 = 0;
      FUN_006c1c80(&local_f0,puVar2);
      local_14 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_a0,8,4,sys_gui);
      DAT_0162eaf4 = (int *)m01204180(&local_f0,8,8);
    }
    piVar1 = DAT_0162eaf4;
    local_138 = local_80;
    *DAT_0162eaf4 = (int)&local_138;
    piVar1[1] = 0;
    piVar1[2] = 1;
    piVar1[3] = 0;
    piVar1[0x30] = 0;
    piVar1[0x33] = 0;
    piVar1[0x10] = 0;
    piVar1[0x38] = 0;
    piVar1[0x3a] = 0;
    piVar1[0x36] = 0;
    piVar1[4] = (int)local_c0;
    piVar1[5] = (int)fStack_bc;
    piVar1[6] = (int)fStack_b8;
    piVar1[7] = (int)fStack_b4;
    piVar1[8] = (int)local_e0;
    piVar1[9] = (int)fStack_dc;
    piVar1[10] = (int)fStack_d8;
    piVar1[0xb] = (int)fStack_d4;
    piVar1[0x3b] = 0;
    *(undefined1 *)(piVar1 + 0x3c) = 0;
    iVar3 = FUN_007f54d0(*(int *)((int)this + 0xcc));
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))((void *)(iVar3 + 0x20), piVar1,&local_130);
    while (uVar4 == 0) {
      iVar3 = 0;
      if (param_4 != '\0') {
LAB_0073f8f5: ;
        ExceptionList = local_1c;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      uVar4 = 0;
      if (DAT_0162eaf4[0x36] != 0) {
        iVar5 = 0;
        do {
          iVar3 = DAT_0162eaf4[0x35];
          puVar2 = (uint *)(iVar3 + 0x44 + iVar5);
          *puVar2 = *puVar2 & 0xfffffffe;
          iVar3 = FUN_012022b0((void *)(iVar3 + iVar5),(float *)0x0,0,(undefined1 (*) [16])&local_e0
                              );
          if ((iVar3 != 0) && (iVar3 = Overlaps(&local_c0,&local_e0), iVar3 != 0))
          goto LAB_0073f8f5;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 0x60;
        } while (uVar4 < (uint)DAT_0162eaf4[0x36]);
      }
      piVar1 = DAT_0162eaf4;
      iVar3 = FUN_007f54d0(*(int *)((int)local_134 + 0xcc));
      uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))((void *)(iVar3 + 0x20), piVar1,&local_130);
    }
  }
  ExceptionList = local_1c;
  return uVar4 & 0xffffff00;
}
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef uStack_124
#undef local_120
#undef fStack_11c
#undef fStack_118
#undef uStack_114
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef uStack_104
#undef local_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef local_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef local_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef local_a0
#undef local_80
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_0073f910 @ 0x0073f910 (SporeApp(V2).c:494283) [code_label, frame, regvars, vcall_this]
uint FUN_0073f910(void *this, int *param_1, undefined2 *param_2, int param_3_)
{
  GHIDRA_FRAME(0x170);
  char param_3 = (char)param_3_;
  extern uint LAB_0121188b();
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
#define local_170 GHIDRA_FVAR(int, 0x170)
#define iStack_16c GHIDRA_FVAR(int, 0x16c)
#define iStack_168 GHIDRA_FVAR(int, 0x168)
#define iStack_164 GHIDRA_FVAR(int, 0x164)
#define local_160 GHIDRA_FVAR(int, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_148 GHIDRA_FVAR(void *, 0x148)
#define local_144 GHIDRA_FVAR(undefined1 *, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define iStack_fc GHIDRA_FVAR(int, 0xfc)
#define iStack_f8 GHIDRA_FVAR(int, 0xf8)
#define iStack_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FARR(float, [16], 0xe0)
#define local_a0 GHIDRA_FARR(int, [8], 0xa0)
#define local_80 GHIDRA_FARR(undefined1, [100], 0x80)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0121188b;
  local_1c = ExceptionList;
  uVar4 = 0;
  if (*(int *)((int)this + 0xcc) != 0) {
    fStack_118 = *(float *)(param_2 + 8);
    local_148 = this;
    if (fStack_118 == 1.0) {
      iStack_e4 = param_1[3];
      local_f0 = param_1[3];
      iStack_ec = param_1[4];
      iStack_e8 = param_1[5];
      local_110 = *(undefined4 *)(param_2 + 2);
      iVar3 = param_1[1];
      iVar5 = param_1[2];
      local_100 = *param_1;
      iStack_fc = param_1[1];
      iStack_f8 = param_1[2];
      uStack_10c = *(undefined4 *)(param_2 + 4);
      local_140 = fStack_118 * *(float *)(param_2 + 10);
      fStack_13c = *(float *)(param_2 + 0xc) * fStack_118;
      fStack_138 = *(float *)(param_2 + 0xe) * fStack_118;
      local_130 = *(float *)(param_2 + 0x10) * fStack_118;
      fStack_12c = *(float *)(param_2 + 0x12) * fStack_118;
      fStack_128 = *(float *)(param_2 + 0x14) * fStack_118;
      local_120 = fStack_118 * *(float *)(param_2 + 0x16);
      uStack_108 = *(undefined4 *)(param_2 + 6);
      fStack_11c = *(float *)(param_2 + 0x18) * fStack_118;
      fStack_118 = *(float *)(param_2 + 0x1a) * fStack_118;
      ExceptionList = &local_1c;
    }
    else {
      ExceptionList = &local_1c;
      FUN_0040ce80(local_e0,param_2);
      FUN_0040efa0((int)local_e0);
      local_170 = *param_1;
      iStack_16c = param_1[1];
      iStack_168 = param_1[2];
      iStack_164 = param_1[3];
      local_160 = param_1[4];
      local_15c = param_1[5];
      FUN_00409dd0(&local_170,(ushort *)local_e0);
      iVar5 = iStack_168;
      iVar3 = iStack_16c;
      local_100 = local_170;
      local_f0 = iStack_164;
      iStack_ec = local_160;
      iStack_e8 = local_15c;
      iStack_e4 = iStack_164;
      local_170 = 0;
      iStack_16c = 0;
      iStack_168 = 0;
      iStack_164 = 0;
      iStack_fc = iVar3;
      iStack_f8 = iVar5;
      local_120 = 0.0;
      fStack_11c = 0.0;
      fStack_118 = 1.0;
      uStack_114 = 0;
      local_140 = 1.0;
      fStack_13c = 0.0;
      fStack_138 = 0.0;
      uStack_134 = 0;
      local_130 = 0.0;
      fStack_12c = 1.0;
      fStack_128 = 0.0;
      uStack_124 = 0;
      local_110 = 0;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
    }
    iStack_f4 = local_100;
    if (DAT_0162eaf8 == (int *)0x0) {
      puVar2 = (uint *)GetResourceDescriptor_633510(local_a0,8,8);
      local_14 = 0;
      FUN_006c1c80(&local_170,puVar2);
      local_14 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_a0,8,4,sys_gui);
      DAT_0162eaf8 = (int *)m01204180(&local_170,8,8);
      iVar3 = iStack_fc;
      iVar5 = iStack_f8;
    }
    piVar1 = DAT_0162eaf8;
    local_144 = local_80;
    *DAT_0162eaf8 = (int)&local_144;
    piVar1[1] = 0;
    piVar1[2] = 1;
    piVar1[3] = 0;
    piVar1[0x30] = 0;
    piVar1[0x33] = 0;
    piVar1[0x10] = 0;
    piVar1[0x38] = 0;
    piVar1[0x3a] = 0;
    piVar1[0x36] = 0;
    piVar1[4] = local_100;
    piVar1[5] = iVar3;
    piVar1[6] = iVar5;
    piVar1[7] = iStack_f4;
    piVar1[8] = local_f0;
    piVar1[9] = iStack_ec;
    piVar1[10] = iStack_e8;
    piVar1[0xb] = iStack_e4;
    piVar1[0x3b] = 0;
    *(undefined1 *)(piVar1 + 0x3c) = 0;
    iVar3 = FUN_007f54d0(*(int *)((int)this + 0xcc));
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))((void *)(iVar3 + 0x20), piVar1,&local_140);
    while (uVar4 == 0) {
      iVar3 = 0;
      if (param_3 != '\0') {
LAB_0073fcfb: ;
        ExceptionList = local_1c;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      uVar4 = 0;
      if (DAT_0162eaf8[0x36] != 0) {
        iVar5 = 0;
        do {
          iVar3 = DAT_0162eaf8[0x35];
          puVar2 = (uint *)(iVar3 + 0x44 + iVar5);
          *puVar2 = *puVar2 & 0xfffffffe;
          iVar3 = FUN_012022b0((void *)(iVar3 + iVar5),(float *)0x0,0,(undefined1 (*) [16])local_e0)
          ;
          if ((iVar3 != 0) && (iVar3 = Overlaps(&local_100,local_e0), iVar3 != 0))
          goto LAB_0073fcfb;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 0x60;
        } while (uVar4 < (uint)DAT_0162eaf8[0x36]);
      }
      piVar1 = DAT_0162eaf8;
      iVar3 = FUN_007f54d0(*(int *)((int)local_148 + 0xcc));
      uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))((void *)(iVar3 + 0x20), piVar1,&local_140);
    }
  }
  ExceptionList = local_1c;
  return uVar4 & 0xffffff00;
}
#undef local_170
#undef iStack_16c
#undef iStack_168
#undef iStack_164
#undef local_160
#undef local_15c
#undef local_148
#undef local_144
#undef local_140
#undef fStack_13c
#undef fStack_138
#undef uStack_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef uStack_124
#undef local_120
#undef fStack_11c
#undef fStack_118
#undef uStack_114
#undef local_110
#undef uStack_10c
#undef uStack_108
#undef uStack_104
#undef local_100
#undef iStack_fc
#undef iStack_f8
#undef iStack_f4
#undef local_f0
#undef iStack_ec
#undef iStack_e8
#undef iStack_e4
#undef local_e0
#undef local_a0
#undef local_80
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_0073fd20 @ 0x0073fd20 (SporeApp(V2).c:494470) [frame, vcall_this]
undefined4 FUN_0073fd20(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
  undefined4 *puVar2;
#define local_70 GHIDRA_FARR(float, [17], 0x70)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
  
  puVar2 = (undefined4 *)0x0;
  local_20 = 0;
  local_2c = param_2;
  FUN_0073eca0(this,(byte *)((int)this + 0x70),local_70);
  FUN_0073bb40(*(void **)((int)this + 0xf0),(int)local_70);
  if (((*(byte *)((int)this + 200) & 4) == 0) &&
     (iVar1 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2, 0 < iVar1)) {
    do {
      FUN_0073ede0(this,*(void **)(*(int *)((int)this + 8) + (int)puVar2 * 4),puVar2,param_1,
                   (int)local_70);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    } while ((int)puVar2 < iVar1);
  }
  if (*(int **)((int)this + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xec) + 0xc))((void *)(*(int *)((int)this + 0xec)), this,local_70,param_1);
  }
  return local_20;
}
#undef local_70
#undef local_2c
#undef local_20

// FUN_007403c0 @ 0x007403c0 (SporeApp(V2).c:494889) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_007403c0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_012119a2();
  void *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  void *this_01;
  int *piVar4;
  undefined **ppuVar5;
#define local_44 GHIDRA_FARR(int, [14], 0x44)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012119a2;
  local_c = ExceptionList;
  this_00 = (void *)param_1[6];
  ExceptionList = &local_c;
  iVar3 = FUN_011e23a0((int)this_00);
  ppuVar5 = (undefined **)0x0;
  if (0 < iVar3) {
    do {
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[3] = 0;
      local_44[4] = 0;
      local_44[5] = 0;
      local_44[2] = 0;
      _eh_vector_constructor_iterator_(local_44 + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_44[6] = 0;
      local_44[7] = 1;
      local_4 = 0;
      FUN_011e28e0(this_00,ppuVar5,local_44);
      if (local_44[0] == 0x80003) {
        this_01 = (void *)DoAllocateBuckets_e68c90(0x4c,"Graphics",0);
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (this_01 == (void *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_00762250(this_01,local_44,param_1);
        }
        piVar1 = *(int **)((int)this + 0xcc);
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piVar4 != piVar1) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          *(int **)((int)this + 0xcc) = piVar4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        piVar4 = *(int **)((int)this + 0xd0);
        if (piVar4 != (int *)0x0) {
          iVar2 = *piVar4;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            FUN_00f47380(iVar2);
          }
          FUN_00f47380((int)piVar4);
        }
        *(undefined4 *)((int)this + 0xd0) = 0;
      }
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
      ppuVar5 = (undefined **)((int)ppuVar5 + 1);
    } while ((int)ppuVar5 < iVar3);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00740550 @ 0x00740550 (SporeApp(V2).c:494965) [code_label, frame]
int FUN_00740550(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0074066d();
  char *pcVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(int, [14], 0x38)
  
  if ((*(int *)((int)this + 100) == *(int *)((int)this + 0x68)) ||
     (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18))) {
    return 0;
  }
  if ((*(int *)((int)this + 0x10) != 0) &&
     (piVar12 = (int *)((int)this + 0xc), *(int *)((int)this + 0xc) != 0)) {
    if (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18)) {
      local_3c = 0;
    }
    else {
      local_3c = (int)*(char *)(*(int *)((int)this + 0x18) + -7) +
                 (int)*(short *)(*(int *)((int)this + 0x18) + -6);
    }
    if (local_3c <= *piVar12) {
      piVar12 = &local_3c;
    }
    FUN_0073fe20(*(undefined4 **)((int)this + 0x10),
                 *(undefined4 **)((int)this + 0x10) + *piVar12 * 0xc,param_1);
  }
  iVar10 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3;
  local_38[2] = 0x3f800000;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0x3f800000;
  local_38[8] = 0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  local_38[0xc] = 0x3f800000;
  local_38[0xd] = 0;
  local_3c = 0;
  if (0 < iVar10) {
    do {
      iVar13 = 0;
      pcVar1 = (char *)(*(int *)((int)this + 0x14) + local_3c * 8);
      if (*(int *)((int)this + 0x10) == 0) {
LAB_0074066d: ;
        sVar3 = *(short *)(pcVar1 + 2);
        if (*pcVar1 == -1) {
          cVar2 = pcVar1[1];
          piVar12 = param_1 + sVar3 * 0xc + iVar13 * 0xc;
          while (piVar12 != param_1 + sVar3 * 0xc + cVar2 * 0xc) {
            piVar5 = piVar12 + 0xc;
            piVar11 = local_38 + 2;
            piVar14 = piVar12;
            for (iVar13 = 0xc; piVar12 = piVar5, iVar13 != 0; iVar13 = iVar13 + -1) {
              *piVar14 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar14 = piVar14 + 1;
            }
          }
        }
        else {
          piVar12 = (int *)(*pcVar1 * 0xc4 + *(int *)((int)this + 0x28));
          FUN_0073a900(piVar12,0);
          iVar4 = **(int **)(piVar12[2] + 8);
          puVar8 = (undefined4 *)(pcVar1[1] * 0x30 + iVar4);
          puVar6 = (undefined4 *)(iVar13 * 0x30 + iVar4);
          if (puVar6 != puVar8) {
            puVar9 = (undefined4 *)((int)param_1 + (int)puVar6 + (sVar3 * 0x30 - iVar4));
            do {
              puVar7 = puVar6 + 0xc;
              puVar15 = puVar9;
              for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
                *puVar15 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar15 = puVar15 + 1;
              }
              puVar6 = puVar7;
              puVar9 = puVar9 + 0xc;
            } while (puVar7 != puVar8);
          }
        }
      }
      else {
        local_38[0] = *(int *)((int)this + 0xc) - (int)*(short *)(pcVar1 + 2);
        local_38[1] = 0;
        piVar12 = local_38;
        if (local_38[0] < 1) {
          piVar12 = local_38 + 1;
        }
        iVar13 = *piVar12;
        if (iVar13 < pcVar1[1]) goto LAB_0074066d;
      }
      local_3c = local_3c + 1;
    } while (local_3c < iVar10);
  }
  return (int)*(char *)(*(int *)((int)this + 0x18) + -7) +
         (int)*(short *)(*(int *)((int)this + 0x18) + -6);
}
#undef local_3c
#undef local_38

// FUN_00740740 @ 0x00740740 (SporeApp(V2).c:495081) [ci_lift]
int FUN_00740740_ghidra(void *this, void *param_1)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  void *_Dst;
  void **ppvVar4;
  undefined4 *puVar5;
  void *pvVar6;
  
  _Dst = param_1;
  if ((*(int *)((int)this + 100) != *(int *)((int)this + 0x68)) &&
     (pcVar2 = *(char **)((int)this + 0x14), pcVar2 != *(char **)((int)this + 0x18))) {
    pvVar6 = (void *)0x0;
    if (*pcVar2 != -1) {
      iVar3 = *(int *)(*(int *)(*pcVar2 * 0xc4 + *(int *)((int)this + 0x28) + 8) + 0xc);
      ppvVar4 = (void **)(iVar3 + 0xc);
      param_1 = (void *)(int)pcVar2[1];
      if ((void *)(int)pcVar2[1] <= *ppvVar4) {
        ppvVar4 = &param_1;
      }
      pvVar6 = *ppvVar4;
      memcpy(_Dst,*(void **)(iVar3 + 8),(int)pvVar6 * 4);
    }
    cVar1 = pcVar2[1];
    for (puVar5 = (undefined4 *)((int)_Dst + (int)pvVar6 * 4);
        puVar5 != (undefined4 *)((int)_Dst + cVar1 * 4); puVar5 = puVar5 + 1) {
      *puVar5 = 0;
    }
    return (int)pcVar2[1];
  }
  return 0;
}

// FUN_00740b00 @ 0x00740b00 (SporeApp(V2).c:495303) [frame]
void FUN_00740b00(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 8,"Graphics",0);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    FUN_006ac440(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00741150 @ 0x00741150 (SporeApp(V2).c:495579)
int FUN_00741150(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if ((*(int *)((int)this + 0x44) != *(int *)((int)this + 0x48)) &&
     (*(int *)((int)this + 0x30) != *(int *)((int)this + 0x34))) {
    piVar1 = *(int **)((int)this + 0x5c);
    piVar2 = FUN_0042dd00(*(int **)((int)this + 0x58),(int)piVar1,&param_1);
    if ((piVar2 == piVar1) || ((param_1 < *piVar2 || (piVar2 == piVar2 + 2)))) {
      piVar2 = piVar1;
    }
    if (piVar2 != piVar1) {
      return piVar2[1];
    }
  }
  return 0;
}

// FUN_00741210 @ 0x00741210 (SporeApp(V2).c:495636) [code_label, frame, regvars, vcall_this]
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#define DAT_0162e88c (*(float *)GIMG(0x162e88c))
#define DAT_0162e890 (*(float *)GIMG(0x162e890))
#define DAT_0162e894 (*(float *)GIMG(0x162e894))
void FUN_00741210(void *this, int param_1)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_01211a86();
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined **, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined *, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined2 *, 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(float *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_01211a86;
  local_1c = ExceptionList;
  local_cc = *(void **)(param_1 + 0x18);
  ExceptionList = &local_1c;
  local_e8 = FUN_011e23a0((int)local_cc);
  *(undefined4 *)((int)this + 0xa8) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0xac) = 0x7f7fffff;
  local_100 = -3.4028235e+38;
  local_fc = -3.4028235e+38;
  *(undefined4 *)((int)this + 0xb0) = 0x7f7fffff;
  local_f8 = -3.4028235e+38;
  *(undefined4 *)((int)this + 0xb4) = 0xff7fffff;
  *(undefined4 *)((int)this + 0xb8) = 0xff7fffff;
  *(undefined4 *)((int)this + 0xbc) = 0xff7fffff;
  piVar1 = (int *)FUN_0067dd70();
  local_ec = piVar1;
  local_f0 = (undefined **)0x0;
  if (0 < local_e8) {
    do {
      local_b8 = 0;
      local_b4 = (float *)0x0;
      local_ac = 0;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 0;
      _eh_vector_constructor_iterator_(&local_a0,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_a0 = 0;
      local_9c = 1;
      local_14 = 0;
      FUN_011e28e0(local_cc,local_f0,&local_b8);
      pfVar5 = local_b4;
      if (local_b8 == 0x2000c) {
        local_100 = *(float *)(param_1 + 8);
        local_fc = *(float *)(param_1 + 0xc);
        local_f8 = *(float *)(param_1 + 0x10);
        local_c8 = &_Src_01667bac;
        local_c4 = &_Src_01667bac;
        local_c0 = &DAT_01667bae;
        local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
        piVar3 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), &local_100,&local_c8);
        if ((2 < (int)((int)local_c0 - (int)local_c8 & 0xfffffffeU)) &&
           (local_c8 != (undefined *)0x0)) {
          FUN_00f47380((int)local_c8);
        }
      }
      else if (local_b8 == 0x2001a) {
        local_f4 = *local_b4;
        pfVar4 = *(float **)((int)this + 0xc);
        if (pfVar4 < *(float **)((int)this + 0x10)) {
          *(float **)((int)this + 0xc) = pfVar4 + 1;
          piVar1 = local_ec;
          if (pfVar4 != (float *)0x0) {
            *pfVar4 = local_f4;
          }
        }
        else {
          FUN_006ec4a0((void *)((int)this + 8),pfVar4,&local_f4);
        }
        uVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), pfVar5[2],param_1);
        local_f4 = (float)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), uVar2);
        pfVar5 = *(float **)((int)this + 0x34);
        if (pfVar5 < *(float **)((int)this + 0x38)) {
          *(float **)((int)this + 0x34) = pfVar5 + 1;
          if (pfVar5 != (float *)0x0) {
            *pfVar5 = local_f4;
          }
        }
        else {
          FUN_006ec4a0((void *)((int)this + 0x30),pfVar5,&local_f4);
        }
      }
      else if (local_b8 == 0x80005) {
        local_70 = local_b4[4];
        fStack_6c = local_b4[5];
        local_d0 = local_b4[6];
        fStack_64 = local_b4[7];
        local_40 = local_b4[4];
        local_d4 = local_b4[5];
        fStack_38 = local_b4[6];
        fStack_34 = local_b4[7];
        local_d8 = local_b4[4];
        fStack_5c = local_b4[5];
        fStack_58 = local_b4[6];
        fStack_54 = local_b4[7];
        local_e4 = *local_b4;
        local_e0 = local_b4[1];
        local_dc = local_b4[2];
        fStack_74 = local_b4[3];
        local_80 = local_e4;
        fStack_7c = local_e0;
        fStack_78 = local_dc;
        fStack_68 = local_d0;
        local_60 = local_d8;
        local_50 = local_e4;
        fStack_4c = local_e0;
        fStack_48 = local_dc;
        fStack_44 = fStack_74;
        fStack_3c = local_d4;
        local_30 = local_e4;
        fStack_2c = local_e0;
        fStack_28 = local_dc;
        fStack_24 = fStack_74;
        if (*(float *)((int)this + 0xa8) <= *(float *)((int)this + 0xb4)) {
          if (local_e4 < *(float *)((int)this + 0xa8)) {
            *(float *)((int)this + 0xa8) = local_e4;
          }
          if (*(float *)((int)this + 0xb4) < local_d8) {
            *(float *)((int)this + 0xb4) = local_d8;
          }
          if (local_e0 < *(float *)((int)this + 0xac)) {
            *(float *)((int)this + 0xac) = local_e0;
          }
          if (*(float *)((int)this + 0xb8) <= local_d4 && local_d4 != *(float *)((int)this + 0xb8))
          {
            *(float *)((int)this + 0xb8) = local_d4;
          }
          if (local_dc < *(float *)((int)this + 0xb0)) {
            *(float *)((int)this + 0xb0) = local_dc;
          }
          if (*(float *)((int)this + 0xbc) <= local_d0 && local_d0 != *(float *)((int)this + 0xbc))
          {
            *(float *)((int)this + 0xbc) = local_d0;
          }
        }
        else {
          *(float *)((int)this + 0xa8) = local_e4;
          *(float *)((int)this + 0xac) = local_e0;
          *(float *)((int)this + 0xb0) = local_dc;
          *(float *)((int)this + 0xb4) = local_d8;
          *(float *)((int)this + 0xb8) = local_d4;
          *(float *)((int)this + 0xbc) = local_d0;
        }
      }
      local_14 = 0xffffffff;
      _eh_vector_destructor_iterator_(&local_a0,8,4,sys_gui);
      local_f0 = (undefined **)((int)local_f0 + 1);
    } while ((int)local_f0 < local_e8);
  }
  if (*(float *)((int)this + 0xb4) <= *(float *)((int)this + 0xa8) &&
      *(float *)((int)this + 0xa8) != *(float *)((int)this + 0xb4)) {
    *(float *)((int)this + 0xa8) = DAT_0162e88c - 1.0;
    *(float *)((int)this + 0xac) = DAT_0162e890 - 1.0;
    *(float *)((int)this + 0xb0) = DAT_0162e894 - 1.0;
    *(float *)((int)this + 0xb4) = DAT_0162e88c + 1.0;
    *(float *)((int)this + 0xb8) = DAT_0162e890 + 1.0;
    *(float *)((int)this + 0xbc) = DAT_0162e894 + 1.0;
  }
  pfVar4 = (float *)((int)this + 0xb4);
  pfVar5 = (float *)((int)this + 0xbc);
  local_100 = -*(float *)((int)this + 0xa8);
  local_fc = -*(float *)((int)this + 0xac);
  local_f8 = -*(float *)((int)this + 0xb0);
  if (*(float *)((int)this + 0xbc) <= -*(float *)((int)this + 0xb0)) {
    pfVar5 = &local_f8;
  }
  pfVar6 = (float *)((int)this + 0xb8);
  if (*(float *)((int)this + 0xb8) <= -*(float *)((int)this + 0xac)) {
    pfVar6 = &local_fc;
  }
  if (*pfVar4 <= -*(float *)((int)this + 0xa8)) {
    pfVar4 = &local_100;
  }
  *(float *)((int)this + 0xc0) = SQRT(*pfVar5 * *pfVar5 + *pfVar6 * *pfVar6 + *pfVar4 * *pfVar4);
  ExceptionList = local_1c;
  return;
}
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_1c
#undef puStack_18
#undef local_14
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#define DAT_0162e88c (*(undefined4 *)GIMG(0x162e88c))
#define DAT_0162e890 (*(undefined4 *)GIMG(0x162e890))
#define DAT_0162e894 (*(undefined4 *)GIMG(0x162e894))

// FUN_00741a40 @ 0x00741a40 (SporeApp(V2).c:496038) [vcall_this]
uint FUN_00741a40(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0xc4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00741210(this,(int)param_1);
  if (*(uint *)((int)this + 8) == *(uint *)((int)this + 0xc)) {
    return *(uint *)((int)this + 8) & 0xffffff00;
  }
  uVar2 = FUN_007403c0(this,param_1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00741b10 @ 0x00741b10 (SporeApp(V2).c:496101) [code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#undef DAT_016c8b44
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0162e88c (*(float *)GIMG(0x162e88c))
#define DAT_0162e890 (*(float *)GIMG(0x162e890))
#define DAT_0162e894 (*(float *)GIMG(0x162e894))
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00741b10(void *this, int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x250);
  extern uint LAB_00742359();
  extern uint LAB_00742367();
  extern uint LAB_01211afe();
  void *pvVar1;
  void *pvVar2;
  short sVar3;
  undefined4 **ppuVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined **ppuVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int *piVar15;
  undefined **ppuVar16;
  undefined4 *puVar17;
  int iVar18;
  float10 fVar19;
#define local_24c GHIDRA_FVAR(undefined **, 0x24c)
#define cStack_245 GHIDRA_FVAR(char, 0x245)
#define local_244 GHIDRA_FVAR(int *, 0x244)
#define local_240 GHIDRA_FVAR(void *, 0x240)
#define local_23c GHIDRA_FVAR(int *, 0x23c)
#define uStack_238 GHIDRA_FVAR(uint, 0x238)
#define local_234 GHIDRA_FVAR(int *, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define ppuStack_228 GHIDRA_FVAR(undefined **, 0x228)
#define iStack_224 GHIDRA_FVAR(int, 0x224)
#define local_220 GHIDRA_FVAR(int *, 0x220)
#define uStack_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(int *, 0x218)
#define local_214 GHIDRA_FVAR(uint *, 0x214)
#define local_210 GHIDRA_FVAR(uint, 0x210)
#define local_20c GHIDRA_FVAR(int *, 0x20c)
#define uStack_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_204 GHIDRA_FVAR(uint *, 0x204)
#define local_200 GHIDRA_FVAR(uint, 0x200)
#define local_1fc GHIDRA_FVAR(int *, 0x1fc)
#define uStack_1f8 GHIDRA_FVAR(undefined4, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int, 0x1f4)
#define local_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1e0 GHIDRA_FVAR(undefined4, 0x1e0)
#define local_1dc GHIDRA_FARR(undefined1, [36], 0x1dc)
#define local_1b8 GHIDRA_FVAR(uint, 0x1b8)
#define local_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4, 0x19c)
#define local_180 GHIDRA_FVAR(undefined4 **, 0x180)
#define local_17c GHIDRA_FVAR(undefined4 **, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4 **, 0x178)
#define local_170 GHIDRA_FVAR(undefined4 **, 0x170)
#define local_168 GHIDRA_FARR(undefined4 *, [16], 0x168)
#define local_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define local_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_110 GHIDRA_FARR(undefined4, [16], 0x110)
#define local_d0 GHIDRA_FARR(undefined4, [3], 0xd0)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211afe;
  pvStack_c = ExceptionList;
  piVar11 = *(int **)(param_1 + 0x18);
  local_180 = local_168;
  local_178 = &local_128;
  local_128 = local_110;
  iVar18 = 0;
  local_120 = local_d0;
  local_1ec = DAT_0162e88c;
  local_1e8 = DAT_0162e890;
  GHIDRA_PART(ushort, local_1f0, 2) = 0;
  local_1e4 = DAT_0162e894;
  local_4 = 1;
  local_220 = (int *)0x0;
  GHIDRA_PART(ushort, local_1f0, 0) = 0;
  local_1e0 = 0x3f800000;
  ExceptionList = &pvStack_c;
  local_240 = this;
  local_234 = piVar11;
  local_17c = local_180;
  local_170 = local_180;
  local_124 = local_128;
  local_118 = local_128;
  FUN_0041cb40(local_1dc,&DAT_0162e9cc);
  if (param_3 == (undefined4 *)0x0) {
    param_3 = &local_1f0;
  }
  if (param_4 == (undefined4 *)0x0) {
    param_4 = &local_1f0;
  }
  piVar15 = (int *)((int)this + 0x14);
  local_230 = 0xff;
  local_22c = 0;
  if (*(int *)((int)this + 0x14) != *(int *)((int)this + 0x18)) {
    local_230 = CONCAT22((short)*(char *)(*(int *)((int)this + 0x18) + -7) +
                         *(short *)(*(int *)((int)this + 0x18) + -6),0xff);
    local_22c = (*(int *)((int)this + 0x7c) - *(int *)((int)this + 0x78) >> 3) << 0x10;
  }
  local_1f4 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0xc4;
  local_218 = piVar15;
  local_23c = (int *)FUN_011e23a0((int)piVar11);
  local_24c = (undefined **)0x0;
  if (0 < (int)local_23c) {
    do {
      local_1b8 = 0;
      local_1b4 = (int *)0x0;
      local_1ac = 0;
      local_1a8 = 0;
      local_1a4 = 0;
      local_1b0 = 0;
      _eh_vector_constructor_iterator_(&local_1a0,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_1a0 = 0;
      local_19c = 1;
      GHIDRA_PART(uchar, local_4, 0) = 2;
      FUN_011e28e0(local_234,local_24c,(int *)&local_1b8);
      piVar11 = local_1b4;
      ppuVar4 = local_17c;
      puVar17 = local_124;
      if (local_1b8 < 0xff0001) {
        if (local_1b8 == 0xff0000) {
          *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 8;
          local_244 = local_1b4;
          if (local_124 < local_120) {
            puVar17 = local_124 + 1;
            if (local_124 != (undefined4 *)0x0) {
              *local_124 = local_1b4;
            }
          }
          else {
            FUN_006c1570(&local_128,local_124,&local_244);
            ppuVar4 = local_17c;
            puVar17 = local_124;
          }
        }
        else if (local_1b8 == 0x70001) {
          if ((*(byte *)((int)this + 8) & 1) == 0) {
            local_244 = local_1b4;
            if (local_17c < local_178) {
              ppuVar4 = local_17c + 1;
              if (local_17c != (undefined4 **)0x0) {
                *local_17c = local_1b4;
                puVar17 = local_124;
              }
            }
            else {
              FUN_006c1570(&local_180,local_17c,&local_244);
              ppuVar4 = local_17c;
              puVar17 = local_124;
            }
          }
        }
        else if (local_1b8 == 0x7000b) {
          if (*piVar15 == piVar15[1]) {
            local_1fc = local_1b4;
            local_204 = (uint *)0x0;
            local_200 = local_200 & 0xffff0000;
            FUN_007411b0((void *)((int)this + 0x3c),&local_204);
            ppuVar4 = local_17c;
            puVar17 = local_124;
          }
        }
        else if (local_1b8 == 0x7000c) {
          puVar6 = FUN_0073f000(local_d0,local_1b4,param_2,(undefined2 *)param_3,
                                (undefined2 *)param_4);
          puVar17 = *(undefined4 **)((int)this + 0x2c);
          GHIDRA_PART(uchar, local_4, 0) = 3;
          if (puVar17 < *(undefined4 **)((int)this + 0x30)) {
            *(undefined4 **)((int)this + 0x2c) = puVar17 + 0x31;
            piVar15 = local_218;
            if (puVar17 != (undefined4 *)0x0) {
              FUN_0073f1c0(puVar17,puVar6);
              piVar15 = local_218;
            }
          }
          else {
            FUN_007417a0((void *)((int)this + 0x28),puVar17,puVar6);
          }
          GHIDRA_PART(uchar, local_4, 0) = 2;
          if (local_c4 != (undefined4 *)0x0) {
            iVar7 = local_c4[1];
            local_c4[1] = iVar7 + -1;
            if (iVar7 + -1 == 0) {
              local_c4[1] = 1;
              (**(code **)*local_c4)((void *)(local_c4), 1);
            }
          }
          iVar7 = piVar11[4];
          ppuVar4 = local_17c;
          puVar17 = local_124;
          if (((iVar7 != 0) && (*(int *)(iVar7 + 4) != 0)) && ((char)local_230 == -1)) {
            GHIDRA_PART(ushort, local_230, 0) = CONCAT11(*(undefined1 *)(iVar7 + 4),(undefined1)local_1f4);
          }
        }
      }
      else if (local_1b8 == 0xff0001) {
        local_220 = local_1b4;
      }
      else if ((local_1b8 == 0xff0002) && (*piVar15 == piVar15[1])) {
        puVar6 = *(undefined4 **)((int)this + 0x54);
        local_214 = (uint *)0x0;
        local_210 = local_210 & 0xffff0000;
        local_20c = local_1b4;
        if (puVar6 < *(undefined4 **)((int)this + 0x58)) {
          *(undefined4 **)((int)this + 0x54) = puVar6 + 3;
          piVar15 = local_218;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0;
            puVar6[1] = local_210;
            puVar6[2] = local_1b4;
          }
        }
        else {
          FUN_007409d0((void *)((int)this + 0x50),puVar6,&local_214);
          ppuVar4 = local_17c;
          puVar17 = local_124;
        }
      }
      local_124 = puVar17;
      local_17c = ppuVar4;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      _eh_vector_destructor_iterator_(&local_1a0,8,4,sys_gui);
      local_24c = (undefined **)((int)local_24c + 1);
    } while ((int)local_24c < (int)local_23c);
  }
  if ((local_180 != local_17c) || (param_2 != 0)) {
    if ((((*(uint *)((int)this + 8) & 10) != 0) || ((local_180 == local_17c && (param_2 != 0)))) &&
       (bVar5 = FUN_006a25a0(DAT_015fd918,0x138fdbe), !bVar5)) {
      *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 0x20;
    }
    *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 4;
    iVar7 = (int)local_17c - (int)local_180 >> 2;
    bVar5 = false;
    ppuStack_228 = (undefined **)0x0;
    cStack_245 = '\0';
    iStack_224 = iVar7;
    if (0 < iVar7) {
      do {
        iVar8 = FUN_006c1c30(local_180[iVar18]);
        if (iVar8 == 1) {
          cStack_245 = '\x01';
        }
        else {
          bVar5 = true;
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < iVar7);
      if ((cStack_245 != '\0') && (bVar5)) {
        *(uint *)((int)local_240 + 8) = *(uint *)((int)local_240 + 8) | 0x20;
      }
    }
    piVar11 = (int *)((*(int *)((int)local_240 + 0x40) - *(int *)((int)local_240 + 0x3c)) / 0xc);
    if (0 < (int)piVar11) {
      local_23c = (int *)0x0;
      local_234 = piVar11;
      do {
        local_244 = (int *)(*(int *)((int)local_240 + 0x3c) + (int)local_23c);
        iVar18 = 0;
        puVar17 = (undefined4 *)0x0;
        if (0 < iStack_224) {
          ppuVar16 = (undefined **)0x0;
          do {
            if (*(int *)(*(int *)(local_244[2] + 0x10) + 0x10) == local_180[iVar18][2]) {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = local_180[iVar18];
              }
              ppuVar16 = (undefined **)((int)ppuVar16 + 1);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iStack_224);
          if (0 < (int)ppuVar16) {
            iVar18 = *(int *)(*(int *)(local_244[2] + 0x10) + 0xc);
            uStack_238 = CONCAT13(GHIDRA_PART(uchar, uStack_238, 3),0x301);
            if (cStack_245 != '\0') {
              uStack_238 = CONCAT22(GHIDRA_PART(ushort, uStack_238, 2),0x601);
            }
            uVar13 = uStack_238;
            if ((*(byte *)((int)local_240 + 8) & 0x20) == 0) {
              puVar9 = (uint *)GetResourceDescriptor_628120(&local_1f0,iVar18,uStack_238,0);
              GHIDRA_PART(uchar, local_4, 0) = 5;
              local_214 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_210 = 0;
              local_20c = (int *)0x0;
              uStack_208 = 0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
              ppuVar10 = FUN_011fdd40(&local_214,iVar18,uVar13,0);
              FUN_011fdff0(ppuVar10,*(int *)puVar17[10]);
              FUN_011fdba0(ppuVar10,puVar17,0);
            }
            else {
              puVar9 = (uint *)FUN_0075b190(&local_1f0,iVar18,uStack_238,(int)ppuVar16,0,0);
              GHIDRA_PART(uchar, local_4, 0) = 4;
              local_204 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_200 = 0;
              local_1fc = (int *)0x0;
              uStack_1f8 = 0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
              ppuVar10 = SP_cMultiBlender_RebuildWrapper(&local_204,iVar18,uVar13,(int)ppuVar16,0,(int *)0x0,0);
            }
            local_24c = ppuVar10;
            fVar19 = (float10)(**(code **)(ppuVar10[1] + 0x10))((void *)(ppuVar10 + 1));
            (**(code **)(ppuVar10[1] + 0x14))((void *)(ppuVar10 + 1), (float)fVar19);
            (**(code **)(ppuVar10[1] + 0x18))((void *)(ppuVar10 + 1), uVar13);
            puVar17 = *(undefined4 **)((int)local_240 + 0x68);
            if (puVar17 < *(undefined4 **)((int)local_240 + 0x6c)) {
              *(undefined4 **)((int)local_240 + 0x68) = puVar17 + 1;
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = ppuVar10;
              }
            }
            else {
              FUN_006ec4a0((void *)((int)local_240 + 100),puVar17,&local_24c);
              ppuVar10 = local_24c;
            }
            *local_244 = (int)ppuVar10;
            if ((int)ppuStack_228 < (int)ppuVar16) {
              ppuStack_228 = ppuVar16;
            }
          }
        }
        local_23c = local_23c + 3;
        local_234 = (int *)((int)local_234 + -1);
      } while (local_234 != (int *)0x0);
    }
    iVar18 = (*(int *)((int)local_240 + 0x2c) - *(int *)((int)local_240 + 0x28)) / 0xc4;
    if (local_1f4 < iVar18) {
      local_244 = (int *)(local_1f4 * 0xc4);
      local_234 = (int *)(iVar18 - local_1f4);
      do {
        puVar6 = (undefined4 *)(*(int *)((int)local_240 + 0x28) + (int)local_244);
        puVar17 = (undefined4 *)0x0;
        local_24c = (undefined **)0x0;
        FUN_00fccdd0((void *)puVar6[2],FUN_00798d30);
        iVar18 = 0;
        if (iStack_224 < 1) {
LAB_00742359: ;
          if (param_2 != 0) goto LAB_00742367;
        }
        else {
          do {
            if (*(int *)(*(int *)(puVar6[2] + 0xc) + 0x10) == local_180[iVar18][2]) {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = local_180[iVar18];
              }
              local_24c = (undefined **)((int)local_24c + 1);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iStack_224);
          if ((int)local_24c < 1) goto LAB_00742359;
LAB_00742367: ;
          ppuVar16 = local_24c;
          iVar18 = *(int *)(*(int *)(puVar6[2] + 0xc) + 0xc);
          uStack_238 = CONCAT13(GHIDRA_PART(uchar, uStack_238, 3),0x301);
          if (cStack_245 != '\0') {
            uStack_238 = CONCAT22(GHIDRA_PART(ushort, uStack_238, 2),0x601);
          }
          uVar13 = uStack_238;
          if ((*(byte *)((int)local_240 + 8) & 0x20) == 0) {
            puVar9 = (uint *)GetResourceDescriptor_628120(&local_1f0,iVar18,uStack_238,0);
            GHIDRA_PART(uchar, local_4, 0) = 7;
            local_214 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
            local_210 = 0;
            local_20c = (int *)0x0;
            uStack_208 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
            piVar11 = FUN_011fdd40(&local_214,iVar18,uVar13,0);
            FUN_011fdff0(piVar11,*(int *)puVar17[10]);
            FUN_011fdba0(piVar11,puVar17,0);
            ppuVar16 = local_24c;
          }
          else {
            puVar9 = (uint *)FUN_0075b190(&local_1f0,iVar18,uStack_238,(int)local_24c,1,0);
            GHIDRA_PART(uchar, local_4, 0) = 6;
            local_204 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
            local_200 = 0;
            local_1fc = (int *)0x0;
            uStack_1f8 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
            piVar11 = SP_cMultiBlender_RebuildWrapper(&local_204,iVar18,uVar13,(int)ppuVar16,
                                   **(int **)(puVar6[2] + 0x10),*(int **)(puVar6[2] + 0xc),0);
          }
          local_23c = piVar11;
          fVar19 = (float10)(**(code **)(piVar11[1] + 0x10))((void *)(piVar11 + 1));
          (**(code **)(piVar11[1] + 0x14))((void *)(piVar11 + 1), (float)fVar19);
          (**(code **)(piVar11[1] + 0x18))((void *)(piVar11 + 1), uVar13);
          puVar17 = *(undefined4 **)((int)local_240 + 0x68);
          if (puVar17 < *(undefined4 **)((int)local_240 + 0x6c)) {
            *(undefined4 **)((int)local_240 + 0x68) = puVar17 + 1;
            if (puVar17 != (undefined4 *)0x0) {
              *puVar17 = piVar11;
            }
          }
          else {
            FUN_006ec4a0((void *)((int)local_240 + 100),puVar17,&local_23c);
            piVar11 = local_23c;
          }
          *puVar6 = piVar11;
          if ((int)ppuStack_228 < (int)ppuVar16) {
            ppuStack_228 = ppuVar16;
          }
        }
        local_244 = local_244 + 0x31;
        local_234 = (int *)((int)local_234 + -1);
      } while (local_234 != (int *)0x0);
    }
    iVar18 = (*(int *)((int)local_240 + 0x54) - *(int *)((int)local_240 + 0x50)) / 0xc;
    if (0 < iVar18) {
      local_23c = (int *)0x0;
      uStack_238 = iVar18;
      do {
        local_234 = (int *)(*(int *)((int)local_240 + 0x50) + (int)local_23c);
        iVar18 = 0;
        ppuVar16 = (undefined **)0x0;
        puVar17 = (undefined4 *)0x0;
        if (0 < iStack_224) {
          do {
            if (*(int *)(local_234[2] + 0x18) == local_180[iVar18][2]) {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = local_180[iVar18];
              }
              ppuVar16 = (undefined **)((int)ppuVar16 + 1);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iStack_224);
          if (0 < (int)ppuVar16) {
            iVar18 = *(int *)(local_234[2] + 0xc);
            local_24c = (undefined **)CONCAT13(GHIDRA_PART(uchar, local_24c, 3),0x100);
            ppuVar10 = local_24c;
            if ((*(byte *)((int)local_240 + 8) & 0x20) == 0) {
              puVar9 = (uint *)GetResourceDescriptor_628120(&local_1f0,iVar18,(uint)local_24c,0);
              GHIDRA_PART(uchar, local_4, 0) = 9;
              local_214 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_210 = 0;
              local_20c = (int *)0x0;
              uStack_208 = 0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
              piVar11 = FUN_011fdd40(&local_214,iVar18,(uint)ppuVar10,0);
              FUN_011fdff0(piVar11,*(int *)puVar17[10]);
              FUN_011fdba0(piVar11,puVar17,0);
            }
            else {
              puVar9 = (uint *)FUN_0075b190(&local_1f0,iVar18,(uint)local_24c,(int)ppuVar16,0,0);
              GHIDRA_PART(uchar, local_4, 0) = 8;
              local_204 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_200 = 0;
              local_1fc = (int *)0x0;
              uStack_1f8 = 0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
              piVar11 = SP_cMultiBlender_RebuildWrapper(&local_204,iVar18,(uint)ppuVar10,(int)ppuVar16,0,(int *)0x0,0);
            }
            local_244 = piVar11;
            fVar19 = (float10)(**(code **)(piVar11[1] + 0x10))((void *)(piVar11 + 1));
            (**(code **)(piVar11[1] + 0x14))((void *)(piVar11 + 1), (float)fVar19);
            (**(code **)(piVar11[1] + 0x18))((void *)(piVar11 + 1), ppuVar10);
            puVar17 = *(undefined4 **)((int)local_240 + 0x68);
            if (puVar17 < *(undefined4 **)((int)local_240 + 0x6c)) {
              *(undefined4 **)((int)local_240 + 0x68) = puVar17 + 1;
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = piVar11;
              }
            }
            else {
              FUN_006ec4a0((void *)((int)local_240 + 100),puVar17,&local_244);
              piVar11 = local_244;
            }
            *local_234 = (int)piVar11;
            if ((int)ppuStack_228 < (int)ppuVar16) {
              ppuStack_228 = ppuVar16;
            }
          }
        }
        local_23c = local_23c + 3;
        uStack_238 = uStack_238 + -1;
      } while (uStack_238 != 0);
      uStack_238 = 0;
    }
    piVar11 = local_220;
    iVar18 = (int)local_124 - (int)local_128 >> 2;
    if (local_220 != (int *)0x0) {
      iVar18 = iVar18 + local_220[1];
    }
    sVar3 = GHIDRA_PART(ushort, local_22c, 2);
    if (iVar18 == 0) {
      cVar14 = (char)((int)local_17c - (int)local_180 >> 2);
      iVar18 = (int)cVar14;
      piVar11 = (int *)((int)local_240 + 0x78);
      uVar13 = sVar3 + iVar18;
      puVar17 = *(undefined4 **)((int)local_240 + 0x7c);
      uVar12 = (int)puVar17 - *(int *)((int)local_240 + 0x78) >> 3;
      local_22c = CONCAT31(GHIDRA_PART(uint3, local_22c, 1),cVar14);
      if (uVar12 < uVar13) {
        local_220 = (int *)0x0;
        uStack_21c = 0;
        FUN_00740b00(piVar11,puVar17,uVar13 - uVar12,&local_220);
      }
      else {
        local_220 = (int *)(*(int *)((int)local_240 + 0x78) + uVar13 * 8);
        *(int *)((int)local_240 + 0x7c) =
             *(int *)((int)local_240 + 0x7c) + ((int)puVar17 - (int)local_220 >> 3) * -8;
      }
      iVar7 = 0;
      if (0 < iVar18) {
        iVar8 = GHIDRA_PART(ushort, local_22c, 2) * 8;
        do {
          *(int *)(iVar8 + *piVar11) = GHIDRA_PART(ushort, local_22c, 2) + iVar7 ^ local_180[iVar7][2];
          *(undefined4 **)(*piVar11 + 4 + iVar8) = local_180[iVar7];
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 8;
        } while (iVar7 < iVar18);
      }
      GHIDRA_PART(ushort, local_22c, 0) = CONCAT11(cVar14,(undefined1)local_22c);
    }
    else {
      piVar15 = (int *)((int)local_240 + 0x78);
      uVar13 = (int)(char)iVar18 + (int)sVar3;
      local_22c = CONCAT31(GHIDRA_PART(uint3, local_22c, 1),(char)iVar18);
      puVar17 = *(undefined4 **)((int)local_240 + 0x7c);
      uVar12 = (int)puVar17 - *piVar15 >> 3;
      local_23c = piVar15;
      if (uVar12 < uVar13) {
        local_220 = (int *)0x0;
        uStack_21c = 0;
        FUN_00740b00(piVar15,puVar17,uVar13 - uVar12,&local_220);
      }
      else {
        *(int *)((int)local_240 + 0x7c) =
             *(int *)((int)local_240 + 0x7c) +
             ((int)((int)puVar17 - (*piVar15 + uVar13 * 8)) >> 3) * -8;
      }
      pvVar2 = local_240;
      iVar18 = (int)GHIDRA_PART(ushort, local_22c, 2);
      if ((piVar11 != (int *)0x0) && (iVar7 = 0, 0 < piVar11[1])) {
        do {
          *(undefined4 *)(*piVar15 + 4 + iVar18 * 8) = *(undefined4 *)(*piVar11 + 4 + iVar7 * 8);
          *(undefined4 *)(*piVar15 + iVar18 * 8) = *(undefined4 *)(*piVar11 + iVar7 * 8);
          iVar7 = iVar7 + 1;
          iVar18 = iVar18 + 1;
        } while (iVar7 < piVar11[1]);
      }
      local_24c = (undefined **)((int)local_124 - (int)local_128 >> 2);
      GHIDRA_PART(ushort, local_22c, 0) = CONCAT11((char)iVar18,(undefined1)local_22c);
      local_244 = (int *)0x0;
      if (0 < (int)local_24c) {
        local_234 = (int *)(iVar18 * 8);
        do {
          piVar11 = local_244;
          *(undefined4 *)(*local_23c + 4 + (int)local_234) =
               *(undefined4 *)(local_128[(int)local_244] + 0x3c);
          *(undefined4 *)((int)local_234 + *local_23c) = *(undefined4 *)local_128[(int)local_244];
          local_234 = local_234 + 2;
          if ((*(byte *)((int)pvVar2 + 8) & 0x20) != 0) {
            pvVar1 = *(void **)(local_128[(int)local_244] + 0x3c);
            piVar15 = (int *)((*(int *)((int)pvVar2 + 0x40) - *(int *)((int)pvVar2 + 0x3c)) / 0xc);
            if (0 < (int)piVar15) {
              iVar18 = 0;
              local_220 = piVar15;
              do {
                if (*(int *)(*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x3c) + 8 + iVar18) + 0x10) +
                            0x10) == *(int *)((int)pvVar1 + 8)) {
                  FUN_0075b790(*(void **)(*(int *)((int)pvVar2 + 0x3c) + iVar18),pvVar1,'\0');
                }
                iVar18 = iVar18 + 0xc;
                local_220 = (int *)((int)local_220 + -1);
              } while (local_220 != (int *)0x0);
            }
            iVar18 = (*(int *)((int)pvVar2 + 0x2c) - *(int *)((int)pvVar2 + 0x28)) / 0xc4;
            if (local_1f4 < iVar18) {
              iVar7 = local_1f4 * 0xc4;
              iVar18 = iVar18 - local_1f4;
              do {
                if (*(int *)(*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x28) + 8 + iVar7) + 0xc) +
                            0x10) == *(int *)((int)pvVar1 + 8)) {
                  FUN_0075b790(*(void **)(*(int *)((int)pvVar2 + 0x28) + iVar7),pvVar1,'\0');
                }
                iVar7 = iVar7 + 0xc4;
                iVar18 = iVar18 + -1;
                piVar11 = local_244;
              } while (iVar18 != 0);
            }
            iVar18 = (*(int *)((int)pvVar2 + 0x54) - *(int *)((int)pvVar2 + 0x50)) / 0xc;
            if (0 < iVar18) {
              iVar7 = 0;
              do {
                if (*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x50) + 8 + iVar7) + 0x18) ==
                    *(int *)((int)pvVar1 + 8)) {
                  FUN_0075b790(*(void **)(*(int *)((int)pvVar2 + 0x50) + iVar7),pvVar1,'\0');
                }
                iVar7 = iVar7 + 0xc;
                iVar18 = iVar18 + -1;
                piVar11 = local_244;
              } while (iVar18 != 0);
            }
          }
          local_244 = (int *)((int)piVar11 + 1);
        } while ((int)local_244 < (int)local_24c);
      }
    }
  }
  puVar17 = (undefined4 *)local_218[1];
  if (puVar17 < (undefined4 *)local_218[2]) {
    local_218[1] = (int)(puVar17 + 2);
    if (puVar17 != (undefined4 *)0x0) {
      *puVar17 = local_230;
      puVar17[1] = local_22c;
    }
  }
  else {
    FUN_006ec390(local_218,puVar17,&local_230);
  }
  if ((local_128 != (undefined4 *)0x0) && (local_128 != local_118)) {
    FUN_00f47380((int)local_128);
  }
  if ((local_180 != (undefined4 **)0x0) && (local_180 != local_170)) {
    FUN_00f47380((int)local_180);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24c
#undef cStack_245
#undef local_244
#undef local_240
#undef local_23c
#undef uStack_238
#undef local_234
#undef local_230
#undef local_22c
#undef ppuStack_228
#undef iStack_224
#undef local_220
#undef uStack_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef uStack_208
#undef local_204
#undef local_200
#undef local_1fc
#undef uStack_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_180
#undef local_17c
#undef local_178
#undef local_170
#undef local_168
#undef local_128
#undef local_124
#undef local_120
#undef local_118
#undef local_110
#undef local_d0
#undef local_c4
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#undef DAT_016c8b44
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0162e88c (*(undefined4 *)GIMG(0x162e88c))
#define DAT_0162e890 (*(undefined4 *)GIMG(0x162e890))
#define DAT_0162e894 (*(undefined4 *)GIMG(0x162e894))
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00742db0 @ 0x00742db0 (SporeApp(V2).c:496863) [frame, vcall_this]
void FUN_00742db0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  short sVar7;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar4 = param_1;
  piVar1 = *(int **)((int)this + 0x98);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x98) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((param_1[0x42] == param_1[0x43]) || ((*(uint *)((int)this + 8) & 1) != 0)) {
    uStack_4 = 0;
    puVar5 = *(undefined4 **)((int)this + 0x18);
    uStack_8 = 0xff;
    if (puVar5 < *(undefined4 **)((int)this + 0x1c)) {
      *(undefined4 **)((int)this + 0x18) = puVar5 + 2;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xff;
        puVar5[1] = 0;
        return;
      }
    }
    else {
      FUN_006ec390((void *)((int)this + 0x14),puVar5,&uStack_8);
    }
  }
  else {
    sVar7 = 0;
    if (1 < (uint)((param_1[0x43] - param_1[0x42]) / 0x7c)) {
      *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 2;
    }
    param_1 = (int *)((param_1[0x43] - param_1[0x42]) / 0x7c);
    if (0 < (int)param_1) {
      iVar6 = 0;
      do {
        iVar2 = *(int *)(piVar4[0x42] + 0x74 + iVar6);
        puVar5 = (undefined4 *)(piVar4[0x42] + iVar6);
        if (iVar2 == 0) {
          puVar3 = *(undefined4 **)((int)this + 0x18);
          uStack_8 = CONCAT31((uint3)*(byte *)(puVar5 + 0x1c),0xff);
          uStack_4 = 0;
          uStack_8 = CONCAT22(sVar7,(undefined2)uStack_8);
          if (puVar3 < *(undefined4 **)((int)this + 0x1c)) {
            *(undefined4 **)((int)this + 0x18) = puVar3 + 2;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = uStack_8;
              puVar3[1] = 0;
            }
          }
          else {
            FUN_006ec390((void *)((int)this + 0x14),puVar3,&uStack_8);
          }
        }
        else {
          FUN_00741b10(this,iVar2,puVar5[0x1e],puVar5,puVar5 + 0xe);
        }
        sVar7 = sVar7 + *(char *)(*(int *)((int)this + 0x18) + -7);
        iVar6 = iVar6 + 0x7c;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
      return;
    }
  }
  return;
}
#undef uStack_8
#undef uStack_4

// FUN_00743030 @ 0x00743030 (SporeApp(V2).c:496993) [code_label, frame, regvars]
int FUN_00743030(void *this, int param_1)
{
  GHIDRA_FRAME(0x128);
  extern uint LAB_01213b9b();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(int *, 0x120)
#define local_11c GHIDRA_FVAR(int *, 0x11c)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b9b;
  local_c = ExceptionList;
  if (((*(int *)((int)this + 0x28) != *(int *)((int)this + 0x2c)) &&
      (iVar4 = *(int *)(*(int *)((int)this + 0x28) + 8), iVar4 != 0)) &&
     (*(int *)(iVar4 + 0xc) != 0)) {
    piVar1 = *(int **)(iVar4 + 0xc);
    ExceptionList = &local_c;
    FUN_00422740(&local_124,1,0xffffffff);
    iVar4 = -1;
    iVar8 = 0;
    local_4 = 0;
    local_128 = -1;
    piVar6 = local_120;
    if (0 < piVar1[5]) {
      do {
        *(int *)(param_1 + iVar8 * 4) = iVar4;
        uVar3 = *(uint *)(*piVar1 + iVar8 * 4) & 3;
        iVar5 = iVar8;
        piVar7 = piVar6;
        iVar2 = iVar8;
        if (uVar3 != 0) {
          if (uVar3 == 1) {
            local_120 = piVar6 + -1;
            iVar5 = piVar6[-1];
            piVar7 = local_120;
            iVar2 = piVar6[-1];
          }
          else {
            iVar5 = iVar4;
            iVar2 = local_128;
            if (uVar3 == 2) {
              if (piVar6 < local_11c) {
                local_120 = piVar6 + 1;
                iVar5 = iVar8;
                piVar7 = local_120;
                iVar2 = iVar8;
                if (piVar6 != (int *)0x0) {
                  *piVar6 = iVar4;
                }
              }
              else {
                FUN_004281d0(&local_124,piVar6,&local_128);
                iVar5 = iVar8;
                piVar7 = local_120;
                iVar2 = iVar8;
              }
            }
          }
        }
        local_128 = iVar2;
        iVar8 = iVar8 + 1;
        iVar4 = iVar5;
        piVar6 = piVar7;
      } while (iVar8 < piVar1[5]);
    }
    iVar4 = piVar1[5];
    if ((local_124 != 0) && (local_124 != local_114)) {
      FUN_00f47380(local_124);
    }
    ExceptionList = local_c;
    return iVar4;
  }
  return 0;
}
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_114
#undef local_c
#undef puStack_8
#undef local_4
