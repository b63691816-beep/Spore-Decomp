/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005e5f10 @ 0x005e5f10 (SporeApp(V2).c:241170) [vcall_this]
float10 FUN_005e5f10(int param_1)
{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  if ((*(int *)(param_1 + 0x74) == 1) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x30) + 0x38))((void *)(*(int *)(param_1 + 0x30)));
    fVar4 = pfVar1[2] - *pfVar1;
  }
  else {
    fVar4 = ((*(float *)(param_1 + 0xb0) - *(float *)(param_1 + 0xa8)) - *(float *)(param_1 + 0xb8))
            - *(float *)(param_1 + 0xc0);
  }
  if ((*(int *)(param_1 + 0x78) != -0x17e90fb7) && (*(int *)(param_1 + 0x78) != 0x3eb432)) {
    return (float10)fVar4;
  }
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  return (float10)fVar4 / fVar3;
}

// FUN_005e5fa0 @ 0x005e5fa0 (SporeApp(V2).c:241199) [vcall_this]
float10 FUN_005e5fa0(int param_1)
{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if ((*(int *)(param_1 + 0x74) == 1) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x38))((void *)(*(int *)(param_1 + 0x30)));
    fVar3 = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
  }
  else {
    fVar3 = ((*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xac)) - *(float *)(param_1 + 0xbc))
            - *(float *)(param_1 + 0xc4);
  }
  if ((*(int *)(param_1 + 0x78) != -0x17e90fb7) && (*(int *)(param_1 + 0x78) != 0x3eb432)) {
    iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
    fVar2 = (float10)iVar1;
    if (iVar1 < 0) {
      fVar2 = fVar2 + (float10)4.2949673e+09;
    }
    return (float10)fVar3 / fVar2;
  }
  return (float10)fVar3;
}

// FUN_005e6030 @ 0x005e6030 (SporeApp(V2).c:241227)
void FUN_005e6030(int param_1)
{
  float10 fVar1;
  
  fVar1 = FUN_005e5f10(param_1);
  *(float *)(param_1 + 0xd4) = (float)fVar1;
  fVar1 = FUN_005e5fa0(param_1);
  *(float *)(param_1 + 0xd0) = (float)fVar1;
  if ((*(int *)(param_1 + 0x78) != -0x17e90fb7) && (*(int *)(param_1 + 0x78) != 0x3eb432)) {
    if (*(float *)(param_1 + 0xcc) != -1.0) {
      *(float *)(param_1 + 0xd0) = *(float *)(param_1 + 0xd4) / *(float *)(param_1 + 0xcc);
      return;
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
    return;
  }
  if (*(float *)(param_1 + 0xcc) != -1.0) {
    *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xcc) * (float)fVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  return;
}

// FUN_005e60d0 @ 0x005e60d0 (SporeApp(V2).c:241254) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005e60d0_ghidra(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = param_1 * 4;
  iVar4 = *(int *)(iVar3 + *(int *)((int)this + 0xc));
  if (iVar4 != 0) {
    if ((*(char *)((int)this + 0x71) == '\0') || (*(char *)((int)this + 0x70) == '\0')) {
      if (*(int **)((int)this + 0x30) != (int *)0x0) {
        iVar1 = **(int **)((int)this + 0x30);
        uVar5 = FUN_007f54d0(iVar4);
        (**(code **)(iVar1 + 0xdc))(uVar5);
      }
      (**(code **)(**(int **)(iVar3 + *(int *)((int)this + 0xc)) + 0x28))((void *)(*(int *)(iVar3 + *(int *)((int)this + 0xc))));
      piVar2 = *(int **)(*(int *)((int)this + 0xc) + iVar3);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(*(int *)((int)this + 0xc) + iVar3) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    else {
      iVar4 = FUN_005e1fc0(iVar4);
      if (iVar4 != 0) {
        iVar4 = FUN_005e1fc0(*(int *)(iVar3 + *(int *)((int)this + 0xc)));
        if (iVar4 != 1) {
          FUN_005e3d50(*(int *)(iVar3 + *(int *)((int)this + 0xc)));
          return;
        }
      }
    }
  }
  return;
}

// FUN_005e6200 @ 0x005e6200 (SporeApp(V2).c:241339) [ci_lift, regvars, stackref, vcall_this]
void FUN_005e6200_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffec;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float fVar7;
  
  iVar4 = (**(code **)(**(int **)((int)this + 0x2c) + 0x10))((void *)(*(int *)((int)this + 0x2c)));
  if (iVar4 != 0) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x2c) + 0x10))((void *)(*(int *)((int)this + 0x2c)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)((int)this + 0x2c));
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xd8))((void *)(param_1), *(undefined4 *)((int)this + 0x2c));
    if ((char)param_1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x38))((void *)(*(int *)((int)this + 0x2c)));
      (**(code **)(**(int **)((int)this + 0x2c) + 0x60))((void *)(*(int *)((int)this + 0x2c)), &stack0xffffffec);
      if ((*(int *)((int)this + 0x74) == 2) || (*(int *)((int)this + 0x74) == 1)) {
        pfVar6 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
        fVar1 = *pfVar6;
        fVar2 = pfVar6[1];
        fVar7 = pfVar6[2];
        fVar3 = pfVar6[3];
        if ((*(int *)((int)this + 0x78) == -0x17e90fb7) || (*(int *)((int)this + 0x78) == 0x3eb432))
        {
          *(undefined4 *)((int)this + 0xa8) = 0;
          *(float *)((int)this + 0xb0) = fVar7 - fVar1;
          if (fVar3 - fVar2 < *(float *)((int)this + 0xb4) - *(float *)((int)this + 0xac)) {
            *(undefined4 *)((int)this + 0xac) = 0;
            *(float *)((int)this + 0xb4) = fVar3 - fVar2;
          }
        }
        else {
          fVar7 = fVar7 - fVar1;
          *(undefined4 *)((int)this + 0xac) = 0;
          *(float *)((int)this + 0xb4) = fVar7;
          if (fVar7 < *(float *)((int)this + 0xb0) - *(float *)((int)this + 0xa8)) {
            *(undefined4 *)((int)this + 0xa8) = 0;
            *(float *)((int)this + 0xb0) = fVar7;
          }
        }
        FUN_005e6030((int)this);
      }
    }
    (**(code **)(*(int *)this + 0x3c))((void *)(this));
  }
  return;
}

// FUN_005e63b0 @ 0x005e63b0 (SporeApp(V2).c:241405) [vcall_this]
void FUN_005e63b0(void *this, int *param_1)
{
  *(int *)((int)this + 0xa8) = *param_1;
  *(int *)((int)this + 0xac) = param_1[1];
  *(int *)((int)this + 0xb0) = param_1[2];
  *(int *)((int)this + 0xb4) = param_1[3];
  FUN_005e6030((int)this);
  (**(code **)(**(int **)((int)this + 0x2c) + 0x60))((void *)(*(int *)((int)this + 0x2c)), param_1);
  (**(code **)(*(int *)this + 0x3c))((void *)(this));
  return;
}

// FUN_005e6400 @ 0x005e6400 (SporeApp(V2).c:241420) [frame, vcall_this]
void FUN_005e6400(int param_1)
{
  GHIDRA_FRAME(0x50);
  void *this;
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (((*(char *)(param_1 + 0x70) != '\0') && (*(int *)(param_1 + 0x30) != 0)) ||
     (*(int *)(param_1 + 0x3c) != 0)) {
    fStack_28 = 0.0;
    local_4c = 0.0;
    local_48 = 0.0;
    if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
      iVar5 = 0;
      iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
      if (0 < iVar4) {
        do {
          if (*(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4) != 0) {
            this = *(void **)(*(int *)(param_1 + 0xc) + iVar5 * 4);
            fVar6 = FUN_005e2910((int)this,'\x01');
            fVar7 = FUN_005e28c0(*(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4),'\x01');
            pfVar2 = (float *)FUN_005e2890(*(void **)(*(int *)(param_1 + 0xc) + iVar5 * 4),&local_20
                                          );
            fVar9 = pfVar2[2];
            fVar8 = *pfVar2;
            iVar3 = FUN_005e2890(*(void **)(*(int *)(param_1 + 0xc) + iVar5 * 4),local_10);
            iVar1 = *(int *)(param_1 + 0x78);
            if ((iVar1 == -0x17e90fb7) || (iVar1 == 0x3eb432)) {
              local_40 = local_4c;
              local_44 = 0.0;
              local_4c = (float)fVar7 + local_4c;
            }
            else if ((iVar1 == 0x406ccc4a) || (iVar1 == -0x179b45a0)) {
              local_40 = 0.0;
              local_44 = local_48;
              local_48 = (float)fVar6 + local_48;
            }
            FUN_005e2960(this,local_40,local_44,
                         local_40 + (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)),
                         local_44 + (fVar9 - fVar8));
            fStack_28 = local_4c;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
    }
    else {
      pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x38))((void *)(*(int *)(param_1 + 0x3c)));
      fStack_28 = pfVar2[2] - *pfVar2;
    }
    iVar4 = *(int *)(param_1 + 0x78);
    local_30 = *(float *)(param_1 + 0xa8);
    local_2c = *(float *)(param_1 + 0xac);
    if ((iVar4 == -0x17e90fb7) || (iVar4 == 0x3eb432)) {
      local_48 = *(float *)(param_1 + 0xb4) - local_2c;
    }
    else {
      local_48 = *(float *)(param_1 + 0xc4) + *(float *)(param_1 + 0xbc) + local_48;
    }
    if ((iVar4 == 0x406ccc4a) || (iVar4 == -0x179b45a0)) {
      fStack_28 = *(float *)(param_1 + 0xb0) - local_30;
    }
    else {
      fStack_28 = *(float *)(param_1 + 0xc0) + *(float *)(param_1 + 0xb8) + fStack_28;
    }
    if (iVar4 == -0x17e90fb7) {
      local_30 = *(float *)(param_1 + 0xb0) - fStack_28;
    }
    else if (iVar4 == -0x179b45a0) {
      local_2c = *(float *)(param_1 + 0xb4) - local_48;
    }
    fStack_28 = local_30 + fStack_28;
    fStack_24 = local_2c + local_48;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))((void *)(*(int *)(param_1 + 0x2c)), &local_30);
    return;
  }
  if ((*(int *)(param_1 + 0x74) != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    fStack_28 = pfVar2[2];
    fStack_24 = pfVar2[3];
    fVar10 = fStack_28 - local_30;
    fVar11 = fStack_24 - local_2c;
    fVar8 = (*(float *)(param_1 + 0xb0) - *(float *)(param_1 + 0xa8)) / fVar10;
    fVar9 = (*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xac)) / fVar11;
    if (fVar8 < fVar9) {
      fVar9 = fVar8;
    }
    if (*(int *)(param_1 + 0x74) != 1) {
      local_30 = local_30 - (1.0 - fVar9) * fVar10 * 0.5;
      local_2c = local_2c - (1.0 - fVar9) * fVar11 * 0.5;
      fStack_28 = local_30 + fVar10;
      fStack_24 = local_2c + fVar11;
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))((void *)(*(int *)(param_1 + 0x2c)), &local_30);
      FUN_00808210(*(int **)(param_1 + 0x2c),(int)local_44);
      return;
    }
    local_20 = *(float *)(param_1 + 0xa8);
    fStack_1c = *(float *)(param_1 + 0xac);
    if (*(int *)(param_1 + 0x78) == -0x17e90fb7) {
      local_20 = *(float *)(param_1 + 0xb0) - fVar9 * fVar10;
    }
    else if (*(int *)(param_1 + 0x78) == -0x179b45a0) {
      fStack_1c = *(float *)(param_1 + 0xb4) - fVar9 * fVar11;
    }
    fStack_18 = local_20 + fVar9 * fVar10;
    fStack_14 = fStack_1c + fVar9 * fVar11;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))((void *)(*(int *)(param_1 + 0x2c)), &local_20);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_30
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10

// FUN_005e67f0 @ 0x005e67f0 (SporeApp(V2).c:241557) [ci_lift, unknown_ret]
undefined4 FUN_005e67f0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f9638;
  param_1[1] = &PTR_LAB_013f9628;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0xe816f049;
  *(undefined1 *)((int)param_1 + 0x71) = 1;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x27] = 0xbf800000;
  param_1[0x28] = 0xbf800000;
  param_1[0x29] = 0xbf800000;
  param_1[0x33] = 0xbf800000;
  param_1[0x34] = 0xbf800000;
  param_1[0x35] = 0xbf800000;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)((int)param_1 + 0x92) = 0;
  *(undefined1 *)((int)param_1 + 0x93) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  *(undefined1 *)((int)param_1 + 0xda) = 1;
  *(undefined1 *)((int)param_1 + 0xdb) = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0xe6) = 0;
  *(undefined1 *)((int)param_1 + 0xe7) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0x3f800000;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x43) = 1;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005e6980 @ 0x005e6980 (SporeApp(V2).c:241633) [ci_lift, vcall_unknown_this]
void FUN_005e6980_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f9638;
  param_1[1] = &PTR_LAB_013f9628;
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 4))();
  }
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  FUN_00ae6970(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005e6a60 @ 0x005e6a60 (SporeApp(V2).c:241688) [ci_lift, regvars, stackref]
undefined4 * FUN_005e6a60_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xffffffec;
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  FUN_006b5060((undefined4 *)&stack0xffffffec);
  FUN_006a1360(*(int **)((int)this + 0x40),0x4acedf4,&stack0xffffffec,unaff_ESI,in_stack_ffffffec);
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bae;
  psVar2 = (short *)SP_cString_c_str((int)&stack0xffffffec);
  sVar1 = *psVar2;
  psVar3 = psVar2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
  SP_cString_cString((int *)&stack0xffffffec);
  return param_1;
}

// FUN_005e6ae0 @ 0x005e6ae0 (SporeApp(V2).c:241716) [ci_lift, regvars, stackref]
undefined4 * FUN_005e6ae0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xffffffec;
  short *psVar1;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  FUN_006b5060((undefined4 *)&stack0xffffffec);
  FUN_006a1360(*(int **)((int)this + 0x40),0x4acedf9,&stack0xffffffec,unaff_ESI,in_stack_ffffffec);
  psVar1 = (short *)SP_cString_c_str((int)&stack0xffffffec);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00579a90(param_1,psVar1);
  SP_cString_cString((int *)&stack0xffffffec);
  return param_1;
}

// FUN_005e6b40 @ 0x005e6b40 (SporeApp(V2).c:241738) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015ee298
#undef _DAT_015f03f0
#undef _DAT_015f03fc
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
#define _DAT_015f03f0 (*(undefined4 *)GIMG(0x15f03f0))
#define _DAT_015f03fc (*(undefined4 *)GIMG(0x15f03fc))
void FUN_005e6b40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_013bd680();
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  short *psVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_FPUControlWord;
  float fVar7;
  float fVar8;
  float fVar9;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined8, 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [8], 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [2], 0x24)
#define uStack_1c GHIDRA_FVAR(ushort, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define local_18 GHIDRA_FVAR(ushort, 0x18)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  puVar3 = FUN_005e6a60(param_1,(undefined4 *)&local_40);
  local_18 = 0;
  local_16 = 0;
  FUN_0093dd80(&local_28,0x13,9,puVar3,0x10,1);
  FUN_00828c30(*(void **)((int)param_1 + 0x110),0x331cc0e,&local_28,1,(int *)0x0);
  if ((local_18 & 4) != 0) {
    FUN_0093db80(&local_28,'\0');
  }
  if ((2 < (int)(local_38 - (int)(float)local_40 & 0xfffffffeU)) && ((float)local_40 != 0.0)) {
    FUN_00f47380((int)(float)local_40);
  }
  FUN_006b5060(local_14);
  if (*(char *)((int)param_1 + 0x91) == '\0') {
    if ((_DAT_015f03fc & 1) == 0) {
      _DAT_015f03fc = _DAT_015f03fc | 1;
      DAT_015f03ec = &_Src_01667bac;
      _DAT_015f03f0 = &_Src_01667bac;
      DAT_015f03f4 = &DAT_01667bae;
      _atexit((_func_4879 *)&LAB_013bd680);
    }
    local_18 = 0;
    local_16 = 0;
    FUN_0093dd80(&local_28,0x13,9,&DAT_015f03ec,0x10,1);
    FUN_00828c30(*(void **)((int)param_1 + 0x110),0x4d97708,&local_28,1,(int *)0x0);
    if ((local_18 & 4) != 0) {
      FUN_0093db80(&local_28,'\0');
    }
    goto LAB_005e6dec;
  }
  if ((*(char *)((int)param_1 + 0x93) == '\0') || (*(int *)((int)param_1 + 0x20) == 0)) {
    if ((*(char *)((int)param_1 + 0x92) == '\0') || (*(int *)((int)param_1 + 0x20) == 0)) {
      local_40 = (longlong)ROUND(*(float *)((int)param_1 + 0x88));
      goto LAB_005e6c72;
    }
    local_40 = (longlong)ROUND(*(float *)(*(int *)((int)param_1 + 0x20) + 0x18));
    *(float *)(DAT_015ee298 + 0x58) = (float)local_40;
  }
  else {
    local_40 = (longlong)ROUND(*(float *)(*(int *)((int)param_1 + 0x20) + 0x20));
LAB_005e6c72: ;
    *(float *)(DAT_015ee298 + 0x58) = (float)local_40;
  }
  uStack_44 = (float)CONCAT22(in_FPUControlWord,(undefined2)uStack_44);
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x1c))((void *)(*(int *)((int)param_1 + 0x40)), 0x62d00e8);
  if (cVar2 == '\0') {
    iVar1 = *(int *)((int)param_1 + 0x20);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc0) != 0)) {
      piVar6 = *(int **)(iVar1 + 0xc0);
      goto LAB_005e6cb3;
    }
  }
  else {
    piVar6 = *(int **)((int)param_1 + 0x40);
LAB_005e6cb3: ;
    FUN_006a1360(piVar6,0x62d00e8,local_14,unaff_EDI,unaff_ESI);
  }
  psVar4 = (short *)SP_cString_c_str((int)local_14);
  local_40 = 0;
  local_38 = 0;
  FUN_00579a90(&local_40,psVar4);
  local_16 = 0;
  local_18 = 0;
  FUN_0093dd80(&local_28,0x13,9,&local_40,0x10,1);
  FUN_00828c30(*(void **)((int)param_1 + 0x110),0x4d97708,&local_28,1,(int *)0x0);
  if ((local_18 & 4) != 0) {
    FUN_0093db80(&local_28,'\0');
  }
  if ((2 < (int)(local_38 - (int)(float)local_40 & 0xfffffffeU)) && ((float)local_40 != 0.0)) {
    FUN_00f47380((int)(float)local_40);
  }
LAB_005e6dec: ;
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x1c))((void *)(*(int *)((int)param_1 + 0x40)), 0x4acedf9);
  if (cVar2 != '\0') {
    puVar3 = FUN_005e6ae0(param_1,&uStack_44);
    uStack_1c = 0;
    uStack_1a = 0;
    FUN_0093dd80(&uStack_2c,0x13,9,puVar3,0x10,1);
    FUN_00828c30(*(void **)((int)param_1 + 0x110),0x331cc0f,&uStack_2c,1,(int *)0x0);
    if ((uStack_1c & 4) != 0) {
      FUN_0093db80(&uStack_2c,'\0');
    }
    if ((2 < (int)((int)GHIDRA_PART(uint, local_40, 4) - (int)uStack_44 & 0xfffffffeU)) && (uStack_44 != 0.0)) {
      FUN_00f47380((int)uStack_44);
    }
  }
  FUN_006052c0(*(void **)((int)param_1 + 0x110),0x4d97710);
  (**(code **)(**(int **)((int)param_1 + 0x110) + 0x20))((void *)(*(int *)((int)param_1 + 0x110)));
  FUN_006053a0(*(int *)((int)param_1 + 0x110));
  pfVar5 = (float *)(**(code **)(**(int **)((int)param_1 + 0x38) + 0x38))((void *)(*(int *)((int)param_1 + 0x38)));
  piVar6 = (int *)(**(code **)(**(int **)((int)param_1 + 0x38) + 0x10))((void *)(*(int *)((int)param_1 + 0x38)));
  (**(code **)(*piVar6 + 0xc0))
            ((void *)(piVar6), auStack_34,(pfVar5[2] + *pfVar5) * 0.5,(pfVar5[3] + pfVar5[1]) * 0.5);
  piVar6 = (int *)WindowManager();
  piVar6 = (int *)(**(code **)(*piVar6 + 4))((void *)(piVar6));
  pfVar5 = (float *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
  fVar7 = *pfVar5;
  fVar8 = pfVar5[1];
  fVar9 = pfVar5[2];
  uStack_44 = pfVar5[3];
  FUN_006052f0(*(void **)((int)param_1 + 0x110));
  FUN_008283a0(*(void **)((int)param_1 + 0x110),(float)local_40,GHIDRA_PART(uint, local_40, 4),
               (fVar9 - fVar7) * 0.025,(uStack_44 - fVar8) * 0.033333335);
  SP_cString_cString(aiStack_24);
  return;
}
#undef uStack_44
#undef local_40
#undef local_38
#undef auStack_34
#undef uStack_2c
#undef local_28
#undef aiStack_24
#undef uStack_1c
#undef uStack_1a
#undef local_18
#undef local_16
#undef local_14
#undef DAT_015ee298
#undef _DAT_015f03f0
#undef _DAT_015f03fc
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_005e7030 @ 0x005e7030 (SporeApp(V2).c:241874) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_005e7030_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined8, 0x24)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  if (*(int *)((int)this + 0x34) == 0) {
    return;
  }
  if (param_1 == *(float *)((int)this + 0x9c)) {
    return;
  }
  if (*(char *)((int)this + 0x92) == '\0') {
    cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))((void *)(*(int *)((int)this + 0x40)), 0x64927c9);
    if (cVar2 == '\0') {
      local_24 = 0x1667bac01667bac;
      puStack_1c = &DAT_01667bae;
      FUN_0041e050((undefined4 *)&local_24,&_Format_013f01bc);
      (**(code **)(**(int **)((int)this + 0x34) + 0x80))((void *)(*(int *)((int)this + 0x34)), (undefined4)local_24);
      if ((2 < (int)(GHIDRA_PART(uint, local_24, 4) - iStack_28 & 0xfffffffeU)) && (iStack_28 != 0)) {
        FUN_00f47380(iStack_28);
      }
      goto LAB_005e7194;
    }
    FUN_006b5060(local_14);
    local_24 = (longlong)ROUND(param_1);
    *(undefined4 *)(DAT_015ee298 + 0x58) = (undefined4)local_24;
    FUN_006a1360(*(int **)((int)this + 0x40),0x64927c9,local_14,unaff_EDI,unaff_EBX);
  }
  else {
    FUN_006b5060(local_14);
    local_24 = (longlong)ROUND(param_1);
    *(undefined4 *)(DAT_015ee298 + 0x58) = (undefined4)local_24;
    FUN_006b54b0(local_14,0x7153bbb1,0x642c770);
  }
  iVar1 = **(int **)((int)this + 0x34);
  uVar3 = SP_cString_c_str((int)local_14);
  (**(code **)(iVar1 + 0x80))(uVar3);
  SP_cString_cString(&iStack_18);
LAB_005e7194: ;
  *(undefined4 *)((int)this + 0x9c) = unaff_retaddr;
  (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,*(char *)((int)this + 0x90) != '\0');
  return;
}
#undef iStack_28
#undef local_24
#undef puStack_1c
#undef iStack_18
#undef local_14
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_005e71d0 @ 0x005e71d0 (SporeApp(V2).c:241930) [ci_lift, vcall_this, vcall_unknown_this]
char FUN_005e71d0_ghidra(void *this, int param_1)
{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  char local_12;
  float local_10;
  int local_c;
  
  fVar2 = (float)param_1;
  local_12 = '\0';
  local_10 = 0.0;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar7 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  local_c = 0;
  if (0 < iVar7) {
    do {
      iVar1 = local_c * 4;
      piVar4 = *(int **)(iVar1 + *(int *)((int)this + 0xc));
      if (piVar4 != (int *)0x0) {
        cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1);
        piVar4 = (int *)RWCameraFIXME(*(int *)(iVar1 + *(int *)((int)this + 0xc)));
        if (((piVar4 == (int *)0x0) || (iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4ac90b5), iVar5 == 0)
            ) || (iVar5 = *(int *)(iVar5 + 0xc4), iVar5 == 0)) {
          fVar8 = FUN_005e2860(*(int *)(iVar1 + *(int *)((int)this + 0xc)),'\x01');
        }
        else {
          fVar8 = FUN_005e2860(*(int *)(iVar1 + *(int *)((int)this + 0xc)),'\x01');
          fVar8 = fVar8 * (float10)*(float *)(iVar5 + 0x110);
        }
        local_10 = (float)(fVar8 + (float10)local_10);
        if ((local_12 != '\0') || (local_12 = '\0', cVar3 != '\0')) {
          local_12 = '\x01';
        }
        iVar5 = FUN_005e1fc0(*(int *)(iVar1 + *(int *)((int)this + 0xc)));
        if (iVar5 == 1) {
          iVar5 = **(int **)((int)this + 0x30);
          uVar6 = FUN_007f54d0(*(int *)(iVar1 + *(int *)((int)this + 0xc)));
          (**(code **)(iVar5 + 0xdc))(uVar6);
          (**(code **)(**(int **)(iVar1 + *(int *)((int)this + 0xc)) + 0x28))((void *)(*(int *)(iVar1 + *(int *)((int)this + 0xc))));
          piVar4 = *(int **)(*(int *)((int)this + 0xc) + iVar1);
          if (piVar4 != (int *)0x0) {
            *(undefined4 *)(*(int *)((int)this + 0xc) + iVar1) = 0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          local_12 = '\x01';
        }
      }
      local_c = local_c + 1;
    } while (local_c < iVar7);
  }
  if (*(char *)((int)this + 0xd9) != '\0') {
    if (*(char *)((int)this + 0x71) != '\0') {
      uVar6 = SP_cSPEditorVerbIcon_cVerbIconInterpolationValue_IsDone((float *)((int)this + 0xf0));
      if ((char)uVar6 == '\0') {
        FUN_005e1d00((float *)((int)this + 0xf0),fVar2 * 0.001);
      }
    }
    local_10 = *(float *)((int)this + 0xf4);
  }
  FUN_005e7030(this,local_10);
  if (local_12 != '\0') {
    (**(code **)(*(int *)this + 0x3c))((void *)(this));
  }
  return local_12;
}

// FUN_005e76b0 @ 0x005e76b0 (SporeApp(V2).c:242109) [vcall_this]
void FUN_005e76b0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x24))((void *)(*(int *)(param_1 + 0x110)));
    piVar1 = *(int **)(param_1 + 0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x110) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x28),'\x01');
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = (int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  if (0 < iVar4) {
    do {
      piVar2 = *(int **)(*piVar1 + iVar3 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x14))((void *)(*(int *)(param_1 + 0x20)));
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x114));
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  FUN_00e25bd0(piVar1,(int *)*piVar1,*(int **)(param_1 + 0x10));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
                    // WARNING: Could not recover jumptable at 0x005e77ce. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_005e8130 @ 0x005e8130 (SporeApp(V2).c:242212) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_005e8130_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc0;
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float unaff_EBX;
  float unaff_EBP;
  int *piVar5;
  float unaff_ESI;
  float unaff_EDI;
  int *piVar6;
  float10 fVar7;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  piVar1 = (int *)((int)this + 0xc);
  piVar6 = (int *)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2);
  local_24 = piVar6;
  if ((int)piVar6 <= param_1) {
    FUN_0066aec0(local_14,*(int *)((int)this + 0x10) - *piVar1 >> 2);
    piVar5 = local_14[0];
    FUN_00829110((int *)&local_2c,(int *)*piVar1,*(int **)((int)this + 0x10),(int)local_14[0]);
    FUN_005e77e0(piVar1,param_1 + 1);
    local_30 = 0;
    if (0 < (int)piVar6) {
      do {
        iVar2 = *piVar1;
        local_28 = *(int **)(iVar2 + local_30 * 4);
        piVar6 = (int *)piVar5[local_30];
        if (piVar6 != local_28) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *(int **)(iVar2 + local_30 * 4) = piVar6;
          if (local_28 != (int *)0x0) {
            (**(code **)(*local_28 + 4))((void *)(local_28));
          }
        }
        local_30 = local_30 + 1;
        piVar5 = local_14[0];
      } while (local_30 < (int)local_24);
    }
    piVar6 = piVar5;
    if (piVar5 < local_2c) {
      do {
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 < local_2c);
    }
    if ((piVar5 != (int *)0x0) && (piVar5[-1] != 0)) {
      FUN_00f47380((int)piVar5);
    }
  }
  piVar6 = (int *)(param_1 * 4);
  local_28 = piVar6;
  if (*(int **)(*piVar1 + (int)piVar6) != (int *)0x0) {
    (**(code **)(**(int **)(*piVar1 + (int)piVar6) + 0x30))((void *)(*(int *)(*piVar1 + (int)piVar6)), param_2);
    FUN_005e3920(*(int *)(*piVar1 + (int)piVar6));
    return *(int **)(*piVar1 + (int)piVar6);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x184,"Editor",0);
  piVar5 = (int *)0x0;
  if ((puVar4 != (undefined4 *)0x0) &&
     (local_24 = (int *)FUN_005e2000(puVar4), local_24 != (int *)0x0)) {
    (**(code **)*local_24)((void *)(local_24));
    piVar5 = local_24;
  }
  if (*(char *)((int)this + 0x70) == '\0') {
    if ((*(char *)((int)this + 0x98) == '\0') || (param_1 = 1, *(char *)((int)this + 0x10c) == '\0')
       ) {
      param_1 = 0;
    }
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_2,param_1,*(undefined1 *)((int)this + 0x71));
  }
  else {
    iStack_20 = param_2[0x27];
    iStack_1c = param_2[0x28];
    iStack_18 = param_2[0x29];
    if (*(int *)((int)this + 0x44) != 0) {
      iStack_20 = *(int *)((int)this + 0x44);
      iStack_1c = *(int *)((int)this + 0x48);
      iStack_18 = *(int *)((int)this + 0x4c);
    }
    (**(code **)(*param_2 + 0x18))((void *)(param_2), param_1);
    piVar6 = (int *)(uint)*(byte *)((int)this + 0x71);
    (**(code **)(*piVar5 + 0x1c))
              ((void *)(piVar5), *(undefined4 *)((int)this + 0x30),local_24,iStack_20,iStack_1c,param_2,
               *(undefined4 *)((int)this + 0x7c),piVar6,*(undefined4 *)((int)this + 0x78),
               *(undefined1 *)((int)this + 0xe8),*(undefined1 *)((int)this + 0xe7));
    local_28 = (int *)piVar5[0x5f];
    piVar3 = *(int **)((int)this + 0x11c);
    if (piVar3 != local_28) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar5[0x5f] = (int)piVar3;
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
    FUN_005e2cc0(piVar5,(uint)*(byte *)((int)this + 0xda));
    FUN_005e1f90(piVar5,*(undefined1 *)((int)this + 0xdc));
    if (*(float *)((int)this + 0xcc) == -1.0) {
      fVar7 = FUN_005e1f80((int)piVar5);
      *(float *)((int)this + 0xcc) = (float)fVar7;
      FUN_005e6030((int)this);
    }
    FUN_005e2890(piVar5,(undefined4 *)&stack0xffffffc0);
    FUN_005e2960(piVar5,0.0,0.0,unaff_EBP - unaff_EDI,unaff_EBX - unaff_ESI);
    FUN_005e3d40((int)piVar5);
  }
  iVar2 = *piVar1;
  piVar1 = *(int **)(iVar2 + (int)piVar6);
  if (piVar5 != piVar1) {
    (**(code **)*piVar5)((void *)(piVar5));
    *(int **)(iVar2 + (int)piVar6) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return piVar5;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef local_14

// FUN_005e8470 @ 0x005e8470 (SporeApp(V2).c:242348) [ci_lift, code_label, frame, vcall_this, vcall_this_var]
void FUN_005e8470_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_005e88a1();
  code *pcVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  void *pvVar12;
  size_t _Size;
  float10 fVar13;
#define local_39 GHIDRA_FVAR(char, 0x39)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(size_t, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  local_39 = '\0';
  FUN_005e7390(&local_14,*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2,&local_39);
  pvVar12 = local_14;
  _Size = local_10 - (int)local_14;
  local_30 = _Size;
  if (0 < (int)_Size) {
    memset(local_14,0,_Size);
  }
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined1 *)((int)this + 0xd8) = 0;
  iVar11 = param_1[1] - *param_1 >> 2;
  local_39 = '\0';
  local_28 = 0;
  local_34 = iVar11;
  if (0 < iVar11) {
    do {
      piVar9 = *(int **)(*param_1 + local_28 * 4);
      if (piVar9 != (int *)0x0) {
        local_2c = piVar9[9];
        if ((local_2c != 0) && (iVar5 = 0, 0 < *(int *)((int)this + 200))) {
          piVar6 = *(int **)((int)this + 0x114);
          do {
            if (*piVar6 == local_2c) {
              iStack_38 = iVar5;
              if ((iVar5 != -1) && (piVar9[0x20] != -1)) {
                iStack_38 = piVar9[0x20];
              }
              iVar5 = iStack_38;
              if ((-1 < iStack_38) &&
                 ((0.0 < (float)piVar9[6] ||
                  (((float)piVar9[6] == 0.0 && (*(char *)((int)piVar9 + 0x11) != '\0')))))) {
                piVar6 = FUN_005e8130(this,iStack_38,piVar9);
                cVar3 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
                if ((*(char *)((int)this + 0xd8) == '\0') && (cVar3 == '\0')) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = 1;
                }
                *(undefined1 *)((int)this + 0xd8) = uVar4;
                if (*(char *)((int)this + 0xd9) == '\0') {
                  piVar7 = (int *)RWCameraFIXME((int)piVar6);
                  if (((piVar7 == (int *)0x0) ||
                      (iVar11 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x4ac90b5), iVar11 == 0)) ||
                     (iVar11 = *(int *)(iVar11 + 0xc4), iVar5 = iStack_38, iVar11 == 0)) {
                    fVar13 = FUN_005e2860((int)piVar6,'\0');
                  }
                  else {
                    fVar13 = FUN_005e2860((int)piVar6,'\0');
                    fVar13 = fVar13 * (float10)*(float *)(iVar11 + 0x110);
                    iVar5 = iStack_38;
                  }
                  *(float *)((int)this + 0x88) =
                       (float)(fVar13 + (float10)*(float *)((int)this + 0x88));
                }
                iVar11 = local_34;
                if (iVar5 < (int)local_30) {
                  *(undefined1 *)((int)local_14 + iVar5) = 1;
                }
              }
              break;
            }
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar5 < *(int *)((int)this + 200));
        }
        _Size = local_30;
        if ((*(char *)((int)this + 0xd9) != '\0') && (local_2c == *(int *)((int)this + 0xec))) {
          piVar6 = *(int **)((int)this + 0x20);
          local_39 = '\x01';
          if (piVar9 != piVar6) {
            (**(code **)*piVar9)((void *)(piVar9));
            *(int **)((int)this + 0x20) = piVar9;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          piVar9 = *(int **)((int)this + 0x20);
          if (*(char *)((int)this + 0x92) == '\0') {
            if (((piVar9 == (int *)0x0) ||
                (iVar11 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x4ac90b5), iVar11 == 0)) ||
               (*(int *)(iVar11 + 0xc4) == 0)) {
              iVar11 = *(int *)(*(int *)((int)this + 0x20) + 0x18);
              goto LAB_005e86ae;
            }
            *(float *)((int)this + 0x88) =
                 *(float *)(*(int *)(iVar11 + 0xc4) + 0x110) *
                 *(float *)(*(int *)((int)this + 0x20) + 0x18);
          }
          else {
            iVar11 = piVar9[8];
LAB_005e86ae: ;
            *(int *)((int)this + 0x88) = iVar11;
          }
          (**(code **)(*(int *)this + 0x34))((void *)(this), *(undefined4 *)((int)this + 0x88));
          iVar11 = local_34;
          _Size = local_30;
        }
      }
      local_28 = local_28 + 1;
      pvVar12 = local_14;
    } while (local_28 < iVar11);
  }
  iVar11 = 0;
  if (0 < (int)_Size) {
    do {
      if ((*(char *)((int)pvVar12 + iVar11) == '\0') &&
         (*(int *)(*(int *)((int)this + 0xc) + iVar11 * 4) != 0)) {
        FUN_005e60d0(this,iVar11);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)_Size);
  }
  if ((*(char *)((int)this + 0xd9) != '\0') && (local_39 == '\0')) {
    pcVar1 = *(code **)(*(int *)this + 0x34);
    *(undefined4 *)((int)this + 0x88) = 0;
    (*pcVar1)((void *)(this), 0);
  }
  iVar11 = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  if ((((*(char *)((int)this + 0x70) == '\0') && (*(char *)((int)this + 0x98) != '\0')) &&
      (*(int *)((int)this + 0x38) != 0)) &&
     (iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2, 0 < iVar5)) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 0xc) + iVar11 * 4);
      if ((iVar2 != 0) && (iVar8 = RWCameraFIXME(iVar2), iVar8 != 0)) {
        if (*(char *)((int)this + 0xe4) == '\0') {
          iVar8 = RWCameraFIXME(iVar2);
          iVar8 = *(int *)(iVar8 + 0x94);
        }
        else {
          iVar8 = RWCameraFIXME(iVar2);
          iVar8 = *(int *)(iVar8 + 0x98);
        }
        if (iVar8 != 0) {
          *(int *)((int)this + 0x24) = iVar2;
          iVar5 = FUN_00458de0(iVar8);
          FUN_008068d0(*(int **)((int)this + 0x38),iVar5,0xffffffff);
          piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x28),0x5b6b561,'\x01');
          if (piVar9 != (int *)0x0) {
            iVar11 = RWCameraFIXME(*(int *)(*(int *)((int)this + 0xc) + iVar11 * 4));
            param_1 = (int *)(uint)(*(int *)(iVar11 + 0x24) == *(int *)((int)this + 0xe0));
            (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,param_1);
          }
          break;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar5);
  }
  if (*(int *)((int)this + 0x3c) != 0) {
    if (*(int *)((int)this + 0x24) == 0) {
      if (((*(char *)((int)this + 0xd9) == '\0') || (local_39 == '\0')) ||
         (piVar9 = *(int **)((int)this + 0x20), piVar9 == (int *)0x0)) goto LAB_005e88a1;
    }
    else {
      piVar9 = (int *)RWCameraFIXME(*(int *)((int)this + 0x24));
    }
    if (piVar9 != (int *)0x0) {
      piVar6 = *(int **)((int)this + 0x3c);
      puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x20))((void *)(piVar9), auStack_24,0);
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), *puVar10);
      if ((2 < (int)(local_28 - local_30 & 0xfffffffe)) && (local_30 != 0)) {
        FUN_00f47380(local_30);
      }
      if (*(int **)((int)this + 0x3c) == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)(**(code **)(**(int **)((int)this + 0x3c) + 0xc))((void *)(*(int *)((int)this + 0x3c)), 0xf15f4bd);
      }
      (**(code **)(*piVar9 + 0x1c))((void *)(piVar9), 0);
    }
  }
LAB_005e88a1: ;
  if (*(char *)((int)this + 0x71) == '\0') {
    FUN_005e7030(this,*(float *)((int)this + 0x88));
  }
  (**(code **)(*(int *)this + 0x3c))((void *)(this));
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_39
#undef iStack_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef auStack_24
#undef local_14
#undef local_10

// FUN_00b5a410 @ 0x00b5a410 (SporeApp(V2).c:1173884) [ci_lift, frame, global_type_by_use, vcall_this]
#undef DAT_0167ecd0
#undef DAT_0167ecdc
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_0167ecdc (*(undefined4 * *)GIMG(0x167ecdc))
void FUN_00b5a410_ghidra(void)
{
  GHIDRA_FRAME(0xb8);
  void *pvVar1;
  undefined4 *puVar2;
#define auStack_b8 GHIDRA_FARR(undefined1, [8], 0xb8)
#define local_b0 GHIDRA_FARR(undefined4, [4], 0xb0)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_1b GHIDRA_FVAR(undefined1, 0x1b)
  
  FUN_010880e0(local_b0);
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_1c = 1;
  local_1b = DAT_01569a94;
  hkWorldCinfo_setBroadPhaseWorldSize(local_b0,DAT_0156b6ec * 3.0);
  local_3c = DAT_01569aa0;
  local_44 = DAT_01569a98;
  local_40 = DAT_01569a9c;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x2f0,0x2c);
  *(undefined2 *)((int)pvVar1 + 4) = 0x2f0;
  DAT_0167ecd0 = FUN_010840e0(pvVar1,(int)auStack_b8,0x765c);
  FUN_010c25a0((void *)DAT_0167ecd0[0x20]);
  puVar2 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x9c,0x24);
  *(undefined2 *)(puVar2 + 1) = 0x9c;
  pvVar1 = (void *)FUN_010c3cb0(puVar2);
  SP_SPSpineCollisionFilter_disableCollisionsUsingBitfield(pvVar1,0xfffffffe,0xfffffffe);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,1);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,7);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,9);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,4,3);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,1,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,1,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,2,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,2,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,2,7);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,2,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,7,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,7,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,8,3);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,9,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,9,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,10);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,5);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,10,3);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,6,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,6,9);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xb,3);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xb,2);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xc,1);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xc,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,0xc,9);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,3,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,3,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,5,4);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,5,1);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,5,8);
  SP_SPSpineCollisionFilter_enableCollisionsBetween(pvVar1,5,9);
  FUN_01086f80(DAT_0167ecd0,(int)pvVar1,'\x01',0,1);
  puVar2 = (undefined4 *)SP_cRegistry_GetCacheType(0x196c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_014614ec;
    FUN_00b54890(puVar2 + 1);
    FUN_00b54970(puVar2 + 0x616);
  }
  DAT_0167ecdc = puVar2;
  FUN_010834f0(DAT_0167ecd0,puVar2);
  return;
}
#undef auStack_b8
#undef local_b0
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_44
#undef local_40
#undef local_3c
#undef local_1c
#undef local_1b
#undef DAT_0167ecd0
#undef DAT_0167ecdc
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_0167ecdc (*(undefined * *)GIMG(0x167ecdc))

// FUN_00b5a750 @ 0x00b5a750
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'undefined4 *' {aka 'unsigned int *'} from type 'float' @@ puStack_1680 = DAT_0167ecf8; */
void FUN_00b5a750_ghidra(void)
{
  ghidra_unimplemented("FUN_00b5a750_ghidra");
}
#if 0
  int iVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  float unaff_EBX;
  float fVar16;
  undefined1 *puVar17;
  int *local_16a4;
  undefined4 uStack_16a0;
  int *local_169c;
  uint *puStack_1698;
  int iStack_1694;
  int iStack_1690;
  float fStack_168c;
  undefined4 *puStack_1688;
  float fStack_1684;
  undefined4 *puStack_1680;
  void *local_167c;
  int iStack_1678;
  float fStack_1674;
  float fStack_1670;
  float fStack_166c;
  undefined4 *puStack_1668;
  int *piStack_1664;
  float fStack_1660;
  undefined4 *puStack_165c;
  float fStack_1658;
  undefined4 uStack_1654;
  float fStack_1650;
  float fStack_164c;
  undefined4 *puStack_1648;
  int *piStack_1644;
  float fStack_1640;
  undefined4 *puStack_163c;
  float fStack_1638;
  undefined4 uStack_1634;
  float fStack_1630;
  float fStack_162c;
  float fStack_1628;
  float fStack_1624;
  float fStack_1618;
  undefined4 *puStack_1614;
  float fStack_1610;
  float fStack_160c;
  float fStack_1608;
  float fStack_1604;
  float fStack_1600;
  uint uStack_15fc;
  void *local_15f8;
  int iStack_15f4;
  void *local_15f0;
  uint auStack_15e8 [2];
  float fStack_15e0;
  undefined4 uStack_15dc;
  undefined4 uStack_15d8;
  undefined4 uStack_15d4;
  float fStack_15d0;
  undefined4 uStack_15cc;
  uint uStack_15c8;
  undefined4 uStack_15c4;
  float fStack_15b0;
  undefined4 uStack_15ac;
  uint uStack_15a8;
  undefined4 uStack_15a4;
  int *piStack_15a0;
  undefined4 uStack_159c;
  undefined4 uStack_1598;
  undefined1 uStack_1588;
  undefined4 uStack_1578;
  undefined4 uStack_1574;
  float fStack_1570;
  undefined4 uStack_156c;
  undefined4 uStack_155c;
  undefined4 uStack_1558;
  float fStack_1554;
  undefined4 uStack_1550;
  undefined4 uStack_154c;
  undefined4 auStack_1544 [9];
  undefined4 local_1520;
  undefined4 *local_151c;
  undefined4 local_1484;
  undefined4 local_1480;
  undefined1 local_1470;
  undefined1 local_1460 [4];
  int *piStack_145c;
  uint uStack_1458;
  undefined4 uStack_1454;
  int iStack_1444;
  int *piStack_143c;
  int *piStack_1438;
  int *piStack_1430;
  undefined4 uStack_14;
  
  uStack_14 = 0xb5a760;
  if (DAT_0167ece0 != '\0') {
    DAT_0167ece0 = '\0';
    iVar3 = FUN_00b3d310();
    if (*(int *)(iVar3 + 0x20) == 0) {
      FUN_00b54640(local_1460,0x1683e98);
      FUN_00a1b6c0(&DAT_01683e98,DAT_01683e9c,DAT_01683ea0);
      _DAT_01683ea4 = 0;
      FUN_01087ed0(&local_1520);
      local_1480 = 0;
      local_1470 = 7;
      local_1484 = 0x3dcccccd;
      local_151c = (undefined4 *)0x0;
      local_1520 = 7;
      iVar3 = FUN_00b3d3b0();
      local_169c = (int *)(iVar3 + 0x17c);
      local_15f8 = (void *)FUN_00b3d3c0();
      pvVar4 = (void *)FUN_00ad2800((int)local_15f8);
      FUN_00594410(pvVar4,(int *)&local_167c);
      local_15f0 = *(void **)(*(int *)((int)pvVar4 + 4) + *(int *)((int)pvVar4 + 8) * 4);
      if (local_167c != local_15f0) {
        do {
          pvVar4 = local_167c;
          local_16a4 = *(int **)((int)local_167c + 8);
          cVar2 = (**(code **)(*local_16a4 + 0x2c))();
          piVar9 = local_16a4;
          if ((cVar2 == '\0') &&
             (((local_16a4[0x22] != 3 || ((*(byte *)(local_16a4 + 0xd) & 1) == 0)) &&
              (local_16a4[0x22] != 4)))) {
            puStack_1698 = (uint *)(local_16a4 + 0x18);
            sym_1_find_082850(local_1460,&puStack_1668,puStack_1698);
            puVar15 = puStack_1668;
            if (puStack_1668 == (undefined4 *)piStack_145c[uStack_1458]) {
              puStack_1680 = (undefined4 *)piVar9[0x13];
              puVar6 = FUN_00b73e70((int)piVar9);
              fVar16 = (float)puStack_1680 * 0.5;
              fStack_1674 = (*(float *)(puVar6 + 0x20) + *(float *)(puVar6 + 0x14)) * 0.0 +
                            *(float *)(puVar6 + 0x2c) * fVar16;
              fStack_1670 = (*(float *)(puVar6 + 0x24) + *(float *)(puVar6 + 0x18)) * 0.0 +
                            *(float *)(puVar6 + 0x30) * fVar16;
              fStack_166c = (*(float *)(puVar6 + 0x28) + *(float *)(puVar6 + 0x1c)) * 0.0 +
                            *(float *)(puVar6 + 0x34) * fVar16;
              if (((DAT_0167ecda != '\0') && (local_16a4[0x22] == 3)) && (local_16a4[0x1b] != 0)) {
                for (iVar3 = *local_169c; iVar3 != local_169c[1]; iVar3 = iVar3 + 0x24) {
                  if (*(int *)(iVar3 + 4) == local_16a4[0x1b]) {
                    if ((~(byte)(*(uint *)(iVar3 + 0x20) >> 1) & 1) != 0) {
                      piVar9 = (int *)SP_ModelManager();
                      puVar17 = &LAB_00eb9968;
                      puStack_1698 = (uint *)(**(code **)(*piVar9 + 0x1c))();
                      if (puStack_1698 != (uint *)0x0) {
                        (**(code **)*puStack_1698)();
                      }
                      uVar7 = DAT_01569b64;
                      if (*(int *)((int)unaff_EBX + 0x88) != 3) {
                        uVar7 = DAT_01569b54 & 0xffff62ff | 0x6200;
                      }
                      unaff_EBX = (float)(**(code **)(*puStack_1698 + 0xc))
                                                   (*(undefined4 *)((int)unaff_EBX + 0x6c),uVar7,0);
                      if (unaff_EBX != 0.0) {
                        *(int *)((int)unaff_EBX + 0x40) = *(int *)((int)unaff_EBX + 0x40) + 1;
                      }
                      uStack_15dc = DAT_01569b0c;
                      uStack_15d8 = DAT_01569b10;
                      uStack_15c8 = uStack_15c8 & 0xffffff00;
                      fStack_15e0 = unaff_EBX;
                      puVar8 = FUN_00b73e70((int)puVar17);
                      iVar3 = SP_Havok_CreateShape((int)unaff_EBX,*(float *)(puVar8 + 0x10),&fStack_15e0);
                      puVar15 = (undefined4 *)0x0;
                      if ((iVar3 != 0) && (*(undefined4 **)(iVar3 + 0xc) != (undefined4 *)0x0)) {
                        fStack_1684 = DAT_0167ecf4;
                        puStack_1680 = DAT_0167ecf8;
                        local_167c = DAT_0167ecfc;
                        puVar15 = *(undefined4 **)(iVar3 + 0xc);
                      }
                      FUN_005765e0((int *)&stack0xffffe958);
                      (**(code **)(*local_16a4 + 4))();
                      if (puVar15 != (undefined4 *)0x0) goto LAB_00b5abe2;
                    }
                    break;
                  }
                }
              }
              if ((float)local_16a4[0x13] * 0.5 <= (float)local_16a4[0x11]) {
                pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x10,0x24);
                *(undefined2 *)((int)pvVar4 + 4) = 0x10;
                puVar15 = (undefined4 *)FUN_010c3770(pvVar4,local_16a4[0x11]);
              }
              else {
                fStack_1610 = (float)local_16a4[0x13] * 0.5 - (float)local_16a4[0x11];
                fStack_1684 = -fStack_1610;
                fStack_1618 = DAT_0167ecf4;
                puStack_1614 = DAT_0167ecf8;
                fStack_168c = DAT_0167ecf4;
                puStack_1688 = DAT_0167ecf8;
                pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x30);
                *(undefined2 *)((int)pvVar4 + 4) = 0x30;
                fStack_1660 = fStack_168c;
                puStack_165c = puStack_1688;
                fStack_1640 = fStack_1618;
                fStack_1658 = fStack_1684;
                puStack_163c = puStack_1614;
                uStack_1654 = 0;
                fStack_1638 = fStack_1610;
                uStack_1634 = 0;
                puVar15 = (undefined4 *)
                          FUN_010c2730(pvVar4,&fStack_1640,&fStack_1660,local_16a4[0x11]);
              }
LAB_00b5abe2:
              local_151c = puVar15;
              piVar9 = FUN_00b4d880();
              if ((*(short *)(puVar15 + 1) != 0) &&
                 (*(short *)((int)puVar15 + 6) = *(short *)((int)puVar15 + 6) + -1,
                 *(short *)((int)puVar15 + 6) == 0)) {
                (**(code **)*puVar15)(1);
              }
              pfVar11 = FUN_00472b80(&fStack_15e0,(float *)(puVar6 + 0x14),0.0);
              fStack_1600 = pfVar11[3];
              fStack_1604 = pfVar11[2];
              fStack_1608 = pfVar11[1];
              fStack_160c = *pfVar11;
              puStack_1698 = (uint *)(1.0 / SQRT(fStack_160c * fStack_160c +
                                                 fStack_1608 * fStack_1608 +
                                                 fStack_1604 * fStack_1604 +
                                                 fStack_1600 * fStack_1600));
              fStack_1630 = (float)puStack_1698 * fStack_160c;
              fStack_162c = (float)puStack_1698 * fStack_1608;
              fStack_1628 = (float)puStack_1698 * fStack_1604;
              fStack_1624 = (float)puStack_1698 * fStack_1600;
              FUN_01087840(piVar9,&fStack_1630);
              fStack_1650 = (float)local_16a4[0xe] + fStack_1674;
              fStack_164c = (float)local_16a4[0xf] + fStack_1670;
              puStack_1648 = (undefined4 *)((float)local_16a4[0x10] + fStack_166c);
              piStack_1644 = (int *)0x0;
              FUN_01087820(piVar9,&fStack_1650);
              piVar9[3] = (int)local_16a4;
              FUN_010825a0(piVar9,0,2,0);
              FUN_010825a0(piVar9,1,(int)&local_16a4,0);
              FUN_010825a0(piVar9,5,(local_16a4[0x22] == 3) + 10,0);
              FUN_01087520(piVar9,(float *)&DAT_00000007,1,0);
              addEntity(DAT_0167ecd0,piVar9,1);
              puVar15 = (undefined4 *)FUN_00b54750(&DAT_01683e98,(uint *)(local_16a4 + 0x18));
              *puVar15 = piVar9;
              hkWorldObject_removeReference(piVar9);
              pvVar4 = local_167c;
            }
            else {
              uVar14 = puStack_1668[1];
              puVar5 = (undefined4 *)FUN_00b54750(&DAT_01683e98,puStack_1698);
              *puVar5 = uVar14;
              FUN_00b51640(local_1460,(int *)auStack_15e8,puVar15,piStack_1664);
            }
          }
          local_167c = *(void **)((int)pvVar4 + 0x10);
          while (local_167c == (void *)0x0) {
            piVar9 = (int *)(iStack_1678 + 4);
            iStack_1678 = iStack_1678 + 4;
            local_167c = (void *)*piVar9;
          }
        } while (local_167c != local_15f0);
      }
      if ((PTR_DAT_01569b68 == PTR_DAT_01569b6c) || (DAT_0167ecdb != '\0')) {
        DAT_0167ecdb = '\0';
        pvVar4 = (void *)FUN_00b3d350();
        local_167c = pvVar4;
        piVar9 = (int *)SP_ModelManager();
        (**(code **)(*piVar9 + 0x1c))(0x3fbae24);
        if ((pvVar4 == (void *)0x0) || (*(int **)((int)pvVar4 + 0x24) == (int *)0x0)) {
          iStack_1694 = 0;
        }
        else {
          iStack_1694 = (**(code **)(**(int **)((int)pvVar4 + 0x24) + 0xb0))(&iStack_15f4);
        }
        iStack_1690 = 0;
        if (0 < iStack_1694) {
          do {
            puVar5 = (undefined4 *)&DAT_0168673c;
            puVar15 = DAT_01686744;
            if (DAT_01686744 == (undefined4 *)0x0) {
LAB_00b5ae9b:
              piVar9 = *(int **)(iStack_15f4 + iStack_1690 * 4);
              if (piVar9 == (int *)0x0) {
                uStack_15fc = uStack_15fc & 0xffffff00;
                FUN_00b54ab0(&DAT_01686738,&fStack_160c,&iStack_1690);
              }
              else if (((uint)piVar9[1] >> 0xe & 1) == 0) {
                DAT_0167ece0 = '\x01';
                DAT_0167ecdb = '\x01';
              }
              else {
                iVar3 = piVar9[0x24];
                fStack_168c = *(float *)(iVar3 + 8);
                puStack_1688 = *(undefined4 **)(iVar3 + 0xc);
                fStack_1684 = *(float *)(iVar3 + 0x10);
                local_16a4 = (int *)0x0;
                pfVar11 = (float *)FUN_00b74f40(local_15f8,(uint *)&fStack_168c);
                piVar12 = piVar9;
                if (pfVar11 == (float *)0x0) {
LAB_00b5afc2:
                  local_15f0 = (void *)((uint)local_15f0 & 0xffffff00);
                  FUN_00b54ab0(&DAT_01686738,&fStack_1674,&iStack_1690);
                  if (((((int *)piVar12[0x24] == (int *)0x0) ||
                       (cVar2 = (**(code **)(*(int *)piVar12[0x24] + 0x24))(0x37575e5,&puStack_1668)
                       , cVar2 == '\0')) || (*(short *)((int)puStack_1668 + 0x12) != 1)) ||
                     (pcVar13 = (char *)FUN_0041e920(puStack_1668), *pcVar13 != '\0')) {
                    FUN_0040ce80(&uStack_1558,(undefined2 *)(piVar12 + 2));
                    puStack_1680 = DAT_01569ad0;
                    puStack_1698 = DAT_01569ad4;
                    uStack_16a0 = uStack_16a0 & 0xffffff;
                    FUN_00407190((int *)piVar12[0x24],0x3f6d22a,
                                 (undefined1 *)((int)&uStack_16a0 + 3));
                    local_169c = (int *)0x0;
                    uVar14 = FUN_004af210((int *)piVar12[0x24],0x4ce873a,&local_169c);
                    if (((char)uVar14 == '\0') || (local_169c != (int *)0x4fc5ab9d)) {
                      if (uStack_16a0._3_1_ == '\0') {
                        uStack_159c = DAT_01569b0c;
                        uStack_1598 = DAT_01569b10;
                        uStack_1588 = 0;
                        piStack_15a0 = piVar12;
                        iVar3 = SP_Havok_CreateShape((int)piVar12,(float)piVar12[6],&piStack_15a0);
                        if ((iVar3 != 0) &&
                           (puVar15 = *(undefined4 **)(iVar3 + 0xc), puVar15 != (undefined4 *)0x0))
                        {
                          local_151c = puVar15;
                          piVar9 = FUN_00b4d880();
                          local_169c = piVar9;
                          if ((*(short *)(puVar15 + 1) != 0) &&
                             (*(short *)((int)puVar15 + 6) = *(short *)((int)puVar15 + 6) + -1,
                             *(short *)((int)puVar15 + 6) == 0)) {
                            (**(code **)*puVar15)(1);
                          }
                          FUN_0041cb40(&piStack_15a0,auStack_1544);
                          Matrix33ToQuaternion(&fStack_15b0,(float *)&piStack_15a0);
                          fStack_15d0 = fStack_15b0;
                          uStack_15cc = uStack_15ac;
                          uStack_15c8 = uStack_15a8;
                          uStack_15c4 = uStack_15a4;
                          FUN_01087840(piVar9,&fStack_15d0);
                          fStack_15e0 = fStack_1554;
                          uStack_15dc = uStack_1550;
                          uStack_15d8 = uStack_154c;
                          uStack_15d4 = 0;
                          FUN_01087820(piVar9,&fStack_15e0);
                          piVar9[3] = 0;
                          FUN_010825a0(piVar9,0,2,0);
                          FUN_010825a0(piVar9,1,0,0);
                          FUN_010825a0(piVar9,5,0xb,0);
                          FUN_01087520(piVar9,(float *)&DAT_00000007,1,0);
                          addEntity(DAT_0167ecd0,piVar9,1);
                          hkWorldObject_removeReference(piVar9);
                          NodeVector_push_back(&PTR_DAT_01569b68,&local_169c);
                        }
                        goto LAB_00b5b437;
                      }
                    }
                    else {
                      puStack_1698 = (uint *)piVar12[0x1b];
                      puStack_1680 = (undefined4 *)((float)puStack_1698 + _DAT_01569ae4);
                    }
                    FUN_00b7f190(local_167c,&fStack_1640,&fStack_1554);
                    fStack_1624 = 0.0;
                    fStack_1628 = 0.0;
                    fStack_162c = 0.0;
                    fStack_1630 = 0.0;
                    fStack_1650 = 0.0;
                    fStack_164c = 0.0;
                    puStack_1648 = puStack_1680;
                    piStack_1644 = (int *)0x0;
                    pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x30,0x24);
                    *(undefined2 *)((int)pvVar4 + 4) = 0x30;
                    puVar15 = (undefined4 *)
                              FUN_010c2730(pvVar4,&fStack_1638,&fStack_1658,uStack_16a0);
                    puStack_1668 = puStack_1648;
                    piStack_1664 = piStack_1644;
                    fStack_1660 = fStack_1640;
                    puStack_165c = puStack_163c;
                    uStack_1578 = uStack_155c;
                    uStack_1574 = uStack_1558;
                    fStack_1570 = fStack_1554;
                    uStack_156c = 0;
                    hkRotation_set(&uStack_15a8,(float *)&puStack_1668);
                    pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x130,0x2e);
                    *(undefined2 *)((int)pvVar4 + 4) = 0x130;
                    piVar9 = FUN_0108c750(pvVar4,(int)puVar15,&piStack_15a0,10);
                    piVar9[3] = (int)piVar12;
                    local_169c = piVar9;
                    FUN_010825a0(piVar9,0,4,0);
                    FUN_01083320(DAT_0167ecd0,piVar9);
                    hkWorldObject_removeReference(piVar9);
                    if ((*(short *)(puVar15 + 1) != 0) &&
                       (*(short *)((int)puVar15 + 6) = *(short *)((int)puVar15 + 6) + -1,
                       *(short *)((int)puVar15 + 6) == 0)) {
                      (**(code **)*puVar15)(1);
                    }
                    FUN_00c072f0(&PTR_DAT_01569c00,&local_169c);
                  }
                }
                else {
                  fStack_168c = *pfVar11;
                  puStack_1688 = (undefined4 *)pfVar11[1];
                  fStack_1684 = pfVar11[2];
                  piVar12 = FUN_00b3d520();
                  iVar3 = (**(code **)(*piVar12 + 0xc))(fStack_168c,fStack_1684,0);
                  FUN_00478db0(&local_16a4,iVar3);
                  piVar12 = local_16a4;
                  if (local_16a4 == (int *)0x0) {
                    auStack_15e8[0] = auStack_15e8[0] & 0xffffff00;
                    FUN_00b54ab0(&DAT_01686738,&fStack_1618,&iStack_1690);
                  }
                  else {
                    if ((((uint)local_16a4[1] >> 0xe & 1) != 0) &&
                       (((uint)local_16a4[1] >> 0x12 & 1) == 0)) {
                      FUN_00537dc0(local_16a4 + 2,(ushort *)(piVar9 + 2));
                      goto LAB_00b5afc2;
                    }
                    DAT_0167ece0 = '\x01';
                    DAT_0167ecdb = '\x01';
                  }
                }
LAB_00b5b437:
                FUN_005765e0((int *)&local_16a4);
              }
            }
            else {
              do {
                if ((int)puVar15[4] < iStack_1690) {
                  puVar10 = (undefined4 *)*puVar15;
                }
                else {
                  puVar10 = (undefined4 *)puVar15[1];
                  puVar5 = puVar15;
                }
                puVar15 = puVar10;
              } while (puVar10 != (undefined4 *)0x0);
              if ((puVar5 == (undefined4 *)&DAT_0168673c) || (iStack_1690 < (int)puVar5[4]))
              goto LAB_00b5ae9b;
            }
            iStack_1690 = iStack_1690 + 1;
          } while (iStack_1690 < iStack_1694);
        }
      }
      iVar3 = *piStack_145c;
      piVar9 = piStack_145c;
      if (iVar3 == 0) {
        piVar9 = piStack_145c + 1;
        iVar3 = piStack_145c[1];
        while (iVar3 == 0) {
          piVar9 = piVar9 + 1;
          iVar3 = *piVar9;
        }
        iVar3 = *piVar9;
      }
      iVar1 = piStack_145c[uStack_1458];
      while (iVar3 != iVar1) {
        piVar12 = *(int **)(iVar3 + 4);
        if (piVar12 != (int *)0x0) {
          hkWorld_removeEntity((void *)piVar12[2],(undefined1 *)((int)&uStack_16a0 + 3),piVar12);
        }
        *(undefined4 *)(iVar3 + 4) = 0;
        iVar3 = *(int *)(iVar3 + 8);
        while (iVar3 == 0) {
          piVar12 = piVar9 + 1;
          piVar9 = piVar9 + 1;
          iVar3 = *piVar12;
        }
      }
      FUN_00a1b6c0(local_1460,(int)piStack_145c,uStack_1458);
      uStack_1454 = 0;
      if ((1 < uStack_1458) && (piStack_145c != piStack_1430)) {
        if ((piStack_143c <= piStack_145c) && (piStack_145c < piStack_1438)) {
          *piStack_145c = iStack_1444;
          return;
        }
        FUN_00f47380((int)piStack_145c);
      }
    }
  }
  return;
#endif
