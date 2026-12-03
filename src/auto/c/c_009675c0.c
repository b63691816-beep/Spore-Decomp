/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009675c0 @ 0x009675c0 (SporeApp(V2).c:871495)
undefined4 * FUN_009675c0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01444424;
  param_1[4] = 0;
  *param_1 = &PTR_thunk_FUN_0083f5d0_014414a8;
  param_1[1] = &PTR_LAB_0144148c;
  param_1[3] = &PTR_FUN_01441468;
  param_1[5] = 0x3dcccccd;
  FUN_0093a560(param_1 + 6,0,'\0');
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  FUN_0093a1a0(param_1 + 6,4);
  return param_1;
}

// Clear_19cce0 @ 0x00967690 (SporeApp(V2).c:871516)
void Clear_19cce0(undefined4 *param_1)
{
  param_1[3] = *param_1;
  param_1[2] = *param_1;
  return;
}

// FUN_009676a0 @ 0x009676a0 (SporeApp(V2).c:871526)
uint FUN_009676a0(void *this, int param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)((int)this + 8);
  uVar1 = *(uint *)((int)this + 0xc);
  uVar3 = ~(param_2 - 1U | 7);
  if (uVar1 < uVar2) {
    uVar2 = uVar2 - param_1 & uVar3;
    if (uVar2 <= uVar1) {
      return 0;
    }
  }
  else {
    uVar2 = uVar2 - param_1 & uVar3;
    if (uVar2 < *(uint *)this) {
      uVar3 = *(int *)((int)this + 4) - param_1 & uVar3;
      if (uVar3 <= uVar1) {
        return 0;
      }
      *(uint *)((int)this + 8) = uVar3;
      return uVar3;
    }
  }
  *(uint *)((int)this + 8) = uVar2;
  return uVar2;
}

// FUN_009676f0 @ 0x009676f0 (SporeApp(V2).c:871559)
void FUN_009676f0(void *this, uint param_1, char *param_2)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (*(int *)((int)this + 4) - iVar1 != param_1) {
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
      *(undefined4 *)((int)this + 0xc) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)this = 0;
    }
    if (param_1 != 0) {
      if (param_2 == (char *)0x0) {
        param_2 = "UTFWin/CircularAllocator";
      }
      iVar1 = DoAllocateBuckets_e68c90(param_1,param_2,0);
      *(int *)this = iVar1;
      *(uint *)((int)this + 4) = iVar1 + param_1;
      *(int *)((int)this + 0xc) = iVar1;
      *(int *)((int)this + 8) = iVar1;
    }
  }
  return;
}

// Available @ 0x00967770 (SporeApp(V2).c:871589) [ci_lift, frame]
uint Available_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = *(uint *)((int)this + 8);
  uVar3 = param_1 - 1 | 7;
  uVar1 = *(uint *)((int)this + 0xc);
  iVar4 = uVar3 + 1;
  if (local_4 <= uVar1) {
    local_4 = local_4 - (*(int *)this + -1 + iVar4 & ~uVar3);
    puVar2 = &param_1;
    if (*(int *)((int)this + 4) - (uVar1 + iVar4 & ~uVar3) <= local_4) {
      puVar2 = &local_4;
    }
    return *puVar2;
  }
  return local_4 - (uVar1 + iVar4 & ~uVar3);
}
#undef local_4

// FUN_009677d0 @ 0x009677d0 (SporeApp(V2).c:871615)
int * FUN_009677d0(void *this, uint param_1)
{
  int iVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((param_1 != 0) && (param_1 != 0)) {
    iVar1 = DoAllocateBuckets_e68c90(param_1,"UTFWin/CircularAllocator",0);
    *(int *)this = iVar1;
    *(uint *)((int)this + 4) = iVar1 + param_1;
    *(int *)((int)this + 0xc) = iVar1;
    *(int *)((int)this + 8) = iVar1;
  }
  return this;
}

// FUN_00967820 @ 0x00967820 (SporeApp(V2).c:871636) [vcall_this]
void FUN_00967820(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f224,0);
  return;
}

// FUN_00967870 @ 0x00967870 (SporeApp(V2).c:871648) [vcall_this]
void FUN_00967870(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f228,0);
  return;
}

// FUN_00967980 @ 0x00967980 (SporeApp(V2).c:871660) [vcall_this]
void FUN_00967980(int *param_1)
{
  (**(code **)(*param_1 + 0x8c))((void *)(param_1), 1);
  FUN_00830280(param_1 + 0xa4,param_1[0xa4]);
  SetStrength(param_1 + 0xa4,param_1[0xa5]);
  FUN_009614a0((int)param_1);
  return;
}

// FUN_00967ac0 @ 0x00967ac0 (SporeApp(V2).c:871672) [vcall_this]
void FUN_00967ac0(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  (**(code **)(*(int *)((int)this + -0x208) + 0xb0))((void *)((int)this + -0x208), uVar1);
                    // WARNING: Could not recover jumptable at 0x00967b06. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + -0x20c) + 0x8c))((void *)((int)this + -0x20c));
  return;
}

// FUN_00967d20 @ 0x00967d20 (SporeApp(V2).c:871692) [vcall_this]
void FUN_00967d20(int param_1)
{
  (**(code **)(*(int *)(param_1 + -4) + 0x8c))((void *)(param_1 + -4), 1);
  FUN_009609b0(param_1);
  return;
}

// FUN_00967e70 @ 0x00967e70 (SporeApp(V2).c:871702)
undefined4 FUN_00967e70(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2c);
}

// SetComponentImage @ 0x00967f60 (SporeApp(V2).c:871710) [vcall_this]
void SetComponentImage(void *this, uint param_1, int *param_2)
{
  int *piVar1;
  
  if ((param_1 < 3) && (piVar1 = *(int **)((int)this + param_1 * 4 + 4), piVar1 != param_2)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)((int)this + param_1 * 4 + 4) = param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
  }
  return;
}

// FUN_009680f0 @ 0x009680f0 (SporeApp(V2).c:871729) [ci_lift, frame, regvars, vcall_this]
void FUN_009680f0_ghidra(undefined4 param_1, int *param_2, undefined4 param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x40);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *unaff_retaddr;
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  local_30 = *param_4;
  local_2c = (undefined4 *)param_4[1];
  puStack_34 = (undefined1 *)&uStack_28;
  local_14[0] = param_4[3];
  puStack_38 = (undefined4 *)0x96813c;
  (**(code **)(*param_2 + 0xc0))((void *)(param_2));
  puStack_38 = local_14;
  uStack_3c = 0x968151;
  puVar3 = (undefined4 *)(**(code **)(*unaff_retaddr + 0xc4))((void *)(unaff_retaddr));
  uStack_28 = *puVar3;
  uStack_24 = puVar3[1];
  (**(code **)(*param_2 + 0xc0))((void *)(param_2), &uStack_40,local_30,local_2c);
  puVar3 = (undefined4 *)(**(code **)(*unaff_retaddr + 0xc4))((void *)(unaff_retaddr), &local_2c);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  *local_2c = uStack_40;
  local_2c[1] = uStack_3c;
  local_2c[2] = uVar1;
  local_2c[3] = uVar2;
  return;
}
#undef uStack_40
#undef uStack_3c
#undef puStack_38
#undef puStack_34
#undef local_30
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef local_14

// FUN_009681e0 @ 0x009681e0 (SporeApp(V2).c:871770) [vcall_this]
void FUN_009681e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014415d4;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00968230 @ 0x00968230 (SporeApp(V2).c:871785) [frame, vcall_this]
void FUN_00968230(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x1e0) == 0) {
    if ((param_2 == 0) && (*(int *)((int)this + 0x1dc) != 0)) {
      piVar2 = (int *)FUN_0095bc10(param_1,0);
      (**(code **)(*piVar2 + 4))((void *)(piVar2), *(undefined4 *)((int)this + 0x1dc));
      (**(code **)(*piVar2 + 0x38))
                ((void *)(piVar2), 0,0,*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88),
                 *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c));
    }
  }
  else if (param_2 < 3) {
    local_4 = *(undefined4 *)((int)this + 0x1d8);
    local_8 = *(undefined4 *)((int)this + 0x1dc);
    local_10 = 0;
    local_c = param_2;
    uVar1 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
    if ((uVar1 & 2) == 0) {
      local_10 = 1;
    }
    else if (*(uint *)((int)this + 0x218) == param_2) {
      local_10 = 3;
    }
    else if (*(uint *)((int)this + 0x214) == param_2) {
      local_10 = 2;
    }
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
              ((void *)(*(int *)((int)this + 0x1e0)), param_1,(void *)((param_2 + 0x26) * 0x10 + (int)this),&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00968400 @ 0x00968400 (SporeApp(V2).c:871828) [ci_lift, frame, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00968400_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  code *pcVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [8], 0x24)
  
  if ((int *)param_1[0x78] == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1[0x78] + 0xc))(0xef552a8d);
  }
  if (((char)param_1[0x91] != '\0') && (iVar3 != 0)) {
    (**(code **)(*param_1 + 0x8c))((void *)(param_1), 0);
    fVar8 = 0.0;
    if ((*(byte *)(param_1 + 0x8f) & 1) != 0) {
      fVar8 = 1.0;
    }
    uVar6 = 0;
    do {
      cVar2 = (**(code **)(*(int *)param_1[0x78] + 0x18))(&fStack_2c,0,uVar6);
      if (cVar2 == '\0') {
        pfVar4 = (float *)(**(code **)(param_1[1] + 0x38))((void *)(param_1 + 1));
        fStack_2c = pfVar4[2] - *pfVar4;
        fStack_28 = pfVar4[3] - pfVar4[1];
        if (uVar6 == 2) {
          fStack_30 = (pfVar4[2] - *pfVar4) * 0.33333334;
          pfVar5 = &fStack_30;
          if (pfVar4[3] - pfVar4[1] <= fStack_30) {
            pfVar5 = &fStack_28;
          }
          fStack_2c = *pfVar5;
        }
      }
      afStack_24[uVar6 * 2] = fStack_2c;
      afStack_24[uVar6 * 2 + 1] = fStack_28;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
    if (param_1[0x90] == 1) {
      param_1[0xa0] = (int)((((float)param_1[0x24] - (float)param_1[0x22]) - afStack_24[4]) - fVar8)
      ;
      param_1[0xa2] = (int)(((float)param_1[0x24] - (float)param_1[0x22]) - fVar8);
      param_1[0x9e] = param_1[0xa0];
      fVar8 = ((((float)param_1[0x25] - (float)param_1[0x23]) - afStack_24[5]) - fVar8 * 2.0) * 0.5
              + fVar8;
      param_1[0xa1] = (int)fVar8;
      param_1[0xa3] = (int)(fVar8 + afStack_24[5]);
      param_1[0x9c] = 0;
    }
    else {
      param_1[0xa0] = (int)fVar8;
      param_1[0xa2] = (int)(afStack_24[4] + fVar8);
      fVar7 = ((((float)param_1[0x25] - (float)param_1[0x23]) - afStack_24[5]) - fVar8 * 2.0) * 0.5
              + fVar8;
      param_1[0xa1] = (int)fVar7;
      param_1[0xa3] = (int)(fVar7 + afStack_24[5]);
      param_1[0x9c] = (int)(afStack_24[4] + fVar8);
      param_1[0x9e] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    }
    pcVar1 = *(code **)(param_1[1] + 0x90);
    param_1[0x9d] = 0;
    param_1[0x9f] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    param_1[0x98] = 0;
    param_1[0x99] = 0;
    param_1[0x9a] = (int)afStack_24[0];
    param_1[0x9b] = (int)afStack_24[1];
    (*pcVar1)((void *)(param_1 + 1));
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24

// FUN_009686b0 @ 0x009686b0 (SporeApp(V2).c:871911) [ci_lift, frame, vcall_this]
void FUN_009686b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x178);
  char cVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
#define piStack_174 GHIDRA_FVAR(int *, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define piStack_164 GHIDRA_FVAR(int *, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define uStack_150 GHIDRA_FVAR(undefined4, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
  
  if (((*(int *)(param_1 + 0x248) != *(int *)(param_1 + 0x24c)) && (*(int *)(param_1 + 0x34) != 0))
     && (iVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 4))((void *)(*(int *)(param_1 + 0x34))), iVar2 != 0)) {
    piVar3 = (int *)FUN_009512c0();
    puVar4 = FUN_009512d0(0xa90,8,"UTFWin/WinGrid",piVar3);
    if ((puVar4 == (uint *)0x0) || (puVar5 = FUN_009770e0(puVar4), puVar5 == (undefined4 *)0x0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = puVar5 + 0x83;
    }
    (**(code **)(*(int *)(param_1 + 4) + 0x114))((void *)(param_1 + 4));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x98))((void *)(piVar3));
      (**(code **)(*(int *)(param_1 + 4) + 0x38))((void *)(param_1 + 4));
      (**(code **)(*piVar3 + 0xe4))((void *)(piVar3));
      if (*(int *)(param_1 + 0x25c) != 0) {
        fStack_130 = 1.3824482e-38;
        (**(code **)(*piVar3 + 0x208))((void *)(piVar3));
      }
      fStack_130 = *(float *)(param_1 + 0xc0);
      uStack_134 = 0x968919;
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      fStack_138 = *(float *)(param_1 + 0x220);
      uStack_134 = 0;
      uStack_13c = 0x96892b;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_140 = *(float *)(param_1 + 0x224);
      uStack_13c = 1;
      uStack_144 = 0x96893d;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_148 = *(undefined4 *)(param_1 + 0x22c);
      uStack_144 = 5;
      uStack_14c = 0x96894f;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_150 = *(undefined4 *)(param_1 + 0x228);
      uStack_14c = 4;
      uStack_154 = 0x968961;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_158 = *(float *)(param_1 + 0x234);
      uStack_154 = 7;
      piStack_15c = (int *)0x968973;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_160 = *(float *)(param_1 + 0x230);
      piStack_15c = (int *)0x6;
      piStack_164 = (int *)0x968985;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      piStack_164 = (int *)0x96898e;
      piVar6 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      piStack_164 = *(int **)(param_1 + 0x224);
      fStack_168 = 1.3824696e-38;
      (**(code **)(*piVar6 + 0xac))((void *)(piVar6));
      fStack_168 = 1.3824709e-38;
      piVar6 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      fStack_16c = 1.3824723e-38;
      fStack_168 = (float)param_1;
      (**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      uVar10 = 0;
      uVar9 = *(int *)(param_1 + 0x24c) - *(int *)(param_1 + 0x248) >> 4;
      if (uVar9 != 0) {
        fStack_158 = 0.0;
        do {
          fStack_16c = 0.0;
          fStack_170 = 1.4013e-45;
          piStack_174 = (int *)0x0;
          (**(code **)(*piVar3 + 0x1a4))
                    ((void *)(piVar3), 0,uVar10,*(undefined4 *)((int)fStack_158 + *(int *)(param_1 + 0x248)));
          fStack_158 = (float)((int)fStack_158 + 0x10);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar9);
      }
      fStack_16c = *(float *)(param_1 + 0x21c);
      fStack_170 = 0.0;
      piStack_174 = (int *)0x968a12;
      (**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
      piStack_174 = (int *)0x968a1b;
      piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      piVar6 = piStack_15c;
      piStack_174 = piVar7;
      cVar1 = (**(code **)(*piStack_15c + 0xd8))((void *)(piStack_15c));
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6));
        fStack_138 = *(float *)(iVar2 + 4);
        fStack_130 = *(float *)(iVar2 + 0xc);
        if (*(int *)(param_1 + 0x38) == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(*(int *)(param_1 + 0x38) + 4);
        }
        FUN_009680f0(&uStack_14c,piVar6,fStack_160,(float *)(param_1 + 0x88));
        fVar12 = 0.0;
        piStack_164 = (int *)ghidra_f2p((fStack_130 - fStack_138));
        fStack_160 = (ghidra_p2f((void *)(piStack_164)) - fStack_140) - 4.0;
        fVar11 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
        (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0xffffffff,*(undefined4 *)(param_1 + 0x238),fVar11);
        (**(code **)(*piVar3 + 0x188))((void *)(piVar3), 0,*(undefined4 *)(param_1 + 0x21c));
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
        fStack_168 = pfVar8[3] - pfVar8[1];
        if (fVar12 <= fStack_168) {
          if (fVar12 <= fStack_160 - 4.0) {
            fStack_170 = fStack_160 - fStack_168;
            fStack_168 = fStack_168 + fStack_170;
            if (fStack_170 < 4.0) {
              fStack_170 = 4.0;
            }
          }
          else {
            fStack_168 = fVar11 - 4.0;
            fStack_170 = fStack_158;
          }
        }
        else {
          fStack_168 = fStack_168 + fStack_158;
          fStack_170 = fStack_158;
        }
        fStack_16c = (pfVar8[2] - *pfVar8) + ghidra_p2f((void *)(piStack_164));
        piStack_174 = piStack_164;
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &piStack_174);
        (**(code **)(**(int **)(param_1 + 0x34) + 0x74))((void *)(*(int *)(param_1 + 0x34)), piVar7,param_1 + 0x210);
      }
    }
  }
  return;
}
#undef piStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef piStack_164
#undef fStack_160
#undef piStack_15c
#undef fStack_158
#undef uStack_154
#undef uStack_150
#undef uStack_14c
#undef uStack_148
#undef uStack_144
#undef fStack_140
#undef uStack_13c
#undef fStack_138
#undef uStack_134
#undef fStack_130

// FUN_00968ce0 @ 0x00968ce0 (SporeApp(V2).c:872094) [vcall_this]
void FUN_00968ce0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014415f4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00968d10 @ 0x00968d10 (SporeApp(V2).c:872109) [vcall_this]
void FUN_00968d10(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441690;
  param_1[1] = &PTR_LAB_01441678;
  param_1[3] = &PTR_FUN_01441660;
  piVar2 = param_1 + 4;
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00968da0 @ 0x00968da0 (SporeApp(V2).c:872135) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00968da0_ghidra(void *this, float *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_14 GHIDRA_FARR(float, [3], 0x14)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar3 + 4))((void *)(piVar3), 0xffffffff);
  iVar4 = param_2[1] - 1;
  iVar2 = *(int *)((int)this + iVar4 * 4 + 0x14);
  if (iVar4 == 0) {
    if (iVar2 != 0) {
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3), *param_1,param_1[1],iVar2);
      return;
    }
    FUN_0095d780(piVar3,param_1,param_2[2],*param_2 & 0xf);
  }
  else if (iVar4 == 1) {
    if (iVar2 == 0) {
      uVar5 = *param_2 & 7;
      FUN_0095d780(piVar3,param_1,param_2[2],*param_2 & 0xf);
      if (uVar5 == 1) {
        uVar8 = 0xffc0c0c0;
      }
      else {
        uVar8 = 0xff000000;
      }
      (**(code **)(*piVar3 + 4))((void *)(piVar3), uVar8);
      fVar1 = *param_1;
      fVar7 = (param_1[2] - fVar1) * 0.2857143;
      fVar6 = (param_1[3] - param_1[1]) * 0.2857143;
      if (uVar5 == 3) {
        fStack_4 = 1.0;
      }
      else {
        fStack_4 = 0.0;
      }
      fStack_24 = param_1[1] + fStack_4 + fVar6;
      fStack_20 = fVar1 + fStack_4 + fVar7;
      fStack_2c = (param_1[3] - fVar6) + fStack_4;
      fStack_30 = (param_1[2] - fVar1) * 0.5 + fVar1 + fStack_4;
      fStack_28 = (param_1[2] - fVar7) + fStack_4;
      fStack_1c = fStack_24;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_20,&fStack_28,&fStack_30,&stack0xffffffc8);
      return;
    }
    afStack_14[0] = 0.0;
    switch(*param_2 & 7) {
    case 0: ;
      if ((*param_2 & 8) == 0) {
        afStack_14[0] = 0.25;
        break;
      }
    case 3: ;
      afStack_14[0] = 0.75;
      break;
    case 1: ;
      afStack_14[0] = 0.0;
      break;
    case 2: ;
      afStack_14[0] = 0.5;
    }
    afStack_14[2] = afStack_14[0] + 0.25;
    afStack_14[1] = 0.0;
    uStack_8 = 0x3f800000;
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3), param_1,iVar2,afStack_14);
    return;
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_14
#undef uStack_8
#undef fStack_4

// FUN_00969000 @ 0x00969000 (SporeApp(V2).c:872223) [ci_lift, unknown_ret]
undefined4 FUN_00969000_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441690;
  param_1[1] = &PTR_LAB_01441678;
  param_1[3] = &PTR_FUN_01441660;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00969040 @ 0x00969040 (SporeApp(V2).c:872240)
undefined4 * FUN_00969040(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00968d10(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00969360 @ 0x00969360 (SporeApp(V2).c:872252) [code_label, frame]
uint FUN_00969360(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00969408();
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 != (ushort *)0x0) {
    local_c = 0;
    uVar2 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 4;
    if (uVar2 != 0) {
      puVar6 = *(undefined4 **)((int)this + 0x3c);
      do {
        uVar1 = *param_1;
        puVar3 = param_1;
        while (uVar1 != 0) {
          puVar3 = puVar3 + 1;
          uVar1 = *puVar3;
        }
        puVar4 = (ushort *)*puVar6;
        local_4 = puVar6[1] - (int)puVar4 >> 1;
        local_8 = ((int)puVar3 - (int)param_1 >> 1) * 2 >> 1;
        piVar7 = &local_8;
        if (local_4 <= local_8) {
          piVar7 = &local_4;
        }
        puVar3 = param_1;
        for (iVar8 = *piVar7; iVar8 != 0; iVar8 = iVar8 + -1) {
          if (*puVar4 != *puVar3) {
            uVar5 = (-(uint)(*puVar4 < *puVar3) & 0xfffffffe) + 1;
            if (uVar5 != 0) goto LAB_00969408;
            break;
          }
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        }
        if (local_8 <= local_4) {
          uVar5 = (uint)(local_8 < local_4);
LAB_00969408: ;
          if (uVar5 == 0) {
            return local_c;
          }
        }
        puVar6 = puVar6 + 4;
        local_c = local_c + 1;
      } while (local_c < uVar2);
    }
  }
  return 0xffffffff;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00969450 @ 0x00969450 (SporeApp(V2).c:872313) [ci_lift, vcall_unknown_this]
undefined4 * FUN_00969450_ghidra(undefined4 *param_1)
{
  code *pcVar1;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01440fd8;
  *param_1 = &PTR_thunk_FUN_0095f990_01441880;
  param_1[1] = &PTR_LAB_01441760;
  param_1[0x83] = &PTR_LAB_014416f0;
  param_1[0x84] = &PTR_LAB_014416e4;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  *(undefined1 *)((int)param_1 + 0x245) = 0;
  param_1[0x85] = 0xffffffff;
  param_1[0x86] = 0xffffffff;
  param_1[0x8e] = 0xffffffff;
  param_1[0x8f] = 1;
  param_1[0x90] = 1;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x97] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 2;
  param_1[0xa6] = 3;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xad] = 0;
  SetStrength(param_1 + 0xa4,2);
  if (*(char *)(param_1 + 0x91) != '\x01') {
    pcVar1 = *(code **)(param_1[1] + 0x7c);
    *(undefined1 *)(param_1 + 0x91) = 1;
    (*pcVar1)(8,1);
  }
  memset(param_1 + 0x98,0,0x30);
  param_1[0x89] = 0xffece9d8;
  param_1[0x8a] = 0xffece9d8;
  param_1[0x8c] = 0xffffffff;
  param_1[0x88] = 0xff000000;
  param_1[0x8b] = 0xff737163;
  param_1[0x8d] = 0xff000000;
  return param_1;
}

// FUN_009695d0 @ 0x009695d0 (SporeApp(V2).c:872362) [ci_lift, vcall_unknown_this]
void FUN_009695d0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_thunk_FUN_0095f990_01441880;
  param_1[1] = &PTR_LAB_01441760;
  param_1[0x83] = &PTR_LAB_014416f0;
  param_1[0x84] = &PTR_LAB_014416e4;
  if ((int *)param_1[0x97] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x97] + 4))();
  }
  FUN_0084aad0((int *)param_1[0x92],(int *)param_1[0x93]);
  iVar1 = param_1[0x92];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_00969900 @ 0x00969900 (SporeApp(V2).c:872386)
undefined4 * FUN_00969900(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_009695d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00969950 @ 0x00969950 (SporeApp(V2).c:872398) [frame]
void FUN_00969950(void *this, short *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,param_1);
  this_00 = *(int **)((int)this + 0x40);
  if (this_00 < *(int **)((int)this + 0x44)) {
    *(int **)((int)this + 0x40) = this_00 + 4;
    if (this_00 != (int *)0x0) {
      FUN_0056e2d0(this_00,local_10);
    }
  }
  else {
    FUN_00554c30((void *)((int)this + 0x3c),this_00,local_10);
  }
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return;
}
#undef local_10

// FUN_00969aa0 @ 0x00969aa0 (SporeApp(V2).c:872426) [vcall_this]
void FUN_00969aa0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f358,0);
  return;
}

// FUN_00969ac0 @ 0x00969ac0 (SporeApp(V2).c:872438)
undefined4 * FUN_00969ac0(undefined4 *param_1)
{
  FUN_009838a0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441a34;
  param_1[1] = &PTR_LAB_0144484c;
  param_1[3] = &PTR_FUN_01441a1c;
  return param_1;
}

// FUN_00969ae0 @ 0x00969ae0 (SporeApp(V2).c:872450)
void FUN_00969ae0(double param_1_)
{
  float param_1 = (float)param_1_;
  if ((0.0 <= param_1) && (param_1 <= 1.0)) {
    DAT_0166b1bc = param_1;
  }
  return;
}

// FUN_00969b90 @ 0x00969b90 (SporeApp(V2).c:872461) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00969b90_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int **)(param_1 + 0x864) != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x864) + 0x10))((void *)(*(int *)(param_1 + 0x864)));
    (**(code **)(iVar1 + 0xe0))(uVar3);
    piVar2 = *(int **)(param_1 + 0x864);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x864) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined1 *)(param_1 + 0x860) = 0;
  FUN_00961e80(param_1);
  return;
}

// FUN_00969bf0 @ 0x00969bf0 (SporeApp(V2).c:872485) [vcall_this]
void FUN_00969bf0(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  void *this_00;
  undefined4 *puVar5;
  undefined4 local_18;
  float local_10;
  
  if (*(char *)((int)this + 0x860) == '\0') {
    *(undefined1 *)((int)this + 0x861) = 1;
    return;
  }
  fVar1 = *(float *)((int)this + 0x84c);
  fVar2 = *(float *)((int)this + 0x850);
  local_10 = (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) -
             (*(float *)((int)this + 0x854) - 3.0);
  if (*(char *)((int)this + 0x868) != '\0') {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x864) + 0x10))((void *)(*(int *)((int)this + 0x864)));
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    local_10 = (pfVar4[2] - *pfVar4) + local_10;
  }
  this_00 = (void *)FUN_00885bd0('\x01');
  puVar5 = FUN_00894670(this_00,0xefe945b2,(undefined4 *)0x0);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0089cbc0((int)this + 0x788);
    EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 600),param_1 + 0x14,*(int *)(param_1 + 0x10),fVar1,fVar2,
                 local_10,100000.0,puVar5,(void *)((int)this + 0x788),0);
    fVar1 = (float)*(int *)((int)this + 0x830);
    if (*(int *)((int)this + 0x830) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_18 = (undefined4)
               (longlong)
               ROUND(fVar1 * (*(float *)((int)this + 0x828) - *(float *)((int)this + 0x82c)));
    *(undefined4 *)(param_1 + 0xc) = local_18;
  }
  return;
}

// FUN_00969d40 @ 0x00969d40 (SporeApp(V2).c:872530) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00969d40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_4 = (undefined1 *)local_34;
  if (*(int *)(param_1 + 0x864) != 0) {
    local_34[1] = 20.0;
    local_34[0] = 20.0;
    local_14 = 0x16;
    local_10 = 0;
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x14))((void *)(param_1 + 4));
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      piVar2 = *(int **)(param_1 + 0x864);
      uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), auStack_1c,0);
      uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar3);
      (**(code **)(iVar1 + 0x10))(uVar3);
    }
    fStack_24 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    local_34[2] = fStack_24 - local_34[0];
    uStack_28 = 0;
    fStack_20 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x864) + 0x10))((void *)(*(int *)(param_1 + 0x864)));
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), local_34 + 2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef uStack_28
#undef fStack_24
#undef fStack_20
#undef auStack_1c
#undef local_14
#undef local_10
#undef local_4

// FUN_00969e30 @ 0x00969e30 (SporeApp(V2).c:872571) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00969e30_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x864) != 0) {
    iVar2 = (int)(((*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)) -
                  *(float *)((int)this + 0x850)) - *(float *)((int)this + 0x858));
    iVar1 = *(int *)((int)this + 0x228);
    (**(code **)(**(int **)((int)this + 0x864) + 0x34))((void *)(*(int *)((int)this + 0x864)), iVar1,1);
    (**(code **)(**(int **)((int)this + 0x864) + 0x3c))((void *)(*(int *)((int)this + 0x864)), iVar2,1);
    (**(code **)(**(int **)((int)this + 0x864) + 0x24))
              ((void *)(*(int *)((int)this + 0x864)), (iVar1 - iVar2) - *(int *)((int)this + 0x224),0);
  }
  if (param_1 != '\0') {
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00969ed0 @ 0x00969ed0 (SporeApp(V2).c:872594)
void FUN_00969ed0(int param_1)
{
  FUN_009609b0(param_1);
  FUN_00969d40(param_1 + -4);
  FUN_00969e30((void *)(param_1 + -4),'\0');
  *(undefined1 *)(param_1 + 0x85d) = 1;
  return;
}

// FUN_00969f80 @ 0x00969f80 (SporeApp(V2).c:872606) [ci_lift, regvars, vcall_this]
undefined4 FUN_00969f80_ghidra(void *this, undefined4 param_1, undefined4 param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  ulonglong uVar5;
  
  piVar1 = *(int **)((int)this + 0x864);
  iVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
  iVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (iVar2 < iVar3) {
    uVar5 = ftol2(CONCAT31((int3)((uint)extraout_ECX >> 8),param_3),
                         *(uint *)((int)this + 0x228) % *(uint *)((int)this + 0x234));
    *(int *)((int)this + 0x224) = *(int *)((int)this + 0x224) + (int)uVar5;
    iVar2 = (int)(((*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)) -
                  *(float *)((int)this + 0x850)) - *(float *)((int)this + 0x858));
    if (*(int *)((int)this + 0x224) < 0) {
      *(undefined4 *)((int)this + 0x224) = 0;
      uVar4 = FUN_00969e30(this,'\x01');
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    iVar3 = (**(code **)(**(int **)((int)this + 0x864) + 0x38))((void *)(*(int *)((int)this + 0x864)));
    if (iVar3 - iVar2 < *(int *)((int)this + 0x224)) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x864) + 0x38))((void *)(*(int *)((int)this + 0x864)));
      *(int *)((int)this + 0x224) = iVar3 - iVar2;
    }
    iVar3 = FUN_00969e30(this,'\x01');
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_0096a0a0 @ 0x0096a0a0 (SporeApp(V2).c:872643) [frame, vcall_this]
void FUN_0096a0a0(void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  uVar6 = (int)(DAT_0166b1bc * 145.0 + 110.0) << 0x18;
  uVar2 = (int)(DAT_0166b1bc * 169.0 + 86.0) << 0x18;
  uVar4 = *param_3 & 7;
  uVar3 = uVar2 | 0x3d517f;
  uVar5 = (int)(DAT_0166b1bc * 139.0 + 116.0) << 0x18 | 0x8e98b5;
  if (uVar4 == 1) {
    uVar3 = uVar2 | 0x52607f;
    uVar5 = uVar6 | 0x8f98aa;
    local_28 = (float)uVar5;
  }
  else if (uVar4 == 2) {
    uVar3 = uVar2 | 0x5a78bc;
    uVar5 = uVar6 | 0xdce3ef;
    local_28 = (float)(uVar6 | 0xacc4f4);
  }
  else {
    local_28 = (float)(uVar6 | 0x8a9dc4);
    if (uVar4 == 3) {
      uVar2 = (int)(DAT_0166b1bc * 101.0 + 154.0) << 0x18;
      uVar3 = uVar2 | 0x5a78bc;
      uVar5 = (int)(DAT_0166b1bc * 48.0 + 207.0) << 0x18 | 0xdce3ef;
      local_28 = (float)(uVar2 | 0xacc4f4);
    }
  }
  switch(param_3[1]) {
  case 1: ;
  case 6: ;
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *param_2,param_2[1],param_2[2],param_2[3]);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3);
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), *param_2,param_2[1],param_2[2],param_2[3],0x40000000);
    break;
  case 3: ;
    (**(code **)(*piVar1 + 4))((void *)(piVar1), local_28);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *param_2 + 4.0,param_2[1] + 2.0,param_2[2] - 4.0,param_2[3] - 2.0)
    ;
    break;
  case 4: ;
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *param_2,param_2[1],param_2[2],param_2[3]);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *param_2,param_2[1],*param_2 + 2.0,param_2[3]);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_2[2] - 2.0,param_2[1],param_2[2],param_2[3]);
  }
  if (param_3[1] == 1) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar5);
    fStack_1c = *param_2;
    fStack_24 = (param_2[2] - fStack_1c) * 0.2857143;
    fVar7 = (param_2[3] - param_2[1]) * 0.2857143;
    if ((*param_3 & 0x80) != 0) {
      local_28 = param_2[3] - fVar7;
      fStack_2c = fStack_1c + fStack_24;
      fStack_24 = param_2[2] - fStack_24;
      fStack_1c = (param_2[2] - fStack_1c) * 0.5 + fStack_1c;
      fStack_18 = param_2[1] + fVar7;
      fStack_20 = local_28;
      fStack_14 = fStack_2c;
      fStack_10 = local_28;
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_14,&fStack_1c,&fStack_24,&fStack_2c);
      return;
    }
    fStack_20 = param_2[1];
    fStack_10 = (param_2[3] - fStack_20) * 0.5 + fStack_20;
    fStack_14 = fStack_1c + fStack_24;
    fStack_24 = param_2[2] - fStack_24;
    fStack_18 = param_2[3] - fVar7;
    fStack_20 = fStack_20 + fVar7;
    fStack_1c = fStack_24;
  }
  else {
    if (param_3[1] != 6) {
      return;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar5);
    fStack_1c = *param_2;
    fStack_24 = (param_2[2] - fStack_1c) * 0.2857143;
    fStack_18 = (param_2[3] - param_2[1]) * 0.2857143;
    if ((*param_3 & 0x80) != 0) {
      local_28 = param_2[1] + fStack_18;
      fStack_2c = fStack_1c + fStack_24;
      fStack_1c = (param_2[2] - fStack_1c) * 0.5 + fStack_1c;
      fStack_18 = param_2[3] - fStack_18;
      fStack_24 = param_2[2] - fStack_24;
      fStack_20 = local_28;
      fStack_14 = fStack_2c;
      fStack_10 = local_28;
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_2c,&fStack_24,&fStack_1c,&fStack_14);
      return;
    }
    fStack_20 = param_2[1];
    fStack_1c = fStack_1c + fStack_24;
    fStack_10 = fStack_18 + fStack_20;
    fStack_18 = param_2[3] - fStack_18;
    fStack_24 = param_2[2] - fStack_24;
    fStack_20 = (param_2[3] - fStack_20) * 0.5 + fStack_20;
    fStack_14 = fStack_1c;
  }
  fStack_2c = fStack_14;
  local_28 = fStack_10;
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_2c,&fStack_24,&fStack_1c,&fStack_14);
  return;
}
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// sym_1_DoFindNode_123a50 @ 0x0096a620 (SporeApp(V2).c:872768) [code_label]
undefined4 * sym_1_DoFindNode_123a50(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0096a654();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      pbVar4 = (byte *)*param_1;
      pbVar2 = (byte *)*param_2;
      do {
        bVar1 = *pbVar2;
        bVar5 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_0096a654: ;
          iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_0096a659;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar5 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0096a654;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0096a659: ;
      if (iVar3 == 0) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[2];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// EA_UTFWinControls_ConsoleWindow_Init @ 0x0096a670 (SporeApp(V2).c:872809) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 EA_UTFWinControls_ConsoleWindow_Init_ghidra(int param_1)
{
  undefined4 *this;
  int iVar1;
  char cVar2;
  uint3 extraout_var;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  cVar2 = FUN_00b1fbf0();
  if (cVar2 != '\0') {
    if ((*(char *)(param_1 + 0x868) != '\0') &&
       (this = (undefined4 *)(param_1 + 0x864), *(int *)(param_1 + 0x864) == 0)) {
      piVar3 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x2d0,8,"UTFWin/ConsoleWindow/Scrollbar",piVar3);
      if ((puVar4 == (uint *)0x0) || (piVar3 = FUN_00983790((int *)puVar4), piVar3 == (int *)0x0)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = piVar3 + 0x83;
      }
      FUN_00b5f950(this,piVar3);
      (**(code **)(*(int *)*this + 0x14))((void *)(*this), 2);
      piVar3 = (int *)(**(code **)(*(int *)*this + 0x10))((void *)(*this));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x2c,4,"UTFWin/ConsoleWindow/ScrollbarDrawable",piVar3);
      if (puVar4 == (uint *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_00969ac0(puVar4);
      }
      piVar3 = (int *)(**(code **)(*(int *)*this + 0x10))((void *)(*this));
      (**(code **)(*piVar3 + 0xb0))((void *)(piVar3), puVar5);
      (**(code **)(*(int *)*this + 0x1c))((void *)(*this), 1,1);
      (**(code **)(*(int *)*this + 0x4c))((void *)(*this), 0x96);
      iVar1 = *(int *)(param_1 + 4);
      uVar6 = (**(code **)(*(int *)*this + 0x10))((void *)(*this));
      (**(code **)(iVar1 + 0xd8))(uVar6);
    }
    uVar6 = FUN_00969d40(param_1);
    *(undefined1 *)(param_1 + 0x860) = 1;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return (uint)extraout_var << 8;
}

// FUN_0096a790 @ 0x0096a790 (SporeApp(V2).c:872862) [vcall_this]
void FUN_0096a790(void *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)param_1 + 0x22c);
  *(undefined4 *)((int)param_1 + 0x228) = 0;
  for (; puVar1 != (undefined4 *)((int)param_1 + 0x22c); puVar1 = (undefined4 *)*puVar1) {
    FUN_00969bf0(param_1,(int)puVar1);
    *(int *)((int)param_1 + 0x228) = *(int *)((int)param_1 + 0x228) + puVar1[3];
  }
  if (*(int *)((int)param_1 + 0x864) != 0) {
    iVar3 = (int)(((*(float *)((int)param_1 + 0x94) - *(float *)((int)param_1 + 0x8c)) -
                  *(float *)((int)param_1 + 0x850)) - *(float *)((int)param_1 + 0x858));
    iVar2 = *(int *)((int)param_1 + 0x228);
    (**(code **)(**(int **)((int)param_1 + 0x864) + 0x34))((void *)(*(int *)((int)param_1 + 0x864)), iVar2,1);
    (**(code **)(**(int **)((int)param_1 + 0x864) + 0x3c))((void *)(*(int *)((int)param_1 + 0x864)), iVar3,1);
    (**(code **)(**(int **)((int)param_1 + 0x864) + 0x24))
              ((void *)(*(int *)((int)param_1 + 0x864)), (iVar2 - iVar3) - *(int *)((int)param_1 + 0x224),0);
  }
                    // WARNING: Could not recover jumptable at 0x0096a850. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)param_1 + 4) + 0x90))((void *)((int)param_1 + 4));
  return;
}

// FUN_0096a860 @ 0x0096a860 (SporeApp(V2).c:872892) [code_label]
void FUN_0096a860(void *this, short *param_1, int param_2)
{
  extern uint LAB_0096a91a();
  uint uVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  wint_t *pwVar9;
  
  psVar4 = param_1;
  do {
    sVar2 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar2 != 0);
  iVar5 = (int)psVar4 - (int)(param_1 + 1) >> 1;
  if (iVar5 != 0) {
    pwVar9 = (wint_t *)(param_1 + iVar5 + -1);
    do {
      iVar6 = iswctype(*pwVar9,8);
      if (iVar6 == 0) break;
      iVar5 = iVar5 + -1;
      pwVar9 = pwVar9 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = iVar5 * 2 + 0x14;
  do {
    if (*(uint *)((int)this + 0x234) < *(uint *)((int)this + 0x21c)) {
      if (*(uint *)((int)this + 0x234) == 0) {
LAB_0096a91a: ;
        uVar7 = Available((void *)((int)this + 0x20c),8);
        if (uVar1 <= uVar7) {
          piVar8 = (int *)FUN_009676a0((void *)((int)this + 0x20c),uVar1,8);
          piVar8[2] = param_2;
          piVar8[4] = iVar5;
          memcpy(piVar8 + 5,param_1,iVar5 * 2);
          piVar8[1] = *(int *)((int)this + 0x230);
          *piVar8 = (int)this + 0x22c;
          *(int **)((int)this + 0x230) = piVar8;
          *(int **)piVar8[1] = piVar8;
          *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + 1;
          if (*(char *)((int)this + 0x860) != '\0') {
            FUN_00969bf0(this,(int)piVar8);
            *(int *)((int)this + 0x228) = *(int *)((int)this + 0x228) + piVar8[3];
          }
          *(undefined4 *)((int)this + 0x224) = 0;
          FUN_00969e30(this,'\x01');
        }
        return;
      }
      uVar7 = Available((void *)((int)this + 0x20c),8);
      if (uVar1 <= uVar7) goto LAB_0096a91a;
    }
    piVar3 = *(int **)((int)this + 0x22c);
    *(int *)((int)this + 0x228) = *(int *)((int)this + 0x228) - piVar3[3];
    piVar8 = (int *)((int)this + 0x22c);
    *(int **)(*piVar3 + 4) = piVar8;
    *piVar8 = *(int *)*piVar8;
    if (piVar3 != piVar8) {
      piVar3[1] = 0;
      *piVar3 = 0;
    }
    FUN_00fd9450((void *)((int)this + 0x20c),piVar3);
    *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + -1;
  } while( true );
}

// FUN_0096a9b0 @ 0x0096a9b0 (SporeApp(V2).c:872964) [frame]
void FUN_0096a9b0(void *this, LPCWSTR param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  WCHAR WVar3;
  LPCWSTR pWVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pWVar4 = param_1;
  do {
    WVar3 = *pWVar4;
    pWVar4 = (LPCWSTR)((int)pWVar4 + 1);
  } while ((char)WVar3 != '\0');
  uVar5 = (int)pWVar4 - ((int)param_1 + 1);
  local_4 = 0xffffffff;
  while ((uVar5 != 0 && (iVar6 = isspace((uint)*(byte *)((int)param_1 + (uVar5 - 1))), iVar6 != 0)))
  {
    uVar5 = uVar5 - 1;
  }
  FUN_0093c950(param_1,uVar5,8,(LPWSTR)0x0,&local_4,0x10);
  uVar1 = local_4 * 2 + 0x14;
  while ((*(uint *)((int)this + 0x21c) <= *(uint *)((int)this + 0x234) ||
         ((*(uint *)((int)this + 0x234) != 0 &&
          (uVar7 = Available((void *)((int)this + 0x20c),8), uVar7 < uVar1))))) {
    piVar2 = *(int **)((int)this + 0x22c);
    *(int *)((int)this + 0x228) = *(int *)((int)this + 0x228) - piVar2[3];
    piVar8 = (int *)((int)this + 0x22c);
    *(int **)(*piVar2 + 4) = piVar8;
    *piVar8 = *(int *)*piVar8;
    if (piVar2 != piVar8) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    FUN_00fd9450((void *)((int)this + 0x20c),piVar2);
    *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + -1;
  }
  uVar7 = Available((void *)((int)this + 0x20c),8);
  if (uVar1 <= uVar7) {
    piVar8 = (int *)FUN_009676a0((void *)((int)this + 0x20c),uVar1,8);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8[1] = 0;
      *piVar8 = 0;
    }
    piVar8[2] = param_2;
    piVar8[4] = uVar5;
    FUN_0093c950(param_1,uVar5,8,(LPWSTR)(piVar8 + 5),&local_4,0x10);
    piVar8[1] = *(int *)((int)this + 0x230);
    *piVar8 = (int)this + 0x22c;
    *(int **)((int)this + 0x230) = piVar8;
    *(int **)piVar8[1] = piVar8;
    *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + 1;
    if (*(char *)((int)this + 0x860) != '\0') {
      FUN_00969bf0(this,(int)piVar8);
      *(int *)((int)this + 0x228) = *(int *)((int)this + 0x228) + piVar8[3];
    }
    *(undefined4 *)((int)this + 0x224) = 0;
    FUN_00969e30(this,'\x01');
  }
  return;
}
#undef local_4

// FUN_0096ab30 @ 0x0096ab30 (SporeApp(V2).c:873035) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0096ab30_ghidra(void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)((int)param_1 + 0x22c);
  puVar3 = *(undefined4 **)((int)param_1 + 0x22c);
  while (puVar3 != puVar1) {
    puVar2 = (undefined4 *)*puVar3;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3 = puVar2;
  }
  *(undefined4 **)((int)param_1 + 0x230) = puVar1;
  *puVar1 = puVar1;
  Clear_19cce0((undefined4 *)((int)param_1 + 0x20c));
  *(undefined4 *)((int)param_1 + 0x228) = 0;
  *(undefined4 *)((int)param_1 + 0x224) = 0;
  *(undefined4 *)((int)param_1 + 0x234) = 0;
  return (undefined4)FUN_00969e30(param_1,'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0096ab90 @ 0x0096ab90 (SporeApp(V2).c:873062) [ci_lift, unknown_ret]
undefined4 FUN_0096ab90_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_8;
  undefined4 *local_4;
  
  uVar3 = EA_Hash_FNV1_String8((byte *)*param_2,0x811c9dc5,0);
  uVar1 = *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar2 + (uVar3 % uVar1) * 4);
  local_8 = sym_1_DoFindNode_123a50((undefined4 *)*local_4,param_2);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = *(undefined4 **)(iVar2 + uVar1 * 4);
    local_4 = (undefined4 *)(iVar2 + uVar1 * 4);
  }
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0096ac10 @ 0x0096ac10 (SporeApp(V2).c:873087) [ci_lift, vcall_unknown_this]
void FUN_0096ac10_ghidra(undefined4 *param_1)
{
  void *this;
  
  *param_1 = &PTR_FUN_01441c08;
  param_1[1] = &PTR_FUN_01441ae8;
  FUN_0096ab30(param_1);
  this = (void *)FUN_00885bd0('\x01');
  if (this != (void *)0x0) {
    FUN_00894700(this,(LPCRITICAL_SECTION)0xefe945b2);
  }
  if ((int *)param_1[0x219] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x219] + 4))();
  }
  FUN_008323d0((int)(param_1 + 0x1e2));
  FUN_0089c540((int)(param_1 + 0x96));
  FUN_00693230(param_1[0x8f],param_1[0x90]);
  param_1[0x91] = 0;
  if (1 < (uint)param_1[0x90]) {
    FUN_00f47380(param_1[0x8f]);
  }
  FUN_00620230(param_1 + 0x8b);
  FUN_007e6690(param_1 + 0x83);
  FUN_00962740(param_1);
  return;
}

// FUN_0096acd0 @ 0x0096acd0 (SporeApp(V2).c:873117)
void FUN_0096acd0(void *this, uint param_1)
{
  FUN_0096ab30(this);
  *(uint *)((int)this + 0x220) = param_1;
  FUN_009676f0((void *)((int)this + 0x20c),param_1,(char *)0x0);
  return;
}

// FUN_0096ad00 @ 0x0096ad00 (SporeApp(V2).c:873128) [frame, vcall_this, vcall_this_var]
undefined4 FUN_0096ad00(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  void *this_00;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 *puVar11;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  fStack_3c = 1.383741e-38;
  piVar2 = (int *)FUN_0095bc10(param_1,0);
  local_8 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  if (*(char *)((int)this + 0x868) != '\0') {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x864) + 0x10))((void *)(*(int *)((int)this + 0x864)));
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    local_8 = local_8 - ((pfVar4[2] - *pfVar4) + 3.0);
  }
  fStack_3c = 1.3837664e-38;
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  fStack_3c = local_8 - 0.0;
  fStack_40 = 0.0 - fStack_14;
  fStack_44 = 0.0;
  uStack_48 = 0;
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  (**(code **)(*piVar2 + 4))
            ((void *)(piVar2), ((int)(DAT_0166b1bc * 145.0 + 110.0) << 0x18 | 0x8a9dc4U) &
             *(uint *)((int)this + 0x85c));
  fVar10 = 0.0;
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0,0,fStack_20 - fStack_28,fStack_1c - fStack_24,0x40000000);
  fStack_3c = *(float *)((int)this + 0x84c) + fStack_3c;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &fStack_3c);
  if (*(char *)((int)this + 0x861) != '\0') {
    *(undefined1 *)((int)this + 0x861) = 0;
    FUN_0096a790(this);
  }
  this_00 = (void *)FUN_00885bd0('\x01');
  if (this_00 != (void *)0x0) {
    FUN_00894670(this_00,0xefe945b2,(undefined4 *)0x0);
    puVar11 = *(undefined4 **)((int)this + 0x22c);
    puVar6 = (undefined4 *)((int)this + 0x22c);
    fVar8 = ((*(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c)) -
            *(float *)((int)this + 0x858)) + (float)*(int *)((int)this + 0x224);
    if (*(float *)((int)this + 0x850) <= fVar8 && fVar8 != *(float *)((int)this + 0x850)) {
      do {
        if (puVar6 == puVar11) break;
        iVar5 = puVar6[1];
        fVar1 = (float)*(int *)(iVar5 + 0xc);
        if (*(int *)(iVar5 + 0xc) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar8 = fVar8 - fVar1;
        if (fVar8 < (*(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c)) -
                    *(float *)((int)this + 0x858)) {
          if (*(int *)(iVar5 + 8) == 0) {
            pcVar7 = *(code **)(*piVar2 + 4);
            uVar9 = 0xffffffff;
          }
          else {
            piVar3 = (int *)FUN_0096ab90((void *)((int)this + 0x238),&uStack_48,
                                         (undefined4 *)(iVar5 + 8));
            if (*piVar3 == *(int *)(*(int *)((int)this + 0x23c) + *(int *)((int)this + 0x240) * 4))
            {
              pcVar7 = *(code **)(*piVar2 + 4);
              uVar9 = 0xffa7b8ff;
            }
            else {
              uVar9 = *(undefined4 *)(*piVar3 + 4);
              pcVar7 = *(code **)(*piVar2 + 4);
            }
          }
          (*pcVar7)((void *)(piVar2), uVar9);
          FUN_0089cbc0((int)this + 0x788);
          fVar1 = (float)*(int *)(iVar5 + 0xc);
          if (*(int *)(iVar5 + 0xc) < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          iVar5 = EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 600),iVar5 + 0x14,*(int *)(iVar5 + 0x10),
                               fStack_44,fVar10,fStack_3c,fVar1 + fVar10,puVar11,
                               (void *)((int)this + 0x788),0x14);
          (**(code **)(*piVar2 + 0x30))
                    ((void *)(piVar2), *(undefined4 *)((int)this + 0x7b4),*(undefined4 *)((int)this + 0x7dc),iVar5);
        }
        puVar6 = (undefined4 *)puVar6[1];
      } while (*(float *)((int)this + 0x850) <= fVar8 && fVar8 != *(float *)((int)this + 0x850));
    }
  }
  uVar9 = FUN_0095bb20(iStack_2c);
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}
#undef uStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef iStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_14
#undef local_8

// FUN_0096b0b0 @ 0x0096b0b0 (SporeApp(V2).c:873238) [frame]
undefined4 * FUN_0096b0b0(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x278);
  undefined1 param_1 = (undefined1)param_1_;
  short sVar1;
  void *this_00;
  undefined4 *puVar2;
  int iVar3;
#define local_278 GHIDRA_FARR(short, [256], 0x278)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  FUN_00962a10(this);
  *(undefined ***)this = &PTR_FUN_01441c08;
  *(undefined4 *)((int)this + 4) = &PTR_FUN_01441ae8;
  FUN_009677d0((void *)((int)this + 0x20c),0);
  *(undefined4 *)((int)this + 0x21c) = 1000;
  *(undefined4 *)((int)this + 0x220) = 0x1000;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  iVar3 = (int)this + 0x22c;
  *(int *)((int)this + 0x230) = iVar3;
  *(int *)iVar3 = iVar3;
  *(undefined4 *)((int)this + 0x234) = 0;
  *(undefined4 *)((int)this + 0x248) = 0x3f800000;
  *(undefined4 *)((int)this + 0x24c) = 0x40000000;
  *(undefined4 *)((int)this + 0x240) = 1;
  *(undefined4 **)((int)this + 0x23c) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x244) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  FUN_0089d820((void *)((int)this + 600),0);
  FUN_00898bd0((void *)((int)this + 0x788),0);
  *(undefined4 *)((int)this + 0x848) = 0xffffffff;
  *(undefined4 *)((int)this + 0x84c) = 0x40800000;
  *(undefined4 *)((int)this + 0x850) = 0x40800000;
  *(undefined4 *)((int)this + 0x854) = 0x40800000;
  *(undefined4 *)((int)this + 0x858) = 0x40800000;
  *(undefined4 *)((int)this + 0x85c) = 0xffffffff;
  *(undefined1 *)((int)this + 0x860) = 0;
  *(undefined1 *)((int)this + 0x861) = 0;
  *(undefined4 *)((int)this + 0x864) = 0;
  *(undefined1 *)((int)this + 0x868) = param_1;
  *(undefined4 *)((int)this + 0x86c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x83c) = 0;
  *(undefined4 *)((int)this + 0x844) = 0;
  *(undefined4 *)((int)this + 0x838) = 0;
  *(undefined4 *)((int)this + 0x840) = 0;
  FUN_009676f0((void *)((int)this + 0x20c),0x1000,(char *)0x0);
  FUN_00961760((undefined4 *)((int)this + 4),0x10,'\x01');
  this_00 = (void *)FUN_00885bd0('\x01');
  if (this_00 != (void *)0x0) {
    puVar2 = FUN_00894670(this_00,0xefe945b2,(undefined4 *)0x0);
    if (puVar2 == (undefined4 *)0x0) {
      sym_0TextStyle(local_278);
      iVar3 = 0;
      do {
        sVar1 = *(short *)((int)L"Trebuchet MS" + iVar3);
        *(short *)((int)local_278 + iVar3) = sVar1;
        iVar3 = iVar3 + 2;
      } while (sVar1 != 0);
      local_78 = 0x41100000;
      local_34 = 0;
      local_70 = 0x442f0000;
      local_64 = 1;
      local_28 = 4;
      AddStyle(this_00,(undefined4 *)0xefe945b2,(undefined4 *)local_278);
    }
  }
  return this;
}
#undef local_278
#undef local_78
#undef local_70
#undef local_64
#undef local_34
#undef local_28

// FUN_0096b2b0 @ 0x0096b2b0 (SporeApp(V2).c:873313)
undefined4 * FUN_0096b2b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0096ac10(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0096b310 @ 0x0096b310 (SporeApp(V2).c:873325) [vcall_this]
void FUN_0096b310(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f384,0);
  return;
}

// FUN_0096b360 @ 0x0096b360 (SporeApp(V2).c:873337) [vcall_this]
void FUN_0096b360(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f388,0);
  return;
}

// FUN_0096b380 @ 0x0096b380 (SporeApp(V2).c:873349) [vcall_this]
void FUN_0096b380(int *param_1)
{
  (**(code **)(*param_1 + 0xa0))((void *)(param_1), 1);
  FUN_009614a0((int)param_1);
  return;
}

// FUN_0096b3a0 @ 0x0096b3a0 (SporeApp(V2).c:873359) [regvars, vcall_this]
undefined4 FUN_0096b3a0(int *param_1)
{
  char cVar1;
  uint3 extraout_var;
  undefined4 uVar2;
  
  cVar1 = FUN_00b1fbf0();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xa0))((void *)(param_1), 1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)extraout_var << 8;
}

// FUN_0096b460 @ 0x0096b460 (SporeApp(V2).c:873376) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0096b460_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0096b5ad();
  byte bVar1;
  uint in_EAX;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (param_4 != 8) {
    return in_EAX & 0xffffff00;
  }
  local_10 = param_2;
  local_14 = param_1;
  iVar2 = (**(code **)(*(int *)this + 0x90))((void *)(this));
  *(int *)((int)this + 0x218) = iVar2;
  if (iVar2 == -1) goto LAB_0096b5ad;
  switch(iVar2) {
  case 0: ;
  case 1: ;
    bVar1 = *(byte *)((int)this + 0x214) & 1;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    bVar1 = *(byte *)((int)this + 0x214) & 2;
    break;
  default: ;
    goto switchD_0096b4aa_default;
  }
  if (bVar1 == 0) {
    *(undefined4 *)((int)this + 0x218) = 0xffffffff;
  }
switchD_0096b4aa_default: ;
  if (*(int *)((int)this + 0x218) == -1) goto LAB_0096b5ad;
  iVar2 = *(int *)(*(int *)((int)this + 0x38) + 4);
  (**(code **)(**(int **)((int)this + 0x34) + 0x3c))((void *)(*(int *)((int)this + 0x34)), &fStack_20);
  (**(code **)(iVar2 + 0xc4))(&local_14);
  switch(*(undefined4 *)((int)this + 0x218)) {
  case 0: ;
  case 1: ;
  case 2: ;
  case 4: ;
  case 6: ;
    fVar3 = fStack_20 - *(float *)((int)this + 0x88);
    break;
  case 3: ;
  case 5: ;
  case 9: ;
    fVar3 = *(float *)((int)this + 0x90) - fStack_20;
    goto LAB_0096b528;
  case 7: ;
    fVar3 = *(float *)((int)this + 0x90) - fStack_20;
    break;
  case 8: ;
    fVar3 = fStack_20 - *(float *)((int)this + 0x88);
LAB_0096b528: ;
    *(float *)((int)this + 0x21c) = fVar3;
    fVar3 = *(float *)((int)this + 0x94) - fStack_1c;
    goto LAB_0096b584;
  default: ;
    goto switchD_0096b513_default;
  }
  *(float *)((int)this + 0x21c) = fVar3;
  fVar3 = fStack_1c - *(float *)((int)this + 0x8c);
LAB_0096b584: ;
  *(float *)((int)this + 0x220) = fVar3;
switchD_0096b513_default: ;
  fVar3 = (float)(**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
  if (fVar3 != (float)((int)this + 4)) {
    fStack_20 = 1.4013e-45;
    fStack_1c = (float)((int)this + 4);
    (**(code **)(**(int **)((int)this + 0x34) + 0x58))((void *)(*(int *)((int)this + 0x34)));
  }
LAB_0096b5ad: ;
  uVar4 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef fStack_20
#undef fStack_1c
#undef local_14
#undef local_10

// FUN_0096b680 @ 0x0096b680 (SporeApp(V2).c:873467) [vcall_this]
void FUN_0096b680(int param_1)
{
  (**(code **)(*(int *)(param_1 + -4) + 0xa0))((void *)(param_1 + -4), 1);
  FUN_009609b0(param_1);
  return;
}

// FUN_0096b8f0 @ 0x0096b8f0 (SporeApp(V2).c:873477)
undefined4 FUN_0096b8f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x114);
}

// FUN_0096ba00 @ 0x0096ba00 (SporeApp(V2).c:873485)
void * FUN_0096ba00(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 == 0x6f0c6ff6) {
    return this;
  }
  if (param_1 != -0x113a7c7e) {
    pvVar1 = (void *)FUN_00951240(this,param_1);
    return pvVar1;
  }
  if (this != (void *)0x0) {
    return (void *)((int)this + 4);
  }
  return (void *)0x0;
}

// FUN_0096bcd0 @ 0x0096bcd0 (SporeApp(V2).c:873505) [vcall_this]
void FUN_0096bcd0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01441d2c;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0096bd00 @ 0x0096bd00 (SporeApp(V2).c:873520) [vcall_this]
void FUN_0096bd00(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x224);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x224) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x228);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x228) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x22c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x22c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00961e80(param_1);
  return;
}

// FUN_0096bd60 @ 0x0096bd60 (SporeApp(V2).c:873546) [vcall_this]
void FUN_0096bd60(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x18);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x18) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0096bda2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x1c) + 0x60))((void *)(*(int *)((int)this + 0x1c)));
    return;
  }
  return;
}

// FUN_0096bdd0 @ 0x0096bdd0 (SporeApp(V2).c:873572) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_0096bdd0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffe0;
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  float unaff_ESI;
  float unaff_EDI;
  int iVar4;
  float fVar5;
  float *pfVar6;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  if (this == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)this + 4;
  }
  fStack_24 = 1.4013e-45;
  fStack_28 = 1.3843458e-38;
  iVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)));
  if (iVar1 == iVar4) {
    iVar4 = *(int *)(*(int *)((int)this + 0x38) + 4);
    (**(code **)(**(int **)((int)this + 0x34) + 0x3c))((void *)(*(int *)((int)this + 0x34)), &fStack_2c);
    (**(code **)(iVar4 + 0xc4))(&stack0xffffffe0);
    switch(*(undefined4 *)((int)this + 0x218)) {
    case 0: ;
    case 1: ;
      fStack_24 = fStack_2c - *(float *)((int)this + 0x21c);
      break;
    case 2: ;
      fStack_24 = fStack_2c - *(float *)((int)this + 0x21c);
      if (unaff_ESI - fStack_24 < *(float *)((int)this + 0x318)) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x318);
      }
      if (*(float *)((int)this + 0x310) < unaff_ESI - fStack_24) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x310);
        goto LAB_0096c3bf;
      }
      break;
    case 3: ;
      fStack_2c = *(float *)((int)this + 0x21c) + fStack_2c;
      if (fStack_2c - fStack_24 < *(float *)((int)this + 0x318)) {
        fStack_2c = *(float *)((int)this + 0x318) + fStack_24;
      }
      if (*(float *)((int)this + 0x310) < fStack_2c - fStack_24) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 4: ;
      fVar5 = fStack_28 - *(float *)((int)this + 0x220);
      if (fStack_18 - fVar5 < *(float *)((int)this + 0x31c)) {
        fVar5 = fStack_18 - *(float *)((int)this + 0x31c);
      }
      if (*(float *)((int)this + 0x314) < fStack_18 - fVar5) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 5: ;
      fVar5 = *(float *)((int)this + 0x220) + fStack_28;
      if (fVar5 - unaff_EDI < *(float *)((int)this + 0x31c)) {
        fVar5 = *(float *)((int)this + 0x31c) + unaff_EDI;
      }
      if (*(float *)((int)this + 0x314) < fVar5 - unaff_EDI) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 6: ;
      fStack_24 = fStack_2c - *(float *)((int)this + 0x21c);
      fVar5 = fStack_28 - *(float *)((int)this + 0x220);
      if (unaff_ESI - fStack_24 < *(float *)((int)this + 0x318)) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x318);
      }
      if (fStack_18 - fVar5 < *(float *)((int)this + 0x31c)) {
        fVar5 = fStack_18 - *(float *)((int)this + 0x31c);
      }
      if (*(float *)((int)this + 0x310) < unaff_ESI - fStack_24) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x310);
      }
      if (*(float *)((int)this + 0x314) < fStack_18 - fVar5) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 7: ;
      fVar5 = fStack_28 - *(float *)((int)this + 0x220);
      if (fStack_18 - fVar5 < *(float *)((int)this + 0x31c)) {
        fVar5 = fStack_18 - *(float *)((int)this + 0x31c);
      }
      if (*(float *)((int)this + 0x314) < fStack_18 - fVar5) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 8: ;
      fStack_24 = fStack_2c - *(float *)((int)this + 0x21c);
      if (unaff_ESI - fStack_24 < *(float *)((int)this + 0x318)) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x318);
      }
      if (*(float *)((int)this + 0x310) < unaff_ESI - fStack_24) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x310);
      }
      break;
    case 9: ;
    }
    pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
    pfVar6 = &fStack_24;
  }
  else {
    fStack_28 = param_1;
    uVar2 = (**(code **)(*(int *)this + 0x90))((void *)(this));
    switch(uVar2) {
    case 2: ;
    case 3: ;
      pfVar6 = (float *)0x1009;
      break;
    case 4: ;
    case 5: ;
      pfVar6 = (float *)0x1008;
      break;
    case 6: ;
    case 9: ;
      pfVar6 = (float *)0x100a;
      break;
    case 7: ;
    case 8: ;
      pfVar6 = (float *)0x100b;
      break;
    default: ;
      pfVar6 = (float *)0x1002;
    }
    pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x78);
  }
LAB_0096c3bf: ;
  (*pcVar3)((void *)((int)this + 4), pfVar6);
  uVar2 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_18

// FUN_0096c430 @ 0x0096c430 (SporeApp(V2).c:873727) [frame, vcall_this]
uint FUN_0096c430(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((param_1[2] == 0x287259f6) && (param_1[3] == 0x4f0dd487)) {
    if (*(int *)((int)this + 0x38) != 0) {
      local_10 = *(int *)((int)this + 0x84);
      local_14 = 0x8f4d1282;
      if (local_10 == 0) {
        local_10 = *(int *)((int)this + 0x80);
      }
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x228) + 0x10))((void *)(*(int *)((int)this + 0x228)));
      uStack_c = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      param_1 = (undefined4 *)(**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), auStack_1c);
    }
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  uVar1 = FUN_00950bb0(this,param_1);
  return uVar1;
}
#undef auStack_1c
#undef local_14
#undef local_10
#undef uStack_c

// FUN_0096c5d0 @ 0x0096c5d0 (SporeApp(V2).c:873756) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_0096c5d0_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  
  if ((*(int *)((int)this + 0x1e0) != 0) && (*(int **)((int)this + 0x1e0) != (int *)0x0)) {
    iVar2 = (**(code **)(**(int **)((int)this + 0x1e0) + 0xc))((void *)(*(int *)((int)this + 0x1e0)));
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)((int)this + 0x1dc);
      uVar3 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))((void *)(*(int *)((int)this + 0x1e0)), param_1,(int)this + 0x230);
      if ((*(byte *)((int)this + 0x214) & 8) != 0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
                          ((void *)(*(int *)((int)this + 0x1e0)), param_1,(int)this + 0x240,&stack0xffffffe4);
      }
      if ((*(byte *)((int)this + 0x214) & 0x20) != 0) {
        iVar2 = 2;
        pfVar5 = (float *)((int)this + 0x25c);
        do {
          pfVar4 = pfVar5 + -3;
          if ((pfVar5[-3] <= pfVar5[-1] && pfVar5[-1] != pfVar5[-3]) &&
             (pfVar5[-2] <= *pfVar5 && *pfVar5 != pfVar5[-2])) {
            pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
                                        ((void *)(*(int *)((int)this + 0x1e0)), uVar1,pfVar4,&stack0xffffffe4);
          }
          iVar2 = iVar2 + 1;
          pfVar5 = pfVar5 + 4;
        } while (iVar2 < 10);
        return CONCAT31((int3)((uint)pfVar4 >> 8),1);
      }
      goto LAB_0096c6d7;
    }
  }
  uVar3 = FUN_00960310(this,param_1);
LAB_0096c6d7: ;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0096c6f0 @ 0x0096c6f0 (SporeApp(V2).c:873799) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0096c6f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_0096cb2e();
  undefined4 stack0xffffff54;
  char cVar1;
  uint in_EAX;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  char cVar10;
  float fVar11;
  float fVar12;
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define afStack_70 GHIDRA_FARR(float, [4], 0x70)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  if (((char)param_1[0x84] == '\0') || (param_1[0x78] == 0)) {
    return in_EAX & 0xffffff00;
  }
  (**(code **)(*param_1 + 0xa0))((void *)(param_1));
  if ((int *)param_1[0x78] == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x78] + 0xc))();
  }
  cVar10 = iVar2 != 0;
  if ((bool)cVar10) {
    uVar9 = 0;
    do {
      fStack_98 = 0.0;
      fStack_94 = 0.0;
      cVar1 = (**(code **)(*(int *)param_1[0x78] + 0x18))(&fStack_98,0,uVar9);
      fVar12 = fStack_94;
      fVar11 = fStack_98;
      if (cVar1 == '\0') {
        if (uVar9 == 0) {
          fVar12 = (float)param_1[0x25] - (float)param_1[0x23];
          fVar11 = (float)param_1[0x24] - (float)param_1[0x22];
        }
        else if (uVar9 == 1) {
          fVar12 = 20.0;
        }
      }
      afStack_70[uVar9 * 2 + 1] = fVar12;
      afStack_70[uVar9 * 2] = fVar11;
      uVar9 = uVar9 + 1;
    } while (uVar9 < 10);
  }
  else {
    iStack_60 = 0;
    fStack_58 = 0.0;
    fStack_4c = 0.0;
    fStack_44 = 0.0;
    iStack_40 = 0;
    iStack_3c = 0;
    fStack_38 = 0.0;
    iStack_34 = 0;
    iStack_30 = 0;
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    fStack_24 = 0.0;
    afStack_70[3] = 20.0;
  }
  uVar9 = param_1[0x85];
  if (((uVar9 & 0x20) != 0) && ((bool)cVar10)) {
    param_1[0x94] = 0;
    param_1[0x96] = iStack_60;
    param_1[0x95] = 0;
    param_1[0x97] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    fVar12 = ((float)param_1[0x24] - (float)param_1[0x22]) - fStack_58;
    param_1[0x98] = (int)fVar12;
    param_1[0x9a] = (int)(fVar12 + fStack_58);
    param_1[0x99] = 0;
    param_1[0x9b] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    param_1[0x9c] = 0;
    param_1[0x9e] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0x9d] = 0;
    param_1[0x9f] = (int)fStack_4c;
    param_1[0xa0] = 0;
    param_1[0xa2] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    fVar12 = ((float)param_1[0x25] - (float)param_1[0x23]) - fStack_44;
    param_1[0xa1] = (int)fVar12;
    param_1[0xa3] = (int)(fVar12 + fStack_44);
    param_1[0xa4] = 0;
    param_1[0xa6] = iStack_40;
    param_1[0xa5] = 0;
    param_1[0xa7] = iStack_3c;
    param_1[0xa8] = (int)(((float)param_1[0x24] - (float)param_1[0x22]) - fStack_38);
    param_1[0xaa] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0xab] = iStack_34;
    param_1[0xae] = iStack_30;
    param_1[0xa9] = 0;
    param_1[0xac] = 0;
    param_1[0xad] = (int)(((float)param_1[0x25] - (float)param_1[0x23]) - fStack_2c);
    param_1[0xaf] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    param_1[0xb0] = (int)(((float)param_1[0x24] - (float)param_1[0x22]) - fStack_28);
    param_1[0xb2] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0xb1] = (int)(((float)param_1[0x25] - (float)param_1[0x23]) - fStack_24);
    param_1[0xb3] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    if ((uVar9 & 8) != 0) {
      param_1[0x91] = (int)fStack_4c;
      fStack_4c = fStack_4c + afStack_70[3];
      param_1[0x92] = param_1[0x98];
      param_1[0x90] = iStack_60;
      param_1[0x93] = (int)fStack_4c;
    }
    param_1[0x8d] = (int)fStack_4c;
    param_1[0x8e] = param_1[0x98];
    param_1[0x8c] = iStack_60;
    param_1[0x8f] = param_1[0xa1];
    goto LAB_0096cb6e;
  }
  if ((uVar9 & 8) == 0) {
LAB_0096cb2e: ;
    param_1[0x8d] = 0;
  }
  else {
    param_1[0x90] = 0;
    param_1[0x92] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0x91] = 0;
    param_1[0x93] = (int)afStack_70[3];
    if (!(bool)cVar10) goto LAB_0096cb2e;
    param_1[0x8d] = param_1[0x93];
  }
  param_1[0x8c] = 0;
  param_1[0x8e] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
  param_1[0x8f] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
LAB_0096cb6e: ;
  if (((uVar9 & 0x10) == 0) || ((uVar9 & 8) == 0)) {
    if ((int *)param_1[0x8a] != (int *)0x0) {
      iVar2 = param_1[1];
      uVar4 = (**(code **)(*(int *)param_1[0x8a] + 0x10))();
      (**(code **)(iVar2 + 0xe0))(uVar4);
      piVar8 = (int *)param_1[0x8a];
      if (piVar8 != (int *)0x0) {
        param_1[0x8a] = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
  }
  else {
    piVar8 = param_1 + 0x8a;
    if (param_1[0x8a] == 0) {
      piVar3 = EA_UTFWinControls_WinButton_CreateDefault(1);
      FUN_00b5f950(piVar8,piVar3);
      if ((int *)*piVar8 != (int *)0x0) {
        if (param_1[0x89] != 0) {
          (**(code **)(*(int *)*piVar8 + 0x60))((void *)(*piVar8), param_1[0x89]);
        }
        piVar3 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
        (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0x4f0dd487);
        piVar3 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x200,1);
        piVar3 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
        fStack_9c = 0.0;
        fStack_98 = 0.0;
        fStack_94 = 14.0;
        fStack_90 = 14.0;
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_9c);
        iVar2 = param_1[1];
        uVar4 = (**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
        (**(code **)(iVar2 + 0xd8))(uVar4);
      }
    }
  }
  piVar8 = param_1 + 0x8a;
  if (((param_1[0x85] & 4U) == 0) || ((param_1[0x85] & 8U) == 0)) {
    if ((int *)param_1[0x8b] != (int *)0x0) {
      iVar2 = param_1[1];
      uVar4 = (**(code **)(*(int *)param_1[0x8b] + 0x10))();
      (**(code **)(iVar2 + 0xe0))(uVar4);
      piVar3 = (int *)param_1[0x8b];
      if (piVar3 != (int *)0x0) {
        param_1[0x8b] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  else {
    piVar3 = param_1 + 0x8b;
    if (param_1[0x8b] == 0) {
      piVar5 = EA_UTFWinControls_WinText_CreateDefault(0xffffffff);
      FUN_00b5f950(piVar3,piVar5);
      if ((int *)*piVar3 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
        (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0xef3d61c5);
        piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 0x200,1);
        piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 0x10,1);
        iVar2 = param_1[1];
        uVar4 = (**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
        (**(code **)(iVar2 + 0xd8))(uVar4);
      }
    }
  }
  piVar3 = param_1 + 0x8b;
  if ((int *)*piVar8 != (int *)0x0) {
    if (param_1[0x89] != 0) {
      (**(code **)(*(int *)*piVar8 + 0x60))((void *)(*piVar8), param_1[0x89]);
    }
    piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    fStack_98 = pfVar6[2] - *pfVar6;
    piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
    iVar2 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    fStack_78 = *(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4);
    fStack_74 = fStack_98;
    fStack_9c = fStack_78;
    if (((int *)*piVar8 != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0xc))((void *)(*piVar8), 0xeeee8218), fStack_78 = fStack_9c,
       fStack_74 = fStack_98, piVar5 != (int *)0x0)) {
      pfStack_8 = &fStack_90;
      uStack_18 = 0x16;
      uStack_14 = 0;
      iVar2 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
      fStack_78 = fStack_9c;
      fStack_74 = fStack_98;
      if (iVar2 != 0) {
        piVar7 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
        cVar1 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7), piVar5,piVar5,auStack_20,0);
        fStack_78 = fStack_9c;
        fStack_74 = fStack_98;
        if (cVar1 != '\0') {
          fStack_78 = fStack_8c;
          fStack_74 = fStack_90;
        }
      }
    }
    fStack_7c = (((float)param_1[0x93] - (float)param_1[0x91]) - fStack_74) * 0.5 +
                (float)param_1[0x91];
    fStack_80 = ((float)param_1[0x92] - (float)param_1[0xc2]) - fStack_78;
    fStack_78 = fStack_80 + fStack_78;
    fStack_74 = fStack_7c + fStack_74;
    piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_80);
  }
  if ((int *)*piVar3 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), param_1[0xca]);
    piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), param_1[0xc9]);
    (**(code **)(*(int *)*piVar3 + 0x28))((void *)(*piVar3), param_1[200]);
    (**(code **)(*(int *)*piVar3 + 0x38))((void *)(*piVar3), param_1[0xbc],param_1[0xbd],param_1[0xbe],param_1[0xbf]);
    cVar10 = (char)((uint)param_1[0x93] >> 0x18);
    if ((int *)*piVar8 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
      (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    }
    piVar3 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &stack0xffffff54);
  }
  uVar9 = param_1[0x85];
  if (((uVar9 & 0x20) == 0) || (cVar10 == '\0')) {
    if (((uVar9 & 8) == 0) || (cVar10 == '\0')) {
      param_1[0xb5] = 0;
    }
    else {
      param_1[0xb5] = param_1[0x93];
    }
    param_1[0xb4] = 0;
    param_1[0xb6] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0xb7] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
  }
  else {
    param_1[0xb4] = param_1[0x96];
    param_1[0xb6] = param_1[0x98];
    if ((uVar9 & 8) == 0) {
      iVar2 = param_1[0x9f];
    }
    else {
      iVar2 = param_1[0x93];
    }
    param_1[0xb5] = iVar2;
    param_1[0xb7] = param_1[0xa1];
  }
  param_1[0xb4] = (int)((float)param_1[0xb8] + (float)param_1[0xb4]);
  param_1[0xb5] = (int)((float)param_1[0xb9] + (float)param_1[0xb5]);
  param_1[0xb6] = (int)((float)param_1[0xb6] - (float)param_1[0xba]);
  param_1[0xb7] = (int)((float)param_1[0xb7] - (float)param_1[0xbb]);
  fStack_98 = 0.0;
  fStack_9c = 0.0;
  if (((uVar9 & 0x20) == 0) || (cVar10 == '\0')) {
    if (((uVar9 & 8) != 0) && (cVar10 != '\0')) {
      fStack_9c = (float)param_1[0x93] - (float)param_1[0x91];
    }
  }
  else if ((uVar9 & 8) == 0) {
    fStack_98 = ((float)param_1[0x9a] - (float)param_1[0x98]) +
                ((float)param_1[0x96] - (float)param_1[0x94]);
    fStack_9c = ((float)param_1[0xa3] - (float)param_1[0xa1]) +
                ((float)param_1[0x9f] - (float)param_1[0x9d]);
  }
  else {
    fStack_98 = ((float)param_1[0x96] - (float)param_1[0x94]) +
                ((float)param_1[0x9a] - (float)param_1[0x98]);
    fStack_9c = ((float)param_1[0xa3] - (float)param_1[0xa1]) +
                ((float)param_1[0x9f] - (float)param_1[0x9d]) +
                ((float)param_1[0x93] - (float)param_1[0x91]);
  }
  if (((int *)*piVar8 != (int *)0x0) && (cVar10 != '\0')) {
    piVar8 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
    pfVar6 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    fStack_98 = (pfVar6[2] - *pfVar6) + (float)param_1[0xc2] + (float)param_1[0xc0] + fStack_98;
  }
  if ((float)param_1[0xc6] <= fStack_98 && fStack_98 != (float)param_1[0xc6]) {
    param_1[0xc6] = (int)fStack_98;
  }
  if ((float)param_1[199] <= fStack_9c && fStack_9c != (float)param_1[199]) {
    param_1[199] = (int)fStack_9c;
  }
  fStack_9c = (float)param_1[0x24] - (float)param_1[0x22];
  if ((float)param_1[0x24] - (float)param_1[0x22] < (float)param_1[0xc6]) {
    fStack_9c = (float)param_1[0xc6];
  }
  if ((float)param_1[0xc4] < fStack_9c) {
    fStack_9c = (float)param_1[0xc4];
  }
  fStack_98 = (float)param_1[0x25] - (float)param_1[0x23];
  if ((float)param_1[0x25] - (float)param_1[0x23] < (float)param_1[199]) {
    fStack_98 = (float)param_1[199];
  }
  if ((float)param_1[0xc5] < fStack_98) {
    fStack_98 = (float)param_1[0xc5];
  }
  (**(code **)(param_1[1] + 0x68))((void *)(param_1 + 1));
  uVar4 = (**(code **)(param_1[1] + 0x90))((void *)(param_1 + 1));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef afStack_70
#undef iStack_60
#undef fStack_58
#undef fStack_4c
#undef fStack_44
#undef iStack_40
#undef iStack_3c
#undef fStack_38
#undef iStack_34
#undef iStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef pfStack_8

// FUN_0096d2f0 @ 0x0096d2f0 (SporeApp(V2).c:874159) [vcall_this]
void FUN_0096d2f0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint uVar1;
  float fVar2;
  
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  uVar1 = *(uint *)((int)this + 0x214);
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 8) != 0) {
      param_2 = (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244)) + param_2;
    }
  }
  else {
    param_1 = (*(float *)((int)this + 0x268) - *(float *)((int)this + 0x260)) +
              (*(float *)((int)this + 600) - *(float *)((int)this + 0x250)) + param_1;
    fVar2 = (*(float *)((int)this + 0x28c) - *(float *)((int)this + 0x284)) +
            (*(float *)((int)this + 0x27c) - *(float *)((int)this + 0x274));
    if ((uVar1 & 8) != 0) {
      fVar2 = fVar2 + (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
    param_2 = fVar2 + param_2;
  }
  (**(code **)(*(int *)((int)this + 4) + 0x68))
            ((void *)((int)this + 4), *(float *)((int)this + 0x2e8) + *(float *)((int)this + 0x2e0) + param_1,
             *(float *)((int)this + 0x2ec) + *(float *)((int)this + 0x2e4) + param_2);
  return;
}

// FUN_0096d3f0 @ 0x0096d3f0 (SporeApp(V2).c:874190) [vcall_this]
void FUN_0096d3f0(void *this, float *param_1, float *param_2)
{
  uint uVar1;
  float fVar2;
  
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  *param_1 = *(float *)((int)this + 0x318);
  fVar2 = *(float *)((int)this + 0x31c);
  *param_2 = fVar2;
  uVar1 = *(uint *)((int)this + 0x214);
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 8) != 0) {
      *param_2 = fVar2 - (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
  }
  else {
    *param_1 = *param_1 -
               ((*(float *)((int)this + 0x268) - *(float *)((int)this + 0x260)) +
               (*(float *)((int)this + 600) - *(float *)((int)this + 0x250)));
    fVar2 = (*(float *)((int)this + 0x28c) - *(float *)((int)this + 0x284)) +
            (*(float *)((int)this + 0x27c) - *(float *)((int)this + 0x274));
    if ((uVar1 & 8) != 0) {
      fVar2 = fVar2 + (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
    *param_2 = *param_2 - fVar2;
  }
  *param_1 = *param_1 - (*(float *)((int)this + 0x2e8) + *(float *)((int)this + 0x2e0));
  *param_2 = *param_2 - (*(float *)((int)this + 0x2ec) + *(float *)((int)this + 0x2e4));
  return;
}

// FUN_0096d500 @ 0x0096d500 (SporeApp(V2).c:874224) [vcall_this]
void FUN_0096d500(void *this, float *param_1, float *param_2)
{
  uint uVar1;
  float fVar2;
  
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  *param_1 = *(float *)((int)this + 0x310);
  fVar2 = *(float *)((int)this + 0x314);
  *param_2 = fVar2;
  uVar1 = *(uint *)((int)this + 0x214);
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 8) != 0) {
      *param_2 = fVar2 - (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
  }
  else {
    *param_1 = *param_1 -
               ((*(float *)((int)this + 0x268) - *(float *)((int)this + 0x260)) +
               (*(float *)((int)this + 600) - *(float *)((int)this + 0x250)));
    fVar2 = (*(float *)((int)this + 0x28c) - *(float *)((int)this + 0x284)) +
            (*(float *)((int)this + 0x27c) - *(float *)((int)this + 0x274));
    if ((uVar1 & 8) != 0) {
      fVar2 = fVar2 + (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244));
    }
    *param_2 = *param_2 - fVar2;
  }
  *param_1 = *param_1 - (*(float *)((int)this + 0x2e8) + *(float *)((int)this + 0x2e0));
  *param_2 = *param_2 - (*(float *)((int)this + 0x2ec) + *(float *)((int)this + 0x2e4));
  return;
}

// FUN_0096d610 @ 0x0096d610 (SporeApp(V2).c:874258) [vcall_this]
void FUN_0096d610(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01441d4c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0096d640 @ 0x0096d640 (SporeApp(V2).c:874273) [vcall_this]
void FUN_0096d640(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441de8;
  param_1[1] = &PTR_LAB_01441dd0;
  param_1[3] = &PTR_FUN_01441da8;
  piVar2 = param_1 + 6;
  iVar1 = 10;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0096e000 @ 0x0096e000 (SporeApp(V2).c:874299)
void FUN_0096e000(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_014095cc;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441de8;
  param_1[1] = &PTR_LAB_01441dd0;
  param_1[3] = &PTR_FUN_01441da8;
  param_1[4] = 0xff7f7f7f;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}

// FUN_0096e060 @ 0x0096e060 (SporeApp(V2).c:874325)
undefined4 * FUN_0096e060(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0096d640(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0096e0c0 @ 0x0096e0c0 (SporeApp(V2).c:874337) [ci_lift, vcall_unknown_this]
undefined4 * FUN_0096e0c0_ghidra(undefined4 *param_1)
{
  code *pcVar1;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01440fd8;
  *param_1 = &PTR_thunk_FUN_0095f990_01441fc8;
  param_1[1] = &PTR_LAB_01441ea8;
  param_1[0x83] = &PTR_LAB_01441e38;
  param_1[0x85] = 0x3f;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x86] = 0xffffffff;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0xb8] = 0x40400000;
  param_1[0xb9] = 0x40400000;
  param_1[0xba] = 0x40400000;
  param_1[0xbb] = 0x40400000;
  param_1[0xbc] = 0x40400000;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0x40400000;
  param_1[0xc1] = 0x40400000;
  param_1[0xc2] = 0x40400000;
  param_1[0xc3] = 0x40400000;
  param_1[0xc9] = 0;
  param_1[0xc4] = 0x461c4000;
  param_1[0xc5] = 0x461c4000;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0xffffffff;
  param_1[0xca] = &_Src_01667bac;
  param_1[0xcb] = &_Src_01667bac;
  param_1[0xcc] = &DAT_01667bae;
  if (*(char *)(param_1 + 0x84) != '\x01') {
    pcVar1 = *(code **)(param_1[1] + 0x7c);
    *(undefined1 *)(param_1 + 0x84) = 1;
    (*pcVar1)(8,1);
  }
  FUN_00961760(param_1 + 1,4,'\x01');
  return param_1;
}

// FUN_0096e260 @ 0x0096e260 (SporeApp(V2).c:874387) [ci_lift, vcall_unknown_this]
void FUN_0096e260_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_thunk_FUN_0095f990_01441fc8;
  param_1[1] = &PTR_LAB_01441ea8;
  param_1[0x83] = &PTR_LAB_01441e38;
  iVar1 = param_1[0xca];
  if ((2 < (int)(param_1[0xcc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x8b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8b] + 4))();
  }
  if ((int *)param_1[0x8a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8a] + 4))();
  }
  if ((int *)param_1[0x89] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x89] + 4))();
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_0096e330 @ 0x0096e330 (SporeApp(V2).c:874415)
undefined4 * FUN_0096e330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0096e260(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0096e350 @ 0x0096e350 (SporeApp(V2).c:874427) [vcall_this]
void FUN_0096e350(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x11c),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
                    // WARNING: Could not recover jumptable at 0x0096e398. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + -0x20c) + 0xa0))((void *)((int)this + -0x20c));
  return;
}

// FUN_0096e3a0 @ 0x0096e3a0 (SporeApp(V2).c:874448)
void FUN_0096e3a0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = *(int *)(&DAT_0154f514 + param_3 * 4);
  if (iVar1 < 2) {
    if (iVar1 == 1) {
      param_1[1] = param_1[1] + 1;
      if (9 < (uint)param_1[1]) {
        param_1[1] = 9;
      }
      SetStrength(param_1,param_1[1]);
      *param_1 = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      if (0.0 < (float)param_2[5]) {
        param_1[3] = 0x3f800000;
      }
      if ((float)param_2[6] <= 0.0) {
        return;
      }
      param_1[4] = 0x3f800000;
      return;
    }
    if (iVar1 != -0x30000001) {
      if (iVar1 != 0) {
        return;
      }
      *param_1 = 0;
      param_1[5] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[6] = 0;
      return;
    }
  }
  else if (iVar1 != 2) {
    return;
  }
  param_1[1] = param_1[1] + 2;
  if (9 < (uint)param_1[1]) {
    param_1[1] = 9;
  }
  SetStrength(param_1,param_1[1]);
  *param_1 = 0;
  dVar4 = floor((double)((float)param_2[5] * 0.5));
  param_1[5] = (float)dVar4;
  dVar4 = floor((double)((float)param_2[6] * 0.5));
  param_1[6] = (float)dVar4;
  if ((0.0 < (float)param_2[5]) && ((float)param_1[5] <= 1.0 && (float)param_1[5] != 1.0)) {
    param_1[5] = 0x3f800000;
  }
  if ((0.0 < (float)param_2[6]) && ((float)param_1[6] <= 1.0 && (float)param_1[6] != 1.0)) {
    param_1[6] = 0x3f800000;
  }
  return;
}

// FUN_0096e500 @ 0x0096e500 (SporeApp(V2).c:874519)
void FUN_0096e500(int param_1, int param_2)
{
  if (param_1 < 1) {
    *(undefined4 *)(&DAT_0154f514 + param_2 * 4) = 0;
    return;
  }
  if (2 < param_1) {
    *(undefined4 *)(&DAT_0154f514 + param_2 * 4) = 3;
    return;
  }
  *(int *)(&DAT_0154f514 + param_2 * 4) = param_1;
  return;
}

// FUN_0096e540 @ 0x0096e540 (SporeApp(V2).c:874536) [frame]
void FUN_0096e540(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  uVar1 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar6 >> 5) < param_2) {
    iVar6 = iVar6 - *(int *)this >> 5;
    uVar2 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 5,"EASTL",0);
    }
    puVar4 = (undefined4 *)FUN_00c033a0(*(undefined4 **)this,param_1,puVar3);
    FUN_00898550(puVar4,uVar1,param_3);
    uVar5 = FUN_00c033a0(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 8);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 8;
  }
  else if (param_2 != 0) {
    uVar2 = iVar6 - (int)param_1 >> 5;
    puVar3 = param_3;
    puVar4 = local_20;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (uVar2 <= param_2) {
      iVar6 = param_2 - uVar2;
      FUN_00898550(puVar3,iVar6,local_20);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x20;
      FUN_00c04920(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x20;
      FUN_00898520(puVar4,puVar3,local_20);
      return;
    }
    iVar7 = param_2 * 0x20;
    iVar6 = param_2 * -8;
    FUN_00c04920(&param_3,puVar3 + iVar6,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
    FUN_00898f90(param_1,puVar3 + iVar6,puVar3);
    FUN_00898520(puVar4,puVar4 + uVar1 * 8,local_20);
    return;
  }
  return;
}
#undef local_20

// FUN_0096e6d0 @ 0x0096e6d0 (SporeApp(V2).c:874611) [frame]
void FUN_0096e6d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5) < param_1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_0096e540(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5),&local_20);
    return;
  }
  eastl_sp_vector_allocator_erase_c5ef70(this,(undefined4 *)(param_1 * 0x20 + iVar1),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0096eca0 @ 0x0096eca0 (SporeApp(V2).c:874857) [vcall_this]
void FUN_0096eca0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f568,0);
  return;
}

// FUN_0096ecc0 @ 0x0096ecc0 (SporeApp(V2).c:874869)
int FUN_0096ecc0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x10789014) {
    iVar1 = FUN_00980330(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x18;
  }
  return 0;
}

// FUN_0096ee80 @ 0x0096ee80 (SporeApp(V2).c:874886) [vcall_this]
void FUN_0096ee80(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014420fc;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0096eee0 @ 0x0096eee0 (SporeApp(V2).c:874901)
undefined4 * FUN_0096eee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_013eb938;
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0096ef80 @ 0x0096ef80 (SporeApp(V2).c:874914)
void FUN_0096ef80(void)
{
  FUN_00963e50();
  FUN_00988670();
  FUN_00983ac0();
  FUN_00980f30();
  FUN_00985c30();
  FUN_0096b310();
  FUN_00970170();
  FUN_0097ec60();
  FUN_009891e0();
  FUN_00967820();
  FUN_00992590();
  FUN_00991f20();
  FUN_00969aa0();
  FUN_0098f330();
  FUN_009878e0();
  FUN_00963ea0();
  FUN_00963ef0();
  FUN_00983b10();
  FUN_00980f80();
  FUN_00985c80();
  FUN_0096b360();
  FUN_0097d090();
  FUN_00967870();
  FUN_0096f220();
  FUN_0097e780();
  FUN_0097e7d0();
  FUN_0096ff00();
  FUN_0096f040();
  FUN_0097e480();
  FUN_009800c0();
  FUN_009672b0();
  FUN_00980be0();
  FUN_009804c0();
  FUN_009806f0();
  FUN_0096eca0();
  FUN_0097d9e0();
  return;
}

// FUN_0096f040 @ 0x0096f040 (SporeApp(V2).c:874958) [vcall_this]
void FUN_0096f040(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f5c8,0);
  return;
}

// FUN_0096f060 @ 0x0096f060 (SporeApp(V2).c:874970)
undefined4 * FUN_0096f060(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_014422e8;
  param_1[1] = &PTR_LAB_014422d0;
  param_1[3] = &PTR_FUN_01442294;
  return param_1;
}

// FUN_0096f170 @ 0x0096f170 (SporeApp(V2).c:874982)
undefined4 * FUN_0096f170(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014422e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014422d0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01442294;
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// EA_UTFWin_Draw2D_DrawRectangle @ 0x0096f1b0 (SporeApp(V2).c:874997) [vcall_this]
void EA_UTFWin_Draw2D_DrawRectangle(void *this, undefined4 *param_1, undefined4 param_2)
{
  (**(code **)(*(int *)this + 0x1c))((void *)(this), *param_1,param_1[1],param_1[2],param_1[3],param_2);
  return;
}

// FUN_0096f1f0 @ 0x0096f1f0 (SporeApp(V2).c:875006) [vcall_this]
void FUN_0096f1f0(void *this, undefined4 *param_1)
{
  (**(code **)(*(int *)this + 0x38))((void *)(this), *param_1,param_1[1],param_1[2],param_1[3]);
  return;
}

// FUN_0096f220 @ 0x0096f220 (SporeApp(V2).c:875015) [vcall_this]
void FUN_0096f220(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f5f8,0);
  return;
}

// EA_UTFWinControls_BasicFactory_FrameDrawable_GetClassNameById @ 0x0096f280 (SporeApp(V2).c:875027)
int EA_UTFWinControls_BasicFactory_FrameDrawable_GetClassNameById(void *this, uint param_1)
{
  switch(param_1 & 7) {
  case 0: ;
    if (((param_1 & 8) != 0) && (*(int *)((int)this + 0x2c) != 0)) {
      return (int)this + 0x2c;
    }
    break;
  case 1: ;
    if (((param_1 & 8) != 0) && (*(int *)((int)this + 0x34) != 0)) {
      return (int)this + 0x34;
    }
    if (*(int *)((int)this + 0x14) != 0) {
      return (int)this + 0x14;
    }
    break;
  case 2: ;
    if ((param_1 & 8) != 0) {
      if (*(int *)((int)this + 0x3c) != 0) {
        return (int)this + 0x3c;
      }
      if (*(int *)((int)this + 0x2c) != 0) {
        return (int)this + 0x2c;
      }
    }
    if (*(int *)((int)this + 0x1c) != 0) {
      return (int)this + 0x1c;
    }
    break;
  case 3: ;
    if ((param_1 & 8) != 0) {
      if (*(int *)((int)this + 0x44) != 0) {
        return (int)this + 0x44;
      }
      if (*(int *)((int)this + 0x2c) != 0) {
        return (int)this + 0x2c;
      }
    }
    if (*(int *)((int)this + 0x24) != 0) {
      return (int)this + 0x24;
    }
  }
  return (int)this + 0xc;
}

// FUN_0096f3c0 @ 0x0096f3c0 (SporeApp(V2).c:875075) [vcall_this]
void FUN_0096f3c0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0144246c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0096f3f0 @ 0x0096f3f0 (SporeApp(V2).c:875090) [ci_lift, frame, regvars, vcall_this]
void FUN_0096f3f0_ghidra(void *this, float *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x68);
  int *this_00;
  int *piVar1;
  uint **ppuVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int *unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  ulonglong uVar10;
  uint uVar11;
  float fVar12;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define puStack_38 GHIDRA_FVAR(uint *, 0x38)
#define puStack_34 GHIDRA_FVAR(uint *, 0x34)
#define puStack_30 GHIDRA_FVAR(uint *, 0x30)
#define puStack_2c GHIDRA_FVAR(uint *, 0x2c)
#define puStack_28 GHIDRA_FVAR(uint *, 0x28)
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define puStack_20 GHIDRA_FVAR(uint *, 0x20)
#define puStack_1c GHIDRA_FVAR(uint *, 0x1c)
#define puStack_18 GHIDRA_FVAR(uint *, 0x18)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
#define puStack_8 GHIDRA_FVAR(uint *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  this_00 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*this_00 + 4))((void *)(this_00), 0xffffffff);
  puVar3 = param_2;
  piVar1 = (int *)EA_UTFWinControls_BasicFactory_FrameDrawable_GetClassNameById(this,*param_2);
  puStack_34 = *(uint **)((int)this + 0x4c);
  puStack_2c = *(uint **)((int)this + 0x54);
  puStack_30 = *(uint **)((int)this + 0x50);
  puStack_28 = *(uint **)((int)this + 0x58);
  fStack_58 = param_1[2];
  fVar8 = *param_1;
  fVar7 = fStack_58 - fVar8;
  if (fVar7 < ghidra_p2f((void *)(puStack_2c)) + ghidra_p2f((void *)(puStack_34))) {
    dVar9 = floor((double)(fVar7 * 0.5));
    param_2 = (uint *)ghidra_f2p((float)dVar9);
    ppuVar2 = &param_2;
    if (ghidra_p2f((void *)(puStack_34)) <= ghidra_p2f((void *)(param_2))) {
      ppuVar2 = &puStack_34;
    }
    puStack_34 = *ppuVar2;
    puStack_2c = (uint *)ghidra_f2p((fVar7 - ghidra_p2f((void *)(puStack_34))));
  }
  fVar7 = param_1[3];
  fVar12 = param_1[1];
  fVar6 = fVar7 - fVar12;
  if (fVar6 < ghidra_p2f((void *)(puStack_28)) + ghidra_p2f((void *)(puStack_30))) {
    dVar9 = floor((double)(fVar6 * 0.5));
    param_2 = (uint *)ghidra_f2p((float)dVar9);
    ppuVar2 = &param_2;
    if (ghidra_p2f((void *)(puStack_30)) <= ghidra_p2f((void *)(param_2))) {
      ppuVar2 = &puStack_30;
    }
    puStack_30 = *ppuVar2;
    puStack_28 = (uint *)ghidra_f2p((fVar6 - ghidra_p2f((void *)(puStack_30))));
  }
  fStack_50 = fVar12;
  fStack_54 = fVar8;
  fStack_48 = fVar7;
  fStack_4c = fStack_58;
  if (*piVar1 == 9) {
    fStack_54 = fVar8 - -1.0;
    fStack_50 = fVar12 - -1.0;
    fStack_4c = fStack_58 - 1.0;
    fStack_48 = fVar7 - 1.0;
  }
  fStack_44 = fStack_54 - -ghidra_p2f((void *)(puStack_34));
  fStack_40 = fStack_50 - -ghidra_p2f((void *)(puStack_30));
  fStack_3c = -ghidra_p2f((void *)(puStack_2c)) + fStack_4c;
  puStack_38 = (uint *)ghidra_f2p((-ghidra_p2f((void *)(puStack_28)) + fStack_48));
  puStack_24 = (uint *)ghidra_f2p(fStack_44);
  puStack_20 = (uint *)ghidra_f2p(fStack_40);
  puStack_1c = (uint *)ghidra_f2p(fStack_3c);
  puStack_18 = puStack_38;
  if (*piVar1 == 10) {
    puStack_20 = (uint *)ghidra_f2p((fStack_40 - -1.0));
    puStack_24 = (uint *)ghidra_f2p((fStack_44 - -1.0));
    puStack_1c = (uint *)ghidra_f2p((fStack_3c - 1.0));
    puStack_18 = (uint *)ghidra_f2p((ghidra_p2f((void *)(puStack_38)) - 1.0));
  }
  if (puVar3[2] != 0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
    (**(code **)(*this_00 + 0x38))((void *)(this_00), puStack_28,puStack_24,puStack_20,puStack_1c);
  }
  uVar11 = piVar1[1];
  uVar10 = CONCAT44(0x3e4ccccd,uVar11) & 0xffffffffff000000;
  puVar3 = (uint *)FUN_007f5eb0(uVar11,(uint)uVar10,(float)(uVar10 >> 0x20));
  uVar10 = CONCAT44(0x3f19999a,uVar11) & 0xffffffffff000000;
  param_2 = (uint *)FUN_007f5eb0(uVar11,(uint)uVar10,(float)(uVar10 >> 0x20));
  uVar4 = FUN_007f5eb0(uVar11,uVar11 | 0xffffff,0.2);
  puVar5 = (uint *)FUN_007f5eb0(uVar11,uVar11 | 0xffffff,0.6);
  puStack_14 = puVar5;
  puStack_10 = puVar5;
  puStack_c = puVar3;
  puStack_8 = puVar3;
  switch(*piVar1) {
  case 0: ;
  case 2: ;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    (**(code **)(*this_00 + 0x38))((void *)(this_00), fStack_58,fStack_54,fStack_50,fStack_44);
    (**(code **)(*this_00 + 0x38))((void *)(this_00), uStack_68,fStack_4c,fVar7,fVar8);
    (**(code **)(*this_00 + 0x38))((void *)(this_00), unaff_EDI,fVar12,uStack_68,fVar8);
    (**(code **)(*this_00 + 0x38))((void *)(this_00), unaff_EBP,unaff_ESI,uVar11,piVar1);
    return;
  case 3: ;
  case 4: ;
    param_2 = (uint *)0x3f800000;
    if (*piVar1 == 4) {
      param_2 = (uint *)0x40400000;
    }
    (**(code **)(*this_00 + 4))((void *)(this_00));
    fVar8 = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(puStack_34));
    if (fStack_58 <= fStack_50) {
      puStack_4 = (undefined4 *)ghidra_f2p((fVar8 * 2.0));
      fVar7 = fStack_58;
      do {
        fVar12 = fVar7 + fVar8;
        if (fStack_50 < fVar7 + fVar8 + fVar8) {
          fVar12 = fStack_50;
        }
        (**(code **)(*this_00 + 0x38))((void *)(this_00), fVar7,fStack_54,fVar12,fStack_44);
        fVar7 = ghidra_p2f((void *)(puStack_4)) + fVar7;
      } while (fVar7 <= fStack_50);
    }
    fVar8 = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(puStack_2c));
    if (fStack_58 <= fStack_50) {
      puStack_4 = (undefined4 *)ghidra_f2p((fVar8 * 2.0));
      fVar7 = fStack_58;
      do {
        fVar12 = fVar7 + fVar8;
        if (fStack_50 < fVar7 + fVar8 + fVar8) {
          fVar12 = fStack_50;
        }
        (**(code **)(*this_00 + 0x38))((void *)(this_00), fVar7,fStack_3c,fVar12,fStack_4c);
        fVar7 = ghidra_p2f((void *)(puStack_4)) + fVar7;
      } while (fVar7 <= fStack_50);
    }
    fVar7 = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(puStack_38));
    fVar8 = fVar7 + fStack_44;
    if (fVar8 <= fStack_3c) {
      puStack_4 = (undefined4 *)ghidra_f2p((fVar7 * 2.0));
      do {
        fVar12 = fVar8 + fVar7;
        if (fStack_3c < fVar8 + fVar7 + fVar7) {
          fVar12 = fStack_3c;
        }
        (**(code **)(*this_00 + 0x38))((void *)(this_00), fStack_58,fVar8,fStack_48,fVar12);
        fVar8 = ghidra_p2f((void *)(puStack_4)) + fVar8;
      } while (fVar8 <= fStack_3c);
    }
    fVar7 = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(puStack_30));
    fVar8 = fVar7 + fStack_44;
    if (fVar8 <= fStack_3c) {
      puStack_4 = (undefined4 *)ghidra_f2p((fVar7 * 2.0));
      do {
        fVar12 = fVar8 + fVar7;
        if (fStack_3c < fVar8 + fVar7 + fVar7) {
          fVar12 = fStack_3c;
        }
        (**(code **)(*this_00 + 0x38))((void *)(this_00), fStack_40,fVar8,fStack_50,fVar12);
        fVar8 = ghidra_p2f((void *)(puStack_4)) + fVar8;
      } while (fVar8 <= fStack_3c);
      return;
    }
    break;
  case 5: ;
    puStack_14 = param_2;
    puStack_10 = param_2;
    puStack_24 = puVar3;
    puStack_20 = puVar3;
    puStack_1c = puVar5;
    puStack_18 = puVar5;
    puStack_c = (uint *)uVar4;
    puStack_8 = (uint *)uVar4;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    FUN_0095d540(this_00,&fStack_58,&fStack_48,&puStack_28,&puStack_18);
    return;
  case 6: ;
    puStack_1c = param_2;
    puStack_18 = param_2;
    puStack_24 = (uint *)uVar4;
    puStack_20 = (uint *)uVar4;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    FUN_0095d540(this_00,&fStack_58,&fStack_48,&puStack_28,&puStack_18);
    return;
  case 7: ;
  case 8: ;
    puStack_14 = (uint *)ghidra_f2p(((fStack_44 + fStack_54) * 0.5));
    puStack_c = (uint *)ghidra_f2p(((fStack_3c + fStack_4c) * 0.5));
    puStack_10 = (uint *)ghidra_f2p(((fStack_50 + fStack_40) * 0.5));
    puStack_8 = (uint *)ghidra_f2p(((ghidra_p2f((void *)(puStack_38)) + fStack_48) * 0.5));
    (**(code **)(*this_00 + 4))((void *)(this_00));
    puStack_38 = puVar5;
    puStack_34 = puVar5;
    puStack_30 = puVar3;
    puStack_2c = puVar3;
    puStack_28 = puVar3;
    puStack_20 = puVar5;
    if (*unaff_EBP == 8) {
      puStack_24 = puVar3;
      puStack_1c = puVar5;
      FUN_0095d540(this_00,&fStack_58,&puStack_18,&puStack_38,&puStack_38);
      FUN_0095d540(this_00,(float *)&puStack_18,&fStack_48,&puStack_28,&puStack_28);
      return;
    }
    puStack_24 = puVar3;
    puStack_1c = puVar5;
    FUN_0095d540(this_00,&fStack_58,&puStack_18,&puStack_28,&puStack_28);
    FUN_0095d540(this_00,(float *)&puStack_18,&fStack_48,&puStack_38,&puStack_38);
    break;
  case 9: ;
    puStack_1c = param_2;
    puStack_18 = param_2;
    puStack_24 = (uint *)uVar4;
    puStack_20 = (uint *)uVar4;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    FUN_0095d540(this_00,&fStack_58,&fStack_48,&puStack_28,&puStack_18);
    (**(code **)(*this_00 + 4))((void *)(this_00), piVar1[0x17]);
    EA_UTFWin_Draw2D_DrawRectangle(this_00,puStack_4,0x3f800000);
    return;
  case 10: ;
    puStack_14 = param_2;
    puStack_10 = param_2;
    puStack_24 = puVar3;
    puStack_20 = puVar3;
    puStack_1c = puVar5;
    puStack_18 = puVar5;
    puStack_c = (uint *)uVar4;
    puStack_8 = (uint *)uVar4;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    FUN_0095d540(this_00,&fStack_58,&fStack_48,&puStack_28,&puStack_18);
    (**(code **)(*this_00 + 4))((void *)(this_00), piVar1[0x17]);
    EA_UTFWin_Draw2D_DrawRectangle(this_00,&fStack_4c,0x3f800000);
    return;
  }
  return;
}
#undef uStack_68
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8
#undef puStack_4

// FUN_0096fe30 @ 0x0096fe30 (SporeApp(V2).c:875351) [ci_lift, unknown_ret]
undefined4 FUN_0096fe30_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_FUN_014424c4;
  param_1[1] = &PTR_LAB_014424ac;
  param_1[2] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0xff000000;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[4] = 0xffffffff;
  param_1[3] = 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0096ff00 @ 0x0096ff00 (SporeApp(V2).c:875384) [vcall_this]
void FUN_0096ff00(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f628,0);
  return;
}

// FUN_0096ff20 @ 0x0096ff20 (SporeApp(V2).c:875396)
int FUN_0096ff20(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x10d4d6c5) {
    iVar1 = FUN_00963490(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x60;
  }
  return 0;
}

// FUN_0096ff50 @ 0x0096ff50 (SporeApp(V2).c:875413)
int FUN_0096ff50(int param_1)
{
  return param_1 + -0xc;
}

// FUN_0096ffd0 @ 0x0096ffd0 (SporeApp(V2).c:875421)
undefined4 * FUN_0096ffd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014425c8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014425b0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01442574;
  *(undefined ***)((int)this + 0x60) = &PTR_purecall_013eb938;
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00970010 @ 0x00970010 (SporeApp(V2).c:875437) [frame]
void FUN_00970010(void *this, undefined4 param_1, void *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = *(float *)((int)this + 100) * param_3;
  local_8 = *(float *)((int)this + 0x68) * param_3;
  local_4 = 0;
  FUN_0095e890(param_2,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00970080 @ 0x00970080 (SporeApp(V2).c:875453) [vcall_this]
void FUN_00970080(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01442654;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_009700b0 @ 0x009700b0 (SporeApp(V2).c:875468)
undefined4 * FUN_009700b0(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  param_1[0x18] = &PTR_purecall_01442690;
  *param_1 = &PTR_thunk_FUN_0083f5d0_014425c8;
  param_1[1] = &PTR_LAB_014425b0;
  param_1[3] = &PTR_FUN_01442574;
  param_1[0x18] = &PTR_LAB_014426ac;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}

// FUN_00970170 @ 0x00970170 (SporeApp(V2).c:875484) [vcall_this]
void FUN_00970170(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f654,0);
  return;
}

// EA_UTFWinControls_IWinGrid_CellFormat_CellFormat @ 0x00970190 (SporeApp(V2).c:875496) [ci_lift, unknown_ret]
undefined4 EA_UTFWinControls_IWinGrid_CellFormat_CellFormat_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 9) = 0xff;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_UTFWinControls_IWinGrid_CellFormatExtra_CellFormatExtra @ 0x009701c0 (SporeApp(V2).c:875518)
void EA_UTFWinControls_IWinGrid_CellFormatExtra_CellFormatExtra(undefined4 *param_1)
{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 9) = 0xff;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xc] = 0xbf800000;
  param_1[0xd] = 0xbf800000;
  return;
}

// FUN_00970210 @ 0x00970210 (SporeApp(V2).c:875542) [ci_lift, unknown_ret]
undefined4 FUN_00970210_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 0x25) = 0;
  *(undefined1 *)((int)this + 0x26) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x24) = 0xff;
  *(undefined4 *)((int)this + 0x30) = 0xbf800000;
  *(undefined4 *)((int)this + 0x34) = 0xbf800000;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)this = *param_1;
    param_1 = param_1 + 1;
    this = (undefined4 *)((int)this + 4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009702b0 @ 0x009702b0 (SporeApp(V2).c:875573)
void FUN_009702b0(int param_1)
{
  if (*(int *)(param_1 + 0x354) == 0) {
    *(undefined4 *)(param_1 + 0x354) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x358) == 0) {
    *(undefined4 *)(param_1 + 0x358) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x364) == 0) {
    *(undefined4 *)(param_1 + 0x364) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x368) == 0) {
    *(undefined4 *)(param_1 + 0x368) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x36c) == 0) {
    *(undefined4 *)(param_1 + 0x36c) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x370) == 0) {
    *(undefined4 *)(param_1 + 0x370) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x35c) == 0) {
    *(undefined4 *)(param_1 + 0x35c) = 0xffc0c0c0;
  }
  if (*(int *)(param_1 + 0x360) == 0) {
    *(undefined4 *)(param_1 + 0x360) = 0xffffffff;
  }
  if (*(char *)(param_1 + 0x374) == -1) {
    *(undefined1 *)(param_1 + 0x374) = 1;
  }
  if (*(char *)(param_1 + 0x375) == '\0') {
    *(undefined1 *)(param_1 + 0x375) = 2;
  }
  if (*(char *)(param_1 + 0x376) == '\0') {
    *(undefined1 *)(param_1 + 0x376) = 6;
  }
  if (*(int *)(param_1 + 0x378) == 0) {
    *(undefined4 *)(param_1 + 0x378) = 0;
  }
  if (*(int *)(param_1 + 0x37c) == 0) {
    *(undefined4 *)(param_1 + 0x37c) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x458) == 0) {
    *(undefined4 *)(param_1 + 0x458) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x45c) == 0) {
    *(undefined4 *)(param_1 + 0x45c) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x468) == 0) {
    *(undefined4 *)(param_1 + 0x468) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x46c) == 0) {
    *(undefined4 *)(param_1 + 0x46c) = 0xffdcdcff;
  }
  if (*(int *)(param_1 + 0x470) == 0) {
    *(undefined4 *)(param_1 + 0x470) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x474) == 0) {
    *(undefined4 *)(param_1 + 0x474) = 0xffdcdcff;
  }
  if (*(int *)(param_1 + 0x460) == 0) {
    *(undefined4 *)(param_1 + 0x460) = 0xff808080;
  }
  if (*(int *)(param_1 + 0x464) == 0) {
    *(undefined4 *)(param_1 + 0x464) = 0xffdcdcdc;
  }
  if (*(char *)(param_1 + 0x478) == -1) {
    *(undefined1 *)(param_1 + 0x478) = 1;
  }
  if (*(char *)(param_1 + 0x479) == '\0') {
    *(undefined1 *)(param_1 + 0x479) = 2;
  }
  if (*(char *)(param_1 + 0x47a) == '\0') {
    *(undefined1 *)(param_1 + 0x47a) = 6;
  }
  if (*(int *)(param_1 + 0x47c) == 0) {
    *(undefined4 *)(param_1 + 0x47c) = 0;
  }
  if (*(int *)(param_1 + 0x480) == 0) {
    *(undefined4 *)(param_1 + 0x480) = 0xff000000;
  }
  *(undefined4 *)(param_1 + 0x274) = 0xff000000;
  *(undefined4 *)(param_1 + 0x278) = 0xff000000;
  *(undefined4 *)(param_1 + 0x27c) = 0xff000000;
  return;
}

// FUN_009706e0 @ 0x009706e0 (SporeApp(V2).c:875662) [ci_lift, regvars, vcall_this]
void FUN_009706e0_ghidra(void *this, undefined4 param_1)
{
  undefined4 unaff_retaddr;
  
  (**(code **)(*(int *)this + 0x2c))((void *)(this), 0x200,param_1);
  *(undefined4 *)((int)this + 0x68) = unaff_retaddr;
  return;
}

// EA_UTFWinControls_WinGrid_ScrollToCell @ 0x00970780 (SporeApp(V2).c:875674) [ci_lift, vcall_this]
void EA_UTFWinControls_WinGrid_ScrollToCell_ghidra(void *this, undefined4 param_1)
{
  (**(code **)(*(int *)this + 0x88))((void *)(this), param_1);
  (**(code **)(*(int *)this + 0x8c))((void *)(this), param_1);
  return;
}

// EA_UTFWinControls_WinGrid_IsCellWithinBounds @ 0x00970920 (SporeApp(V2).c:875684) [ci_lift, vcall_this]
undefined4 EA_UTFWinControls_WinGrid_IsCellWithinBounds_ghidra(void *this, undefined4 param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0xcc))((void *)(this), param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0xd0))((void *)(this), param_1);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_009709e0 @ 0x009709e0 (SporeApp(V2).c:875701) [ci_lift, regvars, vcall_this]
uint FUN_009709e0_ghidra(void *this, undefined4 param_1)
{
  uint uVar1;
  undefined4 unaff_retaddr;
  
  (**(code **)(*(int *)this + 0x2c))((void *)(this), 8,param_1);
  uVar1 = (**(code **)(*(int *)this + 0x2c))((void *)(this), 0x10,unaff_retaddr);
  return uVar1 & 0xffffff00;
}

// FUN_00970b30 @ 0x00970b30 (SporeApp(V2).c:875714)
undefined4 FUN_00970b30(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1e8);
}

// FUN_00970b90 @ 0x00970b90 (SporeApp(V2).c:875722) [ci_lift, vcall_this_var]
undefined4 FUN_00970b90_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  
  pcVar1 = *(code **)(*(int *)this + 0xd4);
  *(undefined4 *)((int)this + 0x9c) = 2;
  uVar2 = (*pcVar1)((void *)(this), param_1,param_2);
  if ((char)uVar2 != '\0') {
    pcVar1 = *(code **)(*(int *)this + 0x1c0);
    *(undefined4 *)((int)this + 0x9c) = 1;
    uVar3 = (*pcVar1)((void *)(this), param_1,param_2,param_1);
    *(undefined4 *)((int)this + 0x9c) = 2;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00970c50 @ 0x00970c50 (SporeApp(V2).c:875744) [vcall_this]
void FUN_00970c50(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x214) = (char)param_1;
  (**(code **)(*(int *)((int)this + 4) + 0x7c))((void *)((int)this + 4), 8,param_1);
  return;
}

// CRect::NormalizeRect @ 0x00970c70 (SporeApp(V2).c:875760)
void CRect__NormalizeRect(CRect *this)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (*(int *)(this + 8) < iVar1) {
    *(int *)this = *(int *)(this + 8);
    *(int *)(this + 8) = iVar1;
  }
  iVar1 = *(int *)(this + 4);
  if (*(int *)(this + 0xc) < iVar1) {
    *(int *)(this + 4) = *(int *)(this + 0xc);
    *(int *)(this + 0xc) = iVar1;
  }
  return;
}

// FUN_00970cf0 @ 0x00970cf0 (SporeApp(V2).c:875780) [vcall_this]
void FUN_00970cf0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01442960;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00970d20 @ 0x00970d20 (SporeApp(V2).c:875795) [vcall_this_var]
void FUN_00970d20(int param_1)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x7c);
  *(undefined1 *)(param_1 + 0x214) = 1;
  (*pcVar1)((void *)(param_1 + 4), 8,1);
  FUN_00830280((void *)(param_1 + 0xa64),*(undefined4 *)(param_1 + 0xa64));
  SetStrength((void *)(param_1 + 0xa64),*(undefined4 *)(param_1 + 0xa68));
  FUN_009614a0(param_1);
  return;
}

// FUN_00970e50 @ 0x00970e50 (SporeApp(V2).c:875811) [vcall_this]
undefined4 FUN_00970e50(void *this, float *param_1)
{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  
  (**(code **)(*(int *)this + 0x1c))((void *)(this), param_1);
  if ((*(byte *)((int)this + 4) & 8) != 0) {
    param_1[1] = *(float *)((int)this + 0x30) + param_1[1];
  }
  if ((*(byte *)((int)this + 4) & 0x10) != 0) {
    *param_1 = *(float *)((int)this + 0x34) + *param_1;
  }
  if (*(int **)((int)this + 0x1ec) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x1ec) + 0x10))((void *)(*(int *)((int)this + 0x1ec)));
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    param_1[2] = param_1[2] - (pfVar2[2] - *pfVar2);
  }
  if (*(int **)((int)this + 0x1f0) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x1f0) + 0x10))((void *)(*(int *)((int)this + 0x1f0)));
    iVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    param_1[3] = param_1[3] - (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4));
  }
  if ((1.1920929e-07 < param_1[2] - *param_1) && (1.1920929e-07 < param_1[3] - param_1[1])) {
    return 1;
  }
  return 0;
}

// FUN_00970f30 @ 0x00970f30 (SporeApp(V2).c:875843) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00970f30_ghidra(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x78))((void *)(param_1 + 0x20c), (int)-*(float *)(param_1 + 0x260));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00970f60 @ 0x00970f60 (SporeApp(V2).c:875852) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00970f60_ghidra(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x78))((void *)(param_1 + 0x20c), (int)*(float *)(param_1 + 0x260));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00970f80 @ 0x00970f80 (SporeApp(V2).c:875861) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00970f80_ghidra(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x7c))((void *)(param_1 + 0x20c), (int)-*(float *)(param_1 + 0x25c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00970fb0 @ 0x00970fb0 (SporeApp(V2).c:875870) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00970fb0_ghidra(int param_1)
{
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x7c))((void *)(param_1 + 0x20c), (int)*(float *)(param_1 + 0x25c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00970fd0 @ 0x00970fd0 (SporeApp(V2).c:875879) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00970fd0_ghidra(void *this, int *param_1, undefined4 param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00971109();
  extern uint LAB_00971231();
  int iVar1;
  bool bVar2;
  bool bVar3;
  float unaff_EBX;
  int iVar4;
  double dVar5;
  float unaff_retaddr;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  *param_3 = 0;
  *param_4 = 0;
  param_4[1] = 0;
  (**(code **)(*(int *)this + 0x1c))((void *)(this), &local_20);
  if ((((unaff_retaddr < unaff_EBX) || (ghidra_p2f((void *)(param_1)) < local_20)) || (fStack_1c < unaff_retaddr))
     || (fStack_18 < ghidra_p2f((void *)(param_1)))) {
    *param_3 = 0;
    return *param_3 != 0;
  }
  (**(code **)(*(int *)this + 0x20))((void *)(this), &fStack_14);
  if (((fStack_4 < fStack_18) || (unaff_retaddr < fStack_14)) ||
     ((fStack_10 < fStack_4 || (fStack_c < unaff_retaddr)))) {
    if (((*(uint *)((int)this + 4) & 8) == 0) || ((*(uint *)((int)this + 4) & 0x10) == 0)) {
LAB_00971109: ;
      iVar4 = *param_3;
      if (((iVar4 != 5) && (iVar4 != 3)) && (iVar4 != 2)) goto LAB_00971231;
    }
    else {
      if ((unaff_retaddr < *(float *)((int)this + 0x14)) ||
         (*(float *)((int)this + 0x30) <= unaff_retaddr)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if ((fStack_4 < *(float *)((int)this + 0x10)) || (*(float *)((int)this + 0x34) <= fStack_4)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar2) {
        if (bVar3) {
          *param_3 = 4;
          return *param_3 != 0;
        }
        *param_3 = 3;
      }
      else {
        if (!bVar3) goto LAB_00971109;
        *param_3 = 2;
      }
    }
  }
  else {
    *param_3 = 5;
  }
  dVar5 = ceil((double)*(float *)((int)this + 0x50));
  *param_4 = (int)dVar5 + *(int *)((int)this + 0x48);
  dVar5 = ceil((double)*(float *)((int)this + 0x54));
  param_4[1] = (int)dVar5 + *(int *)((int)this + 0x4c);
  iVar4 = *(int *)((int)this + 0x48);
  dVar5 = ceil((double)*(float *)((int)this + 0x50));
  iVar1 = *(int *)((int)this + 0x48);
  for (; iVar4 < (int)dVar5 + iVar1; iVar4 = iVar4 + 1) {
    (**(code **)(*(int *)this + 0x18c))((void *)(this), iVar4,0,&fStack_18);
    if (fStack_4 < fStack_10) {
      *param_4 = iVar4;
      break;
    }
  }
  iVar4 = *(int *)((int)this + 0x4c);
  dVar5 = ceil((double)*(float *)((int)this + 0x54));
  fStack_4 = (float)dVar5;
  iVar1 = *(int *)((int)this + 0x4c);
  for (; iVar4 < (int)dVar5 + iVar1; iVar4 = iVar4 + 1) {
    (**(code **)(*(int *)this + 0x18c))((void *)(this), 0,iVar4,&fStack_18);
    if (unaff_retaddr < fStack_c) {
      param_4[1] = iVar4;
      break;
    }
  }
  if (*param_1 == 3) {
    param_4[1] = 0;
    return *param_1 != 0;
  }
  param_3 = param_1;
  if (*param_1 == 2) {
    *param_4 = 0;
  }
LAB_00971231: ;
  return *param_3 != 0;
}
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_4

// FUN_00971250 @ 0x00971250 (SporeApp(V2).c:875983) [ci_lift, frame, regvars, vcall_this]
void FUN_00971250_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  void *this_00;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar9;
  undefined4 *puVar10;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  if (*(undefined4 **)(param_3 + 0x1c) != (undefined4 *)0x0) {
    uVar9 = **(undefined4 **)(param_3 + 0x1c);
    puVar10 = (undefined4 *)0x0;
    this_00 = (void *)FUN_00885bd0('\x01');
    puVar10 = FUN_00894670(this_00,uVar9,puVar10);
    if (puVar10 != (undefined4 *)0x0) {
      local_14[0] = puVar10[0x94];
      if (*(char *)(*(int *)(param_3 + 0x1c) + 0x24) == '\0') {
        puVar10[0x94] = 0;
      }
      uVar9 = puVar10[0x8a];
      uVar1 = puVar10[0x89];
      iVar2 = *(int *)(param_3 + 0x1c);
      if (*(char *)(param_3 + 0x24) == '\0') {
        if (*(char *)(param_3 + 0x25) == '\0') {
          if (*(char *)(param_3 + 0x26) == '\0') {
            uVar8 = *(undefined4 *)(iVar2 + 0xc);
            uVar4 = *(undefined4 *)(iVar2 + 0x10);
          }
          else {
            uVar8 = *(undefined4 *)(iVar2 + 4);
            uVar4 = *(undefined4 *)(iVar2 + 8);
          }
        }
        else {
          uVar8 = *(undefined4 *)(iVar2 + 0x14);
          uVar4 = *(undefined4 *)(iVar2 + 0x18);
        }
      }
      else {
        uVar8 = *(undefined4 *)(iVar2 + 0x1c);
        uVar4 = *(undefined4 *)(iVar2 + 0x20);
      }
      puVar10[0x8a] = uVar4;
      local_18 = puVar10[0x92];
      puVar10[0x89] = uVar8;
      cVar3 = *(char *)(*(int *)(param_3 + 0x1c) + 0x25);
      local_1c = puVar10[0x91];
      if (cVar3 == '\x02') {
        puVar10[0x91] = 0;
      }
      else if (cVar3 == '\x03') {
        puVar10[0x91] = 1;
      }
      else if (cVar3 == '\x04') {
        puVar10[0x91] = 2;
      }
      cVar3 = *(char *)(*(int *)(param_3 + 0x1c) + 0x26);
      if (cVar3 == '\x05') {
        puVar10[0x92] = 0;
      }
      else if (cVar3 == '\x06') {
        puVar10[0x92] = 1;
      }
      else if (cVar3 == '\a') {
        puVar10[0x92] = 2;
      }
      if (*(void **)(param_3 + 0x18) != (void *)0x0) {
        piVar5 = (int *)FUN_0095bc10(*(void **)(param_3 + 0x18),0);
        (**(code **)(*piVar5 + 4))((void *)(piVar5), uVar8);
        (**(code **)(*piVar5 + 0xc))((void *)(piVar5), local_14);
        (**(code **)(*piVar5 + 0x14))((void *)(piVar5), *(undefined4 *)(param_3 + 0x10));
        FUN_0089cbc0((int)this + 0x9b4);
        uVar6 = EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x484),*piStack_8,piStack_8[1] - *piStack_8 >> 1,
                             *pfStack_4,pfStack_4[1],pfStack_4[2],pfStack_4[3],puVar10,
                             (void *)((int)this + 0x9b4),0x14);
        piVar7 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
        cVar3 = (**(code **)(*piVar7 + 0x8c))((void *)(piVar7));
        pfStack_4 = (float *)CONCAT31(GHIDRA_PART(uint3, pfStack_4, 1),cVar3);
        FUN_0096e740((void *)((int)this + 0xa64),piVar5,*(void **)((int)this + 0x9e0),
                     *(undefined4 **)((int)this + 0xa08),uVar6,unaff_retaddr,*(short *)*piStack_8,
                     cVar3);
        (**(code **)(*piVar5 + 0x10))((void *)(piVar5), unaff_ESI,&local_1c);
      }
      puVar10[0x89] = uVar1;
      puVar10[0x8a] = uVar9;
      puVar10[0x91] = local_1c;
      puVar10[0x92] = local_18;
      puVar10[0x94] = local_14[0];
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef piStack_8
#undef pfStack_4

// FUN_00971490 @ 0x00971490 (SporeApp(V2).c:876091) [code_label, vcall_this]
void FUN_00971490(void *this, int param_1)
{
  extern uint LAB_009715cc();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar5 = *(float **)(param_1 + 0xc);
  local_10 = *pfVar5;
  local_c = pfVar5[1];
  local_8 = pfVar5[2];
  local_4 = pfVar5[3];
  if (((*(uint *)((int)this + 0x210) & 0x20) != 0) && (*(int *)((int)this + 0x278) != 0)) {
    local_10 = *(float *)((int)this + 0x280) + local_10;
  }
  if (((*(uint *)((int)this + 0x210) & 0x40) != 0) && (*(int *)((int)this + 0x27c) != 0)) {
    local_c = *(float *)((int)this + 0x284) + local_c;
  }
  pfVar5 = *(float **)(param_1 + 0x10);
  if (pfVar5 != (float *)0x0) {
    fVar1 = *pfVar5;
    if ((((local_8 <= fVar1) || (fVar2 = pfVar5[2], fVar2 <= local_10)) ||
        (fVar3 = pfVar5[1], local_4 <= fVar3)) || (fVar4 = pfVar5[3], fVar4 <= local_c)) {
      local_4 = 0.0;
      local_c = 0.0;
      local_8 = 0.0;
      local_10 = 0.0;
    }
    else {
      if (local_10 <= fVar1) {
        local_10 = fVar1;
      }
      if (local_c <= fVar3) {
        local_c = fVar3;
      }
      if (fVar2 <= local_8) {
        local_8 = fVar2;
      }
      if (fVar4 <= local_4) {
        local_4 = fVar4;
      }
    }
  }
  if (*(void **)(param_1 + 0x18) == (void *)0x0) {
    return;
  }
  piVar6 = (int *)FUN_0095bc10(*(void **)(param_1 + 0x18),0);
  if (*(char *)(param_1 + 0x24) == '\0') {
    if (*(char *)(param_1 + 0x25) != '\0') {
      iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18);
      goto LAB_0097159b;
    }
    iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
    if (iVar7 == 0) goto LAB_009715cc;
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 0x20);
LAB_0097159b: ;
    if ((iVar7 == 0) || ((*(uint *)((int)this + 0x210) & 0x80000) != 0)) goto LAB_009715cc;
  }
  (**(code **)(*piVar6 + 4))((void *)(piVar6), iVar7);
LAB_009715cc: ;
  (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_10,local_c,local_8,local_4);
  return;
}

// FUN_00971600 @ 0x00971600 (SporeApp(V2).c:876167) [ci_lift, code_label, frame, vcall_this]
void FUN_00971600_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00971782();
  char cVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = *(float **)(param_1 + 0xc);
  local_20 = *pfVar2;
  local_1c = pfVar2[1];
  local_18 = pfVar2[2];
  local_14 = pfVar2[3];
  if (((*(uint *)((int)this + 0x210) & 0x20) != 0) && (*(int *)((int)this + 0x278) != 0)) {
    local_20 = *(float *)((int)this + 0x280) + local_20;
  }
  if (((*(uint *)((int)this + 0x210) & 0x40) != 0) && (*(int *)((int)this + 0x27c) != 0)) {
    local_1c = *(float *)((int)this + 0x284) + local_1c;
  }
  pfVar2 = *(float **)(param_1 + 0x10);
  local_10 = local_20;
  local_c = local_1c;
  local_8 = local_18;
  local_4 = local_14;
  if (pfVar2 != (float *)0x0) {
    fVar5 = *pfVar2;
    if ((((local_18 <= fVar5) || (fVar6 = pfVar2[2], fVar6 <= local_20)) ||
        (fVar7 = pfVar2[1], local_14 <= fVar7)) || (fVar8 = pfVar2[3], fVar8 <= local_1c)) {
      local_4 = 0.0;
      local_c = 0.0;
      local_8 = 0.0;
      local_10 = 0.0;
    }
    else {
      local_10 = local_20;
      if (local_20 <= fVar5) {
        local_10 = fVar5;
      }
      local_c = local_1c;
      if (local_1c <= fVar7) {
        local_c = fVar7;
      }
      local_8 = local_18;
      if (fVar6 <= local_18) {
        local_8 = fVar6;
      }
      local_4 = local_14;
      if (fVar8 <= local_14) {
        local_4 = fVar8;
      }
    }
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    piVar3 = (int *)FUN_0095bc10(*(void **)(param_1 + 0x18),0);
    if ((*(uint *)((int)this + 0x210) & 0x20000) == 0) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        if (*(char *)(param_1 + 0x25) != '\0') {
          iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18);
          goto joined_r0x0097176c;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
        if (iVar4 != 0) goto LAB_00971782;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0x20);
    joined_r0x0097176c: ;
        if ((iVar4 != 0) && ((*(uint *)((int)this + 0x210) & 0x80000) == 0)) {
    LAB_00971782: ;
          (**(code **)(*piVar3 + 4))((void *)(piVar3), iVar4);
        }
      }
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3), local_10,local_c,local_8,local_4);
    }
  }
  piVar3 = *(int **)(param_1 + 0x20);
  fVar5 = local_18 - *(float *)((int)this + 0x234);
  fVar7 = local_14 - *(float *)((int)this + 0x238);
  fVar6 = *(float *)((int)this + 0x22c) + local_20;
  fVar8 = *(float *)((int)this + 0x230) + local_1c;
  if (piVar3 != (int *)0x0) {
    if (*piVar3 == 2) {
      if (piVar3[3] != 0) {
        local_20 = fVar6;
        local_1c = fVar8;
        local_18 = fVar5;
        local_14 = fVar7;
        FUN_00971250(this,piVar3[3],&local_20,param_1);
      }
    }
    else if ((*piVar3 == 4) && (iVar4 = piVar3[3], iVar4 != 0)) {
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 1.0;
      local_14 = 1.0;
      local_10 = fVar6;
      local_c = fVar8;
      local_8 = fVar5;
      local_4 = fVar7;
      if ((*(uint *)((int)this + 0x210) & 0x200000) == 0) {
        cVar1 = *(char *)(*(int *)(param_1 + 0x1c) + 0x25);
        if (cVar1 == '\x03') {
          local_10 = ((fVar5 - fVar6) * 0.5 - (float)(*(int *)(iVar4 + 0x1c) / 2)) + fVar6;
          local_8 = (float)*(int *)(iVar4 + 0x1c) + local_10;
        }
        else {
          local_8 = (float)*(int *)(iVar4 + 0x1c) + fVar6;
          if (cVar1 == '\x04') {
            local_10 = fVar5 - (float)*(int *)(iVar4 + 0x1c);
            local_8 = fVar5;
          }
        }
        cVar1 = *(char *)(*(int *)(param_1 + 0x1c) + 0x26);
        if (cVar1 == '\x06') {
          local_c = ((fVar7 - fVar8) * 0.5 - (float)(*(int *)(iVar4 + 0x20) / 2)) + fVar8;
          local_4 = (float)*(int *)(iVar4 + 0x20) + local_c;
        }
        else {
          local_4 = (float)*(int *)(iVar4 + 0x20) + fVar8;
          if (cVar1 == '\a') {
            local_c = fVar7 - (float)*(int *)(iVar4 + 0x20);
            local_4 = fVar7;
          }
        }
      }
      if (*(void **)(param_1 + 0x18) != (void *)0x0) {
        piVar3 = (int *)FUN_0095bc10(*(void **)(param_1 + 0x18),0);
        (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_10,iVar4,&local_20);
        return;
      }
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009719a0 @ 0x009719a0 (SporeApp(V2).c:876314) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
void FUN_009719a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  code *pcVar1;
  float unaff_ESI;
  float unaff_EDI;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  FUN_009609b0((int)param_1);
  (**(code **)(param_1[0x82] + 0x1c))((void *)(param_1 + 0x82), &local_20);
  (**(code **)(param_1[0x82] + 0x20))((void *)(param_1 + 0x82), &fStack_14);
  param_1[0x90] = (int)(local_20 - unaff_EDI);
  param_1[0x91] = (int)(fStack_1c - unaff_ESI);
  param_1[0x92] = (int)(fStack_10 - fStack_18);
  param_1[0x93] = (int)(fStack_c - fStack_14);
  pcVar1 = *(code **)(*param_1 + 0x7c);
  *(undefined1 *)(param_1 + 0x84) = 1;
  (*pcVar1)((void *)(param_1), 8,1);
  return;
}
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_00971a70 @ 0x00971a70 (SporeApp(V2).c:876342) [ci_lift, regvars, vcall_this]
undefined4 FUN_00971a70_ghidra(int *param_1)
{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  uVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), 0x800);
  if ((char)unaff_retaddr != (char)uVar2) {
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), 0x800,unaff_retaddr);
    pcVar1 = *(code **)(param_1[-0x82] + 0x7c);
    *(undefined1 *)(param_1 + 2) = 1;
    uVar2 = (*pcVar1)(8,1);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00971b60 @ 0x00971b60 (SporeApp(V2).c:876361) [frame, vcall_this, vcall_this_var]
void FUN_00971b60(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != *(int *)((int)this + 0x48)) {
    iVar2 = *(int *)((int)this + 0x58);
    if (((0 < iVar2) && (iVar2 != -1)) || ((*(uint *)((int)this + 4) & 0x8000) == 0)) {
      if ((*(uint *)((int)this + 4) & 0x8000) == 0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
        iVar2 = local_8 + 1;
      }
      if (iVar2 <= param_1) {
        param_1 = iVar2 + -1;
      }
    }
    pcVar1 = *(code **)(*(int *)((int)this + -0x208) + 0x90);
    *(int *)((int)this + 0x48) = param_1;
    (*pcVar1)((void *)((int)this + -0x208));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00971be0 @ 0x00971be0 (SporeApp(V2).c:876395) [frame, vcall_this]
void FUN_00971be0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 != *(uint *)((int)this + 0x4c)) {
    iVar1 = *(int *)((int)this + 0x5c);
    if (((0 < iVar1) && (iVar1 != -1)) || ((*(uint *)((int)this + 4) & 0x10000) == 0)) {
      if ((*(uint *)((int)this + 4) & 0x10000) == 0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
        iVar1 = local_4 + 1;
      }
      if (iVar1 <= (int)param_1) {
        param_1 = iVar1 - 1;
      }
    }
    *(uint *)((int)this + 0x4c) = ((int)param_1 < 1) - 1 & param_1;
    (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00971d30 @ 0x00971d30 (SporeApp(V2).c:876427) [regvars, vcall_this]
undefined4 FUN_00971d30(void *this, int param_1, int *param_2)
{
  uint in_EAX;
  undefined4 uVar1;
  uint3 uVar2;
  
  if ((*(byte *)((int)this + 4) & 8) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (param_1 == -1) {
    *param_2 = *(int *)((int)this + 0x10);
    param_2[1] = *(int *)((int)this + 0x14);
    param_2[2] = (int)((*(float *)((int)this + -0x17c) - *(float *)((int)this + -0x184)) -
                      *(float *)((int)this + 0x18));
    param_2[3] = (int)(*(float *)((int)this + 0x30) + *(float *)((int)this + 0x14));
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  uVar1 = (**(code **)(*(int *)this + 0x18c))((void *)(this), param_1,0,param_2);
  uVar2 = (uint3)((uint)uVar1 >> 8);
  if ((char)uVar1 != '\0') {
    param_2[1] = *(int *)((int)this + 0x14);
    param_2[3] = (int)(*(float *)((int)this + 0x30) + *(float *)((int)this + 0x14));
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00971dd0 @ 0x00971dd0 (SporeApp(V2).c:876457) [regvars, vcall_this]
undefined4 FUN_00971dd0(void *this, int param_1, float *param_2)
{
  float fVar1;
  uint in_EAX;
  undefined4 uVar2;
  uint3 uVar3;
  
  if ((*(byte *)((int)this + 4) & 0x10) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (param_1 == -1) {
    *param_2 = *(float *)((int)this + 0x10);
    param_2[1] = *(float *)((int)this + 0x14);
    param_2[2] = *(float *)((int)this + 0x30) + *(float *)((int)this + 0x10);
    param_2[3] = (*(float *)((int)this + -0x178) - *(float *)((int)this + -0x180)) -
                 *(float *)((int)this + 0x1c);
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  uVar2 = (**(code **)(*(int *)this + 0x18c))((void *)(this), 0,param_1,param_2);
  uVar3 = (uint3)((uint)uVar2 >> 8);
  if ((char)uVar2 != '\0') {
    fVar1 = *(float *)((int)this + 0x10);
    *param_2 = fVar1;
    param_2[2] = *(float *)((int)this + 0x34) + fVar1;
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

// FUN_00971eb0 @ 0x00971eb0 (SporeApp(V2).c:876489) [vcall_this]
undefined4 FUN_00971eb0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 0x248);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)((int)this + 8) = 1;
  uVar1 = (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208), 8,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00971ef0 @ 0x00971ef0 (SporeApp(V2).c:876509) [ci_lift, frame, regvars, vcall_this]
uint FUN_00971ef0_ghidra(void *this, int param_1, undefined4 param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  uint uVar3;
  int unaff_retaddr;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  if ((param_3 < 1) || (param_4 < 1)) {
LAB_00971fca: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
  if (unaff_retaddr < unaff_EBX) {
    unaff_retaddr = unaff_EBX;
  }
  uVar3 = param_3;
  if ((int)(uStack_c + 1) < unaff_retaddr + param_3) {
    uStack_c = (uStack_c - unaff_retaddr) + 1;
    uVar3 = uStack_c;
  }
  if (0 < (int)uVar3) {
    if (param_1 < local_10) {
      param_1 = local_10;
    }
    if ((int)(uStack_8 + 1) < param_1 + param_3) {
      uStack_8 = (uStack_8 - param_1) + 1;
      param_3 = uStack_8;
    }
    uStack_c = uStack_8;
    if (0 < param_3) {
      iVar1 = unaff_retaddr + uVar3;
      if (unaff_retaddr < iVar1) {
        iVar2 = param_1;
        do {
          for (; iVar2 < param_1 + param_3; iVar2 = iVar2 + 1) {
            (**(code **)(*(int *)this + 0x164))((void *)(this), unaff_retaddr,iVar2);
          }
          unaff_retaddr = unaff_retaddr + 1;
          iVar2 = param_1;
        } while (unaff_retaddr < iVar1);
      }
      in_EAX = (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
      goto LAB_00971fca;
    }
  }
  return uStack_c & 0xffffff00;
}
#undef local_10
#undef uStack_c
#undef uStack_8

// FUN_00971fe0 @ 0x00971fe0 (SporeApp(V2).c:876565) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00971fe0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int unaff_ESI;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar1 = (**(code **)(*param_1 + 0xc4))((void *)(param_1), &local_10);
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 0x168))
              ((void *)(param_1), unaff_ESI,local_10,(local_c - unaff_ESI) + 1,(local_8 - local_10) + 1);
    (**(code **)(*param_1 + 0xb4))((void *)(param_1));
    uVar1 = (**(code **)(param_1[-0x82] + 0x90))();
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009720a0 @ 0x009720a0 (SporeApp(V2).c:876591) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_009720a0_ghidra(void *this, int param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff94;
  float *pfVar1;
  int unaff_retaddr;
  undefined4 uVar2;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define uStack_f GHIDRA_FVAR(undefined1, 0xf)
#define uStack_e GHIDRA_FVAR(undefined1, 0xe)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_3 != (int *)0x0) {
    (**(code **)(*(int *)((int)this + 0x20c) + 200))((void *)((int)this + 0x20c), &local_40);
    if ((((unaff_retaddr < iStack_44) || (param_1 < local_40)) || (iStack_3c <= unaff_retaddr)) ||
       (iStack_38 <= param_1)) {
      uVar2 = 0;
    }
    else {
      uStack_34 = 0;
      uStack_10 = 0xff;
      uStack_f = 0;
      uStack_e = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_18 = 0;
      fStack_14 = 0.0;
      uStack_20 = 0;
      uStack_1c = 0;
      (**(code **)(*(int *)((int)this + 0x20c) + 0x134))((void *)((int)this + 0x20c), unaff_retaddr,param_1,&uStack_34);
      (**(code **)(*(int *)((int)this + 0x20c) + 0x18c))((void *)((int)this + 0x20c), uStack_c,uStack_8,&stack0xffffff90);
      pfVar1 = (float *)(**(code **)(*param_3 + 0x38))((void *)(param_3));
      fStack_14 = pfVar1[2] - *pfVar1;
      (**(code **)(*param_3 + 0x38))((void *)(param_3));
      if ((((char)uStack_c == '\0') && ((char)uStack_8 == '\0')) &&
         ((GHIDRA_PART(uchar, uStack_28, 2) != '\x06' && (GHIDRA_PART(uchar, uStack_28, 2) == '\a')))) {
        (**(code **)(*param_3 + 0x60))((void *)(param_3), &stack0xffffff94);
        uVar2 = 1;
      }
      else {
        (**(code **)(*param_3 + 0x60))((void *)(param_3), &stack0xffffff94);
        uVar2 = 1;
      }
    }
    (**(code **)(*param_3 + 0x7c))((void *)(param_3), 1,uVar2);
  }
  return;
}
#undef iStack_44
#undef local_40
#undef iStack_3c
#undef iStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef uStack_10
#undef uStack_f
#undef uStack_e
#undef uStack_c
#undef uStack_8

// FUN_00972330 @ 0x00972330 (SporeApp(V2).c:876659) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00972330_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float fVar7;
  double dVar8;
  uint unaff_retaddr;
  float fVar9;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  cVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*param_1 + 0xc4))((void *)(param_1), &fStack_10), cVar2 != '\0')) {
    fVar7 = fStack_14;
    if (unaff_retaddr < ((int)fStack_c - (int)fStack_14) + 1U) {
      (**(code **)(*param_1 + 0xfc))((void *)(param_1), fStack_14,unaff_retaddr);
    }
    else {
      (**(code **)(*param_1 + 0xfc))((void *)(param_1), fStack_14,((int)fStack_c - (int)fStack_14) + 1);
    }
    fVar9 = fStack_18;
    if (uStack_4 < ((int)fStack_10 - (int)fStack_18) + 1U) {
      fVar6 = (float10)(**(code **)(*param_1 + 0x100))((void *)(param_1), fStack_18,uStack_4);
    }
    else {
      fVar6 = (float10)(**(code **)(*param_1 + 0x100))
                                 ((void *)(param_1), fStack_18,((int)fStack_10 - (int)fStack_18) + 1);
    }
    fVar6 = fVar6 + (float10)(float)param_1[7] + (float10)(float)param_1[5];
    fStack_c = (float)fVar6;
    (**(code **)(param_1[-0x82] + 0x68))(unaff_EDI,(float)fVar6);
    (**(code **)(*param_1 + 0x14))((void *)(param_1));
    if ((int *)param_1[0x7c] != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1[0x7c] + 0x10))();
      iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fStack_14 = (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) + fStack_14;
    }
    if ((int *)param_1[0x7b] != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1[0x7b] + 0x10))();
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fVar7 = (pfVar5[2] - *pfVar5) + fVar7;
    }
    if (fVar7 < fStack_10) {
      dVar8 = ceil((double)(float)param_1[0x14]);
      fStack_18 = (float)CONCAT22(GHIDRA_PART(ushort, fStack_18, 2),in_FPUControlWord);
      iVar1 = *param_1;
      iVar4 = param_1[0x12] + -1 + (int)(longlong)ROUND(dVar8);
      fVar6 = (float10)(**(code **)(iVar1 + 0xfc))(iVar4,1);
      (**(code **)(iVar1 + 0xe8))(iVar4,1,(float)(((float10)fStack_18 - (float10)fVar9) + fVar6));
      fVar7 = fStack_10;
    }
    if (fStack_14 < fStack_c) {
      dVar8 = ceil((double)(float)param_1[0x15]);
      fStack_10 = (float)CONCAT22(GHIDRA_PART(ushort, fStack_10, 2),in_FPUControlWord);
      iVar1 = *param_1;
      iVar4 = param_1[0x13] + -1 + (int)(longlong)ROUND(dVar8);
      fVar6 = (float10)(**(code **)(iVar1 + 0x100))(iVar4,1);
      (**(code **)(iVar1 + 0xf0))
                (iVar4,1,(float)(((float10)fStack_14 - (float10)fStack_1c) + fVar6));
      fStack_14 = fStack_c;
    }
    (**(code **)(param_1[-0x82] + 0x68))(fVar7,fStack_14);
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_4

// FUN_00972600 @ 0x00972600 (SporeApp(V2).c:876738) [ci_lift, code_label, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_00972600_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_009726ad();
  int iVar1;
  int *piVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 in_EAX;
  undefined4 uVar5;
  
  bVar4 = false;
  if ((param_1 != '\0') && (*(int **)((int)this + 0x3f8) != (int *)0x0)) {
    iVar1 = *(int *)((int)this + 4);
    bVar4 = true;
    uVar5 = (**(code **)(**(int **)((int)this + 0x3f8) + 0x10))((void *)(*(int *)((int)this + 0x3f8)));
    in_EAX = (**(code **)(iVar1 + 0xe0))(uVar5);
    piVar2 = *(int **)((int)this + 0x3f8);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x3f8) = 0;
      in_EAX = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((param_2 == '\0') || (*(int **)((int)this + 0x3fc) == (int *)0x0)) {
    if (!bVar4) goto LAB_009726ad;
  }
  else {
    iVar1 = *(int *)((int)this + 4);
    uVar5 = (**(code **)(**(int **)((int)this + 0x3fc) + 0x10))((void *)(*(int *)((int)this + 0x3fc)));
    (**(code **)(iVar1 + 0xe0))(uVar5);
    piVar2 = *(int **)((int)this + 0x3fc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x3fc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x7c);
  *(undefined1 *)((int)this + 0x214) = 1;
  in_EAX = (*pcVar3)((void *)((int)this + 4), 8,1);
LAB_009726ad: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_009726c0 @ 0x009726c0 (SporeApp(V2).c:876782) [frame, regvars, vcall_this]
undefined4 FUN_009726c0(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = -1;
  local_10[1] = 0xffffffff;
  local_10[2] = -1;
  local_10[3] = -1;
  if ((*(int **)(param_1 + 0x3f8) != (int *)0x0) && (0.0 < *(float *)(param_1 + 0x260))) {
    iVar3 = *(int *)(param_1 + 0x268);
    if (((iVar3 == -1) || (iVar3 == 0)) && ((*(uint *)(param_1 + 0x210) & 0x10000) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x2c))((void *)(*(int *)(param_1 + 0x3f8)), 0,0);
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x34))((void *)(*(int *)(param_1 + 0x3f8)), (int)*(float *)(param_1 + 0x260),0);
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x3c))((void *)(*(int *)(param_1 + 0x3f8)), (int)*(float *)(param_1 + 0x260),0);
      in_EAX = (**(code **)(**(int **)(param_1 + 0x3f8) + 0x24))((void *)(*(int *)(param_1 + 0x3f8)), *(undefined4 *)(param_1 + 600),0);
    }
    else {
      if ((*(uint *)(param_1 + 0x210) & 0x10000) == 0) {
        (**(code **)(*(int *)(param_1 + 0x20c) + 0xc4))((void *)(param_1 + 0x20c), local_10);
        iVar3 = local_10[3] + 1;
      }
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x2c))((void *)(*(int *)(param_1 + 0x3f8)), 0,0);
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x34))((void *)(*(int *)(param_1 + 0x3f8)), iVar3,0);
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x3c))((void *)(*(int *)(param_1 + 0x3f8)), (int)*(float *)(param_1 + 0x260),0);
      in_EAX = (**(code **)(**(int **)(param_1 + 0x3f8) + 0x24))((void *)(*(int *)(param_1 + 0x3f8)), *(undefined4 *)(param_1 + 600),0);
    }
  }
  if (*(int **)(param_1 + 0x3fc) != (int *)0x0) {
    fVar1 = *(float *)(param_1 + 0x25c);
    in_EAX = (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                            (fVar1 == 0.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 0.0) << 8;
    if (fVar1 != 0.0) {
      iVar3 = *(int *)(param_1 + 0x264);
      if (((iVar3 != -1) && (iVar3 != 0)) || ((*(uint *)(param_1 + 0x210) & 0x8000) == 0)) {
        if ((*(uint *)(param_1 + 0x210) & 0x8000) == 0) {
          if (local_10[0] == -1) {
            (**(code **)(*(int *)(param_1 + 0x20c) + 0xc4))((void *)(param_1 + 0x20c), local_10);
          }
          iVar3 = local_10[2] + 1;
        }
        (**(code **)(**(int **)(param_1 + 0x3fc) + 0x2c))((void *)(*(int *)(param_1 + 0x3fc)), 0,0);
        (**(code **)(**(int **)(param_1 + 0x3fc) + 0x34))((void *)(*(int *)(param_1 + 0x3fc)), iVar3,0);
        (**(code **)(**(int **)(param_1 + 0x3fc) + 0x3c))((void *)(*(int *)(param_1 + 0x3fc)), (int)*(float *)(param_1 + 0x25c),0);
        uVar2 = (**(code **)(**(int **)(param_1 + 0x3fc) + 0x24))
                          ((void *)(*(int *)(param_1 + 0x3fc)), *(undefined4 *)(param_1 + 0x254),0);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      (**(code **)(**(int **)(param_1 + 0x3fc) + 0x2c))((void *)(*(int *)(param_1 + 0x3fc)), 0,0);
      (**(code **)(**(int **)(param_1 + 0x3fc) + 0x34))((void *)(*(int *)(param_1 + 0x3fc)), (int)*(float *)(param_1 + 0x25c),0);
      (**(code **)(**(int **)(param_1 + 0x3fc) + 0x3c))((void *)(*(int *)(param_1 + 0x3fc)), (int)*(float *)(param_1 + 0x25c),0);
      in_EAX = (**(code **)(**(int **)(param_1 + 0x3fc) + 0x24))((void *)(*(int *)(param_1 + 0x3fc)), *(undefined4 *)(param_1 + 0x254),0)
      ;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_10

// FUN_00972910 @ 0x00972910 (SporeApp(V2).c:876848) [frame, regvars, vcall_this]
undefined4 FUN_00972910(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
#define afStack_40 GHIDRA_FARR(float, [7], 0x40)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  if (*(int **)(param_1 + 0x3f8) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0x10))((void *)(*(int *)(param_1 + 0x3f8)));
    afStack_40[1] = 0.0;
    afStack_40[2] = 0.0;
    afStack_40[3] = 16.0;
    afStack_40[4] = 0.0;
    (**(code **)(*piVar1 + 0x60))((void *)(piVar1), afStack_40 + 1);
    if ((*(int **)(param_1 + 0x3f8) != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0xc))((void *)(*(int *)(param_1 + 0x3f8)), 0xeeee8218),
       piVar1 != (int *)0x0)) {
      pfStack_8 = afStack_40;
      uStack_18 = 0x16;
      uStack_14 = 0;
      iVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      if (iVar2 != 0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
        (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar1,piVar1,auStack_20,0);
      }
    }
    afStack_40[0] = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    fVar5 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0x10))((void *)(*(int *)(param_1 + 0x3f8)));
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    afStack_40[4] =
         (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - (pfVar4[2] - *pfVar4);
    afStack_40[5] = 0.0;
    fStack_24 = afStack_40[0];
    if (((*(uint *)(param_1 + 0x210) & 8) != 0) &&
       (afStack_40[5] = *(float *)(param_1 + 0x23c) + *(float *)(param_1 + 0x220),
       (*(uint *)(param_1 + 0x210) & 0x200) != 0)) {
      afStack_40[5] = afStack_40[5] + 1.0;
    }
    afStack_40[6] = fVar5;
    if (*(int **)(param_1 + 0x3fc) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0x10))((void *)(*(int *)(param_1 + 0x3fc)));
      iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
      fStack_24 = fStack_24 - (*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
    }
    if ((*(uint *)(param_1 + 0x210) & 0x200) != 0) {
      afStack_40[4] = afStack_40[4] - 1.0;
      afStack_40[5] = afStack_40[5] + 1.0;
      afStack_40[6] = afStack_40[6] - 1.0;
      fStack_24 = fStack_24 - 1.0;
    }
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0x10))((void *)(*(int *)(param_1 + 0x3f8)));
    in_EAX = (**(code **)(*piVar1 + 0x60))((void *)(piVar1), afStack_40 + 4);
  }
  if (*(int **)(param_1 + 0x3fc) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0x10))((void *)(*(int *)(param_1 + 0x3fc)));
    afStack_40[1] = 0.0;
    afStack_40[2] = 0.0;
    afStack_40[3] = 0.0;
    afStack_40[4] = 16.0;
    (**(code **)(*piVar1 + 0x60))((void *)(piVar1), afStack_40 + 1);
    if ((*(int **)(param_1 + 0x3fc) != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0xc))((void *)(*(int *)(param_1 + 0x3fc)), 0xeeee8218),
       piVar1 != (int *)0x0)) {
      pfStack_8 = afStack_40;
      uStack_18 = 0x16;
      uStack_14 = 0;
      iVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      if (iVar2 != 0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
        (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar1,piVar1,auStack_20,0);
      }
    }
    fVar5 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    afStack_40[0] = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0x10))((void *)(*(int *)(param_1 + 0x3fc)));
    iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    afStack_40[5] =
         (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) -
         (*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
    afStack_40[4] = 0.0;
    afStack_40[6] = afStack_40[0];
    if (((*(uint *)(param_1 + 0x210) & 0x10) != 0) &&
       (afStack_40[4] = *(float *)(param_1 + 0x240) + *(float *)(param_1 + 0x21c) + 1.0,
       (*(uint *)(param_1 + 0x210) & 0x200) != 0)) {
      afStack_40[4] = afStack_40[4] + 1.0;
    }
    fStack_24 = fVar5;
    if (*(int **)(param_1 + 0x3f8) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0x10))((void *)(*(int *)(param_1 + 0x3f8)));
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
      afStack_40[6] = afStack_40[6] - (pfVar4[2] - *pfVar4);
    }
    if ((*(uint *)(param_1 + 0x210) & 0x200) != 0) {
      afStack_40[4] = afStack_40[4] + 1.0;
      afStack_40[5] = afStack_40[5] - 1.0;
      afStack_40[6] = afStack_40[6] - 1.0;
      fStack_24 = fStack_24 - 1.0;
    }
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0x10))((void *)(*(int *)(param_1 + 0x3fc)));
    in_EAX = (**(code **)(*piVar1 + 0x60))((void *)(piVar1), afStack_40 + 4);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef afStack_40
#undef fStack_24
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef pfStack_8

// FUN_00972d30 @ 0x00972d30 (SporeApp(V2).c:876964)
void FUN_00972d30(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  param_1[1] = param_1;
  *param_1 = param_1;
  return;
}

// sym_1_find_114970 @ 0x00972d60 (SporeApp(V2).c:876983)
void sym_1_find_114970(void *this, int *param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if ((uint)puVar2[7] < *(uint *)(param_2 + 0xc)) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if ((puVar4 != puVar1) && ((uint)puVar4[7] <= *(uint *)(param_2 + 0xc))) {
    *param_1 = (int)puVar4;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}

// FUN_00972db0 @ 0x00972db0 (SporeApp(V2).c:877016) [vcall_this]
undefined4 FUN_00972db0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x6ec581fd);
    return uVar1;
  }
  return 0;
}

// FUN_00972dd0 @ 0x00972dd0 (SporeApp(V2).c:877030) [ci_lift, unknown_ret]
undefined4 FUN_00972dd0_ghidra(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"EASTL",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(param_1 + 0x10);
    puVar4 = puVar1 + 4;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00972e30 @ 0x00972e30 (SporeApp(V2).c:877057) [ci_lift, unknown_ret]
undefined4 FUN_00972e30_ghidra(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"EASTL",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
    puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00972e90 @ 0x00972e90 (SporeApp(V2).c:877077) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00972e90_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  extern uint LAB_00972fa1();
  undefined4 stack0xffffffbc;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  undefined4 unaff_retaddr;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define puStack_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  (**(code **)(*(int *)((int)this + 0x20c) + 0xc4))((void *)((int)this + 0x20c), &local_2c);
  puVar1 = (undefined4 *)((int)this + 0x2b4);
  if ((undefined4 *)*puVar1 != puVar1) {
    unaff_EBX = *(int *)(*(int *)((int)this + 0x2b8) + 8);
    local_34 = *(int *)(*(int *)((int)this + 0x2b8) + 0xc);
  }
  switch(unaff_retaddr) {
  case 0x25: ;
    if (unaff_EBX < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    unaff_EBX = unaff_EBX + -1;
    break;
  case 0x26: ;
    if (local_34 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    local_34 = local_34 + -1;
    break;
  case 0x27: ;
    iVar2 = *(int *)((int)this + 0x264);
    if (((iVar2 != -1) && (iVar2 != 0)) || ((*(uint *)((int)this + 0x210) & 0x8000) == 0)) {
      uVar3 = *(uint *)((int)this + 0x210) & 0x8000;
      if (uVar3 == 0) {
        iVar2 = local_28 + 1;
      }
      if (iVar2 + -1 <= unaff_EBX) {
LAB_00972fa1: ;
        if (uVar3 != 0) {
          return GHIDRA_UNKNOWN_RET;
        }
        break;
      }
    }
    unaff_EBX = unaff_EBX + 1;
    break;
  case 0x28: ;
    iVar2 = *(int *)((int)this + 0x268);
    if (((iVar2 != -1) && (iVar2 != 0)) || ((*(uint *)((int)this + 0x210) & 0x10000) == 0)) {
      uVar3 = *(uint *)((int)this + 0x210) & 0x10000;
      if (uVar3 == 0) {
        iVar2 = local_24 + 1;
      }
      if (iVar2 + -1 <= local_34) goto LAB_00972fa1;
    }
    local_34 = local_34 + 1;
    break;
  default: ;
    return GHIDRA_UNKNOWN_RET;
  }
  if (((undefined4 *)*puVar1 != puVar1) && (param_1 == '\0')) {
    FUN_00972d30(puVar1);
  }
  (**(code **)(*(int *)((int)this + 0x20c) + 0xac))((void *)((int)this + 0x20c), unaff_EBX,local_34,1);
  local_20 = *(int *)((int)this + 0x84);
  local_24 = 0x9a1552d2;
  if (local_20 == 0) {
    local_20 = *(int *)((int)this + 0x80);
  }
  puStack_14 = &stack0xffffffbc;
  (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), &local_2c);
                    // WARNING: Could not recover jumptable at 0x00973017. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)(&PTR_LAB_009730f0)[iStack_10])();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef puStack_14
#undef iStack_10

// FUN_00973200 @ 0x00973200 (SporeApp(V2).c:877167) [vcall_this]
void FUN_00973200(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0xa8);
  if ((int *)*piVar1 != piVar1) {
    piVar3 = (int *)*piVar1;
    while (piVar3 != piVar1) {
      piVar2 = (int *)*piVar3;
      FUN_00f47380((int)piVar3);
      piVar3 = piVar2;
    }
    *piVar1 = (int)piVar1;
    *(int **)(param_1 + 0xac) = piVar1;
    (**(code **)(*(int *)(param_1 + -0x208) + 0x90))((void *)(param_1 + -0x208));
    if (*(int *)(param_1 + 0x84) == 0 && *(int *)(param_1 + 0x88) == 0) {
      *(undefined4 *)(param_1 + 400) = 0;
      *(undefined4 *)(param_1 + 0x194) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x198) = 0xffffffff;
    }
  }
  return;
}

// FUN_00973270 @ 0x00973270 (SporeApp(V2).c:877196) [ci_lift, regvars, vcall_unknown_this]
uint FUN_00973270_ghidra(void *this, int param_1, int param_2, int *param_3, int *param_4)
{
  int *in_EAX;
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    piVar2 = *(int **)((int)this + 0x17c);
    if (piVar2 != (int *)((int)this + 0x178)) {
      while (((int *)piVar2[7] == (int *)0x0 ||
             (iVar1 = (**(code **)(*(int *)piVar2[7] + 0x1c))(), iVar1 != param_2))) {
        piVar2 = eastl_RBTreeIncrement(piVar2);
        if (piVar2 == (int *)((int)this + 0x178)) {
          return (uint)piVar2 & 0xffffff00;
        }
      }
      if (param_3 != (int *)0x0) {
        *param_3 = piVar2[5];
      }
      if (param_4 != (int *)0x0) {
        *param_4 = piVar2[6];
      }
      return CONCAT31((int3)((uint)param_4 >> 8),1);
    }
  }
  else {
    for (in_EAX = *(int **)((int)this + 0x17c); in_EAX != (int *)((int)this + 0x178);
        in_EAX = eastl_RBTreeIncrement(in_EAX)) {
      if (param_1 == in_EAX[7]) {
        if (param_3 != (int *)0x0) {
          *param_3 = in_EAX[5];
        }
        if (param_4 != (int *)0x0) {
          in_EAX = (int *)in_EAX[6];
          *param_4 = (int)in_EAX;
        }
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00973330 @ 0x00973330 (SporeApp(V2).c:877242)
void FUN_00973330(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((*param_1 == 1) && (iVar1 = param_1[3], iVar1 != 0)) {
    piVar2 = *(int **)((int)this + 0x388);
    if (piVar2 != (int *)((int)this + 900)) {
      while ((piVar2[4] != 1 || (piVar2[7] != iVar1))) {
        piVar2 = eastl_RBTreeIncrement(piVar2);
        if (piVar2 == (int *)((int)this + 900)) {
          return;
        }
      }
      piVar2[5] = param_1[1];
      piVar2[6] = param_1[2];
    }
  }
  return;
}

// FUN_00973390 @ 0x00973390 (SporeApp(V2).c:877266) [regvars, vcall_this]
undefined4 FUN_00973390(void *this, int *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 500);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 500) = param_1;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x1ec);
  if (piVar1 != (int *)0x0) {
    if (*(int **)((int)this + 500) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)((int)this + 500) + 0xc))((void *)(*(int *)((int)this + 500)), 0x6ec581fd);
      uVar2 = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
