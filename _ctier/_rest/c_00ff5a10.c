/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ff5b20 @ 0x00ff5b20 (SporeApp(V2).c:1902820)
void FUN_00ff5b20(int param_1)
{
  W_clear((undefined4 *)(param_1 + 0x1e4));
  return;
}

// FUN_00ff5b30 @ 0x00ff5b30 (SporeApp(V2).c:1902829)
void FUN_00ff5b30(int *param_1)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_010666a0();
  pvVar2 = (void *)FUN_01067e60(iVar1);
  FUN_00ce8f70(param_1,pvVar2);
  return;
}

// FUN_00ff5b80 @ 0x00ff5b80 (SporeApp(V2).c:1902855)
int FUN_00ff5b80(int param_1)
{
  return param_1 + 0x34;
}

// FUN_00ff5b90 @ 0x00ff5b90 (SporeApp(V2).c:1902863)
undefined1 FUN_00ff5b90(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1e0);
}

// eastl_insertion_sort_int @ 0x00ff5ba0 (SporeApp(V2).c:1902871)
void eastl_insertion_sort_int(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar2 + 1, piVar2 != param_2) {
      iVar1 = *piVar2;
      for (piVar3 = piVar2; (piVar3 != param_1 && (iVar1 < piVar3[-1])); piVar3 = piVar3 + -1) {
        *piVar3 = piVar3[-1];
      }
      *piVar3 = iVar1;
    }
  }
  return;
}

// eastl_insertion_sort_simple_int @ 0x00ff5be0 (SporeApp(V2).c:1902893)
void eastl_insertion_sort_simple_int(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar2 = param_1[-1];
    piVar3 = param_1;
    while (iVar1 < iVar2) {
      *piVar3 = iVar2;
      iVar2 = piVar3[-2];
      piVar3 = piVar3 + -1;
    }
    *piVar3 = iVar1;
  }
  return;
}

// FUN_00ff5c20 @ 0x00ff5c20 (SporeApp(V2).c:1902916)
undefined4 * FUN_00ff5c20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01494f58;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ff5d20 @ 0x00ff5d20
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'void *' from type 'float' @@ local_20 = DAT_016db418; */
void * FUN_00ff5d20_ghidra(void)
{
  ghidra_unimplemented("FUN_00ff5d20_ghidra");
  return (void *)0;
}
#if 0
  void *this;
  void *pvVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  void *unaff_EBP;
  void *unaff_ESI;
  int iVar5;
  float *unaff_retaddr;
  undefined4 uVar6;
  void *local_20;
  float fStack_1c;
  float fStack_18;
  float afStack_14 [5];
  
  this = (void *)FUN_00b3d350();
  uVar6 = 0x2dd8c42;
  local_20 = this;
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,uVar6);
  iVar5 = 0;
  if (piVar2 == (int *)0x0) {
    return (void *)0x0;
  }
  pvVar1 = (void *)(**(code **)(*piVar2 + 0xc))(0x2dd8c33);
  if (pvVar1 != (void *)0x0) {
    afStack_14[0] = *unaff_retaddr;
    afStack_14[1] = 0.0;
    afStack_14[2] = 0.0;
    SP_cSPPlanetaryArtifact_Set(pvVar1,(undefined4 *)(uint)*(byte *)((int)unaff_retaddr + 0x12),afStack_14,
                 (uint)*(ushort *)(unaff_retaddr + 4),*(byte *)(unaff_retaddr + 10) >> 1 & 1);
    *(float *)((int)pvVar1 + 0x640) = unaff_retaddr[6];
    local_20 = DAT_016db418;
    fStack_1c = DAT_016db41c;
    fStack_18 = DAT_016db420;
    if (((unaff_retaddr[1] == (float)DAT_016db418) && (unaff_retaddr[2] == DAT_016db41c)) &&
       (unaff_retaddr[3] == DAT_016db420)) {
      do {
        pfVar3 = (float *)FUN_00b81720(this,afStack_14);
        local_20 = (void *)*pfVar3;
        fStack_1c = pfVar3[1];
        fStack_18 = pfVar3[2];
        uVar6 = FUN_00b7e3e0(this,(float *)&local_20);
        if (((char)uVar6 == '\0') && (uVar6 = FUN_00b83870((int)this), (char)uVar6 == '\0')) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 100);
    }
    else {
      local_20 = (void *)unaff_retaddr[1];
      fStack_1c = unaff_retaddr[2];
      fStack_18 = unaff_retaddr[3];
    }
    unaff_retaddr[1] = (float)local_20;
    unaff_retaddr[2] = fStack_1c;
    unaff_retaddr[3] = fStack_18;
    (**(code **)(*(int *)((int)pvVar1 + 0x34) + 0x38))(&local_20);
    iVar5 = *(int *)((int)pvVar1 + 0x34);
    uVar6 = (**(code **)(iVar5 + 0x2c))();
    puVar4 = FUN_00b7f190(unaff_ESI,&fStack_18,uVar6);
    (**(code **)(iVar5 + 0x3c))(puVar4);
    pfVar3 = (float *)(**(code **)(*(int *)((int)pvVar1 + 0x34) + 0x2c))();
    uVar6 = FUN_00b7e3e0(unaff_EBP,pfVar3);
    if ((char)uVar6 != '\0') {
      *(undefined4 *)((int)pvVar1 + 0x224) = 6;
    }
    *(byte *)((int)pvVar1 + 0x65e) = *(byte *)(unaff_retaddr + 10) >> 5 & 1;
  }
  return pvVar1;
#endif

// FUN_00ff6290 @ 0x00ff6290 (SporeApp(V2).c:1903202) [vcall_this]
void FUN_00ff6290(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = FUN_00bd9bf0(*(int *)(param_1 + 0x30));
    if (iVar2 != 0) {
      this = (void *)FUN_00bef8e0(iVar2);
      if (this != (void *)0x0) {
        UFCmd_f01062e60(this,0);
      }
    }
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00ff62cb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ff6360 @ 0x00ff6360 (SporeApp(V2).c:1903270) [vcall_this]
undefined4 FUN_00ff6360(int param_1)
{
  char cVar1;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x10))((void *)(*(int *)(param_1 + 0x18)));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00ff6380 @ 0x00ff6380 (SporeApp(V2).c:1903286) [frame]
void FUN_00ff6380(void)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int iVar1;
  uint *puVar2;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this = (void *)FUN_00b3d350();
  iVar1 = FUN_010212a0();
  puVar2 = *(uint **)(iVar1 + 0xd0);
  if (puVar2 != *(uint **)(iVar1 + 0xd4)) {
    do {
      FUN_00b84730(this,local_c);
      FUN_01043fd0(iVar1,puVar2,local_c,(int *)0x0);
      puVar2 = puVar2 + 3;
    } while (puVar2 != *(uint **)(iVar1 + 0xd4));
  }
  return;
}
#undef local_c

// FUN_00ff63e0 @ 0x00ff63e0 (SporeApp(V2).c:1903309) [vcall_this]
void FUN_00ff63e0(void)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  FUN_00b3d350();
  iVar1 = FUN_010212a0();
  piVar2 = *(int **)(iVar1 + 0xd0);
  if (piVar2 != *(int **)(iVar1 + 0xd4)) {
    do {
      FUN_01043c60(iVar1,piVar2);
      piVar2 = piVar2 + 3;
    } while (piVar2 != *(int **)(iVar1 + 0xd4));
  }
  *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffff7ff;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x490d429,0,0,0);
  pvVar3 = (void *)0x0;
  FUN_00b3d430();
  FUN_00bbf2b0(pvVar3);
  return;
}

// FUN_00ff6450 @ 0x00ff6450 (SporeApp(V2).c:1903336)
void FUN_00ff6450(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *(undefined1 *)((int)this + 0x158) = 1;
  *(undefined4 *)((int)this + 0x15c) = *param_1;
  *(undefined4 *)((int)this + 0x160) = param_1[1];
  *(undefined4 *)((int)this + 0x164) = param_1[2];
  FUN_00bc3130((int)this + 0x170);
  iVar6 = 0;
  FUN_00b3d430();
  uVar1 = FUN_00bbc670(iVar6);
  *(undefined4 *)((int)this + 0x168) = uVar1;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  iVar6 = FUN_01021260();
  pvVar2 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar6);
  if (pvVar2 != (void *)0x0) {
    FUN_00c7e2f0(pvVar2,'\0');
  }
  FUN_00feb9f0();
  piVar3 = (int *)FUN_00fedd50();
  puVar5 = (undefined4 *)*piVar3;
  if (puVar5 != (undefined4 *)piVar3[1]) {
    do {
      pvVar2 = (void *)*puVar5;
      iVar6 = FUN_01030e10((int)pvVar2);
      if (iVar6 == 0x311cc10f) {
        iVar6 = FUN_00970b30((int)pvVar2);
        iVar4 = FUN_01021260();
        if (iVar6 == iVar4) {
          FUN_00c485e0(pvVar2);
        }
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != (undefined4 *)piVar3[1]);
  }
  return;
}

// FUN_00ff6520 @ 0x00ff6520 (SporeApp(V2).c:1903385) [ci_lift]
void FUN_00ff6520_ghidra(int param_1)
{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x508);
  }
  FUN_00ebdc20(piVar1);
  return;
}

// FUN_00ff6550 @ 0x00ff6550 (SporeApp(V2).c:1903402) [vcall_this]
undefined4 FUN_00ff6550(int param_1)
{
  char cVar1;
  
  if (*(int **)(param_1 + 0x1dc) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x1dc) + 0x10))((void *)(*(int *)(param_1 + 0x1dc)));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00ff6570 @ 0x00ff6570 (SporeApp(V2).c:1903418)
void FUN_00ff6570(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar1 = iVar2 + 2;
    if (param_3 <= iVar1) break;
    if (*(int *)(param_1 + iVar1 * 4) < *(int *)(param_1 + -4 + iVar1 * 4)) {
      iVar1 = iVar2 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    param_4 = iVar1;
  }
  if (iVar1 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar1 * 4);
    param_4 = iVar2 + 1;
  }
  if (param_4 <= param_2) {
    *(int *)(param_1 + param_4 * 4) = param_5;
    return;
  }
  do {
    iVar2 = param_4 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (param_5 <= iVar1) break;
    *(int *)(param_1 + param_4 * 4) = iVar1;
    param_4 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_4 * 4) = param_5;
  return;
}

// FUN_00ff69c0 @ 0x00ff69c0 (SporeApp(V2).c:1903616)
void FUN_00ff69c0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_00ff6570(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00ff6a00 @ 0x00ff6a00 (SporeApp(V2).c:1903637)
void FUN_00ff6a00(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00ff6570((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00ff80b0 @ 0x00ff80b0 (SporeApp(V2).c:1904495) [ci_lift, vcall_unknown_this]
void FUN_00ff80b0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    if ((puVar2 < (undefined4 *)param_1[4]) || ((undefined4 *)param_1[5] <= puVar2)) {
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
    else {
      *puVar2 = param_1[2];
      param_1[2] = puVar2;
      puVar2 = puVar1;
    }
  }
  return;
}

// FUN_00ff8100 @ 0x00ff8100 (SporeApp(V2).c:1904522) [vcall_this]
undefined4 * FUN_00ff8100(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x18),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 8) = *puVar2;
  }
  if (puVar2 + 2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    puVar2[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    puVar2[3] = param_1[1];
    puVar2[4] = param_1[2];
    puVar2[5] = param_1[3];
  }
  return puVar2;
}

// FUN_00ff8170 @ 0x00ff8170 (SporeApp(V2).c:1904550) [ci_lift, unknown_ret]
undefined4 FUN_00ff8170_ghidra(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    for (; iVar2 = *param_1, iVar2 < param_3; param_1 = param_1 + 1) {
    }
    param_2 = param_2 + -1;
    iVar1 = *param_2;
    while (param_3 < iVar1) {
      param_2 = param_2 + -1;
      iVar1 = *param_2;
    }
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar2;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ff81b0 @ 0x00ff81b0 (SporeApp(V2).c:1904575)
void FUN_00ff81b0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  
  FUN_00ff69c0((int)param_1,(int)param_2);
  for (piVar2 = param_2; piVar2 < param_3; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (iVar1 < *param_1) {
      *piVar2 = *param_1;
      FUN_00ff6570((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  FUN_00ff6a00(param_1,(int)param_2);
  return;
}

// SimPool34_PopFront @ 0x00ff8210 (SporeApp(V2).c:1904595) [ci_lift, vcall_unknown_this]
void FUN_00ff8210_ghidra(uint *param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  *(uint *)puVar1[1] = *puVar1;
  *(uint *)(*puVar1 + 4) = puVar1[1];
  if ((int *)puVar1[2] != (int *)0x0) {
    (**(code **)(*(int *)puVar1[2] + 4))();
  }
  if (((uint *)param_1[4] <= puVar1) && (puVar1 < (uint *)param_1[5])) {
    *puVar1 = param_1[2];
    param_1[2] = (uint)puVar1;
    return;
  }
  FUN_00f47380((int)puVar1);
  return;
}

// FUN_00ff8260 @ 0x00ff8260 (SporeApp(V2).c:1904617)
void FUN_00ff8260(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  uVar4 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar4 & 0xfffffffc) && (0 < param_3))) {
    iVar1 = *param_1;
    iVar5 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    iVar2 = param_1[iVar5];
    iVar3 = iVar2;
    piVar7 = param_1 + iVar5;
    piVar6 = param_1;
    if (iVar1 < iVar2) {
      iVar3 = iVar1;
      piVar7 = param_1;
      piVar6 = param_1 + iVar5;
      iVar1 = iVar2;
    }
    if ((param_2[-1] <= iVar1) && (piVar6 = piVar7, iVar3 < param_2[-1])) {
      piVar6 = param_2 + -1;
    }
    piVar7 = (int *)FUN_00ff8170(param_1,param_2,*piVar6);
    param_3 = param_3 + -1;
    FUN_00ff8260(piVar7,param_2,param_3);
    uVar4 = (int)piVar7 - (int)param_1;
    param_2 = piVar7;
  }
  if (param_3 == 0) {
    FUN_00ff81b0(param_1,param_2,param_2);
  }
  return;
}

// FUN_00ff8300 @ 0x00ff8300 (SporeApp(V2).c:1904661) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016dba04
#define DAT_016dba04 (*(undefined4 *)GIMG(0x16dba04))
void FUN_00ff8300_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0x00000000;
  undefined4 stack0x00000004;
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [32], 0x34)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  sym_1_find_5c3d00((void *)(param_1 + 0x1c0),(int *)&local_3c,(uint *)&stack0x00000004);
  piVar2 = local_3c;
  if (local_3c != (int *)(param_1 + 0x1c4)) {
    piVar1 = (int *)local_3c[5];
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
    piVar4 = (int *)FUN_0067ddd0();
    uVar5 = EA_Hash_FNV1_String8((byte *)GIMG(0x1494fb0),0x811c9dc5,1);
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar5,0,&stack0x00000000);
    if (cVar3 != '\0') {
      local_3c = DAT_016dba04;
      uStack_38 = 0x3f800000;
      FUN_0041cb40(auStack_34,(undefined4 *)&DAT_016db9d8);
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &stack0xffffffb8);
      (**(code **)(*piStack_10 + 0x18))((void *)(piStack_10), &stack0xffffffb4);
      (**(code **)(*piStack_14 + 8))((void *)(piStack_14), 0);
    }
    *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + -1;
    eastl_RBTreeIncrement(piVar2);
    RBTreeErase(piVar2,(int *)(param_1 + 0x1c4));
    if ((int *)piVar2[5] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[5] + 4))();
    }
    FUN_00f47380((int)piVar2);
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  return;
}
#undef local_3c
#undef uStack_38
#undef auStack_34
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef DAT_016dba04
#define DAT_016dba04 (*(int * *)GIMG(0x16dba04))

// FUN_00ff8460 @ 0x00ff8460 (SporeApp(V2).c:1904708) [frame]
undefined4 * FUN_00ff8460(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)(param_1 + 7),0xf0,0x18,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0x43;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0x18;
  param_1[2] = 0;
  local_c = param_1 + 7;
  eastl_fixed_pool_base_init(param_1 + 2,local_14[0],0xf0,0x18,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0xf0;
  param_1[6] = 0x18;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00ff84f0 @ 0x00ff84f0 (SporeApp(V2).c:1904737)
void FUN_00ff84f0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00ff8260(param_1,param_2,iVar2 * 2 + -2);
    if (0x1c < iVar3) {
      eastl_insertion_sort_int(param_1,param_1 + 0x1c);
      eastl_insertion_sort_simple_int(param_1 + 0x1c,param_2);
      return;
    }
    eastl_insertion_sort_int(param_1,param_2);
  }
  return;
}

// FUN_00ff88c0 @ 0x00ff88c0 (SporeApp(V2).c:1904914) [frame, vcall_this]
void FUN_00ff88c0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *this_00;
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(uint **)((int)this + 0x34);
  this_00 = (uint *)((int)this + 0x34);
  uVar4 = 0;
  if (puVar2 != this_00) {
    do {
      puVar2 = (uint *)*puVar2;
      uVar4 = uVar4 + 1;
    } while (puVar2 != this_00);
    if (9 < uVar4) {
      if (((int *)(*this_00 + 8) != (int *)0x0) &&
         (piVar1 = *(int **)(*this_00 + 8), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
      }
      SimPool34_PopFront(this_00);
    }
  }
  local_10 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
    local_10 = param_2;
  }
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  puVar3 = FUN_00ff8100(this_00,(int *)&local_10);
  *puVar3 = this_00;
  puVar3[1] = *(undefined4 *)((int)this + 0x38);
  **(undefined4 **)((int)this + 0x38) = puVar3;
  *(undefined4 **)((int)this + 0x38) = puVar3;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ff8970 @ 0x00ff8970 (SporeApp(V2).c:1904964) [vcall_this]
undefined4 * FUN_00ff8970(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01494ff0;
  param_1[2] = &PTR_FUN_01494fcc;
  param_1[4] = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_00ff8460(param_1 + 0xd);
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x57] = DAT_015b60e0;
  param_1[0x58] = DAT_015b60e4;
  param_1[0x59] = DAT_015b60e8;
  FUN_00b63890(param_1 + 0x5c);
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  puVar2 = param_1 + 0x71;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  *puVar2 = puVar2;
  param_1[0x72] = puVar2;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  createBig(param_1 + 0x79);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00ff54e0(puVar2);
  }
  piVar1 = (int *)param_1[10];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    param_1[10] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_00ff8ab0 @ 0x00ff8ab0 (SporeApp(V2).c:1905029)
undefined4 * FUN_00ff8ab0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ff8780(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ff8e00 @ 0x00ff8e00 (SporeApp(V2).c:1905214) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016dba04
#define DAT_016dba04 (*(undefined4 *)GIMG(0x16dba04))
void FUN_00ff8e00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 *puVar8;
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define uStack_68 GHIDRA_FVAR(ushort, 0x68)
#define sStack_66 GHIDRA_FVAR(short, 0x66)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define auStack_54 GHIDRA_FARR(undefined4, [9], 0x54)
#define afStack_30 GHIDRA_FARR(float, [10], 0x30)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_88 = (int *)0x0;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = local_88;
  if (local_88 != (int *)0x0) {
    local_88 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar4 = EA_Hash_FNV1_String8((byte *)"SG_ufo_raider_rally_chargeup",0x811c9dc5,1);
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar4,0,&local_88);
  if (cVar2 != '\0') {
    fStack_64 = (float)DAT_016db9fc;
    fStack_60 = (float)DAT_016dba00;
    sStack_66 = 0;
    fStack_5c = (float)DAT_016dba04;
    uStack_68 = 0;
    uStack_58 = 0x3f800000;
    FUN_0041cb40(auStack_54,(undefined4 *)&DAT_016db9d8);
    iVar5 = FUN_00ffbe50();
    iVar5 = FUN_00a1ad60(iVar5);
    pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
    fStack_80 = *pfVar6;
    fStack_78 = 1.0 / SQRT(fStack_80 * fStack_80 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
    fStack_80 = fStack_80 * fStack_78;
    fStack_7c = fStack_78 * pfVar6[1];
    fStack_78 = fStack_78 * pfVar6[2];
    pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
    fStack_84 = pfStack_8[2] - pfVar6[2];
    local_88 = (int *)ghidra_f2p((pfStack_8[1] - pfVar6[1]));
    fStack_74 = *pfStack_8 - *pfVar6;
    fStack_6c = 1.0 / SQRT(fStack_74 * fStack_74 +
                           ghidra_p2f((void *)(local_88)) * ghidra_p2f((void *)(local_88)) + fStack_84 * fStack_84);
    fStack_74 = fStack_6c * fStack_74;
    fStack_70 = ghidra_p2f((void *)(local_88)) * fStack_6c;
    fStack_6c = fStack_84 * fStack_6c;
    puVar7 = (undefined4 *)FUN_0069b440(afStack_30,&fStack_74,&fStack_80);
    fStack_64 = *pfStack_8;
    puVar8 = auStack_54;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    fStack_60 = pfStack_8[1];
    fStack_5c = pfStack_8[2];
    sStack_66 = sStack_66 + 2;
    uStack_68 = uStack_68 | 6;
    (**(code **)(*unaff_ESI + 0x18))((void *)(unaff_ESI), &uStack_68);
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    piVar3 = FUN_00dd85c0((void *)(param_1 + 0x1c0),&uStack_4);
    piVar1 = (int *)*piVar3;
    if (unaff_ESI != piVar1) {
      if (unaff_ESI != (int *)0x0) {
        (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      }
      *piVar3 = (int)unaff_ESI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef uStack_68
#undef sStack_66
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef uStack_58
#undef auStack_54
#undef afStack_30
#undef pfStack_8
#undef uStack_4
#undef DAT_016dba04
#define DAT_016dba04 (*(int * *)GIMG(0x16dba04))

// FUN_00ff9070 @ 0x00ff9070 (SporeApp(V2).c:1905314) [code_label, vcall_this]
void FUN_00ff9070(void)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  puVar3 = *(undefined4 **)(pcVar2 + 4);
  if (puVar3 != *(undefined4 **)(pcVar2 + 8)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x40))((void *)(*puVar3));
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(pcVar2 + 8));
  }
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  puVar3 = *(undefined4 **)(pcVar2 + 4);
  if (puVar3 != *(undefined4 **)(pcVar2 + 8)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x40))((void *)(*puVar3));
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(pcVar2 + 8));
  }
  return;
}

// FUN_00ff95a0 @ 0x00ff95a0 (SporeApp(V2).c:1905557) [code_label, frame]
void FUN_00ff95a0(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00d3d420();
  void *this;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  piVar8 = (int *)(pcVar1 + 4);
  iVar6 = *(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2;
  if (1 < iVar6) {
    piVar10 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    local_2c = 0;
    piVar4 = piVar10;
    local_24 = iVar6;
    if (0 < iVar6) {
      do {
        iVar3 = *(int *)(*piVar8 + local_2c * 4);
        piVar4 = piVar10;
        if (*(char *)(iVar3 + 0x89) == '\0') {
          iVar9 = 0;
          local_30 = 0;
          piVar2 = (int *)FUN_00bef6c0(iVar3);
          piVar4 = (int *)*piVar2;
          iVar3 = piVar2[1] - (int)piVar4 >> 2;
          if (0 < iVar3) {
            do {
              iVar6 = *piVar4;
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + -1;
              iVar9 = (*(int *)(iVar6 + 0x358) - *(int *)(iVar6 + 0x354) >> 2) +
                      (*(int *)(iVar6 + 0x344) - *(int *)(iVar6 + 0x340) >> 2) + iVar9;
              iVar6 = local_24;
              local_30 = iVar9;
            } while (iVar3 != 0);
          }
          if (piVar10 < local_c) {
            local_10 = piVar10 + 1;
            piVar4 = local_10;
            if (piVar10 != (int *)0x0) {
              *piVar10 = iVar9;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&local_14,piVar10,&local_30);
            piVar4 = local_10;
          }
        }
        local_2c = local_2c + 1;
        piVar10 = piVar4;
      } while (local_2c < iVar6);
    }
    piVar10 = local_14;
    FUN_00ff84f0(local_14,piVar4);
    local_18 = piVar10[(uint)((int)piVar4 - (int)piVar10 >> 2) >> 1];
    local_28 = 0;
    if (0 < iVar6) {
      do {
        iVar9 = local_28;
        iVar6 = 0;
        iVar3 = 0;
        local_1c = 0;
        piVar4 = (int *)FUN_00bef6c0(*(int *)(*piVar8 + local_28 * 4));
        local_20 = (int *)*piVar4;
        iVar5 = piVar4[1] - (int)local_20 >> 2;
        local_30 = 0;
        iVar7 = 0;
        if (1 < iVar5) {
          local_2c = (iVar5 - 2U >> 1) + 1;
          local_30 = local_2c * 2;
          piVar4 = local_20;
          do {
            iVar9 = *piVar4;
            iVar7 = piVar4[1];
            iVar6 = (*(int *)(iVar9 + 0x358) - *(int *)(iVar9 + 0x354) >> 2) +
                    (*(int *)(iVar9 + 0x344) - *(int *)(iVar9 + 0x340) >> 2) + iVar6;
            piVar4 = piVar4 + 2;
            local_2c = local_2c + -1;
            iVar3 = (*(int *)(iVar7 + 0x358) - *(int *)(iVar7 + 0x354) >> 2) +
                    (*(int *)(iVar7 + 0x344) - *(int *)(iVar7 + 0x340) >> 2) + iVar3;
          } while (local_2c != 0);
          local_2c = 0;
          iVar7 = local_1c;
          iVar9 = local_28;
        }
        if (local_30 < iVar5) {
          iVar7 = local_20[local_30];
          iVar7 = (*(int *)(iVar7 + 0x358) - *(int *)(iVar7 + 0x354) >> 2) +
                  (*(int *)(iVar7 + 0x344) - *(int *)(iVar7 + 0x340) >> 2);
        }
        local_28 = iVar9 + 1;
        *(bool *)(*(int *)(*piVar8 + iVar9 * 4) + 0x8a) = iVar6 + iVar3 + iVar7 < local_18;
        piVar10 = local_14;
      } while (local_28 < local_24);
    }
    if ((piVar10 != (int *)0x0) && (piVar10[-1] != 0)) {
      FUN_00f47380((int)piVar10);
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00ffaa90 @ 0x00ffaa90 (SporeApp(V2).c:1906499) [code_label, frame, vcall_this]
void FUN_00ffaa90(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *this_00;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  this_00 = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  FUN_00b93c60(local_14,*(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2);
  FUN_00829110((int *)&local_18,*(int **)(pcVar1 + 4),*(int **)(pcVar1 + 8),(int)local_14[0]);
  iVar2 = (int)local_18 - (int)local_14[0] >> 2;
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      FUN_00ffa900(this,(int *)local_14[0][iVar4],param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  piVar3 = local_14[0];
  if (local_14[0] < local_18) {
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < local_18);
  }
  if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00ffab60 @ 0x00ffab60 (SporeApp(V2).c:1906539) [ci_lift, code_label, vcall_this]
void FUN_00ffab60_ghidra(void)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar4 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      pvVar1 = (void *)(**(code **)(**(int **)(*(int *)(pcVar2 + 4) + iVar3 * 4) + 0x6c))((void *)(*(int *)(*(int *)(pcVar2 + 4) + iVar3 * 4)));
      FUN_00becd70(pvVar1,'\0');
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}

// FUN_00ffb180 @ 0x00ffb180 (SporeApp(V2).c:1906825) [code_label, vcall_this]
void FUN_00ffb180(int param_1)
{
  extern uint LAB_00ae7060();
  extern uint LAB_00ae7080();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  int *piVar1;
  int *piVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00ae7060,&LAB_00ae7080,&LAB_00b1e520,0x142db2a);
  piVar1 = *(int **)(pcVar3 + 8);
  for (piVar6 = *(int **)(pcVar3 + 4); piVar6 != piVar1; piVar6 = piVar6 + 1) {
    piVar2 = (int *)*piVar6;
    if ((((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 4))((void *)(piVar2), 0x24270c4), iVar4 != 0)) &&
        (*(int **)(iVar4 + 0x518) != (int *)0x0)) &&
       (((piVar5 = (int *)(**(code **)(**(int **)(iVar4 + 0x518) + 0x18))((void *)(*(int *)(iVar4 + 0x518))), *piVar5 == DAT_016db5c4
         && (piVar5[1] == DAT_016db5c8)) && (piVar5[2] == DAT_016db5cc)))) {
      *(undefined1 *)(piVar2 + 4) = 0;
    }
  }
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x4f4d25e,0,0,0);
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  if (*(int **)(param_1 + 0x1dc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1dc) + 0xc))((void *)(*(int *)(param_1 + 0x1dc)), 1);
    piVar6 = *(int **)(param_1 + 0x1dc);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1dc) = 0;
                    // WARNING: Could not recover jumptable at 0x00ffb25e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return;
    }
  }
  return;
}

// FUN_00ffbe50 @ 0x00ffbe50 (SporeApp(V2).c:1907280)
undefined4 FUN_00ffbe50(void)
{
  return DAT_016dba14;
}

// FUN_00ffbfd0 @ 0x00ffbfd0 (SporeApp(V2).c:1907324)
float10 FUN_00ffbfd0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x4c);
}

// FUN_00ffbfe0 @ 0x00ffbfe0 (SporeApp(V2).c:1907334)
undefined4 FUN_00ffbfe0(int param_1)
{
  ulonglong uVar1;
  
  uVar1 = FUN_00bc3190(param_1 + 0x80);
  if (uVar1 <= (ulonglong)(longlong)*(int *)(param_1 + 0xa0)) {
    return 0;
  }
  return 1;
}

// FUN_00ffc020 @ 0x00ffc020 (SporeApp(V2).c:1907348)
void FUN_00ffc020(int param_1)
{
  *(undefined4 *)(param_1 + 0xcc) = 0;
  return;
}

// SP_cSPSimulatorPlayerUFO_NotePlayerMoved @ 0x00ffc030 (SporeApp(V2).c:1907357)
void SP_cSPSimulatorPlayerUFO_NotePlayerMoved(int param_1)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  FUN_00c77bf0(pvVar2,0x5c2d1ab);
  pvVar2 = (void *)FUN_0067cac0();
  if ((*(int *)((int)pvVar2 + 0x4c) != 0) &&
     (*(int *)(*(int *)((int)pvVar2 + 0x4c) + 8) == 0x43c18587)) {
    FUN_0067c8c0(pvVar2,0x43c18587,'\x01');
    iVar1 = FUN_010666a0();
    FUN_01065d20(iVar1);
  }
  FUN_00bc3130(param_1 + 0x80);
  return;
}

// FUN_00ffc090 @ 0x00ffc090 (SporeApp(V2).c:1907379)
bool FUN_00ffc090(int param_1)
{
  return 0 < *(int *)(param_1 + 0x24);
}

// FUN_00ffc0a0 @ 0x00ffc0a0 (SporeApp(V2).c:1907387)
void FUN_00ffc0a0(int param_1)
{
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return;
}

// FUN_00ffc0b0 @ 0x00ffc0b0 (SporeApp(V2).c:1907396)
void FUN_00ffc0b0(int param_1)
{
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  return;
}

// FUN_00ffc0c0 @ 0x00ffc0c0 (SporeApp(V2).c:1907405)
undefined1 FUN_00ffc0c0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x28);
}

// FUN_00ffc0d0 @ 0x00ffc0d0 (SporeApp(V2).c:1907413)
void FUN_00ffc0d0(int param_1)
{
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}

// FUN_00ffc0e0 @ 0x00ffc0e0 (SporeApp(V2).c:1907422) [ci_lift, regvars, stackref]
uint * FUN_00ffc0e0_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  
  bVar1 = FUN_00ac0810(&stack0x00000010,*param_1,*param_2);
  if (bVar1) {
    bVar1 = FUN_00ac0810(&stack0x00000010,*param_2,*param_3);
    if (!bVar1) {
      bVar1 = FUN_00ac0810(&stack0x00000010,*param_1,*param_3);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar1 = FUN_00ac0810(&stack0x00000010,*param_1,*param_3);
    if (bVar1) {
      return param_1;
    }
    bVar1 = FUN_00ac0810(&stack0x00000010,*param_2,*param_3);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00ffc230 @ 0x00ffc230 (SporeApp(V2).c:1907505) [vcall_this]
void FUN_00ffc230(int param_1)
{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0xdc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))((void *)(*(int *)(param_1 + 0xb0)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 1);
    }
  }
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))((void *)(*(int *)(param_1 + 0xb4)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xb4) + 0xc))((void *)(*(int *)(param_1 + 0xb4)), 1);
    }
  }
  FUN_00bfc470((void *)(*(int *)(param_1 + 0x40) + 0x508),0);
  FUN_00bc3170(*(int *)(param_1 + 0x40) + 0x6d0);
  FUN_00c389c0(*(void **)(param_1 + 0x40),1,'\0');
  FUN_00bc3170(*(int *)(param_1 + 0x40) + 0x6f0);
  return;
}

// FUN_00ffc2e0 @ 0x00ffc2e0 (SporeApp(V2).c:1907545) [vcall_this]
void FUN_00ffc2e0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xd0);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x60))((void *)(param_1));
    }
    *(int **)((int)this + 0xd0) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00ffc320 @ 0x00ffc320 (SporeApp(V2).c:1907565)
undefined4 FUN_00ffc320(int param_1)
{
  return *(undefined4 *)(param_1 + 0xdc);
}

// FUN_00ffc330 @ 0x00ffc330 (SporeApp(V2).c:1907573) [vcall_this]
void FUN_00ffc330(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xdc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
                    // WARNING: Could not recover jumptable at 0x00ffc34b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ffc5b0 @ 0x00ffc5b0 (SporeApp(V2).c:1907751) [ci_lift, regvars, vcall_this]
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
undefined4 FUN_00ffc5b0_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  float *pfVar6;
  int *piVar7;
  uint uVar8;
  uint extraout_EAX;
  float10 fVar9;
  
  cVar5 = FUN_00c372b0(*(int *)(param_1 + 0x40));
  if (cVar5 == '\0') {
    piVar7 = (int *)FUN_0067dd10();
    piVar7 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
    piVar7 = (int *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    uVar8 = 0;
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x303154cd);
      uVar8 = 0;
      if (piVar7 != (int *)0x0) {
        uVar8 = FUN_00b3d380();
        iVar4 = *(int *)(DAT_016dba14 + 0x40);
        fVar1 = *(float *)(iVar4 + 0x720);
        fVar2 = *(float *)(iVar4 + 0x718);
        fVar3 = *(float *)(iVar4 + 0x71c);
        if ((*(byte *)(uVar8 + 0x48) & 1) == 0) {
          fVar9 = FUN_01017220();
          uVar8 = extraout_EAX;
          if (fVar9 < (float10)SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3)) {
            uVar8 = FUN_01017f20(piVar7);
            if ((char)uVar8 != '\0') {
              return CONCAT31((int3)(uVar8 >> 8),1);
            }
          }
        }
      }
    }
    return uVar8 & 0xffffff00;
  }
  pfVar6 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x40) + 0x34));
  fVar1 = pfVar6[2];
  fVar2 = pfVar6[1];
  fVar3 = *pfVar6;
  fVar9 = FUN_00c376b0();
  if (fVar9 < (float10)SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1)) {
    return 1;
  }
  return 0;
}
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))

// FUN_00ffc7f0 @ 0x00ffc7f0 (SporeApp(V2).c:1907862)
#undef DAT_016dba18
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
float10 FUN_00ffc7f0(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  void *this;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  uint uVar8;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    FUN_00ffc6d0(param_1);
    iVar4 = *(int *)(param_1 + 0x1c);
    if (iVar4 == 0) {
      return (float10)0;
    }
  }
  fVar6 = FUN_0104be30(iVar4);
  fVar2 = (float)fVar6;
  uVar8 = 0x61f1454;
  iVar4 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar4);
  bVar3 = FUN_00c772c0(this,uVar8);
  if (!bVar3) {
    iVar4 = FUN_00b3d2a0();
    fVar6 = FUN_010434e0(param_2,(float *)&DAT_016dba18);
    if (fVar6 < (float10)*(float *)(iVar4 + 0x1d0)) {
      iVar5 = FUN_00b3d2a0();
      fVar1 = *(float *)(iVar5 + 0x1c8);
      if (fVar1 < fVar2) {
        fVar6 = FUN_00b0f060(*(float *)(iVar4 + 0x1cc),*(float *)(iVar4 + 0x1d0),(float)fVar6);
        fVar7 = (float10)fVar1;
        return fVar6 * ((float10)fVar2 - fVar7) + fVar7;
      }
    }
  }
  return (float10)fVar2;
}
#undef DAT_016dba18
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))

// FUN_00ffc8d0 @ 0x00ffc8d0 (SporeApp(V2).c:1907907) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ffc8d0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  extern uint LAB_00ffca0c();
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint extraout_EAX;
  uint uVar7;
  int *piVar8;
  int iVar9;
  float fVar10;
  bool bVar11;
  float10 fVar12;
#define local_8 GHIDRA_FARR(float, [2], 0x8)
  
  iVar3 = FUN_00feb9f0();
  cVar2 = FUN_00feba90(iVar3);
  if (cVar2 == '\0') {
    iVar3 = 0x7bdbb97d;
    FUN_00feb9f0();
    piVar8 = (int *)FUN_00fee480(iVar3);
    if (piVar8 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x422227e);
    }
    iVar9 = FUN_01021300();
    fVar10 = (float)FUN_00c30c60(iVar9);
    fVar1 = param_1;
    if (param_1 != fVar10) {
      if (iVar3 != 0) {
        iVar3 = FUN_00c5f3d0(iVar3);
        fVar10 = (float)FUN_00b8de30(iVar3);
        if (fVar1 == fVar10) goto LAB_00ffca0c;
      }
      return (uint)fVar10 & 0xffffff00;
    }
LAB_00ffca0c: ;
    return CONCAT31((int3)((uint)fVar10 >> 8),1);
  }
  iVar3 = FUN_01021240();
  pfVar4 = (float *)FUN_005c65e0(iVar3);
  fVar1 = param_1;
  pfVar5 = (float *)FUN_005c65e0((int)param_1);
  fVar12 = FUN_00ffc7f0((int)this,pfVar4);
  param_1 = (float)fVar12;
  fVar12 = FUN_00ffc7f0((int)this,pfVar5);
  local_8[0] = (float)fVar12;
  pfVar6 = local_8;
  if (fVar12 <= (float10)param_1) {
    pfVar6 = &param_1;
  }
  param_1 = *pfVar6 * *pfVar6;
  fVar12 = FUN_010434c0(pfVar5,pfVar4);
  local_8[0] = (float)fVar12;
  uVar7 = *(uint *)((int)this + 0x40);
  if (*(char *)(uVar7 + 0x74c) == '\0') {
    pfVar6 = (float *)(uVar7 + 0x718);
    pfVar4 = (float *)FUN_005c65e0((int)fVar1);
    fVar12 = FUN_010434c0(pfVar4,pfVar6);
    uVar7 = extraout_EAX;
    if (param_1 < local_8[0]) return uVar7 & 0xffffff00;
    bVar11 = param_1 < (float)fVar12;
  }
  else {
    bVar11 = param_1 < local_8[0];
  }
  if (!bVar11) {
    return CONCAT31((int3)(uVar7 >> 8),1);
  }
  return uVar7 & 0xffffff00;
}
#undef local_8

// FUN_00ffca20 @ 0x00ffca20 (SporeApp(V2).c:1907987) [vcall_this]
void FUN_00ffca20(int param_1)
{
  int *piVar1;
  char cVar2;
  
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))((void *)(*(int *)(param_1 + 0xa8)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))((void *)(*(int *)(param_1 + 0xa8)), 1);
      piVar1 = *(int **)(param_1 + 0xa8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xa8) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xac) + 0x10))((void *)(*(int *)(param_1 + 0xac)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xac) + 0xc))((void *)(*(int *)(param_1 + 0xac)), 1);
      piVar1 = *(int **)(param_1 + 0xac);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xac) = 0;
                    // WARNING: Could not recover jumptable at 0x00ffcaa0. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_00ffd000 @ 0x00ffd000 (SporeApp(V2).c:1908204) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#undef _DAT_016dc0f4
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define DAT_016dba1c (*(undefined4 *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(undefined4 *)GIMG(0x16dba20))
#define _DAT_016dc0f4 (*(undefined4 *)GIMG(0x16dc0f4))
undefined4 FUN_00ffd000_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  float fVar2;
  int *piVar3;
  void *this;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if ((_DAT_016dc0f4 & 1) == 0) {
    _DAT_016dc0f4 = _DAT_016dc0f4 | 1;
    DAT_016dc0e8 = DAT_016dba18;
    DAT_016dc0ec = DAT_016dba1c;
    DAT_016dc0f0 = DAT_016dba20;
  }
  piVar3 = (int *)FUN_0067dd10();
  puVar11 = (undefined4 *)0x0;
  puVar10 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)0x0;
  pfVar8 = &local_2c;
  this = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c3d30(this,pfVar8,puVar9,puVar10,puVar11);
  if ((0.001 <= (DAT_016dc0f0 - fStack_24) * (DAT_016dc0f0 - fStack_24) +
                (DAT_016dc0ec - fStack_28) * (DAT_016dc0ec - fStack_28) +
                (DAT_016dc0e8 - local_2c) * (DAT_016dc0e8 - local_2c)) || (DAT_015b7434 != '\0')) {
    DAT_016dc0e8 = local_2c;
    DAT_016dc0ec = fStack_28;
    DAT_016dc0f0 = fStack_24;
    iVar5 = 0;
    do {
      iVar1 = *(int *)(iVar5 + *(int *)(param_1 + 0x58));
      if ((*(uint *)(iVar1 + 4) >> 0xf & 1) == 0) {
        return GHIDRA_UNKNOWN_RET;
      }
      fVar2 = local_2c - *(float *)(iVar1 + 0xc);
      fVar6 = fStack_28 - *(float *)(iVar1 + 0x10);
      fVar7 = fStack_24 - *(float *)(iVar1 + 0x14);
      fVar2 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar2 * fVar2);
      if (((*(int **)(iVar1 + 100) == (int *)0x0) ||
          (iVar4 = (**(code **)(**(int **)(iVar1 + 100) + 0xc))((void *)(*(int *)(iVar1 + 100)), 0x3e4353b), iVar4 == 0)) ||
         (iVar4 = png_get_error_ptr_240dc0(iVar4), iVar4 != 1)) {
        fVar7 = DAT_015b622c * fVar2;
        fVar6 = DAT_015b6234;
        if (DAT_015b6234 <= DAT_015b6230 * fVar2) {
          fVar6 = DAT_015b6230 * fVar2;
        }
        fStack_10 = fVar6;
        if (fVar7 <= fVar6) {
          fVar6 = fVar7;
          fStack_10 = fVar7;
        }
      }
      else {
        fVar7 = DAT_015b6238 * fVar2;
        fVar6 = DAT_015b6240;
        if (DAT_015b6240 <= DAT_015b623c * fVar2) {
          fVar6 = DAT_015b623c * fVar2;
        }
        fStack_20 = fVar6;
        if (fVar7 <= fVar6) {
          fVar6 = fVar7;
          fStack_20 = fVar7;
        }
      }
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      iVar5 = iVar5 + 4;
      *(float *)(iVar1 + 0x18) = fVar6;
    } while (iVar5 < 4000);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_10
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#undef _DAT_016dc0f4
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))
#define DAT_016dba1c (*(float *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(float *)GIMG(0x16dba20))

// FUN_00ffd220 @ 0x00ffd220 (SporeApp(V2).c:1908290) [vcall_this]
float10 FUN_00ffd220(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 != *(int **)(param_1 + 0x5c)) {
    do {
      iVar1 = *piVar3;
      if ((((*(int *)(iVar1 + 100) != 0) && (*(int **)(iVar1 + 100) != (int *)0x0)) &&
          (iVar2 = (**(code **)(**(int **)(iVar1 + 100) + 0xc))((void *)(*(int *)(iVar1 + 100)), 0x3e4353b), iVar2 != 0)) &&
         (iVar2 == param_2)) {
        return (float10)*(float *)(iVar1 + 0x18);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x5c));
  }
  return (float10)0.1;
}

// FUN_00ffd280 @ 0x00ffd280 (SporeApp(V2).c:1908314) [frame]
void FUN_00ffd280(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  void *pvVar2;
  undefined **ppuVar3;
  float fVar4;
  float *pfVar5;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = param_1;
  iVar1 = FUN_01021260();
  pvVar2 = (void *)FUN_00c71e30(iVar1);
  pfVar5 = &local_4;
  local_4 = 0.0;
  ppuVar3 = FUN_0102f810();
  fVar4 = FUN_0102f8d0((int)ppuVar3,pvVar2,pfVar5);
  if (0.0 < local_4) {
    iVar1 = -(int)fVar4;
    pvVar2 = (void *)FUN_01021300();
    FUN_00c31a00(pvVar2,iVar1);
    FUN_00c389f0(*(int *)((int)param_1 + 0x40),local_4);
  }
  return;
}
#undef local_4

// FUN_00ffd2e0 @ 0x00ffd2e0 (SporeApp(V2).c:1908342) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ffd2e0_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  undefined4 stack0x00000014;
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    bVar4 = FUN_00ac0810(&stack0x00000014,*(uint *)(param_1 + param_3 * 4),(uint)param_4);
    if (!bVar4) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ffd386. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_00ffd830 @ 0x00ffd830 (SporeApp(V2).c:1908555) [vcall_this]
void FUN_00ffd830(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 != (int *)0x0) &&
      (iVar3 = param_1[0x1d3], iVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x4c))((void *)(*(int *)((int)this + 0x40))),
      iVar3 == iVar2)) && (100.0 < (float)param_1[0x1d2] || (float)param_1[0x1d2] == 100.0)) {
    return;
  }
  piVar1 = *(int **)((int)this + 0xdc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xdc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((*(int *)((int)this + 0xd4) != 0) && (*(int *)((int)this + 0xdc) != 0)) {
    if ((*(int **)((int)this + 0xd4) != (int *)0x0) &&
       ((iVar3 = (**(code **)(**(int **)((int)this + 0xd4) + 0x5c))((void *)(*(int *)((int)this + 0xd4)), 0x436f315), iVar3 != 0 &&
        (iVar2 = *(int *)((int)this + 0xdc), iVar3 = FUN_00bce5c0(iVar3), iVar3 == iVar2)))) {
      return;
    }
    FUN_00ffd710(this,(void *)0x0,(int *)0x0);
  }
  return;
}

// FUN_00ffdbb0 @ 0x00ffdbb0 (SporeApp(V2).c:1908722)
uint FUN_00ffdbb0(int param_1)
{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = FUN_00ffc6d0(param_1);
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x40a00000;
      return uVar1 & 0xffffff00;
    }
  }
  iVar2 = FUN_01021240();
  pfVar3 = (float *)FUN_005c65e0(iVar2);
  fVar4 = FUN_00ffc7f0(param_1,pfVar3);
  *(float *)(param_1 + 0x48) = (float)fVar4;
  fVar4 = FUN_00ce6930(*(int *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x4c) = (float)fVar4;
  fVar4 = FUN_0104be30(*(int *)(param_1 + 0x1c));
  if ((float10)*(float *)(param_1 + 0x48) < fVar4) {
    return 1;
  }
  return 0;
}

// FUN_00ffe3a0 @ 0x00ffe3a0 (SporeApp(V2).c:1909072) [ci_lift, vcall_this]
void FUN_00ffe3a0_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_MessageServer();
  iVar2 = 0;
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x490d429,0,0,0);
  FUN_00ffe130(param_1,iVar2);
  return;
}

// FUN_00ffe3d0 @ 0x00ffe3d0 (SporeApp(V2).c:1909087) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00ffe3d0_ghidra(void *this, double param_1_, int param_2_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00ffe4b4();
  undefined4 stack0xffffff98;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  if (param_2 == '\0') {
    if (*(int **)((int)this + 0xb0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xb0) + 0xc))((void *)(*(int *)((int)this + 0xb0)), 0);
    }
    if (param_1 <= 0.0) {
      piVar7 = *(int **)((int)this + 0xb4);
      goto LAB_00ffe402;
    }
    piVar7 = (int *)((int)this + 0xb4);
    if (*(int *)((int)this + 0xb4) != 0) goto LAB_00ffe4b4;
    piVar3 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar7;
    if (piVar1 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar9 = 0x2796d2d5;
  }
  else {
    if (*(int **)((int)this + 0xb4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xb4) + 0xc))((void *)(*(int *)((int)this + 0xb4)), 0);
    }
    if (param_1 <= 0.0) {
      piVar7 = *(int **)((int)this + 0xb0);
LAB_00ffe402: ;
      if (piVar7 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0);
      return;
    }
    piVar7 = (int *)((int)this + 0xb0);
    if (*(int *)((int)this + 0xb0) != 0) goto LAB_00ffe4b4;
    piVar3 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar7;
    if (piVar1 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar9 = 0x7a564da0;
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar9,0,piVar7);
LAB_00ffe4b4: ;
  if ((int *)*piVar7 == (int *)0x0) {
    return;
  }
  cVar2 = (**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
  if (cVar2 == '\0') {
    (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
  }
  (**(code **)(*(int *)*piVar7 + 0x44))((void *)(*piVar7), 4,&param_1,1);
  FUN_00434040(&uStack_44);
  puVar4 = (undefined4 *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x40) + 0x34));
  uStack_40 = *puVar4;
  uStack_3c = puVar4[1];
  uStack_38 = puVar4[2];
  uStack_44 = uStack_44 | 4;
  sStack_42 = sStack_42 + 1;
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x40) + 0x34));
  puVar4 = FUN_0059c190(&stack0xffffff98,pfVar5);
  puVar8 = auStack_30;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  uStack_44 = uStack_44 | 2;
  sStack_42 = sStack_42 + 1;
  (**(code **)(*(int *)*piVar7 + 0x18))((void *)(*piVar7), &uStack_44);
  return;
}
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_30

// FUN_00fff270 @ 0x00fff270 (SporeApp(V2).c:1909708)
uint FUN_00fff270(void *this, int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x70);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x70)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if (puVar1[2] == *(int *)(param_1 + 0x84)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_00fff2a0 @ 0x00fff2a0 (SporeApp(V2).c:1909726) [ci_lift, regvars, stackref, vcall_this]
void FUN_00fff2a0_ghidra(uint *param_1, uint *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar5 = puVar5 + 1, puVar5 != param_2) {
      piVar1 = (int *)*puVar5;
      puVar4 = puVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((puVar4 != param_1 &&
             (bVar6 = FUN_00ac0810(&stack0x0000000c,(uint)piVar1,puVar4[-1]), bVar6))) {
        piVar2 = (int *)puVar4[-1];
        piVar3 = (int *)*puVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *puVar4 = (uint)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        puVar4 = puVar4 + -1;
      }
      piVar2 = (int *)*puVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *puVar4 = (uint)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00fff370 @ 0x00fff370 (SporeApp(V2).c:1909779) [ci_lift, regvars, stackref, vcall_this]
void FUN_00fff370_ghidra(uint *param_1, uint *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  uint *puVar5;
  uint *puVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    bVar4 = FUN_00ac0810(&stack0x0000000c,(uint)piVar1,param_1[-1]);
    puVar5 = param_1;
    puVar6 = param_1;
    if (bVar4) {
      do {
        puVar6 = puVar5 + -1;
        piVar2 = (int *)*puVar6;
        piVar3 = (int *)*puVar5;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *puVar5 = (uint)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        bVar4 = FUN_00ac0810(&stack0x0000000c,(uint)piVar1,puVar5[-2]);
        puVar5 = puVar6;
      } while (bVar4);
    }
    piVar2 = (int *)*puVar6;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *puVar6 = (uint)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00fff540 @ 0x00fff540 (SporeApp(V2).c:1909897) [vcall_this]
void FUN_00fff540(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00fff440((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00fff5de. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00fff800 @ 0x00fff800 (SporeApp(V2).c:1910019) [vcall_this]
void FUN_00fff800(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      uVar5 = param_4;
      uVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00fff440(param_1,iVar2,iVar1,iVar2,piVar3,uVar4,uVar5,uVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00fff870 @ 0x00fff870 (SporeApp(V2).c:1910050)
void FUN_00fff870(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00fff540(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00fffc00 @ 0x00fffc00 (SporeApp(V2).c:1910190) [ci_lift, regvars, stackref, vcall_this]
uint * FUN_00fffc00_ghidra(uint *param_1, uint *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  uint *puVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_00ac0810(&stack0x00000010,*param_1,(uint)param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    puVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_00ac0810(&stack0x00000010,(uint)param_3,*puVar1);
    if (bVar2) {
      do {
        puVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_00ac0810(&stack0x00000010,(uint)param_3,*puVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    SwapRefs((int *)param_1,(int *)param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00fffdd0 @ 0x00fffdd0 (SporeApp(V2).c:1910278) [ci_lift, frame, regvars, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00fffdd0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern undefined4 _DAT_00000000;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int *piVar7;
  int *unaff_EDI;
  undefined4 *puVar8;
#define ppiStack_90 GHIDRA_FVAR(int **, 0x90)
#define local_80 GHIDRA_FARR(int *, [3], 0x80)
#define uStack_72 GHIDRA_FVAR(undefined2, 0x72)
#define auStack_6c GHIDRA_FARR(undefined1, [36], 0x6c)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined4, [10], 0x34)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  ppiStack_90 = (int **)0xfffde0;
  iVar3 = FUN_01021080();
  if (iVar3 == 0) {
    piVar7 = (int *)0xb2b0ae6a;
  }
  else if (iVar3 == 1) {
    piVar7 = (int *)0x92d2d44f;
  }
  else {
    piVar7 = local_80[0];
    if (iVar3 == 2) {
      piVar7 = (int *)0x3e43e2d6;
    }
  }
  local_80[0] = (int *)0x0;
  ppiStack_90 = (int **)0xfffe15;
  piVar4 = (int *)FUN_0067ddd0();
  piVar1 = local_80[0];
  if (local_80[0] != (int *)0x0) {
    local_80[0] = (int *)0x0;
    ppiStack_90 = (int **)0xfffe2e;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_90 = local_80;
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar7);
  if (cVar2 != '\0') {
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    uStack_44 = DAT_016dc03c;
    uStack_40 = DAT_016dc040;
    sStack_46 = 0;
    uStack_3c = DAT_016dc044;
    uStack_48 = 0;
    uStack_38 = 0x3f800000;
    FUN_0041cb40(auStack_34,(undefined4 *)&DAT_016dc018);
    puVar5 = (undefined4 *)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x40) + 0x34));
    uStack_44 = *puVar5;
    uStack_40 = puVar5[1];
    uStack_3c = puVar5[2];
    uStack_48 = uStack_48 | 4;
    sStack_46 = sStack_46 + 1;
    pfVar6 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x40) + 0x34));
    puVar5 = FUN_0059c190(auStack_6c,pfVar6);
    puVar8 = auStack_34;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    uStack_48 = uStack_48 | 2;
    sStack_46 = sStack_46 + 1;
    (*(code *)(*ppiStack_90)[5])((void *)(ppiStack_90), &uStack_48);
    FUN_00881ae0(iStack_c,iStack_c >> 0x1f,(wchar_t *)&ppiStack_90,0x10);
    uStack_72 = 0;
    piVar7 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7[1] = (int)&PTR_FUN_013ef094;
      piVar7[2] = 0;
      *piVar7 = (int)&PTR_FUN_013f585c;
      piVar7[1] = (int)&PTR_LAB_013f5858;
      piVar7[3] = (int)&_Src_01667bac;
      piVar7[4] = (int)&_Src_01667bac;
      piVar7[5] = (int)&DAT_01667bae;
      (**(code **)*piVar7)((void *)(piVar7));
    }
    FUN_0041e050(piVar7 + 3,L"%lc%lc%ls");
    (**(code **)(_DAT_00000000 + 0x4c))(8,piVar7);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (unaff_EDI != (int *)0x0) {
    ppiStack_90 = (int **)0xfffff7;
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef ppiStack_90
#undef local_80
#undef uStack_72
#undef auStack_6c
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_34
#undef iStack_c

// FUN_01000660 @ 0x01000660 (SporeApp(V2).c:1910662) [ci_lift]
void FUN_01000660_ghidra(uint *param_1, uint *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_010003f0(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00fff2a0(param_1,param_1 + 0x1c);
      FUN_00fff370(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00fff2a0(param_1,param_2);
  }
  return;
}

// FUN_01000dc0 @ 0x01000dc0 (SporeApp(V2).c:1910978) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_01000dc0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar9 = &DAT_016dbf04;
  iVar1 = FUN_01002bd0();
  pvVar2 = (void *)FUN_00a1ad60(iVar1);
  iVar1 = FUN_00ff3d40(pvVar2,piVar9);
  if ((iVar1 != 0) && (uVar3 = FUN_0104ff10(iVar1), (char)uVar3 == '\0')) {
    iVar1 = FUN_01021090();
    pvVar2 = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    iVar8 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
    iVar7 = 0;
    if (0 < iVar8) {
      while (((piVar9 = *(int **)(*(int *)(pcVar4 + 4) + iVar7 * 4), piVar9 == (int *)0x0 ||
              (piVar9[0x1c5] != 3)) || (iVar5 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9)), iVar5 != iVar1))) {
        iVar7 = iVar7 + 1;
        if (iVar8 <= iVar7) {
          return;
        }
      }
      iVar1 = piVar9[0x142];
      uVar3 = 0;
      pfVar6 = FUN_00449c20(afStack_c,(float *)(piVar9 + 0x1c6));
      (**(code **)(iVar1 + 0x18))(0x49742400,0xffffffff,0,pfVar6,uVar3);
    }
  }
  return;
}
#undef afStack_c

// FUN_01000eb0 @ 0x01000eb0 (SporeApp(V2).c:1911021) [ci_lift, code_label, vcall_this]
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
void FUN_01000eb0_ghidra(void *param_1)
{
  extern uint LAB_010010d9();
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  float10 fVar12;
  float fVar13;
  int *piStack_14;
  float fStack_c;
  int *piStack_8;
  
  iVar11 = *(int *)((int)DAT_016dba14 + 0x40);
  if (*(int *)(iVar11 + 0x76c) == 3) {
    return;
  }
  uVar2 = FUN_010299c0();
  if ((char)uVar2 == '\0') {
    return;
  }
  iVar3 = (**(code **)(*(int *)(iVar11 + 0x508) + 0x14))((void *)(iVar11 + 0x508));
  if (iVar3 == 0) {
    iVar3 = FUN_01021080();
    FUN_00ffe130(param_1,iVar3);
  }
  pfVar4 = (float *)(**(code **)(*(int *)(iVar11 + 0x508) + 0x14))((void *)(iVar11 + 0x508));
  if (pfVar4 == (float *)0x0) {
    return;
  }
  piStack_14 = *(int **)((int)DAT_016dba14 + 0xd4);
  iVar3 = FUN_01021080();
  if (iVar3 != 0) {
    if (piStack_14 != (int *)0x0) {
      fVar12 = FUN_0104be30((int)pfVar4);
      piVar5 = (int *)(**(code **)(*piStack_14 + 8))((void *)(piStack_14));
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      pfVar7 = (float *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
      if (SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
               (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
               (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)) <= (float)fVar12) goto LAB_010010d9;
      FUN_00ffd710(DAT_016dba14,(void *)0x0,(int *)0x0);
      piStack_14 = (int *)0x0;
    }
    pvVar8 = (void *)FUN_00b3d300();
    piVar9 = (int *)FUN_00ad49b0(pvVar8);
    pfVar6 = (float *)(**(code **)(*(int *)(iVar11 + 0x34) + 0x2c))((void *)(iVar11 + 0x34));
    piVar5 = (int *)*piVar9;
    fStack_c = 3.4028235e+38;
    piStack_8 = (int *)0x0;
    if (piVar5 != (int *)piVar9[1]) {
      do {
        piVar1 = (int *)*piVar5;
        if ((piVar1[0x1c5] == 8) && (piVar1[0x1db] != 3)) {
          pfVar7 = (float *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
          fVar13 = (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2]) +
                   (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
                   (*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7);
          if (fVar13 < fStack_c) {
            uVar10 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar8 = (void *)FUN_00b3d2a0();
            iVar11 = FUN_00ba9370(pvVar8,uVar10);
            if ((iVar11 == 0) || (uVar2 = FUN_00c309e0(iVar11), (char)uVar2 != '\0')) {
              fStack_c = fVar13;
              piStack_8 = piVar1;
            }
          }
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != (int *)piVar9[1]);
      if (piStack_8 != (int *)0x0) {
        FUN_00ffd710(DAT_016dba14,pfVar4,piStack_8 + 0x142);
        piStack_14 = *(int **)((int)DAT_016dba14 + 0xd4);
      }
    }
  }
  if (piStack_14 == (int *)0x0) {
    return;
  }
LAB_010010d9: ;
  piVar5 = (int *)(**(code **)(*piStack_14 + 8))((void *)(piStack_14));
  uVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0);
  FUN_00b3d390();
  FUN_01050bb0(pfVar4,uVar2);
  return;
}
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))

// FUN_01001360 @ 0x01001360 (SporeApp(V2).c:1911238) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_01001360_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x48);
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  void *this_00;
  float **ppfVar12;
  float *pfVar13;
  float *pfVar14;
  uint *puVar15;
  uint **ppuVar16;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_34 GHIDRA_FVAR(float *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_44 = 0;
  iVar7 = FUN_00b3d2a0();
  pfVar13 = (float *)(*(int *)(iVar7 + 0xf4) - *(int *)(iVar7 + 0xf0) >> 2);
  local_40 = 0;
  local_34 = pfVar13;
  if (0 < (int)pfVar13) {
    do {
      piVar2 = *(int **)(*(int *)(iVar7 + 0xf0) + local_40 * 4);
      iVar8 = FUN_01021370();
      piVar9 = (int *)FUN_00b8de30(iVar8);
      if (piVar2 != piVar9) {
        iVar5 = local_44 * 4;
        iVar8 = *(int *)(iVar5 + *(int *)((int)this + 0x58));
        puVar10 = (undefined4 *)FUN_005c65e0((int)piVar2);
        *(undefined4 *)(iVar8 + 0xc) = *puVar10;
        *(undefined4 *)(iVar8 + 0x10) = puVar10[1];
        uVar3 = puVar10[2];
        *(ushort *)(iVar8 + 8) = *(ushort *)(iVar8 + 8) | 4;
        *(undefined4 *)(iVar8 + 0x14) = uVar3;
        *(short *)(iVar8 + 10) = *(short *)(iVar8 + 10) + 1;
        iVar8 = *(int *)(iVar5 + *(int *)((int)this + 0x58));
        psVar1 = (short *)(iVar8 + 10);
        *psVar1 = *psVar1 + 1;
        *(undefined4 *)(iVar8 + 0x18) = 0x3e4ccccd;
        iVar8 = *(int *)(iVar5 + *(int *)((int)this + 0x58));
        piVar9 = *(int **)(iVar8 + 100);
        if (piVar2 != piVar9) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *(int **)(iVar8 + 100) = piVar2;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
        local_44 = local_44 + 1;
        puVar10 = *(undefined4 **)(*(int *)((int)this + 0x58) + iVar5);
        (**(code **)(*(int *)*puVar10 + 0x16c))((void *)(*puVar10), puVar10,1);
        pfVar13 = local_34;
      }
      local_40 = local_40 + 1;
    } while (local_40 < (int)pfVar13);
  }
  local_30 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_28 = (uint *)0x0;
  puVar11 = (uint *)DoAllocateBuckets_e68c90(4000,"Simulator",0);
  memcpy(puVar11,local_30,(int)local_2c - (int)local_30);
  if ((local_30 != (uint *)0x0) && (local_30[-1] != 0)) {
    FUN_00f47380((int)local_30);
  }
  pfVar4 = param_1;
  local_2c = puVar11 + ((int)local_2c - (int)local_30 >> 2);
  ppuVar16 = &local_30;
  local_28 = puVar11 + 1000;
  puVar15 = &uStack_1c;
  uStack_10 = 0xbf800000;
  uStack_8 = 0xbf800000;
  uStack_c = *(undefined4 *)((int)this + 0x4c);
  uStack_1c = 0x1fff;
  uStack_18 = 0x3f;
  uStack_14 = 0;
  uStack_4 = 0;
  pfVar14 = param_1;
  local_30 = puVar11;
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(this_00,pfVar14,puVar15,ppuVar16);
  pfVar14 = (float *)((int)local_2c - (int)local_30 >> 2);
  local_34 = pfVar14;
  if (1000 < (int)pfVar14 + (int)pfVar13) {
    FUN_01000660(local_30,local_2c,*pfVar4,pfVar4[1],pfVar4[2]);
  }
  ppfVar12 = &param_1;
  if ((int)pfVar14 <= 1000 - local_44) {
    ppfVar12 = &local_34;
  }
  pfVar13 = *ppfVar12;
  param_1 = (float *)0x0;
  if (0 < (int)pfVar13) {
    do {
      pfVar4 = (float *)local_30[(int)param_1];
      iVar8 = local_44 * 4;
      iVar7 = *(int *)(iVar8 + *(int *)((int)this + 0x58));
      puVar10 = (undefined4 *)FUN_005c65e0((int)pfVar4);
      *(undefined4 *)(iVar7 + 0xc) = *puVar10;
      *(undefined4 *)(iVar7 + 0x10) = puVar10[1];
      uVar3 = puVar10[2];
      *(ushort *)(iVar7 + 8) = *(ushort *)(iVar7 + 8) | 4;
      *(undefined4 *)(iVar7 + 0x14) = uVar3;
      *(short *)(iVar7 + 10) = *(short *)(iVar7 + 10) + 1;
      iVar7 = *(int *)(iVar8 + *(int *)((int)this + 0x58));
      psVar1 = (short *)(iVar7 + 10);
      *psVar1 = *psVar1 + 1;
      *(undefined4 *)(iVar7 + 0x18) = 0x3e4ccccd;
      iVar7 = *(int *)(iVar8 + *(int *)((int)this + 0x58));
      local_34 = *(float **)(iVar7 + 100);
      if (pfVar4 != local_34) {
        if (pfVar4 != (float *)0x0) {
          (**(code **)ghidra_f2p(*pfVar4))((void *)(pfVar4));
        }
        *(float **)(iVar7 + 100) = pfVar4;
        if (local_34 != (float *)0x0) {
          (**(code **)((int)*local_34 + 4))();
        }
      }
      local_44 = local_44 + 1;
      puVar10 = *(undefined4 **)(*(int *)((int)this + 0x58) + iVar8);
      (**(code **)(*(int *)*puVar10 + 0x16c))((void *)(*puVar10), puVar10,1);
      param_1 = (float *)((int)param_1 + 1);
    } while ((int)param_1 < (int)pfVar13);
  }
  puVar11 = local_30;
  puVar15 = local_2c;
  if (local_44 < 1000) {
    local_44 = local_44 * 4;
    do {
      puVar10 = *(undefined4 **)(local_44 + *(int *)((int)this + 0x58));
      (**(code **)(*(int *)*puVar10 + 0x16c))((void *)(*puVar10), puVar10,0);
      local_44 = local_44 + 4;
      puVar11 = local_30;
      puVar15 = local_2c;
    } while (local_44 < 4000);
  }
  for (; puVar6 = local_2c, puVar11 < local_2c; puVar11 = puVar11 + 1) {
    local_2c = puVar15;
    if ((int *)*puVar11 != (int *)0x0) {
      (**(code **)(*(int *)*puVar11 + 4))((void *)(*puVar11));
    }
    puVar15 = local_2c;
    local_2c = puVar6;
  }
  if ((local_30 != (uint *)0x0) && (local_30[-1] != 0)) {
    local_2c = puVar15;
    FUN_00f47380((int)local_30);
  }
  return;
}
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_01001700 @ 0x01001700 (SporeApp(V2).c:1911412) [code_label, frame, vcall_this]
void FUN_01001700(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  char cVar12;
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = *(int **)((int)this + 0x70);
  if (piVar2 != (int *)((int)this + 0x70)) {
    while (piVar8 = piVar2 + 2, piVar2 = (int *)*piVar2, *piVar8 != param_1) {
      if (piVar2 == (int *)((int)this + 0x70)) {
        return;
      }
    }
    piVar2 = (int *)piVar2[1];
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    FUN_00f47380((int)piVar2);
    iVar3 = FUN_01021090();
    if (param_1 == iVar3) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      bVar1 = FUN_00c75620(iVar3);
      if (bVar1) {
        cVar12 = '\x01';
        iVar3 = FUN_00b3d300();
        pvVar4 = (void *)FUN_00f67d90(iVar3);
        FUN_00c755f0(pvVar4,cVar12);
      }
    }
    pvVar4 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    iVar11 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
    iVar3 = 0;
    if (0 < iVar11) {
      while ((piVar2 = *(int **)(*(int *)(pcVar5 + 4) + iVar3 * 4), piVar2[0x1c5] != 3 ||
             (iVar6 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2)), iVar6 != param_1))) {
        iVar3 = iVar3 + 1;
        if (iVar11 <= iVar3) {
          return;
        }
      }
      piVar8 = piVar2;
      pvVar4 = (void *)FUN_010666a0();
      FUN_010682a0(pvVar4,piVar8);
      uVar7 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
      pvVar4 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar4,uVar7);
      if ((iVar3 != 0) && (param_2 == '\0')) {
        uVar10 = 0;
        switch(*(undefined4 *)(iVar3 + 0x58)) {
        case 0: ;
          uVar10 = 0xcb19e4c0;
          break;
        case 1: ;
          uVar10 = 0xba635bd9;
          break;
        case 2: ;
          uVar10 = 0x65e635e8;
          break;
        case 3: ;
          uVar10 = 0x9f662d7f;
          break;
        case 4: ;
          uVar10 = 0xe9456f91;
          break;
        case 5: ;
          uVar10 = 0xe5113ad8;
          break;
        case 6: ;
          uVar10 = 0x1354f721;
          break;
        case 7: ;
          uVar10 = 0x6e53f191;
          break;
        case 8: ;
          uVar10 = 0x76e772d8;
          break;
        default: ;
          iVar11 = FUN_01021300();
          if (iVar3 == iVar11) {
            uVar10 = 0xa90fb3de;
          }
        }
        piVar8 = (int *)EA_Audio_GetSystemAT();
        if (piVar8 == (int *)0x0) {
          uVar9 = 0;
        }
        else {
          uVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
        }
        piVar8 = (int *)EA_Audio_GetSystemAT();
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x38))((void *)(piVar8), 0x3475365);
          (**(code **)(*piVar8 + 0x40))((void *)(piVar8), 0x3475381,uVar10);
          (**(code **)(*piVar8 + 0x40))((void *)(piVar8), 0x3475385,uVar9);
          (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
        }
      }
      piVar8 = (int *)piVar2[0x1a3];
      if (piVar8 != (int *)0x0) {
        piVar2[0x1a3] = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      piVar2[0x1c5] = 6;
      iVar3 = FUN_01021080();
      if (iVar3 == 0) {
        FUN_00c37270((int)piVar2);
      }
      else if (iVar3 - 1U < 2) {
        FUN_00ebbb40(&fStack_14);
        fStack_c = DAT_015b6250 * fStack_14;
        fStack_8 = DAT_015b6250 * fStack_10;
        fStack_4 = DAT_015b6250 * 0.0;
        FUN_00c3bfe0(piVar2,&fStack_c);
        return;
      }
    }
  }
  return;
}
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_010019a0 @ 0x010019a0 (SporeApp(V2).c:1911550) [code_label, frame, vcall_this]
void FUN_010019a0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float10 fVar1;
  int iVar2;
  void *pvVar3;
  undefined **ppuVar4;
  float fVar5;
  char *pcVar6;
  float *pfVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 *puVar10;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_01021260();
  pvVar3 = (void *)FUN_00c71e30(iVar2);
  pfVar7 = &local_c;
  local_c = 0.0;
  ppuVar4 = FUN_0102f810();
  fVar5 = FUN_01030b70((int)ppuVar4,pvVar3,pfVar7);
  if (0.0 < local_c) {
    pvVar3 = (void *)FUN_01021300();
    FUN_00c31a00(pvVar3,-(int)fVar5);
    local_8 = *(float *)(*(int *)(param_1 + 0x40) + 0x540);
    fVar9 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x508) + 0x58))((void *)(*(int *)(param_1 + 0x40) + 0x508));
    fVar1 = (float10)local_8;
    pfVar7 = &local_8;
    local_8 = (float)(fVar9 - fVar1);
    if ((float10)local_c <= fVar9 - fVar1) {
      pfVar7 = &local_c;
    }
    local_8 = *pfVar7;
    FUN_00bfd1a0((void *)(*(int *)(param_1 + 0x40) + 0x508),local_8);
    local_c = local_c - local_8;
    puVar10 = (undefined4 *)&DAT_0000000c;
    pvVar3 = (void *)FUN_01002bd0();
    pvVar3 = FUN_01005180(pvVar3,puVar10);
    FUN_007eb820(pvVar3,8);
    *(float *)(*(int *)((int)pvVar3 + 0xc) + 0x1c) = local_8;
    if (0.0 < local_c) {
      pvVar3 = (void *)FUN_00b3d300();
      pcVar6 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc
                           );
      piVar8 = *(int **)(pcVar6 + 4);
      if (piVar8 != *(int **)(pcVar6 + 8)) {
        do {
          iVar2 = *piVar8;
          if (*(int *)(iVar2 + 0x714) == 3) {
            fStack_4 = *(float *)(iVar2 + 0x540);
            fVar9 = (float10)(**(code **)(*(int *)(iVar2 + 0x508) + 0x58))((void *)(iVar2 + 0x508));
            fVar1 = (float10)fStack_4;
            pfVar7 = &fStack_4;
            fStack_4 = (float)(fVar9 - fVar1);
            if ((float10)local_c <= fVar9 - fVar1) {
              pfVar7 = &local_c;
            }
            local_8 = *pfVar7;
            FUN_00bfd1a0((void *)(iVar2 + 0x508),local_8);
            local_c = local_c - local_8;
            if (local_c <= 0.0) {
              return;
            }
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(pcVar6 + 8));
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef fStack_4

// FUN_01001b60 @ 0x01001b60 (SporeApp(V2).c:1911626) [code_label, vcall_this]
int * FUN_01001b60(int param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  char *pcVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int local_18;
  float fStack_14;
  int *local_10;
  
  local_18 = -1;
  iVar5 = FUN_01021260();
  if (iVar5 != 0) {
    iVar5 = FUN_01021260();
    iVar5 = FUN_00c71e30(iVar5);
    if (iVar5 != 0) {
      iVar5 = FUN_01021260();
      iVar5 = FUN_00c71e30(iVar5);
      local_18 = *(int *)(iVar5 + 0x84);
    }
  }
  local_10 = (int *)0x0;
  pfVar6 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x40) + 0x34));
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  fStack_14 = 3.4028235e+38;
  this = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar9 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
  iVar5 = 0;
  if (0 < iVar9) {
    do {
      piVar4 = *(int **)(*(int *)(pcVar7 + 4) + iVar5 * 4);
      iVar8 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      if (iVar8 == local_18) {
        pfVar6 = (float *)(**(code **)(piVar4[0xd] + 0x2c))((void *)(piVar4 + 0xd));
        fVar10 = (fVar3 - pfVar6[2]) * (fVar3 - pfVar6[2]) +
                 (fVar2 - pfVar6[1]) * (fVar2 - pfVar6[1]) + (fVar1 - *pfVar6) * (fVar1 - *pfVar6);
        if (fVar10 < fStack_14) {
          fStack_14 = fVar10;
          local_10 = piVar4;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar9);
    return local_10;
  }
  return (int *)0x0;
}

// FUN_01001cb0 @ 0x01001cb0 (SporeApp(V2).c:1911687)
undefined4 * FUN_01001cb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01000bb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01002be0 @ 0x01002be0 (SporeApp(V2).c:1912370)
void FUN_01002be0(int param_1)
{
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}

// FUN_01002d90 @ 0x01002d90 (SporeApp(V2).c:1912388) [ci_lift, frame, reloc_const]
void FUN_01002d90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b67c0)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_01002df0 @ 0x01002df0 (SporeApp(V2).c:1912400) [vcall_this]
undefined4 FUN_01002df0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3275872);
    return uVar1;
  }
  return 0;
}

// FUN_01002e10 @ 0x01002e10 (SporeApp(V2).c:1912414) [vcall_this]
undefined4 FUN_01002e10(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x1007ae63);
    return uVar1;
  }
  return 0;
}

// FUN_01002e30 @ 0x01002e30 (SporeApp(V2).c:1912428) [vcall_this]
void FUN_01002e30(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0x14);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 5) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), param_1);
  }
                    // WARNING: Could not recover jumptable at 0x01002e9d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_01002ea0 @ 0x01002ea0 (SporeApp(V2).c:1912455) [vcall_this]
int FUN_01002ea0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)(*param_1 + 8))((void *)(param_1), 0);
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_01002ee0 @ 0x01002ee0 (SporeApp(V2).c:1912471) [frame, vcall_this]
void FUN_01002ee0(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FVAR(undefined **, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar1 = (int *)FUN_0067dcd0();
  local_10 = &PTR_FUN_013eb428;
  local_c = 0x1c135da;
  (**(code **)(*piVar1 + 0x70))((void *)(piVar1), 0,&local_10);
  local_10 = &PTR_FUN_013eb428;
  local_c = 0xe6bce5;
  (**(code **)(*piVar1 + 0x70))((void *)(piVar1), 0,&local_10);
  return;
}
#undef local_10
#undef local_c

// FUN_01002f30 @ 0x01002f30 (SporeApp(V2).c:1912490) [ci_lift, frame, vcall_this]
void FUN_01002f30_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  float10 fVar5;
  char *pcVar6;
  char cVar7;
  undefined4 *puVar8;
  uint uVar9;
#define local_30 GHIDRA_FARR(int, [12], 0x30)
  
  uVar9 = 0x681c28e;
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  bVar2 = FUN_00c772c0(pvVar4,uVar9);
  if (!bVar2) {
    uVar9 = 0x681c28e;
    iVar3 = FUN_00b3d300();
    pvVar4 = (void *)FUN_00f67d90(iVar3);
    FUN_00c77bf0(pvVar4,uVar9);
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    if (iVar3 != 0) {
      fVar5 = (float10)(**(code **)(*(int *)(iVar3 + 0x508) + 0x58))((void *)(iVar3 + 0x508));
      FUN_00f924e0((void *)(iVar3 + 0x508),(float)fVar5);
      FUN_00c389f0(iVar3,*(float *)(iVar3 + 0x7f8));
    }
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_30[4] = 0;
    local_30[5] = 0;
    local_30[6] = 0;
    local_30[7] = 0;
    local_30[8] = 0;
    local_30[9] = 0;
    local_30[10] = 0;
    local_30[0xb] = 0;
    FUN_00e39ab0(0x57baffd3,0,(uint *)(local_30 + 9),local_30 + 6,0,0,local_30 + 3,local_30);
    iVar3 = FUN_00b3d470();
    if (*(int *)(iVar3 + 0xc4) != 0) {
      iVar3 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar3 + 0xc4) + 0xc))((void *)(*(int *)(iVar3 + 0xc4)), 1);
      iVar3 = FUN_00b3d470();
      piVar1 = *(int **)(iVar3 + 0xc4);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar3 + 0xc4) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    puVar8 = (undefined4 *)0x0;
    cVar7 = '\x01';
    pcVar6 = "SPG_CenterOfGalaxy";
    pvVar4 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar4,(int)pcVar6,cVar7,puVar8);
  }
  return;
}
#undef local_30

// FUN_01003160 @ 0x01003160 (SporeApp(V2).c:1912628) [vcall_this]
#undef DAT_0167ea54
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void FUN_01003160(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  uint uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), param_1);
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0x70));
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0xb8));
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0xc0));
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0xb4));
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), *(undefined4 *)(param_1 + 0xbc));
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_01071570(*(void **)(param_1 + 0x14));
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = FUN_00b3d400();
  if (iVar2 != 0) {
    uVar4 = 0;
    this = (void *)FUN_00b3d400();
    FUN_00e14c10(this,uVar4);
  }
  piVar1 = DAT_0167ea54;
  uVar3 = EA_Hash_FNV1_String8((byte *)"Planet_Space",0x811c9dc5,1);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), uVar3);
  return;
}
#undef DAT_0167ea54
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// JPG_read @ 0x01003230 (SporeApp(V2).c:1912666) [vcall_this]
#undef DAT_0167a690
#undef DAT_0167ea54
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void JPG_read(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), param_1);
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0x70));
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0xb8));
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar3);
    }
  }
  FUN_00ae7350((int)DAT_0167a690);
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar3);
    }
  }
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), DAT_0167a690);
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0xc0));
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0xb4));
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0xbc));
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6ac,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_01070ba0(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x14) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_01073700(*(void **)(param_1 + 0x14));
    if (*(int *)(param_1 + 0x54) != 0) {
      FUN_00ff9390();
    }
  }
  piVar2 = (int *)FUN_00b3d400();
  if (piVar2 != (int *)0x0) {
    FUN_00e184d0(piVar2);
    FUN_00e14c10(piVar2,1);
  }
  (**(code **)(*DAT_0167ea54 + 0x30))((void *)(DAT_0167ea54), 0x74d2735b);
  return;
}
#undef DAT_0167a690
#undef DAT_0167ea54
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// FUN_01003620 @ 0x01003620 (SporeApp(V2).c:1912832) [vcall_this]
void FUN_01003620(int param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  char cVar3;
  
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 0x12,0);
  cVar3 = '\0';
  this = (void *)FUN_00b3d470();
  FUN_01036830(this,cVar3);
  iVar2 = FUN_00b3d470();
  (**(code **)(**(int **)(iVar2 + 0xac) + 0xc))((void *)(*(int *)(iVar2 + 0xac)), 2);
  piVar1 = (int *)FUN_0067ddd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_0106e270(*(void **)(param_1 + 0x14));
    FUN_0106f380(*(int *)(param_1 + 0x14));
    return;
  }
  return;
}
