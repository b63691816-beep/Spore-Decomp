/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006392e0 @ 0x006392e0 (SporeApp(V2).c:299439) [vcall_this]
void FUN_006392e0(void *this, undefined4 param_1)
{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(**(int **)((int)this + 8) + 0xc))
                             ((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x4c),param_1,0,1,0);
  fVar2 = (float)fVar1;
  *(undefined4 *)((int)this + 0x8c) = param_1;
  FUN_00638fd0((int)this,*(void **)((int)this + 0x50),*(undefined4 *)((int)this + 0x4c),'\0',1);
  *(float *)(*(int *)((int)this + 0x10) + 0x18) =
       *(float *)(*(int *)((int)this + 0x10) + 0x14) + fVar2 + 7.0;
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1c) = 1;
  *(undefined4 *)((int)this + 0x98) = 0;
  return;
}

// FUN_0063b210 @ 0x0063b210 (SporeApp(V2).c:299791)
undefined4 * FUN_0063b210(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fec78;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_0093a560(param_1 + 0x3a,5,'\0');
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  return param_1;
}

// FUN_0063b250 @ 0x0063b250 (SporeApp(V2).c:299809)
undefined4 * FUN_0063b250(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00639b70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0063b5a0 @ 0x0063b5a0 (SporeApp(V2).c:299864)
void FUN_0063b5a0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fedb4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}

// FUN_0063b7b0 @ 0x0063b7b0 (SporeApp(V2).c:299961)
void FUN_0063b7b0(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247b0);
  *(undefined4 *)(param_1 + 0x22e4) = 2;
  return;
}

// FUN_0063b7f0 @ 0x0063b7f0 (SporeApp(V2).c:299979)
void FUN_0063b7f0(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(0,(undefined4 *)&DAT_015247bc);
  *(undefined4 *)(param_1 + 0x22e4) = 4;
  return;
}

// FUN_0063b820 @ 0x0063b820 (SporeApp(V2).c:299997)
void FUN_0063b820(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247d4);
  *(undefined4 *)(param_1 + 0x22e4) = 5;
  return;
}

// FUN_0063b860 @ 0x0063b860 (SporeApp(V2).c:300015)
void FUN_0063b860(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(0,(undefined4 *)&DAT_015247c8);
  *(undefined4 *)(param_1 + 0x22e4) = 6;
  return;
}

// FUN_0063b910 @ 0x0063b910 (SporeApp(V2).c:300071)
void FUN_0063b910(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_01524804);
  *(undefined4 *)(param_1 + 0x22e4) = 0xb;
  return;
}

// FUN_0063b950 @ 0x0063b950 (SporeApp(V2).c:300089) [ci_lift, vcall_this]
void FUN_0063b950_ghidra(void)
{
  int *piVar1;
  int iVar2;
  LPCWSTR pWVar3;
  
  pWVar3 = L"";
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    if (iVar2 == 0x34728492) {
      pWVar3 = (LPCWSTR)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    }
  }
  FUN_009322b0(pWVar3);
  return;
}

// FUN_0063b9a0 @ 0x0063b9a0 (SporeApp(V2).c:300110) [ci_lift, vcall_this]
void FUN_0063b9a0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  short *psVar3;
  
  psVar3 = &DAT_013ec468;
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    if (iVar2 == 0x34728492) {
      psVar3 = (short *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    }
  }
  Create_02aa20(psVar3);
  return;
}

// FUN_0063bb40 @ 0x0063bb40 (SporeApp(V2).c:300183) [vcall_this]
undefined4 * FUN_0063bb40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fef70;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fef58;
  FUN_00811fe0((undefined4 *)((int)this + 0x2c));
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0063bf20 @ 0x0063bf20 (SporeApp(V2).c:300404) [vcall_this]
void FUN_0063bf20(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != '\0') {
    *(undefined1 *)((int)this + 0x18) = 1;
    return;
  }
  FUN_00809c50(*(int **)((int)this + 0xc),0);
  (**(code **)(**(int **)((int)this + 0xc) + 0x108))((void *)(*(int *)((int)this + 0xc)), this);
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00811ad0((void *)((int)this + 0x2c),'\x01');
  return;
}

// FUN_0063c700 @ 0x0063c700 (SporeApp(V2).c:300769)
void FUN_0063c700(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0063c750 @ 0x0063c750 (SporeApp(V2).c:300791)
void FUN_0063c750(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x17];
  if ((1 < param_1[0x19] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((1 < param_1[0x12] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((1 < param_1[0xe] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0063cad0 @ 0x0063cad0 (SporeApp(V2).c:300923)
undefined4 * FUN_0063cad0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0063c3f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0063cf90 @ 0x0063cf90 (SporeApp(V2).c:301138) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0063cf90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_1c = &DAT_01667bad;
  local_c = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x2321) = 1;
  *(undefined1 *)(param_1 + 0x2320) = 0;
  *(undefined1 *)(param_1 + 0x231f) = 0;
  FUN_00472fe0(&local_34,&_Format_013f5b98);
  FUN_00472fe0(&local_24,&_Format_013f5b98);
  FUN_00472fe0(&local_14,&_Format_013f5b98);
  local_4 = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x55be439);
  FUN_0063c700((int *)&stack0xffffffc0);
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_0063ecd0 @ 0x0063ecd0 (SporeApp(V2).c:302162)
void FUN_0063ecd0(int param_1)
{
  FUN_0062fd60(param_1 + 0x50);
  return;
}

// FUN_0063ecf0 @ 0x0063ecf0 (SporeApp(V2).c:302180)
bool FUN_0063ecf0(int param_1)
{
  return *(char *)(param_1 + 0xf30) == '\0';
}

// FUN_0063ed00 @ 0x0063ed00 (SporeApp(V2).c:302188) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0063ed00_ghidra(void)
{
  int *piVar1;
  int iVar2;
  LPCWSTR pWVar3;
  
  pWVar3 = L"";
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    if (iVar2 == 0x34728492) {
      pWVar3 = (LPCWSTR)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    }
  }
  return (undefined4)FUN_009322b0(pWVar3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0063ed50 @ 0x0063ed50 (SporeApp(V2).c:302209) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0063ed50_ghidra(void)
{
  int *piVar1;
  int iVar2;
  short *psVar3;
  
  psVar3 = &DAT_013ec468;
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    if (iVar2 == 0x34728492) {
      psVar3 = (short *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    }
  }
  return (undefined4)Create_02aa20(psVar3);
  return GHIDRA_UNKNOWN_RET;
}

// wchar_t_c0a6a0 @ 0x0063eda0 (SporeApp(V2).c:302230)
void wchar_t_c0a6a0(short *param_1, short *param_2, short *param_3, short *param_4)
{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (*param_1 == *param_3) {
      *param_1 = *param_4;
    }
  }
  return;
}

// FUN_0063ede0 @ 0x0063ede0 (SporeApp(V2).c:302243)
undefined4 * FUN_0063ede0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013ff50c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ff508;
  if (*(int *)((int)this + 0x20) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x20));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0063f060 @ 0x0063f060 (SporeApp(V2).c:302372) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0063f060_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = puVar1[5] | puVar1[1];
  local_4 = puVar1[6] | puVar1[2];
  uStack_1c = 6;
  (**(code **)(*(int *)*puVar1 + 0x11c))((void *)(*puVar1), local_10 + 2,local_10);
  local_10[0] = *(uint *)(*(int *)(param_1 + 0xc) + 0x18) | *(uint *)(*(int *)(param_1 + 0xc) + 8);
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x8c) + 0x11c))((void *)(*(int *)(*(int *)(param_1 + 4) + 0x8c)), &stack0xffffffec,&uStack_1c,6);
  return;
}
#undef uStack_1c
#undef local_10
#undef local_4

// FUN_0063f0e0 @ 0x0063f0e0 (SporeApp(V2).c:302394) [vcall_this]
void FUN_0063f0e0(int *param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 1;
  *param_1 = (int)&PTR_FUN_013ff51c;
  iVar1 = 0x20;
  piVar3 = param_1;
  do {
    piVar3 = piVar3 + 2;
    if (((param_1[6] & uVar2) != 0) && (*piVar3 != 0)) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = (int)&PTR_FUN_013eb918;
  return;
}

// anon_cPlayModePhotoDialogResultCallback_OnModalWindowEnd @ 0x0063f120 (SporeApp(V2).c:302419)
int * anon_cPlayModePhotoDialogResultCallback_OnModalWindowEnd(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0063f0e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_sCalcCapsFromParts @ 0x0063f1c0 (SporeApp(V2).c:302431)
undefined4 * SP_sCalcCapsFromParts(undefined4 *param_1)
{
  param_1[5] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ff530;
  param_1[5] = &PTR_LAB_013ff528;
  FUN_00630a50(param_1 + 0x14);
  FUN_0093a560(param_1 + 0x3c4,5,'\0');
  param_1[0x3cb] = 0;
  *(undefined1 *)(param_1 + 0x3cc) = 0;
  *(undefined1 *)((int)param_1 + 0xf31) = 0;
  FUN_0093a560(param_1 + 0x3ce,5,'\0');
  param_1[0x3d4] = 0;
  param_1[0x3d5] = 0;
  *(undefined1 *)(param_1 + 0x3d6) = 0;
  FUN_0093a560(param_1 + 0x3d8,5,'\0');
  *(undefined1 *)(param_1 + 0x3de) = 0;
  FUN_0093a560(param_1 + 0x3e0,5,'\0');
  param_1[0x3e6] = 0;
  *(undefined1 *)(param_1 + 999) = 0;
  *(undefined1 *)((int)param_1 + 0xf9d) = 0;
  param_1[1000] = 0;
  param_1[0x3e9] = 0;
  param_1[0x3ea] = 0;
  param_1[0x3eb] = 0;
  param_1[0x3ec] = 0;
  param_1[0x3ed] = &_Src_01667bac;
  param_1[0x3ee] = &_Src_01667bac;
  param_1[0x3ef] = &DAT_01667bae;
  return param_1;
}

// FUN_0063f350 @ 0x0063f350 (SporeApp(V2).c:302493)
void FUN_0063f350(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((1 < *(int *)(param_1 + 0x44) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if ((1 < *(int *)(param_1 + 0x34) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((1 < *(int *)(param_1 + 0x24) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((1 < *(int *)(param_1 + 0x14) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0063f3c0 @ 0x0063f3c0 (SporeApp(V2).c:302519)
undefined4 * FUN_0063f3c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0063f2b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0063f3e0 @ 0x0063f3e0 (SporeApp(V2).c:302531)
undefined4 * FUN_0063f3e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x28);
  if ((2 < (int)(*(int *)((int)this + 0x30) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006412a0 @ 0x006412a0 (SporeApp(V2).c:303543)
void FUN_006412a0(undefined4 *param_1)
{
  param_1[5] = &PTR_FUN_013ec458;
  param_1[4] = &PTR_purecall_013eb938;
  *param_1 = &PTR_LAB_01403758;
  return;
}

// SP_cSPAssetData_Init @ 0x006412c0 (SporeApp(V2).c:303554)
void SP_cSPAssetData_Init(void *this, undefined4 *param_1)
{
  if (param_1[3] != 0) {
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 4);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 8);
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 0xc);
    return;
  }
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  return;
}

// FUN_00641310 @ 0x00641310 (SporeApp(V2).c:303571)
uint FUN_00641310(void *this, int param_1)
{
  if (param_1 == -0x11c0ae92) {
    return -(uint)(this != (void *)0x10) & (uint)this;
  }
  if ((param_1 != 0x13d55dc8) && (param_1 != 0x13d6b42b)) {
    return 0;
  }
  return (int)this - 0x10;
}

// FUN_006413d0 @ 0x006413d0 (SporeApp(V2).c:303585) [vcall_this]
void FUN_006413d0(int *param_1)
{
  (**(code **)(*param_1 + 0xa4))((void *)(param_1), 0);
  (**(code **)(*param_1 + 0xa8))((void *)(param_1));
  (**(code **)(*param_1 + 0xac))((void *)(param_1), 0);
  return;
}

// FUN_00641410 @ 0x00641410 (SporeApp(V2).c:303596) [vcall_this]
undefined1 FUN_00641410(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (iVar1 != -0x4328c177) {
    iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if (iVar1 != -0x47996137) {
      iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
      if (iVar1 != 0x37148141) {
        iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
        if (iVar1 != 0x4f684a4) {
          return *(undefined1 *)((int)param_1 + 0x26);
        }
      }
    }
  }
  return 0;
}

// FUN_00641490 @ 0x00641490 (SporeApp(V2).c:303619) [ci_lift, frame, regvars, vcall_this]
uint FUN_00641490_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint unaff_ESI;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  uVar1 = FUN_00552300(param_1 + 1);
  if (uVar1 == 2) {
    uVar1 = (**(code **)(*param_1 + 0x90))((void *)(param_1), local_8);
    if (((char)uVar1 != '\0') && (uVar1 = unaff_ESI & local_8[0], uVar1 != 0xffffffff)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_8

// FUN_00641770 @ 0x00641770 (SporeApp(V2).c:303638)
undefined4 FUN_00641770(int param_1)
{
  return *(undefined4 *)(param_1 + 0x28);
}

// FUN_006417d0 @ 0x006417d0 (SporeApp(V2).c:303663) [regvars]
uint FUN_006417d0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int *in_EAX;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    in_EAX = (int *)FUN_005507a0(*(int *)((int)this + 0x1c));
    if ((*in_EAX != -1) || (in_EAX[1] != -1)) {
      puVar2 = (undefined4 *)FUN_005507a0(*(int *)((int)this + 0x1c));
      *param_1 = *puVar2;
      uVar1 = puVar2[1];
      param_1[1] = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00641810 @ 0x00641810 (SporeApp(V2).c:303685)
undefined4 FUN_00641810(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00414e10(*(int *)(param_1 + 0x1c));
    return uVar1;
  }
  return 0;
}

// FUN_006418e0 @ 0x006418e0 (SporeApp(V2).c:303699)
undefined4 FUN_006418e0(int param_1)
{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    lVar1 = SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID(*(int *)(param_1 + 0x1c));
    if (lVar1 == -1) {
      return 1;
    }
  }
  return 0;
}

// FUN_006419f0 @ 0x006419f0 (SporeApp(V2).c:303772) [frame, regvars, vcall_this, vcall_this_arr]
undefined4 FUN_006419f0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  undefined3 extraout_var;
  int **ppiVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar4 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  local_c = *param_1;
  local_4 = param_1[2];
  ppiVar5 = &local_10;
  local_8 = 0x30bdee3;
  puVar3 = (uint *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_c,ppiVar5,0,0,0,0);
  if ((char)puVar3 != '\0') {
    if (ppiVar5 == (int **)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*(code *)(*ppiVar5)[3])((void *)(ppiVar5), 0x30bdee3);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    FUN_005507a0((int)piVar4);
    puVar3 = (uint *)FUN_005507a0((int)piVar4);
    if ((*puVar3 & puVar3[1]) == 0xffffffff) {
      cVar1 = FUN_00550970((int)piVar4);
      puVar3 = (uint *)CONCAT31(extraout_var,cVar1);
      if (cVar1 != '\0') {
        if (piVar4 != (int *)0x0) {
          puVar3 = (uint *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        if (ppiVar5 != (int **)0x0) {
          puVar3 = (uint *)(*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
        }
        return CONCAT31((int3)((uint)puVar3 >> 8),1);
      }
    }
    if (piVar4 != (int *)0x0) {
      puVar3 = (uint *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (ppiVar5 != (int **)0x0) {
    puVar3 = (uint *)(*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
  }
  return (uint)puVar3 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00641cd0 @ 0x00641cd0 (SporeApp(V2).c:303835) [frame, vcall_this, vcall_this_arr]
void FUN_00641cd0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = *(undefined4 *)((int)this + 4);
  local_4 = *(undefined4 *)((int)this + 0xc);
  local_8 = 0x30bdee3;
  local_10 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar3 = local_10;
  if (param_1 == '\0') {
    if (local_10 != (int *)0x0) {
      local_10 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = &local_10;
    cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_c,ppiVar4,0,0,0,0);
    if (cVar1 != '\0') {
      if (ppiVar4 == (int **)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(code *)(*ppiVar4)[3])((void *)(ppiVar4), 0x30bdee3);
      }
      piVar2 = *(int **)((int)this + 0x1c);
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *(int **)((int)this + 0x1c) = piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
    }
  }
  else {
    if (local_10 != (int *)0x0) {
      local_10 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)((int)this + 0x70);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x70) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = (int **)0x0;
    cVar1 = (**(code **)(*piVar2 + 0x10))
                      ((void *)(piVar2), &local_c,(undefined4 *)((int)this + 0x70),&local_10,0,0,0,0,0);
    if (cVar1 != '\0') {
      if (ppiVar4 == (int **)0x0) {
        return;
      }
      piVar3 = (int *)(*(code *)(*ppiVar4)[3])((void *)(ppiVar4), 0x30bdee3);
      FUN_00b5f950((void *)((int)this + 0x1c),piVar3);
    }
  }
  if (ppiVar4 != (int **)0x0) {
    (*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00641e10 @ 0x00641e10 (SporeApp(V2).c:303908) [vcall_this]
void FUN_00641e10(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_005bf0e0((undefined4 *)(param_1 + 4),(undefined4 *)(param_1 + 0x20));
  return;
}

// FUN_00641e40 @ 0x00641e40 (SporeApp(V2).c:303924) [ci_lift, frame, vcall_this, vcall_this_arr]
void FUN_00641e40_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
#define ppiStack_38 GHIDRA_FVAR(int **, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar1 = (int *)((int)this + 4);
  if (*piVar1 != 0) {
    local_c[0] = *piVar1;
    local_c[2] = *(undefined4 *)((int)this + 0xc);
    local_c[1] = 0x2d5c9af;
    local_14 = (int *)0x0;
    uStack_28 = 0x641e81;
    local_10 = this;
    piVar4 = (int *)FUN_0067dcd0();
    piVar2 = local_14;
    if (param_1 == '\0') {
      if (local_14 != (int *)0x0) {
        local_14 = (int *)0x0;
        uStack_28 = 0x641f25;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uStack_28 = 0;
      uStack_2c = 0;
      piStack_30 = (int *)0x0;
      piStack_34 = (int *)0x0;
      ppiStack_38 = &local_14;
      cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), local_c);
      if (cVar3 == '\0') {
        piVar4 = (int *)FUN_0067dcd0();
        piVar2 = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), piVar1,&piStack_34,0,0,0,0);
      }
    }
    else {
      if (local_14 != (int *)0x0) {
        local_14 = (int *)0x0;
        uStack_28 = 0x641ea0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar2 = *(int **)((int)this + 0x74);
      piVar5 = (int *)((int)this + 0x74);
      if (piVar2 != (int *)0x0) {
        *piVar5 = 0;
        uStack_28 = 0x641eb3;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uStack_28 = 0;
      uStack_2c = 0;
      piStack_30 = (int *)0x0;
      piStack_34 = (int *)0x0;
      ppiStack_38 = (int **)0x0;
      cVar3 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), local_c,piVar5,&local_14);
      if (cVar3 == '\0') {
        piVar4 = (int *)FUN_0067dcd0();
        piVar2 = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        piVar2 = (int *)*piVar5;
        if (piVar2 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        (**(code **)(*piVar4 + 0x10))((void *)(piVar4), piVar1,piVar5,&piStack_34,0,0,0,0,0);
      }
    }
    if (piStack_34 != (int *)0x0) {
      (**(code **)(*piStack_30 + 0xb0))((void *)(piStack_30), piStack_34);
      if (ppiStack_38 != (int **)0x0) {
        (*(code *)(*ppiStack_38)[1])((void *)(ppiStack_38));
      }
    }
  }
  return;
}
#undef ppiStack_38
#undef piStack_34
#undef piStack_30
#undef uStack_2c
#undef uStack_28
#undef local_14
#undef local_10
#undef local_c

// FUN_00641fa0 @ 0x00641fa0 (SporeApp(V2).c:304019) [regvars, vcall_this]
undefined4 FUN_00641fa0(int *param_1)
{
  uint in_EAX;
  
  if (param_1[7] != 0) {
    in_EAX = FUN_00641900(param_1 + 1);
    if ((char)in_EAX != '\0') {
      in_EAX = (**(code **)(*param_1 + 0x68))((void *)(param_1));
      if ((char)in_EAX != '\0') {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00641fd0 @ 0x00641fd0 (SporeApp(V2).c:304042) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_00641fd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  void *this;
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar3 = param_1[0xf];
  if (iVar3 == 0) {
    local_8[0] = 0xffffffff;
    local_8[1] = 0xffffffff;
    cVar1 = (**(code **)(*param_1 + 0x90))((void *)(param_1), local_8);
    if (cVar1 != '\0') {
      iVar3 = FUN_0067cb30();
      this = *(void **)(iVar3 + 0x5c);
      if (((this != (void *)0x0) && (bVar2 = FUN_00613860(this,param_1[2]), bVar2)) &&
         (uVar4 = EA_Swarm_cDistributeEffect_SetIntParams(this,piStack_c,local_8[0],(uint *)&stack0xfffffff0,'\0'),
         (char)uVar4 != '\0')) {
        return 0;
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}
#undef piStack_c
#undef local_8

// FUN_00642070 @ 0x00642070 (SporeApp(V2).c:304074) [ci_lift, unknown_ret]
undefined4 FUN_00642070_ghidra(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Editor",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00642100 @ 0x00642100 (SporeApp(V2).c:304102) [ci_lift, unknown_ret]
undefined4 FUN_00642100_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = &PTR_purecall_013f1ab0;
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_013ff648;
  param_1[4] = &PTR_FUN_01462740;
  param_1[5] = &PTR_LAB_01462730;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = 2;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0x16;
  param_1[0x14] = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x10] = puVar1;
  param_1[0x12] = param_1 + 0x1b;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00642190 @ 0x00642190 (SporeApp(V2).c:304137) [ci_lift, vcall_unknown_this]
void FUN_00642190_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013ff648;
  param_1[4] = &PTR_FUN_01462740;
  param_1[5] = &PTR_LAB_01462730;
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (iVar1 != param_1[0x14])) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  FUN_006412a0(param_1);
  return;
}

// FUN_00642210 @ 0x00642210 (SporeApp(V2).c:304170)
undefined4 * FUN_00642210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00642190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00642230 @ 0x00642230 (SporeApp(V2).c:304182) [ci_lift, frame, vcall_this]
void FUN_00642230_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  int *this_00;
  void *_Dst;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  int *this_01;
  uint uVar9;
  int iVar10;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define auStack_24 GHIDRA_FARR(uint, [4], 0x24)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  *(undefined4 *)((int)this + 0x2c) = 2;
  pvVar7 = *(void **)((int)this + 0x44);
  _Dst = *(void **)((int)this + 0x40);
  this_00 = (int *)((int)this + 0x40);
  memcpy(_Dst,pvVar7,0);
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + ((int)pvVar7 - (int)_Dst >> 2) * -4;
  this_01 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    local_28 = (int *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x670da17);
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)((void *)(puVar4));
    }
    this_01 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3c609f8);
    uVar9 = 0;
    if (this_01 != (int *)0x0) {
      (**(code **)*this_01)((void *)(this_01));
    }
    if (local_28 == (int *)0x0) {
      if (this_01 != (int *)0x0) {
        *(int *)((int)this + 0x28) = this_01[6];
        FUN_004babe0(this_01,auStack_24);
        bVar2 = FUN_004f3d60();
        *(bool *)((int)this + 0x25) = bVar2;
        bVar2 = FUN_004f3d60();
        *(bool *)((int)this + 0x24) = bVar2;
        bVar2 = FUN_004f3d60();
        *(bool *)((int)this + 0x26) = bVar2;
        iStack_14 = 0;
        iStack_10 = 0;
        uStack_c = 0;
        cVar3 = FUN_004f5720((int)this_01,&iStack_14);
        iVar10 = iStack_14;
        if ((cVar3 != '\0') &&
           (FUN_00642070(this_00,iStack_10 - iStack_14 >> 2), iVar10 = iStack_14,
           iStack_10 - iStack_14 >> 2 != 0)) {
          do {
            puVar1 = *(undefined4 **)((int)this + 0x44);
            puVar4 = (undefined4 *)(iVar10 + uVar9 * 4);
            if (puVar1 < *(undefined4 **)((int)this + 0x48)) {
              *(undefined4 **)((int)this + 0x44) = puVar1 + 1;
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = *puVar4;
                iVar10 = iStack_14;
              }
            }
            else {
              sym_1_DoInsertValue_3ab9d0(this_00,puVar1,puVar4);
              iVar10 = iStack_14;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)(iStack_10 - iVar10 >> 2));
        }
        if ((iVar10 != 0) && (*(int *)(iVar10 + -4) != 0)) {
          FUN_00f47380(iVar10);
        }
      }
    }
    else {
      piVar5 = (int *)FUN_005507a0((int)local_28);
      iVar10 = *piVar5;
      iVar6 = FUN_005507a0((int)local_28);
      iVar6 = *(int *)(iVar6 + 4);
      for (; iVar10 != iVar6; iVar10 = iVar10 + 0xc) {
        (**(code **)(*(int *)this + 0xb4))((void *)(this), iVar10);
      }
    }
  }
  piVar5 = (int *)((int)this + 0x6c);
  *piVar5 = 0;
  iVar10 = FUN_0067dea0();
  if ((iVar10 != 0) && (uVar9 = 0, *(int *)((int)this + 0x44) - *this_00 >> 2 != 0)) {
    do {
      iVar10 = *(int *)(*this_00 + uVar9 * 4);
      pvVar7 = (void *)FUN_0067dea0();
      iVar10 = SP_cPackManager_GetPackInfoForID(pvVar7,iVar10);
      if (iVar10 != 0) {
        piVar8 = (int *)(iVar10 + 4);
        if (*(int *)(iVar10 + 4) < *piVar5) {
          piVar8 = piVar5;
        }
        *piVar5 = *piVar8;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)((int)this + 0x44) - *this_00 >> 2));
  }
  if (this_01 != (int *)0x0) {
    (**(code **)(*this_01 + 4))((void *)(this_01));
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  return;
}
#undef local_28
#undef auStack_24
#undef iStack_14
#undef iStack_10
#undef uStack_c

// Ctl_HandleMessage @ 0x00642530 (SporeApp(V2).c:304303)
void Ctl_HandleMessage(void *this, uint *param_1)
{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 < 0x429d47f) {
    if (uVar1 < 0x429d47c) {
      if (uVar1 < 0x2f05c60) {
        if (uVar1 != 0x2f05c5f) {
          if (uVar1 == 0x2dc9d1e) {
            if (param_1[1] != 0x2e1a75d) {
              return;
            }
            *(uint *)((int)this + 0x28) = param_1[2];
            return;
          }
          if (uVar1 < 0x2f05c58) {
            return;
          }
          if (0x2f05c59 < uVar1) {
            return;
          }
        }
      }
      else if (uVar1 != 0x3fea1a0) {
        return;
      }
      if (param_1[1] == 0x2e1a7ff) {
        if (*(int *)((int)this + 0x2c) == 2) {
          *(undefined4 *)((int)this + 0x2c) = 0;
          *(undefined4 *)((int)this + 0x30) = 0;
          *(undefined4 *)((int)this + 0x34) = 0xbf800000;
          *(undefined4 *)((int)this + 0x38) = 0xbf800000;
        }
        else if (*(int *)((int)this + 0x2c) != 0) {
          return;
        }
        if ((*param_1 == 0x2f05c58) && (0.0 < (float)param_1[2])) {
          *(uint *)((int)this + 0x30) = *(uint *)((int)this + 0x30) | 2;
        }
        if ((*param_1 == 0x2f05c59) && (0.0 < (float)param_1[2])) {
          *(uint *)((int)this + 0x30) = *(uint *)((int)this + 0x30) | 1;
        }
        if (*param_1 == 0x3fea1a0) {
          *(uint *)((int)this + 0x34) = param_1[2];
        }
        if (*param_1 == 0x2f05c5f) {
          *(uint *)((int)this + 0x38) = param_1[2];
          return;
        }
      }
    }
    else if (param_1[1] == 0x2e1a7ff) {
      if (*(int *)((int)this + 0x2c) == 2) {
        *(undefined4 *)((int)this + 0x2c) = 1;
        *(undefined4 *)((int)this + 0x30) = 0xbf800000;
        *(undefined4 *)((int)this + 0x34) = 0xbf800000;
        *(undefined4 *)((int)this + 0x38) = 0xbf800000;
      }
      else if (*(int *)((int)this + 0x2c) != 1) {
        return;
      }
      if (*param_1 == 0x429d47c) {
        *(uint *)((int)this + 0x30) = param_1[2];
      }
      if (*param_1 == 0x429d47d) {
        *(uint *)((int)this + 0x34) = param_1[2];
      }
      if (*param_1 == 0x429d47e) {
        *(uint *)((int)this + 0x38) = param_1[2];
        return;
      }
    }
  }
  else if (uVar1 < 0x17a1c72e) {
    if (uVar1 == 0x17a1c72d) {
      if (param_1[1] == 0x2e1a75d) {
        FUN_005965b0((void *)((int)this + 0x40),param_1 + 2);
        return;
      }
    }
    else if (uVar1 == 0x665f917) {
      if (param_1[1] == 0x2e1a75d) {
        *(bool *)((int)this + 0x25) = param_1[2] == 1;
        return;
      }
    }
    else if ((uVar1 == 0x67b82d8) && (param_1[1] == 0x2e1a75d)) {
      *(bool *)((int)this + 0x26) = param_1[2] == 1;
      return;
    }
  }
  else if ((uVar1 == 0x54a32960) && (param_1[1] == 0x2e1a75d)) {
    *(bool *)((int)this + 0x24) = param_1[2] == 1;
  }
  return;
}

// Hub_GetEventIDs @ 0x00642700 (SporeApp(V2).c:304404) [frame, regvars]
undefined4 Hub_GetEventIDs(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *this_00;
  uint in_EAX;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 8) != 0x2b978c46) {
    return in_EAX & 0xffffff00;
  }
  puVar1 = (undefined4 *)((int)this + 4);
  local_4 = this;
  local_4 = (void *)SP_W1G2_55_FindModelPart(puVar1,-0x5bd98cf5);
  this_00 = param_1;
  puVar2 = *(undefined4 **)((int)param_1 + 4);
  if (puVar2 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_4;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(param_1,puVar2,&local_4);
  }
  param_1 = (void *)SP_W1G2_55_FindModelPart(puVar1,-0x52a9f7f4);
  puVar2 = *(undefined4 **)((int)this_00 + 4);
  if (puVar2 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar2,&param_1);
  }
  param_1 = (void *)SP_W1G2_55_FindModelPart(puVar1,-0x8e05cef);
  puVar2 = *(undefined4 **)((int)this_00 + 4);
  if (puVar2 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar2,&param_1);
  }
  param_1 = (void *)SP_W1G2_55_FindModelPart(puVar1,-0x414ad735);
  puVar2 = *(undefined4 **)((int)this_00 + 4);
  if (puVar2 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar2,&param_1);
  }
  param_1 = (void *)SP_W1G2_55_FindModelPart(puVar1,0x2db6dad3);
  puVar1 = *(undefined4 **)((int)this_00 + 4);
  if (puVar1 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  else {
    param_1 = (void *)eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar1,&param_1);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_4

// Reg_Init @ 0x00642860 (SporeApp(V2).c:304480) [vcall_this]
void Reg_Init(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 100) = piVar1;
  *(int *)(param_1 + 0x68) = iVar2;
  *(undefined **)(param_1 + 0x6c) = &DAT_013ff74c;
  *(undefined4 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x4249453);
  }
  return;
}

// FUN_006428b0 @ 0x006428b0 (SporeApp(V2).c:304506)
undefined1 FUN_006428b0(int param_1)
{
  return *(undefined1 *)(param_1 + 0xa10);
}

// SP_cSPAssetData_operator @ 0x006428c0 (SporeApp(V2).c:304514) [vcall_this]
int * SP_cSPAssetData_operator(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0x10))((void *)(param_1 + 0x10));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x10) + 4))((void *)(iVar1 + 0x10));
    }
  }
  return this;
}

// FUN_00642900 @ 0x00642900 (SporeApp(V2).c:304534)
int FUN_00642900(int param_1)
{
  return *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 4;
}

// Hub_IsEmpty @ 0x00642910 (SporeApp(V2).c:304542)
undefined4 Hub_IsEmpty(int param_1)
{
  if ((*(int *)(param_1 + 0x78) == *(int *)(param_1 + 0x7c)) &&
     (*(int **)(param_1 + 0x8c) == (int *)(param_1 + 0x8c))) {
    return 1;
  }
  return 0;
}

// SP_cSPAssetData_operator_cfe0f0 @ 0x00642930 (SporeApp(V2).c:304554) [vcall_this]
int * SP_cSPAssetData_operator_cfe0f0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)this;
  if (iVar1 != iVar2) {
    if (iVar1 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
    }
    *(int *)this = iVar1;
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 0x10) + 4))((void *)(iVar2 + 0x10));
    }
  }
  return this;
}

// FUN_00642970 @ 0x00642970 (SporeApp(V2).c:304576)
int * FUN_00642970(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 4,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x10 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// AllocKVNode @ 0x006429d0 (SporeApp(V2).c:304596) [vcall_this]
int AllocKVNode(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = param_1[1];
    *(undefined4 *)(iVar2 + 0x18) = param_1[2];
    iVar1 = param_1[3];
    *(int *)(iVar2 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
    }
  }
  return iVar2;
}

// FUN_00642a30 @ 0x00642a30 (SporeApp(V2).c:304618)
void FUN_00642a30(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar3 = *param_3 < (uint)param_2[4];
    if ((*param_3 == param_2[4]) &&
       (bVar3 = param_3[2] < (uint)param_2[6], param_3[2] == param_2[6])) {
      bVar3 = param_3[1] < (uint)param_2[5];
    }
    if (!bVar3) {
      iVar2 = 1;
      goto LAB_00642a75;
    }
  }
  iVar2 = 0;
LAB_00642a75: ;
  piVar1 = (int *)AllocKVNode(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00642aa0 @ 0x00642aa0 (SporeApp(V2).c:304648)
undefined4 * FUN_00642aa0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Editor",0);
  }
  FUN_007f1890(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00642b00 @ 0x00642b00 (SporeApp(V2).c:304665)
undefined4 * FUN_00642b00(void *this, undefined4 *param_1, uint *param_2)
{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar6 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar6 = *param_2 < (uint)piVar3[4];
      if ((*param_2 == piVar3[4]) && (bVar6 = param_2[2] < (uint)piVar3[6], param_2[2] == piVar3[6])
         ) {
        bVar6 = param_2[1] < (uint)piVar3[5];
      }
      if (bVar6) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar6) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_00642a30(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  uVar1 = *puVar2;
  bVar6 = (uint)piVar4[4] < uVar1;
  if ((piVar4[4] == uVar1) && (bVar6 = (uint)piVar4[6] < puVar2[2], piVar4[6] == puVar2[2])) {
    bVar6 = (uint)piVar4[5] < puVar2[1];
  }
  if (!bVar6) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (piVar3 != (int *)((int)this + 4)) {
    bVar6 = uVar1 < (uint)piVar3[4];
    if ((uVar1 == piVar3[4]) && (bVar6 = puVar2[2] < (uint)piVar3[6], puVar2[2] == piVar3[6])) {
      bVar6 = puVar2[1] < (uint)piVar3[5];
    }
    if (!bVar6) {
      iVar5 = 1;
      goto LAB_00642bce;
    }
  }
  iVar5 = 0;
LAB_00642bce: ;
  piVar4 = (int *)AllocKVNode(puVar2);
  eastl_RBTreeInsert(piVar4,piVar3,(undefined4 *)((int)this + 4),iVar5);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// Hub_FindA @ 0x00642c10 (SporeApp(V2).c:304737) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00642c10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x10),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0x14) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 0;
}
#undef local_4

// Hub_FindB @ 0x00642c40 (SporeApp(V2).c:304753) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00642c40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x2c),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0x30) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 0;
}
#undef local_4

// FUN_00642c70 @ 0x00642c70 (SporeApp(V2).c:304769) [ci_lift, unknown_ret]
undefined4 FUN_00642c70_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Editor",0);
    }
    do_move_start_1c1e80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00642d00 @ 0x00642d00 (SporeApp(V2).c:304797) [vcall_this]
void FUN_00642d00(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00642d00((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if (param_1[7] != 0) {
      (**(code **)(*(int *)(param_1[7] + 0x10) + 4))((void *)(param_1[7] + 0x10));
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00642d50 @ 0x00642d50 (SporeApp(V2).c:304816)
undefined4 * FUN_00642d50(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00642970(this,param_1[1] - *param_1 >> 4);
  FUN_007f1890(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00642da0 @ 0x00642da0 (SporeApp(V2).c:304830) [vcall_this]
void FUN_00642da0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[5] != 0) {
      (**(code **)(*(int *)(puVar2[5] + 0x10) + 4))((void *)(puVar2[5] + 0x10));
    }
    *puVar2 = param_1[2];
    param_1[2] = puVar2;
    puVar2 = puVar1;
  }
  return;
}

// FUN_00642de0 @ 0x00642de0 (SporeApp(V2).c:304851)
int * FUN_00642de0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      puVar5 = FUN_00642aa0(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 4;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 4;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar6 < uVar7) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar5 + uVar6 * 4,puVar1);
      FUN_007f1890(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

// FUN_00642ec0 @ 0x00642ec0 (SporeApp(V2).c:304896) [frame]
void FUN_00642ec0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"Editor",0);
    }
    puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
    FUN_0088f820(puVar4,uVar1,param_3);
    uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      FUN_0088f820(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_007f1890(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_007f1890(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// Hub_PendingCount @ 0x00643060 (SporeApp(V2).c:304971)
int Hub_PendingCount(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x8c); puVar1 != (undefined4 *)(param_1 + 0x8c);
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// KTree_erase @ 0x00643080 (SporeApp(V2).c:304987) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00643080_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if (param_2[7] != 0) {
    (**(code **)(*(int *)(param_2[7] + 0x10) + 4))((void *)(param_2[7] + 0x10));
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// PoolList_erase @ 0x006430d0 (SporeApp(V2).c:305005) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006430d0_ghidra(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  piVar2 = *(int **)(iVar1 + 4);
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
  if (piVar2[5] != 0) {
    (**(code **)(*(int *)(piVar2[5] + 0x10) + 4))((void *)(piVar2[5] + 0x10));
  }
  *piVar2 = *(int *)((int)this + 8);
  *(int **)((int)this + 8) = piVar2;
  *param_1 = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00643120 @ 0x00643120 (SporeApp(V2).c:305026) [frame]
void FUN_00643120(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    FUN_00642d50(local_14,this);
    FUN_00642de0(this,param_1);
    FUN_00642de0(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_006431b0 @ 0x006431b0 (SporeApp(V2).c:305059) [ci_lift, unknown_ret]
undefined4 FUN_006431b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0064325a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Editor",0);
LAB_0064325a: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006432d0 @ 0x006432d0 (SporeApp(V2).c:305121) [frame]
undefined4 * FUN_006432d0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00579b50(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00579b50(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00579b50(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00579bd0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_006433a0 @ 0x006433a0 (SporeApp(V2).c:305152) [frame]
undefined4 * FUN_006433a0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      bVar4 = (uint)piVar2[4] < *param_3;
      if ((piVar2[4] == *param_3) && (bVar4 = (uint)piVar2[6] < param_3[2], piVar2[6] == param_3[2])
         ) {
        bVar4 = (uint)piVar2[5] < param_3[1];
      }
      if (bVar4) {
        FUN_00642a30(this,param_1,piVar2,param_3,'\0');
        return param_1;
      }
    }
    FUN_00642b00(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  bVar4 = (uint)param_2[4] < uVar1;
  if ((param_2[4] == uVar1) && (bVar4 = (uint)param_2[6] < param_3[2], param_2[6] == param_3[2])) {
    bVar4 = (uint)param_2[5] < param_3[1];
  }
  if (bVar4) {
    bVar4 = uVar1 < (uint)piVar2[4];
    if ((uVar1 == piVar2[4]) && (bVar4 = param_3[2] < (uint)piVar2[6], param_3[2] == piVar2[6])) {
      bVar4 = param_3[1] < (uint)piVar2[5];
    }
    if (bVar4) {
      if (*param_2 != 0) {
        piVar3 = (int *)AllocKVNode(param_3);
        eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),0);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        *param_1 = piVar3;
        return param_1;
      }
      FUN_00642a30(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00642b00(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00643500 @ 0x00643500 (SporeApp(V2).c:305208) [frame, regvars, vcall_this]
uint FUN_00643500(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *in_EAX;
  uint uVar4;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 == (int *)0x4249453) {
    local_4 = *(int *)(param_2 + 0x10);
    iVar1 = *(int *)(param_2 + 8);
    local_c = *(uint *)(param_2 + 0x18);
    local_8 = iVar1;
    FUN_00a21dc0((void *)((int)this + 0xa10),(int *)&param_1,&local_c);
    if (param_1 != (int *)((int)this + 0xa14)) {
      uVar4 = KTree_erase((void *)((int)this + 0xa10),&param_1,param_1);
      return uVar4 & 0xffffff00;
    }
    this_00 = (int *)((int)this + 0x88);
    in_EAX = param_1;
    for (piVar2 = (int *)*this_00; piVar2 != this_00; piVar2 = (int *)*piVar2) {
      piVar3 = (int *)piVar2[5];
      if ((((piVar3 != (int *)0x0) && (piVar2[2] == local_c)) && (piVar2[3] == iVar1)) &&
         (piVar2[4] == local_4)) {
        (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
        in_EAX = (int *)PoolList_erase(this_00,(int *)&param_1,piVar2);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006435e0 @ 0x006435e0 (SporeApp(V2).c:305248) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_006435e0_ghidra(void *this, uint *param_1)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = param_1;
  FUN_00a21dc0((void *)((int)this + 0x48),(int *)&param_1,param_1);
  puVar4 = param_1;
  if (param_1 != (uint *)((int)this + 0x4c)) {
    (**(code **)(*(int *)param_1[7] + 8))();
    *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + -1;
    eastl_RBTreeIncrement((int *)puVar4);
    RBTreeErase((int *)puVar4,(int *)((int)this + 0x4c));
    if (puVar4[7] != 0) {
      (**(code **)(*(int *)(puVar4[7] + 0x10) + 4))((void *)(puVar4[7] + 0x10));
    }
    FUN_00f47380((int)puVar4);
    return;
  }
  piVar1 = *(int **)((int)this + 0x8c);
  while( true ) {
    if (piVar1 == (int *)((int)this + 0x8c)) {
      puVar4 = *(uint **)((int)this + 0x78);
      puVar3 = *(uint **)((int)this + 0x7c);
      if (puVar4 != puVar3) {
        while (((*puVar4 != *puVar5 || (puVar4[1] != puVar5[1])) || (puVar4[2] != puVar5[2]))) {
          puVar4 = puVar4 + 4;
          if (puVar4 == puVar3) {
            return;
          }
        }
        puVar5 = puVar4 + 4;
        if (puVar5 < puVar3) {
          do {
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
            puVar4[2] = puVar5[2];
            puVar4[3] = puVar5[3];
            puVar5 = puVar5 + 4;
            puVar4 = puVar4 + 4;
          } while (puVar5 != puVar3);
        }
        *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + -0x10;
      }
      return;
    }
    piVar2 = (int *)piVar1[5];
    if (((piVar2 != (int *)0x0) && (piVar1[2] == *puVar5)) &&
       ((piVar1[3] == puVar5[1] && (piVar1[4] == puVar5[2])))) break;
    piVar1 = (int *)*piVar1;
  }
  (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  piVar1 = *(int **)(*piVar1 + 4);
  *(int *)piVar1[1] = *piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
  if (piVar1[5] != 0) {
    (**(code **)(*(int *)(piVar1[5] + 0x10) + 4))((void *)(piVar1[5] + 0x10));
  }
  *piVar1 = *(int *)((int)this + 0x94);
  *(int **)((int)this + 0x94) = piVar1;
  return;
}

// FUN_00643740 @ 0x00643740 (SporeApp(V2).c:305318) [frame]
undefined4 * FUN_00643740(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  eastl_fixed_pool_base_init(&local_4,(int)(param_1 + 3),0x960,0x18,4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  eastl_fixed_pool_base_init(param_1 + 2,local_4,0x960,0x18,4);
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_4

// VecT_push_back @ 0x00643790 (SporeApp(V2).c:305336)
void VecT_push_back(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      return;
    }
  }
  else {
    FUN_006431b0(this,puVar1,param_1);
  }
  return;
}

// VecT_resize @ 0x006437d0 (SporeApp(V2).c:305360) [frame]
void VecT_resize(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_00642ec0(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00643840 @ 0x00643840 (SporeApp(V2).c:305387)
undefined4 * FUN_00643840(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013ff768;
  param_1[1] = &PTR_LAB_013ff760;
  param_1[2] = &PTR_LAB_013ff750;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  puVar1 = param_1 + 5;
  *puVar1 = puVar1;
  param_1[6] = puVar1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  puVar1 = param_1 + 0xc;
  *puVar1 = puVar1;
  param_1[0xd] = puVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar1 = param_1 + 0x13;
  *puVar1 = puVar1;
  param_1[0x14] = puVar1;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_00643740(param_1 + 0x23);
  *(undefined1 *)(param_1 + 0x284) = 0;
  puVar1 = param_1 + 0x286;
  param_1[0x287] = 0;
  param_1[0x288] = 0;
  param_1[0x289] = 0;
  param_1[0x287] = puVar1;
  *puVar1 = puVar1;
  param_1[0x288] = 0;
  *(undefined1 *)(param_1 + 0x289) = 0;
  param_1[0x28a] = 0;
  return param_1;
}

// FUN_00643940 @ 0x00643940 (SporeApp(V2).c:305451) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00643940_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  for (piVar5 = *(int **)(param_1 + 0x50); piVar5 != (int *)(param_1 + 0x4c);
      piVar5 = eastl_RBTreeIncrement(piVar5)) {
    (**(code **)(*(int *)piVar5[7] + 8))();
  }
  FUN_00642d00(*(undefined4 **)(param_1 + 0x54));
  iVar1 = param_1 + 0x4c;
  *(int *)(param_1 + 0x50) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  puVar2 = (undefined4 *)(param_1 + 0x8c);
  for (puVar3 = *(undefined4 **)(param_1 + 0x8c); puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3)
  {
    piVar5 = (int *)puVar3[5];
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  puVar3 = (undefined4 *)*puVar2;
  while (puVar3 != puVar2) {
    puVar4 = (undefined4 *)*puVar3;
    if (puVar3[5] != 0) {
      (**(code **)(*(int *)(puVar3[5] + 0x10) + 4))((void *)(puVar3[5] + 0x10));
    }
    *puVar3 = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 **)(param_1 + 0x94) = puVar3;
    puVar3 = puVar4;
  }
  *puVar2 = puVar2;
  *(undefined4 **)(param_1 + 0x90) = puVar2;
  *(int *)(param_1 + 0x7c) =
       *(int *)(param_1 + 0x7c) + (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 4) * -0x10
  ;
  return;
}

// FUN_00643a40 @ 0x00643a40 (SporeApp(V2).c:305500) [frame]
int * FUN_00643a40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_006432d0(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8
