/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b18dd0 @ 0x00b18dd0 (SporeApp(V2).c:1133495) [vcall_this]
void FUN_00b18dd0(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_006895b0();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1));
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b18ded. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00b19180 @ 0x00b19180 (SporeApp(V2).c:1133731) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0167c280
#undef _DAT_0167c284
#define DAT_0167c280 (*(undefined4 *)GIMG(0x167c280))
#define _DAT_0167c284 (*(undefined4 *)GIMG(0x167c284))
void FUN_00b19180_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00b18ef0();
  undefined8 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  LARGE_INTEGER LStack_40;
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
  
  puStack_38 = &DAT_0145d1fc;
  LStack_40.s.HighPart = -1;
  LStack_40.s.LowPart = 0xb1919d;
  (**(code **)(*(int *)(param_1 + -0xc) + 0x40))((void *)(param_1 + -0xc));
  LStack_40.s.LowPart = 0xb191a2;
  piVar2 = (int *)FUN_006895b0();
  LStack_40.s.LowPart = 0;
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x2168a93,L"InputEvent");
  if (param_1 == 0xc) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -4;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar4,0x2168a93);
  piVar2 = (int *)InputEvent_InputEvent(&puStack_38,param_1 + 0x84,&LAB_00b18ef0,param_1 + -0xc,0,0,0xfe);
  piVar5 = (int *)(param_1 + 0x68);
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar5 = piVar5 + 1;
  }
  puVar3 = (undefined4 *)InputEvent_InputEvent(&puStack_38,0,0,0,1,1000,0xfe);
  puVar6 = (undefined4 *)(param_1 + 0xb4);
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_008d41b0(&DAT_0167bef0,(int *)(param_1 + 0x68));
  if (DAT_0167c280 == 0 && _DAT_0167c284 == 0) {
    if (DAT_0167c290 == 1) {
      uVar1 = rdtsc();
      DAT_0167c280 = (int)uVar1;
      _DAT_0167c284 = (int)((ulonglong)uVar1 >> 0x20);
      return;
    }
    QueryPerformanceCounter(&LStack_40);
    DAT_0167c280 = LStack_40.s.LowPart;
    _DAT_0167c284 = LStack_40.s.HighPart;
  }
  return;
}
#undef puStack_38
#undef DAT_0167c280
#undef _DAT_0167c284
#define DAT_0167c280 (*(DWORD *)GIMG(0x167c280))

// FUN_00b19f70 @ 0x00b19f70 (SporeApp(V2).c:1134474) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00b19f70_ghidra(void *this, LPCWSTR param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b18ef0();
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  LPCWSTR pWVar1;
  int *piVar2;
  undefined4 *puVar3;
  LPCWSTR pWVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  undefined4 uVar8;
  int *unaff_EDI;
  int *piVar9;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  piVar2 = (int *)FUN_0067dcd0();
  puVar3 = EA_ConvertToString16(local_1c,param_1,0xffffffff);
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), &local_28,*puVar3,0x24a0e52,0x24a4f5a);
  FUN_00686490(&stack0xffffffc8);
  pWVar1 = param_1;
  do {
    pWVar4 = pWVar1;
    pWVar1 = (LPCWSTR)((int)pWVar4 + 1);
  } while ((char)*pWVar4 != '\0');
  piVar2 = FUN_00454cb0((void *)((int)this + 0xec),param_1,(undefined1 *)pWVar4);
  if (cStack_4 != '\0') {
    piVar2 = (int *)FUN_008d49b0((int)this + 0x90);
  }
  if (unaff_EDI == (int *)0x0) {
    return (uint)piVar2 & 0xffffff00;
  }
  iVar5 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI));
  pbVar6 = (byte *)DoAllocateBuckets_e68c90(iVar5 + 1,"Simulator",0);
  (**(code **)(*unaff_EDI + 0x30))((void *)(unaff_EDI), pbVar6,iVar5);
  FUN_008d5c50((int)this + 0x90,pbVar6,pbVar6 + iVar5);
  FUN_00f47380((int)pbVar6);
  piVar2 = (int *)((int)this + 0x74);
  FUN_008d3b10(&DAT_0167bef0,piVar2);
  piVar7 = (int *)InputEvent_InputEvent(&stack0xffffffcc,(int)this + 0x90,&LAB_00b18ef0,this,0,0,0xfe);
  piVar9 = piVar2;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  FUN_008d41b0(&DAT_0167bef0,piVar2);
  uVar8 = 0;
  if (iStack_10 != 0) {
    uVar8 = (**(code **)(*(int *)this + 0x28))((void *)(this), iStack_10);
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef iStack_10
#undef cStack_4

// FUN_00b1a290 @ 0x00b1a290 (SporeApp(V2).c:1134640) [frame]
undefined * FUN_00b1a290(int *param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  undefined1 *puVar2;
  undefined *puVar3;
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FARR(undefined **, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  cVar1 = FUN_00555020(param_1,"TerrainObject");
  if (cVar1 != '\0') {
    return (undefined *)0x0;
  }
  puVar2 = (undefined1 *)DoAllocateBuckets_e68c90(2,"Simulator",0);
  *puVar2 = 99;
  local_1c = puVar2 + 1;
  *local_1c = 0;
  local_20 = puVar2;
  local_18 = puVar2 + 2;
  FUN_00618890(local_10,(int *)&local_20,param_1);
  if ((1 < (int)(puVar2 + 2) - (int)puVar2) && (puVar2 != (undefined1 *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  puVar3 = FUN_00b214e0(local_10[0]);
  if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (undefined **)0x0)) {
    FUN_00f47380((int)local_10[0]);
  }
  return puVar3;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00b1add0 @ 0x00b1add0 (SporeApp(V2).c:1135183) [code_label, vcall_this]
int FUN_00b1add0(uint param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  extern uint LAB_00b1a4c0();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  void *this;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  float fVar12;
  int local_14;
  float local_10;
  
  iVar4 = FUN_00b3d280();
  pfVar5 = (float *)FUN_00b10260(iVar4);
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  local_14 = 0;
  local_10 = 0.0;
  this = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b1a4c0,&LAB_00b1e520,param_1);
  piVar10 = (int *)(pcVar6 + 4);
  uVar11 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
  uVar9 = 0;
  if (uVar11 != 0) {
    do {
      iVar4 = uVar9 * 4;
      uVar7 = FUN_00b18f90(*(void **)(iVar4 + *piVar10),param_2);
      if ((char)uVar7 != '\0') {
        if (*(int **)(*piVar10 + iVar4) == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(**(int **)(*piVar10 + iVar4) + 0xc))((void *)(*(int *)(*piVar10 + iVar4)), 0x1186577);
        }
        fVar12 = 3.4028235e+38;
        if (piVar8 != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          fVar12 = (pfVar5[2] - fVar3) * (pfVar5[2] - fVar3) +
                   (pfVar5[1] - fVar2) * (pfVar5[1] - fVar2) + (*pfVar5 - fVar1) * (*pfVar5 - fVar1)
          ;
        }
        if ((local_14 == 0) || (fVar12 < local_10)) {
          local_14 = *(int *)(iVar4 + *piVar10);
          local_10 = fVar12;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar11);
    return local_14;
  }
  return 0;
}

// FUN_00b1c630 @ 0x00b1c630 (SporeApp(V2).c:1136120) [frame]
void FUN_00b1c630(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int **ppiVar7;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_38 = &_Src_01667bac;
  local_34 = &_Src_01667bac;
  local_30 = &DAT_01667bad;
  FUN_00454cb0(&local_38,"transition","");
  local_24 = param_1;
  local_28 = 0;
  local_18 = 0xffffffff;
  local_14 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_1c = 0;
  local_4c = (int *)0x0;
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_20 = 6;
  local_10 = 6;
  FUN_00b1a900(&local_4c,(int *)0x0,(int *)&local_38);
  piVar4 = local_48;
  local_20 = 8;
  local_10 = 8;
  local_1c = 1;
  if (local_48 < local_44) {
    piVar3 = local_48 + 0xe;
    bVar6 = local_48 != (int *)0x0;
    local_48 = piVar3;
    if (bVar6) {
      FUN_00b1a0f0(piVar4,&local_38);
    }
  }
  else {
    FUN_00b1a900(&local_4c,local_48,(int *)&local_38);
    piVar3 = local_48;
  }
  local_1c = 0xffffffff;
  if (piVar3 < local_44) {
    piVar4 = piVar3 + 0xe;
    local_48 = piVar4;
    if (piVar3 != (int *)0x0) {
      FUN_00b1a0f0(piVar3,&local_38);
    }
  }
  else {
    FUN_00b1a900(&local_4c,piVar3,(int *)&local_38);
    piVar4 = local_48;
  }
  iVar5 = 0;
  param_1 = FUN_008d3ac0((int)this + 0x90);
  if (0 < (int)param_1) {
    do {
      iVar2 = FUN_008d3ad0((void *)((int)this + 0x90),iVar5);
      local_20 = *(undefined4 *)(iVar2 + 4);
      local_10 = 10;
      local_1c = local_20;
      if (piVar4 < local_44) {
        piVar3 = piVar4 + 0xe;
        local_48 = piVar3;
        if (piVar4 != (int *)0x0) {
          FUN_00b1a0f0(piVar4,&local_38);
        }
      }
      else {
        FUN_00b1a900(&local_4c,piVar4,(int *)&local_38);
        piVar3 = local_48;
      }
      local_10 = 0xb;
      if (piVar3 < local_44) {
        piVar4 = piVar3 + 0xe;
        local_48 = piVar4;
        if (piVar3 != (int *)0x0) {
          FUN_00b1a0f0(piVar3,&local_38);
        }
      }
      else {
        FUN_00b1a900(&local_4c,piVar3,(int *)&local_38);
        piVar4 = local_48;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1);
  }
  FUN_00e4b990(*(undefined4 **)((int)this + 0x50));
  iVar5 = (int)this + 0x48;
  *(int *)iVar5 = iVar5;
  *(int *)((int)this + 0x4c) = iVar5;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  FUN_00b1b830(*(undefined4 **)((int)this + 0x34));
  iVar5 = (int)this + 0x2c;
  *(int *)iVar5 = iVar5;
  *(int *)((int)this + 0x30) = iVar5;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined1 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  param_1 = 0;
  piVar3 = FUN_00b1ba90((void *)((int)this + 0x44),&param_1);
  FUN_00454cb0(piVar3,"TriggerNeutral","");
  ppiVar7 = &local_4c;
  param_1 = 0;
  piVar3 = FUN_00b1c150((void *)((int)this + 0x28),&param_1);
  FUN_00b1a7b0(piVar3,(int *)ppiVar7);
  piVar1 = local_4c;
  for (piVar3 = local_4c; piVar3 < piVar4; piVar3 = piVar3 + 0xe) {
    iVar5 = *piVar3;
    if ((1 < piVar3[2] - iVar5) && (iVar5 != 0)) {
      FUN_00f47380(iVar5);
    }
  }
  if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
    FUN_00f47380((int)piVar1);
  }
  if ((1 < (int)local_30 - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b1cca0 @ 0x00b1cca0 (SporeApp(V2).c:1136466) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_0167be94
#undef DAT_0167be98
#define DAT_0167be94 (*(int *)GIMG(0x167be94))
#define DAT_0167be98 (*(int * *)GIMG(0x167be98))
void FUN_00b1cca0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00b1d633();
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  LPCWSTR pWVar4;
  char *_Dst;
  int iVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  uint uVar8;
  undefined *_Dst_00;
  int *piVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(void *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(char *, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(char *, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(char *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(char *, 0x48)
#define local_44 GHIDRA_FVAR(char *, 0x44)
#define local_40 GHIDRA_FVAR(char *, 0x40)
#define local_3c GHIDRA_FVAR(char *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  local_4c = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (local_4c < 1) {
    return;
  }
  pcVar2 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar11 = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1))) + 1;
  if (pcVar11 < (char *)0x2) {
    local_34 = &_Src_01667bac;
    local_2c = &DAT_01667bad;
  }
  else {
    local_34 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar11,"Simulator",0);
    local_2c = pcVar11 + (int)local_34;
  }
  puVar7 = local_34;
  memcpy(local_34,pcVar2,(size_t)(pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1)))));
  local_30 = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1))) + (int)puVar7;
  *local_30 = '\0';
  cVar1 = FUN_00555020((int *)&local_34,"IncludeMachine");
  iVar5 = local_4c;
  if ((cVar1 != '\0') && (1 < local_4c)) {
    pWVar4 = (LPCWSTR)EA_ArgScript_cArguments_operator(param_1,1);
    FUN_00b1b410(local_70,pWVar4);
  }
  cVar1 = FUN_00555020((int *)&local_34,"DeclareState");
  if (cVar1 == '\0') {
    cVar1 = FUN_00555020((int *)&local_34,"DeclareMessage");
    if (cVar1 == '\0') {
      cVar1 = FUN_00555020((int *)&local_34,"DeclareMenu");
      if ((cVar1 != '\0') && (2 < iVar5)) {
        iVar5 = *DAT_0167be98;
        uVar10 = EA_ArgScript_cArguments_operator(param_1,2);
        iVar5 = (**(code **)(iVar5 + 0x9c))(uVar10);
        pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
        FUN_0057ed80(&local_10,pcVar3);
        piVar9 = FUN_00b1c220(&DAT_015680cc,(int *)&local_10);
        *piVar9 = iVar5;
        FUN_00530670((int *)&local_10);
      }
    }
    else if (2 < iVar5) {
      iVar5 = *DAT_0167be98;
      uVar10 = EA_ArgScript_cArguments_operator(param_1,2);
      local_4c = (**(code **)(iVar5 + 0x9c))(uVar10);
      pcVar2 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      local_48 = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1)));
      pcVar11 = local_48 + 1;
      if (pcVar11 < (char *)0x2) {
        puVar7 = &_Src_01667bac;
        pcVar11 = &DAT_01667bad;
      }
      else {
        puVar7 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar11,"Simulator",0);
        pcVar11 = pcVar11 + (int)puVar7;
      }
      local_10 = puVar7;
      local_8 = pcVar11;
      memcpy(puVar7,pcVar2,(size_t)local_48);
      local_c = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1))) + (int)puVar7;
      *local_c = '\0';
      puVar6 = TaggedString8_InitRange(&local_24,&local_10,&local_4c);
      local_48 = (char *)((uint)local_48 & 0xffffff00);
      FUN_00b1aba0(&DAT_015682ec,&local_44,puVar6);
      if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
        FUN_00f47380((int)local_24);
      }
      if ((1 < (int)pcVar11 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar7);
      }
    }
  }
  else if (1 < iVar5) {
    pcVar2 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_48 = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1)));
    pcVar11 = local_48 + 1;
    if (pcVar11 < (char *)0x2) {
      _Dst = &_Src_01667bac;
      pcVar11 = &DAT_01667bad;
    }
    else {
      _Dst = (char *)DoAllocateBuckets_e68c90((uint)pcVar11,"Simulator",0);
      pcVar11 = pcVar11 + (int)_Dst;
    }
    memcpy(_Dst,pcVar2,(size_t)local_48);
    iVar5 = DAT_0167be94;
    _Dst[(int)(pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1))))] = '\0';
    FUN_00b1c080(local_70,iVar5,_Dst);
    DAT_0167be94 = DAT_0167be94 + 1;
    if ((1 < (int)pcVar11 - (int)_Dst) && (_Dst != (char *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
  }
  cVar1 = FUN_00555020((int *)&local_34,"AddTransition");
  if (cVar1 != '\0') {
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"FromState",1);
    local_50 = 0xffffffff;
    if (puVar6 != (undefined4 *)0x0) {
      local_50 = FUN_00b19b10(*(int *)((int)local_70 + 0x10) + 0x1c,(char *)*puVar6);
    }
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"Comment",1);
    local_24 = &_Src_01667bac;
    local_20 = &_Src_01667bac;
    local_1c = &DAT_01667bad;
    if (puVar6 != (undefined4 *)0x0) {
      pcVar3 = (char *)*puVar6;
      do {
        pcVar2 = pcVar3;
        pcVar3 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      FUN_00454cb0(&local_24,(char *)*puVar6,pcVar2);
    }
    local_4c = -2;
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ToState",1);
    if (puVar6 != (undefined4 *)0x0) {
      local_4c = FUN_00b19b10(*(int *)((int)local_70 + 0x10) + 0x1c,(char *)*puVar6);
    }
    local_6c = 0xc;
    local_60 = (char *)0xffffffff;
    local_74 = (undefined4 *)OptionArguments(param_1,"Event",&local_78,1,2);
    local_48 = (char *)0x0;
    if (local_74 != (undefined4 *)0x0) {
      pcVar3 = (char *)*local_74;
      pcVar2 = pcVar3;
      do {
        pcVar11 = pcVar2;
        pcVar2 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      local_54 = pcVar11 + -(int)pcVar3;
      pcVar2 = local_54 + 1;
      if (pcVar2 < (char *)0x2) {
        local_40 = &_Src_01667bac;
        local_3c = &DAT_01667bad;
      }
      else {
        local_40 = (char *)DoAllocateBuckets_e68c90((uint)pcVar2,"Simulator",0);
        local_3c = pcVar2 + (int)local_40;
      }
      local_44 = local_40;
      memcpy(local_40,pcVar3,(size_t)local_54);
      local_40 = local_40 + ((int)pcVar11 - (int)pcVar3);
      *local_40 = '\0';
      local_6c = FUN_00b19a90((int *)&local_44);
      if (1 < local_78) {
        pcVar3 = (char *)local_74[1];
        pcVar2 = pcVar3;
        do {
          pcVar11 = pcVar2;
          pcVar2 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        local_54 = pcVar11 + -(int)pcVar3;
        pcVar2 = local_54 + 1;
        if (pcVar2 < (char *)0x2) {
          puVar7 = &_Src_01667bac;
          pcVar2 = &DAT_01667bad;
        }
        else {
          puVar7 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar2,"Simulator",0);
          pcVar2 = pcVar2 + (int)puVar7;
        }
        local_10 = puVar7;
        local_8 = pcVar2;
        memcpy(puVar7,pcVar3,(size_t)local_54);
        local_c = puVar7 + ((int)pcVar11 - (int)pcVar3);
        *local_c = '\0';
        if (local_6c == 9) {
          local_60 = FUN_00b1a250(&local_10);
          local_48 = local_60;
        }
        else {
          local_60 = (char *)FUN_00b19ef0((int *)&local_10);
        }
        if ((1 < (int)pcVar2 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar7);
        }
      }
      if ((1 < (int)local_3c - (int)local_44) && (local_44 != (char *)0x0)) {
        FUN_00f47380((int)local_44);
      }
    }
    local_5c = 0;
    local_74 = (undefined4 *)OptionArguments(param_1,"KeyMod",&local_78,1,4);
    if (local_74 != (undefined4 *)0x0) {
      do {
        local_78 = local_78 + -1;
        pcVar3 = *(char **)((int)local_74 + local_78 * 4);
        pcVar2 = pcVar3;
        do {
          pcVar11 = pcVar2;
          pcVar2 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        local_54 = (char *)((int)pcVar11 - (int)pcVar3);
        uVar8 = (int)local_54 + 1;
        if (uVar8 < 2) {
          puVar7 = &_Src_01667bac;
          pcVar2 = &DAT_01667bad;
        }
        else {
          puVar7 = (undefined *)DoAllocateBuckets_e68c90(uVar8,"Simulator",0);
          pcVar2 = puVar7 + uVar8;
        }
        local_10 = puVar7;
        local_8 = pcVar2;
        memcpy(puVar7,pcVar3,(size_t)local_54);
        local_c = puVar7 + ((int)pcVar11 - (int)pcVar3);
        *local_c = '\0';
        uVar8 = FUN_00b19a50((int *)&local_10);
        local_5c = local_5c | uVar8;
        if ((1 < (int)pcVar2 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar7);
        }
      } while (0 < local_78);
    }
    local_54 = (char *)0xffffffff;
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"Object",1);
    if (puVar6 != (undefined4 *)0x0) {
      pcVar3 = (char *)*puVar6;
      pcVar2 = pcVar3;
      do {
        pcVar11 = pcVar2;
        pcVar2 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      local_54 = (char *)((int)pcVar11 - (int)pcVar3);
      uVar8 = (int)local_54 + 1;
      if (uVar8 < 2) {
        puVar7 = &_Src_01667bac;
        pcVar2 = &DAT_01667bad;
      }
      else {
        puVar7 = (undefined *)DoAllocateBuckets_e68c90(uVar8,"Simulator",0);
        pcVar2 = puVar7 + uVar8;
      }
      local_10 = puVar7;
      local_8 = pcVar2;
      memcpy(puVar7,pcVar3,(size_t)local_54);
      local_c = puVar7 + ((int)pcVar11 - (int)pcVar3);
      *local_c = '\0';
      local_54 = FUN_00b1a290((int *)&local_10);
      if ((1 < (int)pcVar2 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar7);
      }
    }
    local_64 = 0;
    local_74 = (undefined4 *)OptionArguments(param_1,"ObjectFlags",&local_78,1,4);
    if ((local_74 != (undefined4 *)0x0) && (local_58 = 0, 0 < local_78)) {
      do {
        pcVar3 = *(char **)((int)local_74 + local_58 * 4);
        pcVar2 = pcVar3;
        do {
          pcVar11 = pcVar2;
          pcVar2 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        local_68 = pcVar11 + -(int)pcVar3;
        pcVar2 = local_68 + 1;
        if (pcVar2 < (char *)0x2) {
          puVar7 = &_Src_01667bac;
          pcVar2 = &DAT_01667bad;
        }
        else {
          puVar7 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar2,"Simulator",0);
          pcVar2 = pcVar2 + (int)puVar7;
        }
        local_10 = puVar7;
        local_8 = pcVar2;
        memcpy(puVar7,pcVar3,(size_t)local_68);
        local_c = puVar7 + ((int)pcVar11 - (int)pcVar3);
        *local_c = '\0';
        uVar8 = FUN_00b19ad0((int *)&local_10);
        local_64 = local_64 | uVar8;
        if ((1 < (int)pcVar2 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar7);
        }
        local_58 = local_58 + 1;
      } while (local_58 < local_78);
    }
    puVar7 = (undefined *)0x0;
    local_58 = 0;
    puVar6 = (undefined4 *)OptionArguments(param_1,"LongMouseMove",&local_78,1,0x7fffffff);
    if (puVar6 != (undefined4 *)0x0) {
      local_58 = (**(code **)(*DAT_0167be98 + 0x9c))((void *)(DAT_0167be98), *puVar6);
    }
    local_68 = (char *)0x29a;
    local_74 = (undefined4 *)OptionArguments(param_1,"Message",&local_78,1,2);
    iVar5 = local_6c;
    if (local_74 == (undefined4 *)0x0) {
  LAB_00b1d672: ;
      uVar10 = FUN_00837ee0(param_1,"Push");
      if ((char)uVar10 == '\0') {
        uVar10 = FUN_00837ee0(param_1,"Pop");
        iVar12 = local_4c;
        if ((char)uVar10 != '\0') {
          EA_ArgScript_cArguments_OptionArguments(param_1,"Pop",0);
          iVar12 = -3;
        }
        uVar8 = 0;
      }
      else {
        EA_ArgScript_cArguments_OptionArguments(param_1,"Push",0);
        uVar8 = 1;
        iVar12 = local_4c;
      }
      FUN_00b1c8d0(local_70,local_50,iVar5,local_5c,local_60,local_54,local_64,(uint)puVar7,local_68,
                   iVar12,local_58,&local_24,uVar8);
    }
    else {
      pcVar3 = (char *)*local_74;
      pcVar2 = pcVar3;
      do {
        pcVar11 = pcVar2;
        pcVar2 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      local_44 = pcVar11 + -(int)pcVar3;
      pcVar2 = local_44 + 1;
      if (pcVar2 < (char *)0x2) {
        _Dst_00 = &_Src_01667bac;
        pcVar2 = &DAT_01667bad;
      }
      else {
        _Dst_00 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar2,"Simulator",0);
        pcVar2 = pcVar2 + (int)_Dst_00;
      }
      local_10 = _Dst_00;
      local_8 = pcVar2;
      memcpy(_Dst_00,pcVar3,(size_t)local_44);
      local_c = _Dst_00 + ((int)pcVar11 - (int)pcVar3);
      *local_c = '\0';
      piVar9 = (int *)FUN_00b20930(&DAT_015682ec,&local_44,&local_10);
      if ((undefined **)*piVar9 != &PTR_LOOP_015682f0) {
        puVar7 = ((undefined **)*piVar9)[8];
        if (local_78 < 2) {
          pcVar3 = local_48;
          if (local_6c == 9) goto LAB_00b1d633;
        }
        else {
          pcVar3 = (char *)(**(code **)(*DAT_0167be98 + 0x9c))((void *)(DAT_0167be98), local_74[1]);
  LAB_00b1d633: ;
          local_68 = pcVar3;
        }
        iVar5 = local_6c;
        if ((1 < (int)pcVar2 - (int)_Dst_00) && (_Dst_00 != (undefined *)0x0)) {
          FUN_00f47380((int)_Dst_00);
        }
        goto LAB_00b1d672;
      }
      if ((1 < (int)pcVar2 - (int)_Dst_00) && (_Dst_00 != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst_00);
      }
    }
    if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
      FUN_00f47380((int)local_24);
    }
  }
  if ((1 < (int)local_2c - (int)local_34) && (local_34 != (undefined *)0x0)) {
    FUN_00f47380((int)local_34);
  }
  return;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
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
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0167be94
#undef DAT_0167be98
#define DAT_0167be94 (*(undefined4 *)GIMG(0x167be94))
#define DAT_0167be98 (*(undefined4 *)GIMG(0x167be98))
