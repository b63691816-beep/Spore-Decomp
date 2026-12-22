/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0071dbf0 @ 0x0071dbf0 (SporeApp(V2).c:469427) [vcall_this]
undefined4 FUN_0071dbf0(int *param_1, uint *param_2)
{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = param_2;
  param_2 = (uint *)*param_2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)(uint)(ushort)puVar1[2];
  FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,0);
  uVar3 = puVar1[1];
  if (uVar3 != 0) {
    if ((ushort)puVar1[2] == *(ushort *)((int)puVar1 + 10)) {
      uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar3,(uint)(ushort)puVar1[2] * *puVar1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    iVar4 = 0;
    if (0 < (int)*puVar1) {
      do {
        uVar3 = (**(code **)(*param_1 + 0x38))
                          ((void *)(param_1), (uint)*(ushort *)((int)puVar1 + 10) * iVar4 + puVar1[1],(short)puVar1[2])
        ;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)*puVar1);
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_0071dcc0 @ 0x0071dcc0 (SporeApp(V2).c:469474)
int FUN_0071dcc0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  iVar1 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  local_8 = 0;
  local_4 = 0;
  if (0 < iVar1) {
    do {
      iVar4 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
      if (0 < iVar4) {
        piVar3 = *(int **)(param_1 + 0x30);
        do {
          if (piVar3[1] == local_4) {
            iVar2 = *piVar3;
            if ((iVar2 < 1) || (9 < iVar2)) {
              iVar2 = 0;
            }
            else if (iVar2 == 9) {
              iVar2 = 1;
            }
            else {
              iVar2 = (((int)(char)(&DAT_0140cf84)[iVar2] - piVar3[2]) + piVar3[3]) /
                      (int)(char)(&DAT_0140cf90)[iVar2];
            }
            local_8 = local_8 + iVar2;
          }
          piVar3 = piVar3 + 5;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar1);
    return local_8;
  }
  return 0;
}

// FUN_0071dd80 @ 0x0071dd80 (SporeApp(V2).c:469520)
undefined4 FUN_0071dd80(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)(param_1 + 8) + 0xc);
    do {
      if (*piVar3 == param_2) {
        return *(undefined4 *)(iVar2 * 0x20 + 0x10 + *(int *)(param_1 + 8));
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 8;
    } while (iVar2 < iVar1);
  }
  return 0;
}

// FUN_0071ddc0 @ 0x0071ddc0 (SporeApp(V2).c:469544)
int FUN_0071ddc0(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      if ((((param_2 == 0) || (*(int *)(iVar2 + *(int *)(param_1 + 8)) == param_2)) &&
          ((param_3 == -1 || (*(int *)(iVar2 + 4 + *(int *)(param_1 + 8)) == param_3)))) &&
         ((param_4 == 0 || (*(int *)(iVar2 + 8 + *(int *)(param_1 + 8)) == param_4)))) {
        if (param_5 == 0xe) {
          return iVar1;
        }
        if (*(int *)(iVar2 + 0xc + *(int *)(param_1 + 8)) == param_5) {
          return iVar1;
        }
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar1 < iVar3);
  }
  return -1;
}

// FUN_0071ded0 @ 0x0071ded0 (SporeApp(V2).c:469602) [code_label]
bool FUN_0071ded0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  extern uint LAB_0071e00b();
  extern uint LAB_0071e017();
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c;
  int local_18;
  
  iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  iVar4 = 0;
  local_18 = 0;
  if (0 < param_2) {
    do {
      bVar2 = false;
      local_1c = 0;
      if (iVar5 < 1) {
LAB_0071e00b: ;
        *(undefined4 *)(param_3 + iVar4 * 4) = 0xffffffff;
        iVar4 = iVar4 + 1;
      }
      else {
        iVar7 = iVar4 << 5;
        iVar6 = 0;
        piVar3 = (int *)(param_5 + iVar4 * 4);
        do {
          if (((((param_4 == 0) || (iVar1 = *(int *)((param_4 - param_5) + (int)piVar3), iVar1 == 0)
                ) || (*(int *)(*(int *)(param_1 + 8) + iVar6) == iVar1)) &&
              ((((param_5 == 0 || (*piVar3 == -1)) ||
                (*(int *)(*(int *)(param_1 + 8) + 4 + iVar6) == *piVar3)) &&
               (((param_6 == 0 || (iVar1 = *(int *)((param_6 - param_5) + (int)piVar3), iVar1 == 0))
                || (*(int *)(*(int *)(param_1 + 8) + 8 + iVar6) == iVar1)))))) &&
             (((param_7 == 0 || (iVar1 = *(int *)((param_7 - param_5) + (int)piVar3), iVar1 == 0xe))
              || (*(int *)(iVar7 + 0xc + *(int *)(param_1 + 8)) == iVar1)))) {
            *(int *)((param_3 - param_5) + (int)piVar3) = local_1c;
            local_18 = local_18 + 1;
            iVar4 = iVar4 + 1;
            iVar7 = iVar7 + 0x20;
            piVar3 = piVar3 + 1;
            bVar2 = true;
            if (iVar4 == param_2) goto LAB_0071e017;
          }
          local_1c = local_1c + 1;
          iVar6 = iVar6 + 0x20;
        } while (local_1c < iVar5);
        if (!bVar2) goto LAB_0071e00b;
      }
LAB_0071e017: ;
    } while (iVar4 < param_2);
  }
  return local_18 == param_2;
}

// FUN_0071e040 @ 0x0071e040 (SporeApp(V2).c:469662)
int FUN_0071e040(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  puVar1 = (undefined4 *)(param_2 * 0x8c + 0x14 + *(int *)(param_1 + 0x1c));
  psVar4 = (short *)*puVar1;
  iVar3 = puVar1[1] - (int)psVar4 >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      if (*psVar4 == param_3) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      psVar4 = psVar4 + 2;
    } while (iVar2 < iVar3);
  }
  return -1;
}

// FUN_0071e090 @ 0x0071e090 (SporeApp(V2).c:469688)
int FUN_0071e090(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  
  psVar4 = *(short **)(param_2 * 0x8c + 0x14 + *(int *)(param_1 + 0x1c));
  iVar3 = *(int *)(param_2 * 0x8c + 0x18 + *(int *)(param_1 + 0x1c)) - (int)psVar4 >> 2;
  iVar1 = 0;
  if (0 < iVar3) {
    do {
      piVar2 = (int *)(*psVar4 * 0x20 + *(int *)(param_1 + 8));
      if (((param_3 == 0) || (*piVar2 == param_3)) && ((param_5 == 0 || (piVar2[2] == param_5)))) {
        if (param_4 == -1) {
          return iVar1;
        }
        if (piVar2[1] == param_4) {
          return iVar1;
        }
      }
      iVar1 = iVar1 + 1;
      psVar4 = psVar4 + 2;
    } while (iVar1 < iVar3);
  }
  return -1;
}

// FUN_0071e390 @ 0x0071e390 (SporeApp(V2).c:469880) [frame, vcall_this]
undefined1 FUN_0071e390(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 4;
  cVar1 = FUN_0093a9d0(param_1,(undefined2 *)&local_4,1,0);
  if (cVar1 == '\0') {
    return 0;
  }
  local_4 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 5;
  FUN_0093aa70(param_1,&local_4,1,0);
  iVar2 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 5;
  if (0 < iVar2) {
    iVar4 = 0;
    local_c = iVar2;
    do {
      local_10[0] = *(undefined1 *)(*(int *)(param_2 + 8) + iVar4);
      iVar2 = *(int *)(param_2 + 8) + iVar4;
      FUN_0093a9a0(param_1,local_10,1);
      local_10[0] = *(undefined1 *)(iVar2 + 4);
      FUN_0093a9a0(param_1,local_10,1);
      local_10[0] = *(undefined1 *)(iVar2 + 8);
      FUN_0093a9a0(param_1,local_10,1);
      local_10[0] = *(undefined1 *)(iVar2 + 0xc);
      FUN_0093a9a0(param_1,local_10,1);
      FUN_0071dbf0(param_1,(uint *)(iVar2 + 0x10));
      iVar4 = iVar4 + 0x20;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  local_4 = (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) / 0x8c;
  FUN_0093aa70(param_1,&local_4,1,0);
  local_4 = (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) / 0x8c;
  if (0 < (int)local_4) {
    local_c = 0;
    do {
      puVar5 = (uint *)(*(int *)(param_2 + 0x1c) + local_c);
      FUN_0071dbf0(param_1,puVar5);
      local_8 = puVar5[4];
      FUN_0093aa70(param_1,&local_8,1,0);
      local_10[0] = (undefined1)((int)(puVar5[6] - puVar5[5]) >> 2);
      FUN_0093a9a0(param_1,local_10,1);
      FUN_0093a9d0(param_1,(undefined2 *)puVar5[5],((int)(puVar5[6] - puVar5[5]) >> 2) * 2,0);
      local_10[0] = (undefined1)((int)(puVar5[0x12] - puVar5[0x11]) >> 4);
      FUN_0093a9a0(param_1,local_10,1);
      uVar3 = (int)(puVar5[0x12] - puVar5[0x11]) >> 4;
      if (0 < (int)uVar3) {
        iVar2 = 0;
        local_8 = uVar3;
        do {
          FUN_0071dbf0(param_1,(uint *)(puVar5[0x11] + iVar2));
          iVar2 = iVar2 + 0x10;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      local_c = local_c + 0x8c;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  local_4 = (*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30)) / 0x14;
  FUN_0093aa70(param_1,&local_4,1,0);
  (**(code **)(*param_1 + 0x38))
            ((void *)(param_1), *(undefined4 *)(param_2 + 0x30),
             ((*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30)) / 0x14) * 0x14);
  return 1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0071e600 @ 0x0071e600 (SporeApp(V2).c:469969) [vcall_this]
int FUN_0071e600(void *this, undefined4 *param_1, int param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_8;
  
  iVar6 = (int)(param_1[8] - param_1[7]) / 0x8c;
  local_8 = 0;
  if (0 < iVar6) {
    do {
      iVar3 = (int)(param_1[0xd] - param_1[0xc]) / 0x14;
      iVar7 = 0;
      if (0 < iVar3) {
        piVar8 = (int *)param_1[0xc];
        do {
          if (piVar8[1] == local_8) {
            iVar4 = *piVar8;
            if ((iVar4 < 1) || (9 < iVar4)) {
              iVar4 = 0;
            }
            else if (iVar4 == 9) {
              iVar4 = 1;
            }
            else {
              iVar4 = (((int)(char)(&DAT_0140cf84)[iVar4] - piVar8[2]) + piVar8[3]) /
                      (int)(char)(&DAT_0140cf90)[iVar4];
            }
            if (param_2 < iVar4) {
              puVar2 = *(undefined4 **)this;
              if (param_1 != puVar2) {
                LOCK();
                param_1[1] = param_1[1] + 1;
                UNLOCK();
                *(undefined4 **)this = param_1;
                if (puVar2 != (undefined4 *)0x0) {
                  piVar1 = puVar2 + 1;
                  LOCK();
                  iVar6 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar6 == 1) {
                    LOCK();
                    *piVar1 = 1;
                    UNLOCK();
                    (**(code **)*puVar2)((void *)(puVar2), 1);
                  }
                }
              }
              iVar6 = *piVar8;
              if ((iVar6 < 1) || (9 < iVar6)) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(undefined4 *)(&DAT_0140cf5c + iVar6 * 4);
              }
              *(undefined4 *)((int)this + 0xc) = uVar5;
              *(int *)((int)this + 8) = local_8;
              *(int *)((int)this + 4) = iVar7;
              iVar6 = *piVar8;
              if (((iVar6 < 1) || (9 < iVar6)) || (iVar6 == 6)) {
                iVar6 = -1;
              }
              else {
                iVar6 = (char)(&DAT_0140cf90)[iVar6] * param_2 + piVar8[2];
              }
              *(int *)((int)this + 0x10) = iVar6;
              iVar6 = *piVar8;
              if ((0 < iVar6) && (iVar6 < 10)) {
                if (iVar6 != 9) {
                  *(int *)((int)this + 0x14) = (int)(char)(&DAT_0140cf9c)[iVar6];
                  return -1;
                }
                *(int *)((int)this + 0x14) = piVar8[3] - piVar8[2];
                return -1;
              }
              *(undefined4 *)((int)this + 0x14) = 0;
              return -1;
            }
            param_2 = param_2 - iVar4;
          }
          iVar7 = iVar7 + 1;
          piVar8 = piVar8 + 5;
        } while (iVar7 < iVar3);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar6);
  }
  return param_2;
}

// FUN_0071ee10 @ 0x0071ee10 (SporeApp(V2).c:470416)
int * FUN_0071ee10(int param_1, void *param_2, int *param_3, int *param_4, int *param_5)
{
  int iVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  this = param_2;
  iVar1 = param_1;
  FUN_004e0880(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14);
  piVar2 = param_3;
  if ((param_4 == (int *)0x0) && ((int)param_5 < 0)) {
    iVar4 = *(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30);
    piVar3 = (int *)(iVar4 * 0x66666667);
    iVar4 = iVar4 / 0x14;
    param_4 = (int *)0x0;
    if (0 < iVar4) {
      do {
        piVar3 = *(int **)(iVar1 + 0x30);
        if ((int *)piVar3[(int)param_4 * 5 + 1] == piVar2) {
          piVar3 = *(int **)((int)this + 4);
          if (piVar3 < *(int **)((int)this + 8)) {
            *(int **)((int)this + 4) = piVar3 + 1;
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)param_4;
            }
          }
          else {
            piVar3 = (int *)eastl_sp_vector_allocator_DoInsertValue_012f30(this,piVar3,&param_4);
          }
        }
        param_4 = (int *)((int)param_4 + 1);
      } while ((int)param_4 < iVar4);
      return piVar3;
    }
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30);
    piVar3 = (int *)(iVar4 * 0x66666667);
    iVar4 = iVar4 / 0x14;
    param_1 = 0;
    if (0 < iVar4) {
      do {
        if ((((param_3 == (int *)0xffffffff) ||
             (piVar3 = param_3, *(int **)(*(int *)(iVar1 + 0x30) + 4 + param_1 * 0x14) == param_3))
            && ((param_4 == (int *)0x0 ||
                (piVar3 = param_4, *(int **)(*(int *)(iVar1 + 0x30) + param_1 * 0x14) == param_4))))
           && ((param_5 == (int *)0xffffffff ||
               (piVar3 = param_5,
               *(int **)(*(int *)(iVar1 + 0x30) + 0x10 + param_1 * 0x14) == param_5)))) {
          piVar3 = *(int **)((int)this + 4);
          if (piVar3 < *(int **)((int)this + 8)) {
            *(int **)((int)this + 4) = piVar3 + 1;
            if (piVar3 != (int *)0x0) {
              *piVar3 = param_1;
            }
          }
          else {
            piVar3 = (int *)eastl_sp_vector_allocator_DoInsertValue_012f30(this,piVar3,&param_1);
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 < iVar4);
    }
  }
  return piVar3;
}
