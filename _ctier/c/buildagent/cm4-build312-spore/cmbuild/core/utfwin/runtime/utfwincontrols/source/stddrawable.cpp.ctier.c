/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_UTFWinControls_StdDrawable_GetImageForState @ 0x009879f0 (SporeApp(V2).c:887535)
int EA_UTFWinControls_StdDrawable_GetImageForState(void *this, uint param_1)
{
  switch(param_1 & 7) {
  case 0: ;
    if (((param_1 & 8) != 0) && (*(int *)((int)this + 0x20) != 0)) {
      return *(int *)((int)this + 0x20);
    }
    break;
  case 1: ;
    if (((param_1 & 8) != 0) && (*(int *)((int)this + 0x24) != 0)) {
      return *(int *)((int)this + 0x24);
    }
    if (*(int *)((int)this + 0x14) != 0) {
      return *(int *)((int)this + 0x14);
    }
    break;
  case 2: ;
    if ((param_1 & 8) != 0) {
      if (*(int *)((int)this + 0x28) != 0) {
        return *(int *)((int)this + 0x28);
      }
      if (*(int *)((int)this + 0x20) != 0) {
        return *(int *)((int)this + 0x20);
      }
    }
    if (*(int *)((int)this + 0x18) != 0) {
      return *(int *)((int)this + 0x18);
    }
    break;
  case 3: ;
    if ((param_1 & 8) != 0) {
      if (*(int *)((int)this + 0x2c) != 0) {
        return *(int *)((int)this + 0x2c);
      }
      if (*(int *)((int)this + 0x20) != 0) {
        return *(int *)((int)this + 0x20);
      }
    }
    if (*(int *)((int)this + 0x1c) != 0) {
      return *(int *)((int)this + 0x1c);
    }
  }
  return *(int *)((int)this + 0x10);
}

// FUN_00987b10 @ 0x00987b10 (SporeApp(V2).c:887598) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00987b10_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01445288;
  param_1[1] = &PTR_LAB_01445270;
  param_1[3] = &PTR_FUN_01445230;
  piVar2 = param_1 + 4;
  iVar1 = 8;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00987bf0 @ 0x00987bf0 (SporeApp(V2).c:887628) [frame, vcall_this]
void FUN_00987bf0(void *this, int *param_1, float *param_2, undefined4 ***param_3)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(float, [5], 0x20)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_20[4] = *(float *)((int)this + 0x34);
  local_c = *(undefined4 *)((int)this + 0x38);
  local_20[2] = 1.0;
  local_20[3] = 1.0;
  local_8 = 1.0 - *(float *)((int)this + 0x3c);
  local_4 = 1.0 - *(float *)((int)this + 0x40);
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  switch(*(undefined4 *)((int)this + 0x30)) {
  case 1: ;
    (**(code **)(*param_1 + 0x58))((void *)(param_1), param_2,param_3,local_20);
    return;
  case 2: ;
    FUN_0095d000(param_1,param_2,local_20,param_3,local_20 + 4,*(float *)((int)this + 0x44),
                 *(float *)((int)this + 0x48));
    return;
  case 3: ;
    FUN_0095c5f0(param_1,param_2,local_20,(int)param_3,*(float *)((int)this + 0x44),
                 *(float *)((int)this + 0x48),0.0,0.0);
    return;
  case 4: ;
    FUN_0095ca40(param_1,param_2,local_20,param_3,local_20 + 4,*(float *)((int)this + 0x44),
                 *(float *)((int)this + 0x48));
  }
  return;
}
#undef local_20
#undef local_c
#undef local_8
#undef local_4

// FUN_00987d40 @ 0x00987d40 (SporeApp(V2).c:887665) [frame, vcall_this]
void FUN_00987d40(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x48);
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  undefined4 ***pppuVar9;
  float fVar10;
  undefined4 ***pppuVar11;
  float fVar12;
  double dVar13;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar8 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar8 + 4))((void *)(piVar8), 0xffffffff);
  uVar1 = *param_3;
  pppuVar9 = (undefined4 ***)EA_UTFWinControls_StdDrawable_GetImageForState(this,uVar1);
  if (pppuVar9 != (undefined4 ***)0x0) {
    uStack_34 = 0;
    uStack_10 = 0;
    uStack_30 = 2;
    uStack_2c = 3;
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    fStack_28 = 0.0;
    fStack_24 = 0.0;
    SetStrength(&uStack_34,2);
    FUN_0096e3a0(&uStack_34,(undefined4 *)((int)this + 0x54),0);
    fVar7 = fStack_1c;
    fVar6 = fStack_20;
    fVar5 = fStack_24;
    fVar4 = fStack_28;
    fVar12 = -fStack_1c;
    for (pppuVar11 = (undefined4 ***)ghidra_f2p(-fStack_20); ghidra_p2f((void *)(pppuVar11)) <= fVar6;
        pppuVar11 = (undefined4 ***)ghidra_f2p((ghidra_p2f((void *)(pppuVar11)) + 1.0))) {
      if (fVar12 <= fVar7) {
        dVar13 = floor((double)(ghidra_p2f((void *)(pppuVar11)) + fVar4));
        fVar2 = (float)dVar13;
        fVar10 = fVar12;
        do {
          dVar13 = floor((double)(fVar10 + fVar5));
          fVar3 = (float)dVar13;
          if ((fVar2 != 0.0) || (fVar3 != 0.0)) {
            fStack_40 = param_2[1] + fVar3;
            fStack_44 = *param_2 + fVar2;
            fStack_38 = param_2[3] + fVar3;
            fStack_3c = param_2[2] + fVar2;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            FUN_00987bf0(this,piVar8,&fStack_44,pppuVar9);
          }
          fVar10 = fVar10 + 1.0;
        } while (fVar10 <= fVar7);
      }
    }
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
    FUN_00987bf0(this,piVar8,param_2,pppuVar11);
    return;
  }
  FUN_0095d780(piVar8,param_2,param_3[2],uVar1 & 0xf);
  if ((*param_3 & 0x10) != 0) {
    FUN_0095da40(piVar8,param_2,0xffffffff,*(float *)((int)this + 0x50));
  }
  return;
}
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_10

// FUN_009880e0 @ 0x009880e0 (SporeApp(V2).c:887748) [frame, vcall_this]
uint FUN_009880e0(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = *param_2;
  local_14 = param_2;
  if ((((-1 < local_18) && ((float)local_18 < param_1[2] - *param_1)) &&
      (local_14 = (int *)param_2[1], -1 < (int)local_14)) &&
     ((float)(int)local_14 < param_1[3] - param_1[1])) {
    if (*(int **)((int)this + 0x4c) != (int *)0x0) {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 0x10))((void *)(*(int *)((int)this + 0x4c)));
      iVar1 = *(int *)((int)this + 0x30);
      iVar2 = *piVar4;
      iVar3 = piVar4[1];
      switch(iVar1) {
      case 1: ;
        local_18 = (int)((float)(*param_2 * iVar2) / (param_1[2] - *param_1));
        local_14 = (int *)(int)((float)(param_2[1] * iVar3) / (param_1[3] - param_1[1]));
        break;
      case 2: ;
      case 4: ;
        fVar12 = (float)iVar3;
        fStack_4 = (1.0 - *(float *)((int)this + 0x40)) * fVar12;
        fVar9 = (float)iVar2;
        fVar13 = *(float *)((int)this + 0x34) * fVar9;
        fVar8 = (1.0 - *(float *)((int)this + 0x3c)) * fVar9;
        fVar14 = *(float *)((int)this + 0x38) * fVar12;
        fVar6 = (param_1[2] - *param_1) - (fVar9 - fVar8);
        fVar12 = (param_1[3] - param_1[1]) - (fVar12 - fStack_4);
        fVar9 = fVar13;
        if (fVar6 - fVar13 < 0.0) {
          fVar6 = (fVar6 + fVar13) * 0.5;
          fVar9 = fVar6;
        }
        fVar10 = fVar12 - fVar14;
        if (fVar10 < 0.0) {
          fVar6 = (fVar6 + fVar9) * 0.5;
          fVar9 = fVar6;
        }
        local_18 = *param_2;
        fVar11 = (float)local_18;
        if (fVar9 <= fVar11) {
          if (fVar11 <= fVar6) {
            if ((fVar6 - fVar9 <= 0.0) || (fVar7 = fVar8 - fVar13, fVar7 <= 0.0)) {
              local_18 = (int)(fVar8 + fVar13) / 2;
            }
            else if (iVar1 == 2) {
              local_18 = (int)(((fVar11 - fVar9) * fVar7) / (fVar6 - fVar9) + fVar13);
            }
            else {
              local_18 = (int)(fVar11 - fVar9) % (int)fVar7 + (int)fVar13;
            }
          }
          else {
            local_18 = (int)((fVar11 - fVar6) + fVar8);
          }
        }
        local_14 = (int *)param_2[1];
        fVar9 = (float)(int)local_14;
        if (fVar14 <= fVar9) {
          if (fVar12 < fVar9) {
            local_14 = (int *)(int)((fVar9 - fVar12) + fStack_4);
          }
          else if ((fVar10 <= 0.0) || (fVar6 = fStack_4 - fVar14, fVar6 <= 0.0)) {
            local_14 = (int *)((int)(fStack_4 + fVar14) / 2);
          }
          else if (iVar1 == 2) {
            local_14 = (int *)(int)(((fVar9 - fVar14) * fVar6) / fVar10 + fVar14);
          }
          else {
            local_14 = (int *)((int)(fVar9 - fVar14) % (int)fVar6 + (int)fVar14);
          }
        }
        break;
      case 3: ;
        local_18 = *param_2 % iVar2;
        local_14 = (int *)(param_2[1] % iVar3);
      }
      uVar5 = (**(code **)(**(int **)((int)this + 0x4c) + 0x14))((void *)(*(int *)((int)this + 0x4c)), &local_18);
      return uVar5;
    }
    return CONCAT31((int3)((uint)local_14 >> 8),1);
  }
  return (uint)local_14 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef fStack_4

// FUN_00988420 @ 0x00988420 (SporeApp(V2).c:887853)
undefined4 * FUN_00988420(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_014451f0;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01445288;
  param_1[1] = &PTR_LAB_01445270;
  param_1[3] = &PTR_FUN_01445230;
  param_1[0xc] = 1;
  param_1[0xd] = 0x3eaaaaab;
  param_1[0xe] = 0x3eaaaaab;
  param_1[0xf] = 0x3eaaaaab;
  param_1[0x10] = 0x3eaaaaab;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0;
  param_1[0x14] = 0x40c00000;
  param_1[0x15] = 0;
  param_1[0x16] = 2;
  param_1[0x17] = 3;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  SetStrength(param_1 + 0x15,2);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return param_1;
}

// FUN_01300c50 @ 0x01300c50 (SporeApp(V2).c:2445164)
#undef _DAT_0154fbe4
#undef _DAT_0154fbe8
#undef _DAT_0154fbec
#undef _DAT_0154fbf0
#undef _DAT_0154fbf4
#undef _DAT_0154fbf8
#undef _DAT_0154fbfc
#undef _DAT_0154fc00
#undef _DAT_0154fc04
#undef _DAT_0154fc08
#undef _DAT_0154fc0c
#undef _DAT_0154fc10
#undef _DAT_0154fc14
#undef _DAT_0154fc18
#undef _DAT_0154fc1c
#undef _DAT_0154fc20
#undef _DAT_0154fc24
#undef _DAT_0154fc28
#undef _DAT_0154fc2c
#undef _DAT_0154fc30
#undef _DAT_0154fc34
#undef _DAT_0154fc38
#undef _DAT_0154fc3c
#undef _DAT_0154fc40
#undef _DAT_0154fc44
#undef _DAT_0154fc48
#undef _DAT_0154fc4c
#undef _DAT_0154fc50
#undef _DAT_0154fc54
#undef _DAT_0154fc58
#undef _DAT_0154fc5c
#undef _DAT_0154fc60
#undef _DAT_0154fc64
#undef _DAT_0154fc68
#undef _DAT_0154fc6c
#undef _DAT_0154fc70
#undef _DAT_0154fc74
#define _DAT_0154fbe4 (*(undefined4 *)GIMG(0x154fbe4))
#define _DAT_0154fbe8 (*(undefined4 *)GIMG(0x154fbe8))
#define _DAT_0154fbec (*(undefined4 *)GIMG(0x154fbec))
#define _DAT_0154fbf0 (*(undefined4 *)GIMG(0x154fbf0))
#define _DAT_0154fbf4 (*(undefined4 *)GIMG(0x154fbf4))
#define _DAT_0154fbf8 (*(undefined4 *)GIMG(0x154fbf8))
#define _DAT_0154fbfc (*(undefined4 *)GIMG(0x154fbfc))
#define _DAT_0154fc00 (*(undefined4 *)GIMG(0x154fc00))
#define _DAT_0154fc04 (*(undefined4 *)GIMG(0x154fc04))
#define _DAT_0154fc08 (*(undefined4 *)GIMG(0x154fc08))
#define _DAT_0154fc0c (*(undefined4 *)GIMG(0x154fc0c))
#define _DAT_0154fc10 (*(undefined4 *)GIMG(0x154fc10))
#define _DAT_0154fc14 (*(undefined4 *)GIMG(0x154fc14))
#define _DAT_0154fc18 (*(undefined4 *)GIMG(0x154fc18))
#define _DAT_0154fc1c (*(undefined4 *)GIMG(0x154fc1c))
#define _DAT_0154fc20 (*(undefined4 *)GIMG(0x154fc20))
#define _DAT_0154fc24 (*(undefined4 *)GIMG(0x154fc24))
#define _DAT_0154fc28 (*(undefined4 *)GIMG(0x154fc28))
#define _DAT_0154fc2c (*(undefined4 *)GIMG(0x154fc2c))
#define _DAT_0154fc30 (*(undefined4 *)GIMG(0x154fc30))
#define _DAT_0154fc34 (*(undefined4 *)GIMG(0x154fc34))
#define _DAT_0154fc38 (*(undefined4 *)GIMG(0x154fc38))
#define _DAT_0154fc3c (*(undefined4 *)GIMG(0x154fc3c))
#define _DAT_0154fc40 (*(undefined4 *)GIMG(0x154fc40))
#define _DAT_0154fc44 (*(undefined4 *)GIMG(0x154fc44))
#define _DAT_0154fc48 (*(undefined4 *)GIMG(0x154fc48))
#define _DAT_0154fc4c (*(undefined4 *)GIMG(0x154fc4c))
#define _DAT_0154fc50 (*(undefined4 *)GIMG(0x154fc50))
#define _DAT_0154fc54 (*(undefined4 *)GIMG(0x154fc54))
#define _DAT_0154fc58 (*(undefined4 *)GIMG(0x154fc58))
#define _DAT_0154fc5c (*(undefined4 *)GIMG(0x154fc5c))
#define _DAT_0154fc60 (*(undefined4 *)GIMG(0x154fc60))
#define _DAT_0154fc64 (*(undefined4 *)GIMG(0x154fc64))
#define _DAT_0154fc68 (*(undefined4 *)GIMG(0x154fc68))
#define _DAT_0154fc6c (*(undefined4 *)GIMG(0x154fc6c))
#define _DAT_0154fc70 (*(undefined4 *)GIMG(0x154fc70))
#define _DAT_0154fc74 (*(undefined4 *)GIMG(0x154fc74))
void FUN_01300c50(void)
{
  _DAT_0154fbe4 = 8;
  _DAT_0154fbe8 = 0;
  _DAT_0154fbec = 0;
  _DAT_0154fbf0 = 0xef3c000a;
  _DAT_0154fbf4 = 9;
  _DAT_0154fbf8 = 0x30;
  _DAT_0154fbfc = 1;
  _DAT_0154fc00 = 0;
  _DAT_0154fc04 = 0;
  _DAT_0154fc08 = 0xef3c000b;
  _DAT_0154fc0c = 0x11;
  _DAT_0154fc10 = 0x44;
  _DAT_0154fc14 = 1;
  _DAT_0154fc18 = 0;
  _DAT_0154fc1c = &DAT_01440e04;
  _DAT_0154fc20 = 0xef3c000c;
  _DAT_0154fc24 = 0x14;
  _DAT_0154fc28 = 0x34;
  _DAT_0154fc2c = 1;
  _DAT_0154fc30 = 0;
  _DAT_0154fc34 = &PTR_LAB_014452d0;
  _DAT_0154fc38 = 0xf3c000d;
  _DAT_0154fc3c = 0x13;
  _DAT_0154fc40 = 0x4c;
  _DAT_0154fc44 = 1;
  _DAT_0154fc48 = 0;
  _DAT_0154fc4c = 0;
  _DAT_0154fc50 = 0xf3c000e;
  _DAT_0154fc54 = 0xb;
  _DAT_0154fc58 = 0x50;
  _DAT_0154fc5c = 1;
  _DAT_0154fc60 = 0;
  _DAT_0154fc64 = &DAT_0141a7fc;
  _DAT_0154fc68 = 0x39a69e6;
  _DAT_0154fc6c = 0x14;
  _DAT_0154fc70 = 0x54;
  _DAT_0154fc74 = 1;
  return;
}
#undef _DAT_0154fbe4
#undef _DAT_0154fbe8
#undef _DAT_0154fbec
#undef _DAT_0154fbf0
#undef _DAT_0154fbf4
#undef _DAT_0154fbf8
#undef _DAT_0154fbfc
#undef _DAT_0154fc00
#undef _DAT_0154fc04
#undef _DAT_0154fc08
#undef _DAT_0154fc0c
#undef _DAT_0154fc10
#undef _DAT_0154fc14
#undef _DAT_0154fc18
#undef _DAT_0154fc1c
#undef _DAT_0154fc20
#undef _DAT_0154fc24
#undef _DAT_0154fc28
#undef _DAT_0154fc2c
#undef _DAT_0154fc30
#undef _DAT_0154fc34
#undef _DAT_0154fc38
#undef _DAT_0154fc3c
#undef _DAT_0154fc40
#undef _DAT_0154fc44
#undef _DAT_0154fc48
#undef _DAT_0154fc4c
#undef _DAT_0154fc50
#undef _DAT_0154fc54
#undef _DAT_0154fc58
#undef _DAT_0154fc5c
#undef _DAT_0154fc60
#undef _DAT_0154fc64
#undef _DAT_0154fc68
#undef _DAT_0154fc6c
#undef _DAT_0154fc70
#undef _DAT_0154fc74
