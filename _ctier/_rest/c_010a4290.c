/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_010a4290 @ 0x010a4290 (SporeApp(V2).c:2011039)
int FUN_010a4290(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  int iVar1;
  
  iVar1 = *(uint *)((int)this + 4) - 1;
  if (-1 < iVar1) {
    do {
      if (*(char *)(*(int *)this + iVar1) == -1) {
        *(undefined1 *)(*(int *)this + iVar1) = param_1;
        return iVar1;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  if (*(uint *)((int)this + 4) == (*(uint *)((int)this + 8) & 0x3fffffff)) {
    reserveMore(this,1);
  }
  *(undefined1 *)(*(int *)this + *(int *)((int)this + 4)) = param_1;
  iVar1 = *(int *)((int)this + 4);
  *(int *)((int)this + 4) = iVar1 + 1;
  return iVar1;
}

// FUN_010a42f0 @ 0x010a42f0 (SporeApp(V2).c:2011065) [ci_lift, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_010a42f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar4;
  int iVar5;
  undefined4 *unaff_retaddr;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar2 = *(int *)(param_1 + 0x3c);
  local_10 = iVar2 * 0x30 + 0xb0;
  local_c = 0;
  local_8 = 0;
  if (iVar2 == 1) {
    local_8 = 4;
    local_c = 0x20;
  }
  local_8 = local_8 + 4;
  local_c = local_c + 0x30;
  local_4 = (int *)((iVar2 == 1) + 1);
  piVar3 = *(int **)(*(int *)(param_1 + 0x34) + 8);
  lpCriticalSection = *(LPCRITICAL_SECTION *)(piVar3[7] + 0xac);
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), *(int *)(param_1 + 0x34),&local_10);
  }
  else {
    hkCriticalSection_enter(lpCriticalSection);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 8) + 0xc))
              ((void *)(*(int *)(*(int *)(param_1 + 0x34) + 8)), *(int *)(param_1 + 0x34),&local_10);
    lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
    lpCriticalSection[1].LockCount = -1;
    LeaveCriticalSection(lpCriticalSection);
  }
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 6;
  iVar2 = *(int *)(param_1 + 0x24);
  if (*(uint *)(param_1 + 0x24) == (*(uint *)(param_1 + 0x28) & 0x3fffffff)) {
    reserveMore((int *)(param_1 + 0x20),0x20);
  }
  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x24) = iVar4 + 1;
  if (*(uint *)(param_1 + 0x3c) == (*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
    reserveMore((int *)(param_1 + 0x38),0x14);
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 0x14);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)((int)puVar1 + 0xf) = 1;
  if ((0 < iVar2) && ((*(byte *)((int)puVar1 + -5) & 2) == 0)) {
    *(undefined1 *)((int)puVar1 + 0xf) = 3;
  }
  *local_4 = iVar4 * 0x20 + iVar5;
  *unaff_retaddr = puVar1;
  return (undefined4)FUN_010a4290((void *)(param_1 + 0xc),(char)iVar2);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010a4420 @ 0x010a4420 (SporeApp(V2).c:2011131) [frame, vcall_this]
void FUN_010a4420(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x10);
  ushort param_1 = (ushort)param_1_;
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar2 = (byte *)((uint)param_1 + *(int *)((int)this + 0xc));
  uVar5 = (uint)*pbVar2;
  *pbVar2 = 0xff;
  bVar7 = *(int *)((int)this + 0x3c) == 2;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if (bVar7) {
    local_8 = 4;
    local_c = 0x20;
  }
  local_4 = (uint)bVar7;
  piVar1 = (int *)((int)this + 0x38);
  iVar4 = *(int *)((int)this + 0x3c) + -1;
  *(int *)((int)this + 0x3c) = iVar4;
  if ((int)uVar5 < iVar4) {
    iVar4 = uVar5 * 0x14;
    uVar6 = uVar5;
    do {
      puVar3 = (undefined4 *)(*piVar1 + iVar4);
      *puVar3 = puVar3[5];
      puVar3[1] = puVar3[6];
      puVar3[2] = puVar3[7];
      puVar3[3] = puVar3[8];
      puVar3[4] = puVar3[9];
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x14;
    } while ((int)uVar6 < *(int *)((int)this + 0x3c));
  }
  pbVar2 = (byte *)(*piVar1 + 0xf + uVar5 * 0x14);
  *pbVar2 = *pbVar2 & 0xfd;
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + -1;
  if (*(int *)((int)this + 0x3c) * 2 + 2 <= (int)(*(uint *)((int)this + 0x40) & 0x3fffffff)) {
    FUN_0107f5d0(piVar1,0x14,(undefined4 *)0x0,0);
  }
  if (*(int *)((int)this + 0x24) * 2 + 2 <= (int)(*(uint *)((int)this + 0x28) & 0x3fffffff)) {
    FUN_0107f5d0((undefined4 *)((int)this + 0x20),0x20,(undefined4 *)0x0,0);
  }
  iVar4 = *(int *)((int)this + 0x10);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    pbVar2 = (byte *)(*(int *)((int)this + 0xc) + iVar4);
    if ((*pbVar2 != 0xff) && (uVar5 < *pbVar2)) {
      *pbVar2 = *pbVar2 - 1;
    }
  }
  local_8 = local_8 + 4;
  local_c = local_c + 0x30;
  local_4 = local_4 + 1;
  piVar1 = *(int **)(*(int *)((int)this + 0x34) + 8);
  lpCriticalSection = *(LPCRITICAL_SECTION *)(piVar1[7] + 0xac);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    hkCriticalSection_enter(lpCriticalSection);
    (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 8) + 0x10))
              ((void *)(*(int *)(*(int *)((int)this + 0x34) + 8)), *(int *)((int)this + 0x34),&local_10);
    lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
    lpCriticalSection[1].LockCount = -1;
    LeaveCriticalSection(lpCriticalSection);
    *(byte *)((int)this + 0x44) = *(byte *)((int)this + 0x44) | 5;
    return;
  }
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1), *(int *)((int)this + 0x34),&local_10);
  *(byte *)((int)this + 0x44) = *(byte *)((int)this + 0x44) | 5;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010a45b0 @ 0x010a45b0 (SporeApp(V2).c:2011214)
void FUN_010a45b0(void *this, undefined4 param_1)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a2274;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x80000008;
  *(int *)((int)this + 0xc) = (int)this + 0x18;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0x80000000;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0x80000000;
  *(undefined2 *)((int)this + 0x44) = 0;
  *(undefined2 *)((int)this + 0x46) = 3;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x34) = param_1;
  return;
}

// FUN_010a4620 @ 0x010a4620 (SporeApp(V2).c:2011244)
void FUN_010a4620(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_FUN_014a2274;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0x80000008;
  param_1[3] = param_1 + 6;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x80000000;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x80000000;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 3;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0xd] = 0;
  return;
}

// FUN_010a4680 @ 0x010a4680 (SporeApp(V2).c:2011274) [frame]
void FUN_010a4680(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  int iVar2;
  float *pfVar3;
#define local_48 GHIDRA_FARR(float, [6], 0x48)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  fVar1 = *(float *)((int)this + 0x2c);
  pfVar3 = local_48;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar3 = *param_1;
    param_1 = param_1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  local_30 = local_30 * fVar1;
  local_10 = local_10 * fVar1;
  local_c = local_c * fVar1;
  FUN_010a3ed0(this,local_48,param_2);
  return;
}
#undef local_48
#undef local_30
#undef local_10
#undef local_c

// FUN_010a49e0 @ 0x010a49e0 (SporeApp(V2).c:2011349)
void FUN_010a49e0(int param_1, int param_2)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar1 < *(undefined4 **)(param_1 + 0x4c)) {
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined4 **)(param_1 + 0x4c));
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
  }
  if (*(float **)(param_1 + 0x30) != *(float **)(param_1 + 0x2c)) {
    FUN_010b48b0(*(int *)(param_1 + 4),*(float **)(param_1 + 0x30),*(int *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14),*(float **)(param_1 + 0x1c));
  }
  if (*(float **)(param_1 + 0x40) != *(float **)(param_1 + 0x3c)) {
    FUN_010b48b0(*(int *)(param_1 + 4),*(float **)(param_1 + 0x40),*(int *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14),*(float **)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
  return;
}

// FUN_010a4a70 @ 0x010a4a70 (SporeApp(V2).c:2011380)
void FUN_010a4a70(int param_1, int param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  *param_4 = param_2;
  iVar1 = *(int *)(param_1 + 0x40);
  param_4[2] = param_2;
  iVar4 = param_2 + 0x90 + *(int *)(param_1 + 0x14);
  param_4[3] = iVar4;
  iVar4 = iVar4 + *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x18);
  param_4[5] = iVar4;
  iVar4 = iVar4 + iVar2 * 4 + 8;
  param_4[4] = iVar4;
  param_4[1] = (*(int *)(param_1 + 0x10) - *param_4) + 4 + iVar4;
  if (*param_4 != 0) {
    puVar3 = (undefined1 *)param_4[2];
    *puVar3 = 1;
    puVar3[0xc] = 1;
    *(undefined4 *)(puVar3 + 0x3c) = 0;
    *(undefined4 *)(puVar3 + 0x38) = 0;
    *(undefined4 *)(puVar3 + 0x34) = 0;
    *(undefined4 *)(puVar3 + 0x30) = 0;
    *(undefined4 *)(puVar3 + 0x1c) = 0;
    *(undefined4 *)(puVar3 + 0x18) = 0;
    *(undefined4 *)(puVar3 + 0x14) = 0;
    *(undefined4 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x2c) = 0;
    *(undefined4 *)(puVar3 + 0x28) = 0;
    *(undefined4 *)(puVar3 + 0x24) = 0;
    *(undefined4 *)(puVar3 + 0x20) = 0;
    *(undefined4 *)(puVar3 + 0x4c) = 0;
    *(undefined4 *)(puVar3 + 0x48) = 0;
    *(undefined4 *)(puVar3 + 0x44) = 0;
    *(undefined4 *)(puVar3 + 0x40) = 0;
    *(undefined4 *)(puVar3 + 0x50) = 0;
    *(undefined4 *)(puVar3 + 0x54) = 0;
    *(undefined4 *)(puVar3 + 0x58) = 0;
    *(undefined4 *)(puVar3 + 0x5c) = 0;
    *(undefined4 *)(puVar3 + 0x60) = 0;
    *(undefined4 *)(puVar3 + 100) = 0;
    *(undefined4 *)(puVar3 + 0x68) = 0;
    *(undefined4 *)(puVar3 + 0x6c) = 0;
    *(undefined4 *)(puVar3 + 0x70) = 0;
    *(undefined4 *)(puVar3 + 0x74) = 0;
    *(undefined4 *)(puVar3 + 0x78) = 0;
    *(undefined4 *)(puVar3 + 0x7c) = 0;
    puVar3[(iVar1 + 1) * 0x80] = 2;
  }
  return;
}

// FUN_010a4b30 @ 0x010a4b30 (SporeApp(V2).c:2011438) [ci_lift, frame, unknown_ret]
undefined4 FUN_010a4b30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  FUN_010a4a70(param_1,0,0,local_20);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20

// FUN_010a4b50 @ 0x010a4b50 (SporeApp(V2).c:2011449) [vcall_this]
void FUN_010a4b50(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (param_3 + 1) * 0x80 + param_5;
  for (piVar3 = (int *)(param_2 + param_3 * 4); piVar3 < (int *)(param_2 + param_4 * 4);
      piVar3 = piVar3 + 1) {
    piVar1 = *(int **)(*piVar3 + 0x58);
    if (piVar1[2] != iVar2 - param_5) {
      piVar1[2] = iVar2 - param_5;
    }
    iVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,iVar2);
  }
  return;
}

// integrate_b1c0d0 @ 0x010a4c60 (SporeApp(V2).c:2011509) [vcall_this]
void integrate_b1c0d0(undefined4 param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  
  piVar1 = param_2 + param_3;
  for (; param_2 < piVar1; param_2 = param_2 + 1) {
    (**(code **)(**(int **)(*param_2 + 0x58) + 0x18))
              ((void *)(*(int *)(*param_2 + 0x58)), param_1,(*(int **)(*param_2 + 0x58))[2] + param_4);
  }
  return;
}

// oneStepIntegrate @ 0x010a4ca0 (SporeApp(V2).c:2011524) [vcall_this]
void oneStepIntegrate(undefined4 param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_2 + param_3;
  for (; param_2 < piVar1; param_2 = param_2 + 1) {
    piVar2 = *(int **)(*param_2 + 0x58);
    iVar3 = piVar2[2];
    iVar4 = iVar3 + param_4;
    *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar3 + 0x10 + param_4);
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar4 + 0x1c);
    *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x28);
    *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x2c);
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), param_1,iVar4);
  }
  return;
}

// internalAddAccumulators @ 0x010a4d10 (SporeApp(V2).c:2011552) [vcall_this]
void internalAddAccumulators(undefined4 *param_1, int *param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)param_1[0x11];
  piVar1 = param_2 + param_3;
  if (puVar4 == (undefined1 *)param_1[3]) {
    *puVar4 = 1;
    puVar4[0xc] = 1;
    *(undefined4 *)(puVar4 + 0x3c) = 0;
    *(undefined4 *)(puVar4 + 0x38) = 0;
    *(undefined4 *)(puVar4 + 0x34) = 0;
    *(undefined4 *)(puVar4 + 0x30) = 0;
    *(undefined4 *)(puVar4 + 0x1c) = 0;
    *(undefined4 *)(puVar4 + 0x18) = 0;
    *(undefined4 *)(puVar4 + 0x14) = 0;
    *(undefined4 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x2c) = 0;
    *(undefined4 *)(puVar4 + 0x28) = 0;
    *(undefined4 *)(puVar4 + 0x24) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0;
    *(undefined4 *)(puVar4 + 0x4c) = 0;
    *(undefined4 *)(puVar4 + 0x48) = 0;
    *(undefined4 *)(puVar4 + 0x44) = 0;
    *(undefined4 *)(puVar4 + 0x40) = 0;
    *(undefined4 *)(puVar4 + 0x50) = 0;
    *(undefined4 *)(puVar4 + 0x54) = 0;
    *(undefined4 *)(puVar4 + 0x58) = 0;
    *(undefined4 *)(puVar4 + 0x5c) = 0;
    *(undefined4 *)(puVar4 + 0x60) = 0;
    *(undefined4 *)(puVar4 + 100) = 0;
    *(undefined4 *)(puVar4 + 0x68) = 0;
    *(undefined4 *)(puVar4 + 0x6c) = 0;
    *(undefined4 *)(puVar4 + 0x70) = 0;
    *(undefined4 *)(puVar4 + 0x74) = 0;
    *(undefined4 *)(puVar4 + 0x78) = 0;
    *(undefined4 *)(puVar4 + 0x7c) = 0;
    puVar4 = puVar4 + 0x80;
    param_1[0x11] = puVar4;
  }
  for (; param_2 < piVar1; param_2 = param_2 + 1) {
    piVar2 = *(int **)(*param_2 + 0x58);
    uVar3 = *param_1;
    if (piVar2[2] != (int)puVar4 - param_1[3]) {
      piVar2[2] = (int)puVar4 - param_1[3];
    }
    puVar4 = (undefined1 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), uVar3,puVar4);
    param_1[0x11] = puVar4;
  }
  *puVar4 = 2;
  return;
}

// internalIsMemoryOkForNewAccumulators @ 0x010a4de0 (SporeApp(V2).c:2011611) [ci_lift, unknown_ret, vcall_this]
undefined4 internalIsMemoryOkForNewAccumulators_ghidra(undefined1 *param_1, int param_2, int *param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_2 + 0x44);
  piVar1 = param_3 + param_4;
  if (uVar4 == *(uint *)(param_2 + 0xc)) {
    uVar4 = uVar4 + 0x80;
  }
  iVar2 = *(int *)(param_2 + 0x10);
  while( true ) {
    if (piVar1 <= param_3) {
      *param_1 = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    iVar3 = (**(code **)(**(int **)(*param_3 + 0x58) + 0x1c))((void *)(*(int *)(*param_3 + 0x58)));
    uVar4 = uVar4 + iVar3;
    if (iVar2 - 0x10U < uVar4) break;
    param_3 = param_3 + 1;
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010a4e40 @ 0x010a4e40 (SporeApp(V2).c:2011641) [ci_lift, frame, regvars, vcall_this]
void FUN_010a4e40_ghidra(int param_1, int *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = *(undefined4 *)(param_1 + 0x48);
  piVar1 = param_2 + param_3;
  iVar6 = *(int *)(param_1 + 8);
  for (; param_2 < piVar1; param_2 = param_2 + 1) {
    cVar5 = *(char *)(*param_2 + 0x18);
    iVar7 = *(int *)(*param_2 + 0x24);
    iVar8 = *(int *)(*(int *)(iVar7 + 4) + 0x58);
    iVar9 = *(int *)(*(int *)(iVar7 + 8) + 0x58);
    *(int *)(iVar6 + 0x28) = *(int *)(iVar8 + 8) + *(int *)(param_1 + 0xc);
    iVar10 = *(int *)(iVar9 + 8);
    iVar11 = *(int *)(param_1 + 0xc);
    *(int *)(iVar6 + 0x30) = iVar8 + 0x10;
    *(int *)(iVar6 + 0x34) = iVar9 + 0x10;
    *(int *)(iVar6 + 0x2c) = iVar10 + iVar11;
    *(int *)(iVar6 + 0x40) = *param_2;
    *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(*(int *)(*param_2 + 0x24) + 0x18);
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      reserveMore(param_4,0xc);
    }
    piVar2 = (int *)(*param_4 + param_4[1] * 0xc);
    param_4[1] = param_4[1] + 1;
    *piVar2 = *param_2;
    piVar3 = (int *)((uint)(cVar5 == '\x04') * 0x10 + 0x2c + param_1);
    piVar2[1] = *piVar3;
    fVar4 = *(float *)(*(int *)(iVar7 + 4) + 0x3c);
    fVar12 = *(float *)(*(int *)(iVar7 + 8) + 0x3c);
    if (fVar12 <= fVar4) {
      fVar4 = fVar12;
    }
    piVar2[2] = (int)fVar4;
    local_14 = *piVar3;
    (**(code **)(**(int **)(*param_2 + 0xc) + 0x1c))((void *)(*(int *)(*param_2 + 0xc)), iVar6,&local_18);
    *(undefined4 *)(param_1 + 0x48) = unaff_ESI;
    *unaff_retaddr = unaff_EBX;
    (**(code **)(**(int **)(*param_2 + 0xc) + 0x20))((void *)(*(int *)(*param_2 + 0xc)), &local_18);
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iStack_4 * 4;
  }
  **(undefined4 **)(param_1 + 0x2c) = 0x400;
  **(undefined4 **)(param_1 + 0x3c) = 0x400;
  return;
}
#undef local_18
#undef local_14
#undef iStack_4

// FUN_010a4fb0 @ 0x010a4fb0 (SporeApp(V2).c:2011707) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_010a4fb0_ghidra(undefined1 *param_1, int param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_18[0] = *(int *)(param_2 + 0x2c);
  local_18[1] = *(int *)(param_2 + 0x3c);
  uVar2 = *(uint *)(param_2 + 0x4c);
  piVar1 = param_3 + param_4;
  uVar3 = *(uint *)(param_2 + 0x48);
  for (; param_3 < piVar1; param_3 = param_3 + 1) {
    (**(code **)(**(int **)(*param_3 + 0xc) + 0x20))((void *)(*(int *)(*param_3 + 0xc)), local_10);
    uVar3 = uVar3 + iStack_c;
    uVar2 = uVar2 + iStack_4 * 4;
    bVar4 = 3 < *(byte *)(*param_3 + 0x18);
    local_18[bVar4] = local_18[bVar4] + iStack_8;
  }
  if ((((uVar3 <= *(uint *)(param_2 + 0x18)) && (uVar2 <= *(uint *)(param_2 + 0x20))) &&
      (local_18[0] + 4U <= *(uint *)(param_2 + 0x28))) &&
     (local_18[1] + 4U <= *(uint *)(param_2 + 0x38))) {
    *param_1 = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_010a5070 @ 0x010a5070 (SporeApp(V2).c:2011746) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010a5070_ghidra(undefined4 param_1, float *param_2, int param_3, int param_4, int *param_5, int param_6)
{
  GHIDRA_FRAME(0x450);
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  float *pfVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  void *this;
  uint uVar14;
  char *pcVar15;
  int *unaff_EBX;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  code *pcVar19;
  int unaff_ESI;
  char *pcVar20;
  code *pcVar21;
  int unaff_EDI;
  DWORD DVar22;
  DWORD DVar23;
#define local_450 GHIDRA_FVAR(int, 0x450)
#define local_44c GHIDRA_FVAR(float *, 0x44c)
#define local_448 GHIDRA_FVAR(float *, 0x448)
#define local_43c GHIDRA_FVAR(float *, 0x43c)
#define local_430 GHIDRA_FVAR(char *, 0x430)
#define pfStack_42c GHIDRA_FVAR(float *, 0x42c)
#define pfStack_428 GHIDRA_FVAR(float *, 0x428)
#define local_424 GHIDRA_FVAR(float *, 0x424)
#define puStack_420 GHIDRA_FVAR(undefined4 *, 0x420)
#define uStack_41c GHIDRA_FVAR(uint, 0x41c)
#define uStack_418 GHIDRA_FVAR(uint, 0x418)
#define auStack_414 GHIDRA_FARR(undefined4, [260], 0x414)
  
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "Ltsolver";
    puVar8[3] = "memory";
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar8 + 4);
  }
  iVar3 = *(int *)(param_4 + 0x18);
  iVar13 = iVar3 * 4 + 8;
  local_43c = (float *)0x0;
  pvVar6 = TlsGetValue(DAT_016e4174);
  uVar16 = *(int *)((int)pvVar6 + 0x2c) - *(int *)((int)pvVar6 + 0x20);
  iVar17 = uVar16 - 0x10;
  piVar9 = TlsGetValue(DAT_016e4174);
  pcVar11 = (char *)piVar9[8];
  uVar16 = uVar16 & 0xfffffff0;
  if ((char *)piVar9[0xb] < pcVar11 + uVar16) {
    pcVar11 = (char *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), uVar16);
    local_430 = pcVar11;
  }
  else {
    piVar9[8] = (int)(pcVar11 + uVar16);
    local_430 = pcVar11;
  }
  do {
    pfVar18 = (float *)(pcVar11 + iVar17);
    pfVar2 = (float *)(pcVar11 + *(int *)(param_4 + 0x14) + 0x90);
    pfVar10 = (float *)((int)pfVar2 + *(int *)(param_4 + 0xc));
    local_448 = pfVar10;
    while( true ) {
      iVar17 = *(int *)(param_4 + 0x10);
      pfVar1 = (float *)((int)(pfVar10 + iVar3 + 2) + iVar17 + 4);
      local_424 = pfVar10;
      if (pfVar1 <= pfVar18) {
        pvVar6 = TlsGetValue(DAT_016e42a8);
        pvVar7 = TlsGetValue(DAT_016e42a4);
        if (pvVar7 < pvVar6) {
          puVar8 = TlsGetValue(DAT_016e42a4);
          *puVar8 = "Stmake accum";
          uVar5 = rdtsc();
          puVar8[1] = (int)uVar5;
          TlsSetValue(DAT_016e42a4,puVar8 + 3);
        }
        *pcVar11 = '\x01';
        pcVar11[0xc] = '\x01';
        pcVar11[0x3c] = '\0';
        pcVar11[0x3d] = '\0';
        pcVar11[0x3e] = '\0';
        pcVar11[0x3f] = '\0';
        pcVar11[0x38] = '\0';
        pcVar11[0x39] = '\0';
        pcVar11[0x3a] = '\0';
        pcVar11[0x3b] = '\0';
        pcVar11[0x34] = '\0';
        pcVar11[0x35] = '\0';
        pcVar11[0x36] = '\0';
        pcVar11[0x37] = '\0';
        pcVar11[0x30] = '\0';
        pcVar11[0x31] = '\0';
        pcVar11[0x32] = '\0';
        pcVar11[0x33] = '\0';
        pcVar11[0x1c] = '\0';
        pcVar11[0x1d] = '\0';
        pcVar11[0x1e] = '\0';
        pcVar11[0x1f] = '\0';
        pcVar11[0x18] = '\0';
        pcVar11[0x19] = '\0';
        pcVar11[0x1a] = '\0';
        pcVar11[0x1b] = '\0';
        pcVar11[0x14] = '\0';
        pcVar11[0x15] = '\0';
        pcVar11[0x16] = '\0';
        pcVar11[0x17] = '\0';
        pcVar11[0x10] = '\0';
        pcVar11[0x11] = '\0';
        pcVar11[0x12] = '\0';
        pcVar11[0x13] = '\0';
        pcVar11[0x2c] = '\0';
        pcVar11[0x2d] = '\0';
        pcVar11[0x2e] = '\0';
        pcVar11[0x2f] = '\0';
        pcVar11[0x28] = '\0';
        pcVar11[0x29] = '\0';
        pcVar11[0x2a] = '\0';
        pcVar11[0x2b] = '\0';
        pcVar11[0x24] = '\0';
        pcVar11[0x25] = '\0';
        pcVar11[0x26] = '\0';
        pcVar11[0x27] = '\0';
        pcVar11[0x20] = '\0';
        pcVar11[0x21] = '\0';
        pcVar11[0x22] = '\0';
        pcVar11[0x23] = '\0';
        pcVar11[0x4c] = '\0';
        pcVar11[0x4d] = '\0';
        pcVar11[0x4e] = '\0';
        pcVar11[0x4f] = '\0';
        pcVar11[0x48] = '\0';
        pcVar11[0x49] = '\0';
        pcVar11[0x4a] = '\0';
        pcVar11[0x4b] = '\0';
        pcVar11[0x44] = '\0';
        pcVar11[0x45] = '\0';
        pcVar11[0x46] = '\0';
        pcVar11[0x47] = '\0';
        pcVar11[0x40] = '\0';
        pcVar11[0x41] = '\0';
        pcVar11[0x42] = '\0';
        pcVar11[0x43] = '\0';
        pcVar11[0x50] = '\0';
        pcVar11[0x51] = '\0';
        pcVar11[0x52] = '\0';
        pcVar11[0x53] = '\0';
        pcVar11[0x54] = '\0';
        pcVar11[0x55] = '\0';
        pcVar11[0x56] = '\0';
        pcVar11[0x57] = '\0';
        pcVar11[0x58] = '\0';
        pcVar11[0x59] = '\0';
        pcVar11[0x5a] = '\0';
        pcVar11[0x5b] = '\0';
        pcVar11[0x5c] = '\0';
        pcVar11[0x5d] = '\0';
        pcVar11[0x5e] = '\0';
        pcVar11[0x5f] = '\0';
        pcVar11[0x60] = '\0';
        pcVar11[0x61] = '\0';
        pcVar11[0x62] = '\0';
        pcVar11[99] = '\0';
        pcVar11[100] = '\0';
        pcVar11[0x65] = '\0';
        pcVar11[0x66] = '\0';
        pcVar11[0x67] = '\0';
        pcVar11[0x68] = '\0';
        pcVar11[0x69] = '\0';
        pcVar11[0x6a] = '\0';
        pcVar11[0x6b] = '\0';
        pcVar11[0x6c] = '\0';
        pcVar11[0x6d] = '\0';
        pcVar11[0x6e] = '\0';
        pcVar11[0x6f] = '\0';
        pcVar11[0x70] = '\0';
        pcVar11[0x71] = '\0';
        pcVar11[0x72] = '\0';
        pcVar11[0x73] = '\0';
        pcVar11[0x74] = '\0';
        pcVar11[0x75] = '\0';
        pcVar11[0x76] = '\0';
        pcVar11[0x77] = '\0';
        pcVar11[0x78] = '\0';
        pcVar11[0x79] = '\0';
        pcVar11[0x7a] = '\0';
        pcVar11[0x7b] = '\0';
        pcVar11[0x7c] = '\0';
        pcVar11[0x7d] = '\0';
        pcVar11[0x7e] = '\0';
        pcVar11[0x7f] = '\0';
        pcVar12 = pcVar11 + 0x80;
        for (piVar9 = param_5; piVar9 < param_5 + param_6; piVar9 = piVar9 + 1) {
          piVar4 = *(int **)(*piVar9 + 0x58);
          if (piVar4[2] != (int)pcVar12 - (int)pcVar11) {
            piVar4[2] = (int)pcVar12 - (int)pcVar11;
          }
          pcVar12 = (char *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4), param_1,pcVar12);
        }
        *pcVar12 = '\x02';
        iVar13 = 0;
        if (0 < *(int *)(param_4 + 0x18)) {
          do {
            local_424[iVar13] = 0.0;
            iVar13 = iVar13 + 1;
          } while (iVar13 < *(int *)(param_4 + 0x18));
        }
        pcVar19 = ((code *)TlsGetValue);
        *(char **)(param_3 + 0x20) = pcVar11;
        *(float **)(param_3 + 0x24) = pfVar2;
        pvVar6 = TlsGetValue(DAT_016e42a8);
        pvVar7 = TlsGetValue(DAT_016e42a4);
        if (pvVar7 < pvVar6) {
          puVar8 = TlsGetValue(DAT_016e42a4);
          *puVar8 = "Stmake jac";
          uVar5 = rdtsc();
          puVar8[1] = (int)uVar5;
          TlsSetValue(DAT_016e42a4,puVar8 + 3);
        }
        puStack_420 = auStack_414;
        uVar16 = 0x80000100;
        uStack_41c = 0;
        uStack_418 = 0x80000100;
        pfStack_42c = pfVar2;
        pfStack_428 = pfVar10 + iVar3 + 2;
        local_44c = local_448;
        for (piVar9 = param_5; piVar9 < param_5 + param_6; piVar9 = piVar9 + 1) {
          pfVar18 = *(float **)(*piVar9 + 0x70);
          local_448 = pfVar18 + *(int *)(*piVar9 + 0x74) * 7;
          for (; pfVar18 < local_448; pfVar18 = pfVar18 + 7) {
            if (*(byte *)(pfVar18 + 4) < 3) {
              if (local_44c <= pfStack_42c) {
                pfStack_42c = local_43c;
                local_44c = (float *)0xffffffff;
              }
              iVar13 = *(int *)((int)pfVar18[1] + 0x58);
              iVar3 = *(int *)((int)pfVar18[2] + 0x58);
              *(char **)(param_3 + 0x28) = pcVar11 + *(int *)(iVar13 + 8);
              iVar17 = *(int *)(iVar3 + 8);
              *(int *)(param_3 + 0x30) = iVar13 + 0x10;
              *(char **)(param_3 + 0x2c) = pcVar11 + iVar17;
              *(int *)(param_3 + 0x34) = iVar3 + 0x10;
              *(float *)(param_3 + 0x40) = *pfVar18;
              *(float *)(param_3 + 0x44) = pfVar18[6];
              (**(code **)(*(int *)ghidra_f2p(pfVar18[3]) + 0x1c))(param_3,&pfStack_42c);
            }
            else {
              if (uStack_41c == (uVar16 & 0x3fffffff)) {
                reserveMore(&puStack_420,4);
              }
              puStack_420[uStack_41c] = pfVar18;
              uStack_41c = uStack_41c + 1;
            }
            uVar16 = uStack_418;
          }
          pcVar19 = ((code *)TlsGetValue);
        }
        local_450 = 0;
        if (0 < (int)uStack_41c) {
          do {
            puVar8 = (undefined4 *)puStack_420[local_450];
            if (local_44c <= pfStack_42c) {
              pfStack_42c = local_43c;
              local_44c = (float *)0xffffffff;
            }
            iVar13 = *(int *)(puVar8[1] + 0x58);
            iVar3 = *(int *)(puVar8[2] + 0x58);
            *(char **)(param_3 + 0x28) = pcVar11 + *(int *)(iVar13 + 8);
            iVar17 = *(int *)(iVar3 + 8);
            *(int *)(param_3 + 0x30) = iVar13 + 0x10;
            *(int *)(param_3 + 0x34) = iVar3 + 0x10;
            *(char **)(param_3 + 0x2c) = pcVar11 + iVar17;
            *(undefined4 *)(param_3 + 0x40) = *puVar8;
            *(undefined4 *)(param_3 + 0x44) = puVar8[6];
            (**(code **)(*(int *)puVar8[3] + 0x1c))(param_3,&pfStack_42c);
            local_450 = local_450 + 1;
            pcVar19 = ((code *)TlsGetValue);
          } while (local_450 < (int)uStack_41c);
        }
        *pfStack_428 = 0.0;
        if (-1 < (int)uStack_418) {
          this = (void *)(*pcVar19)(DAT_016e4174);
          hkThreadMemory_deallocateChunk(this,puStack_420,uStack_418 << 2,0x14);
        }
        uVar16 = (*pcVar19)(DAT_016e42a8);
        DVar23 = DAT_016e42a4;
        uVar14 = (*pcVar19)();
        if (uVar14 < uVar16) {
          puVar8 = (undefined4 *)(*pcVar19)(DAT_016e42a4);
          *puVar8 = "Stsolve";
          uVar5 = rdtsc();
          unaff_EBX = (int *)uVar5;
          puVar8[1] = unaff_EBX;
          TlsSetValue(DAT_016e42a4,puVar8 + 3);
        }
        pfVar18 = (float *)FUN_010b8b30(param_2,(char *)local_44c,pcVar11,(int)local_448,pfStack_42c
                                       );
        uVar16 = (*pcVar19)(DAT_016e42a8);
        DVar22 = DAT_016e42a4;
        uVar14 = (*pcVar19)();
        pcVar21 = ((code *)TlsSetValue);
        if (uVar14 < uVar16) {
          puVar8 = (undefined4 *)(*pcVar19)(DAT_016e42a4);
          pcVar21 = ((code *)TlsSetValue);
          *puVar8 = "MiNumJacobians";
          puVar8[1] = (float)*(int *)(param_4 + 0x18);
          TlsSetValue(DAT_016e42a4,puVar8 + 2);
        }
        pcVar12 = (char *)(*pcVar19)(DAT_016e42a8);
        uVar16 = (*pcVar19)(DAT_016e42a4);
        if (uVar16 < DVar23) {
          puVar8 = (undefined4 *)(*pcVar19)(DAT_016e42a4);
          *puVar8 = "MiNumEntities";
          puVar8[1] = (float)(*(uint *)(param_4 + 0x14) >> 7) - 1.0;
          (*pcVar21)(DAT_016e42a4,puVar8 + 2);
        }
        (*pcVar19)(DAT_016e42a8);
        uVar16 = (*pcVar19)(DAT_016e42a4);
        if (uVar16 < DVar22) {
          puVar8 = (undefined4 *)(*pcVar19)(DAT_016e42a4);
          *puVar8 = "Stintegrate bodies";
          uVar5 = rdtsc();
          puVar8[1] = (int)uVar5;
          (*pcVar21)(DAT_016e42a4,puVar8 + 3);
        }
        if (unaff_ESI == 1) {
          FUN_010bd5e0((int)param_2,pcVar12,(int)pcVar11,unaff_EDI,pfVar18);
          for (; param_5 < unaff_EBX; param_5 = param_5 + 1) {
            (**(code **)(**(int **)(*param_5 + 0x58) + 0x18))
                      ((void *)(*(int *)(*param_5 + 0x58)), param_1,pcVar11 + (*(int **)(*param_5 + 0x58))[2]);
          }
        }
        uVar16 = (*pcVar19)(DAT_016e42a8);
        uVar14 = (*pcVar19)(DAT_016e42a4);
        if (uVar14 < uVar16) {
          puVar8 = (undefined4 *)(*pcVar19)(DAT_016e42a4);
          *puVar8 = &DAT_0143cd94;
          uVar5 = rdtsc();
          puVar8[1] = (int)uVar5;
          TlsSetValue(DAT_016e42a4,puVar8 + 3);
        }
        if (unaff_ESI != 0) {
          piVar9 = (int *)(*pcVar19)(DAT_016e4174);
          piVar9[8] = unaff_ESI;
          if (unaff_ESI == piVar9[10]) {
            (**(code **)(*piVar9 + 0x10))((void *)(piVar9), unaff_ESI);
          }
        }
        piVar9 = (int *)(*pcVar19)(DAT_016e4174);
        piVar9[8] = unaff_ESI;
        if (unaff_ESI == piVar9[10]) {
          (**(code **)(*piVar9 + 0x10))((void *)(piVar9), unaff_ESI);
        }
        return;
      }
      if (pfVar18 <= pfVar2) break;
      if (local_448 < pfVar18) {
        iVar17 = iVar17 + 4 + iVar13;
        piVar9 = TlsGetValue(DAT_016e4174);
        pfVar10 = (float *)piVar9[8];
        uVar16 = iVar17 + 0x10U & 0xfffffff0;
        pcVar12 = (char *)((int)pfVar10 + uVar16);
        if ((char *)piVar9[0xb] < pcVar12) {
          pfVar10 = (float *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), uVar16);
          pfVar18 = (float *)((int)pfVar10 + iVar17);
        }
        else {
          piVar9[8] = (int)pcVar12;
          pfVar18 = (float *)((int)pfVar10 + iVar17);
        }
      }
      else {
        pcVar20 = (char *)((*(int *)(param_4 + 8) * 2 - (int)pfVar18) + *(int *)(param_4 + 0xc) +
                          (int)pfVar2);
        pcVar12 = pcVar20 + iVar13 + iVar17 + 4;
        piVar9 = TlsGetValue(DAT_016e4174);
        local_43c = (float *)piVar9[8];
        uVar16 = (uint)(pcVar12 + 0x10) & 0xfffffff0;
        pcVar15 = (char *)((int)local_43c + uVar16);
        if ((char *)piVar9[0xb] < pcVar15) {
          local_43c = (float *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), uVar16);
        }
        else {
          piVar9[8] = (int)pcVar15;
        }
        local_448 = (float *)((int)pfVar18 - *(int *)(param_4 + 8));
        pfVar18 = (float *)((int)local_43c + (int)pcVar12);
        pfVar10 = (float *)((int)local_43c + (int)pcVar20);
      }
    }
    iVar17 = (int)pfVar1 - (int)local_430;
    piVar9 = TlsGetValue(DAT_016e4174);
    pcVar11 = (char *)piVar9[8];
    uVar16 = iVar17 + 0x10U & 0xfffffff0;
    if ((char *)piVar9[0xb] < pcVar11 + uVar16) {
      pcVar11 = (char *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), uVar16);
    }
    else {
      piVar9[8] = (int)(pcVar11 + uVar16);
    }
  } while( true );
}
#undef local_450
#undef local_44c
#undef local_448
#undef local_43c
#undef local_430
#undef pfStack_42c
#undef pfStack_428
#undef local_424
#undef puStack_420
#undef uStack_41c
#undef uStack_418
#undef auStack_414
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// setInitialNumSpuJobs @ 0x010a5820 (SporeApp(V2).c:2012164)
void setInitialNumSpuJobs(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x40) + 0xc) = param_1;
  return;
}

// FUN_010a5830 @ 0x010a5830 (SporeApp(V2).c:2012173)
void FUN_010a5830(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (0 < iVar1) {
    do {
      FUN_01209840((void *)((int)this + 0x48),1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  if (0 < iVar1) {
    do {
      FUN_01209840((void *)((int)this + 0x4c),1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_010a5890 @ 0x010a5890 (SporeApp(V2).c:2012199) [global_type_by_use, vcall_this]
void FUN_010a5890(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 4) < param_1) {
    puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), param_1 << 7,0x14);
    if (*(undefined4 **)this != (undefined4 *)0x0) {
      memCpy(puVar1,*(undefined4 **)this,*(int *)((int)this + 4) << 7);
    }
    if (*(int *)((int)this + 4) != 0) {
      (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *(undefined4 *)this,*(int *)((int)this + 4) << 7,0x14);
    }
    *(undefined4 **)this = puVar1;
    *(int *)((int)this + 4) = param_1;
  }
  return;
}

// FUN_010a58f0 @ 0x010a58f0 (SporeApp(V2).c:2012220)
void FUN_010a58f0(int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar1 = param_1[5];
  uVar5 = (param_1[3] < param_1[4]) - 1 & param_1[4];
  if (param_1[1] == 0) {
    uVar2 = param_1[2];
    if ((int)uVar2 < 8) {
      uVar2 = 8;
    }
  }
  else {
    uVar3 = (param_1[2] + param_1[1] * 2 + uVar5) * 0x80;
    uVar2 = 1;
    if (1 < uVar3) {
      do {
        uVar2 = uVar2 * 2;
      } while (uVar2 < uVar3);
    }
    uVar2 = uVar2 >> 7;
  }
  FUN_010a5890(param_1,uVar2);
  if ((uVar5 != 0) && (0 < (int)uVar5)) {
    iVar7 = 0;
    iVar4 = iVar1 << 7;
    uVar2 = uVar5;
    do {
      puVar8 = (undefined4 *)(iVar7 + *param_1);
      puVar9 = (undefined4 *)(iVar4 + *param_1);
      iVar7 = iVar7 + 0x80;
      iVar4 = iVar4 + 0x80;
      uVar2 = uVar2 - 1;
      for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    } while (uVar2 != 0);
    param_1[4] = uVar5 + iVar1;
    return;
  }
  param_1[4] = iVar1;
  return;
}

// FUN_010a59b0 @ 0x010a59b0 (SporeApp(V2).c:2012277) [global_type_by_use, vcall_this]
void FUN_010a59b0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x58);
  iVar3 = 3;
  do {
    piVar1 = puVar2 + -5;
    puVar2 = puVar2 + -6;
    if (*piVar1 != 0) {
      (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *puVar2,*piVar1 << 7,0x14);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_010a59f0 @ 0x010a59f0 (SporeApp(V2).c:2012299)
void FUN_010a59f0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 8) + *(int *)((int)this + 0x14) < *(int *)((int)this + 4)) {
    if (*(int *)((int)this + 0x10) == *(int *)((int)this + 4)) {
      *(undefined4 *)((int)this + 0x10) = 0;
    }
  }
  else {
    FUN_010a58f0(this);
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x10) * 0x80 + *(int *)this);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  return;
}

// FUN_010a5a40 @ 0x010a5a40 (SporeApp(V2).c:2012326)
void FUN_010a5a40(void *this, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 4) <= *(int *)((int)this + 8) + *(int *)((int)this + 0x14)) {
    FUN_010a58f0(this);
  }
  if (*(int *)((int)this + 0xc) == 0) {
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 4);
  }
  iVar2 = *(int *)((int)this + 0xc) + -1;
  *(int *)((int)this + 0xc) = iVar2;
  puVar3 = (undefined4 *)(iVar2 * 0x80 + *(int *)this);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  return;
}

// FUN_010a5a90 @ 0x010a5a90 (SporeApp(V2).c:2012353) [global_type_by_use, vcall_this]
LPCRITICAL_SECTION FUN_010a5a90(LPCRITICAL_SECTION param_1)
{
  HANDLE pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  InitializeCriticalSectionAndSpinCount(param_1,0);
  FUN_01209800(param_1 + 3,0,1000);
  FUN_01209800(&param_1[3].LockCount,0,1000);
  *(undefined1 *)&param_1[2].SpinCount = 0;
  pvVar1 = (HANDLE)SP_cRegistry_GetCacheType(0x60);
  if (pvVar1 == (HANDLE)0x0) {
    pvVar1 = (HANDLE)0x0;
  }
  else {
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
    *(undefined4 *)((int)pvVar1 + 0x14) = 0;
    *(undefined4 *)((int)pvVar1 + 0x18) = 0;
    *(undefined4 *)((int)pvVar1 + 0x1c) = 0;
    *(undefined4 *)((int)pvVar1 + 0x20) = 0;
    *(undefined4 *)((int)pvVar1 + 0x24) = 0;
    *(undefined4 *)((int)pvVar1 + 0x28) = 0;
    *(undefined4 *)((int)pvVar1 + 0x2c) = 0;
    *(undefined4 *)((int)pvVar1 + 0x30) = 0;
    *(undefined4 *)((int)pvVar1 + 0x34) = 0;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0;
    *(undefined4 *)((int)pvVar1 + 0x3c) = 0;
    *(undefined4 *)((int)pvVar1 + 0x40) = 0;
    *(undefined4 *)((int)pvVar1 + 0x44) = 0;
    *(undefined4 *)((int)pvVar1 + 0x48) = 0;
    *(undefined4 *)((int)pvVar1 + 0x4c) = 0;
    *(undefined4 *)((int)pvVar1 + 0x50) = 0;
    *(undefined4 *)((int)pvVar1 + 0x54) = 0;
  }
  param_1[2].LockSemaphore = pvVar1;
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  *(undefined4 *)((int)param_1[2].LockSemaphore + 8) = 0;
  *(undefined4 *)param_1[2].LockSemaphore = 0;
  pvVar1 = param_1[2].LockSemaphore;
  iVar3 = *(int *)((int)pvVar1 + 0x30);
  piVar4 = (int *)((int)pvVar1 + 0x28);
  if (iVar3 < 0x80) {
    iVar3 = 0x80;
  }
  if (*piVar4 != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *piVar4,*(int *)((int)pvVar1 + 0x2c) << 7,0x14);
  }
  iVar2 = (**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), iVar3 << 7,0x14);
  *piVar4 = iVar2;
  *(int *)((int)pvVar1 + 0x2c) = iVar3;
  *(undefined1 *)((int)&param_1[3].RecursionCount + 3) = 2;
  *(undefined1 *)((int)&param_1[3].OwningThread + 3) = 2;
  *(undefined1 *)((int)&param_1[3].LockSemaphore + 1) = 2;
  *(undefined1 *)((int)&param_1[3].RecursionCount + 1) = 0;
  *(undefined1 *)((int)&param_1[3].OwningThread + 2) = 0;
  *(undefined1 *)&param_1[3].RecursionCount = 3;
  *(undefined1 *)((int)&param_1[3].RecursionCount + 2) = 1;
  *(undefined1 *)&param_1[3].OwningThread = 3;
  *(undefined1 *)((int)&param_1[3].OwningThread + 1) = 1;
  *(undefined1 *)&param_1[3].LockSemaphore = 1;
  return param_1;
}

// FUN_010a5ba0 @ 0x010a5ba0 (SporeApp(V2).c:2012420) [code_label]
void FUN_010a5ba0(void *this, undefined4 *param_1, int param_2, int param_3)
{
  extern uint LAB_010a5c07();
  int iVar1;
  void *this_00;
  
  hkCriticalSection_enter(this);
  iVar1 = *(int *)((int)this + 0x40);
  if (param_2 == 0) {
    FUN_010a5a40((void *)(iVar1 + 0x10 + param_3 * 0x18),param_1);
  }
  else {
    FUN_010a59f0((void *)(iVar1 + 0x10 + param_3 * 0x18),param_1);
  }
  if (param_3 == 2) {
    if (*(int *)(iVar1 + 8) == 0) goto LAB_010a5c07;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
    this_00 = (void *)((int)this + 0x4c);
  }
  else {
    if (*(int *)(iVar1 + 4) == 0) goto LAB_010a5c07;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    this_00 = (void *)((int)this + 0x48);
  }
  FUN_01209840(this_00,1);
LAB_010a5c07: ;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  LeaveCriticalSection(this);
  return;
}

// FUN_010a5c20 @ 0x010a5c20 (SporeApp(V2).c:2012454) [code_label, frame]
undefined4 FUN_010a5c20(void *this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0x128);
  extern uint LAB_010a5c81();
  extern uint LAB_010a5dcd();
  extern uint LAB_010a608f();
  int *piVar1;
  byte bVar2;
  int *piVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  LPCRITICAL_SECTION p_Var14;
  code *pcVar15;
  undefined4 *puVar16;
#define local_128 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x128)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define iStack_114 GHIDRA_FVAR(int, 0x114)
#define auStack_110 GHIDRA_FARR(undefined4, [32], 0x110)
#define auStack_90 GHIDRA_FARR(undefined4, [35], 0x90)
  
  pcVar15 = ((code *)TlsGetValue);
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  local_128 = this;
  if (pvVar7 <= pvVar8) goto LAB_010a5c81;
  puVar9 = TlsGetValue(DAT_016e42a4);
  *puVar9 = "TtGetNextJob";
  uVar4 = rdtsc();
  puVar9[1] = (int)uVar4;
  do {
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
LAB_010a5c81: ;
    do {
      hkCriticalSection_enter(this);
      piVar3 = ((LPCRITICAL_SECTION)((int)this + 0x30))->LockSemaphore;
      bVar6 = false;
      if (param_2 != 0) {
        iVar10 = (*(code *)((LPCRITICAL_SECTION)((int)this + 0x60))->DebugInfo)
                           (param_2,&local_118,param_4);
        bVar6 = false;
        if (iVar10 == 0) {
          if (local_118 == 2) {
            piVar3[3] = piVar3[3] + -1;
          }
          piVar1 = piVar3 + local_118 * 6 + 4;
          if (iStack_114 == 0) {
            if (piVar1[1] <= piVar1[2] + piVar1[5]) {
              FUN_010a58f0(piVar1);
            }
            if (piVar1[3] == 0) {
              piVar1[3] = piVar1[1];
            }
            iVar10 = piVar1[3];
            piVar1[3] = iVar10 + -1;
            puVar9 = auStack_110;
            puVar16 = (undefined4 *)((iVar10 + -1) * 0x80 + *piVar1);
            for (iVar13 = 0x20; iVar13 != 0; iVar13 = iVar13 + -1) {
              *puVar16 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar16 = puVar16 + 1;
            }
          }
          else {
            if (piVar1[2] + piVar1[5] < piVar1[1]) {
              if (piVar1[4] == piVar1[1]) {
                piVar1[4] = 0;
              }
            }
            else {
              FUN_010a58f0(piVar1);
            }
            puVar9 = auStack_110;
            puVar16 = (undefined4 *)(piVar1[4] * 0x80 + *piVar1);
            for (iVar10 = 0x20; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar16 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar16 = puVar16 + 1;
            }
            piVar1[4] = piVar1[4] + 1;
          }
          piVar1[5] = piVar1[5] + 1;
          bVar6 = true;
          pcVar15 = ((code *)TlsGetValue);
          this = local_128;
        }
        *piVar3 = *piVar3 + -1;
        param_2 = 0;
      }
      uVar11 = (uint)(byte)(&((LPCRITICAL_SECTION)((int)this + 0x48))->RecursionCount)[param_1];
      iVar10 = 0;
      if (uVar11 != 0) {
LAB_010a5d90: ;
        bVar2 = *(byte *)((int)&((LPCRITICAL_SECTION)((int)this + 0x48))->RecursionCount +
                         iVar10 + param_1 * 4 + 1);
        piVar1 = piVar3 + (uint)bVar2 * 6 + 4;
        pcVar15 = ((code *)TlsGetValue);
        if (((param_1 == 2) || (bVar2 != 2)) || (piVar3[2] < piVar1[5])) {
          if (piVar1[5] == 0) goto code_r0x010a5dbe;
          iVar10 = piVar1[3];
          puVar9 = (undefined4 *)(iVar10 * 0x80 + *piVar1);
          puVar16 = auStack_90;
          for (iVar13 = 0x20; iVar13 != 0; iVar13 = iVar13 + -1) {
            *puVar16 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar16 = puVar16 + 1;
          }
          iVar10 = iVar10 + 1;
          piVar1[3] = iVar10;
          if (iVar10 == piVar1[1]) {
            piVar1[3] = 0;
          }
          piVar1[5] = piVar1[5] + -1;
          iVar10 = (*(code *)local_128[3].SpinCount)(auStack_90,param_3);
          if (iVar10 == 1) {
            if (piVar1[1] <= piVar1[2] + piVar1[5]) {
              FUN_010a58f0(piVar1);
            }
            if (piVar1[3] == 0) {
              piVar1[3] = piVar1[1];
            }
            iVar10 = piVar1[3];
            piVar1[3] = iVar10 + -1;
            puVar9 = auStack_90;
            puVar16 = (undefined4 *)((iVar10 + -1) * 0x80 + *piVar1);
            for (iVar13 = 0x20; iVar13 != 0; iVar13 = iVar13 + -1) {
              *puVar16 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar16 = puVar16 + 1;
            }
            piVar1[5] = piVar1[5] + 1;
          }
          pcVar15 = ((code *)TlsGetValue);
          *piVar3 = *piVar3 + 1;
          bVar5 = false;
          this = local_128;
          goto LAB_010a5dd5;
        }
      }
LAB_010a5dcd: ;
      bVar5 = true;
LAB_010a5dd5: ;
      if (bVar6) {
        if (local_118 == 2) {
          if (piVar3[2] != 0) {
            piVar3[2] = piVar3[2] + -1;
            p_Var14 = (LPCRITICAL_SECTION)&((LPCRITICAL_SECTION)((int)this + 0x48))->LockCount;
LAB_010a5ec5: ;
            FUN_01209840(p_Var14,1);
          }
        }
        else if (piVar3[1] != 0) {
          piVar3[1] = piVar3[1] + -1;
          p_Var14 = (LPCRITICAL_SECTION)((int)this + 0x48);
          goto LAB_010a5ec5;
        }
      }
      if (!bVar5) {
        ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo =
             (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
        ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
        LeaveCriticalSection(this);
        uVar11 = (*pcVar15)(DAT_016e42a8);
        uVar12 = (*pcVar15)(DAT_016e42a4);
        if (uVar12 < uVar11) {
          puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
          *puVar9 = &DAT_0149cc24;
          uVar4 = rdtsc();
          puVar9[1] = (int)uVar4;
          TlsSetValue(DAT_016e42a4,puVar9 + 3);
        }
        return 0;
      }
      if (((*piVar3 == 0) && (piVar3[9] == 0)) && ((piVar3[0xf] == 0 && (piVar3[0x15] == 0)))) {
        if (param_1 != 2) {
          FUN_010a5830(this,(int)piVar3);
        }
LAB_010a608f: ;
        ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo =
             (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
        ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
        LeaveCriticalSection(this);
        uVar11 = (*pcVar15)(DAT_016e42a8);
        uVar12 = (*pcVar15)(DAT_016e42a4);
        if (uVar12 < uVar11) {
          puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
          *puVar9 = &DAT_0149cc24;
          uVar4 = rdtsc();
          puVar9[1] = (int)uVar4;
          TlsSetValue(DAT_016e42a4,puVar9 + 3);
        }
        return 2;
      }
      if ((param_1 == 2) && (piVar3[3] == piVar3[2])) goto LAB_010a608f;
      if (param_5 == 1) {
        ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo =
             (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
        ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
        LeaveCriticalSection(this);
        return 1;
      }
      if (param_1 == 2) {
        piVar3[2] = piVar3[2] + 1;
        ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo =
             (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
        ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
        LeaveCriticalSection(this);
        uVar11 = (*pcVar15)(DAT_016e42a8);
        uVar12 = (*pcVar15)(DAT_016e42a4);
        if (uVar12 < uVar11) {
          puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
          *puVar9 = "TtWaitForSignal";
          uVar4 = rdtsc();
          local_128 = (LPCRITICAL_SECTION)uVar4;
          puVar9[1] = local_128;
          TlsSetValue(DAT_016e42a4,puVar9 + 3);
        }
        p_Var14 = (LPCRITICAL_SECTION)&((LPCRITICAL_SECTION)((int)this + 0x48))->LockCount;
      }
      else {
        piVar3[1] = piVar3[1] + 1;
        ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo =
             (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
        ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
        LeaveCriticalSection(this);
        uVar11 = (*pcVar15)(DAT_016e42a8);
        uVar12 = (*pcVar15)(DAT_016e42a4);
        if (uVar12 < uVar11) {
          puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
          *puVar9 = "TtWaitForSignal";
          uVar4 = rdtsc();
          puVar9[1] = (int)uVar4;
          TlsSetValue(DAT_016e42a4,puVar9 + 3);
        }
        p_Var14 = (LPCRITICAL_SECTION)((int)this + 0x48);
      }
      FUN_01209830(&p_Var14->DebugInfo);
      uVar11 = (*pcVar15)(DAT_016e42a8);
      uVar12 = (*pcVar15)(DAT_016e42a4);
    } while (uVar11 <= uVar12);
    puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
    *puVar9 = &DAT_0149cc24;
    uVar4 = rdtsc();
    puVar9[1] = (int)uVar4;
  } while( true );
code_r0x010a5dbe: ;
  iVar10 = iVar10 + 1;
  if ((int)uVar11 <= iVar10) goto LAB_010a5dcd;
  goto LAB_010a5d90;
}
#undef local_128
#undef local_118
#undef iStack_114
#undef auStack_110
#undef auStack_90

// FUN_010a6110 @ 0x010a6110 (SporeApp(V2).c:2012712) [code_label, frame]
undefined4 FUN_010a6110(void *this, int param_1, int param_2, int param_3, undefined4 *param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_010a628e();
  extern uint LAB_010a6551();
  int *piVar1;
  byte bVar2;
  int *piVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  LPCRITICAL_SECTION p_Var13;
  int iVar14;
  code *pcVar15;
  undefined4 *puVar16;
#define local_9c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x9c)
#define local_90 GHIDRA_FARR(undefined4, [35], 0x90)
  
  pcVar15 = ((code *)TlsGetValue);
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "TtGetNextJob";
    uVar4 = rdtsc();
    puVar9[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  bVar6 = true;
  local_9c = this;
  do {
    hkCriticalSection_enter(this);
    piVar3 = ((LPCRITICAL_SECTION)((int)this + 0x30))->LockSemaphore;
    if (bVar6) {
      if (param_1 == 2) {
        piVar3[3] = piVar3[3] + -1;
      }
      piVar1 = piVar3 + param_1 * 6 + 4;
      if (param_2 == 0) {
        if (piVar1[1] <= piVar1[2] + piVar1[5]) {
          FUN_010a58f0(piVar1);
        }
        if (piVar1[3] == 0) {
          piVar1[3] = piVar1[1];
        }
        iVar14 = piVar1[3];
        piVar1[3] = iVar14 + -1;
        puVar9 = param_4;
        puVar16 = (undefined4 *)((iVar14 + -1) * 0x80 + *piVar1);
        for (iVar12 = 0x20; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar16 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar16 = puVar16 + 1;
        }
      }
      else {
        if (piVar1[2] + piVar1[5] < piVar1[1]) {
          if (piVar1[4] == piVar1[1]) {
            piVar1[4] = 0;
          }
        }
        else {
          FUN_010a58f0(piVar1);
        }
        puVar9 = param_4;
        puVar16 = (undefined4 *)(piVar1[4] * 0x80 + *piVar1);
        for (iVar14 = 0x20; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar16 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar16 = puVar16 + 1;
        }
        piVar1[4] = piVar1[4] + 1;
      }
      piVar1[5] = piVar1[5] + 1;
      pcVar15 = ((code *)TlsGetValue);
      *piVar3 = *piVar3 + -1;
      this = local_9c;
    }
    uVar10 = (uint)(byte)(&((LPCRITICAL_SECTION)((int)this + 0x48))->RecursionCount)[param_3];
    iVar14 = 0;
    if (uVar10 != 0) {
LAB_010a6251: ;
      bVar2 = *(byte *)((int)&((LPCRITICAL_SECTION)((int)this + 0x48))->RecursionCount +
                       iVar14 + param_3 * 4 + 1);
      piVar1 = piVar3 + (uint)bVar2 * 6 + 4;
      pcVar15 = ((code *)TlsGetValue);
      if (((param_3 == 2) || (bVar2 != 2)) || (piVar3[2] < piVar1[5])) {
        if (piVar1[5] == 0) break;
        iVar14 = piVar1[3];
        puVar9 = (undefined4 *)(iVar14 * 0x80 + *piVar1);
        puVar16 = local_90;
        for (iVar12 = 0x20; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar16 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar16 = puVar16 + 1;
        }
        iVar14 = iVar14 + 1;
        piVar1[3] = iVar14;
        if (iVar14 == piVar1[1]) {
          piVar1[3] = 0;
        }
        piVar1[5] = piVar1[5] + -1;
        iVar14 = (*(code *)local_9c[3].SpinCount)(local_90,param_4);
        if (iVar14 == 1) {
          if (piVar1[1] <= piVar1[2] + piVar1[5]) {
            FUN_010a58f0(piVar1);
          }
          if (piVar1[3] == 0) {
            piVar1[3] = piVar1[1];
          }
          iVar14 = piVar1[3];
          piVar1[3] = iVar14 + -1;
          puVar9 = local_90;
          puVar16 = (undefined4 *)((iVar14 + -1) * 0x80 + *piVar1);
          for (iVar12 = 0x20; iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar16 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar16 = puVar16 + 1;
          }
          piVar1[5] = piVar1[5] + 1;
        }
        pcVar15 = ((code *)TlsGetValue);
        *piVar3 = *piVar3 + 1;
        bVar5 = false;
        this = local_9c;
        goto LAB_010a6296;
      }
    }
LAB_010a628e: ;
    bVar5 = true;
LAB_010a6296: ;
    if (bVar6) {
      if (param_1 == 2) {
        if (piVar3[2] != 0) {
          piVar3[2] = piVar3[2] + -1;
          p_Var13 = (LPCRITICAL_SECTION)&((LPCRITICAL_SECTION)((int)this + 0x48))->LockCount;
LAB_010a637c: ;
          FUN_01209840(p_Var13,1);
        }
      }
      else if (piVar3[1] != 0) {
        piVar3[1] = piVar3[1] + -1;
        p_Var13 = (LPCRITICAL_SECTION)((int)this + 0x48);
        goto LAB_010a637c;
      }
    }
    bVar6 = false;
    if (!bVar5) {
      ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
      ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
      LeaveCriticalSection(this);
      uVar10 = (*pcVar15)(DAT_016e42a8);
      uVar11 = (*pcVar15)(DAT_016e42a4);
      if (uVar11 < uVar10) {
        puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
        *puVar9 = &DAT_0149cc24;
        uVar4 = rdtsc();
        puVar9[1] = (int)uVar4;
        TlsSetValue(DAT_016e42a4,puVar9 + 3);
      }
      return 0;
    }
    if (((*piVar3 == 0) && (piVar3[9] == 0)) && ((piVar3[0xf] == 0 && (piVar3[0x15] == 0)))) {
      if (param_3 != 2) {
        FUN_010a5830(this,(int)piVar3);
      }
LAB_010a6551: ;
      ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
      ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
      LeaveCriticalSection(this);
      uVar10 = (*pcVar15)(DAT_016e42a8);
      uVar11 = (*pcVar15)(DAT_016e42a4);
      if (uVar11 < uVar10) {
        puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
        *puVar9 = &DAT_0149cc24;
        uVar4 = rdtsc();
        puVar9[1] = (int)uVar4;
        TlsSetValue(DAT_016e42a4,puVar9 + 3);
      }
      return 2;
    }
    if ((param_3 == 2) && (piVar3[3] == piVar3[2])) goto LAB_010a6551;
    if (param_5 == 1) {
      ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
      ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
      LeaveCriticalSection(this);
      return 1;
    }
    if (param_3 == 2) {
      piVar3[2] = piVar3[2] + 1;
      ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
      ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
      LeaveCriticalSection(this);
      uVar10 = (*pcVar15)(DAT_016e42a8);
      uVar11 = (*pcVar15)(DAT_016e42a4);
      if (uVar11 < uVar10) {
        puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
        *puVar9 = "TtWaitForSignal";
        uVar4 = rdtsc();
        puVar9[1] = (int)uVar4;
        TlsSetValue(DAT_016e42a4,puVar9 + 3);
      }
      p_Var13 = (LPCRITICAL_SECTION)&((LPCRITICAL_SECTION)((int)this + 0x48))->LockCount;
    }
    else {
      piVar3[1] = piVar3[1] + 1;
      ((LPCRITICAL_SECTION)((int)this + 0x18))->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
      ((LPCRITICAL_SECTION)((int)this + 0x18))->LockCount = -1;
      LeaveCriticalSection(this);
      uVar10 = (*pcVar15)(DAT_016e42a8);
      uVar11 = (*pcVar15)(DAT_016e42a4);
      if (uVar11 < uVar10) {
        puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
        *puVar9 = "TtWaitForSignal";
        uVar4 = rdtsc();
        local_9c = (LPCRITICAL_SECTION)uVar4;
        puVar9[1] = local_9c;
        TlsSetValue(DAT_016e42a4,puVar9 + 3);
      }
      p_Var13 = (LPCRITICAL_SECTION)((int)this + 0x48);
    }
    FUN_01209830(&p_Var13->DebugInfo);
    uVar10 = (*pcVar15)(DAT_016e42a8);
    uVar11 = (*pcVar15)(DAT_016e42a4);
    if (uVar11 < uVar10) {
      puVar9 = (undefined4 *)(*pcVar15)(DAT_016e42a4);
      *puVar9 = &DAT_0149cc24;
      uVar4 = rdtsc();
      puVar9[1] = (int)uVar4;
      TlsSetValue(DAT_016e42a4,puVar9 + 3);
    }
  } while( true );
  iVar14 = iVar14 + 1;
  if ((int)uVar10 <= iVar14) goto LAB_010a628e;
  goto LAB_010a6251;
}
#undef local_9c
#undef local_90

// hkJobQueue_dtor_hkJobQueue @ 0x010a65e0 (SporeApp(V2).c:2012956)
void hkJobQueue_dtor_hkJobQueue(LPCRITICAL_SECTION param_1)
{
  HANDLE pvVar1;
  
  pvVar1 = param_1[2].LockSemaphore;
  if (pvVar1 != (HANDLE)0x0) {
    FUN_010a59b0((int)pvVar1);
    FUN_00f47380((int)pvVar1);
  }
  FUN_01209820(&param_1[3].LockCount);
  FUN_01209820(&param_1[3].DebugInfo);
  DeleteCriticalSection(param_1);
  return;
}

// hkJobQueue_getNextJob @ 0x010a6620 (SporeApp(V2).c:2012974) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_010a6620_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  return (undefined4)FUN_010a5c20(this,param_1,0,param_2,0,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010a6640 @ 0x010a6640 (SporeApp(V2).c:2012983) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_010a6640_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  void *_Src;
  ushort uVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar5 = (int *)param_1[9];
  *(undefined1 *)(param_1[2] + 0x26) = 1;
  (**(code **)(*(int *)piVar5[3] + 0x20))(local_10);
  (**(code **)(*(int *)param_1[2] + 0x10))(param_1,&stack0xffffffec);
  param_1[2] = 0;
  uVar1 = *(ushort *)((int)piVar5 + 0x12);
  iVar2 = piVar5[2 - (uint)*(byte *)((int)piVar5 + 0x11)];
  iVar3 = *(int *)(*(int *)(iVar2 + 0x7c) + -4 + *(int *)(iVar2 + 0x80) * 4);
  *(int *)(*(int *)(iVar2 + 0x7c) + (uint)uVar1 * 4) = iVar3;
  *(int *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + -1;
  *(ushort *)(*(int *)(iVar3 + 0x24) + 0x12) = uVar1;
  iVar2 = piVar5[*(byte *)((int)piVar5 + 0x11) + 1];
  _Dst = (void *)piVar5[6];
  iStack_8 = 0;
  if (_Dst != (void *)0x0) {
    iStack_8 = -(uint)*(ushort *)(piVar5 + 5);
    _Src = (void *)((uint)*(ushort *)(piVar5 + 5) + (int)_Dst);
    memmove(_Dst,_Src,(*(int *)(iVar2 + 0x8c) - (int)_Src) + *(int *)(iVar2 + 0x88));
    *(uint *)(iVar2 + 0x8c) = *(int *)(iVar2 + 0x8c) - (uint)*(ushort *)(piVar5 + 5);
    piVar5[6] = 0;
  }
  param_1[9] = 0;
  iVar3 = *(int *)(iVar2 + 0x74);
  iVar4 = *(int *)(iVar2 + 0x70);
  for (; piVar5 < (int *)(iVar3 * 0x1c + -0x1c + iVar4); piVar5 = piVar5 + 7) {
    piVar7 = piVar5 + 7;
    piVar8 = piVar5;
    for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
    }
    *(int **)(*piVar5 + 0x24) = piVar5;
    if (piVar5[6] == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[6] + iStack_8;
    }
    piVar5[6] = iVar6;
  }
  *(int *)(iVar2 + 0x74) = *(int *)(iVar2 + 0x74) + -1;
  if ((*(short *)(param_1 + 1) != 0) &&
     (*(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1,
     *(short *)((int)param_1 + 6) == 0)) {
    (**(code **)*param_1)((void *)(param_1), 1);
  }
  return;
}
#undef local_10
#undef iStack_8

// FUN_010a6770 @ 0x010a6770 (SporeApp(V2).c:2013051)
void FUN_010a6770(void *this, int param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar8 = param_2[1];
  uVar1 = *(int *)((int)this + 4) + iVar8;
  iVar2 = *(int *)((int)this + 4) - param_1;
  uVar3 = *(uint *)((int)this + 8) & 0x3fffffff;
  if ((int)uVar3 < (int)uVar1) {
    uVar3 = uVar3 * 2;
    if ((int)uVar3 <= (int)uVar1) {
      uVar3 = uVar1;
    }
    FUN_0107f4a0(this,uVar3,0x1c);
  }
  iVar7 = *(int *)this;
  iVar4 = (iVar8 + param_1) * 0x1c + iVar7;
  if (-1 < iVar2 + -1) {
    puVar5 = (undefined4 *)((iVar2 + -1) * 0x1c + iVar4);
    do {
      iVar2 = iVar2 + -1;
      puVar9 = (undefined4 *)(((iVar7 + param_1 * 0x1c) - iVar4) + (int)puVar5);
      puVar10 = puVar5;
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar5 = puVar5 + -7;
    } while (iVar2 != 0);
  }
  iVar2 = *param_2;
  iVar7 = *(int *)this + param_1 * 0x1c;
  if (iVar8 + -1 < 0) {
    *(uint *)((int)this + 4) = uVar1;
    return;
  }
  puVar5 = (undefined4 *)((iVar8 + -1) * 0x1c + iVar7);
  do {
    iVar8 = iVar8 + -1;
    puVar9 = (undefined4 *)((iVar2 - iVar7) + (int)puVar5);
    puVar10 = puVar5;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar5 = puVar5 + -7;
  } while (iVar8 != 0);
  *(uint *)((int)this + 4) = uVar1;
  return;
}

// FUN_010a6860 @ 0x010a6860 (SporeApp(V2).c:2013116) [ci_lift, frame, regvars, vcall_this]
void FUN_010a6860_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  int *this;
  ushort uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int unaff_ESI;
  void *_Src;
  int iVar14;
  bool bVar15;
  undefined1 *puVar16;
  int iVar17;
#define puStack_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (*(short *)(param_2 + 4) != 0) {
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  }
  local_18[0] = *(int *)(param_2 + 0x10);
  local_18[1] = *(int *)(param_2 + 0x14);
  local_10 = *(int **)(param_2 + 0xc);
  local_1c = param_2;
  local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),*(undefined1 *)(param_2 + 0x18));
  if (((*(char *)(local_18[0] + 0x99) == '\0') && (*(char *)(local_18[1] + 0x99) == '\0')) &&
     (*(int *)(local_18[0] + 0x5c) != *(int *)(local_18[1] + 0x5c))) {
    FUN_010a1170(*(void **)(local_18[0] + 8),local_18[0],local_18[1]);
  }
  bVar15 = *(char *)(local_18[0] + 0x99) != '\0';
  GHIDRA_PART(ushort, local_c, 0) = CONCAT11(bVar15,(undefined1)local_c);
  iVar2 = local_18[bVar15];
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar2 + 0x5c);
  puVar16 = local_2c;
  local_34 = iVar2;
  (**(code **)(*local_10 + 0x20))((void *)(local_10));
  (**(code **)(**(int **)(param_2 + 8) + 0xc))((void *)(*(int *)(param_2 + 8)), param_2,&uStack_30);
  iVar13 = *(int *)(iVar2 + 0x74);
  this = (int *)(iVar2 + 0x70);
  uVar8 = 0;
  iVar14 = iVar2;
  if (0 < iVar13) {
    pbVar5 = (byte *)(*this + 0x10);
    do {
      iVar14 = unaff_ESI;
      if (((byte)local_18[0] < *pbVar5) ||
         ((*pbVar5 == (byte)local_18[0] &&
          ((*(uint *)(iStack_24 + 0xcc) < *(uint *)(*(int *)(pbVar5 + -0xc) + 0xcc) ||
           ((*(uint *)(*(int *)(pbVar5 + -0xc) + 0xcc) == *(uint *)(iStack_24 + 0xcc) &&
            (*(uint *)(iStack_20 + 0xcc) < *(uint *)(*(int *)(pbVar5 + -8) + 0xcc))))))))) break;
      uVar8 = uVar8 + 1;
      pbVar5 = pbVar5 + 0x1c;
    } while ((int)uVar8 < iVar13);
  }
  puStack_38 = auStack_28;
  local_34 = 1;
  uStack_30 = 0x80000001;
  uVar11 = ((int)(*(uint *)(iVar2 + 0x78) & 0x3fffffff) <= iVar13) - 1 & uVar8;
  FUN_010a6770(this,uVar8,(int *)&puStack_38);
  if ((int)uVar11 < *(int *)(iVar2 + 0x74)) {
    iVar13 = uVar11 * 0x1c;
    do {
      *(int *)(*(int *)(*this + iVar13) + 0x24) = *this + iVar13;
      uVar11 = uVar11 + 1;
      iVar13 = iVar13 + 0x1c;
    } while ((int)uVar11 < *(int *)(iVar2 + 0x74));
  }
  iVar13 = *(int *)(param_2 + 0x24);
  (**(code **)(**(int **)(iVar13 + 0xc) + 0x10))((void *)(*(int *)(iVar13 + 0xc)), *(undefined1 *)(param_2 + 0x19),&puStack_38);
  *(short *)(iVar13 + 0x14) = (short)unaff_ESI;
  if (unaff_ESI == 0) {
    *(undefined4 *)(iVar13 + 0x18) = 0;
  }
  else {
    iVar3 = *(int *)(iVar14 + 0x88);
    iVar17 = *(int *)(iVar14 + 0x8c);
    piVar12 = (int *)(iVar14 + 0x88);
    uVar8 = iVar17 + unaff_ESI;
    if ((int)(*(uint *)(iVar14 + 0x90) & 0x3fffffff) < (int)uVar8) {
      FUN_0107f4a0(piVar12,uVar8,1);
    }
    *(int *)(iVar14 + 0x8c) = iVar17 + unaff_ESI;
    pvVar4 = (void *)*piVar12;
    _Src = pvVar4;
    puVar10 = (undefined1 *)0x0;
    if (0 < (int)puVar16) {
      iVar17 = 0;
      puVar7 = puVar16;
      do {
        iVar6 = *this + iVar17;
        if (*(int *)(iVar6 + 0x18) != 0) {
          iVar9 = (int)pvVar4 + (*(int *)(iVar6 + 0x18) - iVar3);
          *(int *)(iVar6 + 0x18) = iVar9;
          _Src = (void *)((uint)*(ushort *)(iVar6 + 0x14) + iVar9);
        }
        iVar17 = iVar17 + 0x1c;
        puVar7 = puVar7 + -1;
        puVar10 = puVar16;
      } while (puVar7 != (undefined1 *)0x0);
    }
    memmove((void *)((uint)*(ushort *)(iVar13 + 0x14) + (int)_Src),_Src,
            ((*piVar12 - (uint)*(ushort *)(iVar13 + 0x14)) - (int)_Src) + *(int *)(iVar14 + 0x8c));
    uVar1 = *(ushort *)(iVar13 + 0x14);
    *(void **)(iVar13 + 0x18) = _Src;
    puVar10 = puVar10 + 1;
    param_2 = local_c;
    if ((int)puVar10 < *(int *)(iVar2 + 0x74)) {
      iVar14 = (int)puVar10 * 0x1c;
      do {
        iVar17 = *(int *)(*this + 0x18 + iVar14);
        if (iVar17 == 0) {
          iVar17 = 0;
        }
        else {
          iVar17 = (int)pvVar4 + iVar17 + ((uint)uVar1 - iVar3);
        }
        *(int *)(*this + iVar14 + 0x18) = iVar17;
        puVar10 = puVar10 + 1;
        iVar14 = iVar14 + 0x1c;
      } while ((int)puVar10 < *(int *)(iVar2 + 0x74));
    }
  }
  (**(code **)(**(int **)(iVar13 + 0xc) + 0x18))
            ((void *)(*(int *)(iVar13 + 0xc)), param_2,*(undefined4 *)(iVar13 + 0x18),*(undefined2 *)(iVar13 + 0x14));
  iVar2 = *(int *)(iVar13 + (2 - (uint)*(byte *)(iVar13 + 0x11)) * 4);
  *(undefined2 *)(iVar13 + 0x12) = *(undefined2 *)(iVar2 + 0x80);
  if (*(uint *)(iVar2 + 0x80) == (*(uint *)(iVar2 + 0x84) & 0x3fffffff)) {
    reserveMore((int *)(iVar2 + 0x7c),4);
  }
  *(int *)(*(int *)(iVar2 + 0x7c) + *(int *)(iVar2 + 0x80) * 4) = param_2;
  *(int *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + 1;
  return;
}
#undef puStack_38
#undef local_34
#undef uStack_30
#undef local_2c
#undef auStack_28
#undef iStack_24
#undef iStack_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c

// FUN_010a76d0 @ 0x010a76d0 (SporeApp(V2).c:2013681)
void FUN_010a76d0(int param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x28);
  puVar2 = (undefined4 *)param_4[1];
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar4 = *(int *)(param_1 + 0x20);
  puVar2[1] = *param_4 - *(int *)(param_1 + 0x24);
  puVar2[2] = iVar1 - iVar4;
  puVar2[3] = iVar3 - iVar4;
  *puVar2 = 0x180101;
  puVar2[5] = param_2;
  puVar2[4] = param_3;
  param_4[1] = (int)(puVar2 + 6);
  return;
}

// FUN_010a7720 @ 0x010a7720
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ local_d8[1] = (float)(param_4 + 4); */
void FUN_010a7720_ghidra(int param_1, int param_2, int param_3, byte *param_4, int param_5, int *param_6)
{
  ghidra_unimplemented("FUN_010a7720_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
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
  float fVar20;
  float fVar21;
  undefined2 uVar22;
  uint uVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  int local_f8;
  float *local_f4;
  float *local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_6c;
  float local_64;
  
  puVar5 = (undefined4 *)param_6[1];
  iVar6 = *(int *)(param_5 + 0x20);
  fVar11 = 1.0 / (float)param_2;
  iVar7 = *(int *)(param_5 + 0x28);
  iVar8 = *(int *)(param_5 + 0x2c);
  puVar5[1] = *param_6 - *(int *)(param_5 + 0x24);
  puVar5[2] = iVar7 - iVar6;
  puVar5[3] = iVar8 - iVar6;
  *puVar5 = 0x180101;
  puVar5[5] = param_3;
  puVar5[4] = 0x14;
  local_d8 = (float *)(puVar5 + 6);
  pfVar25 = (float *)*param_6;
  local_c8 = 0.0;
  local_cc = 0.0;
  local_d0 = 0.0;
  local_114 = 0.0;
  local_118 = 0.0;
  local_11c = 0.0;
  local_f8 = 0;
  fVar3 = 0.0;
  local_120 = 0.0;
  if (-1 < param_2 + -1) {
    local_f4 = (float *)(param_3 + 0x10);
    pfVar26 = (float *)(param_1 + 0x18);
    local_d4 = (float)param_2;
    do {
      fVar1 = *(float *)(param_5 + 0x18);
      *pfVar25 = pfVar26[-2];
      pfVar25[1] = pfVar26[-1];
      pfVar25[2] = *pfVar26;
      pfVar25[3] = pfVar26[1];
      fVar9 = pfVar26[-6] - *(float *)(iVar7 + 0x40);
      fVar10 = pfVar26[-5] - *(float *)(iVar7 + 0x44);
      fVar2 = pfVar26[-4] - *(float *)(iVar7 + 0x48);
      fVar12 = pfVar26[-6] - *(float *)(iVar8 + 0x40);
      fVar13 = pfVar26[-5] - *(float *)(iVar8 + 0x44);
      fVar14 = pfVar26[-4] - *(float *)(iVar8 + 0x48);
      fVar15 = fVar10 * *pfVar26 - fVar2 * pfVar26[-1];
      fVar2 = fVar2 * pfVar26[-2] - fVar9 * *pfVar26;
      fVar9 = fVar9 * pfVar26[-1] - fVar10 * pfVar26[-2];
      if (*(char *)(iVar7 + 0xc) == '\0') {
        pfVar25[4] = fVar15 * *(float *)(iVar7 + 0x50) +
                     fVar2 * *(float *)(iVar7 + 0x60) + fVar9 * *(float *)(iVar7 + 0x70);
        pfVar25[5] = fVar2 * *(float *)(iVar7 + 100) +
                     fVar9 * *(float *)(iVar7 + 0x74) + fVar15 * *(float *)(iVar7 + 0x54);
        pfVar25[6] = fVar2 * *(float *)(iVar7 + 0x68) +
                     fVar9 * *(float *)(iVar7 + 0x78) + fVar15 * *(float *)(iVar7 + 0x58);
        pfVar25[7] = 0.0;
      }
      else {
        pfVar25[4] = fVar15;
        pfVar25[5] = fVar2;
        pfVar25[6] = fVar9;
        pfVar25[7] = 0.0;
      }
      fVar9 = fVar14 * pfVar26[-1] - fVar13 * *pfVar26;
      fVar10 = fVar12 * *pfVar26 - fVar14 * pfVar26[-2];
      fVar2 = fVar13 * pfVar26[-2] - fVar12 * pfVar26[-1];
      if (*(char *)(iVar8 + 0xc) == '\0') {
        pfVar25[8] = fVar9 * *(float *)(iVar8 + 0x50) +
                     fVar10 * *(float *)(iVar8 + 0x60) + fVar2 * *(float *)(iVar8 + 0x70);
        pfVar25[9] = fVar10 * *(float *)(iVar8 + 100) +
                     fVar2 * *(float *)(iVar8 + 0x74) + fVar9 * *(float *)(iVar8 + 0x54);
        pfVar25[10] = fVar10 * *(float *)(iVar8 + 0x68) +
                      fVar2 * *(float *)(iVar8 + 0x78) + fVar9 * *(float *)(iVar8 + 0x58);
      }
      else {
        pfVar25[8] = fVar9;
        pfVar25[9] = fVar10;
        pfVar25[10] = fVar2;
      }
      pfVar25[0xb] = 0.0;
      fVar9 = *(float *)(iVar8 + 0x3c) + *(float *)(iVar7 + 0x3c) + 1.1920929e-07 +
              pfVar25[10] * pfVar25[10] * *(float *)(iVar8 + 0x38) +
              pfVar25[6] * pfVar25[6] * *(float *)(iVar7 + 0x38) +
              pfVar25[9] * pfVar25[9] * *(float *)(iVar8 + 0x34) +
              pfVar25[5] * pfVar25[5] * *(float *)(iVar7 + 0x34) +
              pfVar25[8] * pfVar25[8] * *(float *)(iVar8 + 0x30) +
              pfVar25[4] * pfVar25[4] * *(float *)(iVar7 + 0x30);
      pfVar25[0xb] = fVar9;
      pfVar25[7] = fVar1 / fVar9;
      local_f8 = local_f8 + (uint)*(ushort *)(local_f4 + -1);
      fVar3 = fVar3 + local_f4[-4];
      fVar1 = *local_f4;
      fVar9 = -local_f4[-3] - (pfVar26[1] - fVar1);
      fVar10 = DAT_015ba0d0 * *(float *)(param_5 + 8);
      local_64 = fVar10;
      if (-DAT_015ba0d4 * fVar1 < fVar10) {
        local_64 = -DAT_015ba0d4 * fVar1;
      }
      local_6c = local_64 + fVar1;
      fVar1 = (pfVar26[1] - fVar1) - local_64;
      if (local_64 + local_64 + fVar10 < fVar9) {
        local_6c = local_6c - fVar9;
        fVar1 = fVar1 + fVar9;
      }
      if (ABS(fVar1) < 1e-10) {
        fVar1 = 0.0;
      }
      if (0.0 <= local_6c) {
        local_6c = 0.0;
      }
      *local_f4 = local_6c;
      pfVar25[3] = -fVar1 * *(float *)(param_5 + 0x14);
      local_d0 = local_d0 + pfVar26[-6];
      local_cc = local_cc + pfVar26[-5];
      local_c8 = local_c8 + pfVar26[-4];
      local_120 = local_120 + pfVar26[-2];
      local_11c = local_11c + pfVar26[-1];
      local_118 = local_118 + *pfVar26;
      local_114 = local_114 + pfVar26[1];
      if ((*(byte *)((int)local_f4 + -1) & 2) == 0) {
        *local_d8 = 3.69141e-40;
      }
      else {
        fVar9 = *(float *)(iVar8 + 0x3c);
        fVar1 = *(float *)(iVar7 + 0x3c);
        fVar10 = pfVar25[-1];
        fVar1 = (pfVar25[2] * pfVar25[-10] * fVar9 + pfVar25[2] * pfVar25[-10] * fVar1 +
                 pfVar25[10] * pfVar25[-2] * *(float *)(iVar8 + 0x38) +
                 pfVar25[6] * pfVar25[-6] * *(float *)(iVar7 + 0x38) +
                 pfVar25[1] * pfVar25[-0xb] * fVar9 + pfVar25[1] * pfVar25[-0xb] * fVar1 +
                 pfVar25[9] * pfVar25[-3] * *(float *)(iVar8 + 0x34) +
                 pfVar25[5] * pfVar25[-7] * *(float *)(iVar7 + 0x34) +
                fVar9 * *pfVar25 * pfVar25[-0xc] + fVar1 * *pfVar25 * pfVar25[-0xc] +
                pfVar25[8] * pfVar25[-4] * *(float *)(iVar8 + 0x30) +
                pfVar25[4] * pfVar25[-8] * *(float *)(iVar7 + 0x30)) * 0.99;
        fVar9 = *(float *)(param_5 + 0x18) / (pfVar25[0xb] * fVar10 - fVar1 * fVar1);
        pfVar25[-1] = pfVar25[0xb] * fVar9;
        pfVar25[0xb] = fVar10 * fVar9;
        local_d8[-1] = 7.37561e-40;
        *local_d8 = -(fVar9 * fVar1);
      }
      pfVar25 = pfVar25 + 0xc;
      local_d8 = local_d8 + 1;
      local_f4 = local_f4 + 5;
      pfVar26 = pfVar26 + 8;
      local_d4 = (float)((int)local_d4 + -1);
    } while (local_d4 != 0.0);
  }
  *param_6 = (int)pfVar25;
  local_d4 = (float)local_f8 * 0.00390625 * fVar11 * fVar3;
  if (local_d4 <= 0.0) {
    param_6[1] = (int)local_d8;
    return;
  }
  fVar3 = local_120 * local_120 + local_118 * local_118 + local_11c * local_11c;
  if (fVar11 * fVar11 * fVar3 <= 0.9999) {
    if (fVar3 <= 0.1) {
      local_120 = *(float *)(param_1 + 0x10);
      local_118 = *(float *)(param_1 + 0x18);
      local_11c = *(float *)(param_1 + 0x14);
      local_114 = *(float *)(param_1 + 0x1c);
      if (local_120 * local_120 + local_118 * local_118 + local_11c * local_11c < 0.9) {
        local_d4 = 0.0;
        local_118 = 0.0;
        local_114 = 0.0;
        local_120 = 0.0;
        local_11c = 1.0;
      }
    }
    else {
      if (fVar3 == 0.0) {
        local_f4 = (float *)0x0;
      }
      else {
        local_f4 = (float *)(1.0 / SQRT(fVar3));
      }
      local_120 = (float)local_f4 * local_120;
      local_11c = (float)local_f4 * local_11c;
      local_118 = (float)local_f4 * local_118;
      local_114 = (float)local_f4 * local_114;
    }
  }
  else {
    local_120 = *(float *)(param_1 + 0x10);
    local_11c = *(float *)(param_1 + 0x14);
    local_118 = *(float *)(param_1 + 0x18);
    local_114 = *(float *)(param_1 + 0x1c);
  }
LAB_010a7fa5:
  do {
    uVar23 = (uint)*(ushort *)(param_4 + 2);
    fVar1 = (float)(&DAT_015b9b24)[uVar23 * 4] * local_118 -
            (float)(&DAT_015b9b28)[uVar23 * 4] * local_11c;
    fVar3 = (float)(&DAT_015b9b28)[uVar23 * 4] * local_120 -
            local_118 * (float)(&DAT_015b9b20)[uVar23 * 4];
    fVar9 = local_11c * (float)(&DAT_015b9b20)[uVar23 * 4] -
            (float)(&DAT_015b9b24)[uVar23 * 4] * local_120;
    if (0.1 < fVar1 * fVar1 + fVar3 * fVar3 + fVar9 * fVar9) {
      fVar10 = fVar1 * fVar1 + fVar3 * fVar3 + fVar9 * fVar9;
      if (fVar10 == 0.0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = 1.0 / SQRT(fVar10);
      }
      fVar1 = fVar1 * fVar10;
      pfVar25 = (float *)*param_6;
      fVar3 = fVar3 * fVar10;
      fVar9 = fVar10 * fVar9;
      fVar13 = fVar9 * local_11c - fVar3 * local_118;
      fVar12 = fVar1 * local_118 - fVar9 * local_120;
      fVar14 = fVar3 * local_120 - fVar1 * local_11c;
      local_d0 = local_d0 * fVar11;
      local_cc = local_cc * fVar11;
      local_c8 = local_c8 * fVar11;
      fVar2 = *(float *)(param_5 + 0x18);
      *pfVar25 = fVar13;
      pfVar25[1] = fVar12;
      pfVar25[2] = fVar14;
      pfVar25[3] = 0.0;
      fVar15 = local_d0 - *(float *)(iVar7 + 0x40);
      fVar16 = local_cc - *(float *)(iVar7 + 0x44);
      fVar17 = local_c8 - *(float *)(iVar7 + 0x48);
      fVar18 = local_d0 - *(float *)(iVar8 + 0x40);
      fVar19 = local_cc - *(float *)(iVar8 + 0x44);
      fVar20 = local_c8 - *(float *)(iVar8 + 0x48);
      fVar21 = fVar16 * fVar14 - fVar17 * fVar12;
      fVar17 = fVar17 * fVar13 - fVar15 * fVar14;
      fVar15 = fVar15 * fVar12 - fVar16 * fVar13;
      if (*(char *)(iVar7 + 0xc) == '\0') {
        pfVar25[4] = fVar21 * *(float *)(iVar7 + 0x50) +
                     fVar17 * *(float *)(iVar7 + 0x60) + fVar15 * *(float *)(iVar7 + 0x70);
        pfVar25[5] = fVar21 * *(float *)(iVar7 + 0x54) +
                     fVar17 * *(float *)(iVar7 + 100) + fVar15 * *(float *)(iVar7 + 0x74);
        pfVar25[6] = fVar21 * *(float *)(iVar7 + 0x58) +
                     fVar17 * *(float *)(iVar7 + 0x68) + fVar15 * *(float *)(iVar7 + 0x78);
        pfVar25[7] = 0.0;
      }
      else {
        pfVar25[4] = fVar21;
        pfVar25[5] = fVar17;
        pfVar25[6] = fVar15;
        pfVar25[7] = 0.0;
      }
      fVar15 = fVar20 * fVar12 - fVar19 * fVar14;
      fVar14 = fVar18 * fVar14 - fVar20 * fVar13;
      fVar12 = fVar19 * fVar13 - fVar18 * fVar12;
      if (*(char *)(iVar8 + 0xc) == '\0') {
        pfVar25[8] = fVar15 * *(float *)(iVar8 + 0x50) +
                     fVar14 * *(float *)(iVar8 + 0x60) + fVar12 * *(float *)(iVar8 + 0x70);
        pfVar25[9] = fVar15 * *(float *)(iVar8 + 0x54) +
                     fVar14 * *(float *)(iVar8 + 100) + fVar12 * *(float *)(iVar8 + 0x74);
        pfVar25[10] = fVar15 * *(float *)(iVar8 + 0x58) +
                      fVar14 * *(float *)(iVar8 + 0x68) + fVar12 * *(float *)(iVar8 + 0x78);
        pfVar25[0xb] = 0.0;
      }
      else {
        pfVar25[8] = fVar15;
        pfVar25[9] = fVar14;
        pfVar25[10] = fVar12;
        pfVar25[0xb] = 0.0;
      }
      fVar12 = *(float *)(iVar8 + 0x3c) + *(float *)(iVar7 + 0x3c) + 1.1920929e-07 +
               pfVar25[10] * pfVar25[10] * *(float *)(iVar8 + 0x38) +
               pfVar25[6] * pfVar25[6] * *(float *)(iVar7 + 0x38) +
               pfVar25[8] * pfVar25[8] * *(float *)(iVar8 + 0x30) +
               pfVar25[4] * pfVar25[4] * *(float *)(iVar7 + 0x30) +
               pfVar25[9] * pfVar25[9] * *(float *)(iVar8 + 0x34) +
               pfVar25[5] * pfVar25[5] * *(float *)(iVar7 + 0x34);
      pfVar25[0xb] = fVar12;
      pfVar25[7] = fVar2 / fVar12;
      pfVar25[3] = *(float *)(param_4 + 8) * *(float *)(param_5 + 0x1c);
      fVar2 = *(float *)(param_5 + 0x18);
      pfVar25[0xf] = fVar10 * 0.0;
      pfVar25[0xc] = fVar1;
      pfVar25[0xd] = fVar3;
      pfVar25[0xe] = fVar9;
      fVar10 = local_d0 - *(float *)(iVar7 + 0x40);
      fVar12 = local_cc - *(float *)(iVar7 + 0x44);
      fVar13 = local_c8 - *(float *)(iVar7 + 0x48);
      fVar14 = local_d0 - *(float *)(iVar8 + 0x40);
      fVar15 = local_cc - *(float *)(iVar8 + 0x44);
      fVar16 = local_c8 - *(float *)(iVar8 + 0x48);
      fVar17 = fVar12 * fVar9 - fVar13 * fVar3;
      fVar13 = fVar13 * fVar1 - fVar10 * fVar9;
      fVar10 = fVar10 * fVar3 - fVar12 * fVar1;
      if (*(char *)(iVar7 + 0xc) == '\0') {
        pfVar25[0x10] =
             fVar17 * *(float *)(iVar7 + 0x50) +
             fVar13 * *(float *)(iVar7 + 0x60) + fVar10 * *(float *)(iVar7 + 0x70);
        pfVar25[0x11] =
             fVar17 * *(float *)(iVar7 + 0x54) +
             fVar13 * *(float *)(iVar7 + 100) + fVar10 * *(float *)(iVar7 + 0x74);
        pfVar25[0x12] =
             fVar17 * *(float *)(iVar7 + 0x58) +
             fVar13 * *(float *)(iVar7 + 0x68) + fVar10 * *(float *)(iVar7 + 0x78);
      }
      else {
        pfVar25[0x10] = fVar17;
        pfVar25[0x11] = fVar13;
        pfVar25[0x12] = fVar10;
      }
      pfVar25[0x13] = 0.0;
      fVar10 = fVar16 * fVar3 - fVar15 * fVar9;
      fVar9 = fVar14 * fVar9 - fVar16 * fVar1;
      fVar3 = fVar15 * fVar1 - fVar14 * fVar3;
      if (*(char *)(iVar8 + 0xc) == '\0') {
        pfVar25[0x14] =
             fVar10 * *(float *)(iVar8 + 0x50) +
             fVar9 * *(float *)(iVar8 + 0x60) + fVar3 * *(float *)(iVar8 + 0x70);
        pfVar25[0x15] =
             fVar10 * *(float *)(iVar8 + 0x54) +
             fVar9 * *(float *)(iVar8 + 100) + fVar3 * *(float *)(iVar8 + 0x74);
        pfVar25[0x16] =
             fVar10 * *(float *)(iVar8 + 0x58) +
             fVar9 * *(float *)(iVar8 + 0x68) + fVar3 * *(float *)(iVar8 + 0x78);
      }
      else {
        pfVar25[0x14] = fVar10;
        pfVar25[0x15] = fVar9;
        pfVar25[0x16] = fVar3;
      }
      pfVar25[0x17] = 0.0;
      pfVar26 = pfVar25 + 0x18;
      fVar3 = *(float *)(iVar8 + 0x3c) + *(float *)(iVar7 + 0x3c) + 1.1920929e-07 +
              pfVar25[0x16] * pfVar25[0x16] * *(float *)(iVar8 + 0x38) +
              pfVar25[0x12] * pfVar25[0x12] * *(float *)(iVar7 + 0x38) +
              pfVar25[0x15] * pfVar25[0x15] * *(float *)(iVar8 + 0x34) +
              pfVar25[0x11] * pfVar25[0x11] * *(float *)(iVar7 + 0x34) +
              pfVar25[0x14] * pfVar25[0x14] * *(float *)(iVar8 + 0x30) +
              pfVar25[0x10] * pfVar25[0x10] * *(float *)(iVar7 + 0x30);
      pfVar25[0x17] = fVar3;
      pfVar25[0x13] = fVar2 / fVar3;
      pfVar25[0xf] = *(float *)(param_4 + 0x10) * *(float *)(param_5 + 0x1c);
      fVar1 = *(float *)(iVar8 + 0x3c);
      fVar3 = *(float *)(iVar7 + 0x3c);
      fVar1 = pfVar25[2] * pfVar25[0xe] * fVar1 + pfVar25[2] * pfVar25[0xe] * fVar3 +
              pfVar25[0x16] * pfVar25[10] * *(float *)(iVar8 + 0x38) +
              pfVar25[6] * pfVar25[0x12] * *(float *)(iVar7 + 0x38) +
              pfVar25[1] * pfVar25[0xd] * fVar1 + pfVar25[1] * pfVar25[0xd] * fVar3 +
              pfVar25[0x15] * pfVar25[9] * *(float *)(iVar8 + 0x34) +
              pfVar25[5] * pfVar25[0x11] * *(float *)(iVar7 + 0x34) +
              fVar1 * pfVar25[0xc] * *pfVar25 + fVar3 * pfVar25[0xc] * *pfVar25 +
              pfVar25[0x14] * pfVar25[8] * *(float *)(iVar8 + 0x30) +
              pfVar25[4] * pfVar25[0x10] * *(float *)(iVar7 + 0x30);
      fVar3 = pfVar25[0xb];
      fVar9 = *(float *)(param_5 + 0x18) / (pfVar25[0x17] * fVar3 - fVar1 * fVar1);
      pfVar25[0xb] = fVar9 * pfVar25[0x17];
      pfVar25[0x17] = fVar9 * fVar3;
      fVar3 = *(float *)(param_5 + 0x10);
      local_d8[1] = (float)(param_4 + 4);
      *local_d8 = 2.206934e-39;
      local_d8[4] = 1.0;
      local_d8[5] = 1.12104e-44;
      local_d8[2] = -(fVar1 * fVar9);
      local_d8[3] = local_d4 * fVar3;
      if (1 < param_2) {
        bVar4 = *param_4;
        while( true ) {
          if ((bVar4 & 4) == 0) {
            fVar3 = *(float *)(param_5 + 0x18);
            if (*(char *)(iVar7 + 0xc) == '\0') {
              *pfVar26 = local_120 * *(float *)(iVar7 + 0x50) +
                         local_118 * *(float *)(iVar7 + 0x70) + local_11c * *(float *)(iVar7 + 0x60)
              ;
              pfVar25[0x19] =
                   local_118 * *(float *)(iVar7 + 0x74) +
                   local_11c * *(float *)(iVar7 + 100) + local_120 * *(float *)(iVar7 + 0x54);
              pfVar25[0x1a] =
                   local_118 * *(float *)(iVar7 + 0x78) +
                   local_11c * *(float *)(iVar7 + 0x68) + local_120 * *(float *)(iVar7 + 0x58);
              pfVar25[0x1b] = 0.0;
            }
            else {
              pfVar25[0x1a] = local_118;
              *pfVar26 = local_120;
              pfVar25[0x19] = local_11c;
              pfVar25[0x1b] = local_114;
            }
            local_120 = -local_120;
            if (*(char *)(iVar8 + 0xc) == '\0') {
              local_11c = -local_11c;
              local_118 = -local_118;
              pfVar25[0x1c] =
                   local_120 * *(float *)(iVar8 + 0x50) +
                   local_11c * *(float *)(iVar8 + 0x60) + local_118 * *(float *)(iVar8 + 0x70);
              pfVar25[0x1d] =
                   local_11c * *(float *)(iVar8 + 100) +
                   local_118 * *(float *)(iVar8 + 0x74) + local_120 * *(float *)(iVar8 + 0x54);
              pfVar25[0x1e] =
                   local_11c * *(float *)(iVar8 + 0x68) +
                   local_118 * *(float *)(iVar8 + 0x78) + local_120 * *(float *)(iVar8 + 0x58);
              pfVar25[0x1f] = 0.0;
            }
            else {
              pfVar25[0x1c] = local_120;
              pfVar25[0x1d] = -local_11c;
              pfVar25[0x1e] = -local_118;
              pfVar25[0x1f] = -local_114;
            }
            pfVar25[0x1b] =
                 fVar3 / (pfVar25[0x1e] * pfVar25[0x1e] * *(float *)(iVar8 + 0x38) +
                          pfVar25[0x1a] * pfVar25[0x1a] * *(float *)(iVar7 + 0x38) +
                          pfVar25[0x1d] * pfVar25[0x1d] * *(float *)(iVar8 + 0x34) +
                          pfVar25[0x19] * pfVar25[0x19] * *(float *)(iVar7 + 0x34) +
                          pfVar25[0x1c] * pfVar25[0x1c] * *(float *)(iVar8 + 0x30) +
                          *pfVar26 * *pfVar26 * *(float *)(iVar7 + 0x30) + 1.1920929e-07);
            fVar3 = *(float *)(param_4 + 0x1c);
            local_d8[6] = *(float *)(param_4 + 0x1c);
            *local_d8 = 2.574636e-39;
            pfVar25[0x1f] = *(float *)(param_4 + 0x18) * *(float *)(param_5 + 0x1c);
            pfVar25[0x1b] = (1.0 / fVar3) * pfVar25[0x1b];
            *param_6 = (int)(pfVar25 + 0x20);
            param_6[1] = (int)(local_d8 + 7);
            return;
          }
          param_4[0x1c] = 0;
          param_4[0x1d] = 0;
          param_4[0x1e] = 0;
          param_4[0x1f] = 0;
          if (-1 < param_2 + -1) {
            local_d4 = (float)param_2;
            pfVar24 = (float *)(param_1 + 8);
            do {
              *(float *)(param_4 + 0x1c) =
                   SQRT((pfVar24[-1] - local_cc) * (pfVar24[-1] - local_cc) +
                        (*pfVar24 - local_c8) * (*pfVar24 - local_c8) +
                        (pfVar24[-2] - local_d0) * (pfVar24[-2] - local_d0)) +
                   *(float *)(param_4 + 0x1c);
              local_d4 = (float)((int)local_d4 + -1);
              pfVar24 = pfVar24 + 8;
            } while (local_d4 != 0.0);
          }
          fVar3 = *(float *)(param_4 + 0x1c);
          *(float *)(param_4 + 0x1c) = fVar11 * fVar3;
          if (fVar11 * fVar3 < 1e-06) break;
          *param_4 = *param_4 & 0xfb;
          bVar4 = *param_4;
        }
      }
      *param_6 = (int)pfVar26;
      param_6[1] = (int)(local_d8 + 6);
      return;
    }
    if (ABS(local_11c) <= ABS(local_120)) {
      uVar22 = 1;
      if (ABS(local_118) <= ABS(local_11c)) goto LAB_010a8062;
    }
    else {
      if (ABS(local_120) < ABS(local_118)) {
        param_4[2] = 0;
        param_4[3] = 0;
        param_4[8] = 0;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0x10] = 0;
        param_4[0x11] = 0;
        param_4[0x12] = 0;
        param_4[0x13] = 0;
        goto LAB_010a7fa5;
      }
LAB_010a8062:
      uVar22 = 2;
    }
    *(undefined2 *)(param_4 + 2) = uVar22;
    param_4[8] = 0;
    param_4[9] = 0;
    param_4[10] = 0;
    param_4[0xb] = 0;
    param_4[0x10] = 0;
    param_4[0x11] = 0;
    param_4[0x12] = 0;
    param_4[0x13] = 0;
  } while( true );
#endif

// FUN_010a8b90 @ 0x010a8b90 (SporeApp(V2).c:2014221) [ci_lift, unknown_ret]
undefined4 FUN_010a8b90_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int local_18;
  int local_14;
  
  iVar5 = *(int *)(param_1 + 0x30);
  if (iVar5 != 1 && -1 < iVar5 + -1) {
    piVar6 = (int *)(param_1 + 4);
    local_14 = 1;
    do {
      piVar4 = piVar6;
      local_18 = local_14;
      if (local_14 < iVar5) {
        do {
          iVar5 = piVar4[3];
          iVar1 = *piVar6;
          if ((*(int *)(iVar5 + 0x30) <= *(int *)(iVar1 + 0x30)) &&
             ((*(int *)(iVar1 + 0x30) != *(int *)(iVar5 + 0x30) ||
              (*(float *)(iVar5 + 0x18) * *(float *)(iVar5 + 0x18) +
               *(float *)(iVar5 + 0x14) * *(float *)(iVar5 + 0x14) +
               *(float *)(iVar5 + 0x10) * *(float *)(iVar5 + 0x10) <=
               *(float *)(iVar1 + 0x18) * *(float *)(iVar1 + 0x18) +
               *(float *)(iVar1 + 0x14) * *(float *)(iVar1 + 0x14) +
               *(float *)(iVar1 + 0x10) * *(float *)(iVar1 + 0x10))))) {
            iVar5 = piVar6[-1];
            iVar1 = *piVar6;
            iVar2 = piVar6[1];
            piVar6[-1] = piVar4[2];
            *piVar6 = piVar4[3];
            piVar6[1] = piVar4[4];
            piVar4[2] = iVar5;
            piVar4[3] = iVar1;
            piVar4[4] = iVar2;
          }
          local_18 = local_18 + 1;
          piVar4 = piVar4 + 3;
        } while (local_18 < *(int *)(param_1 + 0x30));
      }
      iVar5 = *(int *)(param_1 + 0x30);
      piVar6 = piVar6 + 3;
      bVar3 = local_14 < iVar5 + -1;
      local_14 = local_14 + 1;
    } while (bVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010a8cb0 @ 0x010a8cb0 (SporeApp(V2).c:2014277) [ci_lift, regvars]
undefined1 * FUN_010a8cb0_ghidra(float *param_1, undefined1 *param_2)
{
  float *in_EAX;
  
  if (-0.001 <= (*param_1 - in_EAX[4]) * *in_EAX +
                (param_1[1] - in_EAX[5]) * in_EAX[1] + (param_1[2] - in_EAX[6]) * in_EAX[2]) {
    *param_2 = 0;
    return param_2;
  }
  *param_2 = 1;
  return param_2;
}

// FUN_010a8cf0 @ 0x010a8cf0 (SporeApp(V2).c:2014293) [ci_lift, code_label, regvars, unknown_ret]
undefined4 FUN_010a8cf0_ghidra(void *this, int param_1)
{
  extern uint LAB_010a9089();
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_EAX;
  float *unaff_ESI;
  float local_40;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar2 = *(float *)((int)this + 0x20);
  fVar5 = *in_EAX - *(float *)((int)this + 0x10);
  fVar3 = *(float *)((int)this + 0x2c);
  local_2c = in_EAX[1] - *(float *)((int)this + 0x14);
  local_28 = in_EAX[2] - *(float *)((int)this + 0x18);
  iVar4 = *(int *)(param_1 + 0x38);
  fVar7 = fVar5 * *(float *)this +
          local_28 * *(float *)((int)this + 8) + local_2c * *(float *)((int)this + 4);
  fVar6 = fVar5 * fVar5 + local_2c * local_2c + local_28 * local_28;
  fVar5 = fVar5 - fVar7 * *(float *)this;
  local_2c = local_2c - fVar7 * *(float *)((int)this + 4);
  local_28 = local_28 - fVar7 * *(float *)((int)this + 8);
  local_24 = (in_EAX[3] - *(float *)((int)this + 0x1c)) - fVar7 * *(float *)((int)this + 0xc);
  fVar7 = fVar7 * fVar7;
  if (fVar5 * *(float *)(iVar4 + 0x30) +
      local_2c * *(float *)(iVar4 + 0x34) + local_28 * *(float *)(iVar4 + 0x38) <= 0.0) {
    fVar1 = *(float *)((int)this + 0x28);
  }
  else {
    fVar1 = *(float *)((int)this + 0x24);
  }
  if (fVar1 <= 0.0) {
    if (fVar6 <= (fVar2 * fVar2 + 1.0) * fVar7) {
LAB_010a9089: ;
      *unaff_ESI = *(float *)((int)this + 0x10);
      unaff_ESI[1] = *(float *)((int)this + 0x14);
      unaff_ESI[2] = *(float *)((int)this + 0x18);
      unaff_ESI[3] = *(float *)((int)this + 0x1c);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    local_14 = 0.0;
    local_40 = 0.0;
    local_20 = *(float *)(iVar4 + 0x34) * *(float *)((int)this + 8) -
               *(float *)(iVar4 + 0x38) * *(float *)((int)this + 4);
    local_1c = *(float *)(iVar4 + 0x38) * *(float *)this -
               *(float *)(iVar4 + 0x30) * *(float *)((int)this + 8);
    local_18 = *(float *)(iVar4 + 0x30) * *(float *)((int)this + 4) -
               *(float *)this * *(float *)(iVar4 + 0x34);
    fVar8 = local_20 * local_20 + local_1c * local_1c + local_18 * local_18;
    if (1.1920929e-07 < fVar8) {
      local_14 = 1.0 / SQRT(fVar8);
      local_20 = local_20 * local_14;
      local_1c = local_1c * local_14;
      local_18 = local_18 * local_14;
      local_14 = local_14 * 0.0;
      local_40 = local_20 * fVar5 + local_1c * local_2c + local_18 * local_28;
      fVar8 = fVar2 * fVar2 * fVar7;
      if (local_40 * local_40 < fVar8 != (local_40 * local_40 == fVar8)) {
        fVar5 = fVar5 - local_20 * local_40;
        local_2c = local_2c - local_1c * local_40;
        local_28 = local_28 - local_18 * local_40;
        fVar8 = local_14 * local_40;
        local_40 = 0.0;
        local_24 = local_24 - fVar8;
      }
    }
    fVar2 = (fVar1 + fVar2) * (fVar1 + fVar2) * fVar7;
    fVar7 = (fVar6 - local_40 * local_40) - fVar7;
    if (fVar7 < fVar2 != (fVar7 == fVar2)) {
      if (local_40 == 0.0) goto LAB_010a9089;
      fVar5 = local_20 * local_40;
      local_2c = local_1c * local_40;
      local_28 = local_18 * local_40;
      local_24 = local_14 * local_40;
    }
  }
  if (((fVar3 < 1.0) &&
      (fVar2 = fVar5 * fVar5 + local_2c * local_2c + local_28 * local_28, 1.1920929e-07 <= fVar2))
     && (fVar6 * 0.001 < fVar2)) {
    fVar3 = (1.0 - fVar3) * SQRT(fVar6 / fVar2) + fVar3;
    fVar2 = fVar3 * fVar5 * *(float *)this +
            local_28 * fVar3 * *(float *)((int)this + 8) +
            local_2c * fVar3 * *(float *)((int)this + 4);
    fVar5 = fVar3 * fVar5 - fVar2 * *(float *)this;
    local_2c = local_2c * fVar3 - fVar2 * *(float *)((int)this + 4);
    local_28 = local_28 * fVar3 - fVar2 * *(float *)((int)this + 8);
    local_24 = local_24 * fVar3 - fVar2 * *(float *)((int)this + 0xc);
  }
  *unaff_ESI = fVar5 + *(float *)((int)this + 0x10);
  unaff_ESI[1] = local_2c + *(float *)((int)this + 0x14);
  unaff_ESI[2] = local_28 + *(float *)((int)this + 0x18);
  unaff_ESI[3] = local_24 + *(float *)((int)this + 0x1c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010a90b0 @ 0x010a90b0 (SporeApp(V2).c:2014404) [ci_lift, regvars]
void FUN_010a90b0_ghidra(int param_1, float *param_2, float *param_3, float *param_4)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *unaff_EDI;
  
  fVar2 = unaff_EDI[2] * param_2[1] - param_2[2] * unaff_EDI[1];
  fVar4 = param_2[2] * *unaff_EDI - unaff_EDI[2] * *param_2;
  fVar5 = unaff_EDI[1] * *param_2 - *unaff_EDI * param_2[1];
  fVar3 = fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4;
  if (fVar3 < 1.1920929e-07 == (fVar3 == 1.1920929e-07)) {
    fVar3 = 1.0 / SQRT(fVar3);
    fVar2 = fVar2 * fVar3;
    fVar4 = fVar4 * fVar3;
    fVar5 = fVar5 * fVar3;
    fVar6 = fVar3 * 0.0;
    iVar1 = *(int *)(param_1 + 0x38);
    fVar7 = ((param_2[4] + unaff_EDI[4]) * fVar2 +
            (unaff_EDI[6] + param_2[6]) * fVar5 + (unaff_EDI[5] + param_2[5]) * fVar4) * 0.5;
    fVar10 = param_2[4] * *param_2 + param_2[5] * param_2[1] + param_2[6] * param_2[2];
    fVar8 = *unaff_EDI * unaff_EDI[4] + unaff_EDI[5] * unaff_EDI[1] + unaff_EDI[6] * unaff_EDI[2];
    fVar12 = ((unaff_EDI[2] * param_2[1] - param_2[2] * unaff_EDI[1]) * fVar7 +
             (fVar5 * unaff_EDI[1] - fVar4 * unaff_EDI[2]) * fVar10 +
             (fVar4 * param_2[2] - fVar5 * param_2[1]) * fVar8) * fVar3;
    fVar11 = ((param_2[2] * *unaff_EDI - unaff_EDI[2] * *param_2) * fVar7 +
             (fVar2 * unaff_EDI[2] - fVar5 * *unaff_EDI) * fVar10 +
             (fVar5 * *param_2 - fVar2 * param_2[2]) * fVar8) * fVar3;
    fVar3 = ((fVar2 * param_2[1] - fVar4 * *param_2) * fVar8 +
            (unaff_EDI[1] * *param_2 - *unaff_EDI * param_2[1]) * fVar7 +
            (fVar4 * *unaff_EDI - fVar2 * unaff_EDI[1]) * fVar10) * fVar3;
    if ((byte)((ABS(fVar3) < *(float *)(iVar1 + 0x28)) << 1 |
               (ABS(fVar11) < *(float *)(iVar1 + 0x24)) << 2 |
              (ABS(fVar12) < *(float *)(iVar1 + 0x20)) * -8 & 0xeU) == 0xe) {
      fVar7 = *param_3 - fVar12;
      fVar9 = param_3[1] - fVar11;
      fVar8 = param_3[2] - fVar3;
      fVar10 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
      fVar13 = fVar2 * *(float *)(iVar1 + 0x30) +
               fVar5 * *(float *)(iVar1 + 0x38) + fVar4 * *(float *)(iVar1 + 0x34);
      fVar7 = fVar7 * fVar2 + fVar8 * fVar5 + fVar9 * fVar4;
      if (fVar7 * fVar13 <= 0.0) {
        fVar8 = param_2[10] + unaff_EDI[10];
      }
      else {
        fVar8 = param_2[9] + unaff_EDI[9];
      }
      fVar9 = (fVar8 * fVar13 + param_2[8] + unaff_EDI[8]) * 0.5;
      fVar13 = (param_2[0xb] + unaff_EDI[0xb]) * 0.5;
      fVar8 = fVar7 * fVar7;
      if (fVar8 <= fVar9 * fVar9 * (fVar10 - fVar8)) {
        param_4[3] = fVar6;
        *param_4 = fVar12;
        param_4[1] = fVar11;
        param_4[2] = fVar3;
        return;
      }
      if ((fVar13 < 1.0) && (fVar10 * 0.001 < fVar8)) {
        fVar7 = ((1.0 - fVar13) * SQRT(fVar10) * ABS(1.0 / fVar7) + fVar13) * fVar7;
      }
      *param_4 = fVar2 * fVar7 + fVar12;
      param_4[1] = fVar4 * fVar7 + fVar11;
      param_4[2] = fVar5 * fVar7 + fVar3;
      param_4[3] = fVar6 * fVar7 + fVar6;
      return;
    }
  }
  *(undefined4 *)
   (((int)param_2 - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 2;
  *(undefined4 *)
   (((int)unaff_EDI - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 2;
  if ((int)unaff_EDI[0xc] < (int)param_2[0xc]) {
    FUN_010a8cf0(unaff_EDI,param_1);
    FUN_010a8cf0(param_2,param_1);
    return;
  }
  FUN_010a8cf0(param_2,param_1);
  FUN_010a8cf0(unaff_EDI,param_1);
  return;
}

// FUN_010a9580 @ 0x010a9580 (SporeApp(V2).c:2014500) [ci_lift, regvars]
void FUN_010a9580_ghidra(void *this, int param_1, float *param_2, int param_3, float *param_4, float *param_5)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *in_EAX;
  
  fVar2 = param_2[2] * in_EAX[1] - in_EAX[2] * param_2[1];
  fVar3 = in_EAX[2] * *param_2 - param_2[2] * *in_EAX;
  fVar7 = *in_EAX * param_2[1] - *param_2 * in_EAX[1];
  fVar5 = fVar3 * *(float *)((int)this + 4) +
          fVar7 * *(float *)((int)this + 8) + fVar2 * *(float *)this;
  if (1.1920929e-07 <= ABS(fVar5)) {
    fVar9 = *(float *)this * *(float *)((int)this + 0x10) +
            *(float *)((int)this + 0x14) * *(float *)((int)this + 4) +
            *(float *)((int)this + 0x18) * *(float *)((int)this + 8);
    fVar6 = in_EAX[4] * *in_EAX + in_EAX[5] * in_EAX[1] + in_EAX[6] * in_EAX[2];
    fVar8 = *param_2 * param_2[4] + param_2[5] * param_2[1] + param_2[6] * param_2[2];
    fVar5 = 1.0 / fVar5;
    fVar4 = (fVar2 * fVar9 +
            (param_2[1] * *(float *)((int)this + 8) - param_2[2] * *(float *)((int)this + 4)) *
            fVar6 + (in_EAX[2] * *(float *)((int)this + 4) - *(float *)((int)this + 8) * in_EAX[1])
                    * fVar8) * fVar5;
    fVar3 = (fVar3 * fVar9 +
            (param_2[2] * *(float *)this - *param_2 * *(float *)((int)this + 8)) * fVar6 +
            (*in_EAX * *(float *)((int)this + 8) - in_EAX[2] * *(float *)this) * fVar8) * fVar5;
    fVar2 = (fVar7 * fVar9 +
            (*(float *)((int)this + 4) * *param_2 - *(float *)this * param_2[1]) * fVar6 +
            (*(float *)this * in_EAX[1] - *in_EAX * *(float *)((int)this + 4)) * fVar8) * fVar5;
    iVar1 = *(int *)(param_1 + 0x38);
    if ((byte)((ABS(fVar2) < *(float *)(iVar1 + 0x28)) << 1 |
               (ABS(fVar3) < *(float *)(iVar1 + 0x24)) << 2 |
              (ABS(fVar4) < *(float *)(iVar1 + 0x20)) * -8 & 0xeU) == 0xe) {
      param_5[3] = fVar5 * 0.0;
      *param_5 = fVar4;
      param_5[1] = fVar3;
      param_5[2] = fVar2;
      return;
    }
  }
  if (param_3 != 0) {
    FUN_010a8b90(param_1);
    this = *(void **)(param_1 + 4);
    in_EAX = *(float **)(param_1 + 0x10);
    param_2 = *(float **)(param_1 + 0x1c);
  }
  *(undefined4 *)
   (((int)this - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 1;
  *(undefined4 *)
   (((int)in_EAX - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 1;
  *(undefined4 *)
   (((int)param_2 - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 1;
  iVar1 = *(int *)(param_1 + 0x30);
  FUN_010a90b0(param_1,this,param_4,param_5);
  if (iVar1 == *(int *)(param_1 + 0x30)) {
    FUN_010a90b0(param_1,this,param_5,param_5);
  }
  if (iVar1 != *(int *)(param_1 + 0x30)) {
    return;
  }
  FUN_010a90b0(param_1,in_EAX,param_5,param_5);
  return;
}

// FUN_010a98c0 @ 0x010a98c0 (SporeApp(V2).c:2014577) [ci_lift, frame, regvars]
void FUN_010a98c0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x58);
  void *this;
  void *this_00;
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  float *extraout_ECX;
  int *piVar5;
  int iVar6;
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_50 GHIDRA_FVAR(float *, 0x50)
#define local_4c GHIDRA_FARR(char, [4], 0x4c)
#define local_48 GHIDRA_FARR(char, [4], 0x48)
#define local_44 GHIDRA_FARR(char, [4], 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
LAB_010a98d0: ;
  switch(param_1[0xc]) {
  case 1: ;
    FUN_010a8cf0((void *)param_1[1],(int)param_1);
    return;
  case 2: ;
    FUN_010a8cf0((void *)param_1[4],(int)param_1);
    FUN_010a8cb0(&local_40,local_44);
    if (local_44[0] != '\0') {
      FUN_010a90b0((int)param_1,(float *)param_1[1],(float *)(param_1[0xe] + 0x10),
                   (float *)(param_1[0xf] + 0x10));
      return;
    }
    iVar6 = param_1[0xf];
    *(float *)(iVar6 + 0x10) = local_40;
    *(undefined4 *)(iVar6 + 0x14) = local_3c;
    *(undefined4 *)(iVar6 + 0x18) = local_38;
    *(undefined4 *)(iVar6 + 0x1c) = local_34;
    puVar4 = param_1 + 3;
    break;
  case 3: ;
    FUN_010a8cf0((void *)param_1[7],(int)param_1);
    local_58 = param_1 + 1;
    FUN_010a8cb0(&local_40,(undefined1 *)&local_50);
    if (((char)local_50 != '\0') || (FUN_010a8cb0(extraout_ECX,local_4c), local_4c[0] != '\0')) {
      iVar6 = 0;
      do {
        if ((int)param_1[0xc] < 3) goto LAB_010a98d0;
        FUN_010a90b0((int)param_1,(float *)*local_58,(float *)(param_1[0xe] + 0x10),local_30);
        FUN_010a8cb0(local_30,local_48);
        if (local_48[0] == '\0') {
          param_1[iVar6 * -3 + 3] = param_1[3];
          param_1[iVar6 * -3 + 4] = param_1[4];
          param_1[iVar6 * -3 + 5] = param_1[5];
          param_1[3] = param_1[6];
          param_1[4] = param_1[7];
          param_1[5] = param_1[8];
          param_1[0xc] = 2;
          goto LAB_010a98d0;
        }
        iVar6 = iVar6 + 1;
        local_58 = local_58 + 3;
      } while (iVar6 < 2);
      if (2 < (int)param_1[0xc]) {
        FUN_010a9580((void *)param_1[1],(int)param_1,(float *)param_1[7],1,
                     (float *)(param_1[0xe] + 0x10),(float *)(param_1[0xf] + 0x10));
        return;
      }
      goto LAB_010a98d0;
    }
    iVar6 = param_1[0xf];
    *(float *)(iVar6 + 0x10) = local_40;
    *(undefined4 *)(iVar6 + 0x14) = local_3c;
    *(undefined4 *)(iVar6 + 0x18) = local_38;
    *(undefined4 *)(iVar6 + 0x1c) = local_34;
    puVar4 = param_1 + 6;
    break;
  case 4: ;
    goto switchD_010a98dd_caseD_4;
  default: ;
    goto switchD_010a98dd_default;
  }
  *param_1 = *puVar4;
  uVar2 = puVar4[2];
  param_1[1] = puVar4[1];
  param_1[2] = uVar2;
  param_1[0xc] = 1;
  return;
switchD_010a98dd_caseD_4: ;
  FUN_010a8b90((int)param_1);
  iVar6 = 0;
  do {
    FUN_010a9580((void *)param_1[((iVar6 + 1) % 3) * 3 + 1],(int)param_1,(float *)param_1[10],0,
                 (float *)(param_1[0xe] + 0x10),local_20);
    puVar4 = param_1 + iVar6 * 3;
    FUN_010a8cb0(local_20,local_44);
    if (local_44[0] == '\0') {
      *puVar4 = param_1[6];
      puVar4[1] = param_1[7];
      puVar4[2] = param_1[8];
      param_1[6] = param_1[9];
      param_1[7] = param_1[10];
      param_1[8] = param_1[0xb];
      param_1[0xc] = 3;
      iVar6 = 10;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  if (iVar6 < 10) goto code_r0x010a9abb;
  goto LAB_010a98d0;
code_r0x010a9abb: ;
  iVar6 = param_1[0xe];
  this = (void *)param_1[1];
  this_00 = (void *)param_1[4];
  local_40 = *(float *)(iVar6 + 0x10);
  local_3c = *(undefined4 *)(iVar6 + 0x14);
  local_38 = *(undefined4 *)(iVar6 + 0x18);
  local_34 = *(undefined4 *)(iVar6 + 0x1c);
  pfVar1 = (float *)param_1[10];
  iVar6 = param_1[0xc];
  local_50 = (float *)param_1[7];
  FUN_010a9580(this,(int)param_1,local_50,0,&local_40,&local_40);
  if (iVar6 == param_1[0xc]) {
    FUN_010a9580(this,(int)param_1,pfVar1,0,&local_40,&local_40);
  }
  if (iVar6 == param_1[0xc]) {
    FUN_010a9580(this,(int)param_1,pfVar1,0,&local_40,&local_40);
  }
  if (iVar6 == param_1[0xc]) {
    FUN_010a9580(this_00,(int)param_1,pfVar1,0,&local_40,&local_40);
  }
  iVar6 = param_1[0xf];
  *(float *)(iVar6 + 0x10) = local_40;
  *(undefined4 *)(iVar6 + 0x14) = local_3c;
  *(undefined4 *)(iVar6 + 0x18) = local_38;
  *(undefined4 *)(iVar6 + 0x1c) = local_34;
  iVar6 = 0;
  if (-1 < *(int *)(param_1[2] + 0xc)) {
    iVar6 = *(int *)(param_1[2] + 0xc);
  }
  if (iVar6 <= *(int *)(param_1[5] + 0xc)) {
    iVar6 = *(int *)(param_1[5] + 0xc);
  }
  if (iVar6 <= *(int *)(param_1[8] + 0xc)) {
    iVar6 = *(int *)(param_1[8] + 0xc);
  }
  if (iVar6 <= *(int *)(param_1[0xb] + 0xc)) {
    iVar6 = *(int *)(param_1[0xb] + 0xc);
  }
  iVar3 = 0;
  piVar5 = param_1 + 2;
  do {
    if (iVar6 == *(int *)(*piVar5 + 0xc)) {
      puVar4 = param_1 + iVar3 * 3;
      *puVar4 = param_1[9];
      puVar4[1] = param_1[10];
      puVar4[2] = param_1[0xb];
      break;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 3;
  } while (iVar3 < 4);
  param_1[0xc] = param_1[0xc] + -1;
  *(undefined4 *)(param_1[2] + 0xc) = 0;
  *(undefined4 *)(param_1[5] + 0xc) = 0;
  *(undefined4 *)(param_1[8] + 0xc) = 0;
switchD_010a98dd_default: ;
  return;
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_20

// FUN_010a9d30 @ 0x010a9d30 (SporeApp(V2).c:2014753) [frame]
void FUN_010a9d30(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_50 GHIDRA_FARR(int, [6], 0x50)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(float *, 0x14)
  
  local_74 = param_1[0x10];
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  iVar4 = 0;
  local_20 = 0;
  local_1c = 0.0;
  local_18 = param_1;
  local_14 = param_2;
  if (0 < (int)param_1[0x13]) {
    iVar7 = 0;
    do {
      puVar3 = (undefined1 *)((int)param_2[9] + iVar7);
      puVar3[1] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 4) = 0;
      *(undefined4 *)(puVar3 + 8) = 0;
      *(undefined4 *)(puVar3 + 0xc) = 0;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar4 < (int)param_1[0x13]);
  }
  if (0.0 <= local_74) {
    while( true ) {
      iVar4 = local_20;
      local_78 = local_74;
      iVar7 = 0;
      local_70 = -1;
      if (0 < (int)param_1[0x13]) {
        iVar8 = 0;
        local_64 = 0;
        do {
          if ((((local_20 < 1) || (local_50[0] != iVar7)) &&
              ((local_20 < 2 || (local_50[3] != iVar7)))) &&
             (((local_20 < 3 || (local_38 != iVar7)) &&
              (*(int *)((int)param_2[9] + 0xc + iVar8) == 0)))) {
            pfVar5 = (float *)((int)param_1[0x12] + local_64);
            fVar1 = -((param_2[5] - pfVar5[5]) * pfVar5[1] +
                     (param_2[4] - *(float *)((int)param_1[0x12] + 0x10 + local_64)) * *pfVar5 +
                     (param_2[6] - pfVar5[6]) * pfVar5[2]);
            if (fVar1 < 0.0 == (fVar1 == 0.0)) {
              fVar2 = -local_1c;
              fVar2 = (fVar2 * pfVar5[5] + param_2[1]) * pfVar5[1] +
                      (fVar2 * pfVar5[4] + *param_2) * *pfVar5 +
                      (fVar2 * pfVar5[6] + param_2[2]) * pfVar5[2] + pfVar5[3];
              if (fVar2 < 1.1920929e-07 != (fVar2 == 1.1920929e-07)) {
                fVar2 = 0.0;
              }
              fVar2 = fVar2 + *(float *)((int)local_14[9] + 8 + iVar8);
              if (fVar2 < fVar1 * local_78) {
                local_78 = fVar2 / fVar1;
                local_70 = iVar7;
              }
            }
          }
          local_64 = local_64 + 0x40;
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 0x10;
        } while (iVar7 < (int)param_1[0x13]);
      }
      if (0.0001 < local_78) {
        local_1c = local_78 + local_1c;
        local_74 = local_74 - local_78;
        *param_2 = local_78 * param_2[4] + *param_2;
        param_2[1] = local_78 * param_2[5] + param_2[1];
        param_2[2] = local_78 * param_2[6] + param_2[2];
        param_2[3] = local_78 * param_2[7] + param_2[3];
        if (0 < local_20) {
          piVar6 = local_50 + 2;
          iVar7 = local_20;
          do {
            puVar3 = (undefined1 *)*piVar6;
            piVar6 = piVar6 + 3;
            iVar7 = iVar7 + -1;
            *(float *)(puVar3 + 4) = local_78 + *(float *)(puVar3 + 4);
            *puVar3 = 1;
          } while (iVar7 != 0);
        }
        param_2[8] = local_1c;
        if (local_18[0x11] < local_1c) {
          return;
        }
      }
      if (local_70 < 0) break;
      iVar7 = local_20 * 3;
      iVar8 = local_20 * 3;
      local_20 = local_20 + 1;
      local_50[iVar8 + 1] = local_70 * 0x40 + (int)param_1[0x12];
      iVar8 = local_70 * 0x10 + (int)param_2[9];
      fVar1 = *(float *)(local_70 * 0x10 + 8 + (int)param_2[9]) + 1.1920929e-07;
      local_50[iVar4 * 3 + 2] = iVar8;
      *(float *)(iVar8 + 8) = fVar1 + fVar1;
      local_50[iVar7] = local_70;
      FUN_010a98c0(local_50);
      if (local_74 < 0.0) {
        return;
      }
    }
    param_2[8] = param_1[0x10];
  }
  return;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_64
#undef local_50
#undef local_38
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// next_b212b0 @ 0x010aa040 (SporeApp(V2).c:2014885)
int next_b212b0(void *this, int param_1)
{
  return (int)(param_1 * 0x30 + (int)this);
}

// FUN_010aa050 @ 0x010aa050 (SporeApp(V2).c:2014893)
void FUN_010aa050(double param_1_, int param_2, int *param_3, int param_4)
{
  float param_1 = (float)param_1_;
  *(float *)(*param_3 + param_4 * -0x30 + 0xc) = param_1 * *(float *)(param_2 + 4);
  return;
}

// FUN_010aa080 @ 0x010aa080 (SporeApp(V2).c:2014902)
void FUN_010aa080(int param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x28);
  puVar4 = (undefined4 *)param_2[1];
  puVar4[1] = *param_2 - *(int *)(param_1 + 0x24);
  puVar4[2] = iVar3 - iVar1;
  puVar4[3] = iVar2 - iVar1;
  *puVar4 = 0x180101;
  puVar4[5] = param_3;
  puVar4[4] = param_4;
  param_2[1] = (int)(puVar4 + 6);
  return;
}

// hk1dAngularVelocityMotorBeginJacobian @ 0x010aa0d0 (SporeApp(V2).c:2014926)
void hk1dAngularVelocityMotorBeginJacobian(float *param_1, float *param_2, int *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_3[1];
  iVar2 = *param_3;
  puVar1[1] = param_1[2] * *param_2;
  puVar1[2] = param_1[3] * *param_2;
  puVar1[3] = param_1[1];
  puVar1[4] = param_1[4];
  puVar1[5] = param_1[5];
  puVar1[6] = 0x3f800000;
  *puVar1 = 0x1c0606;
  *(float *)(iVar2 + 0x1c) = param_2[1] * *param_1;
  *param_3 = iVar2 + 0x20;
  param_3[1] = (int)(puVar1 + 7);
  return;
}

// hk1dAngularVelocityMotorCommitJacobianInMotorInfo_b219d0 @ 0x010aa130 (SporeApp(V2).c:2014949)
void hk1dAngularVelocityMotorCommitJacobianInMotorInfo_b219d0(float *param_1, float *param_2, int *param_3, float *param_4)
{
  int iVar1;
  
  iVar1 = *param_3;
  *param_4 = param_1[2] * *param_2;
  param_4[1] = param_1[3] * *param_2;
  param_4[2] = param_1[1];
  param_4[3] = param_1[4];
  param_4[4] = param_1[5];
  param_4[5] = 1.0;
  *(float *)(iVar1 + 0x1c) = param_2[1] * *param_1;
  *param_3 = iVar1 + 0x20;
  return;
}

// FUN_010aa180 @ 0x010aa180 (SporeApp(V2).c:2014968)
void FUN_010aa180(float *param_1, float *param_2, int *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_3[1];
  iVar2 = *param_3;
  puVar1[1] = param_1[2] * *param_2;
  puVar1[2] = param_1[3] * *param_2;
  puVar1[3] = param_1[1];
  puVar1[6] = 0x3f800000;
  puVar1[4] = param_1[4];
  puVar1[5] = param_1[5];
  *puVar1 = 0x1c0507;
  *(float *)(iVar2 + 0xc) = param_2[1] * *param_1;
  *param_3 = iVar2 + 0x30;
  param_3[1] = (int)(puVar1 + 7);
  return;
}

// hk1dAngularBilateralConstraintBuildJacobian @ 0x010aa1e0 (SporeApp(V2).c:2014991)
void hk1dAngularBilateralConstraintBuildJacobian(float *param_1, int param_2, int *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  
  iVar7 = *(int *)(param_2 + 0x28);
  fVar1 = *(float *)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x2c);
  pfVar9 = (float *)*param_3;
  if (*(char *)(iVar7 + 0xc) == '\0') {
    fVar2 = param_1[4];
    fVar3 = param_1[5];
    fVar4 = param_1[6];
    *pfVar9 = fVar2 * *(float *)(iVar7 + 0x50) +
              fVar3 * *(float *)(iVar7 + 0x60) + fVar4 * *(float *)(iVar7 + 0x70);
    pfVar9[1] = fVar2 * *(float *)(iVar7 + 0x54) +
                fVar3 * *(float *)(iVar7 + 100) + fVar4 * *(float *)(iVar7 + 0x74);
    pfVar9[2] = fVar2 * *(float *)(iVar7 + 0x58) +
                fVar3 * *(float *)(iVar7 + 0x68) + fVar4 * *(float *)(iVar7 + 0x78);
    pfVar9[3] = 0.0;
  }
  else {
    *pfVar9 = param_1[4];
    pfVar9[1] = param_1[5];
    pfVar9[2] = param_1[6];
    pfVar9[3] = param_1[7];
  }
  fVar2 = -param_1[4];
  if (*(char *)(iVar8 + 0xc) == '\0') {
    fVar4 = -param_1[5];
    fVar3 = -param_1[6];
    pfVar9[4] = fVar2 * *(float *)(iVar8 + 0x50) +
                fVar3 * *(float *)(iVar8 + 0x70) + fVar4 * *(float *)(iVar8 + 0x60);
    pfVar9[5] = fVar3 * *(float *)(iVar8 + 0x74) +
                fVar2 * *(float *)(iVar8 + 0x54) + fVar4 * *(float *)(iVar8 + 100);
    pfVar9[6] = fVar3 * *(float *)(iVar8 + 0x78) +
                fVar2 * *(float *)(iVar8 + 0x58) + fVar4 * *(float *)(iVar8 + 0x68);
    pfVar9[7] = 0.0;
  }
  else {
    pfVar9[4] = fVar2;
    pfVar9[5] = -param_1[5];
    pfVar9[6] = -param_1[6];
    pfVar9[7] = -param_1[7];
  }
  pfVar9[3] = fVar1 / (pfVar9[6] * pfVar9[6] * *(float *)(iVar8 + 0x38) +
                       pfVar9[2] * pfVar9[2] * *(float *)(iVar7 + 0x38) +
                       pfVar9[5] * pfVar9[5] * *(float *)(iVar8 + 0x34) +
                       pfVar9[1] * pfVar9[1] * *(float *)(iVar7 + 0x34) +
                       pfVar9[4] * pfVar9[4] * *(float *)(iVar8 + 0x30) +
                       *pfVar9 * *pfVar9 * *(float *)(iVar7 + 0x30) + 1.1920929e-07);
  fVar1 = param_1[10];
  fVar2 = param_1[2];
  fVar3 = param_1[9];
  fVar4 = param_1[1];
  fVar5 = *param_1;
  fVar6 = param_1[8];
  puVar10 = (undefined4 *)param_3[1];
  *puVar10 = 0x4060e;
  *param_3 = (int)(pfVar9 + 8);
  param_3[1] = (int)(puVar10 + 1);
  pfVar9[7] = -(fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2) * *(float *)(param_2 + 0x14);
  return;
}

// hk1dAngularFrictionBuildJacobian @ 0x010aa3c0 (SporeApp(V2).c:2015067)
void hk1dAngularFrictionBuildJacobian(undefined4 *param_1, float *param_2, undefined4 *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *local_38;
  int local_34;
  
  pfVar7 = (float *)*param_3;
  pfVar8 = (float *)*param_1;
  local_34 = param_1[3];
  puVar10 = (undefined4 *)param_3[1];
  if (-1 < local_34 + -1) {
    pfVar6 = pfVar7 + 5;
    puVar9 = puVar10;
    local_38 = (float *)(param_1[1] + 4);
    do {
      fVar4 = param_2[0xb];
      fVar5 = param_2[10];
      if (*(char *)((int)fVar5 + 0xc) == '\0') {
        fVar3 = *pfVar8;
        fVar1 = pfVar8[1];
        fVar2 = pfVar8[2];
        *pfVar7 = fVar3 * *(float *)((int)fVar5 + 0x50) +
                  fVar1 * *(float *)((int)fVar5 + 0x60) + fVar2 * *(float *)((int)fVar5 + 0x70);
        pfVar6[-4] = fVar3 * *(float *)((int)fVar5 + 0x54) +
                     fVar1 * *(float *)((int)fVar5 + 100) + fVar2 * *(float *)((int)fVar5 + 0x74);
        pfVar6[-3] = fVar3 * *(float *)((int)fVar5 + 0x58) +
                     fVar1 * *(float *)((int)fVar5 + 0x68) + fVar2 * *(float *)((int)fVar5 + 0x78);
        pfVar6[-2] = 0.0;
      }
      else {
        *pfVar7 = *pfVar8;
        pfVar6[-4] = pfVar8[1];
        pfVar6[-3] = pfVar8[2];
        pfVar6[-2] = pfVar8[3];
      }
      fVar3 = -*pfVar8;
      if (*(char *)((int)fVar4 + 0xc) == '\0') {
        fVar2 = -pfVar8[1];
        fVar1 = -pfVar8[2];
        pfVar6[-1] = fVar3 * *(float *)((int)fVar4 + 0x50) +
                     fVar2 * *(float *)((int)fVar4 + 0x60) + fVar1 * *(float *)((int)fVar4 + 0x70);
        *pfVar6 = fVar2 * *(float *)((int)fVar4 + 100) +
                  fVar1 * *(float *)((int)fVar4 + 0x74) + fVar3 * *(float *)((int)fVar4 + 0x54);
        pfVar6[1] = fVar2 * *(float *)((int)fVar4 + 0x68) +
                    fVar1 * *(float *)((int)fVar4 + 0x78) + fVar3 * *(float *)((int)fVar4 + 0x58);
        pfVar6[2] = 0.0;
      }
      else {
        pfVar6[-1] = fVar3;
        *pfVar6 = -pfVar8[1];
        pfVar6[1] = -pfVar8[2];
        pfVar6[2] = -pfVar8[3];
      }
      fVar3 = *pfVar7;
      puVar10 = puVar9 + 3;
      pfVar8 = pfVar8 + 4;
      pfVar7 = pfVar7 + 8;
      pfVar6[-2] = 1.0 / (pfVar6[1] * pfVar6[1] * *(float *)((int)fVar4 + 0x38) +
                          pfVar6[-3] * pfVar6[-3] * *(float *)((int)fVar5 + 0x38) +
                          *pfVar6 * *pfVar6 * *(float *)((int)fVar4 + 0x34) +
                          pfVar6[-4] * pfVar6[-4] * *(float *)((int)fVar5 + 0x34) +
                          pfVar6[-1] * pfVar6[-1] * *(float *)((int)fVar4 + 0x30) +
                          fVar3 * fVar3 * *(float *)((int)fVar5 + 0x30) + 1.1920929e-07);
      fVar4 = (float)param_1[2];
      fVar5 = *param_2;
      *puVar9 = 0xc060b;
      puVar9[2] = 0x3f800000;
      puVar9[1] = fVar4 * fVar5;
      local_34 = local_34 + -1;
      pfVar6[2] = *local_38 * param_2[1];
      pfVar6 = pfVar6 + 8;
      puVar9 = puVar10;
      local_38 = local_38 + 2;
    } while (local_34 != 0);
  }
  param_3[1] = puVar10;
  *param_3 = pfVar7;
  return;
}

// hk1dLinearFrictionBuildJacobian_b22450 @ 0x010aa5f0 (SporeApp(V2).c:2015159)
void hk1dLinearFrictionBuildJacobian_b22450(float *param_1, float *param_2, int *param_3)
{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pfVar2 = (float *)*param_3;
  fVar3 = param_2[10];
  fVar1 = param_2[6];
  fVar4 = param_2[0xb];
  *pfVar2 = param_1[4];
  pfVar2[1] = param_1[5];
  pfVar2[2] = param_1[6];
  pfVar2[3] = param_1[7];
  fVar6 = *param_1 - *(float *)((int)fVar3 + 0x40);
  fVar7 = param_1[1] - *(float *)((int)fVar3 + 0x44);
  fVar8 = param_1[2] - *(float *)((int)fVar3 + 0x48);
  fVar9 = *param_1 - *(float *)((int)fVar4 + 0x40);
  fVar10 = param_1[1] - *(float *)((int)fVar4 + 0x44);
  fVar11 = param_1[2] - *(float *)((int)fVar4 + 0x48);
  fVar12 = fVar7 * param_1[6] - fVar8 * param_1[5];
  fVar8 = fVar8 * param_1[4] - fVar6 * param_1[6];
  fVar6 = fVar6 * param_1[5] - fVar7 * param_1[4];
  if (*(char *)((int)fVar3 + 0xc) == '\0') {
    pfVar2[4] = fVar12 * *(float *)((int)fVar3 + 0x50) +
                fVar8 * *(float *)((int)fVar3 + 0x60) + fVar6 * *(float *)((int)fVar3 + 0x70);
    pfVar2[5] = fVar12 * *(float *)((int)fVar3 + 0x54) +
                fVar8 * *(float *)((int)fVar3 + 100) + fVar6 * *(float *)((int)fVar3 + 0x74);
    pfVar2[6] = fVar12 * *(float *)((int)fVar3 + 0x58) +
                fVar8 * *(float *)((int)fVar3 + 0x68) + fVar6 * *(float *)((int)fVar3 + 0x78);
  }
  else {
    pfVar2[4] = fVar12;
    pfVar2[5] = fVar8;
    pfVar2[6] = fVar6;
  }
  pfVar2[7] = 0.0;
  fVar6 = fVar11 * param_1[5] - fVar10 * param_1[6];
  fVar7 = fVar9 * param_1[6] - fVar11 * param_1[4];
  fVar8 = fVar10 * param_1[4] - fVar9 * param_1[5];
  if (*(char *)((int)fVar4 + 0xc) == '\0') {
    pfVar2[8] = fVar6 * *(float *)((int)fVar4 + 0x50) +
                fVar7 * *(float *)((int)fVar4 + 0x60) + fVar8 * *(float *)((int)fVar4 + 0x70);
    pfVar2[9] = fVar6 * *(float *)((int)fVar4 + 0x54) +
                fVar7 * *(float *)((int)fVar4 + 100) + fVar8 * *(float *)((int)fVar4 + 0x74);
    pfVar2[10] = fVar6 * *(float *)((int)fVar4 + 0x58) +
                 fVar7 * *(float *)((int)fVar4 + 0x68) + fVar8 * *(float *)((int)fVar4 + 0x78);
    pfVar2[0xb] = 0.0;
  }
  else {
    pfVar2[8] = fVar6;
    pfVar2[9] = fVar7;
    pfVar2[10] = fVar8;
    pfVar2[0xb] = 0.0;
  }
  fVar3 = pfVar2[10] * pfVar2[10] * *(float *)((int)fVar4 + 0x38) +
          pfVar2[6] * pfVar2[6] * *(float *)((int)fVar3 + 0x38) +
          pfVar2[9] * pfVar2[9] * *(float *)((int)fVar4 + 0x34) +
          pfVar2[5] * pfVar2[5] * *(float *)((int)fVar3 + 0x34) +
          pfVar2[8] * pfVar2[8] * *(float *)((int)fVar4 + 0x30) +
          pfVar2[4] * pfVar2[4] * *(float *)((int)fVar3 + 0x30) +
          *(float *)((int)fVar4 + 0x3c) + *(float *)((int)fVar3 + 0x3c) + 1.1920929e-07;
  pfVar2[0xb] = fVar3;
  pfVar2[7] = fVar1 / fVar3;
  fVar1 = *(float *)((int)param_1[9] + 4);
  puVar5 = (undefined4 *)param_3[1];
  fVar3 = param_1[8];
  fVar4 = *param_2;
  *puVar5 = 0xc0508;
  puVar5[2] = 0x3f800000;
  puVar5[1] = fVar3 * fVar4;
  *param_3 = (int)(pfVar2 + 0xc);
  param_3[1] = (int)(puVar5 + 3);
  pfVar2[3] = fVar1 * param_2[5];
  return;
}

// hk1dLinearFrictionBuildJacobian @ 0x010aa890 (SporeApp(V2).c:2015248)
void hk1dLinearFrictionBuildJacobian(float *param_1, int param_2, undefined4 *param_3)
{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = *(int *)(param_2 + 0x28);
  fVar1 = *(float *)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0x2c);
  fVar4 = *(float *)(param_2 + 0x14);
  puVar5 = (undefined4 *)param_3[1];
  pfVar6 = (float *)*param_3;
  *pfVar6 = param_1[8];
  pfVar6[1] = param_1[9];
  pfVar6[2] = param_1[10];
  pfVar6[3] = param_1[0xb];
  fVar7 = *param_1 - *(float *)(iVar2 + 0x40);
  fVar8 = param_1[1] - *(float *)(iVar2 + 0x44);
  fVar9 = param_1[2] - *(float *)(iVar2 + 0x48);
  fVar10 = param_1[4] - *(float *)(iVar3 + 0x40);
  fVar11 = param_1[5] - *(float *)(iVar3 + 0x44);
  fVar12 = param_1[6] - *(float *)(iVar3 + 0x48);
  fVar13 = fVar8 * param_1[10] - fVar9 * param_1[9];
  fVar9 = fVar9 * param_1[8] - fVar7 * param_1[10];
  fVar7 = fVar7 * param_1[9] - fVar8 * param_1[8];
  if (*(char *)(iVar2 + 0xc) == '\0') {
    pfVar6[4] = fVar13 * *(float *)(iVar2 + 0x50) +
                fVar9 * *(float *)(iVar2 + 0x60) + fVar7 * *(float *)(iVar2 + 0x70);
    pfVar6[5] = fVar13 * *(float *)(iVar2 + 0x54) +
                fVar9 * *(float *)(iVar2 + 100) + fVar7 * *(float *)(iVar2 + 0x74);
    pfVar6[6] = fVar13 * *(float *)(iVar2 + 0x58) +
                fVar9 * *(float *)(iVar2 + 0x68) + fVar7 * *(float *)(iVar2 + 0x78);
  }
  else {
    pfVar6[4] = fVar13;
    pfVar6[5] = fVar9;
    pfVar6[6] = fVar7;
  }
  pfVar6[7] = 0.0;
  fVar7 = fVar12 * param_1[9] - fVar11 * param_1[10];
  fVar8 = fVar10 * param_1[10] - fVar12 * param_1[8];
  fVar9 = fVar11 * param_1[8] - fVar10 * param_1[9];
  if (*(char *)(iVar3 + 0xc) == '\0') {
    pfVar6[8] = fVar7 * *(float *)(iVar3 + 0x50) +
                fVar8 * *(float *)(iVar3 + 0x60) + fVar9 * *(float *)(iVar3 + 0x70);
    pfVar6[9] = fVar7 * *(float *)(iVar3 + 0x54) +
                fVar8 * *(float *)(iVar3 + 100) + fVar9 * *(float *)(iVar3 + 0x74);
    pfVar6[10] = fVar7 * *(float *)(iVar3 + 0x58) +
                 fVar8 * *(float *)(iVar3 + 0x68) + fVar9 * *(float *)(iVar3 + 0x78);
    pfVar6[0xb] = 0.0;
  }
  else {
    pfVar6[8] = fVar7;
    pfVar6[9] = fVar8;
    pfVar6[10] = fVar9;
    pfVar6[0xb] = 0.0;
  }
  fVar7 = pfVar6[10] * pfVar6[10] * *(float *)(iVar3 + 0x38) +
          pfVar6[6] * pfVar6[6] * *(float *)(iVar2 + 0x38) +
          pfVar6[9] * pfVar6[9] * *(float *)(iVar3 + 0x34) +
          pfVar6[5] * pfVar6[5] * *(float *)(iVar2 + 0x34) +
          pfVar6[8] * pfVar6[8] * *(float *)(iVar3 + 0x30) +
          pfVar6[4] * pfVar6[4] * *(float *)(iVar2 + 0x30) +
          *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
  pfVar6[0xb] = fVar7;
  pfVar6[7] = fVar1 / fVar7;
  pfVar6[3] = ((param_1[5] - param_1[1]) * param_1[9] +
              (param_1[6] - param_1[2]) * param_1[10] + (param_1[4] - *param_1) * param_1[8]) *
              fVar4;
  *puVar5 = 0x4050f;
  *param_3 = pfVar6 + 0xc;
  param_3[1] = puVar5 + 1;
  return;
}

// C_0BG_JPHCFLM_hkWheelConstraintData_AA @ 0x010aab50 (SporeApp(V2).c:2015336)
void C_0BG_JPHCFLM_hkWheelConstraintData_AA(float *param_1, int param_2, undefined4 *param_3)
{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar2 = *(int *)(param_2 + 0x28);
  fVar1 = *(float *)(param_2 + 0x14);
  iVar3 = *(int *)(param_2 + 0x2c);
  pfVar4 = (float *)*param_3;
  puVar5 = (undefined4 *)param_3[1];
  *pfVar4 = param_1[8];
  pfVar4[1] = param_1[9];
  pfVar4[2] = param_1[10];
  pfVar4[3] = param_1[0xb];
  fVar6 = *param_1 - *(float *)(iVar2 + 0x40);
  fVar7 = param_1[1] - *(float *)(iVar2 + 0x44);
  fVar8 = param_1[2] - *(float *)(iVar2 + 0x48);
  fVar9 = param_1[4] - *(float *)(iVar3 + 0x40);
  fVar10 = param_1[5] - *(float *)(iVar3 + 0x44);
  fVar11 = param_1[6] - *(float *)(iVar3 + 0x48);
  fVar12 = fVar7 * param_1[10] - fVar8 * param_1[9];
  fVar8 = fVar8 * param_1[8] - fVar6 * param_1[10];
  fVar6 = fVar6 * param_1[9] - fVar7 * param_1[8];
  if (*(char *)(iVar2 + 0xc) == '\0') {
    pfVar4[4] = fVar12 * *(float *)(iVar2 + 0x50) +
                fVar8 * *(float *)(iVar2 + 0x60) + fVar6 * *(float *)(iVar2 + 0x70);
    pfVar4[5] = fVar12 * *(float *)(iVar2 + 0x54) +
                fVar8 * *(float *)(iVar2 + 100) + fVar6 * *(float *)(iVar2 + 0x74);
    pfVar4[6] = fVar12 * *(float *)(iVar2 + 0x58) +
                fVar8 * *(float *)(iVar2 + 0x68) + fVar6 * *(float *)(iVar2 + 0x78);
  }
  else {
    pfVar4[4] = fVar12;
    pfVar4[5] = fVar8;
    pfVar4[6] = fVar6;
  }
  pfVar4[7] = 0.0;
  fVar6 = fVar11 * param_1[9] - fVar10 * param_1[10];
  fVar7 = fVar9 * param_1[10] - fVar11 * param_1[8];
  fVar8 = fVar10 * param_1[8] - fVar9 * param_1[9];
  if (*(char *)(iVar3 + 0xc) == '\0') {
    pfVar4[8] = fVar6 * *(float *)(iVar3 + 0x50) +
                fVar7 * *(float *)(iVar3 + 0x60) + fVar8 * *(float *)(iVar3 + 0x70);
    pfVar4[9] = fVar6 * *(float *)(iVar3 + 0x54) +
                fVar7 * *(float *)(iVar3 + 100) + fVar8 * *(float *)(iVar3 + 0x74);
    pfVar4[10] = fVar6 * *(float *)(iVar3 + 0x58) +
                 fVar7 * *(float *)(iVar3 + 0x68) + fVar8 * *(float *)(iVar3 + 0x78);
    pfVar4[0xb] = 0.0;
  }
  else {
    pfVar4[8] = fVar6;
    pfVar4[9] = fVar7;
    pfVar4[10] = fVar8;
    pfVar4[0xb] = 0.0;
  }
  fVar6 = pfVar4[10] * pfVar4[10] * *(float *)(iVar3 + 0x38) +
          pfVar4[6] * pfVar4[6] * *(float *)(iVar2 + 0x38) +
          pfVar4[9] * pfVar4[9] * *(float *)(iVar3 + 0x34) +
          pfVar4[5] * pfVar4[5] * *(float *)(iVar2 + 0x34) +
          pfVar4[8] * pfVar4[8] * *(float *)(iVar3 + 0x30) +
          pfVar4[4] * pfVar4[4] * *(float *)(iVar2 + 0x30) +
          *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
  pfVar4[0xb] = fVar6;
  pfVar4[7] = 1.0 / fVar6;
  pfVar4[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              (param_1[5] - param_1[1]) * param_1[9] + (param_1[4] - *param_1) * param_1[8]) * fVar1
  ;
  fVar1 = param_1[0xd];
  puVar5[1] = param_1[0xc];
  *puVar5 = 0xc0510;
  puVar5[2] = fVar1;
  *param_3 = pfVar4 + 0xc;
  param_3[1] = puVar5 + 3;
  return;
}

// hk1dLinearLimitBuildJacobian @ 0x010aae10 (SporeApp(V2).c:2015425)
void hk1dLinearLimitBuildJacobian(float *param_1, int param_2, undefined4 *param_3)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  pfVar3 = (float *)*param_3;
  fVar4 = *(float *)(param_2 + 0x14);
  fVar1 = *(float *)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x28);
  iVar6 = *(int *)(param_2 + 0x2c);
  *pfVar3 = param_1[8];
  pfVar3[1] = param_1[9];
  pfVar3[2] = param_1[10];
  pfVar3[3] = param_1[0xb];
  fVar2 = *param_1 - *(float *)(iVar5 + 0x40);
  fVar8 = param_1[1] - *(float *)(iVar5 + 0x44);
  fVar9 = param_1[2] - *(float *)(iVar5 + 0x48);
  fVar10 = param_1[4] - *(float *)(iVar6 + 0x40);
  fVar11 = param_1[5] - *(float *)(iVar6 + 0x44);
  fVar12 = param_1[6] - *(float *)(iVar6 + 0x48);
  fVar13 = fVar8 * param_1[10] - fVar9 * param_1[9];
  fVar9 = fVar9 * param_1[8] - fVar2 * param_1[10];
  fVar2 = fVar2 * param_1[9] - fVar8 * param_1[8];
  if (*(char *)(iVar5 + 0xc) == '\0') {
    pfVar3[4] = fVar13 * *(float *)(iVar5 + 0x50) +
                fVar9 * *(float *)(iVar5 + 0x60) + fVar2 * *(float *)(iVar5 + 0x70);
    pfVar3[5] = fVar13 * *(float *)(iVar5 + 0x54) +
                fVar9 * *(float *)(iVar5 + 100) + fVar2 * *(float *)(iVar5 + 0x74);
    pfVar3[6] = fVar13 * *(float *)(iVar5 + 0x58) +
                fVar9 * *(float *)(iVar5 + 0x68) + fVar2 * *(float *)(iVar5 + 0x78);
  }
  else {
    pfVar3[4] = fVar13;
    pfVar3[5] = fVar9;
    pfVar3[6] = fVar2;
  }
  pfVar3[7] = 0.0;
  fVar2 = fVar12 * param_1[9] - fVar11 * param_1[10];
  fVar8 = fVar10 * param_1[10] - fVar12 * param_1[8];
  fVar9 = fVar11 * param_1[8] - fVar10 * param_1[9];
  if (*(char *)(iVar6 + 0xc) == '\0') {
    pfVar3[8] = fVar2 * *(float *)(iVar6 + 0x50) +
                fVar8 * *(float *)(iVar6 + 0x60) + fVar9 * *(float *)(iVar6 + 0x70);
    pfVar3[9] = fVar2 * *(float *)(iVar6 + 0x54) +
                fVar8 * *(float *)(iVar6 + 100) + fVar9 * *(float *)(iVar6 + 0x74);
    pfVar3[10] = fVar2 * *(float *)(iVar6 + 0x58) +
                 fVar8 * *(float *)(iVar6 + 0x68) + fVar9 * *(float *)(iVar6 + 0x78);
    pfVar3[0xb] = 0.0;
  }
  else {
    pfVar3[8] = fVar2;
    pfVar3[9] = fVar8;
    pfVar3[10] = fVar9;
    pfVar3[0xb] = 0.0;
  }
  fVar2 = pfVar3[10] * pfVar3[10] * *(float *)(iVar6 + 0x38) +
          pfVar3[6] * pfVar3[6] * *(float *)(iVar5 + 0x38) +
          pfVar3[9] * pfVar3[9] * *(float *)(iVar6 + 0x34) +
          pfVar3[5] * pfVar3[5] * *(float *)(iVar5 + 0x34) +
          pfVar3[8] * pfVar3[8] * *(float *)(iVar6 + 0x30) +
          pfVar3[4] * pfVar3[4] * *(float *)(iVar5 + 0x30) +
          *(float *)(iVar6 + 0x3c) + *(float *)(iVar5 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar2;
  pfVar3[7] = fVar1 / fVar2;
  pfVar3[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              (param_1[4] - *param_1) * param_1[8] + (param_1[5] - param_1[1]) * param_1[9]) * fVar4
  ;
  fVar1 = *(float *)(param_2 + 0x14);
  fVar4 = param_1[0xc];
  fVar2 = param_1[0xd];
  puVar7 = (undefined4 *)param_3[1];
  *puVar7 = 0xc050d;
  puVar7[1] = -fVar1 * fVar4;
  puVar7[2] = -fVar1 * fVar2;
  *param_3 = pfVar3 + 0xc;
  param_3[1] = puVar7 + 3;
  return;
}

// C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA @ 0x010ab0e0 (SporeApp(V2).c:2015518)
void C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(float *param_1, int param_2, int *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  fVar1 = param_1[7];
  pfVar5 = (float *)*param_3;
  iVar6 = *(int *)(param_2 + 0x2c);
  iVar7 = *(int *)(param_2 + 0x28);
  puVar8 = (undefined4 *)param_3[1];
  if (*(char *)(iVar7 + 0xc) == '\0') {
    fVar3 = *param_1;
    fVar4 = param_1[1];
    fVar2 = param_1[2];
    *pfVar5 = fVar3 * *(float *)(iVar7 + 0x50) +
              fVar4 * *(float *)(iVar7 + 0x60) + fVar2 * *(float *)(iVar7 + 0x70);
    pfVar5[1] = fVar3 * *(float *)(iVar7 + 0x54) +
                fVar4 * *(float *)(iVar7 + 100) + fVar2 * *(float *)(iVar7 + 0x74);
    pfVar5[2] = fVar3 * *(float *)(iVar7 + 0x58) +
                fVar4 * *(float *)(iVar7 + 0x68) + fVar2 * *(float *)(iVar7 + 0x78);
    pfVar5[3] = 0.0;
  }
  else {
    *pfVar5 = *param_1;
    pfVar5[1] = param_1[1];
    pfVar5[2] = param_1[2];
    pfVar5[3] = param_1[3];
  }
  fVar3 = -*param_1;
  if (*(char *)(iVar6 + 0xc) == '\0') {
    fVar2 = -param_1[1];
    fVar4 = -param_1[2];
    pfVar5[4] = fVar3 * *(float *)(iVar6 + 0x50) +
                fVar4 * *(float *)(iVar6 + 0x70) + fVar2 * *(float *)(iVar6 + 0x60);
    pfVar5[5] = fVar4 * *(float *)(iVar6 + 0x74) +
                fVar2 * *(float *)(iVar6 + 100) + fVar3 * *(float *)(iVar6 + 0x54);
    pfVar5[6] = fVar4 * *(float *)(iVar6 + 0x78) +
                fVar2 * *(float *)(iVar6 + 0x68) + fVar3 * *(float *)(iVar6 + 0x58);
    pfVar5[7] = 0.0;
  }
  else {
    pfVar5[4] = fVar3;
    pfVar5[5] = -param_1[1];
    pfVar5[6] = -param_1[2];
    pfVar5[7] = -param_1[3];
  }
  pfVar5[3] = 1.0 / (pfVar5[6] * pfVar5[6] * *(float *)(iVar6 + 0x38) +
                     pfVar5[2] * pfVar5[2] * *(float *)(iVar7 + 0x38) +
                     pfVar5[4] * pfVar5[4] * *(float *)(iVar6 + 0x30) +
                     *pfVar5 * *pfVar5 * *(float *)(iVar7 + 0x30) +
                     pfVar5[5] * pfVar5[5] * *(float *)(iVar6 + 0x34) +
                     pfVar5[1] * pfVar5[1] * *(float *)(iVar7 + 0x34) + 1.1920929e-07);
  fVar2 = -*(float *)(param_2 + 4);
  fVar3 = param_1[4];
  fVar4 = param_1[5];
  *puVar8 = 0x10060c;
  puVar8[1] = fVar2 * fVar3 * fVar1;
  puVar8[2] = fVar2 * fVar4 * fVar1;
  puVar8[3] = fVar1;
  param_3[1] = (int)(puVar8 + 4);
  *param_3 = (int)(pfVar5 + 8);
  pfVar5[7] = fVar2 * param_1[6];
  return;
}

// FUN_010ab2d0 @ 0x010ab2d0 (SporeApp(V2).c:2015592)
#undef DAT_015b9b28
#define DAT_015b9b28 (*(undefined4 *)GIMG(0x15b9b28))
void FUN_010ab2d0(float *param_1, float *param_2, int param_3, undefined4 *param_4)
{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  undefined4 *local_80;
  int local_78;
  
  iVar2 = *(int *)(param_3 + 0x28);
  iVar3 = *(int *)(param_3 + 0x2c);
  pfVar14 = (float *)*param_4;
  pfVar13 = (float *)&DAT_015b9b28;
  local_78 = 3;
  pfVar12 = pfVar14 + 5;
  local_80 = (undefined4 *)param_4[1];
  do {
    fVar1 = *(float *)(param_3 + 0x18);
    fVar4 = *(float *)(param_3 + 0x14);
    *pfVar14 = pfVar13[-2];
    pfVar12[-4] = pfVar13[-1];
    pfVar12[-3] = *pfVar13;
    pfVar12[-2] = pfVar13[1];
    fVar5 = *param_1 - *(float *)(iVar2 + 0x40);
    fVar6 = param_1[1] - *(float *)(iVar2 + 0x44);
    fVar7 = param_1[2] - *(float *)(iVar2 + 0x48);
    fVar8 = *param_2 - *(float *)(iVar3 + 0x40);
    fVar9 = param_2[1] - *(float *)(iVar3 + 0x44);
    fVar10 = param_2[2] - *(float *)(iVar3 + 0x48);
    fVar11 = fVar6 * *pfVar13 - fVar7 * pfVar13[-1];
    fVar7 = fVar7 * pfVar13[-2] - fVar5 * *pfVar13;
    fVar5 = fVar5 * pfVar13[-1] - fVar6 * pfVar13[-2];
    if (*(char *)(iVar2 + 0xc) == '\0') {
      pfVar12[-1] = fVar11 * *(float *)(iVar2 + 0x50) +
                    fVar7 * *(float *)(iVar2 + 0x60) + fVar5 * *(float *)(iVar2 + 0x70);
      *pfVar12 = fVar11 * *(float *)(iVar2 + 0x54) +
                 fVar7 * *(float *)(iVar2 + 100) + fVar5 * *(float *)(iVar2 + 0x74);
      pfVar12[1] = fVar11 * *(float *)(iVar2 + 0x58) +
                   fVar7 * *(float *)(iVar2 + 0x68) + fVar5 * *(float *)(iVar2 + 0x78);
    }
    else {
      pfVar12[-1] = fVar11;
      *pfVar12 = fVar7;
      pfVar12[1] = fVar5;
    }
    pfVar12[2] = 0.0;
    fVar5 = fVar10 * pfVar13[-1] - fVar9 * *pfVar13;
    fVar6 = fVar8 * *pfVar13 - fVar10 * pfVar13[-2];
    fVar7 = fVar9 * pfVar13[-2] - fVar8 * pfVar13[-1];
    if (*(char *)(iVar3 + 0xc) == '\0') {
      pfVar12[3] = fVar5 * *(float *)(iVar3 + 0x50) +
                   fVar6 * *(float *)(iVar3 + 0x60) + fVar7 * *(float *)(iVar3 + 0x70);
      pfVar12[4] = fVar5 * *(float *)(iVar3 + 0x54) +
                   fVar6 * *(float *)(iVar3 + 100) + fVar7 * *(float *)(iVar3 + 0x74);
      pfVar12[5] = fVar5 * *(float *)(iVar3 + 0x58) +
                   fVar6 * *(float *)(iVar3 + 0x68) + fVar7 * *(float *)(iVar3 + 0x78);
    }
    else {
      pfVar12[3] = fVar5;
      pfVar12[4] = fVar6;
      pfVar12[5] = fVar7;
    }
    pfVar12[6] = 0.0;
    fVar5 = *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07 +
            pfVar12[5] * pfVar12[5] * *(float *)(iVar3 + 0x38) +
            pfVar12[1] * pfVar12[1] * *(float *)(iVar2 + 0x38) +
            pfVar12[4] * pfVar12[4] * *(float *)(iVar3 + 0x34) +
            *pfVar12 * *pfVar12 * *(float *)(iVar2 + 0x34) +
            pfVar12[3] * pfVar12[3] * *(float *)(iVar3 + 0x30) +
            pfVar12[-1] * pfVar12[-1] * *(float *)(iVar2 + 0x30);
    pfVar12[6] = fVar5;
    pfVar12[2] = fVar1 / fVar5;
    puVar15 = local_80 + 1;
    pfVar12[-2] = ((*param_2 - *param_1) * pfVar13[-2] +
                  (param_2[2] - param_1[2]) * *pfVar13 + (param_2[1] - param_1[1]) * pfVar13[-1]) *
                  fVar4;
    *local_80 = 0x4050f;
    pfVar14 = pfVar14 + 0xc;
    pfVar13 = pfVar13 + 4;
    local_78 = local_78 + -1;
    pfVar12 = pfVar12 + 0xc;
    local_80 = puVar15;
  } while (local_78 != 0);
  *param_4 = pfVar14;
  param_4[1] = puVar15;
  return;
}
#undef DAT_015b9b28
#define DAT_015b9b28 (*(float *)GIMG(0x15b9b28))

// FUN_010ab5d0 @ 0x010ab5d0 (SporeApp(V2).c:2015694)
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#define DAT_015b9b20 (*(float *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(undefined4 *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(undefined4 *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(undefined4 *)GIMG(0x15b9b2c))
void FUN_010ab5d0(float *param_1, int param_2, int *param_3)
{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float local_e4;
  float local_68;
  
  fVar7 = param_1[8] - *param_1;
  pfVar1 = (float *)*param_3;
  puVar2 = (undefined4 *)param_3[1];
  fVar5 = param_1[9] - param_1[1];
  iVar3 = *(int *)(param_2 + 0x28);
  fVar6 = param_1[10] - param_1[2];
  iVar4 = *(int *)(param_2 + 0x2c);
  fVar21 = param_1[4] - param_1[0xc];
  fVar22 = param_1[5] - param_1[0xd];
  local_68 = param_1[6] - param_1[0xe];
  fVar8 = fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6;
  fVar28 = DAT_015b9b20;
  fVar29 = DAT_015b9b24;
  fVar31 = DAT_015b9b28;
  fVar23 = DAT_015b9b2c;
  if (1.1920929e-07 < fVar8) {
    if (fVar8 == 0.0) {
      local_e4 = 0.0;
    }
    else {
      local_e4 = 1.0 / SQRT(fVar8);
    }
    fVar28 = fVar7 * local_e4;
    fVar29 = local_e4 * fVar5;
    fVar31 = fVar6 * local_e4;
    fVar23 = (param_1[0xb] - param_1[3]) * local_e4;
  }
  fVar5 = fVar21 * fVar21 + fVar22 * fVar22 + local_68 * local_68;
  if (fVar5 <= 1.1920929e-07) {
    fVar21 = -DAT_015b9b20;
    fVar22 = -DAT_015b9b24;
    local_68 = -DAT_015b9b28;
    local_e4 = -DAT_015b9b2c;
  }
  else {
    if (fVar5 == 0.0) {
      local_e4 = 0.0;
    }
    else {
      local_e4 = 1.0 / SQRT(fVar5);
    }
    fVar21 = local_e4 * fVar21;
    fVar22 = fVar22 * local_e4;
    local_68 = local_68 * local_e4;
    local_e4 = (param_1[7] - param_1[0xf]) * local_e4;
  }
  fVar5 = *param_1;
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  fVar8 = param_1[4];
  fVar9 = param_1[5];
  fVar10 = param_1[6];
  fVar11 = param_1[8];
  fVar12 = param_1[9];
  fVar13 = param_1[10];
  fVar14 = param_1[0xc];
  fVar15 = param_1[0xd];
  fVar16 = param_1[0xe];
  fVar17 = param_1[0x10];
  fVar18 = param_1[0x11];
  fVar21 = fVar21 * fVar18;
  fVar19 = *(float *)(param_2 + 0x18);
  fVar20 = *(float *)(param_2 + 4);
  fVar22 = fVar22 * fVar18;
  local_68 = local_68 * fVar18;
  *pfVar1 = fVar28;
  pfVar1[1] = fVar29;
  pfVar1[2] = fVar31;
  pfVar1[3] = fVar23;
  pfVar1[4] = fVar21;
  pfVar1[7] = local_e4 * fVar18;
  pfVar1[5] = fVar22;
  pfVar1[6] = local_68;
  fVar23 = fVar5 - *(float *)(iVar3 + 0x40);
  fVar24 = fVar6 - *(float *)(iVar3 + 0x44);
  fVar32 = fVar7 - *(float *)(iVar3 + 0x48);
  fVar25 = fVar8 - *(float *)(iVar4 + 0x40);
  fVar26 = fVar9 - *(float *)(iVar4 + 0x44);
  fVar27 = fVar10 - *(float *)(iVar4 + 0x48);
  fVar30 = fVar24 * fVar31 - fVar32 * fVar29;
  fVar31 = fVar32 * fVar28 - fVar31 * fVar23;
  fVar28 = fVar23 * fVar29 - fVar24 * fVar28;
  if (*(char *)(iVar3 + 0xc) == '\0') {
    pfVar1[8] = fVar30 * *(float *)(iVar3 + 0x50) +
                fVar31 * *(float *)(iVar3 + 0x60) + fVar28 * *(float *)(iVar3 + 0x70);
    pfVar1[9] = fVar31 * *(float *)(iVar3 + 100) +
                fVar28 * *(float *)(iVar3 + 0x74) + fVar30 * *(float *)(iVar3 + 0x54);
    fVar28 = fVar31 * *(float *)(iVar3 + 0x68) +
             fVar28 * *(float *)(iVar3 + 0x78) + fVar30 * *(float *)(iVar3 + 0x58);
  }
  else {
    pfVar1[8] = fVar30;
    pfVar1[9] = fVar31;
  }
  pfVar1[10] = fVar28;
  pfVar1[0xb] = 0.0;
  fVar28 = fVar27 * fVar22 - fVar26 * local_68;
  fVar29 = local_68 * fVar25 - fVar27 * fVar21;
  fVar21 = fVar26 * fVar21 - fVar22 * fVar25;
  if (*(char *)(iVar4 + 0xc) == '\0') {
    pfVar1[0xc] = fVar28 * *(float *)(iVar4 + 0x50) +
                  fVar29 * *(float *)(iVar4 + 0x60) + fVar21 * *(float *)(iVar4 + 0x70);
    pfVar1[0xd] = fVar29 * *(float *)(iVar4 + 100) +
                  fVar21 * *(float *)(iVar4 + 0x74) + fVar28 * *(float *)(iVar4 + 0x54);
    pfVar1[0xe] = fVar29 * *(float *)(iVar4 + 0x68) +
                  fVar21 * *(float *)(iVar4 + 0x78) + fVar28 * *(float *)(iVar4 + 0x58);
  }
  else {
    pfVar1[0xc] = fVar28;
    pfVar1[0xd] = fVar29;
    pfVar1[0xe] = fVar21;
  }
  pfVar1[0xf] = 0.0;
  pfVar1[0xb] = fVar19 / (pfVar1[0xe] * pfVar1[0xe] * *(float *)(iVar4 + 0x38) +
                          pfVar1[10] * pfVar1[10] * *(float *)(iVar3 + 0x38) +
                          pfVar1[0xd] * pfVar1[0xd] * *(float *)(iVar4 + 0x34) +
                          pfVar1[9] * pfVar1[9] * *(float *)(iVar3 + 0x34) +
                          pfVar1[0xc] * pfVar1[0xc] * *(float *)(iVar4 + 0x30) +
                          pfVar1[8] * pfVar1[8] * *(float *)(iVar3 + 0x30) +
                         fVar18 * fVar18 * *(float *)(iVar4 + 0x3c) + *(float *)(iVar3 + 0x3c) +
                         1.1920929e-07);
  fVar11 = fVar11 - fVar5;
  fVar12 = fVar12 - fVar6;
  fVar13 = fVar13 - fVar7;
  fVar8 = fVar8 - fVar14;
  fVar9 = fVar9 - fVar15;
  fVar10 = fVar10 - fVar16;
  pfVar1[3] = ((SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar11 * fVar11) +
               SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10) * fVar18) - fVar17) * fVar20;
  *puVar2 = 0xc0715;
  *param_3 = (int)(pfVar1 + 0x10);
  param_3[1] = (int)(puVar2 + 3);
  return;
}
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#define DAT_015b9b20 (*(undefined4 *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(float *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(float *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(float *)GIMG(0x15b9b2c))

// hkChainBuildBlocks @ 0x010abb90 (SporeApp(V2).c:2015869) [frame]
void hkChainBuildBlocks(int *param_1, int param_2, int param_3, double param_4_, int param_5, int param_6)
{
  GHIDRA_FRAME(0x1c8);
  float param_4 = (float)param_4_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
#define local_1c4 GHIDRA_FVAR(float *, 0x1c4)
#define local_1a8 GHIDRA_FVAR(int, 0x1a8)
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FVAR(float *, 0x188)
#define local_184 GHIDRA_FVAR(int, 0x184)
#define local_160 GHIDRA_FARR(float, [13], 0x160)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
  
  iVar15 = 0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d0 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_120 = 0.0;
  local_11c = 0.0;
  local_118 = 0.0;
  local_114 = 0.0;
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_fc = 0.0;
  local_f8 = 0.0;
  local_f4 = 0.0;
  local_18c = 0;
  if (0 < param_3) {
    pfVar16 = (float *)(param_5 + 0x18);
    pfVar17 = (float *)(param_2 + 0x48);
    fVar9 = 0.0;
    do {
      piVar12 = param_1 + 1;
      local_184 = 0;
      pfVar11 = &local_60;
      do {
        iVar13 = *param_1 + param_6;
        local_b4 = *piVar12 + param_6;
        fVar6 = *(float *)(iVar13 + 0x3c);
        fVar7 = *(float *)(local_b4 + 0x3c);
        iVar14 = 3 - local_184;
        pfVar10 = pfVar16;
        local_1c4 = pfVar11;
        local_188 = pfVar11;
        do {
          local_28 = pfVar10[-4] * pfVar16[-4];
          pfVar1 = pfVar10 + -2;
          pfVar2 = pfVar10 + -1;
          fVar8 = *pfVar10;
          pfVar3 = pfVar10 + 2;
          pfVar4 = pfVar10 + 3;
          pfVar5 = pfVar10 + 4;
          local_128 = local_28 * fVar6;
          local_20 = fVar7 * pfVar10[-6] * pfVar16[-6];
          local_160[0xc] = local_20 + fVar6 * pfVar10[-6] * pfVar16[-6];
          local_12c = pfVar10[-5] * pfVar16[-5] * fVar7 + pfVar10[-5] * pfVar16[-5] * fVar6;
          pfVar10 = pfVar10 + 0xc;
          fVar8 = local_28 * fVar7 + local_128 +
                  *pfVar5 * pfVar16[4] * *(float *)(local_b4 + 0x38) +
                  fVar8 * *pfVar16 * *(float *)(iVar13 + 0x38) +
                  local_12c +
                  *pfVar4 * pfVar16[3] * *(float *)(local_b4 + 0x34) +
                  *pfVar2 * pfVar16[-1] * *(float *)(iVar13 + 0x34) +
                  local_160[0xc] +
                  *pfVar3 * pfVar16[2] * *(float *)(local_b4 + 0x30) +
                  *pfVar1 * pfVar16[-2] * *(float *)(iVar13 + 0x30);
          *local_1c4 = fVar8;
          *local_188 = fVar8;
          local_1c4 = local_1c4 + 4;
          local_188 = local_188 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
        local_184 = local_184 + 1;
        pfVar16 = pfVar16 + 0xc;
        *pfVar11 = param_4 + *pfVar11;
        pfVar11 = pfVar11 + 5;
      } while (local_184 < 3);
      local_160[0] = 0.0;
      local_160[1] = 0.0;
      local_160[2] = 0.0;
      local_160[3] = 0.0;
      local_160[4] = 0.0;
      local_160[5] = 0.0;
      local_160[6] = 0.0;
      local_160[7] = 0.0;
      local_160[8] = 0.0;
      local_160[9] = 0.0;
      local_160[10] = 0.0;
      local_160[0xb] = 0.0;
      if (local_18c < param_3 + -1) {
        iVar13 = *piVar12 + param_6;
        local_1a8 = 3;
        pfVar11 = (float *)(iVar15 + 0x28 + param_5);
        local_1c4 = local_160 + 8;
        do {
          fVar6 = *(float *)(iVar13 + 0x3c);
          local_1c4[-8] =
               (*(float *)(iVar15 + 0xa8 + param_5) * *pfVar11 * *(float *)(iVar13 + 0x38) -
               *(float *)(iVar15 + 0x98 + param_5) * pfVar11[-8] * fVar6) +
               (*(float *)(iVar15 + 0xa4 + param_5) * pfVar11[-1] * *(float *)(iVar13 + 0x34) -
               *(float *)(iVar15 + 0x94 + param_5) * pfVar11[-9] * fVar6) +
               (*(float *)(iVar15 + 0xa0 + param_5) * pfVar11[-2] * *(float *)(iVar13 + 0x30) -
               fVar6 * pfVar11[-10] * *(float *)(iVar15 + 0x90 + param_5));
          fVar6 = *(float *)(iVar13 + 0x3c);
          local_1c4[-4] =
               (*(float *)(iVar15 + 0xd8 + param_5) * *pfVar11 * *(float *)(iVar13 + 0x38) -
               *(float *)(iVar15 + 200 + param_5) * pfVar11[-8] * fVar6) +
               (*(float *)(iVar15 + 0xd4 + param_5) * pfVar11[-1] * *(float *)(iVar13 + 0x34) -
               *(float *)(iVar15 + 0xc4 + param_5) * pfVar11[-9] * fVar6) +
               (*(float *)(iVar15 + 0xd0 + param_5) * pfVar11[-2] * *(float *)(iVar13 + 0x30) -
               fVar6 * pfVar11[-10] * *(float *)(iVar15 + 0xc0 + param_5));
          local_a8 = *(float *)(iVar15 + 0xf8 + param_5) * pfVar11[-8];
          fVar6 = *(float *)(iVar13 + 0x3c);
          local_a0 = fVar6 * pfVar11[-10] * *(float *)(iVar15 + 0xf0 + param_5);
          *local_1c4 = (*(float *)(iVar15 + 0x108 + param_5) * *pfVar11 * *(float *)(iVar13 + 0x38)
                       - local_a8 * fVar6) +
                       (*(float *)(iVar15 + 0x104 + param_5) * pfVar11[-1] *
                        *(float *)(iVar13 + 0x34) -
                       *(float *)(iVar15 + 0xf4 + param_5) * pfVar11[-9] * fVar6) +
                       (*(float *)(iVar15 + 0x100 + param_5) * pfVar11[-2] *
                        *(float *)(iVar13 + 0x30) - local_a0);
          local_1a8 = local_1a8 + -1;
          pfVar11 = pfVar11 + 0xc;
          local_1c4 = local_1c4 + 1;
        } while (local_1a8 != 0);
      }
      else {
        local_160[3] = 0.0;
        local_160[2] = 0.0;
        local_160[1] = 0.0;
        local_160[0] = 0.0;
        local_160[7] = 0.0;
        local_160[6] = 0.0;
        local_160[5] = 0.0;
        local_160[4] = 0.0;
        local_160[0xb] = 0.0;
        local_160[10] = 0.0;
        local_160[9] = 0.0;
        local_160[8] = 0.0;
      }
      pfVar17[-0x12] = fVar9;
      pfVar17[-0xd] = local_dc;
      pfVar17[-8] = local_c8;
      pfVar17[-0xf] = 0.0;
      pfVar17[-0xb] = 0.0;
      pfVar17[-7] = 0.0;
      pfVar17[-0x11] = local_e0;
      pfVar17[-0xe] = local_ec;
      pfVar17[-0x10] = local_d0;
      pfVar17[-10] = local_e8;
      pfVar17[-0xc] = local_cc;
      pfVar17[-9] = local_d8;
      FUN_01081c30(&local_90,pfVar17 + -0x12,&local_120);
      pfVar17[-6] = local_60;
      pfVar17[-5] = local_5c;
      pfVar17[-4] = local_58;
      pfVar17[-3] = local_54;
      pfVar17[-2] = local_50;
      pfVar17[-1] = local_4c;
      *pfVar17 = local_48;
      pfVar17[1] = local_44;
      pfVar17[2] = local_40;
      pfVar17[3] = local_3c;
      pfVar11 = pfVar17 + -6;
      pfVar17[4] = local_38;
      pfVar17[5] = local_34;
      *pfVar11 = *pfVar11 - local_90;
      pfVar17[-5] = pfVar17[-5] - local_8c;
      pfVar17[-4] = pfVar17[-4] - local_88;
      pfVar17[-3] = pfVar17[-3] - local_84;
      pfVar17[-2] = pfVar17[-2] - local_80;
      pfVar17[-1] = pfVar17[-1] - local_7c;
      *pfVar17 = *pfVar17 - local_78;
      pfVar17[1] = pfVar17[1] - local_74;
      pfVar17[2] = pfVar17[2] - local_70;
      pfVar17[3] = pfVar17[3] - local_6c;
      pfVar17[4] = pfVar17[4] - local_68;
      pfVar17[5] = pfVar17[5] - local_64;
      fVar9 = *pfVar11;
      if (fVar9 <= 1.1920929e-07) {
        fVar9 = 1.1920929e-07;
      }
      *pfVar11 = fVar9;
      fVar9 = pfVar17[-1];
      if (fVar9 <= 1.1920929e-07) {
        fVar9 = 1.1920929e-07;
      }
      pfVar17[-1] = fVar9;
      fVar9 = pfVar17[4];
      if (fVar9 <= 1.1920929e-07) {
        fVar9 = 1.1920929e-07;
      }
      pfVar17[4] = fVar9;
      FUN_01081da0(pfVar11);
      FUN_01081c30(pfVar17 + 6,pfVar17 + -6,local_160);
      local_e8 = local_160[2];
      local_e0 = local_160[4];
      local_ec = local_160[1];
      local_d8 = local_160[6];
      local_d0 = local_160[8];
      local_c8 = local_160[10];
      local_120 = pfVar17[6];
      local_dc = local_160[5];
      local_118 = pfVar17[8];
      local_114 = pfVar17[9];
      local_cc = local_160[9];
      local_10c = pfVar17[0xb];
      local_108 = pfVar17[0xc];
      local_11c = pfVar17[7];
      local_100 = pfVar17[0xe];
      local_fc = pfVar17[0xf];
      local_110 = pfVar17[10];
      local_f4 = pfVar17[0x11];
      local_104 = pfVar17[0xd];
      local_f8 = pfVar17[0x10];
      local_18c = local_18c + 1;
      iVar15 = iVar15 + 0x90;
      pfVar17 = pfVar17 + 0x24;
      fVar9 = local_160[0];
      param_1 = piVar12;
    } while (local_18c < param_3);
  }
  return;
}
#undef local_1c4
#undef local_1a8
#undef local_18c
#undef local_188
#undef local_184
#undef local_160
#undef local_12c
#undef local_128
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_ec
#undef local_e8
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_b4
#undef local_a8
#undef local_a0
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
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
#undef local_38
#undef local_34
#undef local_28
#undef local_20

// FUN_010ac550 @ 0x010ac550 (SporeApp(V2).c:2016170)
void FUN_010ac550(int param_1, int param_2, int param_3, double param_4_, int *param_5, int param_6)
{
  float param_4 = (float)param_4_;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  float *pfVar24;
  float *pfVar25;
  float local_70;
  float local_6c;
  int local_68;
  
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0;
  if (0 < param_3) {
    pfVar24 = (float *)(param_1 + 0x14);
    pfVar25 = (float *)(param_2 + 4);
    do {
      fVar2 = pfVar24[-1];
      fVar3 = pfVar24[-1];
      iVar1 = param_5[1] + param_6;
      fVar4 = *pfVar24;
      fVar5 = *pfVar24;
      iVar23 = *param_5 + param_6;
      fVar6 = pfVar24[1];
      fVar7 = pfVar24[1];
      fVar8 = pfVar24[3];
      fVar9 = pfVar24[3];
      fVar10 = pfVar24[4];
      fVar11 = pfVar24[4];
      fVar12 = pfVar24[5];
      fVar13 = pfVar24[5];
      fVar14 = *(float *)(iVar23 + 0x30);
      fVar15 = *(float *)(iVar23 + 0x34);
      fVar16 = *(float *)(iVar23 + 0x38);
      fVar17 = *(float *)(iVar1 + 0x30);
      fVar18 = *(float *)(iVar1 + 0x34);
      fVar19 = *(float *)(iVar1 + 0x38);
      fVar20 = *(float *)(iVar23 + 0x3c);
      fVar21 = *(float *)(iVar1 + 0x3c);
      fVar22 = 0.0;
      if (local_68 < param_3 + -1) {
        fVar22 = *(float *)(iVar1 + 0x3c);
        fVar22 = (pfVar24[0xd] * pfVar24[5] * *(float *)(iVar1 + 0x38) -
                 pfVar24[9] * pfVar24[-3] * fVar22) +
                 (pfVar24[0xc] * pfVar24[4] * *(float *)(iVar1 + 0x34) -
                 pfVar24[8] * pfVar24[-4] * fVar22) +
                 (pfVar24[0xb] * pfVar24[3] * *(float *)(iVar1 + 0x30) -
                 fVar22 * pfVar24[7] * pfVar24[-5]);
      }
      pfVar25[-1] = local_70;
      *pfVar25 = (fVar12 * fVar13 * fVar19 + fVar6 * fVar7 * fVar16 +
                  fVar10 * fVar11 * fVar18 + fVar4 * fVar5 * fVar15 +
                  fVar8 * fVar9 * fVar17 + fVar2 * fVar3 * fVar14 + fVar20 + fVar21 + 1.1920929e-07
                 + param_4) - local_6c * local_70;
      fVar2 = *pfVar25;
      if (fVar2 <= 1.1920929e-07) {
        fVar2 = 1.1920929e-07;
      }
      *pfVar25 = fVar2;
      local_68 = local_68 + 1;
      pfVar24 = pfVar24 + 0xc;
      local_6c = fVar22 / *pfVar25;
      pfVar25[1] = local_6c;
      pfVar25 = pfVar25 + 3;
      param_5 = param_5 + 1;
      local_70 = fVar22;
    } while (local_68 < param_3);
  }
  return;
}

// hk1dAngularVelocityMotorBeginJacobian_b245b0 @ 0x010ac750 (SporeApp(V2).c:2016266)
void hk1dAngularVelocityMotorBeginJacobian_b245b0(float *param_1, int param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_2 + 0x28);
  iVar5 = *(int *)(param_2 + 0x2c);
  if (*(char *)(iVar4 + 0xc) == '\0') {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    *param_3 = fVar1 * *(float *)(iVar4 + 0x50) +
               fVar2 * *(float *)(iVar4 + 0x60) + fVar3 * *(float *)(iVar4 + 0x70);
    param_3[1] = fVar1 * *(float *)(iVar4 + 0x54) +
                 fVar2 * *(float *)(iVar4 + 100) + fVar3 * *(float *)(iVar4 + 0x74);
    param_3[2] = fVar1 * *(float *)(iVar4 + 0x58) +
                 fVar2 * *(float *)(iVar4 + 0x68) + fVar3 * *(float *)(iVar4 + 0x78);
    param_3[3] = 0.0;
  }
  else {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
  }
  fVar1 = -*param_1;
  if (*(char *)(iVar5 + 0xc) == '\0') {
    fVar3 = -param_1[1];
    fVar2 = -param_1[2];
    param_3[4] = fVar1 * *(float *)(iVar5 + 0x50) +
                 fVar3 * *(float *)(iVar5 + 0x60) + fVar2 * *(float *)(iVar5 + 0x70);
    param_3[5] = fVar3 * *(float *)(iVar5 + 100) +
                 fVar1 * *(float *)(iVar5 + 0x54) + fVar2 * *(float *)(iVar5 + 0x74);
    param_3[6] = fVar3 * *(float *)(iVar5 + 0x68) +
                 fVar1 * *(float *)(iVar5 + 0x58) + fVar2 * *(float *)(iVar5 + 0x78);
    param_3[7] = 0.0;
  }
  else {
    param_3[4] = fVar1;
    param_3[5] = -param_1[1];
    param_3[6] = -param_1[2];
    param_3[7] = -param_1[3];
  }
  fVar1 = 1.0 / (param_3[6] * param_3[6] * *(float *)(iVar5 + 0x38) +
                 param_3[2] * param_3[2] * *(float *)(iVar4 + 0x38) +
                 param_3[5] * param_3[5] * *(float *)(iVar5 + 0x34) +
                 param_3[1] * param_3[1] * *(float *)(iVar4 + 0x34) +
                 param_3[4] * param_3[4] * *(float *)(iVar5 + 0x30) +
                 *param_3 * *param_3 * *(float *)(iVar4 + 0x30) + 1.1920929e-07);
  param_3[3] = fVar1;
  *param_4 = fVar1;
  return;
}

// C_0BK_GANMLJAB_hkPrismaticConstraintData_AA @ 0x010ac8f0 (SporeApp(V2).c:2016326)
void C_0BK_GANMLJAB_hkPrismaticConstraintData_AA(float *param_1, float *param_2, int param_3, float *param_4, float *param_5)
{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = *(int *)(param_3 + 0x28);
  iVar2 = *(int *)(param_3 + 0x2c);
  *param_4 = *param_1;
  param_4[1] = param_1[1];
  param_4[2] = param_1[2];
  param_4[3] = param_1[3];
  fVar3 = *param_2 - *(float *)(iVar1 + 0x40);
  fVar4 = param_2[1] - *(float *)(iVar1 + 0x44);
  fVar5 = param_2[2] - *(float *)(iVar1 + 0x48);
  fVar6 = *param_2 - *(float *)(iVar2 + 0x40);
  fVar7 = param_2[1] - *(float *)(iVar2 + 0x44);
  fVar8 = param_2[2] - *(float *)(iVar2 + 0x48);
  fVar9 = fVar4 * param_1[2] - fVar5 * param_1[1];
  fVar5 = fVar5 * *param_1 - fVar3 * param_1[2];
  fVar3 = fVar3 * param_1[1] - fVar4 * *param_1;
  if (*(char *)(iVar1 + 0xc) == '\0') {
    param_4[4] = fVar9 * *(float *)(iVar1 + 0x50) +
                 fVar5 * *(float *)(iVar1 + 0x60) + fVar3 * *(float *)(iVar1 + 0x70);
    param_4[5] = fVar9 * *(float *)(iVar1 + 0x54) +
                 fVar5 * *(float *)(iVar1 + 100) + fVar3 * *(float *)(iVar1 + 0x74);
    param_4[6] = fVar9 * *(float *)(iVar1 + 0x58) +
                 fVar5 * *(float *)(iVar1 + 0x68) + fVar3 * *(float *)(iVar1 + 0x78);
  }
  else {
    param_4[4] = fVar9;
    param_4[5] = fVar5;
    param_4[6] = fVar3;
  }
  param_4[7] = 0.0;
  fVar3 = fVar8 * param_1[1] - fVar7 * param_1[2];
  fVar4 = fVar6 * param_1[2] - fVar8 * *param_1;
  fVar5 = fVar7 * *param_1 - fVar6 * param_1[1];
  if (*(char *)(iVar2 + 0xc) == '\0') {
    param_4[8] = fVar3 * *(float *)(iVar2 + 0x50) +
                 fVar4 * *(float *)(iVar2 + 0x60) + fVar5 * *(float *)(iVar2 + 0x70);
    param_4[9] = fVar3 * *(float *)(iVar2 + 0x54) +
                 fVar4 * *(float *)(iVar2 + 100) + fVar5 * *(float *)(iVar2 + 0x74);
    param_4[10] = fVar3 * *(float *)(iVar2 + 0x58) +
                  fVar4 * *(float *)(iVar2 + 0x68) + fVar5 * *(float *)(iVar2 + 0x78);
  }
  else {
    param_4[8] = fVar3;
    param_4[9] = fVar4;
    param_4[10] = fVar5;
  }
  param_4[0xb] = 0.0;
  fVar3 = param_4[10] * param_4[10] * *(float *)(iVar2 + 0x38) +
          param_4[6] * param_4[6] * *(float *)(iVar1 + 0x38) +
          param_4[9] * param_4[9] * *(float *)(iVar2 + 0x34) +
          param_4[5] * param_4[5] * *(float *)(iVar1 + 0x34) +
          param_4[8] * param_4[8] * *(float *)(iVar2 + 0x30) +
          param_4[4] * param_4[4] * *(float *)(iVar1 + 0x30) +
          *(float *)(iVar2 + 0x3c) + *(float *)(iVar1 + 0x3c) + 1.1920929e-07;
  param_4[0xb] = fVar3;
  fVar3 = 1.0 / fVar3;
  param_4[7] = fVar3;
  *param_5 = fVar3;
  return;
}

// s_bodyVelocities_hkSoftContactConstraintData_2PAUhkBodyVelocity_A @ 0x010acb50 (SporeApp(V2).c:2016401)
void s_bodyVelocities_hkSoftContactConstraintData_2PAUhkBodyVelocity_A(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, int *param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_4;
  puVar2 = (undefined4 *)param_4[1];
  *puVar2 = 0x40411;
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = *param_2;
  puVar1[5] = param_2[1];
  puVar1[6] = param_2[2];
  puVar1[7] = param_2[3];
  param_4[1] = (int)(puVar2 + 1);
  *param_4 = *param_4 + 0x20;
  return;
}

// FUN_010acbb0 @ 0x010acbb0 (SporeApp(V2).c:2016425)
void FUN_010acbb0(undefined4 *param_1, undefined4 param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_3;
  puVar2 = (undefined4 *)param_3[1];
  *puVar2 = 0x40312;
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  param_3[1] = (int)(puVar2 + 1);
  *param_3 = *param_3 + 0x10;
  return;
}

// FUN_010acbf0 @ 0x010acbf0 (SporeApp(V2).c:2016445)
#undef DAT_015b9b28
#define DAT_015b9b28 (*(undefined4 *)GIMG(0x15b9b28))
void FUN_010acbf0(float *param_1, float *param_2, double param_3_, int param_4, undefined4 *param_5)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  int local_a4;
  
  pfVar3 = (float *)*param_5;
  iVar4 = *(int *)(param_4 + 0x28);
  iVar5 = *(int *)(param_4 + 0x2c);
  FUN_010ab2d0(param_1,param_2,param_4,param_5);
  fVar6 = pfVar3[0x1b];
  fVar7 = pfVar3[0xf];
  fVar8 = pfVar3[3];
  fVar9 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
  fVar10 = param_3 * *(float *)(param_4 + 0x14);
  if (fVar9 <= fVar10) {
    return;
  }
  local_a4 = 3;
  fVar9 = SQRT(SQRT(fVar10 / fVar9));
  fVar10 = 1.0 - fVar9;
  fVar15 = fVar10 * *(float *)(iVar4 + 0x40) + fVar9 * *param_1;
  fVar14 = fVar9 * param_1[1] + fVar10 * *(float *)(iVar4 + 0x44);
  fVar13 = fVar9 * param_1[2] + fVar10 * *(float *)(iVar4 + 0x48);
  fVar12 = fVar10 * *(float *)(iVar5 + 0x40) + fVar9 * *param_2;
  fVar11 = fVar9 * param_2[1] + fVar10 * *(float *)(iVar5 + 0x44);
  fVar10 = fVar9 * param_2[2] + fVar10 * *(float *)(iVar5 + 0x48);
  pfVar23 = pfVar3 + 5;
  pfVar24 = (float *)&DAT_015b9b28;
  do {
    pfVar25 = pfVar3;
    fVar1 = *(float *)(param_4 + 0x18);
    fVar2 = *(float *)(param_4 + 0x14);
    *pfVar25 = pfVar24[-2];
    pfVar23[-4] = pfVar24[-1];
    pfVar23[-3] = *pfVar24;
    pfVar23[-2] = pfVar24[1];
    fVar16 = fVar15 - *(float *)(iVar4 + 0x40);
    fVar17 = fVar14 - *(float *)(iVar4 + 0x44);
    fVar18 = fVar13 - *(float *)(iVar4 + 0x48);
    fVar19 = fVar12 - *(float *)(iVar5 + 0x40);
    fVar20 = fVar11 - *(float *)(iVar5 + 0x44);
    fVar21 = fVar10 - *(float *)(iVar5 + 0x48);
    fVar22 = fVar17 * *pfVar24 - fVar18 * pfVar24[-1];
    fVar18 = fVar18 * pfVar24[-2] - fVar16 * *pfVar24;
    fVar16 = fVar16 * pfVar24[-1] - fVar17 * pfVar24[-2];
    if (*(char *)(iVar4 + 0xc) == '\0') {
      pfVar23[-1] = fVar22 * *(float *)(iVar4 + 0x50) +
                    fVar18 * *(float *)(iVar4 + 0x60) + fVar16 * *(float *)(iVar4 + 0x70);
      *pfVar23 = fVar18 * *(float *)(iVar4 + 100) +
                 fVar16 * *(float *)(iVar4 + 0x74) + fVar22 * *(float *)(iVar4 + 0x54);
      pfVar23[1] = fVar18 * *(float *)(iVar4 + 0x68) +
                   fVar16 * *(float *)(iVar4 + 0x78) + fVar22 * *(float *)(iVar4 + 0x58);
    }
    else {
      pfVar23[-1] = fVar22;
      *pfVar23 = fVar18;
      pfVar23[1] = fVar16;
    }
    pfVar23[2] = 0.0;
    fVar16 = fVar21 * pfVar24[-1] - fVar20 * *pfVar24;
    fVar17 = fVar19 * *pfVar24 - fVar21 * pfVar24[-2];
    fVar18 = fVar20 * pfVar24[-2] - fVar19 * pfVar24[-1];
    if (*(char *)(iVar5 + 0xc) == '\0') {
      pfVar23[3] = fVar16 * *(float *)(iVar5 + 0x50) +
                   fVar17 * *(float *)(iVar5 + 0x60) + fVar18 * *(float *)(iVar5 + 0x70);
      pfVar23[4] = fVar17 * *(float *)(iVar5 + 100) +
                   fVar18 * *(float *)(iVar5 + 0x74) + fVar16 * *(float *)(iVar5 + 0x54);
      pfVar23[5] = fVar17 * *(float *)(iVar5 + 0x68) +
                   fVar18 * *(float *)(iVar5 + 0x78) + fVar16 * *(float *)(iVar5 + 0x58);
      pfVar23[6] = 0.0;
    }
    else {
      pfVar23[3] = fVar16;
      pfVar23[4] = fVar17;
      pfVar23[5] = fVar18;
      pfVar23[6] = 0.0;
    }
    local_a4 = local_a4 + -1;
    fVar16 = *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07 +
             pfVar23[5] * pfVar23[5] * *(float *)(iVar5 + 0x38) +
             pfVar23[1] * pfVar23[1] * *(float *)(iVar4 + 0x38) +
             pfVar23[4] * pfVar23[4] * *(float *)(iVar5 + 0x34) +
             *pfVar23 * *pfVar23 * *(float *)(iVar4 + 0x34) +
             pfVar23[3] * pfVar23[3] * *(float *)(iVar5 + 0x30) +
             pfVar23[-1] * pfVar23[-1] * *(float *)(iVar4 + 0x30);
    pfVar23[6] = fVar16;
    pfVar23[2] = fVar1 / fVar16;
    pfVar23[-2] = ((fVar10 - fVar13) * *pfVar24 +
                  (fVar11 - fVar14) * pfVar24[-1] + (fVar12 - fVar15) * pfVar24[-2]) * fVar2;
    pfVar23 = pfVar23 + 0xc;
    pfVar24 = pfVar24 + 4;
    pfVar3 = pfVar25 + 0xc;
  } while (local_a4 != 0);
  pfVar25[-0x15] = fVar8 * fVar9;
  pfVar25[-9] = fVar7 * fVar9;
  pfVar25[3] = fVar6 * fVar9;
  return;
}
#undef DAT_015b9b28
#define DAT_015b9b28 (*(float *)GIMG(0x15b9b28))

// FUN_010ad140 @ 0x010ad140 (SporeApp(V2).c:2016634)
void FUN_010ad140(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 0x1c);
  puVar1 = (undefined4 *)(param_1 + 0x18);
  iVar2 = 4;
  do {
    puVar3[-7] = puVar1[-6];
    puVar3[-6] = puVar1[-5];
    puVar3[-5] = puVar1[-4];
    puVar3[-4] = puVar1[-3];
    puVar3[-3] = puVar1[-2];
    puVar3[-2] = puVar1[-1];
    *(undefined4 *)(((int)this - param_1) + (int)puVar1) = *puVar1;
    *puVar3 = puVar1[1];
    puVar3[1] = puVar1[2];
    puVar3[2] = puVar1[3];
    puVar3[3] = puVar1[4];
    puVar3[4] = puVar1[5];
    puVar3 = puVar3 + 0xc;
    puVar1 = puVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_010ad1c0 @ 0x010ad1c0 (SporeApp(V2).c:2016666)
void FUN_010ad1c0(byte *param_1, int param_2_, int param_3, int param_4)
{
  char param_2 = (char)param_2_;
  if (*param_1 != 0) {
    if ((*param_1 & 3) != 0) {
      *(undefined4 *)(param_3 + 0x60) = 0;
      *(undefined4 *)(param_3 + 0x70) = 0;
      *(undefined4 *)(param_3 + 0x80) = 0;
      *(undefined4 *)(param_3 + 0x90) = 0;
      *(undefined4 *)(param_3 + 0xa0) = 0;
      *(undefined4 *)(param_3 + 0xb0) = 0;
      *(undefined4 *)(param_3 + 0x90) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 0x60) = 0;
        *(undefined4 *)(param_4 + 0x70) = 0;
        *(undefined4 *)(param_4 + 0x80) = 0;
        *(undefined4 *)(param_4 + 0x90) = 0;
        *(undefined4 *)(param_4 + 0xa0) = 0;
        *(undefined4 *)(param_4 + 0xb0) = 0;
      }
    }
    if ((*param_1 & 0xc) != 0) {
      *(undefined4 *)(param_3 + 100) = 0;
      *(undefined4 *)(param_3 + 0x74) = 0;
      *(undefined4 *)(param_3 + 0x84) = 0;
      *(undefined4 *)(param_3 + 0x94) = 0;
      *(undefined4 *)(param_3 + 0xa4) = 0;
      *(undefined4 *)(param_3 + 0xb4) = 0;
      *(undefined4 *)(param_3 + 0xa4) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 100) = 0;
        *(undefined4 *)(param_4 + 0x74) = 0;
        *(undefined4 *)(param_4 + 0x84) = 0;
        *(undefined4 *)(param_4 + 0x94) = 0;
        *(undefined4 *)(param_4 + 0xa4) = 0;
        *(undefined4 *)(param_4 + 0xb4) = 0;
      }
    }
    if ((*param_1 & 0x30) != 0) {
      *(undefined4 *)(param_3 + 0x68) = 0;
      *(undefined4 *)(param_3 + 0x78) = 0;
      *(undefined4 *)(param_3 + 0x88) = 0;
      *(undefined4 *)(param_3 + 0x98) = 0;
      *(undefined4 *)(param_3 + 0xa8) = 0;
      *(undefined4 *)(param_3 + 0xb8) = 0;
      *(undefined4 *)(param_3 + 0xb8) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 0x68) = 0;
        *(undefined4 *)(param_4 + 0x78) = 0;
        *(undefined4 *)(param_4 + 0x88) = 0;
        *(undefined4 *)(param_4 + 0x98) = 0;
        *(undefined4 *)(param_4 + 0xa8) = 0;
        *(undefined4 *)(param_4 + 0xb8) = 0;
      }
    }
  }
  return;
}

// hkPoweredChain_OverwriteVelocityWithExplicitImpulse @ 0x010ad2d0 (SporeApp(V2).c:2016727)
void hkPoweredChain_OverwriteVelocityWithExplicitImpulse(byte *param_1, int param_2)
{
  if (*param_1 != 0) {
    if ((*param_1 & 3) != 0) {
      *(undefined4 *)(param_2 + 0x3c) = 0;
      *(undefined4 *)(param_2 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0x34) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
      *(undefined4 *)(param_2 + 0x9c) = 0;
      *(undefined4 *)(param_2 + 0x98) = 0;
      *(undefined4 *)(param_2 + 0x94) = 0;
      *(undefined4 *)(param_2 + 0x90) = 0;
    }
    if ((*param_1 & 0xc) != 0) {
      *(undefined4 *)(param_2 + 0x4c) = 0;
      *(undefined4 *)(param_2 + 0x48) = 0;
      *(undefined4 *)(param_2 + 0x44) = 0;
      *(undefined4 *)(param_2 + 0x40) = 0;
      *(undefined4 *)(param_2 + 0xac) = 0;
      *(undefined4 *)(param_2 + 0xa8) = 0;
      *(undefined4 *)(param_2 + 0xa4) = 0;
      *(undefined4 *)(param_2 + 0xa0) = 0;
    }
    if ((*param_1 & 0x30) != 0) {
      *(undefined4 *)(param_2 + 0x5c) = 0;
      *(undefined4 *)(param_2 + 0x58) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
      *(undefined4 *)(param_2 + 0x50) = 0;
      *(undefined4 *)(param_2 + 0xbc) = 0;
      *(undefined4 *)(param_2 + 0xb8) = 0;
      *(undefined4 *)(param_2 + 0xb4) = 0;
      *(undefined4 *)(param_2 + 0xb0) = 0;
    }
  }
  return;
}

// hkPoweredChain_OverwriteVelocityWithExplicitImpulse_b25ce0 @ 0x010ad360 (SporeApp(V2).c:2016767)
void hkPoweredChain_OverwriteVelocityWithExplicitImpulse_b25ce0(int param_1, int param_2, int param_3, int param_4)
{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x20 + param_4;
  pbVar1 = (byte *)(param_1 * 0x4c + param_3);
  if ((*pbVar1 >> (((byte)param_2 & 0xf) << 1) & 3) == 1) {
    *(undefined4 *)(iVar2 + 0x10 + param_2 * 4) = *(undefined4 *)(pbVar1 + param_2 * 0x18 + 4);
    return;
  }
  *(undefined4 *)(iVar2 + 0x10 + param_2 * 4) = *(undefined4 *)(pbVar1 + param_2 * 0x18 + 8);
  return;
}

// FUN_010ad3b0 @ 0x010ad3b0 (SporeApp(V2).c:2016785) [frame]
void FUN_010ad3b0(int param_1_, float *param_2, byte *param_3, float *param_4, int *param_5)
{
  GHIDRA_FRAME(0x310);
  char param_1 = (char)param_1_;
  float fVar1;
  float *pfVar2;
#define local_310 GHIDRA_FVAR(float, 0x310)
#define local_30c GHIDRA_FVAR(float, 0x30c)
#define local_308 GHIDRA_FVAR(float, 0x308)
#define local_304 GHIDRA_FVAR(float, 0x304)
#define local_300 GHIDRA_FVAR(float, 0x300)
#define local_2fc GHIDRA_FVAR(float, 0x2fc)
#define local_2f8 GHIDRA_FVAR(float, 0x2f8)
#define local_2f4 GHIDRA_FVAR(float, 0x2f4)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FVAR(float, 0x2ec)
#define local_2e8 GHIDRA_FVAR(float, 0x2e8)
#define local_2e4 GHIDRA_FVAR(float, 0x2e4)
#define local_2e0 GHIDRA_FVAR(float, 0x2e0)
#define local_2dc GHIDRA_FVAR(float, 0x2dc)
#define local_2d8 GHIDRA_FVAR(float, 0x2d8)
#define local_2d4 GHIDRA_FVAR(float, 0x2d4)
#define local_2d0 GHIDRA_FVAR(float, 0x2d0)
#define local_2cc GHIDRA_FVAR(float, 0x2cc)
#define local_2c8 GHIDRA_FVAR(float, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2c0 GHIDRA_FVAR(float, 0x2c0)
#define local_2bc GHIDRA_FVAR(float, 0x2bc)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a4 GHIDRA_FVAR(float, 0x2a4)
#define local_2a0 GHIDRA_FVAR(float, 0x2a0)
#define local_29c GHIDRA_FVAR(float, 0x29c)
#define local_298 GHIDRA_FVAR(float, 0x298)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FVAR(float, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FVAR(float, 0x280)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_25c GHIDRA_FVAR(float, 0x25c)
#define local_258 GHIDRA_FVAR(float, 0x258)
#define local_254 GHIDRA_FVAR(float, 0x254)
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FVAR(float, 0x24c)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FVAR(float, 0x23c)
#define local_238 GHIDRA_FVAR(float, 0x238)
#define local_234 GHIDRA_FVAR(float, 0x234)
#define local_230 GHIDRA_FVAR(float, 0x230)
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(float, 0x224)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(float, 0x200)
#define local_1fc GHIDRA_FVAR(float, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(float, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FARR(float, [48], 0x190)
#define local_d0 GHIDRA_FARR(float, [51], 0xd0)
  
  FUN_010ad140(&local_310,(int)(param_2 + 0x90));
  FUN_010ad140(local_190,(int)(param_2 + 0xc0));
  FUN_010ad1c0(param_3,param_1,(int)&local_310,(int)local_190);
  hkPoweredChain_OverwriteVelocityWithExplicitImpulse(param_3,(int)param_4);
  hkPoweredChain_CalculateVelocities(param_2,param_4);
  FUN_0120b0a0((int)local_d0,param_2,(float *)*param_5);
  param_2[0x30] = local_310;
  pfVar2 = param_2 + 0x30;
  param_2[0x31] = local_30c;
  param_2[0x32] = local_308;
  param_2[0x33] = local_304;
  param_2[0x34] = local_300;
  param_2[0x35] = local_2fc;
  param_2[0x36] = local_2f8;
  param_2[0x37] = local_2f4;
  param_2[0x38] = local_2f0;
  param_2[0x39] = local_2ec;
  param_2[0x3a] = local_2e8;
  param_2[0x3b] = local_2e4;
  param_2[0x3c] = local_2e0;
  param_2[0x3d] = local_2dc;
  param_2[0x3e] = local_2d8;
  param_2[0x3f] = local_2d4;
  param_2[0x40] = local_2d0;
  param_2[0x41] = local_2cc;
  param_2[0x42] = local_2c8;
  param_2[0x43] = local_2c4;
  param_2[0x44] = local_2c0;
  param_2[0x45] = local_2bc;
  param_2[0x46] = local_2b8;
  param_2[0x47] = local_2b4;
  param_2[0x48] = local_2b0;
  param_2[0x49] = local_2ac;
  param_2[0x4a] = local_2a8;
  param_2[0x4b] = local_2a4;
  param_2[0x4c] = local_2a0;
  param_2[0x4d] = local_29c;
  param_2[0x4e] = local_298;
  param_2[0x4f] = local_294;
  param_2[0x50] = local_290;
  param_2[0x51] = local_28c;
  param_2[0x52] = local_288;
  param_2[0x53] = local_284;
  param_2[0x54] = local_280;
  param_2[0x55] = local_27c;
  param_2[0x57] = local_274;
  param_2[0x56] = local_278;
  param_2[0x58] = local_270;
  param_2[0x5a] = local_268;
  param_2[0x59] = local_26c;
  param_2[0x5b] = local_264;
  param_2[0x5d] = local_25c;
  param_2[0x5c] = local_260;
  param_2[0x5e] = local_258;
  param_2[0x5f] = local_254;
  hkMatrix6SetMul(pfVar2,local_d0);
  fVar1 = *pfVar2;
  if (fVar1 <= 1.1920929e-07) {
    fVar1 = 1.1920929e-07;
  }
  *pfVar2 = fVar1;
  fVar1 = param_2[0x54];
  if (fVar1 <= 1.1920929e-07) {
    fVar1 = 1.1920929e-07;
  }
  param_2[0x54] = fVar1;
  fVar1 = param_2[0x35];
  if (fVar1 <= 1.1920929e-07) {
    fVar1 = 1.1920929e-07;
  }
  param_2[0x35] = fVar1;
  fVar1 = param_2[0x59];
  if (fVar1 <= 1.1920929e-07) {
    fVar1 = 1.1920929e-07;
  }
  param_2[0x59] = fVar1;
  fVar1 = param_2[0x3a];
  if (fVar1 <= 1.1920929e-07) {
    fVar1 = 1.1920929e-07;
  }
  param_2[0x3a] = fVar1;
  fVar1 = param_2[0x5e];
  if (fVar1 <= 1.1920929e-07) {
    fVar1 = 1.1920929e-07;
  }
  param_2[0x5e] = fVar1;
  local_250 = *pfVar2;
  local_24c = param_2[0x31];
  local_248 = param_2[0x32];
  local_244 = param_2[0x33];
  local_240 = param_2[0x34];
  local_23c = param_2[0x35];
  local_238 = param_2[0x36];
  local_234 = param_2[0x37];
  local_230 = param_2[0x38];
  local_22c = param_2[0x39];
  local_228 = param_2[0x3a];
  local_224 = param_2[0x3b];
  local_220 = param_2[0x3c];
  local_21c = param_2[0x3d];
  local_218 = param_2[0x3e];
  local_214 = param_2[0x3f];
  local_210 = param_2[0x40];
  local_20c = param_2[0x41];
  local_208 = param_2[0x42];
  local_204 = param_2[0x43];
  local_200 = param_2[0x44];
  local_1fc = param_2[0x45];
  local_1f8 = param_2[0x46];
  local_1f4 = param_2[0x47];
  local_1f0 = param_2[0x48];
  local_1ec = param_2[0x49];
  local_1e8 = param_2[0x4a];
  local_1e4 = param_2[0x4b];
  local_1e0 = param_2[0x4c];
  local_1dc = param_2[0x4d];
  local_1d8 = param_2[0x4e];
  local_1d4 = param_2[0x4f];
  local_1d0 = param_2[0x50];
  local_1cc = param_2[0x51];
  local_1c8 = param_2[0x52];
  local_1c4 = param_2[0x53];
  local_1c0 = param_2[0x54];
  local_1bc = param_2[0x55];
  local_1b8 = param_2[0x56];
  local_1b4 = param_2[0x57];
  local_1a8 = param_2[0x5a];
  local_1b0 = param_2[0x58];
  local_1ac = param_2[0x59];
  local_19c = param_2[0x5d];
  local_1a4 = param_2[0x5b];
  local_1a0 = param_2[0x5c];
  local_198 = param_2[0x5e];
  local_194 = param_2[0x5f];
  FUN_0120b880(pfVar2,(int)&local_250);
  FUN_0120b0a0((int)(param_2 + 0x60),pfVar2,local_190);
  *param_4 = param_2[0xc0];
  param_4[1] = param_2[0xc1];
  param_4[2] = param_2[0xc2];
  param_4[3] = param_2[0xc3];
  param_4[4] = param_2[0xc4];
  param_4[5] = param_2[0xc5];
  param_4[6] = param_2[0xc6];
  param_4[7] = param_2[199];
  param_4[8] = param_2[200];
  param_4[9] = param_2[0xc9];
  param_4[10] = param_2[0xca];
  param_4[0xb] = param_2[0xcb];
  param_4[0xc] = param_2[0xcc];
  param_4[0xd] = param_2[0xcd];
  param_4[0xe] = param_2[0xce];
  param_4[0xf] = param_2[0xcf];
  param_4[0x10] = param_2[0xd0];
  param_4[0x11] = param_2[0xd1];
  param_4[0x12] = param_2[0xd2];
  param_4[0x13] = param_2[0xd3];
  param_4[0x14] = param_2[0xd4];
  param_4[0x15] = param_2[0xd5];
  param_4[0x16] = param_2[0xd6];
  param_4[0x17] = param_2[0xd7];
  param_4[0x18] = param_2[0xd8];
  param_4[0x19] = param_2[0xd9];
  param_4[0x1a] = param_2[0xda];
  param_4[0x1b] = param_2[0xdb];
  param_4[0x1c] = param_2[0xdc];
  param_4[0x1d] = param_2[0xdd];
  param_4[0x1e] = param_2[0xde];
  param_4[0x1f] = param_2[0xdf];
  param_4[0x20] = param_2[0xe0];
  param_4[0x21] = param_2[0xe1];
  param_4[0x22] = param_2[0xe2];
  param_4[0x23] = param_2[0xe3];
  param_4[0x24] = param_2[0xe4];
  param_4[0x25] = param_2[0xe5];
  param_4[0x26] = param_2[0xe6];
  param_4[0x27] = param_2[0xe7];
  param_4[0x28] = param_2[0xe8];
  param_4[0x29] = param_2[0xe9];
  param_4[0x2a] = param_2[0xea];
  param_4[0x2b] = param_2[0xeb];
  param_4[0x2c] = param_2[0xec];
  param_4[0x2d] = param_2[0xed];
  param_4[0x2e] = param_2[0xee];
  param_4[0x2f] = param_2[0xef];
  *param_5 = (int)(param_2 + 0x60);
  return;
}
#undef local_310
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f8
#undef local_2f4
#undef local_2f0
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2d0
#undef local_2cc
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_d0

// hkPoweredChain_CalculateVelocities_b26e00 @ 0x010adab0 (SporeApp(V2).c:2017079)
void hkPoweredChain_CalculateVelocities_b26e00(int *param_1, int param_2)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *local_574;
  float *local_570;
  float *local_56c;
  int local_55c;
  int local_554;
  
  local_570 = (float *)param_1[4];
  local_56c = (float *)param_1[5];
  local_554 = 0;
  if (0 < param_1[1]) {
    local_55c = 0;
    pfVar10 = local_570 + 0x12;
    pfVar11 = local_56c + 0xe;
    local_574 = (float *)(param_2 + 8);
    do {
      iVar14 = param_1[7];
      piVar5 = (int *)(param_1[6] + local_554 * 4);
      iVar7 = *piVar5;
      iVar12 = iVar7 + iVar14;
      iVar13 = piVar5[1] + iVar14;
      pfVar1 = (float *)(iVar12 + 0x40);
      pfVar2 = (float *)(iVar12 + 0x50);
      pfVar3 = (float *)(iVar13 + 0x40);
      pfVar4 = (float *)(iVar13 + 0x50);
      fVar6 = (float)param_1[2] * *(float *)(*param_1 + 0x40);
      fVar8 = (float)param_1[3];
      local_574[-2] =
           (float)param_1[2] * pfVar10[-0xf] -
           ((*(float *)(iVar13 + 0x58) * pfVar10[-8] + *(float *)(iVar12 + 0x58) * pfVar10[-0xc] +
            (*(float *)(iVar12 + 0x48) - *(float *)(iVar13 + 0x48)) * pfVar10[-0x10]) * fVar6 +
            ((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * pfVar10[-8] +
             (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) * pfVar10[-0xc] +
            ((*(float *)(iVar12 + 0x18) - *(float *)(iVar12 + 0x48)) -
            (*(float *)(iVar13 + 0x18) - *(float *)(iVar13 + 0x48))) * pfVar10[-0x10]) * fVar8 +
            (*(float *)(iVar13 + 0x54) * pfVar10[-9] + *(float *)(iVar12 + 0x54) * pfVar10[-0xd] +
            (*(float *)(iVar12 + 0x44) - *(float *)(iVar13 + 0x44)) * pfVar10[-0x11]) * fVar6 +
            ((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) * pfVar10[-9] +
             (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) * pfVar10[-0xd] +
            ((*(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 0x44)) -
            (*(float *)(iVar13 + 0x14) - *(float *)(iVar13 + 0x44))) * pfVar10[-0x11]) * fVar8 +
           (*pfVar4 * pfVar10[-10] + *pfVar2 * pfVar10[-0xe] + (*pfVar1 - *pfVar3) * *local_570) *
           fVar6 + fVar8 * ((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar10[-10] +
                            (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar10[-0xe] +
                           ((*(float *)(iVar7 + 0x10 + iVar14) - *(float *)(iVar12 + 0x40)) -
                           (*(float *)(iVar13 + 0x10) - *pfVar3)) * *local_570));
      fVar6 = (float)param_1[2] * *(float *)(*param_1 + 0x40);
      fVar8 = (float)param_1[3];
      local_574[-1] =
           (float)param_1[2] * pfVar10[-3] -
           ((*pfVar4 * pfVar10[2] + *pfVar2 * pfVar10[-2] + (*pfVar1 - *pfVar3) * pfVar10[-6]) *
            fVar6 + fVar8 * ((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar10[2] +
                             (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar10[-2] +
                            ((*(float *)(iVar12 + 0x10) - *pfVar1) -
                            (*(float *)(iVar13 + 0x10) - *pfVar3)) * pfVar10[-6]) +
            ((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * pfVar10[4] +
             (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) * *pfVar10 +
            ((*(float *)(iVar12 + 0x18) - *(float *)(iVar12 + 0x48)) -
            (*(float *)(iVar13 + 0x18) - *(float *)(iVar13 + 0x48))) * pfVar10[-4]) * fVar8 +
            fVar6 * ((*(float *)(iVar12 + 0x48) - *(float *)(iVar13 + 0x48)) * pfVar10[-4] +
                    *(float *)(iVar13 + 0x58) * pfVar10[4] + *(float *)(iVar12 + 0x58) * *pfVar10) +
           ((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) * pfVar10[3] +
            (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) * pfVar10[-1] +
           ((*(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 0x44)) -
           (*(float *)(iVar13 + 0x14) - *(float *)(iVar13 + 0x44))) * pfVar10[-5]) * fVar8 +
           ((*(float *)(iVar12 + 0x44) - *(float *)(iVar13 + 0x44)) * pfVar10[-5] +
           *(float *)(iVar13 + 0x54) * pfVar10[3] + *(float *)(iVar12 + 0x54) * pfVar10[-1]) * fVar6
           );
      fVar6 = (float)param_1[2] * *(float *)(*param_1 + 0x40);
      fVar8 = (float)param_1[3];
      *local_574 = (float)param_1[2] * pfVar10[9] -
                   ((*pfVar4 * pfVar10[0xe] + *pfVar2 * pfVar10[10] +
                    (*pfVar1 - *pfVar3) * pfVar10[6]) * fVar6 +
                    fVar8 * ((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar10[0xe] +
                             (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar10[10] +
                            ((*(float *)(iVar12 + 0x10) - *pfVar1) -
                            (*(float *)(iVar13 + 0x10) - *pfVar3)) * pfVar10[6]) +
                    fVar6 * (*(float *)(iVar13 + 0x58) * pfVar10[0x10] +
                             *(float *)(iVar12 + 0x58) * pfVar10[0xc] +
                            (*(float *)(iVar12 + 0x48) - *(float *)(iVar13 + 0x48)) * pfVar10[8]) +
                    fVar8 * ((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * pfVar10[0x10]
                             + (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) *
                               pfVar10[0xc] +
                            ((*(float *)(iVar12 + 0x18) - *(float *)(iVar12 + 0x48)) -
                            (*(float *)(iVar13 + 0x18) - *(float *)(iVar13 + 0x48))) * pfVar10[8]) +
                   (*(float *)(iVar13 + 0x54) * pfVar10[0xf] +
                    *(float *)(iVar12 + 0x54) * pfVar10[0xb] +
                   (*(float *)(iVar12 + 0x44) - *(float *)(iVar13 + 0x44)) * pfVar10[7]) * fVar6 +
                   fVar8 * ((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) * pfVar10[0xf] +
                            (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) * pfVar10[0xb] +
                           ((*(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 0x44)) -
                           (*(float *)(iVar13 + 0x14) - *(float *)(iVar13 + 0x44))) * pfVar10[7]));
      local_574[1] = 0.0;
      fVar8 = *(float *)(param_1[9] + 0x10 + local_55c);
      iVar14 = param_1[9] + local_55c;
      fVar9 = fVar8 * *(float *)(*param_1 + 0x40);
      fVar6 = *(float *)(iVar14 + 0x14);
      local_574[2] = fVar8 * pfVar11[-7] -
                     ((*pfVar4 * pfVar11[-10] + *pfVar2 * *local_56c) * fVar9 +
                      ((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar11[-10] +
                      (*(float *)(iVar12 + 0x20) - *pfVar2) * *local_56c) * fVar6 +
                      fVar9 * (*(float *)(iVar13 + 0x58) * pfVar11[-8] +
                              *(float *)(iVar12 + 0x58) * pfVar11[-0xc]) +
                      fVar6 * ((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * pfVar11[-8]
                              + (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) *
                                pfVar11[-0xc]) +
                     fVar9 * (*(float *)(iVar13 + 0x54) * pfVar11[-9] +
                             *(float *)(iVar12 + 0x54) * pfVar11[-0xd]) +
                     fVar6 * ((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) * pfVar11[-9]
                             + (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) *
                               pfVar11[-0xd]));
      fVar6 = *(float *)(iVar14 + 0x28) * *(float *)(*param_1 + 0x40);
      fVar8 = *(float *)(iVar14 + 0x2c);
      local_574[3] = *(float *)(iVar14 + 0x28) * pfVar11[1] -
                     ((*pfVar4 * pfVar11[-2] + *pfVar2 * pfVar11[-6]) * fVar6 +
                      ((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar11[-2] +
                      (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar11[-6]) * fVar8 +
                      fVar6 * (*(float *)(iVar13 + 0x58) * *pfVar11 +
                              *(float *)(iVar12 + 0x58) * pfVar11[-4]) +
                      fVar8 * ((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * *pfVar11 +
                              (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) * pfVar11[-4])
                     + fVar6 * (*(float *)(iVar13 + 0x54) * pfVar11[-1] +
                               *(float *)(iVar12 + 0x54) * pfVar11[-5]) +
                       fVar8 * ((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) *
                                pfVar11[-1] +
                               (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) * pfVar11[-5]
                               ));
      fVar6 = *(float *)(iVar14 + 0x40) * *(float *)(*param_1 + 0x40);
      local_570 = local_570 + 0x24;
      local_56c = local_56c + 0x18;
      pfVar10 = pfVar10 + 0x24;
      local_55c = local_55c + 0x4c;
      fVar8 = *(float *)(iVar14 + 0x44);
      local_554 = local_554 + 1;
      local_574[4] = *(float *)(iVar14 + 0x40) * pfVar11[9] -
                     ((*pfVar4 * pfVar11[6] + *pfVar2 * pfVar11[2]) * fVar6 +
                      ((*(float *)(iVar13 + 0x20) - *pfVar4) * pfVar11[6] +
                      (*(float *)(iVar12 + 0x20) - *pfVar2) * pfVar11[2]) * fVar8 +
                      fVar6 * (*(float *)(iVar13 + 0x58) * pfVar11[8] +
                              *(float *)(iVar12 + 0x58) * pfVar11[4]) +
                      fVar8 * ((*(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58)) * pfVar11[8]
                              + (*(float *)(iVar12 + 0x28) - *(float *)(iVar12 + 0x58)) * pfVar11[4]
                              ) +
                     fVar6 * (*(float *)(iVar13 + 0x54) * pfVar11[7] +
                             *(float *)(iVar12 + 0x54) * pfVar11[3]) +
                     fVar8 * ((*(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54)) * pfVar11[7] +
                             (*(float *)(iVar12 + 0x24) - *(float *)(iVar12 + 0x54)) * pfVar11[3]));
      local_574[5] = 0.0;
      pfVar11 = pfVar11 + 0x18;
      local_574 = local_574 + 8;
    } while (local_554 < param_1[1]);
  }
  return;
}

// hkPoweredChain_SolveConstraintMatrix_ComputeVectorG @ 0x010aed40 (SporeApp(V2).c:2017252)
void hkPoweredChain_SolveConstraintMatrix_ComputeVectorG(int param_1, int param_2, int *param_3, int param_4)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_3[6] + 4 + param_1 * 4) + param_3[7];
  iVar6 = *(int *)(param_3[6] + param_1 * 4) + param_3[7];
  iVar1 = param_1 * 0x4c + param_3[9] + param_2 * 0x18;
  fVar2 = *(float *)(iVar1 + 0x10);
  pfVar5 = (float *)(param_2 * 0x20 + param_1 * 0x60 + param_3[5]);
  fVar4 = fVar2 * *(float *)(*param_3 + 0x40);
  fVar3 = *(float *)(iVar1 + 0x14);
  *(float *)(param_4 + 0x10 + (param_2 + param_1 * 8) * 4) =
       fVar2 * pfVar5[7] -
       ((*(float *)(iVar7 + 0x58) * pfVar5[6] + *(float *)(iVar6 + 0x58) * pfVar5[2]) * fVar4 +
        ((*(float *)(iVar7 + 0x28) - *(float *)(iVar7 + 0x58)) * pfVar5[6] +
        (*(float *)(iVar6 + 0x28) - *(float *)(iVar6 + 0x58)) * pfVar5[2]) * fVar3 +
        (*(float *)(iVar7 + 0x54) * pfVar5[5] + *(float *)(iVar6 + 0x54) * pfVar5[1]) * fVar4 +
        ((*(float *)(iVar7 + 0x24) - *(float *)(iVar7 + 0x54)) * pfVar5[5] +
        (*(float *)(iVar6 + 0x24) - *(float *)(iVar6 + 0x54)) * pfVar5[1]) * fVar3 +
       (*(float *)(iVar7 + 0x50) * pfVar5[4] + *(float *)(iVar6 + 0x50) * *pfVar5) * fVar4 +
       ((*(float *)(iVar7 + 0x20) - *(float *)(iVar7 + 0x50)) * pfVar5[4] +
       (*(float *)(iVar6 + 0x20) - *(float *)(iVar6 + 0x50)) * *pfVar5) * fVar3);
  return;
}

// FUN_010aef10 @ 0x010aef10 (SporeApp(V2).c:2017286)
void FUN_010aef10(int param_1, undefined4 *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  int iVar28;
  int iVar29;
  
  iVar29 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  if (0 < *(int *)(param_1 + 4)) {
    iVar28 = 0;
    pfVar26 = (float *)(param_2 + 6);
    do {
      fVar1 = pfVar26[-6];
      fVar2 = pfVar26[-5];
      fVar3 = pfVar26[-4];
      pfVar27 = (float *)(*(int *)(param_1 + 0x2c) + (8 - (int)(param_2 + 8)) + (int)pfVar26);
      pfVar25 = (float *)(*(int *)(param_1 + 0x20) + iVar29);
      fVar4 = pfVar26[-2];
      fVar5 = pfVar26[-1];
      fVar6 = *pfVar26;
      fVar7 = pfVar26[-6];
      fVar8 = pfVar26[-5];
      fVar9 = pfVar26[-4];
      fVar10 = pfVar26[-2];
      fVar11 = pfVar26[-1];
      fVar12 = *pfVar26;
      fVar23 = *pfVar27 -
               (fVar4 * pfVar25[0xc] + fVar6 * pfVar25[0x14] + fVar5 * pfVar25[0x10] +
               fVar1 * *pfVar25 +
               fVar2 * pfVar25[4] + fVar3 * *(float *)(*(int *)(param_1 + 0x20) + 0x20 + iVar29));
      fVar24 = pfVar27[1] -
               (fVar1 * pfVar25[1] + fVar2 * pfVar25[5] + fVar3 * pfVar25[9] +
               fVar4 * pfVar25[0xd] + fVar6 * pfVar25[0x15] + fVar5 * pfVar25[0x11]);
      fVar19 = pfVar27[2] -
               (fVar4 * pfVar25[0xe] + fVar6 * pfVar25[0x16] + fVar5 * pfVar25[0x12] +
               fVar1 * pfVar25[2] + fVar2 * pfVar25[6] + fVar3 * pfVar25[10]);
      fVar20 = pfVar27[4] -
               (fVar10 * pfVar25[0x24] + fVar11 * pfVar25[0x28] + fVar12 * pfVar25[0x2c] +
               fVar7 * pfVar25[0x18] + fVar8 * pfVar25[0x1c] + fVar9 * pfVar25[0x20]);
      fVar21 = pfVar27[5] -
               (fVar11 * pfVar25[0x29] + fVar10 * pfVar25[0x25] + fVar12 * pfVar25[0x2d] +
               fVar7 * pfVar25[0x19] + fVar8 * pfVar25[0x1d] + fVar9 * pfVar25[0x21]);
      fVar22 = pfVar27[6] -
               (fVar11 * pfVar25[0x2a] + fVar10 * pfVar25[0x26] + fVar12 * pfVar25[0x2e] +
               fVar7 * pfVar25[0x1a] + fVar8 * pfVar25[0x1e] + fVar9 * pfVar25[0x22]);
      fVar1 = pfVar25[0x38];
      fVar2 = pfVar25[0x34];
      fVar3 = pfVar25[0x30];
      fVar4 = pfVar25[0x31];
      fVar5 = pfVar25[0x39];
      fVar6 = pfVar25[0x35];
      fVar7 = pfVar25[0x32];
      fVar8 = pfVar25[0x3a];
      fVar9 = pfVar25[0x36];
      pfVar26[2] = fVar20 * pfVar25[0x3c] + fVar21 * pfVar25[0x40] + fVar22 * pfVar25[0x44];
      pfVar26[3] = fVar20 * pfVar25[0x3d] + fVar21 * pfVar25[0x41] + fVar22 * pfVar25[0x45];
      pfVar26[4] = fVar20 * pfVar25[0x3e] + fVar21 * pfVar25[0x42] + fVar22 * pfVar25[0x46];
      pfVar26[5] = 0.0;
      fVar10 = pfVar25[0x50];
      fVar11 = pfVar25[0x4c];
      fVar12 = pfVar25[0x48];
      fVar13 = pfVar25[0x49];
      fVar14 = pfVar25[0x51];
      fVar15 = pfVar25[0x4d];
      fVar16 = pfVar25[0x4a];
      fVar17 = pfVar25[0x52];
      fVar18 = pfVar25[0x4e];
      pfVar26[6] = fVar20 * pfVar25[0x54] + fVar21 * pfVar25[0x58] + fVar22 * pfVar25[0x5c];
      iVar28 = iVar28 + 1;
      iVar29 = iVar29 + 0x3c0;
      pfVar27 = pfVar26 + 8;
      pfVar26[7] = fVar20 * pfVar25[0x55] + fVar21 * pfVar25[0x59] + fVar22 * pfVar25[0x5d];
      *pfVar27 = fVar20 * pfVar25[0x56] + fVar21 * pfVar25[0x5a] + fVar22 * pfVar25[0x5e];
      pfVar26[9] = 0.0;
      pfVar26[5] = pfVar26[5];
      pfVar26[2] = fVar23 * fVar3 + fVar24 * fVar2 + fVar19 * fVar1 + pfVar26[2];
      pfVar26[3] = fVar24 * fVar6 + fVar19 * fVar5 + fVar23 * fVar4 + pfVar26[3];
      pfVar26[4] = fVar24 * fVar9 + fVar19 * fVar8 + fVar23 * fVar7 + pfVar26[4];
      pfVar26[9] = pfVar26[9];
      pfVar26[6] = fVar23 * fVar12 + fVar24 * fVar11 + fVar19 * fVar10 + pfVar26[6];
      pfVar26[7] = fVar24 * fVar15 + fVar19 * fVar14 + fVar23 * fVar13 + pfVar26[7];
      *pfVar27 = fVar24 * fVar18 + fVar19 * fVar17 + fVar23 * fVar16 + *pfVar27;
      pfVar26 = pfVar27;
    } while (iVar28 < *(int *)(param_1 + 4));
  }
  return;
}

// hkPoweredChain_ScanAndEnableMotors @ 0x010af330 (SporeApp(V2).c:2017410)
void hkPoweredChain_ScanAndEnableMotors(int param_1, int *param_2, int *param_3, float *param_4)
{
  byte *pbVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  byte bVar19;
  char cVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  int iVar24;
  float local_84;
  int local_7c;
  int local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  
  local_7c = -1;
  local_78 = -1;
  iVar21 = *(int *)(param_1 + 4) + -1;
  local_84 = 0.0;
  local_68 = 0.0;
  local_6c = 0.0;
  local_70 = 0.0;
  local_58 = 0.0;
  local_5c = 0.0;
  local_60 = 0.0;
  if (-1 < iVar21) {
    iVar23 = iVar21 * 0x3c0;
    iVar24 = iVar21 * 0x4c;
    pfVar22 = (float *)(iVar21 * 0x20 + *(int *)(param_1 + 0x28) + 0x38);
    do {
      pfVar2 = (float *)(iVar23 + 0x180 + *(int *)(param_1 + 0x20));
      fVar4 = local_70 * pfVar2[1];
      fVar5 = local_6c * pfVar2[6];
      fVar6 = local_70 * pfVar2[2];
      fVar7 = local_6c * pfVar2[0x1c];
      fVar9 = local_68 * pfVar2[0x20];
      fVar8 = local_70 * pfVar2[0x18];
      fVar10 = local_6c * pfVar2[0x1d];
      fVar12 = local_68 * pfVar2[0x21];
      fVar11 = local_70 * pfVar2[0x19];
      fVar13 = local_6c * pfVar2[0x1e];
      fVar15 = local_68 * pfVar2[0x22];
      fVar14 = local_70 * pfVar2[0x1a];
      fVar16 = local_60 * pfVar2[0x25];
      fVar17 = local_60 * pfVar2[0x26];
      fVar18 = local_5c * pfVar2[0x2a];
      iVar3 = *(int *)(param_1 + 0x24);
      local_70 = pfVar22[-6] -
                 (local_60 * pfVar2[0xc] + local_58 * pfVar2[0x14] + local_5c * pfVar2[0x10] +
                 local_70 * *pfVar2 +
                 local_68 * pfVar2[8] +
                 local_6c * *(float *)(iVar23 + 400 + *(int *)(param_1 + 0x20)));
      local_6c = pfVar22[-5] -
                 (fVar4 + local_68 * pfVar2[9] + local_6c * pfVar2[5] +
                 local_58 * pfVar2[0x15] + local_5c * pfVar2[0x11] + local_60 * pfVar2[0xd]);
      local_68 = pfVar22[-4] -
                 (fVar6 + local_68 * pfVar2[10] + fVar5 +
                 local_58 * pfVar2[0x16] + local_5c * pfVar2[0x12] + local_60 * pfVar2[0xe]);
      local_60 = pfVar22[-2] -
                 (local_60 * pfVar2[0x24] + local_58 * pfVar2[0x2c] + local_5c * pfVar2[0x28] +
                 fVar8 + fVar9 + fVar7);
      local_5c = pfVar22[-1] -
                 (local_58 * pfVar2[0x2d] + local_5c * pfVar2[0x29] + fVar16 +
                 fVar11 + fVar12 + fVar10);
      local_58 = *pfVar22 - (local_58 * pfVar2[0x2e] + fVar18 + fVar17 + fVar14 + fVar15 + fVar13);
      if ((*(byte *)(iVar24 + iVar3) & 3) == 0) {
        fVar4 = *(float *)(iVar3 + 8 + iVar24) * 1.05 - local_60;
        fVar5 = local_60 - *(float *)(iVar3 + iVar24 + 4) * 1.05;
        if (fVar4 < fVar5) {
          fVar4 = fVar5;
        }
        if (local_84 < fVar4) {
          local_78 = 0;
          *param_4 = local_60;
          local_84 = fVar4;
          local_7c = iVar21;
        }
      }
      iVar3 = *(int *)(param_1 + 0x24);
      if ((*(byte *)(iVar24 + iVar3) & 0xc) == 0) {
        fVar4 = *(float *)(iVar3 + 0x20 + iVar24) * 1.05 - local_5c;
        fVar5 = local_5c - *(float *)(iVar3 + iVar24 + 0x1c) * 1.05;
        if (fVar4 < fVar5) {
          fVar4 = fVar5;
        }
        if (local_84 < fVar4) {
          local_78 = 1;
          *param_4 = local_5c;
          local_84 = fVar4;
          local_7c = iVar21;
        }
      }
      iVar3 = *(int *)(param_1 + 0x24);
      if ((*(byte *)(iVar24 + iVar3) & 0x30) == 0) {
        fVar4 = *(float *)(iVar3 + 0x38 + iVar24) * 1.05 - local_58;
        fVar5 = local_58 - *(float *)(iVar3 + iVar24 + 0x34) * 1.05;
        if (fVar4 < fVar5) {
          fVar4 = fVar5;
        }
        if (local_84 < fVar4) {
          local_78 = 2;
          *param_4 = local_58;
          local_84 = fVar4;
          local_7c = iVar21;
        }
      }
      iVar21 = iVar21 + -1;
      iVar23 = iVar23 + -0x3c0;
      pfVar22 = pfVar22 + -8;
      iVar24 = iVar24 + -0x4c;
    } while (-1 < iVar21);
    if (-1 < local_7c) {
      pbVar1 = (byte *)(local_7c * 0x4c + *(int *)(param_1 + 0x24));
      cVar20 = '\x01';
      if (*param_4 <= *(float *)(pbVar1 + local_78 * 0x18 + 4)) {
        cVar20 = '\x03';
      }
      bVar19 = (char)local_78 * '\x02';
      *pbVar1 = ~('\x03' << (bVar19 & 0x1f)) & *pbVar1 | cVar20 << (bVar19 & 0x1f);
      *param_2 = local_7c;
      *param_3 = local_78;
    }
  }
  return;
}

// FUN_010af750 @ 0x010af750 (SporeApp(V2).c:2017560) [code_label, frame]
void FUN_010af750(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x320);
  extern uint LAB_010b0b08();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
#define local_320 GHIDRA_FVAR(float, 0x320)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(float, 0x318)
#define local_310 GHIDRA_FVAR(float, 0x310)
#define local_30c GHIDRA_FVAR(float, 0x30c)
#define local_308 GHIDRA_FVAR(float, 0x308)
#define local_300 GHIDRA_FVAR(float, 0x300)
#define local_2fc GHIDRA_FVAR(float, 0x2fc)
#define local_2f8 GHIDRA_FVAR(float, 0x2f8)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FVAR(float, 0x2ec)
#define local_2e8 GHIDRA_FVAR(float, 0x2e8)
#define local_2d0 GHIDRA_FARR(float, [6], 0x2d0)
#define local_2b8 GHIDRA_FVAR(int, 0x2b8)
#define local_2b4 GHIDRA_FVAR(int, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a0 GHIDRA_FVAR(float, 0x2a0)
#define local_29c GHIDRA_FVAR(float, 0x29c)
#define local_298 GHIDRA_FVAR(float, 0x298)
#define local_284 GHIDRA_FVAR(int, 0x284)
#define local_280 GHIDRA_FVAR(float, 0x280)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_254 GHIDRA_FVAR(int, 0x254)
#define local_250 GHIDRA_FVAR(int, 0x250)
#define local_24c GHIDRA_FVAR(float, 0x24c)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FVAR(int, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FVAR(float, 0x23c)
#define local_238 GHIDRA_FVAR(float, 0x238)
#define local_230 GHIDRA_FVAR(float, 0x230)
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_220 GHIDRA_FVAR(int, 0x220)
#define local_21c GHIDRA_FVAR(float *, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FVAR(byte *, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_1f8 GHIDRA_FVAR(uint, 0x1f8)
#define local_1f4 GHIDRA_FVAR(uint, 0x1f4)
#define local_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1e0 GHIDRA_FVAR(undefined4, 0x1e0)
#define local_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(undefined4, 0x1c4)
#define local_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define local_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define local_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  iVar12 = param_1[8];
  iVar13 = param_1[1];
  local_220 = -1;
  local_244 = -1;
  iVar9 = iVar13 * 0x3c0;
  iVar14 = iVar9 + -0x240 + iVar12;
  local_218 = 0.0;
  local_2f8 = 0.0;
  local_2fc = 0.0;
  local_300 = 0.0;
  local_2e8 = 0.0;
  local_2ec = 0.0;
  local_2f0 = 0.0;
  local_238 = (*(float *)(iVar14 + 0x28) + *(float *)(iVar14 + 0x18) + *(float *)(iVar14 + 8)) * 0.0
  ;
  local_230 = (*(float *)(iVar14 + 0x80) + *(float *)(iVar14 + 0x70) + *(float *)(iVar14 + 0x60)) *
              0.0;
  local_22c = (*(float *)(iVar14 + 0x84) + *(float *)(iVar14 + 0x74) + *(float *)(iVar14 + 100)) *
              0.0;
  local_228 = (*(float *)(iVar14 + 0x88) + *(float *)(iVar14 + 0x78) + *(float *)(iVar14 + 0x68)) *
              0.0;
  pfVar10 = (float *)(iVar13 * 0x20 + -0x20 + param_1[10] + 0x20);
  iVar13 = iVar13 + -1;
  local_2d0[0] = (*(float *)(iVar14 + 0xb0) + *(float *)(iVar14 + 0xa0) + *(float *)(iVar14 + 0x90))
                 * 0.0 + local_230;
  local_2b4 = iVar13;
  local_2d0[1] = (*(float *)(iVar14 + 0xb4) + *(float *)(iVar14 + 0xa4) + *(float *)(iVar14 + 0x94))
                 * 0.0 + local_22c;
  local_2d0[2] = (*(float *)(iVar14 + 0xb8) + *(float *)(iVar14 + 0xa8) + *(float *)(iVar14 + 0x98))
                 * 0.0 + local_228;
  local_320 = *pfVar10 -
              ((*(float *)(iVar14 + 0x50) + *(float *)(iVar14 + 0x40) + *(float *)(iVar14 + 0x30)) *
               0.0 + (*(float *)(iVar9 + -0x220 + iVar12) + *(float *)(iVar9 + -0x230 + iVar12) +
                     *(float *)(iVar9 + -0x240 + iVar12)) * 0.0);
  local_31c = pfVar10[1] -
              ((*(float *)(iVar14 + 0x24) + *(float *)(iVar14 + 0x14) + *(float *)(iVar14 + 4)) *
               0.0 + (*(float *)(iVar14 + 0x54) + *(float *)(iVar14 + 0x44) +
                     *(float *)(iVar14 + 0x34)) * 0.0);
  local_318 = pfVar10[2] -
              (local_238 +
              (*(float *)(iVar14 + 0x58) + *(float *)(iVar14 + 0x48) + *(float *)(iVar14 + 0x38)) *
              0.0);
  local_310 = pfVar10[4] - local_2d0[0];
  local_30c = pfVar10[5] - local_2d0[1];
  local_308 = pfVar10[6] - local_2d0[2];
  if (-1 < iVar13) {
    local_254 = iVar13 * 3;
    iVar14 = iVar13 * 0x3c0;
    local_250 = iVar13 * 0x4c;
    local_21c = (float *)(iVar13 * 0x20 + -8 + param_1[10] + 0x20);
    local_2d0[3] = 0.0;
    do {
      fVar8 = local_308;
      fVar7 = local_30c;
      fVar6 = local_310;
      fVar5 = local_318;
      fVar4 = local_31c;
      fVar2 = local_320;
      iVar14 = iVar14 + -0x3c0;
      local_2b0 = local_300;
      local_2ac = local_2fc;
      local_2a8 = local_2f8;
      local_2a0 = local_2f0;
      local_29c = local_2ec;
      local_298 = local_2e8;
      local_300 = local_320;
      local_2fc = local_31c;
      local_2f8 = local_318;
      local_2f0 = local_310;
      local_2ec = local_30c;
      local_2e8 = local_308;
      local_2b4 = iVar13;
      if (iVar13 < 1) {
        local_318 = 0.0;
        local_31c = 0.0;
        local_320 = 0.0;
        local_308 = 0.0;
        local_30c = 0.0;
        local_310 = 0.0;
        local_1ec = 0;
        local_1e8 = 0.0;
        local_1e4 = 0;
        local_1e0 = 0;
        local_1d8 = 0.0;
        local_1d4 = 0;
        local_1d0 = 0;
        local_1cc = 0;
        local_1c4 = 0;
        local_1f0 = 0x3f800000;
        local_1dc = 0x3f800000;
        local_1c8 = 1.0;
        local_1c0 = 0;
        local_1bc = 0;
        local_1b8 = 0;
        local_1b4 = 0;
        local_1b0 = 0;
        local_1ac = 0;
        local_1a8 = 0;
        local_1a4 = 0;
        local_1a0 = 0;
        local_19c = 0;
        local_198 = 0;
        local_194 = 0;
        local_190 = 0.0;
        local_18c = 0.0;
        local_188 = 0.0;
        local_184 = 0;
        local_180 = 0.0;
        local_17c = 0.0;
        local_178 = 0.0;
        local_174 = 0;
        local_170 = 0.0;
        local_16c = 0.0;
        local_168 = 0.0;
        local_164 = 0;
        local_15c = 0.0;
        local_158 = 0.0;
        local_154 = 0;
        local_150 = 0.0;
        local_148 = 0.0;
        local_144 = 0;
        local_140 = 0.0;
        local_13c = 0.0;
        local_134 = 0;
        local_160 = 1.0;
        local_14c = 1.0;
        local_138 = 1.0;
      }
      else {
        fVar3 = local_320 * *(float *)(iVar12 + 0x184 + iVar14);
        local_c8 = local_318 * *(float *)(iVar12 + 0x1a8 + iVar14) +
                   local_31c * *(float *)(iVar12 + 0x198 + iVar14) +
                   local_320 * *(float *)(iVar12 + 0x188 + iVar14);
        local_23c = local_308 * *(float *)(iVar12 + 0x1d4 + iVar14) +
                    local_30c * *(float *)(iVar12 + 0x1c4 + iVar14) +
                    local_310 * *(float *)(iVar12 + 0x1b4 + iVar14);
        local_238 = local_308 * *(float *)(iVar12 + 0x1d8 + iVar14) +
                    local_30c * *(float *)(iVar12 + 0x1c8 + iVar14) +
                    local_310 * *(float *)(iVar12 + 0x1b8 + iVar14);
        local_c0 = local_320 * *(float *)(iVar12 + 0x1e0 + iVar14) +
                   local_318 * *(float *)(iVar12 + 0x200 + iVar14) +
                   local_31c * *(float *)(iVar12 + 0x1f0 + iVar14);
        local_bc = local_318 * *(float *)(iVar12 + 0x204 + iVar14) +
                   local_31c * *(float *)(iVar12 + 500 + iVar14) +
                   local_320 * *(float *)(iVar12 + 0x1e4 + iVar14);
        local_b8 = local_318 * *(float *)(iVar12 + 0x208 + iVar14) +
                   local_31c * *(float *)(iVar12 + 0x1f8 + iVar14) +
                   local_320 * *(float *)(iVar12 + 0x1e8 + iVar14);
        local_240 = local_310 * *(float *)(iVar12 + 0x1b0 + iVar14) +
                    local_308 * *(float *)(iVar12 + 0x1d0 + iVar14) +
                    local_30c * *(float *)(iVar12 + 0x1c0 + iVar14) +
                    local_320 * *(float *)(iVar12 + 0x180 + iVar14) +
                    local_318 * *(float *)(iVar12 + 0x1a0 + iVar14) +
                    local_31c * *(float *)(iVar12 + 400 + iVar14);
        local_230 = local_310 * *(float *)(iVar12 + 0x210 + iVar14) +
                    local_308 * *(float *)(iVar12 + 0x230 + iVar14) +
                    local_30c * *(float *)(iVar12 + 0x220 + iVar14) + local_c0;
        local_22c = local_308 * *(float *)(iVar12 + 0x234 + iVar14) +
                    local_30c * *(float *)(iVar12 + 0x224 + iVar14) +
                    local_310 * *(float *)(iVar12 + 0x214 + iVar14) + local_bc;
        local_228 = local_308 * *(float *)(iVar12 + 0x238 + iVar14) +
                    local_30c * *(float *)(iVar12 + 0x228 + iVar14) +
                    local_310 * *(float *)(iVar12 + 0x218 + iVar14) + local_b8;
        local_320 = local_21c[-6] - local_240;
        local_31c = local_21c[-5] -
                    (local_318 * *(float *)(iVar12 + 0x1a4 + iVar14) +
                     local_31c * *(float *)(iVar12 + 0x194 + iVar14) + fVar3 + local_23c);
        local_318 = local_21c[-4] - (local_c8 + local_238);
        local_310 = local_21c[-2] - local_230;
        local_30c = local_21c[-1] - local_22c;
        local_308 = *local_21c - local_228;
        hkPoweredChain_CalculateVelocities(&local_1f0,(undefined4 *)(iVar12 + 0x300 + iVar14));
      }
      local_98 = local_1c8 * local_318 + local_1d8 * local_31c + local_1e8 * local_320;
      local_90 = local_320 * local_190 + local_31c * local_180 + local_318 * local_170;
      local_8c = local_320 * local_18c + local_31c * local_17c + local_318 * local_16c;
      local_88 = local_320 * local_188 + local_31c * local_178 + local_318 * local_168;
      iVar12 = param_1[8];
      local_68 = fVar5 * *(float *)(iVar12 + 0x628 + iVar14) +
                 fVar4 * *(float *)(iVar12 + 0x618 + iVar14) +
                 fVar2 * *(float *)(iVar12 + 0x608 + iVar14);
      local_60 = fVar2 * *(float *)(iVar12 + 0x660 + iVar14) +
                 fVar5 * *(float *)(iVar12 + 0x680 + iVar14) +
                 fVar4 * *(float *)(iVar12 + 0x670 + iVar14);
      local_5c = fVar5 * *(float *)(iVar12 + 0x684 + iVar14) +
                 fVar4 * *(float *)(iVar12 + 0x674 + iVar14) +
                 fVar2 * *(float *)(iVar12 + 0x664 + iVar14);
      local_58 = fVar5 * *(float *)(iVar12 + 0x688 + iVar14) +
                 fVar4 * *(float *)(iVar12 + 0x678 + iVar14) +
                 fVar2 * *(float *)(iVar12 + 0x668 + iVar14);
      local_e8 = local_2a8 * *(float *)(iVar12 + 0x6e8 + iVar14) +
                 local_2ac * *(float *)(iVar12 + 0x6d8 + iVar14) +
                 local_2b0 * *(float *)(iVar12 + 0x6c8 + iVar14);
      local_27c = local_298 * *(float *)(iVar12 + 0x714 + iVar14) +
                  local_29c * *(float *)(iVar12 + 0x704 + iVar14) +
                  local_2a0 * *(float *)(iVar12 + 0x6f4 + iVar14);
      local_278 = local_298 * *(float *)(iVar12 + 0x718 + iVar14) +
                  local_29c * *(float *)(iVar12 + 0x708 + iVar14) +
                  local_2a0 * *(float *)(iVar12 + 0x6f8 + iVar14);
      local_e0 = local_2b0 * *(float *)(iVar12 + 0x720 + iVar14) +
                 local_2a8 * *(float *)(iVar12 + 0x740 + iVar14) +
                 local_2ac * *(float *)(iVar12 + 0x730 + iVar14);
      local_214 = (byte *)(param_1[9] + local_250);
      local_dc = local_2a8 * *(float *)(iVar12 + 0x744 + iVar14) +
                 local_2ac * *(float *)(iVar12 + 0x734 + iVar14) +
                 local_2b0 * *(float *)(iVar12 + 0x724 + iVar14);
      local_2b8 = 0;
      local_d8 = local_2a8 * *(float *)(iVar12 + 0x748 + iVar14) +
                 local_2ac * *(float *)(iVar12 + 0x738 + iVar14) +
                 local_2b0 * *(float *)(iVar12 + 0x728 + iVar14);
      local_280 = local_2b0 * *(float *)(iVar12 + 0x6c0 + iVar14) +
                  local_2a8 * *(float *)(iVar12 + 0x6e0 + iVar14) +
                  local_2ac * *(float *)(iVar12 + 0x6d0 + iVar14) +
                  local_2a0 * *(float *)(iVar12 + 0x6f0 + iVar14) +
                  local_298 * *(float *)(iVar12 + 0x710 + iVar14) +
                  local_29c * *(float *)(iVar12 + 0x700 + iVar14);
      local_270 = local_e0 +
                  local_2a0 * *(float *)(iVar12 + 0x750 + iVar14) +
                  local_298 * *(float *)(iVar12 + 0x770 + iVar14) +
                  local_29c * *(float *)(iVar12 + 0x760 + iVar14);
      local_26c = local_dc +
                  local_298 * *(float *)(iVar12 + 0x774 + iVar14) +
                  local_29c * *(float *)(iVar12 + 0x764 + iVar14) +
                  local_2a0 * *(float *)(iVar12 + 0x754 + iVar14);
      local_268 = local_d8 +
                  local_298 * *(float *)(iVar12 + 0x778 + iVar14) +
                  local_29c * *(float *)(iVar12 + 0x768 + iVar14) +
                  local_2a0 * *(float *)(iVar12 + 0x758 + iVar14);
      local_2d0[0] = local_270 +
                     fVar6 * *(float *)(iVar12 + 0x690 + iVar14) +
                     fVar8 * *(float *)(iVar12 + 0x6b0 + iVar14) +
                     fVar7 * *(float *)(iVar12 + 0x6a0 + iVar14) + local_60 +
                     local_310 * local_160 + local_30c * local_150 + local_308 * local_140 +
                     local_90;
      local_2d0[1] = local_26c +
                     fVar8 * *(float *)(iVar12 + 0x6b4 + iVar14) +
                     fVar7 * *(float *)(iVar12 + 0x6a4 + iVar14) +
                     fVar6 * *(float *)(iVar12 + 0x694 + iVar14) + local_5c +
                     local_310 * local_15c + local_30c * local_14c + local_308 * local_13c +
                     local_8c;
      local_2d0[2] = local_268 +
                     fVar8 * *(float *)(iVar12 + 0x6b8 + iVar14) +
                     fVar7 * *(float *)(iVar12 + 0x6a8 + iVar14) +
                     fVar6 * *(float *)(iVar12 + 0x698 + iVar14) + local_58 +
                     local_310 * local_158 + local_30c * local_148 + local_308 * local_138 +
                     local_88;
      local_1f4 = (uint)*local_214;
      local_284 = 0;
      do {
        local_1f8 = *local_214 >> (((byte)local_2b8 & 0xf) << 1) & 3;
        if ((local_1f8 == 3) || (local_1f8 == 1)) {
          piVar1 = (int *)(param_1[6] + iVar13 * 4);
          iVar13 = piVar1[1] + param_1[7];
          iVar9 = *piVar1 + param_1[7];
          pfVar10 = (float *)((local_254 + local_2b8) * 0x20 + param_1[5]);
          local_38 = *(float *)(iVar9 + 0x28) - *(float *)(iVar9 + 0x58);
          local_110 = *(float *)(iVar13 + 0x20) - *(float *)(iVar13 + 0x50);
          local_10c = *(float *)(iVar13 + 0x24) - *(float *)(iVar13 + 0x54);
          local_108 = *(float *)(iVar13 + 0x28) - *(float *)(iVar13 + 0x58);
          local_130 = *(float *)(iVar9 + 0x50);
          local_12c = *(float *)(iVar9 + 0x54);
          local_30 = (*(float *)(iVar9 + 0x20) - *(float *)(iVar9 + 0x50)) * *pfVar10;
          local_124 = *(undefined4 *)(iVar9 + 0x5c);
          local_120 = *(float *)(iVar13 + 0x50);
          local_128 = *(float *)(iVar9 + 0x58);
          local_11c = *(float *)(iVar13 + 0x54);
          local_118 = *(float *)(iVar13 + 0x58);
          local_114 = *(undefined4 *)(iVar13 + 0x5c);
          local_48 = local_108 * pfVar10[6];
          local_210 = local_110 * pfVar10[4] + local_30;
          local_18 = *(float *)(iVar9 + 0x58) * pfVar10[2];
          local_7c = *(float *)(iVar13 + 0x54) * pfVar10[5];
          local_78 = *(float *)(iVar13 + 0x58) * pfVar10[6];
          fVar4 = *(float *)(local_214 + local_284 + 0x10) * *(float *)(*param_1 + 0x40);
          local_100 = (local_120 * pfVar10[4] + *(float *)(iVar9 + 0x50) * *pfVar10) * fVar4;
          local_fc = (local_7c + *(float *)(iVar9 + 0x54) * pfVar10[1]) * fVar4;
          fVar2 = *(float *)(local_214 + local_284 + 0x14);
          local_20c = (local_10c * pfVar10[5] +
                      (*(float *)(iVar9 + 0x24) - *(float *)(iVar9 + 0x54)) * pfVar10[1]) * fVar2;
          local_208 = (local_48 + local_38 * pfVar10[2]) * fVar2;
          local_b0 = local_100 + local_210 * fVar2;
          local_ac = local_fc + local_20c;
          local_24c = *(float *)(local_214 + local_284 + 0x10) * pfVar10[7] -
                      ((local_78 + local_18) * fVar4 + local_208 + local_ac + local_b0);
          local_248 = local_2d0[local_2b8];
          iVar13 = local_2b4;
          if (local_1f8 == 3) {
            if (local_248 < local_24c != (local_248 == local_24c)) {
LAB_010b0b08: ;
              if (local_218 < ABS(local_248 - local_24c)) {
                local_218 = ABS(local_248 - local_24c);
                local_220 = local_2b4;
                local_244 = local_2b8;
              }
            }
          }
          else if ((local_1f8 == 1) && (local_24c <= local_248)) goto LAB_010b0b08;
        }
        local_2b8 = local_2b8 + 1;
        local_284 = local_284 + 0x18;
      } while (local_284 < 0x48);
      iVar13 = iVar13 + -1;
      local_21c = local_21c + -8;
      local_2b4 = iVar13;
      local_250 = local_250 + -0x4c;
      local_254 = local_254 + -3;
    } while (-1 < iVar13);
    if (-1 < local_220) {
      bVar11 = (char)local_244 * '\x02';
      *(byte *)(local_220 * 0x4c + param_1[9]) =
           ~('\x03' << (bVar11 & 0x1f)) & *(byte *)(local_220 * 0x4c + param_1[9]) |
           '\0' << (bVar11 & 0x1f);
      *param_2 = local_220;
      *param_3 = local_244;
    }
  }
  return;
}
#undef local_320
#undef local_31c
#undef local_318
#undef local_310
#undef local_30c
#undef local_308
#undef local_300
#undef local_2fc
#undef local_2f8
#undef local_2f0
#undef local_2ec
#undef local_2e8
#undef local_2d0
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_270
#undef local_26c
#undef local_268
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_230
#undef local_22c
#undef local_228
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_fc
#undef local_e8
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_c8
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_7c
#undef local_78
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_48
#undef local_38
#undef local_30
#undef local_18

// FUN_010b17a0 @ 0x010b17a0 (SporeApp(V2).c:2018365) [frame, partial_var]
void FUN_010b17a0(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0xe8);
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  float *pfVar4;
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_14 GHIDRA_FVAR(bool, 0x14)
#define uStack_13 GHIDRA_FVAR(undefined3, 0x13)
  
  uVar2 = ((int)(param_1 - 1U) < 0) - 1 & param_1 - 1U;
  if (uVar2 == 0) {
    local_e0 = 0.0;
    local_dc = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_e4 = &local_e0;
  }
  else {
    iVar1 = uVar2 * 0x3c0 + param_4;
    local_e0 = *(float *)(iVar1 + -0xc0);
    local_dc = *(undefined4 *)(iVar1 + -0xbc);
    local_d8 = *(undefined4 *)(iVar1 + -0xb8);
    local_d4 = *(undefined4 *)(iVar1 + -0xb4);
    local_d0 = *(undefined4 *)(iVar1 + -0xb0);
    local_cc = *(undefined4 *)(iVar1 + -0xac);
    local_c8 = *(undefined4 *)(iVar1 + -0xa8);
    local_c4 = *(undefined4 *)(iVar1 + -0xa4);
    local_c0 = *(undefined4 *)(iVar1 + -0xa0);
    local_bc = *(undefined4 *)(iVar1 + -0x9c);
    local_b8 = *(undefined4 *)(iVar1 + -0x98);
    local_b4 = *(undefined4 *)(iVar1 + -0x94);
    local_b0 = *(undefined4 *)(iVar1 + -0x90);
    local_ac = *(undefined4 *)(iVar1 + -0x8c);
    local_a8 = *(undefined4 *)(iVar1 + -0x88);
    local_a4 = *(undefined4 *)(iVar1 + -0x84);
    local_a0 = *(undefined4 *)(iVar1 + -0x80);
    local_9c = *(undefined4 *)(iVar1 + -0x7c);
    local_98 = *(undefined4 *)(iVar1 + -0x78);
    local_94 = *(undefined4 *)(iVar1 + -0x74);
    local_90 = *(undefined4 *)(iVar1 + -0x70);
    local_8c = *(undefined4 *)(iVar1 + -0x6c);
    local_88 = *(undefined4 *)(iVar1 + -0x68);
    local_84 = *(undefined4 *)(iVar1 + -100);
    local_80 = *(undefined4 *)(iVar1 + -0x60);
    local_7c = *(undefined4 *)(iVar1 + -0x5c);
    local_78 = *(undefined4 *)(iVar1 + -0x58);
    local_74 = *(undefined4 *)(iVar1 + -0x54);
    local_70 = *(undefined4 *)(iVar1 + -0x50);
    local_6c = *(undefined4 *)(iVar1 + -0x4c);
    local_68 = *(undefined4 *)(iVar1 + -0x48);
    local_64 = *(undefined4 *)(iVar1 + -0x44);
    local_60 = *(undefined4 *)(iVar1 + -0x40);
    local_5c = *(undefined4 *)(iVar1 + -0x3c);
    local_58 = *(undefined4 *)(iVar1 + -0x38);
    local_54 = *(undefined4 *)(iVar1 + -0x34);
    local_50 = *(undefined4 *)(iVar1 + -0x30);
    local_4c = *(undefined4 *)(iVar1 + -0x2c);
    local_48 = *(undefined4 *)(iVar1 + -0x28);
    local_44 = *(undefined4 *)(iVar1 + -0x24);
    local_40 = *(undefined4 *)(iVar1 + -0x20);
    local_3c = *(undefined4 *)(iVar1 + -0x1c);
    local_38 = *(undefined4 *)(iVar1 + -0x18);
    local_34 = *(undefined4 *)(iVar1 + -0x14);
    local_30 = *(undefined4 *)(iVar1 + -0x10);
    local_2c = *(undefined4 *)(iVar1 + -0xc);
    local_28 = *(undefined4 *)(iVar1 + -8);
    local_24 = *(undefined4 *)(iVar1 + -4);
    local_e4 = (float *)(iVar1 + -0x240);
  }
  if ((int)uVar2 < param_2) {
    pbVar3 = (byte *)(uVar2 * 0x4c + param_3);
    pfVar4 = (float *)(uVar2 * 0x3c0 + param_4);
    iVar1 = param_2 - uVar2;
    local_e8 = iVar1;
    do {
      iVar1 = iVar1 + -1;
      local_14 = CONCAT31(uStack_13,iVar1 != 0);
      FUN_010ad3b0(iVar1 != 0,pfVar4,pbVar3,&local_e0,(int *)&local_e4);
      pbVar3 = pbVar3 + 0x4c;
      pfVar4 = pfVar4 + 0xf0;
      local_e8 = local_e8 + -1;
    } while (local_e8 != 0);
  }
  return;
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
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef uStack_13

// FUN_010b1bf0 @ 0x010b1bf0 (SporeApp(V2).c:2018548)
void FUN_010b1bf0(uint *param_1, undefined4 param_2, int *param_3)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint local_4;
  
  puVar5 = param_1;
  puVar9 = (uint *)param_1[9];
  uVar1 = param_1[2];
  puVar7 = (uint *)param_1[7];
  uVar2 = *param_1;
  puVar3 = (uint *)param_3[1];
  uVar4 = param_1[0xb];
  puVar3[4] = param_1[1];
  puVar3[1] = uVar4;
  puVar3[5] = uVar1;
  local_4 = uVar2 + 1;
  *puVar3 = (uVar2 * 0x13 + 6 + local_4) * 0x40000 | 0xc19;
  puVar3[2] = uVar2;
  puVar8 = puVar3 + 6;
  if (0 < (int)local_4) {
    do {
      *puVar8 = *puVar7;
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  puVar8 = puVar3 + puVar3[2] + 7;
  param_1 = puVar9;
  local_4 = uVar2;
  if (0 < (int)uVar2) {
    do {
      puVar9 = param_1;
      puVar7 = puVar8;
      for (iVar6 = 0x13; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar8 = puVar8 + 0x13;
      local_4 = local_4 - 1;
      param_1 = param_1 + 0x13;
    } while (local_4 != 0);
  }
  puVar3[3] = puVar5[10];
  puVar3[1] = puVar5[0xb];
  FUN_010b0b50(*puVar5,(float *)(puVar5 + 3),(byte *)puVar5[9],puVar5[0xc],
               puVar3[2] * 0x90 + puVar5[0xc],(int *)(puVar3 + 6),puVar5[8],(float *)*param_3);
  *param_3 = *param_3 + uVar2 * 0x400 + 0x20;
  param_3[1] = param_3[1] + (uint)*(ushort *)((int)puVar3 + 2);
  return;
}

// hk2Lin2AngJacobian_next @ 0x010b1d00 (SporeApp(V2).c:2018612)
int hk2Lin2AngJacobian_next(void *this, int param_1)
{
  return (int)(param_1 * 0x40 + (int)this);
}

// hkJacobianStiffSpringChainSchema_getEnd @ 0x010b1d10 (SporeApp(V2).c:2018620)
uint hkJacobianStiffSpringChainSchema_getEnd(void *this, int param_1)
{
  return *(int *)((int)this + 4) * 0x40 + 0x13 + param_1 & 0xfffffff0;
}

// hkJacobianBallSocketChainSchema_getEnd @ 0x010b1d30 (SporeApp(V2).c:2018628)
int hkJacobianBallSocketChainSchema_getEnd(void *this, int param_1)
{
  return *(int *)((int)this + 4) * 0x130 + 0x10 + param_1;
}

// FUN_010b1d50 @ 0x010b1d50 (SporeApp(V2).c:2018636)
int FUN_010b1d50(void *this, int param_1)
{
  return *(int *)((int)this + 8) * 0x4f0 + 0x20 + param_1;
}

// FUN_010b1d70 @ 0x010b1d70 (SporeApp(V2).c:2018644)
int FUN_010b1d70(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, float *param_6)
{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int local_dc;
  int local_d8;
  int local_d4;
  
  iVar4 = *(int *)(param_2 + 8) + param_3;
  iVar5 = *(int *)(param_2 + 0xc) + param_3;
  pfVar3 = (float *)(*(int *)(param_2 + 4) + param_4);
  local_dc = 0;
  pcVar6 = (char *)(param_2 + 0x18);
  local_d8 = 1;
  local_d4 = 2;
switchD_010b1db8_caseD_2: ;
  iVar2 = (int)*pcVar6;
  switch(iVar2) {
  case 0: ;
  case 1: ;
  case 9: ;
  case 10: ;
    goto switchD_010b1db8_caseD_0;
  default: ;
    goto switchD_010b1db8_caseD_2;
  case 4: ;
    if (param_5 < local_d8) {
      return local_dc;
    }
    local_dc = local_dc + 1;
    local_d4 = local_d4 + 1;
    local_d8 = local_d8 + 1;
    fVar1 = (*(float *)(iVar4 + 0x18) - *(float *)(iVar5 + 0x18)) * pfVar3[2] +
            *(float *)(iVar5 + 0x28) * pfVar3[10] + *(float *)(iVar4 + 0x28) * pfVar3[6] +
            (*(float *)(iVar4 + 0x10) - *(float *)(iVar5 + 0x10)) * *pfVar3 +
            *(float *)(iVar5 + 0x20) * pfVar3[8] + *(float *)(iVar4 + 0x20) * pfVar3[4] +
            (*(float *)(iVar4 + 0x14) - *(float *)(iVar5 + 0x14)) * pfVar3[1] +
            *(float *)(iVar5 + 0x24) * pfVar3[9] + *(float *)(iVar4 + 0x24) * pfVar3[5];
    if (0.0 < fVar1) {
      fVar1 = 0.0;
    }
    *param_6 = fVar1;
    param_6 = param_6 + 1;
    pfVar3 = pfVar3 + 0xc;
    pcVar6 = pcVar6 + *(ushort *)(pcVar6 + 2);
    goto switchD_010b1db8_caseD_2;
  case 5: ;
    if (param_5 < local_d4) {
      return local_dc;
    }
    local_dc = local_dc + 2;
    local_d4 = local_d4 + 2;
    local_d8 = local_d8 + 2;
    fVar1 = (*(float *)(iVar4 + 0x18) - *(float *)(iVar5 + 0x18)) * pfVar3[2] +
            *(float *)(iVar5 + 0x28) * pfVar3[10] + *(float *)(iVar4 + 0x28) * pfVar3[6] +
            (*(float *)(iVar4 + 0x14) - *(float *)(iVar5 + 0x14)) * pfVar3[1] +
            *(float *)(iVar5 + 0x24) * pfVar3[9] + *(float *)(iVar4 + 0x24) * pfVar3[5] +
            (*(float *)(iVar4 + 0x10) - *(float *)(iVar5 + 0x10)) * *pfVar3 +
            *(float *)(iVar5 + 0x20) * pfVar3[8] + *(float *)(iVar4 + 0x20) * pfVar3[4];
    if (0.0 < fVar1) {
      fVar1 = 0.0;
    }
    *param_6 = fVar1;
    fVar1 = (*(float *)(iVar4 + 0x18) - *(float *)(iVar5 + 0x18)) * pfVar3[0xe] +
            *(float *)(iVar5 + 0x28) * pfVar3[0x16] + *(float *)(iVar4 + 0x28) * pfVar3[0x12] +
            (*(float *)(iVar4 + 0x14) - *(float *)(iVar5 + 0x14)) * pfVar3[0xd] +
            *(float *)(iVar5 + 0x24) * pfVar3[0x15] + *(float *)(iVar4 + 0x24) * pfVar3[0x11] +
            (*(float *)(iVar4 + 0x10) - *(float *)(iVar5 + 0x10)) * pfVar3[0xc] +
            *(float *)(iVar5 + 0x20) * pfVar3[0x14] + *(float *)(iVar4 + 0x20) * pfVar3[0x10];
    if (0.0 < fVar1) {
      fVar1 = 0.0;
    }
    param_6[1] = fVar1;
    param_6 = param_6 + 2;
    pfVar3 = pfVar3 + 0x18;
    pcVar6 = pcVar6 + *(ushort *)(pcVar6 + 2);
    goto switchD_010b1db8_caseD_2;
  case 6: ;
  case 0xb: ;
  case 0xc: ;
    do {
      pcVar6 = pcVar6 + *(ushort *)(pcVar6 + 2);
      pfVar3 = pfVar3 + 8;
    } while (*pcVar6 == iVar2);
    goto switchD_010b1db8_caseD_2;
  case 7: ;
  case 8: ;
  case 0xd: ;
    do {
      pcVar6 = pcVar6 + *(ushort *)(pcVar6 + 2);
      pfVar3 = pfVar3 + 0xc;
    } while (*pcVar6 == iVar2);
    goto switchD_010b1db8_caseD_2;
  case 0xe: ;
    pfVar3 = pfVar3 + 8;
    pcVar6 = pcVar6 + *(ushort *)(pcVar6 + 2);
    goto switchD_010b1db8_caseD_2;
  case 0xf: ;
  case 0x10: ;
    if (param_5 < local_d8) {
      return local_dc;
    }
    local_dc = local_dc + 1;
    local_d4 = local_d4 + 1;
    local_d8 = local_d8 + 1;
    *param_6 = (*(float *)(iVar4 + 0x18) - *(float *)(iVar5 + 0x18)) * pfVar3[2] +
               *(float *)(iVar5 + 0x28) * pfVar3[10] + *(float *)(iVar4 + 0x28) * pfVar3[6] +
               (*(float *)(iVar4 + 0x14) - *(float *)(iVar5 + 0x14)) * pfVar3[1] +
               *(float *)(iVar5 + 0x24) * pfVar3[9] + *(float *)(iVar4 + 0x24) * pfVar3[5] +
               (*(float *)(iVar4 + 0x10) - *(float *)(iVar5 + 0x10)) * *pfVar3 +
               *(float *)(iVar5 + 0x20) * pfVar3[8] + *(float *)(iVar4 + 0x20) * pfVar3[4];
    pfVar3 = pfVar3 + 0xc;
    param_6 = param_6 + 1;
    break;
  case 0x11: ;
    pcVar6 = pcVar6 + *(ushort *)(pcVar6 + 2);
    pfVar3 = pfVar3 + 8;
    goto switchD_010b1db8_caseD_2;
  case 0x12: ;
    goto switchD_010b1db8_caseD_12;
  }
  pcVar6 = pcVar6 + *(ushort *)(pcVar6 + 2);
  goto switchD_010b1db8_caseD_2;
switchD_010b1db8_caseD_12: ;
  pcVar6 = pcVar6 + *(ushort *)(pcVar6 + 2);
  pfVar3 = pfVar3 + 4;
  goto switchD_010b1db8_caseD_2;
switchD_010b1db8_caseD_0: ;
  return local_dc;
}

// FUN_010b22a0 @ 0x010b22a0 (SporeApp(V2).c:2018783) [ci_lift, unknown_ret]
undefined4 FUN_010b22a0_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  int *piVar22;
  float *local_148;
  int local_144;
  int local_124;
  float *local_10c;
  
  local_144 = *(int *)(param_3 + 4);
  iVar1 = param_3 + 0x10;
  local_148 = (float *)(local_144 * 0x30 + param_4);
  pfVar2 = (float *)(local_144 * 0x3c + 4 + param_4);
  pfVar2[-1] = 0.0;
  if (0 < local_144) {
    pfVar17 = (float *)(param_4 + 0x18);
    pfVar20 = pfVar2;
    local_124 = local_144;
    local_10c = local_148;
    do {
      iVar19 = *(int *)((iVar1 - (int)pfVar2) + (int)pfVar20);
      iVar18 = iVar19 + param_2;
      iVar21 = *(int *)((iVar1 - (int)pfVar2) + 4 + (int)pfVar20) + param_2;
      fVar14 = *(float *)(param_3 + 0xc);
      fVar3 = *(float *)(param_3 + 8) * *(float *)(param_1 + 0x40);
      local_124 = local_124 + -1;
      *pfVar20 = ((*(float *)(param_3 + 8) * pfVar17[-3] -
                  ((*(float *)(iVar21 + 0x58) * pfVar17[4] + *(float *)(iVar18 + 0x58) * *pfVar17 +
                   (*(float *)(iVar18 + 0x48) - *(float *)(iVar21 + 0x48)) * pfVar17[-4]) * fVar3 +
                   ((*(float *)(iVar21 + 0x28) - *(float *)(iVar21 + 0x58)) * pfVar17[4] +
                    (*(float *)(iVar18 + 0x28) - *(float *)(iVar18 + 0x58)) * *pfVar17 +
                   ((*(float *)(iVar18 + 0x18) - *(float *)(iVar18 + 0x48)) -
                   (*(float *)(iVar21 + 0x18) - *(float *)(iVar21 + 0x48))) * pfVar17[-4]) * fVar14
                   + (*(float *)(iVar21 + 0x54) * pfVar17[3] +
                      *(float *)(iVar18 + 0x54) * pfVar17[-1] +
                     (*(float *)(iVar18 + 0x44) - *(float *)(iVar21 + 0x44)) * pfVar17[-5]) * fVar3
                     + ((*(float *)(iVar21 + 0x24) - *(float *)(iVar21 + 0x54)) * pfVar17[3] +
                        (*(float *)(iVar18 + 0x24) - *(float *)(iVar18 + 0x54)) * pfVar17[-1] +
                       ((*(float *)(iVar18 + 0x14) - *(float *)(iVar18 + 0x44)) -
                       (*(float *)(iVar21 + 0x14) - *(float *)(iVar21 + 0x44))) * pfVar17[-5]) *
                       fVar14 +
                  (*(float *)(iVar21 + 0x50) * pfVar17[2] + *(float *)(iVar18 + 0x50) * pfVar17[-2]
                  + (*(float *)(iVar18 + 0x40) - *(float *)(iVar21 + 0x40)) * pfVar17[-6]) * fVar3 +
                  fVar14 * ((*(float *)(iVar21 + 0x20) - *(float *)(iVar21 + 0x50)) * pfVar17[2] +
                            (*(float *)(iVar18 + 0x20) - *(float *)(iVar18 + 0x50)) * pfVar17[-2] +
                           ((*(float *)(iVar19 + 0x10 + param_2) - *(float *)(iVar18 + 0x40)) -
                           (*(float *)(iVar21 + 0x10) - *(float *)(iVar21 + 0x40))) * pfVar17[-6])))
                 - pfVar20[-1] * *local_10c) / local_10c[1];
      pfVar17 = pfVar17 + 0xc;
      pfVar20 = pfVar20 + 1;
      local_10c = local_10c + 3;
    } while (local_124 != 0);
  }
  iVar19 = local_144 + -1;
  fVar14 = 0.0;
  if (-1 < iVar19) {
    local_148 = local_148 + iVar19 * 3 + 2;
    pfVar17 = (float *)(iVar19 * 0x30 + 0x18 + param_4);
    piVar22 = (int *)(iVar1 + iVar19 * 4);
    do {
      iVar19 = *piVar22 + param_2;
      fVar14 = *(float *)((int)piVar22 + ((int)pfVar2 - iVar1)) - fVar14 * *local_148;
      iVar18 = piVar22[1] + param_2;
      fVar3 = *(float *)(iVar19 + 0x30);
      fVar4 = *(float *)(iVar19 + 0x34);
      fVar5 = *(float *)(iVar19 + 0x38);
      fVar16 = fVar14 * *(float *)(iVar19 + 0x3c);
      fVar6 = *(float *)(iVar18 + 0x30);
      fVar7 = *(float *)(iVar18 + 0x34);
      fVar8 = *(float *)(iVar18 + 0x38);
      fVar15 = fVar14 * *(float *)(iVar18 + 0x3c);
      fVar9 = pfVar17[-5];
      fVar10 = pfVar17[-4];
      fVar11 = pfVar17[-6];
      fVar12 = pfVar17[-5];
      fVar13 = pfVar17[-4];
      *(float *)(iVar19 + 0x10) = fVar16 * pfVar17[-6] + *(float *)(iVar19 + 0x10);
      *(float *)(iVar19 + 0x14) = fVar16 * fVar9 + *(float *)(iVar19 + 0x14);
      *(float *)(iVar19 + 0x18) = fVar16 * fVar10 + *(float *)(iVar19 + 0x18);
      *(float *)(iVar18 + 0x10) = *(float *)(iVar18 + 0x10) - fVar15 * fVar11;
      *(float *)(iVar18 + 0x14) = *(float *)(iVar18 + 0x14) - fVar15 * fVar12;
      *(float *)(iVar18 + 0x18) = *(float *)(iVar18 + 0x18) - fVar15 * fVar13;
      fVar9 = pfVar17[-1];
      fVar10 = *pfVar17;
      fVar11 = pfVar17[2];
      fVar12 = pfVar17[3];
      fVar13 = pfVar17[4];
      *(float *)(iVar19 + 0x20) = fVar14 * fVar3 * pfVar17[-2] + *(float *)(iVar19 + 0x20);
      pfVar17 = pfVar17 + -0xc;
      *(float *)(iVar19 + 0x24) = fVar14 * fVar4 * fVar9 + *(float *)(iVar19 + 0x24);
      *(float *)(iVar19 + 0x28) = fVar14 * fVar5 * fVar10 + *(float *)(iVar19 + 0x28);
      *(float *)(iVar18 + 0x20) = fVar14 * fVar6 * fVar11 + *(float *)(iVar18 + 0x20);
      *(float *)(iVar18 + 0x24) = fVar14 * fVar7 * fVar12 + *(float *)(iVar18 + 0x24);
      *(float *)(iVar18 + 0x28) = fVar14 * fVar8 * fVar13 + *(float *)(iVar18 + 0x28);
      local_148 = local_148 + -3;
      local_144 = local_144 + -1;
      *(float *)((int)piVar22 + (param_5 - iVar1)) =
           fVar14 + *(float *)((int)piVar22 + (param_5 - iVar1));
      piVar22 = piVar22 + -1;
    } while (local_144 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010b2890 @ 0x010b2890 (SporeApp(V2).c:2018910) [ci_lift, unknown_ret]
undefined4 FUN_010b2890_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  float *pfVar39;
  float *pfVar40;
  float *pfVar41;
  float *pfVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *pfVar46;
  float *pfVar47;
  float *pfVar48;
  float *pfVar49;
  float *pfVar50;
  float *pfVar51;
  float *pfVar52;
  float *pfVar53;
  float *pfVar54;
  float *pfVar55;
  float *pfVar56;
  float *pfVar57;
  float *pfVar58;
  float *pfVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  int iVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float *pfVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  float *pfVar80;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float *local_3a0;
  float *local_398;
  int local_338;
  
  iVar77 = *(int *)(param_3 + 4);
  iVar79 = iVar77 * 0x90 + param_4;
  iVar75 = iVar77 * 0x120 + 0x10 + param_4;
  *(undefined4 *)(iVar75 + -4) = 0;
  *(undefined4 *)(iVar75 + -8) = 0;
  *(undefined4 *)(iVar75 + -0xc) = 0;
  *(undefined4 *)(iVar75 + -0x10) = 0;
  local_338 = 0;
  if (0 < iVar77) {
    pfVar74 = (float *)(param_4 + 0x48);
    pfVar80 = (float *)(iVar79 + 0x40);
    local_398 = (float *)(iVar75 + -8);
    do {
      iVar68 = *(int *)(local_338 * 4 + 0x10 + param_3);
      iVar76 = iVar68 + param_2;
      pfVar1 = (float *)(iVar76 + 0x40);
      iVar78 = *(int *)(local_338 * 4 + 0x14 + param_3) + param_2;
      pfVar2 = (float *)(iVar76 + 0x50);
      pfVar3 = (float *)(iVar78 + 0x40);
      pfVar4 = (float *)(iVar78 + 0x50);
      pfVar5 = pfVar74 + -0xe;
      pfVar6 = pfVar74 + -0xd;
      pfVar7 = pfVar74 + -0xc;
      pfVar8 = pfVar74 + -10;
      pfVar9 = pfVar74 + -9;
      pfVar10 = pfVar74 + -8;
      pfVar11 = pfVar74 + -0x12;
      pfVar12 = pfVar74 + -0x11;
      pfVar13 = pfVar74 + -0x10;
      pfVar14 = pfVar74 + -0xe;
      pfVar15 = pfVar74 + -0xd;
      pfVar16 = pfVar74 + -0xc;
      pfVar17 = pfVar74 + -10;
      pfVar18 = pfVar74 + -9;
      pfVar19 = pfVar74 + -8;
      pfVar20 = pfVar74 + -0x12;
      pfVar21 = pfVar74 + -0x11;
      pfVar22 = pfVar74 + -0x10;
      fVar65 = *(float *)(param_3 + 8) * *(float *)(param_1 + 0x40);
      fVar69 = *(float *)(param_3 + 0xc);
      pfVar23 = pfVar74 + -0xf;
      pfVar24 = pfVar74 + -2;
      pfVar25 = pfVar74 + -1;
      fVar60 = *pfVar74;
      pfVar26 = pfVar74 + 2;
      pfVar27 = pfVar74 + 3;
      pfVar28 = pfVar74 + 4;
      pfVar29 = pfVar74 + -6;
      pfVar30 = pfVar74 + -5;
      pfVar31 = pfVar74 + -4;
      pfVar32 = pfVar74 + -2;
      pfVar33 = pfVar74 + -1;
      fVar61 = *pfVar74;
      pfVar34 = pfVar74 + 2;
      pfVar35 = pfVar74 + 3;
      pfVar36 = pfVar74 + 4;
      pfVar37 = pfVar74 + -6;
      pfVar38 = pfVar74 + -5;
      pfVar39 = pfVar74 + -4;
      fVar66 = *(float *)(param_3 + 8) * *(float *)(param_1 + 0x40);
      fVar70 = *(float *)(param_3 + 0xc);
      pfVar40 = pfVar74 + -3;
      pfVar41 = pfVar74 + 10;
      pfVar42 = pfVar74 + 0xb;
      pfVar43 = pfVar74 + 0xc;
      pfVar44 = pfVar74 + 0xe;
      pfVar45 = pfVar74 + 0xf;
      pfVar46 = pfVar74 + 0x10;
      pfVar47 = pfVar74 + 6;
      pfVar48 = pfVar74 + 7;
      pfVar49 = pfVar74 + 8;
      pfVar50 = pfVar74 + 10;
      pfVar51 = pfVar74 + 0xb;
      pfVar52 = pfVar74 + 0xc;
      pfVar53 = pfVar74 + 0xe;
      pfVar54 = pfVar74 + 0xf;
      pfVar55 = pfVar74 + 0x10;
      pfVar56 = pfVar74 + 6;
      fVar71 = *(float *)(param_3 + 0xc);
      pfVar57 = pfVar74 + 7;
      pfVar58 = pfVar74 + 8;
      fVar67 = *(float *)(param_3 + 8) * *(float *)(param_1 + 0x40);
      pfVar59 = pfVar74 + 9;
      fVar62 = local_398[-2];
      fVar63 = local_398[-1];
      fVar64 = *local_398;
      pfVar74 = pfVar74 + 0x24;
      local_338 = local_338 + 1;
      fVar69 = (*(float *)(param_3 + 8) * *pfVar23 -
               ((*pfVar4 * *pfVar17 + *pfVar2 * *pfVar14 + (*pfVar1 - *pfVar3) * *pfVar20) * fVar65
                + fVar69 * ((*(float *)(iVar78 + 0x20) - *pfVar4) * *pfVar8 +
                            (*(float *)(iVar76 + 0x20) - *pfVar2) * *pfVar5 +
                           ((*(float *)(iVar68 + 0x10 + param_2) - *(float *)(iVar76 + 0x40)) -
                           (*(float *)(iVar78 + 0x10) - *pfVar3)) * *pfVar11) +
                fVar65 * (*(float *)(iVar78 + 0x58) * *pfVar19 +
                          *(float *)(iVar76 + 0x58) * *pfVar16 +
                         (*(float *)(iVar76 + 0x48) - *(float *)(iVar78 + 0x48)) * *pfVar22) +
                fVar69 * ((*(float *)(iVar78 + 0x28) - *(float *)(iVar78 + 0x58)) * *pfVar10 +
                          (*(float *)(iVar76 + 0x28) - *(float *)(iVar76 + 0x58)) * *pfVar7 +
                         ((*(float *)(iVar76 + 0x18) - *(float *)(iVar76 + 0x48)) -
                         (*(float *)(iVar78 + 0x18) - *(float *)(iVar78 + 0x48))) * *pfVar13) +
               (*(float *)(iVar78 + 0x54) * *pfVar18 + *(float *)(iVar76 + 0x54) * *pfVar15 +
               (*(float *)(iVar76 + 0x44) - *(float *)(iVar78 + 0x44)) * *pfVar21) * fVar65 +
               fVar69 * ((*(float *)(iVar78 + 0x24) - *(float *)(iVar78 + 0x54)) * *pfVar9 +
                         (*(float *)(iVar76 + 0x24) - *(float *)(iVar76 + 0x54)) * *pfVar6 +
                        ((*(float *)(iVar76 + 0x14) - *(float *)(iVar76 + 0x44)) -
                        (*(float *)(iVar78 + 0x14) - *(float *)(iVar78 + 0x44))) * *pfVar12))) -
               (fVar62 * pfVar80[-0x10] + fVar64 * pfVar80[-8] + fVar63 * pfVar80[-0xc]);
      fVar60 = (*(float *)(param_3 + 8) * *pfVar40 -
               ((*pfVar4 * *pfVar34 + *pfVar2 * *pfVar32 + (*pfVar1 - *pfVar3) * *pfVar37) * fVar66
                + fVar70 * ((*(float *)(iVar78 + 0x20) - *pfVar4) * *pfVar26 +
                            (*(float *)(iVar76 + 0x20) - *pfVar2) * *pfVar24 +
                           ((*(float *)(iVar76 + 0x10) - *pfVar1) -
                           (*(float *)(iVar78 + 0x10) - *pfVar3)) * *pfVar29) +
                fVar66 * (*(float *)(iVar78 + 0x58) * *pfVar36 + *(float *)(iVar76 + 0x58) * fVar61
                         + (*(float *)(iVar76 + 0x48) - *(float *)(iVar78 + 0x48)) * *pfVar39) +
                fVar70 * ((*(float *)(iVar78 + 0x28) - *(float *)(iVar78 + 0x58)) * *pfVar28 +
                          (*(float *)(iVar76 + 0x28) - *(float *)(iVar76 + 0x58)) * fVar60 +
                         ((*(float *)(iVar76 + 0x18) - *(float *)(iVar76 + 0x48)) -
                         (*(float *)(iVar78 + 0x18) - *(float *)(iVar78 + 0x48))) * *pfVar31) +
               (*(float *)(iVar78 + 0x54) * *pfVar35 + *(float *)(iVar76 + 0x54) * *pfVar33 +
               (*(float *)(iVar76 + 0x44) - *(float *)(iVar78 + 0x44)) * *pfVar38) * fVar66 +
               fVar70 * ((*(float *)(iVar78 + 0x24) - *(float *)(iVar78 + 0x54)) * *pfVar27 +
                         (*(float *)(iVar76 + 0x24) - *(float *)(iVar76 + 0x54)) * *pfVar25 +
                        ((*(float *)(iVar76 + 0x14) - *(float *)(iVar76 + 0x44)) -
                        (*(float *)(iVar78 + 0x14) - *(float *)(iVar78 + 0x44))) * *pfVar30))) -
               (fVar62 * pfVar80[-0xf] + fVar64 * pfVar80[-7] + fVar63 * pfVar80[-0xb]);
      fVar61 = (*(float *)(param_3 + 8) * *pfVar59 -
               ((*pfVar4 * *pfVar53 + *pfVar2 * *pfVar50 + (*pfVar1 - *pfVar3) * *pfVar56) * fVar67
                + fVar71 * ((*(float *)(iVar78 + 0x20) - *pfVar4) * *pfVar44 +
                            (*(float *)(iVar76 + 0x20) - *pfVar2) * *pfVar41 +
                           ((*(float *)(iVar76 + 0x10) - *pfVar1) -
                           (*(float *)(iVar78 + 0x10) - *pfVar3)) * *pfVar47) +
                fVar67 * (*(float *)(iVar78 + 0x58) * *pfVar55 +
                          *(float *)(iVar76 + 0x58) * *pfVar52 +
                         (*(float *)(iVar76 + 0x48) - *(float *)(iVar78 + 0x48)) * *pfVar58) +
                fVar71 * ((*(float *)(iVar78 + 0x28) - *(float *)(iVar78 + 0x58)) * *pfVar46 +
                          (*(float *)(iVar76 + 0x28) - *(float *)(iVar76 + 0x58)) * *pfVar43 +
                         ((*(float *)(iVar76 + 0x18) - *(float *)(iVar76 + 0x48)) -
                         (*(float *)(iVar78 + 0x18) - *(float *)(iVar78 + 0x48))) * *pfVar49) +
               fVar67 * (*(float *)(iVar78 + 0x54) * *pfVar54 + *(float *)(iVar76 + 0x54) * *pfVar51
                        + (*(float *)(iVar76 + 0x44) - *(float *)(iVar78 + 0x44)) * *pfVar57) +
               fVar71 * ((*(float *)(iVar78 + 0x24) - *(float *)(iVar78 + 0x54)) * *pfVar45 +
                         (*(float *)(iVar76 + 0x24) - *(float *)(iVar76 + 0x54)) * *pfVar42 +
                        ((*(float *)(iVar76 + 0x14) - *(float *)(iVar76 + 0x44)) -
                        (*(float *)(iVar78 + 0x14) - *(float *)(iVar78 + 0x44))) * *pfVar48))) -
               (fVar62 * pfVar80[-0xe] + fVar64 * pfVar80[-6] + fVar63 * pfVar80[-10]);
      local_398[2] = fVar60 * *pfVar80 + fVar69 * pfVar80[-4] + fVar61 * pfVar80[4];
      local_398[3] = fVar69 * pfVar80[-3] + fVar60 * pfVar80[1] + fVar61 * pfVar80[5];
      local_398[4] = fVar69 * pfVar80[-2] + fVar60 * pfVar80[2] + fVar61 * pfVar80[6];
      local_398[5] = 0.0;
      pfVar80 = pfVar80 + 0x24;
      local_398 = local_398 + 4;
    } while (local_338 < iVar77);
  }
  iVar77 = iVar77 + -1;
  local_3b8 = 0.0;
  local_3bc = 0.0;
  local_3c0 = 0.0;
  if (-1 < iVar77) {
    local_3a0 = (float *)(iVar77 * 0x10 + 8 + iVar75);
    pfVar80 = (float *)(iVar77 * 0x90 + 0x70 + iVar79);
    pfVar74 = (float *)(iVar77 * 0x90 + 0x48 + param_4);
    local_398 = (float *)(param_5 + 8 + iVar77 * 0xc);
    do {
      iVar75 = *(int *)(iVar77 * 4 + 0x10 + param_3) + param_2;
      iVar79 = *(int *)(iVar77 * 4 + 0x14 + param_3) + param_2;
      fVar60 = local_3c0 * pfVar80[-3];
      fVar61 = local_3bc * pfVar80[2];
      fVar62 = local_3c0 * pfVar80[-2];
      local_3c0 = local_3a0[-2] -
                  (local_3bc * *pfVar80 + local_3c0 * pfVar80[-4] + local_3b8 * pfVar80[4]);
      local_3bc = local_3a0[-1] - (fVar60 + local_3b8 * pfVar80[5] + local_3bc * pfVar80[1]);
      local_3b8 = *local_3a0 - (fVar62 + local_3b8 * pfVar80[6] + fVar61);
      fVar60 = *(float *)(iVar75 + 0x30);
      fVar61 = *(float *)(iVar75 + 0x34);
      fVar62 = *(float *)(iVar75 + 0x38);
      fVar72 = local_3c0 * *(float *)(iVar75 + 0x3c);
      fVar63 = *(float *)(iVar79 + 0x30);
      fVar64 = *(float *)(iVar79 + 0x34);
      fVar69 = *(float *)(iVar79 + 0x38);
      fVar73 = local_3c0 * *(float *)(iVar79 + 0x3c);
      fVar70 = pfVar74[-0x11];
      fVar71 = pfVar74[-0x10];
      fVar65 = pfVar74[-0x12];
      fVar66 = pfVar74[-0x11];
      fVar67 = pfVar74[-0x10];
      *(float *)(iVar75 + 0x10) = fVar72 * pfVar74[-0x12] + *(float *)(iVar75 + 0x10);
      *(float *)(iVar75 + 0x14) = fVar72 * fVar70 + *(float *)(iVar75 + 0x14);
      *(float *)(iVar75 + 0x18) = fVar72 * fVar71 + *(float *)(iVar75 + 0x18);
      *(float *)(iVar79 + 0x10) = *(float *)(iVar79 + 0x10) - fVar73 * fVar65;
      *(float *)(iVar79 + 0x14) = *(float *)(iVar79 + 0x14) - fVar73 * fVar66;
      *(float *)(iVar79 + 0x18) = *(float *)(iVar79 + 0x18) - fVar73 * fVar67;
      fVar70 = pfVar74[-0xd];
      fVar71 = pfVar74[-0xc];
      fVar65 = pfVar74[-10];
      fVar66 = pfVar74[-9];
      fVar67 = pfVar74[-8];
      *(float *)(iVar75 + 0x20) = local_3c0 * fVar60 * pfVar74[-0xe] + *(float *)(iVar75 + 0x20);
      *(float *)(iVar75 + 0x24) = local_3c0 * fVar61 * fVar70 + *(float *)(iVar75 + 0x24);
      *(float *)(iVar75 + 0x28) = local_3c0 * fVar62 * fVar71 + *(float *)(iVar75 + 0x28);
      *(float *)(iVar79 + 0x20) = local_3c0 * fVar63 * fVar65 + *(float *)(iVar79 + 0x20);
      *(float *)(iVar79 + 0x24) = local_3c0 * fVar64 * fVar66 + *(float *)(iVar79 + 0x24);
      *(float *)(iVar79 + 0x28) = local_3c0 * fVar69 * fVar67 + *(float *)(iVar79 + 0x28);
      local_398[-2] = local_3c0 + local_398[-2];
      fVar60 = *(float *)(iVar75 + 0x30);
      fVar61 = *(float *)(iVar75 + 0x34);
      fVar62 = *(float *)(iVar75 + 0x38);
      fVar72 = local_3bc * *(float *)(iVar75 + 0x3c);
      fVar63 = *(float *)(iVar79 + 0x30);
      fVar64 = *(float *)(iVar79 + 0x34);
      fVar69 = *(float *)(iVar79 + 0x38);
      fVar73 = local_3bc * *(float *)(iVar79 + 0x3c);
      fVar70 = pfVar74[-5];
      fVar71 = pfVar74[-4];
      fVar65 = pfVar74[-6];
      fVar66 = pfVar74[-5];
      fVar67 = pfVar74[-4];
      *(float *)(iVar75 + 0x10) = fVar72 * pfVar74[-6] + *(float *)(iVar75 + 0x10);
      *(float *)(iVar75 + 0x14) = fVar72 * fVar70 + *(float *)(iVar75 + 0x14);
      *(float *)(iVar75 + 0x18) = fVar72 * fVar71 + *(float *)(iVar75 + 0x18);
      *(float *)(iVar79 + 0x10) = *(float *)(iVar79 + 0x10) - fVar73 * fVar65;
      *(float *)(iVar79 + 0x14) = *(float *)(iVar79 + 0x14) - fVar73 * fVar66;
      *(float *)(iVar79 + 0x18) = *(float *)(iVar79 + 0x18) - fVar73 * fVar67;
      fVar70 = pfVar74[-1];
      fVar71 = *pfVar74;
      fVar65 = pfVar74[2];
      fVar66 = pfVar74[3];
      fVar67 = pfVar74[4];
      *(float *)(iVar75 + 0x20) = local_3bc * fVar60 * pfVar74[-2] + *(float *)(iVar75 + 0x20);
      *(float *)(iVar75 + 0x24) = local_3bc * fVar61 * fVar70 + *(float *)(iVar75 + 0x24);
      *(float *)(iVar75 + 0x28) = local_3bc * fVar62 * fVar71 + *(float *)(iVar75 + 0x28);
      *(float *)(iVar79 + 0x20) = local_3bc * fVar63 * fVar65 + *(float *)(iVar79 + 0x20);
      *(float *)(iVar79 + 0x24) = local_3bc * fVar64 * fVar66 + *(float *)(iVar79 + 0x24);
      *(float *)(iVar79 + 0x28) = local_3bc * fVar69 * fVar67 + *(float *)(iVar79 + 0x28);
      local_398[-1] = local_3bc + local_398[-1];
      fVar60 = *(float *)(iVar75 + 0x30);
      fVar61 = *(float *)(iVar75 + 0x34);
      fVar62 = *(float *)(iVar75 + 0x38);
      fVar72 = local_3b8 * *(float *)(iVar75 + 0x3c);
      fVar63 = *(float *)(iVar79 + 0x30);
      fVar64 = *(float *)(iVar79 + 0x34);
      fVar69 = *(float *)(iVar79 + 0x38);
      fVar73 = local_3b8 * *(float *)(iVar79 + 0x3c);
      pfVar80 = pfVar80 + -0x24;
      fVar70 = pfVar74[7];
      fVar71 = pfVar74[8];
      fVar65 = pfVar74[6];
      fVar66 = pfVar74[7];
      fVar67 = pfVar74[8];
      *(float *)(iVar75 + 0x10) = fVar72 * pfVar74[6] + *(float *)(iVar75 + 0x10);
      *(float *)(iVar75 + 0x14) = fVar72 * fVar70 + *(float *)(iVar75 + 0x14);
      *(float *)(iVar75 + 0x18) = fVar72 * fVar71 + *(float *)(iVar75 + 0x18);
      *(float *)(iVar79 + 0x10) = *(float *)(iVar79 + 0x10) - fVar73 * fVar65;
      *(float *)(iVar79 + 0x14) = *(float *)(iVar79 + 0x14) - fVar73 * fVar66;
      *(float *)(iVar79 + 0x18) = *(float *)(iVar79 + 0x18) - fVar73 * fVar67;
      fVar70 = pfVar74[0xb];
      fVar71 = pfVar74[0xc];
      fVar65 = pfVar74[0xe];
      fVar66 = pfVar74[0xf];
      fVar67 = pfVar74[0x10];
      *(float *)(iVar75 + 0x20) = local_3b8 * fVar60 * pfVar74[10] + *(float *)(iVar75 + 0x20);
      *(float *)(iVar75 + 0x24) = local_3b8 * fVar61 * fVar70 + *(float *)(iVar75 + 0x24);
      *(float *)(iVar75 + 0x28) = local_3b8 * fVar62 * fVar71 + *(float *)(iVar75 + 0x28);
      *(float *)(iVar79 + 0x20) = local_3b8 * fVar63 * fVar65 + *(float *)(iVar79 + 0x20);
      *(float *)(iVar79 + 0x24) = local_3b8 * fVar64 * fVar66 + *(float *)(iVar79 + 0x24);
      *(float *)(iVar79 + 0x28) = local_3b8 * fVar69 * fVar67 + *(float *)(iVar79 + 0x28);
      iVar77 = iVar77 + -1;
      *local_398 = local_3b8 + *local_398;
      local_3a0 = local_3a0 + -4;
      pfVar74 = pfVar74 + -0x24;
      local_398 = local_398 + -3;
    } while (-1 < iVar77);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010b3b20 @ 0x010b3b20 (SporeApp(V2).c:2019279) [ci_lift, frame, unknown_ret]
undefined4 FUN_010b3b20_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x1e8);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte bVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float *pfVar24;
#define local_1e8 GHIDRA_FVAR(float *, 0x1e8)
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int, 0x1b0)
#define local_1ac GHIDRA_FVAR(int, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define local_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(int, 0x198)
#define local_194 GHIDRA_FVAR(int, 0x194)
#define local_190 GHIDRA_FVAR(int, 0x190)
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4 *, 0x188)
#define local_184 GHIDRA_FVAR(int, 0x184)
  
  local_1b0 = param_1;
  local_1ac = *(int *)(param_3 + 8);
  local_1a8 = *(undefined4 *)(param_3 + 0x10);
  local_198 = param_3 + 0x18;
  local_194 = param_2;
  local_1a4 = *(undefined4 *)(param_3 + 0x14);
  local_190 = local_1ac * 0xf0 + param_4;
  local_18c = param_3 + 0x1c + local_1ac * 4;
  local_19c = local_1ac * 0x90 + param_4;
  local_188 = (undefined4 *)(local_1ac * 0x4b0 + param_4);
  local_184 = local_1ac * 0x4d0 + 0x20 + param_4;
  local_1a0 = param_4;
  iVar21 = 0;
  if (0 < local_1ac) {
    pfVar18 = (float *)(local_19c + 0x1c);
    iVar23 = 0;
    do {
      iVar21 = iVar21 + 1;
      *pfVar18 = *(float *)(iVar23 + 0xc + local_18c) + *pfVar18;
      pfVar18[8] = *(float *)(iVar23 + 0x24 + local_18c) + pfVar18[8];
      pfVar18[0x10] = *(float *)(iVar23 + 0x3c + local_18c) + pfVar18[0x10];
      pfVar18 = pfVar18 + 0x18;
      iVar23 = iVar23 + 0x4c;
    } while (iVar21 < local_1ac);
  }
  hkPoweredChain_CalculateVelocities_b26e00(&local_1b0,local_184);
  iVar21 = 0;
  if (0 < local_1ac) {
    iVar23 = 0;
    do {
      iVar22 = 0;
      do {
        bVar17 = *(byte *)(iVar23 + local_18c) >> (((byte)iVar22 & 0xf) << 1) & 3;
        if (bVar17 == 2) {
          *(undefined4 *)(local_184 + 0x10 + (iVar22 + iVar21 * 8) * 4) = 0;
        }
        else if (bVar17 != 0) {
          hkPoweredChain_OverwriteVelocityWithExplicitImpulse_b25ce0(iVar21,iVar22,local_18c,local_184);
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 < 3);
      iVar21 = iVar21 + 1;
      iVar23 = iVar23 + 0x4c;
    } while (iVar21 < local_1ac);
  }
  FUN_010aef10((int)&local_1b0,local_188);
  local_1e8 = (float *)0xffffffff;
  local_1e4 = -1;
  local_1b4 = 0.0;
  FUN_010af750(&local_1b0,(int *)&local_1e8,&local_1e4);
  while (-1 < (int)local_1e8) {
    FUN_010b17a0((int)local_1e8,local_1ac,local_18c,local_190);
    hkPoweredChain_SolveConstraintMatrix_ComputeVectorG((int)local_1e8,local_1e4,&local_1b0,local_184);
    FUN_010aef10((int)&local_1b0,local_188);
    local_1e8 = (float *)0xffffffff;
    local_1e4 = -1;
    local_1b4 = 0.0;
    FUN_010af750(&local_1b0,(int *)&local_1e8,&local_1e4);
  }
  FUN_010aef10((int)&local_1b0,local_188);
  local_1e8 = (float *)0xffffffff;
  local_1e4 = -1;
  local_1b4 = 0.0;
  hkPoweredChain_ScanAndEnableMotors((int)&local_1b0,(int *)&local_1e8,&local_1e4,&local_1b4);
  while (-1 < (int)local_1e8) {
    FUN_010b17a0((int)local_1e8,local_1ac,local_18c,local_190);
    hkPoweredChain_OverwriteVelocityWithExplicitImpulse_b25ce0((int)local_1e8,local_1e4,local_18c,local_184);
    FUN_010aef10((int)&local_1b0,local_188);
    local_1e8 = (float *)0xffffffff;
    local_1e4 = -1;
    local_1b4 = 0.0;
    hkPoweredChain_ScanAndEnableMotors((int)&local_1b0,(int *)&local_1e8,&local_1e4,&local_1b4);
  }
  local_1ac = local_1ac + -1;
  local_1d8 = 0.0;
  local_1dc = 0.0;
  local_1e0 = 0.0;
  local_1c8 = 0.0;
  local_1cc = 0.0;
  local_1d0 = 0.0;
  if (-1 < local_1ac) {
    iVar22 = local_1ac * 0x3c0;
    iVar21 = local_1ac * 0x90;
    iVar23 = local_1ac * 0x60;
    pfVar18 = (float *)(local_188 + local_1ac * 8 + 0xe);
    local_1e8 = (float *)(param_5 + 8 + local_1ac * 0x18);
    do {
      fVar2 = local_1e0 * *(float *)(iVar22 + 0x184 + local_190);
      fVar3 = local_1dc * *(float *)(iVar22 + 0x198 + local_190);
      fVar4 = local_1e0 * *(float *)(iVar22 + 0x188 + local_190);
      fVar5 = local_1dc * *(float *)(iVar22 + 0x1f0 + local_190);
      fVar7 = local_1d8 * *(float *)(iVar22 + 0x200 + local_190);
      fVar6 = local_1e0 * *(float *)(iVar22 + 0x1e0 + local_190);
      fVar8 = local_1dc * *(float *)(iVar22 + 500 + local_190);
      fVar10 = local_1d8 * *(float *)(iVar22 + 0x204 + local_190);
      fVar9 = local_1e0 * *(float *)(iVar22 + 0x1e4 + local_190);
      fVar11 = local_1dc * *(float *)(iVar22 + 0x1f8 + local_190);
      fVar13 = local_1d8 * *(float *)(iVar22 + 0x208 + local_190);
      fVar12 = local_1e0 * *(float *)(iVar22 + 0x1e8 + local_190);
      pfVar24 = (float *)(iVar22 + 0x210 + local_190);
      fVar14 = local_1d0 * pfVar24[1];
      fVar15 = local_1cc * pfVar24[6];
      fVar16 = local_1d0 * pfVar24[2];
      local_1e0 = pfVar18[-6] -
                  (local_1d0 * *(float *)(iVar22 + 0x1b0 + local_190) +
                   local_1cc * *(float *)(iVar22 + 0x1c0 + local_190) +
                   local_1c8 * *(float *)(iVar22 + 0x1d0 + local_190) +
                  local_1e0 * *(float *)(iVar22 + 0x180 + local_190) +
                  local_1d8 * *(float *)(iVar22 + 0x1a0 + local_190) +
                  local_1dc * *(float *)(iVar22 + 400 + local_190));
      local_1dc = pfVar18[-5] -
                  (fVar2 + local_1d8 * *(float *)(iVar22 + 0x1a4 + local_190) +
                           local_1dc * *(float *)(iVar22 + 0x194 + local_190) +
                  local_1d0 * *(float *)(iVar22 + 0x1b4 + local_190) +
                  local_1cc * *(float *)(iVar22 + 0x1c4 + local_190) +
                  local_1c8 * *(float *)(iVar22 + 0x1d4 + local_190));
      local_1d8 = pfVar18[-4] -
                  (fVar4 + local_1d8 * *(float *)(iVar22 + 0x1a8 + local_190) + fVar3 +
                  local_1d0 * *(float *)(iVar22 + 0x1b8 + local_190) +
                  local_1cc * *(float *)(iVar22 + 0x1c8 + local_190) +
                  local_1c8 * *(float *)(iVar22 + 0x1d8 + local_190));
      local_1d0 = pfVar18[-2] -
                  (local_1d0 * *pfVar24 + local_1c8 * pfVar24[8] + local_1cc * pfVar24[4] +
                  fVar6 + fVar7 + fVar5);
      local_1cc = pfVar18[-1] -
                  (local_1c8 * pfVar24[9] + fVar14 + local_1cc * pfVar24[5] + fVar9 + fVar10 + fVar8
                  );
      local_1c8 = *pfVar18 - (local_1c8 * pfVar24[10] + fVar16 + fVar15 + fVar12 + fVar13 + fVar11);
      iVar19 = *(int *)(local_198 + local_1ac * 4) + param_2;
      iVar20 = *(int *)(local_198 + 4 + local_1ac * 4) + param_2;
      fVar2 = *(float *)(iVar19 + 0x30);
      pfVar24 = (float *)(iVar21 + local_1a0);
      fVar3 = *(float *)(iVar19 + 0x34);
      fVar4 = *(float *)(iVar19 + 0x38);
      fVar13 = local_1e0 * *(float *)(iVar19 + 0x3c);
      fVar5 = *(float *)(iVar20 + 0x30);
      fVar6 = *(float *)(iVar20 + 0x34);
      fVar7 = *(float *)(iVar20 + 0x38);
      fVar14 = local_1e0 * *(float *)(iVar20 + 0x3c);
      fVar8 = pfVar24[1];
      fVar9 = pfVar24[2];
      fVar10 = *pfVar24;
      fVar11 = pfVar24[1];
      fVar12 = pfVar24[2];
      *(float *)(iVar19 + 0x10) = fVar13 * *pfVar24 + *(float *)(iVar19 + 0x10);
      *(float *)(iVar19 + 0x14) = fVar13 * fVar8 + *(float *)(iVar19 + 0x14);
      *(float *)(iVar19 + 0x18) = fVar13 * fVar9 + *(float *)(iVar19 + 0x18);
      *(float *)(iVar20 + 0x10) = *(float *)(iVar20 + 0x10) - fVar14 * fVar10;
      *(float *)(iVar20 + 0x14) = *(float *)(iVar20 + 0x14) - fVar14 * fVar11;
      *(float *)(iVar20 + 0x18) = *(float *)(iVar20 + 0x18) - fVar14 * fVar12;
      fVar8 = pfVar24[5];
      fVar9 = pfVar24[6];
      fVar10 = pfVar24[8];
      fVar11 = pfVar24[9];
      fVar12 = pfVar24[10];
      *(float *)(iVar19 + 0x20) = local_1e0 * fVar2 * pfVar24[4] + *(float *)(iVar19 + 0x20);
      *(float *)(iVar19 + 0x24) = local_1e0 * fVar3 * fVar8 + *(float *)(iVar19 + 0x24);
      *(float *)(iVar19 + 0x28) = local_1e0 * fVar4 * fVar9 + *(float *)(iVar19 + 0x28);
      *(float *)(iVar20 + 0x20) = local_1e0 * fVar5 * fVar10 + *(float *)(iVar20 + 0x20);
      *(float *)(iVar20 + 0x24) = local_1e0 * fVar6 * fVar11 + *(float *)(iVar20 + 0x24);
      *(float *)(iVar20 + 0x28) = local_1e0 * fVar7 * fVar12 + *(float *)(iVar20 + 0x28);
      local_1e8[-2] = local_1e0 + local_1e8[-2];
      pfVar24 = (float *)(iVar21 + 0x30 + local_1a0);
      fVar2 = *(float *)(iVar19 + 0x30);
      fVar3 = *(float *)(iVar19 + 0x34);
      fVar4 = *(float *)(iVar19 + 0x38);
      fVar13 = local_1dc * *(float *)(iVar19 + 0x3c);
      fVar5 = *(float *)(iVar20 + 0x30);
      fVar6 = *(float *)(iVar20 + 0x34);
      fVar7 = *(float *)(iVar20 + 0x38);
      fVar14 = local_1dc * *(float *)(iVar20 + 0x3c);
      fVar8 = pfVar24[1];
      fVar9 = pfVar24[2];
      fVar10 = *pfVar24;
      fVar11 = pfVar24[1];
      fVar12 = pfVar24[2];
      *(float *)(iVar19 + 0x10) = fVar13 * *pfVar24 + *(float *)(iVar19 + 0x10);
      *(float *)(iVar19 + 0x14) = fVar13 * fVar8 + *(float *)(iVar19 + 0x14);
      *(float *)(iVar19 + 0x18) = fVar13 * fVar9 + *(float *)(iVar19 + 0x18);
      *(float *)(iVar20 + 0x10) = *(float *)(iVar20 + 0x10) - fVar14 * fVar10;
      *(float *)(iVar20 + 0x14) = *(float *)(iVar20 + 0x14) - fVar14 * fVar11;
      *(float *)(iVar20 + 0x18) = *(float *)(iVar20 + 0x18) - fVar14 * fVar12;
      fVar8 = pfVar24[5];
      fVar9 = pfVar24[6];
      fVar10 = pfVar24[8];
      fVar11 = pfVar24[9];
      fVar12 = pfVar24[10];
      *(float *)(iVar19 + 0x20) = local_1dc * fVar2 * pfVar24[4] + *(float *)(iVar19 + 0x20);
      *(float *)(iVar19 + 0x24) = local_1dc * fVar3 * fVar8 + *(float *)(iVar19 + 0x24);
      *(float *)(iVar19 + 0x28) = local_1dc * fVar4 * fVar9 + *(float *)(iVar19 + 0x28);
      *(float *)(iVar20 + 0x20) = local_1dc * fVar5 * fVar10 + *(float *)(iVar20 + 0x20);
      *(float *)(iVar20 + 0x24) = local_1dc * fVar6 * fVar11 + *(float *)(iVar20 + 0x24);
      *(float *)(iVar20 + 0x28) = local_1dc * fVar7 * fVar12 + *(float *)(iVar20 + 0x28);
      local_1e8[-1] = local_1dc + local_1e8[-1];
      pfVar24 = (float *)(iVar21 + 0x60 + local_1a0);
      fVar2 = *(float *)(iVar19 + 0x30);
      fVar3 = *(float *)(iVar19 + 0x34);
      fVar4 = *(float *)(iVar19 + 0x38);
      fVar13 = local_1d8 * *(float *)(iVar19 + 0x3c);
      fVar5 = *(float *)(iVar20 + 0x30);
      fVar6 = *(float *)(iVar20 + 0x34);
      fVar7 = *(float *)(iVar20 + 0x38);
      fVar14 = local_1d8 * *(float *)(iVar20 + 0x3c);
      fVar8 = pfVar24[1];
      fVar9 = pfVar24[2];
      fVar10 = *pfVar24;
      fVar11 = pfVar24[1];
      fVar12 = pfVar24[2];
      *(float *)(iVar19 + 0x10) = fVar13 * *pfVar24 + *(float *)(iVar19 + 0x10);
      *(float *)(iVar19 + 0x14) = fVar13 * fVar8 + *(float *)(iVar19 + 0x14);
      *(float *)(iVar19 + 0x18) = fVar13 * fVar9 + *(float *)(iVar19 + 0x18);
      *(float *)(iVar20 + 0x10) = *(float *)(iVar20 + 0x10) - fVar14 * fVar10;
      *(float *)(iVar20 + 0x14) = *(float *)(iVar20 + 0x14) - fVar14 * fVar11;
      *(float *)(iVar20 + 0x18) = *(float *)(iVar20 + 0x18) - fVar14 * fVar12;
      fVar8 = pfVar24[5];
      fVar9 = pfVar24[6];
      fVar10 = pfVar24[8];
      fVar11 = pfVar24[9];
      fVar12 = pfVar24[10];
      *(float *)(iVar19 + 0x20) = local_1d8 * fVar2 * pfVar24[4] + *(float *)(iVar19 + 0x20);
      *(float *)(iVar19 + 0x24) = local_1d8 * fVar3 * fVar8 + *(float *)(iVar19 + 0x24);
      *(float *)(iVar19 + 0x28) = local_1d8 * fVar4 * fVar9 + *(float *)(iVar19 + 0x28);
      *(float *)(iVar20 + 0x20) = local_1d8 * fVar5 * fVar10 + *(float *)(iVar20 + 0x20);
      *(float *)(iVar20 + 0x24) = local_1d8 * fVar6 * fVar11 + *(float *)(iVar20 + 0x24);
      *(float *)(iVar20 + 0x28) = local_1d8 * fVar7 * fVar12 + *(float *)(iVar20 + 0x28);
      *local_1e8 = local_1d8 + *local_1e8;
      fVar2 = *(float *)(iVar20 + 0x30);
      fVar3 = *(float *)(iVar20 + 0x34);
      fVar4 = *(float *)(iVar20 + 0x38);
      fVar5 = *(float *)(iVar23 + 4 + local_19c);
      fVar6 = *(float *)(iVar23 + 8 + local_19c);
      pfVar24 = (float *)(iVar23 + 0x10 + local_19c);
      fVar7 = *pfVar24;
      fVar8 = pfVar24[1];
      fVar9 = pfVar24[2];
      *(float *)(iVar19 + 0x20) =
           local_1d0 * *(float *)(iVar19 + 0x30) * *(float *)(iVar23 + local_19c) +
           *(float *)(iVar19 + 0x20);
      *(float *)(iVar19 + 0x24) =
           local_1d0 * *(float *)(iVar19 + 0x34) * fVar5 + *(float *)(iVar19 + 0x24);
      *(float *)(iVar19 + 0x28) =
           local_1d0 * *(float *)(iVar19 + 0x38) * fVar6 + *(float *)(iVar19 + 0x28);
      *(float *)(iVar20 + 0x20) = local_1d0 * fVar2 * fVar7 + *(float *)(iVar20 + 0x20);
      *(float *)(iVar20 + 0x24) = local_1d0 * fVar3 * fVar8 + *(float *)(iVar20 + 0x24);
      *(float *)(iVar20 + 0x28) = local_1d0 * fVar4 * fVar9 + *(float *)(iVar20 + 0x28);
      local_1e8[1] = local_1d0 + local_1e8[1];
      fVar2 = *(float *)(iVar20 + 0x30);
      fVar3 = *(float *)(iVar20 + 0x34);
      fVar4 = *(float *)(iVar20 + 0x38);
      fVar5 = *(float *)(iVar23 + 0x24 + local_19c);
      fVar6 = *(float *)(iVar23 + 0x28 + local_19c);
      pfVar24 = (float *)(iVar23 + 0x30 + local_19c);
      fVar7 = *pfVar24;
      fVar8 = pfVar24[1];
      fVar9 = pfVar24[2];
      *(float *)(iVar19 + 0x20) =
           local_1cc * *(float *)(iVar19 + 0x30) * *(float *)(iVar23 + 0x20 + local_19c) +
           *(float *)(iVar19 + 0x20);
      *(float *)(iVar19 + 0x24) =
           local_1cc * *(float *)(iVar19 + 0x34) * fVar5 + *(float *)(iVar19 + 0x24);
      *(float *)(iVar19 + 0x28) =
           local_1cc * *(float *)(iVar19 + 0x38) * fVar6 + *(float *)(iVar19 + 0x28);
      *(float *)(iVar20 + 0x20) = local_1cc * fVar2 * fVar7 + *(float *)(iVar20 + 0x20);
      *(float *)(iVar20 + 0x24) = local_1cc * fVar3 * fVar8 + *(float *)(iVar20 + 0x24);
      *(float *)(iVar20 + 0x28) = local_1cc * fVar4 * fVar9 + *(float *)(iVar20 + 0x28);
      local_1e8[2] = local_1cc + local_1e8[2];
      fVar2 = *(float *)(iVar20 + 0x30);
      fVar3 = *(float *)(iVar20 + 0x34);
      fVar4 = *(float *)(iVar20 + 0x38);
      iVar1 = iVar23 + 0x40;
      fVar5 = *(float *)(iVar23 + 0x44 + local_19c);
      fVar6 = *(float *)(iVar23 + 0x48 + local_19c);
      pfVar24 = (float *)(iVar23 + 0x50 + local_19c);
      fVar7 = *pfVar24;
      fVar8 = pfVar24[1];
      fVar9 = pfVar24[2];
      local_1ac = local_1ac + -1;
      iVar23 = iVar23 + -0x60;
      *(float *)(iVar19 + 0x20) =
           local_1c8 * *(float *)(iVar19 + 0x30) * *(float *)(iVar1 + local_19c) +
           *(float *)(iVar19 + 0x20);
      iVar22 = iVar22 + -0x3c0;
      *(float *)(iVar19 + 0x24) =
           local_1c8 * *(float *)(iVar19 + 0x34) * fVar5 + *(float *)(iVar19 + 0x24);
      *(float *)(iVar19 + 0x28) =
           local_1c8 * *(float *)(iVar19 + 0x38) * fVar6 + *(float *)(iVar19 + 0x28);
      *(float *)(iVar20 + 0x20) = local_1c8 * fVar2 * fVar7 + *(float *)(iVar20 + 0x20);
      *(float *)(iVar20 + 0x24) = local_1c8 * fVar3 * fVar8 + *(float *)(iVar20 + 0x24);
      *(float *)(iVar20 + 0x28) = local_1c8 * fVar4 * fVar9 + *(float *)(iVar20 + 0x28);
      iVar21 = iVar21 + -0x90;
      pfVar18 = pfVar18 + -8;
      local_1e8[3] = local_1c8 + local_1e8[3];
      local_1e8 = local_1e8 + -6;
    } while (-1 < local_1ac);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184

// FUN_010b48b0 @ 0x010b48b0 (SporeApp(V2).c:2019628) [code_label]
void FUN_010b48b0(int param_1, float *param_2, int param_3, int param_4, float *param_5)
{
  extern uint LAB_010b4e42();
  extern uint LAB_010b5906();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  char cVar14;
  float fVar15;
  code *pcVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  float *this;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  int iVar24;
  float *local_ce0;
  float *local_cdc;
  undefined4 local_ca4;
  undefined4 local_b94;
  
  local_b94 = *(undefined4 *)(param_1 + 8);
  local_ca4 = *(undefined4 *)(param_1 + 4);
  local_cdc = param_5;
switchD_010b490c_caseD_1: ;
  iVar23 = (int)param_2[2] + param_3;
  iVar24 = (int)param_2[3] + param_3;
  pfVar22 = param_5;
  pfVar20 = (float *)((int)param_2[1] + param_4);
  pfVar21 = param_2 + 6;
LAB_010b4900: ;
  local_ce0 = pfVar21;
  this = pfVar20;
  param_5 = pfVar22;
  param_2 = local_ce0;
  pfVar20 = this;
  pfVar21 = local_ce0;
  pfVar22 = param_5;
  switch(*(char *)local_ce0) {
  case '\0': ;
    return;
  case '\x01': ;
    goto switchD_010b490c_caseD_1;
  default: ;
    pcVar16 = (code *)swi(3);
    (*pcVar16)();
    return;
  case '\x04': ;
    local_ce0 = this + 6;
    do {
      fVar15 = local_ce0[-3] -
               (*(float *)(iVar24 + 0x28) * local_ce0[4] + *(float *)(iVar23 + 0x28) * *local_ce0 +
                (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * local_ce0[-4] +
                *(float *)(iVar24 + 0x24) * local_ce0[3] + *(float *)(iVar23 + 0x24) * local_ce0[-1]
                + (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * local_ce0[-5] +
               local_ce0[2] * *(float *)(iVar24 + 0x20) + *(float *)(iVar23 + 0x20) * local_ce0[-2]
               + (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * *this);
      if (0.0 <= fVar15) {
        fVar15 = fVar15 * local_ce0[1];
        fVar4 = *(float *)(iVar23 + 0x30);
        fVar5 = *(float *)(iVar23 + 0x34);
        fVar6 = *(float *)(iVar23 + 0x38);
        fVar1 = fVar15 * *(float *)(iVar23 + 0x3c);
        fVar7 = *(float *)(iVar24 + 0x30);
        fVar8 = *(float *)(iVar24 + 0x34);
        fVar9 = *(float *)(iVar24 + 0x38);
        fVar3 = fVar15 * *(float *)(iVar24 + 0x3c);
        fVar10 = local_ce0[-5];
        fVar11 = local_ce0[-4];
        fVar12 = *this;
        fVar13 = local_ce0[-5];
        fVar2 = local_ce0[-4];
        *(float *)(iVar23 + 0x10) = fVar1 * *this + *(float *)(iVar23 + 0x10);
        *(float *)(iVar23 + 0x14) = fVar1 * fVar10 + *(float *)(iVar23 + 0x14);
        *(float *)(iVar23 + 0x18) = fVar1 * fVar11 + *(float *)(iVar23 + 0x18);
        *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar12;
        *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar13;
        *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar2;
        fVar10 = local_ce0[-1];
        fVar11 = *local_ce0;
        fVar12 = local_ce0[2];
        fVar13 = local_ce0[3];
        fVar2 = local_ce0[4];
        *(float *)(iVar23 + 0x20) = fVar15 * fVar4 * local_ce0[-2] + *(float *)(iVar23 + 0x20);
        *(float *)(iVar23 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar23 + 0x24);
        *(float *)(iVar23 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
        *(float *)(iVar24 + 0x20) = fVar15 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
        *(float *)(iVar24 + 0x24) = fVar15 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
        *(float *)(iVar24 + 0x28) = fVar15 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
        *param_5 = fVar15 + *param_5;
      }
      local_ce0 = local_ce0 + 0xc;
      pfVar21 = pfVar21 + 1;
      this = this + 0xc;
      param_5 = param_5 + 1;
      pfVar22 = param_5;
      pfVar20 = this;
      local_cdc = param_5;
    } while (*(char *)pfVar21 == '\x04');
    goto LAB_010b4900;
  case '\x05': ;
    fVar15 = this[3] - (*(float *)(iVar24 + 0x28) * this[10] + *(float *)(iVar23 + 0x28) * this[6] +
                        (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[2] +
                        *(float *)(iVar24 + 0x20) * this[8] + *(float *)(iVar23 + 0x20) * this[4] +
                        (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * *this +
                       *(float *)(iVar24 + 0x24) * this[9] + *(float *)(iVar23 + 0x24) * this[5] +
                       (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[1]);
    fVar4 = this[0xf] -
            (*(float *)(iVar24 + 0x28) * this[0x16] + *(float *)(iVar23 + 0x28) * this[0x12] +
             (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[0xe] +
             *(float *)(iVar24 + 0x24) * this[0x15] + *(float *)(iVar23 + 0x24) * this[0x11] +
             (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[0xd] +
            *(float *)(iVar24 + 0x20) * this[0x14] + this[0x10] * *(float *)(iVar23 + 0x20) +
            (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * this[0xc]);
    fVar6 = fVar4 * local_ce0[1] + fVar15 * this[0xb];
    fVar5 = fVar15 * local_ce0[1] + fVar4 * this[0x17];
    if (fVar6 <= 0.0) {
      fVar4 = fVar4 * this[0x13];
      if (fVar4 < 0.0 != (fVar4 == 0.0)) goto LAB_010b4e42;
      fVar15 = *(float *)(iVar23 + 0x30);
      fVar5 = *(float *)(iVar23 + 0x34);
      fVar6 = *(float *)(iVar23 + 0x38);
      fVar1 = fVar4 * *(float *)(iVar23 + 0x3c);
      fVar7 = *(float *)(iVar24 + 0x30);
      fVar8 = *(float *)(iVar24 + 0x34);
      fVar9 = *(float *)(iVar24 + 0x38);
      fVar3 = fVar4 * *(float *)(iVar24 + 0x3c);
      fVar10 = this[0xd];
      fVar11 = this[0xe];
      fVar12 = this[0xc];
      fVar13 = this[0xd];
      fVar2 = this[0xe];
      *(float *)(iVar23 + 0x10) = fVar1 * this[0xc] + *(float *)(iVar23 + 0x10);
      *(float *)(iVar23 + 0x14) = fVar1 * fVar10 + *(float *)(iVar23 + 0x14);
      *(float *)(iVar23 + 0x18) = fVar1 * fVar11 + *(float *)(iVar23 + 0x18);
      *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar12;
      *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar13;
      *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar2;
      fVar10 = this[0x11];
      fVar11 = this[0x12];
      fVar12 = this[0x14];
      fVar13 = this[0x15];
      fVar2 = this[0x16];
      *(float *)(iVar23 + 0x20) = fVar4 * fVar15 * this[0x10] + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) = fVar4 * fVar5 * fVar10 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) = fVar4 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar4 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar4 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar4 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
      param_5[1] = fVar4 + param_5[1];
    }
    else if (fVar5 <= 0.0) {
LAB_010b4e42: ;
      fVar15 = fVar15 * this[7];
      if (0.0 < fVar15) {
        fVar4 = *(float *)(iVar23 + 0x30);
        fVar5 = *(float *)(iVar23 + 0x34);
        fVar6 = *(float *)(iVar23 + 0x38);
        fVar1 = fVar15 * *(float *)(iVar23 + 0x3c);
        fVar7 = *(float *)(iVar24 + 0x30);
        fVar8 = *(float *)(iVar24 + 0x34);
        fVar9 = *(float *)(iVar24 + 0x38);
        fVar3 = fVar15 * *(float *)(iVar24 + 0x3c);
        fVar10 = this[1];
        fVar11 = this[2];
        fVar12 = *this;
        fVar13 = this[1];
        fVar2 = this[2];
        *(float *)(iVar23 + 0x10) = fVar1 * *this + *(float *)(iVar23 + 0x10);
        *(float *)(iVar23 + 0x14) = fVar1 * fVar10 + *(float *)(iVar23 + 0x14);
        *(float *)(iVar23 + 0x18) = fVar1 * fVar11 + *(float *)(iVar23 + 0x18);
        *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar12;
        *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar13;
        *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar2;
        fVar10 = this[5];
        fVar11 = this[6];
        fVar12 = this[8];
        fVar13 = this[9];
        fVar2 = this[10];
        *(float *)(iVar23 + 0x20) = fVar15 * fVar4 * this[4] + *(float *)(iVar23 + 0x20);
        *(float *)(iVar23 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar23 + 0x24);
        *(float *)(iVar23 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
        *(float *)(iVar24 + 0x20) = fVar15 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
        *(float *)(iVar24 + 0x24) = fVar15 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
        *(float *)(iVar24 + 0x28) = fVar15 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
        *param_5 = fVar15 + *param_5;
      }
    }
    else {
      fVar15 = *(float *)(iVar23 + 0x30);
      fVar4 = *(float *)(iVar23 + 0x34);
      fVar7 = *(float *)(iVar23 + 0x38);
      fVar1 = fVar6 * *(float *)(iVar23 + 0x3c);
      fVar8 = *(float *)(iVar24 + 0x30);
      fVar9 = *(float *)(iVar24 + 0x34);
      fVar10 = *(float *)(iVar24 + 0x38);
      fVar17 = fVar6 * *(float *)(iVar24 + 0x3c);
      fVar11 = this[1];
      fVar12 = this[2];
      fVar13 = *this;
      fVar2 = this[1];
      fVar3 = this[2];
      *(float *)(iVar23 + 0x10) = fVar1 * *this + *(float *)(iVar23 + 0x10);
      *(float *)(iVar23 + 0x14) = fVar1 * fVar11 + *(float *)(iVar23 + 0x14);
      *(float *)(iVar23 + 0x18) = fVar1 * fVar12 + *(float *)(iVar23 + 0x18);
      *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar17 * fVar13;
      *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar17 * fVar2;
      *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar17 * fVar3;
      fVar11 = this[5];
      fVar12 = this[6];
      fVar13 = this[8];
      fVar2 = this[9];
      fVar3 = this[10];
      *(float *)(iVar23 + 0x20) = fVar6 * fVar15 * this[4] + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) = fVar6 * fVar4 * fVar11 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) = fVar6 * fVar7 * fVar12 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar6 * fVar8 * fVar13 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar6 * fVar9 * fVar2 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar6 * fVar10 * fVar3 + *(float *)(iVar24 + 0x28);
      *param_5 = fVar6 + *param_5;
      fVar15 = *(float *)(iVar23 + 0x30);
      fVar4 = *(float *)(iVar23 + 0x34);
      fVar6 = *(float *)(iVar23 + 0x38);
      fVar3 = fVar5 * *(float *)(iVar23 + 0x3c);
      fVar7 = *(float *)(iVar24 + 0x30);
      fVar8 = *(float *)(iVar24 + 0x34);
      fVar9 = *(float *)(iVar24 + 0x38);
      fVar1 = fVar5 * *(float *)(iVar24 + 0x3c);
      fVar10 = this[0xd];
      fVar11 = this[0xe];
      fVar12 = this[0xc];
      fVar13 = this[0xd];
      fVar2 = this[0xe];
      *(float *)(iVar23 + 0x10) = fVar3 * this[0xc] + *(float *)(iVar23 + 0x10);
      *(float *)(iVar23 + 0x14) = fVar3 * fVar10 + *(float *)(iVar23 + 0x14);
      *(float *)(iVar23 + 0x18) = fVar3 * fVar11 + *(float *)(iVar23 + 0x18);
      *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar1 * fVar12;
      *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar1 * fVar13;
      *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar1 * fVar2;
      fVar10 = this[0x11];
      fVar11 = this[0x12];
      fVar12 = this[0x14];
      fVar13 = this[0x15];
      fVar2 = this[0x16];
      *(float *)(iVar23 + 0x20) = fVar5 * fVar15 * this[0x10] + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) = fVar5 * fVar4 * fVar10 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) = fVar5 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar5 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar5 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar5 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
      param_5[1] = fVar5 + param_5[1];
    }
    pfVar22 = param_5 + 2;
    pfVar20 = this + 0x18;
    pfVar21 = local_ce0 + 2;
    local_cdc = pfVar22;
    if (*(char *)(local_ce0 + 2) == '\x05') {
      fVar15 = this[0x1b] -
               (*(float *)(iVar24 + 0x20) * this[0x20] + *(float *)(iVar23 + 0x20) * this[0x1c] +
                (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * *pfVar20 +
                *(float *)(iVar24 + 0x28) * this[0x22] + *(float *)(iVar23 + 0x28) * this[0x1e] +
                (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[0x1a] +
               *(float *)(iVar24 + 0x24) * this[0x21] + *(float *)(iVar23 + 0x24) * this[0x1d] +
               (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[0x19]);
      fVar4 = this[0x27] -
              (*(float *)(iVar24 + 0x28) * this[0x2e] + *(float *)(iVar23 + 0x28) * this[0x2a] +
               (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[0x26] +
               *(float *)(iVar24 + 0x20) * this[0x2c] + *(float *)(iVar23 + 0x20) * this[0x28] +
               (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * this[0x24] +
              *(float *)(iVar24 + 0x24) * this[0x2d] + *(float *)(iVar23 + 0x24) * this[0x29] +
              (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[0x25]);
      fVar6 = fVar4 * local_ce0[3] + fVar15 * this[0x23];
      fVar5 = fVar15 * local_ce0[3] + fVar4 * this[0x2f];
      if (fVar6 <= 0.0) {
        fVar4 = fVar4 * this[0x2b];
        if (fVar4 < 0.0 != (fVar4 == 0.0)) goto LAB_010b5906;
        fVar15 = *(float *)(iVar23 + 0x30);
        fVar5 = *(float *)(iVar23 + 0x34);
        fVar6 = *(float *)(iVar23 + 0x38);
        fVar1 = fVar4 * *(float *)(iVar23 + 0x3c);
        fVar7 = *(float *)(iVar24 + 0x30);
        fVar8 = *(float *)(iVar24 + 0x34);
        fVar9 = *(float *)(iVar24 + 0x38);
        fVar3 = fVar4 * *(float *)(iVar24 + 0x3c);
        fVar10 = this[0x25];
        fVar11 = this[0x26];
        fVar12 = this[0x24];
        fVar13 = this[0x25];
        fVar2 = this[0x26];
        *(float *)(iVar23 + 0x10) = fVar1 * this[0x24] + *(float *)(iVar23 + 0x10);
        *(float *)(iVar23 + 0x14) = fVar1 * fVar10 + *(float *)(iVar23 + 0x14);
        *(float *)(iVar23 + 0x18) = fVar1 * fVar11 + *(float *)(iVar23 + 0x18);
        *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar12;
        *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar13;
        *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar2;
        fVar10 = this[0x29];
        fVar11 = this[0x2a];
        fVar12 = this[0x2c];
        fVar13 = this[0x2d];
        fVar2 = this[0x2e];
        *(float *)(iVar23 + 0x20) = fVar4 * fVar15 * this[0x28] + *(float *)(iVar23 + 0x20);
        *(float *)(iVar23 + 0x24) = fVar4 * fVar5 * fVar10 + *(float *)(iVar23 + 0x24);
        *(float *)(iVar23 + 0x28) = fVar4 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
        *(float *)(iVar24 + 0x20) = fVar4 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
        *(float *)(iVar24 + 0x24) = fVar4 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
        *(float *)(iVar24 + 0x28) = fVar4 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
        param_5[3] = fVar4 + param_5[3];
      }
      else if (fVar5 <= 0.0) {
LAB_010b5906: ;
        fVar15 = fVar15 * this[0x1f];
        if (0.0 < fVar15) {
          fVar4 = *(float *)(iVar23 + 0x30);
          fVar5 = *(float *)(iVar23 + 0x34);
          fVar6 = *(float *)(iVar23 + 0x38);
          fVar1 = fVar15 * *(float *)(iVar23 + 0x3c);
          fVar7 = *(float *)(iVar24 + 0x30);
          fVar8 = *(float *)(iVar24 + 0x34);
          fVar9 = *(float *)(iVar24 + 0x38);
          fVar3 = fVar15 * *(float *)(iVar24 + 0x3c);
          fVar10 = this[0x19];
          fVar11 = this[0x1a];
          fVar12 = *pfVar20;
          fVar13 = this[0x19];
          fVar2 = this[0x1a];
          *(float *)(iVar23 + 0x10) = fVar1 * *pfVar20 + *(float *)(iVar23 + 0x10);
          *(float *)(iVar23 + 0x14) = fVar1 * fVar10 + *(float *)(iVar23 + 0x14);
          *(float *)(iVar23 + 0x18) = fVar1 * fVar11 + *(float *)(iVar23 + 0x18);
          *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar12;
          *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar13;
          *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar2;
          fVar10 = this[0x1d];
          fVar11 = this[0x1e];
          fVar12 = this[0x20];
          fVar13 = this[0x21];
          fVar2 = this[0x22];
          *(float *)(iVar23 + 0x20) = fVar15 * fVar4 * this[0x1c] + *(float *)(iVar23 + 0x20);
          *(float *)(iVar23 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar23 + 0x24);
          *(float *)(iVar23 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
          *(float *)(iVar24 + 0x20) = fVar15 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
          *(float *)(iVar24 + 0x24) = fVar15 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
          *(float *)(iVar24 + 0x28) = fVar15 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
          *pfVar22 = fVar15 + *pfVar22;
        }
      }
      else {
        fVar15 = *(float *)(iVar23 + 0x30);
        fVar4 = *(float *)(iVar23 + 0x34);
        fVar7 = *(float *)(iVar23 + 0x38);
        fVar1 = fVar6 * *(float *)(iVar23 + 0x3c);
        fVar8 = *(float *)(iVar24 + 0x30);
        fVar9 = *(float *)(iVar24 + 0x34);
        fVar10 = *(float *)(iVar24 + 0x38);
        fVar17 = fVar6 * *(float *)(iVar24 + 0x3c);
        fVar11 = this[0x19];
        fVar12 = this[0x1a];
        fVar13 = *pfVar20;
        fVar2 = this[0x19];
        fVar3 = this[0x1a];
        *(float *)(iVar23 + 0x10) = fVar1 * *pfVar20 + *(float *)(iVar23 + 0x10);
        *(float *)(iVar23 + 0x14) = fVar1 * fVar11 + *(float *)(iVar23 + 0x14);
        *(float *)(iVar23 + 0x18) = fVar1 * fVar12 + *(float *)(iVar23 + 0x18);
        *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar17 * fVar13;
        *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar17 * fVar2;
        *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar17 * fVar3;
        fVar11 = this[0x1d];
        fVar12 = this[0x1e];
        fVar13 = this[0x20];
        fVar2 = this[0x21];
        fVar3 = this[0x22];
        *(float *)(iVar23 + 0x20) = fVar6 * fVar15 * this[0x1c] + *(float *)(iVar23 + 0x20);
        *(float *)(iVar23 + 0x24) = fVar6 * fVar4 * fVar11 + *(float *)(iVar23 + 0x24);
        *(float *)(iVar23 + 0x28) = fVar6 * fVar7 * fVar12 + *(float *)(iVar23 + 0x28);
        *(float *)(iVar24 + 0x20) = fVar6 * fVar8 * fVar13 + *(float *)(iVar24 + 0x20);
        *(float *)(iVar24 + 0x24) = fVar6 * fVar9 * fVar2 + *(float *)(iVar24 + 0x24);
        *(float *)(iVar24 + 0x28) = fVar6 * fVar10 * fVar3 + *(float *)(iVar24 + 0x28);
        *pfVar22 = fVar6 + *pfVar22;
        fVar15 = *(float *)(iVar23 + 0x30);
        fVar4 = *(float *)(iVar23 + 0x34);
        fVar6 = *(float *)(iVar23 + 0x38);
        fVar3 = fVar5 * *(float *)(iVar23 + 0x3c);
        fVar7 = *(float *)(iVar24 + 0x30);
        fVar8 = *(float *)(iVar24 + 0x34);
        fVar9 = *(float *)(iVar24 + 0x38);
        fVar1 = fVar5 * *(float *)(iVar24 + 0x3c);
        fVar10 = this[0x25];
        fVar11 = this[0x26];
        fVar12 = this[0x24];
        fVar13 = this[0x25];
        fVar2 = this[0x26];
        *(float *)(iVar23 + 0x10) = fVar3 * this[0x24] + *(float *)(iVar23 + 0x10);
        *(float *)(iVar23 + 0x14) = fVar3 * fVar10 + *(float *)(iVar23 + 0x14);
        *(float *)(iVar23 + 0x18) = fVar3 * fVar11 + *(float *)(iVar23 + 0x18);
        *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar1 * fVar12;
        *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar1 * fVar13;
        *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar1 * fVar2;
        fVar10 = this[0x29];
        fVar11 = this[0x2a];
        fVar12 = this[0x2c];
        fVar13 = this[0x2d];
        fVar2 = this[0x2e];
        *(float *)(iVar23 + 0x20) = fVar5 * fVar15 * this[0x28] + *(float *)(iVar23 + 0x20);
        *(float *)(iVar23 + 0x24) = fVar5 * fVar4 * fVar10 + *(float *)(iVar23 + 0x24);
        *(float *)(iVar23 + 0x28) = fVar5 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
        *(float *)(iVar24 + 0x20) = fVar5 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
        *(float *)(iVar24 + 0x24) = fVar5 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
        *(float *)(iVar24 + 0x28) = fVar5 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
        param_5[3] = fVar5 + param_5[3];
      }
      pfVar19 = local_ce0 + 4;
      local_ce0 = local_ce0 + 4;
      param_5 = param_5 + 4;
      this = this + 0x30;
      pfVar22 = param_5;
      pfVar20 = this;
      pfVar21 = local_ce0;
      local_cdc = param_5;
      if (*(char *)pfVar19 == '\n') break;
    }
    goto LAB_010b4900;
  case '\x06': ;
    local_ce0 = this + 6;
    do {
      fVar15 = pfVar21[3];
      fVar4 = local_ce0[1];
      local_ce0[1] = fVar15 + fVar4;
      fVar6 = pfVar21[4] * *(float *)(param_1 + 0x40);
      fVar5 = pfVar21[5];
      fVar15 = ((fVar15 + fVar4) * pfVar21[4] -
               ((*(float *)(iVar24 + 0x58) * *local_ce0 + *(float *)(iVar23 + 0x58) * local_ce0[-4])
                * fVar6 + ((*(float *)(iVar24 + 0x28) - *(float *)(iVar24 + 0x58)) * *local_ce0 +
                          (*(float *)(iVar23 + 0x28) - *(float *)(iVar23 + 0x58)) * local_ce0[-4]) *
                          fVar5 +
                (*(float *)(iVar24 + 0x54) * local_ce0[-1] +
                *(float *)(iVar23 + 0x54) * local_ce0[-5]) * fVar6 +
                ((*(float *)(iVar24 + 0x24) - *(float *)(iVar24 + 0x54)) * local_ce0[-1] +
                (*(float *)(iVar23 + 0x24) - *(float *)(iVar23 + 0x54)) * local_ce0[-5]) * fVar5 +
               (*(float *)(iVar24 + 0x50) * local_ce0[-2] + *(float *)(iVar23 + 0x50) * *this) *
               fVar6 + ((*(float *)(iVar24 + 0x20) - *(float *)(iVar24 + 0x50)) * local_ce0[-2] +
                       (*(float *)(iVar23 + 0x20) - *(float *)(iVar23 + 0x50)) * *this) * fVar5)) *
               local_ce0[-3];
      if (fVar15 <= pfVar21[1]) {
        if (fVar15 < pfVar21[2]) {
          pfVar21[6] = pfVar21[2] / fVar15;
          fVar15 = pfVar21[2];
        }
      }
      else {
        pfVar21[6] = pfVar21[1] / fVar15;
        fVar15 = pfVar21[1];
      }
      pfVar21 = pfVar21 + 7;
      pfVar22 = local_cdc + 1;
      fVar4 = *(float *)(iVar24 + 0x30);
      fVar5 = *(float *)(iVar24 + 0x34);
      fVar6 = *(float *)(iVar24 + 0x38);
      fVar7 = local_ce0[-5];
      fVar8 = local_ce0[-4];
      fVar9 = local_ce0[-2];
      fVar10 = local_ce0[-1];
      fVar11 = *local_ce0;
      *(float *)(iVar23 + 0x20) =
           fVar15 * *(float *)(iVar23 + 0x30) * *this + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) =
           fVar15 * *(float *)(iVar23 + 0x34) * fVar7 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) =
           fVar15 * *(float *)(iVar23 + 0x38) * fVar8 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar15 * fVar4 * fVar9 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar24 + 0x28);
      *local_cdc = fVar15 + *local_cdc;
      pfVar20 = this + 8;
      this = this + 8;
      local_ce0 = local_ce0 + 8;
      local_cdc = pfVar22;
    } while (*(char *)pfVar21 == '\x06');
    goto LAB_010b4900;
  case '\a': ;
    do {
      fVar15 = local_ce0[3];
      fVar4 = this[3];
      this[3] = fVar15 + fVar4;
      fVar5 = local_ce0[5];
      fVar6 = local_ce0[4] * *(float *)(param_1 + 0x40);
      fVar15 = ((fVar15 + fVar4) * local_ce0[4] -
               ((*(float *)(iVar24 + 0x50) * this[8] + *(float *)(iVar23 + 0x50) * this[4] +
                (*(float *)(iVar23 + 0x40) - *(float *)(iVar24 + 0x40)) * *this) * fVar6 +
                fVar5 * ((*(float *)(iVar24 + 0x20) - *(float *)(iVar24 + 0x50)) * this[8] +
                         (*(float *)(iVar23 + 0x20) - *(float *)(iVar23 + 0x50)) * this[4] +
                        ((*(float *)(iVar23 + 0x10) - *(float *)(iVar23 + 0x40)) -
                        (*(float *)(iVar24 + 0x10) - *(float *)(iVar24 + 0x40))) * *this) +
                fVar6 * (*(float *)(iVar24 + 0x58) * this[10] + *(float *)(iVar23 + 0x58) * this[6]
                        + (*(float *)(iVar23 + 0x48) - *(float *)(iVar24 + 0x48)) * this[2]) +
                fVar5 * ((*(float *)(iVar24 + 0x28) - *(float *)(iVar24 + 0x58)) * this[10] +
                         (*(float *)(iVar23 + 0x28) - *(float *)(iVar23 + 0x58)) * this[6] +
                        ((*(float *)(iVar23 + 0x18) - *(float *)(iVar23 + 0x48)) -
                        (*(float *)(iVar24 + 0x18) - *(float *)(iVar24 + 0x48))) * this[2]) +
               (*(float *)(iVar24 + 0x54) * this[9] + *(float *)(iVar23 + 0x54) * this[5] +
               (*(float *)(iVar23 + 0x44) - *(float *)(iVar24 + 0x44)) * this[1]) * fVar6 +
               fVar5 * ((*(float *)(iVar24 + 0x24) - *(float *)(iVar24 + 0x54)) * this[9] +
                        (*(float *)(iVar23 + 0x24) - *(float *)(iVar23 + 0x54)) * this[5] +
                       ((*(float *)(iVar23 + 0x14) - *(float *)(iVar23 + 0x44)) -
                       (*(float *)(iVar24 + 0x14) - *(float *)(iVar24 + 0x44))) * this[1]))) *
               this[7];
      if (fVar15 <= local_ce0[1]) {
        if (fVar15 < local_ce0[2]) {
          local_ce0[6] = local_ce0[2] / fVar15;
          fVar15 = local_ce0[2];
        }
      }
      else {
        local_ce0[6] = local_ce0[1] / fVar15;
        fVar15 = local_ce0[1];
      }
      fVar4 = *(float *)(iVar23 + 0x30);
      fVar5 = *(float *)(iVar23 + 0x34);
      fVar6 = *(float *)(iVar23 + 0x38);
      fVar1 = fVar15 * *(float *)(iVar23 + 0x3c);
      fVar7 = *(float *)(iVar24 + 0x30);
      fVar8 = *(float *)(iVar24 + 0x34);
      fVar9 = *(float *)(iVar24 + 0x38);
      fVar3 = fVar15 * *(float *)(iVar24 + 0x3c);
      fVar10 = this[1];
      fVar11 = this[2];
      fVar12 = *this;
      fVar13 = this[1];
      fVar2 = this[2];
      *(float *)(iVar23 + 0x10) = fVar1 * *this + *(float *)(iVar23 + 0x10);
      *(float *)(iVar23 + 0x14) = fVar1 * fVar10 + *(float *)(iVar23 + 0x14);
      *(float *)(iVar23 + 0x18) = fVar1 * fVar11 + *(float *)(iVar23 + 0x18);
      *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar12;
      *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar13;
      *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar2;
      fVar10 = this[5];
      fVar11 = this[6];
      fVar12 = this[8];
      fVar13 = this[9];
      fVar2 = this[10];
      *(float *)(iVar23 + 0x20) = fVar15 * fVar4 * this[4] + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar15 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar15 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar15 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
      *local_cdc = fVar15 + *local_cdc;
      this = (float *)next_b212b0(this,1);
      local_cdc = local_cdc + 1;
      pfVar19 = local_ce0 + 7;
      local_ce0 = local_ce0 + 7;
      pfVar22 = local_cdc;
      pfVar20 = this;
      pfVar21 = local_ce0;
    } while (*(char *)pfVar19 == '\a');
    goto LAB_010b4900;
  case '\b': ;
    do {
      fVar15 = (this[3] -
               (*(float *)(iVar24 + 0x28) * this[10] + *(float *)(iVar23 + 0x28) * this[6] +
                (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[2] +
                *(float *)(iVar24 + 0x20) * this[8] + *(float *)(iVar23 + 0x20) * this[4] +
                (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * *this +
               *(float *)(iVar24 + 0x24) * this[9] + *(float *)(iVar23 + 0x24) * this[5] +
               (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[1])) * this[7];
      if (local_ce0[1] < ABS(fVar15)) {
        fVar4 = local_ce0[1] / ABS(fVar15);
        fVar15 = fVar15 * fVar4;
        local_ce0[2] = fVar4;
      }
      fVar4 = *(float *)(iVar23 + 0x30);
      fVar5 = *(float *)(iVar23 + 0x34);
      fVar6 = *(float *)(iVar23 + 0x38);
      fVar1 = fVar15 * *(float *)(iVar23 + 0x3c);
      fVar7 = *(float *)(iVar24 + 0x30);
      fVar8 = *(float *)(iVar24 + 0x34);
      fVar9 = *(float *)(iVar24 + 0x38);
      fVar3 = fVar15 * *(float *)(iVar24 + 0x3c);
      fVar10 = this[1];
      fVar11 = this[2];
      fVar12 = *this;
      fVar13 = this[1];
      fVar2 = this[2];
      *(float *)(iVar23 + 0x10) = fVar1 * *this + *(float *)(iVar23 + 0x10);
      *(float *)(iVar23 + 0x14) = fVar1 * fVar10 + *(float *)(iVar23 + 0x14);
      *(float *)(iVar23 + 0x18) = fVar1 * fVar11 + *(float *)(iVar23 + 0x18);
      *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar12;
      *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar13;
      *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar2;
      fVar10 = this[5];
      fVar11 = this[6];
      fVar12 = this[8];
      fVar13 = this[9];
      fVar2 = this[10];
      *(float *)(iVar23 + 0x20) = fVar15 * fVar4 * this[4] + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar15 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar15 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar15 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
      *local_cdc = fVar15 + *local_cdc;
      this = (float *)next_b212b0(this,1);
      local_cdc = local_cdc + 1;
      pfVar19 = local_ce0 + 3;
      local_ce0 = local_ce0 + 3;
      pfVar22 = local_cdc;
      pfVar20 = this;
      pfVar21 = local_ce0;
    } while (*(char *)pfVar19 == '\b');
    goto LAB_010b4900;
  case '\t': ;
    fVar15 = this[3] - (*(float *)(iVar24 + 0x28) * this[10] + *(float *)(iVar23 + 0x28) * this[6] +
                        (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[2] +
                        *(float *)(iVar24 + 0x24) * this[9] + *(float *)(iVar23 + 0x24) * this[5] +
                        (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[1] +
                       *(float *)(iVar24 + 0x20) * this[8] + *(float *)(iVar23 + 0x20) * this[4] +
                       (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * *this);
    fVar4 = this[0xf] -
            (*(float *)(iVar24 + 0x28) * this[0x16] + *(float *)(iVar23 + 0x28) * this[0x12] +
             (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[0xe] +
             *(float *)(iVar24 + 0x24) * this[0x15] + *(float *)(iVar23 + 0x24) * this[0x11] +
             (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[0xd] +
            *(float *)(iVar24 + 0x20) * this[0x14] + *(float *)(iVar23 + 0x20) * this[0x10] +
            (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * this[0xc]);
    fVar5 = local_ce0[3] * local_ce0[3];
    fVar6 = fVar4 * local_ce0[2] + fVar15 * this[0xb];
    fVar15 = fVar15 * local_ce0[2] + fVar4 * this[0x17];
    fVar4 = fVar6 * fVar6 + fVar15 * fVar15;
    if (fVar5 < fVar4) {
      fVar4 = SQRT(fVar5 / fVar4);
      fVar6 = fVar4 * fVar6;
      fVar15 = fVar4 * fVar15;
      local_ce0[4] = fVar4;
    }
    fVar4 = *(float *)(iVar23 + 0x30);
    fVar5 = *(float *)(iVar23 + 0x34);
    fVar7 = *(float *)(iVar23 + 0x38);
    fVar17 = fVar6 * *(float *)(iVar23 + 0x3c);
    fVar8 = *(float *)(iVar24 + 0x30);
    fVar9 = *(float *)(iVar24 + 0x34);
    fVar10 = *(float *)(iVar24 + 0x38);
    fVar1 = fVar6 * *(float *)(iVar24 + 0x3c);
    fVar11 = this[1];
    fVar12 = this[2];
    fVar13 = *this;
    fVar2 = this[1];
    fVar3 = this[2];
    *(float *)(iVar23 + 0x10) = fVar17 * *this + *(float *)(iVar23 + 0x10);
    *(float *)(iVar23 + 0x14) = fVar17 * fVar11 + *(float *)(iVar23 + 0x14);
    *(float *)(iVar23 + 0x18) = fVar17 * fVar12 + *(float *)(iVar23 + 0x18);
    *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar1 * fVar13;
    *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar1 * fVar2;
    *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar1 * fVar3;
    fVar11 = this[5];
    fVar12 = this[6];
    fVar13 = this[8];
    fVar2 = this[9];
    fVar3 = this[10];
    *(float *)(iVar23 + 0x20) = fVar6 * fVar4 * this[4] + *(float *)(iVar23 + 0x20);
    *(float *)(iVar23 + 0x24) = fVar6 * fVar5 * fVar11 + *(float *)(iVar23 + 0x24);
    *(float *)(iVar23 + 0x28) = fVar6 * fVar7 * fVar12 + *(float *)(iVar23 + 0x28);
    *(float *)(iVar24 + 0x20) = fVar6 * fVar8 * fVar13 + *(float *)(iVar24 + 0x20);
    *(float *)(iVar24 + 0x24) = fVar6 * fVar9 * fVar2 + *(float *)(iVar24 + 0x24);
    *(float *)(iVar24 + 0x28) = fVar6 * fVar10 * fVar3 + *(float *)(iVar24 + 0x28);
    *param_5 = fVar6 + *param_5;
    fVar4 = *(float *)(iVar23 + 0x30);
    fVar5 = *(float *)(iVar23 + 0x34);
    fVar6 = *(float *)(iVar23 + 0x38);
    fVar1 = fVar15 * *(float *)(iVar23 + 0x3c);
    fVar7 = *(float *)(iVar24 + 0x30);
    fVar8 = *(float *)(iVar24 + 0x34);
    fVar9 = *(float *)(iVar24 + 0x38);
    fVar3 = fVar15 * *(float *)(iVar24 + 0x3c);
    fVar10 = this[0xd];
    fVar11 = this[0xe];
    fVar12 = this[0xc];
    fVar13 = this[0xd];
    fVar2 = this[0xe];
    *(float *)(iVar23 + 0x10) = fVar1 * this[0xc] + *(float *)(iVar23 + 0x10);
    *(float *)(iVar23 + 0x14) = fVar1 * fVar10 + *(float *)(iVar23 + 0x14);
    *(float *)(iVar23 + 0x18) = fVar1 * fVar11 + *(float *)(iVar23 + 0x18);
    *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar12;
    *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar13;
    *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar2;
    fVar10 = this[0x11];
    fVar11 = this[0x12];
    fVar12 = this[0x14];
    fVar13 = this[0x15];
    fVar2 = this[0x16];
    *(float *)(iVar23 + 0x20) = fVar15 * fVar4 * this[0x10] + *(float *)(iVar23 + 0x20);
    param_2 = local_ce0 + 6;
    pfVar20 = this + 0x18;
    *(float *)(iVar23 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar23 + 0x24);
    *(float *)(iVar23 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
    *(float *)(iVar24 + 0x20) = fVar15 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
    *(float *)(iVar24 + 0x24) = fVar15 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
    *(float *)(iVar24 + 0x28) = fVar15 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
    param_5[1] = fVar15 + param_5[1];
    cVar14 = *(char *)param_2;
    param_5 = param_5 + 2;
    goto joined_r0x010b6769;
  case '\n': ;
    break;
  case '\v': ;
    local_ce0 = this + 6;
    do {
      fVar15 = (local_ce0[1] -
               (*(float *)(iVar24 + 0x20) * local_ce0[-2] + *(float *)(iVar23 + 0x20) * *this +
                *(float *)(iVar24 + 0x28) * *local_ce0 + *(float *)(iVar23 + 0x28) * local_ce0[-4] +
               *(float *)(iVar24 + 0x24) * local_ce0[-1] + *(float *)(iVar23 + 0x24) * local_ce0[-5]
               )) * local_ce0[-3];
      if (pfVar21[1] < ABS(fVar15)) {
        fVar4 = pfVar21[1] / ABS(fVar15);
        fVar15 = fVar15 * fVar4;
        pfVar21[2] = fVar4;
      }
      pfVar21 = pfVar21 + 3;
      pfVar22 = param_5 + 1;
      fVar4 = *(float *)(iVar24 + 0x30);
      fVar5 = *(float *)(iVar24 + 0x34);
      fVar6 = *(float *)(iVar24 + 0x38);
      fVar7 = local_ce0[-5];
      fVar8 = local_ce0[-4];
      fVar9 = local_ce0[-2];
      fVar10 = local_ce0[-1];
      fVar11 = *local_ce0;
      *(float *)(iVar23 + 0x20) =
           fVar15 * *(float *)(iVar23 + 0x30) * *this + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) =
           fVar15 * *(float *)(iVar23 + 0x34) * fVar7 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) =
           fVar15 * *(float *)(iVar23 + 0x38) * fVar8 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar15 * fVar4 * fVar9 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar24 + 0x28);
      *param_5 = fVar15 + *param_5;
      param_5 = pfVar22;
      pfVar20 = this + 8;
      this = this + 8;
      local_ce0 = local_ce0 + 8;
      local_cdc = pfVar22;
    } while (*(char *)pfVar21 == '\v');
    goto LAB_010b4900;
  case '\f': ;
    local_ce0 = this + 6;
    do {
      fVar4 = pfVar21[3] * *(float *)(param_1 + 0x40);
      fVar15 = *(float *)(param_1 + 8);
      fVar15 = pfVar21[3] * local_ce0[1] -
               ((*(float *)(iVar24 + 0x58) * *local_ce0 + *(float *)(iVar23 + 0x58) * local_ce0[-4])
                * fVar4 + ((*(float *)(iVar24 + 0x28) - *(float *)(iVar24 + 0x58)) * *local_ce0 +
                          (*(float *)(iVar23 + 0x28) - *(float *)(iVar23 + 0x58)) * local_ce0[-4]) *
                          fVar15 +
                (*(float *)(iVar24 + 0x54) * local_ce0[-1] +
                *(float *)(iVar23 + 0x54) * local_ce0[-5]) * fVar4 +
                ((*(float *)(iVar24 + 0x24) - *(float *)(iVar24 + 0x54)) * local_ce0[-1] +
                (*(float *)(iVar23 + 0x24) - *(float *)(iVar23 + 0x54)) * local_ce0[-5]) * fVar15 +
               (*(float *)(iVar24 + 0x50) * local_ce0[-2] + *(float *)(iVar23 + 0x50) * *this) *
               fVar4 + ((*(float *)(iVar24 + 0x20) - *(float *)(iVar24 + 0x50)) * local_ce0[-2] +
                       (*(float *)(iVar23 + 0x20) - *(float *)(iVar23 + 0x50)) * *this) * fVar15);
      fVar4 = fVar15 - pfVar21[1];
      if (fVar4 <= 0.0) {
        fVar15 = fVar15 - pfVar21[2];
        if (fVar15 < 0.0) {
          fVar15 = fVar15 * local_ce0[-3];
          fVar4 = *(float *)(iVar24 + 0x30);
          fVar5 = *(float *)(iVar24 + 0x34);
          fVar6 = *(float *)(iVar24 + 0x38);
          fVar7 = local_ce0[-5];
          fVar8 = local_ce0[-4];
          fVar9 = local_ce0[-2];
          fVar10 = local_ce0[-1];
          fVar11 = *local_ce0;
          *(float *)(iVar23 + 0x20) =
               fVar15 * *(float *)(iVar23 + 0x30) * *this + *(float *)(iVar23 + 0x20);
          *(float *)(iVar23 + 0x24) =
               fVar15 * *(float *)(iVar23 + 0x34) * fVar7 + *(float *)(iVar23 + 0x24);
          *(float *)(iVar23 + 0x28) =
               fVar15 * *(float *)(iVar23 + 0x38) * fVar8 + *(float *)(iVar23 + 0x28);
          *(float *)(iVar24 + 0x20) = fVar15 * fVar4 * fVar9 + *(float *)(iVar24 + 0x20);
          *(float *)(iVar24 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar24 + 0x24);
          *(float *)(iVar24 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar24 + 0x28);
          *local_cdc = fVar15 + *local_cdc;
        }
      }
      else {
        fVar4 = fVar4 * local_ce0[-3];
        fVar15 = *(float *)(iVar24 + 0x30);
        fVar5 = *(float *)(iVar24 + 0x34);
        fVar6 = *(float *)(iVar24 + 0x38);
        fVar7 = local_ce0[-5];
        fVar8 = local_ce0[-4];
        fVar9 = local_ce0[-2];
        fVar10 = local_ce0[-1];
        fVar11 = *local_ce0;
        *(float *)(iVar23 + 0x20) =
             fVar4 * *(float *)(iVar23 + 0x30) * *this + *(float *)(iVar23 + 0x20);
        *(float *)(iVar23 + 0x24) =
             fVar4 * *(float *)(iVar23 + 0x34) * fVar7 + *(float *)(iVar23 + 0x24);
        *(float *)(iVar23 + 0x28) =
             fVar4 * *(float *)(iVar23 + 0x38) * fVar8 + *(float *)(iVar23 + 0x28);
        *(float *)(iVar24 + 0x20) = fVar4 * fVar15 * fVar9 + *(float *)(iVar24 + 0x20);
        *(float *)(iVar24 + 0x24) = fVar4 * fVar5 * fVar10 + *(float *)(iVar24 + 0x24);
        *(float *)(iVar24 + 0x28) = fVar4 * fVar6 * fVar11 + *(float *)(iVar24 + 0x28);
        *local_cdc = fVar4 + *local_cdc;
      }
      local_ce0 = local_ce0 + 8;
      pfVar21 = pfVar21 + 4;
      local_cdc = local_cdc + 1;
      this = this + 8;
      pfVar22 = local_cdc;
      pfVar20 = this;
    } while (*(char *)pfVar21 == '\f');
    goto LAB_010b4900;
  case '\r': ;
    do {
      fVar15 = this[3] - (*(float *)(iVar24 + 0x28) * this[10] + *(float *)(iVar23 + 0x28) * this[6]
                          + (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[2] +
                          *(float *)(iVar24 + 0x20) * this[8] + *(float *)(iVar23 + 0x20) * this[4]
                          + (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * *this +
                         *(float *)(iVar24 + 0x24) * this[9] + *(float *)(iVar23 + 0x24) * this[5] +
                         (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[1]);
      fVar4 = fVar15 - local_ce0[1];
      if (0.0 < fVar4) {
        fVar4 = fVar4 * this[7];
        fVar5 = *(float *)(iVar23 + 0x30);
        fVar6 = *(float *)(iVar23 + 0x34);
        fVar7 = *(float *)(iVar23 + 0x38);
        fVar17 = fVar4 * *(float *)(iVar23 + 0x3c);
        fVar8 = *(float *)(iVar24 + 0x30);
        fVar9 = *(float *)(iVar24 + 0x34);
        fVar10 = *(float *)(iVar24 + 0x38);
        fVar1 = fVar4 * *(float *)(iVar24 + 0x3c);
        fVar11 = this[1];
        fVar12 = this[2];
        fVar13 = *this;
        fVar2 = this[1];
        fVar3 = this[2];
        *(float *)(iVar23 + 0x10) = fVar17 * *this + *(float *)(iVar23 + 0x10);
        *(float *)(iVar23 + 0x14) = fVar17 * fVar11 + *(float *)(iVar23 + 0x14);
        *(float *)(iVar23 + 0x18) = fVar17 * fVar12 + *(float *)(iVar23 + 0x18);
        *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar1 * fVar13;
        *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar1 * fVar2;
        *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar1 * fVar3;
        fVar11 = this[5];
        fVar12 = this[6];
        fVar13 = this[8];
        fVar2 = this[9];
        fVar3 = this[10];
        *(float *)(iVar23 + 0x20) = fVar4 * fVar5 * this[4] + *(float *)(iVar23 + 0x20);
        *(float *)(iVar23 + 0x24) = fVar4 * fVar6 * fVar11 + *(float *)(iVar23 + 0x24);
        *(float *)(iVar23 + 0x28) = fVar4 * fVar7 * fVar12 + *(float *)(iVar23 + 0x28);
        *(float *)(iVar24 + 0x20) = fVar4 * fVar8 * fVar13 + *(float *)(iVar24 + 0x20);
        *(float *)(iVar24 + 0x24) = fVar4 * fVar9 * fVar2 + *(float *)(iVar24 + 0x24);
        *(float *)(iVar24 + 0x28) = fVar4 * fVar10 * fVar3 + *(float *)(iVar24 + 0x28);
        *local_cdc = fVar4 + *local_cdc;
      }
      fVar15 = fVar15 - local_ce0[2];
      if (fVar15 < 0.0) {
        fVar15 = fVar15 * this[7];
        fVar4 = *(float *)(iVar23 + 0x30);
        fVar5 = *(float *)(iVar23 + 0x34);
        fVar6 = *(float *)(iVar23 + 0x38);
        fVar1 = fVar15 * *(float *)(iVar23 + 0x3c);
        fVar7 = *(float *)(iVar24 + 0x30);
        fVar8 = *(float *)(iVar24 + 0x34);
        fVar9 = *(float *)(iVar24 + 0x38);
        fVar3 = fVar15 * *(float *)(iVar24 + 0x3c);
        fVar10 = this[1];
        fVar11 = this[2];
        fVar12 = *this;
        fVar13 = this[1];
        fVar2 = this[2];
        *(float *)(iVar23 + 0x10) = fVar1 * *this + *(float *)(iVar23 + 0x10);
        *(float *)(iVar23 + 0x14) = fVar1 * fVar10 + *(float *)(iVar23 + 0x14);
        *(float *)(iVar23 + 0x18) = fVar1 * fVar11 + *(float *)(iVar23 + 0x18);
        *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar12;
        *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar13;
        *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar2;
        fVar10 = this[5];
        fVar11 = this[6];
        fVar12 = this[8];
        fVar13 = this[9];
        fVar2 = this[10];
        *(float *)(iVar23 + 0x20) = fVar15 * fVar4 * this[4] + *(float *)(iVar23 + 0x20);
        *(float *)(iVar23 + 0x24) = fVar15 * fVar5 * fVar10 + *(float *)(iVar23 + 0x24);
        *(float *)(iVar23 + 0x28) = fVar15 * fVar6 * fVar11 + *(float *)(iVar23 + 0x28);
        *(float *)(iVar24 + 0x20) = fVar15 * fVar7 * fVar12 + *(float *)(iVar24 + 0x20);
        *(float *)(iVar24 + 0x24) = fVar15 * fVar8 * fVar13 + *(float *)(iVar24 + 0x24);
        *(float *)(iVar24 + 0x28) = fVar15 * fVar9 * fVar2 + *(float *)(iVar24 + 0x28);
        *local_cdc = fVar15 + *local_cdc;
      }
      this = (float *)next_b212b0(this,1);
      local_cdc = local_cdc + 1;
      pfVar19 = local_ce0 + 3;
      local_ce0 = local_ce0 + 3;
      pfVar22 = local_cdc;
      pfVar20 = this;
      pfVar21 = local_ce0;
    } while (*(char *)pfVar19 == '\r');
    goto LAB_010b4900;
  case '\x0e': ;
    pfVar19 = this + 6;
    do {
      fVar11 = (pfVar19[1] -
               (pfVar19[-2] * *(float *)(iVar24 + 0x20) + *this * *(float *)(iVar23 + 0x20) +
                *(float *)(iVar24 + 0x28) * *pfVar19 + *(float *)(iVar23 + 0x28) * pfVar19[-4] +
               *(float *)(iVar24 + 0x24) * pfVar19[-1] + *(float *)(iVar23 + 0x24) * pfVar19[-5])) *
               pfVar19[-3];
      fVar15 = *(float *)(iVar24 + 0x30);
      fVar4 = *(float *)(iVar24 + 0x34);
      fVar5 = *(float *)(iVar24 + 0x38);
      fVar6 = pfVar19[-5];
      fVar7 = pfVar19[-4];
      fVar8 = pfVar19[-2];
      fVar9 = pfVar19[-1];
      fVar10 = *pfVar19;
      *(float *)(iVar23 + 0x20) =
           fVar11 * *(float *)(iVar23 + 0x30) * *this + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) =
           fVar11 * *(float *)(iVar23 + 0x34) * fVar6 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) =
           fVar11 * *(float *)(iVar23 + 0x38) * fVar7 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar11 * fVar15 * fVar8 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar11 * fVar4 * fVar9 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar11 * fVar5 * fVar10 + *(float *)(iVar24 + 0x28);
      *param_5 = fVar11 + *param_5;
      local_ce0 = local_ce0 + 1;
      this = this + 8;
      pfVar19 = pfVar19 + 8;
      param_5 = param_5 + 1;
      pfVar22 = param_5;
      pfVar20 = this;
      pfVar21 = local_ce0;
      local_cdc = param_5;
    } while (*(char *)local_ce0 == '\x0e');
    goto LAB_010b4900;
  case '\x0f': ;
    do {
      fVar2 = (this[3] -
              (*(float *)(iVar24 + 0x28) * this[10] + *(float *)(iVar23 + 0x28) * this[6] +
               (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[2] +
               *(float *)(iVar24 + 0x20) * this[8] + *(float *)(iVar23 + 0x20) * this[4] +
               (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * *this +
              *(float *)(iVar24 + 0x24) * this[9] + *(float *)(iVar23 + 0x24) * this[5] +
              (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[1])) * this[7];
      fVar15 = *(float *)(iVar23 + 0x30);
      fVar4 = *(float *)(iVar23 + 0x34);
      fVar5 = *(float *)(iVar23 + 0x38);
      fVar1 = fVar2 * *(float *)(iVar23 + 0x3c);
      fVar6 = *(float *)(iVar24 + 0x30);
      fVar7 = *(float *)(iVar24 + 0x34);
      fVar8 = *(float *)(iVar24 + 0x38);
      fVar3 = fVar2 * *(float *)(iVar24 + 0x3c);
      fVar9 = this[1];
      fVar10 = this[2];
      fVar11 = *this;
      fVar12 = this[1];
      fVar13 = this[2];
      *(float *)(iVar23 + 0x10) = fVar1 * *this + *(float *)(iVar23 + 0x10);
      *(float *)(iVar23 + 0x14) = fVar1 * fVar9 + *(float *)(iVar23 + 0x14);
      *(float *)(iVar23 + 0x18) = fVar1 * fVar10 + *(float *)(iVar23 + 0x18);
      *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar11;
      *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar12;
      *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar13;
      fVar9 = this[5];
      fVar10 = this[6];
      fVar11 = this[8];
      fVar12 = this[9];
      fVar13 = this[10];
      *(float *)(iVar23 + 0x20) = fVar2 * fVar15 * this[4] + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) = fVar2 * fVar4 * fVar9 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) = fVar2 * fVar5 * fVar10 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar2 * fVar6 * fVar11 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar2 * fVar7 * fVar12 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar2 * fVar8 * fVar13 + *(float *)(iVar24 + 0x28);
      *local_cdc = fVar2 + *local_cdc;
      this = (float *)next_b212b0(this,1);
      local_cdc = local_cdc + 1;
      pfVar19 = local_ce0 + 1;
      local_ce0 = local_ce0 + 1;
      pfVar22 = local_cdc;
      pfVar20 = this;
      pfVar21 = local_ce0;
    } while (*(char *)pfVar19 == '\x0f');
    goto LAB_010b4900;
  case '\x10': ;
    do {
      fVar15 = local_ce0[2];
      fVar4 = local_ce0[1] * *(float *)(param_1 + 0x40);
      fVar2 = (local_ce0[1] * this[3] -
              ((*(float *)(iVar24 + 0x50) * this[8] + *(float *)(iVar23 + 0x50) * this[4] +
               (*(float *)(iVar23 + 0x40) - *(float *)(iVar24 + 0x40)) * *this) * fVar4 +
               fVar15 * ((*(float *)(iVar24 + 0x20) - *(float *)(iVar24 + 0x50)) * this[8] +
                         (*(float *)(iVar23 + 0x20) - *(float *)(iVar23 + 0x50)) * this[4] +
                        ((*(float *)(iVar23 + 0x10) - *(float *)(iVar23 + 0x40)) -
                        (*(float *)(iVar24 + 0x10) - *(float *)(iVar24 + 0x40))) * *this) +
               fVar4 * (*(float *)(iVar24 + 0x58) * this[10] + *(float *)(iVar23 + 0x58) * this[6] +
                       (*(float *)(iVar23 + 0x48) - *(float *)(iVar24 + 0x48)) * this[2]) +
               fVar15 * ((*(float *)(iVar24 + 0x28) - *(float *)(iVar24 + 0x58)) * this[10] +
                         (*(float *)(iVar23 + 0x28) - *(float *)(iVar23 + 0x58)) * this[6] +
                        ((*(float *)(iVar23 + 0x18) - *(float *)(iVar23 + 0x48)) -
                        (*(float *)(iVar24 + 0x18) - *(float *)(iVar24 + 0x48))) * this[2]) +
              (*(float *)(iVar24 + 0x54) * this[9] + *(float *)(iVar23 + 0x54) * this[5] +
              (*(float *)(iVar23 + 0x44) - *(float *)(iVar24 + 0x44)) * this[1]) * fVar4 +
              fVar15 * ((*(float *)(iVar24 + 0x24) - *(float *)(iVar24 + 0x54)) * this[9] +
                        (*(float *)(iVar23 + 0x24) - *(float *)(iVar23 + 0x54)) * this[5] +
                       ((*(float *)(iVar23 + 0x14) - *(float *)(iVar23 + 0x44)) -
                       (*(float *)(iVar24 + 0x14) - *(float *)(iVar24 + 0x44))) * this[1]))) *
              this[7];
      fVar15 = *(float *)(iVar23 + 0x30);
      fVar4 = *(float *)(iVar23 + 0x34);
      fVar5 = *(float *)(iVar23 + 0x38);
      fVar1 = fVar2 * *(float *)(iVar23 + 0x3c);
      fVar6 = *(float *)(iVar24 + 0x30);
      fVar7 = *(float *)(iVar24 + 0x34);
      fVar8 = *(float *)(iVar24 + 0x38);
      fVar3 = fVar2 * *(float *)(iVar24 + 0x3c);
      fVar9 = this[1];
      fVar10 = this[2];
      fVar11 = *this;
      fVar12 = this[1];
      fVar13 = this[2];
      *(float *)(iVar23 + 0x10) = fVar1 * *this + *(float *)(iVar23 + 0x10);
      *(float *)(iVar23 + 0x14) = fVar1 * fVar9 + *(float *)(iVar23 + 0x14);
      *(float *)(iVar23 + 0x18) = fVar1 * fVar10 + *(float *)(iVar23 + 0x18);
      *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar11;
      *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar12;
      *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar13;
      fVar9 = this[5];
      fVar10 = this[6];
      fVar11 = this[8];
      fVar12 = this[9];
      fVar13 = this[10];
      *(float *)(iVar23 + 0x20) = fVar2 * fVar15 * this[4] + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) = fVar2 * fVar4 * fVar9 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) = fVar2 * fVar5 * fVar10 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar24 + 0x20) = fVar2 * fVar6 * fVar11 + *(float *)(iVar24 + 0x20);
      *(float *)(iVar24 + 0x24) = fVar2 * fVar7 * fVar12 + *(float *)(iVar24 + 0x24);
      *(float *)(iVar24 + 0x28) = fVar2 * fVar8 * fVar13 + *(float *)(iVar24 + 0x28);
      *local_cdc = fVar2 + *local_cdc;
      this = (float *)next_b212b0(this,1);
      local_cdc = local_cdc + 1;
      pfVar19 = local_ce0 + 3;
      local_ce0 = local_ce0 + 3;
      pfVar22 = local_cdc;
      pfVar20 = this;
      pfVar21 = local_ce0;
    } while (*(char *)pfVar19 == '\x10');
    goto LAB_010b4900;
  case '\x11': ;
    *(float *)(iVar23 + 0x30) = *this;
    *(float *)(iVar23 + 0x34) = this[1];
    *(float *)(iVar23 + 0x38) = this[2];
    *(float *)(iVar23 + 0x3c) = this[3];
    *(float *)(iVar24 + 0x30) = this[4];
    *(float *)(iVar24 + 0x34) = this[5];
    *(float *)(iVar24 + 0x38) = this[6];
    *(float *)(iVar24 + 0x3c) = this[7];
    pfVar20 = this + 8;
    pfVar21 = (float *)((int)local_ce0 + (uint)*(ushort *)((int)local_ce0 + 2));
    goto LAB_010b4900;
  case '\x12': ;
    pfVar20 = this + 4;
    fVar7 = *(float *)(param_1 + 0x30) * 0.0;
    fVar15 = *this;
    fVar4 = this[1];
    fVar5 = this[2];
    fVar6 = this[3];
    *(float *)(iVar23 + 0x10) = *(float *)(iVar23 + 0x10) + *this;
    *(float *)(iVar23 + 0x14) = *(float *)(iVar23 + 0x14) + this[1];
    *(float *)(iVar23 + 0x18) = *(float *)(iVar23 + 0x18) + this[2];
    *(float *)(iVar23 + 0x1c) = *(float *)(iVar23 + 0x1c) + this[3];
    *(float *)(iVar23 + 0x10) = fVar7 * fVar15 + *(float *)(iVar23 + 0x10);
    *(float *)(iVar23 + 0x14) = fVar7 * fVar4 + *(float *)(iVar23 + 0x14);
    *(float *)(iVar23 + 0x18) = fVar7 * fVar5 + *(float *)(iVar23 + 0x18);
    *(float *)(iVar23 + 0x1c) = fVar7 * fVar6 + *(float *)(iVar23 + 0x1c);
    *(float *)(iVar23 + 0x40) = fVar7 * fVar15 + *(float *)(iVar23 + 0x40);
    *(float *)(iVar23 + 0x44) = fVar7 * fVar4 + *(float *)(iVar23 + 0x44);
    *(float *)(iVar23 + 0x48) = fVar7 * fVar5 + *(float *)(iVar23 + 0x48);
    *(float *)(iVar23 + 0x4c) = fVar7 * fVar6 + *(float *)(iVar23 + 0x4c);
  case '\x03': ;
    pfVar21 = (float *)((int)local_ce0 + (uint)*(ushort *)((int)local_ce0 + 2));
    goto LAB_010b4900;
  case '\x13': ;
    local_b94 = *(undefined4 *)(param_1 + 8);
    local_ca4 = *(undefined4 *)(param_1 + 4);
    *(float *)(param_1 + 8) = local_ce0[2];
    *(float *)(param_1 + 4) = local_ce0[1];
    pfVar22 = local_cdc;
    pfVar21 = local_ce0 + 3;
    goto LAB_010b4900;
  case '\x14': ;
    *(undefined4 *)(param_1 + 4) = local_ca4;
    *(undefined4 *)(param_1 + 8) = local_b94;
    pfVar22 = local_cdc;
    pfVar21 = local_ce0 + 1;
    goto LAB_010b4900;
  case '\x15': ;
    fVar2 = (this[3] -
            ((*(float *)(iVar23 + 0x18) * this[2] - *(float *)(iVar24 + 0x18) * this[6]) +
             *(float *)(iVar24 + 0x28) * this[0xe] + *(float *)(iVar23 + 0x28) * this[10] +
             (*this * *(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10) * this[4]) +
             *(float *)(iVar24 + 0x20) * this[0xc] + this[8] * *(float *)(iVar23 + 0x20) +
            (*(float *)(iVar23 + 0x14) * this[1] - *(float *)(iVar24 + 0x14) * this[5]) +
            *(float *)(iVar24 + 0x24) * this[0xd] + *(float *)(iVar23 + 0x24) * this[9])) *
            this[0xb];
    fVar15 = *(float *)(iVar23 + 0x30);
    fVar4 = *(float *)(iVar23 + 0x34);
    fVar5 = *(float *)(iVar23 + 0x38);
    fVar1 = fVar2 * *(float *)(iVar23 + 0x3c);
    fVar6 = *(float *)(iVar24 + 0x30);
    fVar7 = *(float *)(iVar24 + 0x34);
    fVar8 = *(float *)(iVar24 + 0x38);
    fVar3 = fVar2 * *(float *)(iVar24 + 0x3c);
    fVar9 = this[1];
    fVar10 = this[2];
    fVar11 = this[4];
    fVar12 = this[5];
    fVar13 = this[6];
    *(float *)(iVar23 + 0x10) = fVar1 * *this + *(float *)(iVar23 + 0x10);
    *(float *)(iVar23 + 0x14) = fVar1 * fVar9 + *(float *)(iVar23 + 0x14);
    *(float *)(iVar23 + 0x18) = fVar1 * fVar10 + *(float *)(iVar23 + 0x18);
    *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar3 * fVar11;
    *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar3 * fVar12;
    *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar3 * fVar13;
    fVar9 = this[9];
    fVar10 = this[10];
    fVar11 = this[0xc];
    fVar12 = this[0xd];
    fVar13 = this[0xe];
    *(float *)(iVar23 + 0x20) = fVar2 * fVar15 * this[8] + *(float *)(iVar23 + 0x20);
    *(float *)(iVar23 + 0x24) = fVar2 * fVar4 * fVar9 + *(float *)(iVar23 + 0x24);
    *(float *)(iVar23 + 0x28) = fVar2 * fVar5 * fVar10 + *(float *)(iVar23 + 0x28);
    *(float *)(iVar24 + 0x20) = fVar2 * fVar6 * fVar11 + *(float *)(iVar24 + 0x20);
    *(float *)(iVar24 + 0x24) = fVar2 * fVar7 * fVar12 + *(float *)(iVar24 + 0x24);
    *(float *)(iVar24 + 0x28) = fVar2 * fVar8 * fVar13 + *(float *)(iVar24 + 0x28);
    *local_cdc = fVar2 + *local_cdc;
    pfVar20 = (float *)hk2Lin2AngJacobian_next(this,1);
    pfVar22 = local_cdc + 1;
    pfVar21 = local_ce0 + 3;
    local_cdc = local_cdc + 1;
    goto LAB_010b4900;
  case '\x17': ;
    FUN_010b22a0(param_1,param_3,(int)local_ce0,(int)this,(int)local_cdc);
    fVar15 = local_ce0[1];
    pfVar20 = (float *)hkJacobianStiffSpringChainSchema_getEnd(local_ce0,(int)this);
    pfVar22 = local_cdc + (int)fVar15;
    pfVar21 = (float *)((int)local_ce0 + (uint)*(ushort *)((int)local_ce0 + 2));
    local_cdc = local_cdc + (int)fVar15;
    goto LAB_010b4900;
  case '\x18': ;
    FUN_010b2890(param_1,param_3,(int)local_ce0,(int)this,(int)local_cdc);
    fVar15 = local_ce0[1];
    pfVar20 = (float *)hkJacobianBallSocketChainSchema_getEnd(local_ce0,(int)this);
    pfVar22 = local_cdc + (int)fVar15 * 3;
    pfVar21 = (float *)((int)local_ce0 + (uint)*(ushort *)((int)local_ce0 + 2));
    local_cdc = local_cdc + (int)fVar15 * 3;
    goto LAB_010b4900;
  case '\x19': ;
    FUN_010b3b20(param_1,param_3,(int)local_ce0,(int)this,(int)local_cdc);
    fVar15 = local_ce0[2];
    pfVar20 = (float *)FUN_010b1d50(local_ce0,(int)this);
    pfVar22 = local_cdc + (int)fVar15 * 6;
    pfVar21 = (float *)((int)local_ce0 + (uint)*(ushort *)((int)local_ce0 + 2));
    local_cdc = local_cdc + (int)fVar15 * 6;
    goto LAB_010b4900;
  }
  fVar15 = this[3] - (*(float *)(iVar24 + 0x28) * this[10] + *(float *)(iVar23 + 0x28) * this[6] +
                      (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[2] +
                      *(float *)(iVar24 + 0x24) * this[9] + *(float *)(iVar23 + 0x24) * this[5] +
                      (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[1] +
                     *(float *)(iVar24 + 0x20) * this[8] + *(float *)(iVar23 + 0x20) * this[4] +
                     (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * *this);
  fVar4 = this[0xf] -
          (*(float *)(iVar24 + 0x28) * this[0x16] + *(float *)(iVar23 + 0x28) * this[0x12] +
           (*(float *)(iVar23 + 0x18) - *(float *)(iVar24 + 0x18)) * this[0xe] +
           *(float *)(iVar24 + 0x24) * this[0x15] + *(float *)(iVar23 + 0x24) * this[0x11] +
           (*(float *)(iVar23 + 0x14) - *(float *)(iVar24 + 0x14)) * this[0xd] +
          *(float *)(iVar24 + 0x20) * this[0x14] + *(float *)(iVar23 + 0x20) * this[0x10] +
          (*(float *)(iVar23 + 0x10) - *(float *)(iVar24 + 0x10)) * this[0xc]);
  fVar5 = (this[0x1f] -
          (*(float *)(iVar24 + 0x28) * this[0x1e] + *(float *)(iVar23 + 0x28) * this[0x1a] +
           *(float *)(iVar24 + 0x24) * this[0x1d] + *(float *)(iVar23 + 0x24) * this[0x19] +
          *(float *)(iVar24 + 0x20) * this[0x1c] + *(float *)(iVar23 + 0x20) * this[0x18])) *
          this[0x1b];
  fVar6 = fVar4 * local_ce0[2] + fVar15 * this[0xb];
  fVar4 = fVar15 * local_ce0[2] + fVar4 * this[0x17];
  fVar15 = fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5;
  if (local_ce0[3] * local_ce0[3] < fVar15) {
    fVar15 = local_ce0[3] / SQRT(fVar15);
    fVar6 = fVar15 * fVar6;
    fVar4 = fVar15 * fVar4;
    fVar5 = fVar5 * fVar15;
    local_ce0[4] = fVar15;
  }
  fVar5 = fVar5 * local_ce0[6];
  fVar15 = *(float *)(iVar23 + 0x30);
  fVar7 = *(float *)(iVar23 + 0x34);
  fVar8 = *(float *)(iVar23 + 0x38);
  fVar18 = fVar6 * *(float *)(iVar23 + 0x3c);
  fVar9 = *(float *)(iVar24 + 0x30);
  fVar10 = *(float *)(iVar24 + 0x34);
  fVar11 = *(float *)(iVar24 + 0x38);
  fVar17 = fVar6 * *(float *)(iVar24 + 0x3c);
  fVar12 = this[1];
  fVar13 = this[2];
  fVar2 = *this;
  fVar3 = this[1];
  fVar1 = this[2];
  *(float *)(iVar23 + 0x10) = fVar18 * *this + *(float *)(iVar23 + 0x10);
  *(float *)(iVar23 + 0x14) = fVar18 * fVar12 + *(float *)(iVar23 + 0x14);
  *(float *)(iVar23 + 0x18) = fVar18 * fVar13 + *(float *)(iVar23 + 0x18);
  *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar17 * fVar2;
  *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar17 * fVar3;
  *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar17 * fVar1;
  fVar12 = this[5];
  fVar13 = this[6];
  fVar2 = this[8];
  fVar3 = this[9];
  fVar1 = this[10];
  *(float *)(iVar23 + 0x20) = fVar6 * fVar15 * this[4] + *(float *)(iVar23 + 0x20);
  *(float *)(iVar23 + 0x24) = fVar6 * fVar7 * fVar12 + *(float *)(iVar23 + 0x24);
  *(float *)(iVar23 + 0x28) = fVar6 * fVar8 * fVar13 + *(float *)(iVar23 + 0x28);
  *(float *)(iVar24 + 0x20) = fVar6 * fVar9 * fVar2 + *(float *)(iVar24 + 0x20);
  *(float *)(iVar24 + 0x24) = fVar6 * fVar10 * fVar3 + *(float *)(iVar24 + 0x24);
  *(float *)(iVar24 + 0x28) = fVar6 * fVar11 * fVar1 + *(float *)(iVar24 + 0x28);
  *param_5 = fVar6 + *param_5;
  fVar15 = *(float *)(iVar23 + 0x30);
  fVar6 = *(float *)(iVar23 + 0x34);
  fVar7 = *(float *)(iVar23 + 0x38);
  fVar17 = fVar4 * *(float *)(iVar23 + 0x3c);
  fVar8 = *(float *)(iVar24 + 0x30);
  fVar9 = *(float *)(iVar24 + 0x34);
  fVar10 = *(float *)(iVar24 + 0x38);
  fVar1 = fVar4 * *(float *)(iVar24 + 0x3c);
  fVar11 = this[0xd];
  fVar12 = this[0xe];
  fVar13 = this[0xc];
  fVar2 = this[0xd];
  fVar3 = this[0xe];
  *(float *)(iVar23 + 0x10) = fVar17 * this[0xc] + *(float *)(iVar23 + 0x10);
  *(float *)(iVar23 + 0x14) = fVar17 * fVar11 + *(float *)(iVar23 + 0x14);
  *(float *)(iVar23 + 0x18) = fVar17 * fVar12 + *(float *)(iVar23 + 0x18);
  *(float *)(iVar24 + 0x10) = *(float *)(iVar24 + 0x10) - fVar1 * fVar13;
  *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) - fVar1 * fVar2;
  *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) - fVar1 * fVar3;
  fVar11 = this[0x11];
  fVar12 = this[0x12];
  fVar13 = this[0x14];
  fVar2 = this[0x15];
  fVar3 = this[0x16];
  param_2 = local_ce0 + 7;
  pfVar20 = this + 0x20;
  *(float *)(iVar23 + 0x20) = fVar4 * fVar15 * this[0x10] + *(float *)(iVar23 + 0x20);
  *(float *)(iVar23 + 0x24) = fVar4 * fVar6 * fVar11 + *(float *)(iVar23 + 0x24);
  *(float *)(iVar23 + 0x28) = fVar4 * fVar7 * fVar12 + *(float *)(iVar23 + 0x28);
  *(float *)(iVar24 + 0x20) = fVar4 * fVar8 * fVar13 + *(float *)(iVar24 + 0x20);
  *(float *)(iVar24 + 0x24) = fVar4 * fVar9 * fVar2 + *(float *)(iVar24 + 0x24);
  *(float *)(iVar24 + 0x28) = fVar4 * fVar10 * fVar3 + *(float *)(iVar24 + 0x28);
  param_5[1] = fVar4 + param_5[1];
  fVar15 = *(float *)(iVar24 + 0x30);
  fVar4 = *(float *)(iVar24 + 0x34);
  fVar6 = *(float *)(iVar24 + 0x38);
  fVar7 = this[0x19];
  fVar8 = this[0x1a];
  fVar9 = this[0x1c];
  fVar10 = this[0x1d];
  fVar11 = this[0x1e];
  *(float *)(iVar23 + 0x20) =
       fVar5 * *(float *)(iVar23 + 0x30) * this[0x18] + *(float *)(iVar23 + 0x20);
  *(float *)(iVar23 + 0x24) = fVar5 * *(float *)(iVar23 + 0x34) * fVar7 + *(float *)(iVar23 + 0x24);
  *(float *)(iVar23 + 0x28) = fVar5 * *(float *)(iVar23 + 0x38) * fVar8 + *(float *)(iVar23 + 0x28);
  *(float *)(iVar24 + 0x20) = fVar5 * fVar15 * fVar9 + *(float *)(iVar24 + 0x20);
  *(float *)(iVar24 + 0x24) = fVar5 * fVar4 * fVar10 + *(float *)(iVar24 + 0x24);
  *(float *)(iVar24 + 0x28) = fVar5 * fVar6 * fVar11 + *(float *)(iVar24 + 0x28);
  param_5[2] = fVar5 + param_5[2];
  cVar14 = *(char *)param_2;
  param_5 = param_5 + 3;
joined_r0x010b6769: ;
  pfVar22 = param_5;
  pfVar21 = param_2;
  local_cdc = param_5;
  if (cVar14 == '\x01') goto switchD_010b490c_caseD_1;
  goto LAB_010b4900;
}

// FUN_010b8b30 @ 0x010b8b30 (SporeApp(V2).c:2020927) [code_label]
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(float *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(float *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(float *)GIMG(0x16e42dc))
undefined4 FUN_010b8b30(float *param_1, char *param_2, char *param_3, int param_4, float *param_5)
{
  extern uint LAB_010b91f6();
  extern uint LAB_010b9cc0();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  char cVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  code *pcVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  char *pcVar28;
  float *pfVar29;
  float *this;
  float *pfVar30;
  char *pcVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  bool bVar35;
  float *local_d74;
  float *local_d70;
  float local_d60;
  float local_d58;
  float local_d54;
  float local_d50;
  float local_d48;
  float local_d44;
  int local_d34;
  float local_b84;
  float local_a74;
  float local_a48;
  float local_a44;
  float local_a28;
  float local_a24;
  
  if (DAT_016e5180 == '\0') {
    uVar27 = FUN_010bfbe0(0);
    DAT_016e5180 = (char)uVar27;
    if (DAT_016e5180 == '\0') {
      return 0;
    }
  }
  fVar16 = param_1[4];
  fVar17 = param_1[5];
  fVar18 = param_1[6];
  fVar19 = param_1[7];
  pcVar31 = param_3;
  while( true ) {
    while (cVar15 = *pcVar31, cVar15 == '\0') {
      pcVar28 = pcVar31 + 0x48;
      do {
        pcVar28[4] = '\0';
        pcVar28[5] = '\0';
        pcVar28[6] = '\0';
        pcVar28[7] = '\0';
        pcVar28[0] = '\0';
        pcVar28[1] = '\0';
        pcVar28[2] = '\0';
        pcVar28[3] = '\0';
        pcVar28[-0xffffffff00000004] = '\0';
        pcVar28[-0xffffffff00000003] = '\0';
        pcVar28[-0xffffffff00000002] = '\0';
        pcVar28[-0xffffffff00000001] = '\0';
        pcVar28[-0xffffffff00000008] = '\0';
        pcVar28[-0xffffffff00000007] = '\0';
        pcVar28[-0xffffffff00000006] = '\0';
        pcVar28[-0xffffffff00000005] = '\0';
        pcVar28[0x14] = '\0';
        pcVar28[0x15] = '\0';
        pcVar28[0x16] = '\0';
        pcVar28[0x17] = '\0';
        pcVar28[0x10] = '\0';
        pcVar28[0x11] = '\0';
        pcVar28[0x12] = '\0';
        pcVar28[0x13] = '\0';
        pcVar28[0xc] = '\0';
        pcVar28[0xd] = '\0';
        pcVar28[0xe] = '\0';
        pcVar28[0xf] = '\0';
        pcVar28[8] = '\0';
        pcVar28[9] = '\0';
        pcVar28[10] = '\0';
        pcVar28[0xb] = '\0';
        pcVar31 = pcVar31 + 0x80;
        *(float *)(pcVar28 + -0x38) = fVar16 + *(float *)(pcVar28 + -0x38);
        *(float *)(pcVar28 + -0x34) = fVar17 + *(float *)(pcVar28 + -0x34);
        *(float *)(pcVar28 + -0x30) = fVar18 + *(float *)(pcVar28 + -0x30);
        *(float *)(pcVar28 + -0x2c) = fVar19 + *(float *)(pcVar28 + -0x2c);
        pcVar28 = pcVar28 + 0x80;
      } while (*pcVar31 == '\0');
    }
    if (cVar15 != '\x01') break;
    pcVar31[0x4c] = '\0';
    pcVar31[0x4d] = '\0';
    pcVar31[0x4e] = '\0';
    pcVar31[0x4f] = '\0';
    pcVar31[0x48] = '\0';
    pcVar31[0x49] = '\0';
    pcVar31[0x4a] = '\0';
    pcVar31[0x4b] = '\0';
    pcVar31[0x44] = '\0';
    pcVar31[0x45] = '\0';
    pcVar31[0x46] = '\0';
    pcVar31[0x47] = '\0';
    pcVar31[0x40] = '\0';
    pcVar31[0x41] = '\0';
    pcVar31[0x42] = '\0';
    pcVar31[0x43] = '\0';
    pcVar31[0x5c] = '\0';
    pcVar31[0x5d] = '\0';
    pcVar31[0x5e] = '\0';
    pcVar31[0x5f] = '\0';
    pcVar31[0x58] = '\0';
    pcVar31[0x59] = '\0';
    pcVar31[0x5a] = '\0';
    pcVar31[0x5b] = '\0';
    pcVar31[0x54] = '\0';
    pcVar31[0x55] = '\0';
    pcVar31[0x56] = '\0';
    pcVar31[0x57] = '\0';
    pcVar31[0x50] = '\0';
    pcVar31[0x51] = '\0';
    pcVar31[0x52] = '\0';
    pcVar31[0x53] = '\0';
    pcVar31 = pcVar31 + 0x80;
  }
  if (cVar15 != '\x02') {
    pcVar23 = (code *)swi(3);
    uVar27 = (*pcVar23)();
    return uVar27;
  }
  fVar24 = param_1[0x4c] * param_1[0x10];
  local_d34 = 0;
  if ((int)param_1[0x4b] < 1) {
    return 1;
  }
LAB_010b8c65: ;
  local_a74 = param_1[1];
  local_b84 = param_1[2];
  local_d74 = param_5;
  local_d70 = (float *)param_2;
  pfVar33 = param_5;
switchD_010b8cbc_caseD_1: ;
  iVar20 = *(int *)((int)local_d70 + 8);
  iVar21 = *(int *)((int)local_d70 + 0xc);
  pfVar34 = pfVar33;
  pfVar30 = (float *)(*(int *)((int)local_d70 + 4) + param_4);
  pfVar32 = (float *)((int)local_d70 + 0x18);
LAB_010b8cb0: ;
  local_d70 = pfVar32;
  this = pfVar30;
  pfVar33 = pfVar34;
  pfVar30 = this;
  pfVar32 = local_d70;
  pfVar34 = pfVar33;
  switch(*(char *)local_d70) {
  case '\0': ;
    bVar35 = local_d34 == (int)param_1[0x4b] + -1;
    pcVar31 = param_3;
    goto LAB_010bcf40;
  case '\x01': ;
    goto switchD_010b8cbc_caseD_1;
  default: ;
    pcVar23 = (code *)swi(3);
    uVar27 = (*pcVar23)();
    return uVar27;
  case '\x04': ;
    pfVar29 = this + 6;
    do {
      local_d74 = pfVar29;
      fVar4 = local_d74[-3] -
              (*(float *)(param_3 + iVar21 + 0x28) * local_d74[4] +
               *(float *)(param_3 + iVar20 + 0x28) * *local_d74 +
               (*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar21 + 0x18)) *
               local_d74[-4] +
               local_d74[2] * *(float *)(param_3 + iVar21 + 0x20) +
               *(float *)(param_3 + iVar20 + 0x20) * local_d74[-2] +
               (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) * *this +
              *(float *)(param_3 + iVar21 + 0x24) * local_d74[3] +
              *(float *)(param_3 + iVar20 + 0x24) * local_d74[-1] +
              (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) *
              local_d74[-5]);
      if (0.0 <= fVar4) {
        fVar4 = fVar4 * local_d74[1];
        fVar5 = *(float *)(param_3 + iVar20 + 0x30);
        fVar6 = *(float *)(param_3 + iVar20 + 0x34);
        fVar7 = *(float *)(param_3 + iVar20 + 0x38);
        fVar1 = fVar4 * *(float *)(param_3 + iVar20 + 0x3c);
        fVar8 = *(float *)(param_3 + iVar21 + 0x30);
        fVar9 = *(float *)(param_3 + iVar21 + 0x34);
        fVar10 = *(float *)(param_3 + iVar21 + 0x38);
        fVar3 = fVar4 * *(float *)(param_3 + iVar21 + 0x3c);
        fVar11 = local_d74[-5];
        fVar12 = local_d74[-4];
        fVar13 = *this;
        fVar14 = local_d74[-5];
        fVar2 = local_d74[-4];
        *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *this + *(float *)(param_3 + iVar20 + 0x10);
        *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
        *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
        *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar13;
        *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar14;
        *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar2;
        fVar11 = local_d74[-1];
        fVar12 = *local_d74;
        fVar13 = local_d74[2];
        fVar14 = local_d74[3];
        fVar2 = local_d74[4];
        *(float *)(param_3 + iVar20 + 0x20) =
             fVar4 * fVar5 * local_d74[-2] + *(float *)(param_3 + iVar20 + 0x20);
        *(float *)(param_3 + iVar20 + 0x24) =
             fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
        *(float *)(param_3 + iVar20 + 0x28) =
             fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
        *(float *)(param_3 + iVar21 + 0x20) =
             fVar4 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
        *(float *)(param_3 + iVar21 + 0x24) =
             fVar4 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
        *(float *)(param_3 + iVar21 + 0x28) =
             fVar4 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
        *pfVar33 = fVar4 + *pfVar33;
      }
      pfVar29 = local_d74 + 0xc;
      local_d70 = (float *)((int)local_d70 + 4);
      this = this + 0xc;
      pfVar33 = pfVar33 + 1;
      pfVar34 = pfVar33;
      pfVar30 = this;
      local_d74 = pfVar33;
      pfVar32 = local_d70;
    } while (*(char *)local_d70 == '\x04');
    goto LAB_010b8cb0;
  case '\x05': ;
    fVar4 = this[3] - (*(float *)(param_3 + iVar21 + 0x20) * this[8] +
                       this[4] * *(float *)(param_3 + iVar20 + 0x20) +
                       (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) *
                       *this + *(float *)(param_3 + iVar21 + 0x28) * this[10] +
                               *(float *)(param_3 + iVar20 + 0x28) * this[6] +
                               (*(float *)(param_3 + iVar20 + 0x18) -
                               *(float *)(param_3 + iVar21 + 0x18)) * this[2] +
                      *(float *)(param_3 + iVar21 + 0x24) * this[9] +
                      *(float *)(param_3 + iVar20 + 0x24) * this[5] +
                      (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) *
                      this[1]);
    fVar5 = this[0xf] -
            (*(float *)(param_3 + iVar21 + 0x28) * this[0x16] +
             *(float *)(param_3 + iVar20 + 0x28) * this[0x12] +
             (*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar21 + 0x18)) * this[0xe]
             + *(float *)(param_3 + iVar21 + 0x20) * this[0x14] +
               *(float *)(param_3 + iVar20 + 0x20) * this[0x10] +
               (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) *
               this[0xc] +
            *(float *)(param_3 + iVar21 + 0x24) * this[0x15] +
            *(float *)(param_3 + iVar20 + 0x24) * this[0x11] +
            (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) * this[0xd])
    ;
    fVar7 = fVar5 * *(float *)((int)local_d70 + 4) + fVar4 * this[0xb];
    fVar6 = fVar4 * *(float *)((int)local_d70 + 4) + fVar5 * this[0x17];
    if (fVar7 <= 0.0) {
      fVar5 = fVar5 * this[0x13];
      if (fVar5 < 0.0 != (fVar5 == 0.0)) goto LAB_010b91f6;
      fVar4 = *(float *)(param_3 + iVar20 + 0x30);
      fVar6 = *(float *)(param_3 + iVar20 + 0x34);
      fVar7 = *(float *)(param_3 + iVar20 + 0x38);
      fVar1 = fVar5 * *(float *)(param_3 + iVar20 + 0x3c);
      fVar8 = *(float *)(param_3 + iVar21 + 0x30);
      fVar9 = *(float *)(param_3 + iVar21 + 0x34);
      fVar10 = *(float *)(param_3 + iVar21 + 0x38);
      fVar3 = fVar5 * *(float *)(param_3 + iVar21 + 0x3c);
      fVar11 = this[0xd];
      fVar12 = this[0xe];
      fVar13 = this[0xc];
      fVar14 = this[0xd];
      fVar2 = this[0xe];
      *(float *)(param_3 + iVar20 + 0x10) = fVar1 * this[0xc] + *(float *)(param_3 + iVar20 + 0x10);
      *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
      *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
      *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar13;
      *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar14;
      *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar2;
      fVar11 = this[0x11];
      fVar12 = this[0x12];
      fVar13 = this[0x14];
      fVar14 = this[0x15];
      fVar2 = this[0x16];
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar5 * fVar4 * this[0x10] + *(float *)(param_3 + iVar20 + 0x20);
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar5 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar5 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar5 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar5 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar5 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
      pfVar33[1] = fVar5 + pfVar33[1];
    }
    else if (fVar6 <= 0.0) {
LAB_010b91f6: ;
      fVar4 = fVar4 * this[7];
      if (0.0 < fVar4) {
        fVar5 = *(float *)(param_3 + iVar20 + 0x30);
        fVar6 = *(float *)(param_3 + iVar20 + 0x34);
        fVar7 = *(float *)(param_3 + iVar20 + 0x38);
        fVar1 = fVar4 * *(float *)(param_3 + iVar20 + 0x3c);
        fVar8 = *(float *)(param_3 + iVar21 + 0x30);
        fVar9 = *(float *)(param_3 + iVar21 + 0x34);
        fVar10 = *(float *)(param_3 + iVar21 + 0x38);
        fVar3 = fVar4 * *(float *)(param_3 + iVar21 + 0x3c);
        fVar11 = this[1];
        fVar12 = this[2];
        fVar13 = *this;
        fVar14 = this[1];
        fVar2 = this[2];
        *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *this + *(float *)(param_3 + iVar20 + 0x10);
        *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
        *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
        *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar13;
        *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar14;
        *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar2;
        fVar11 = this[5];
        fVar12 = this[6];
        fVar13 = this[8];
        fVar14 = this[9];
        fVar2 = this[10];
        *(float *)(param_3 + iVar20 + 0x20) =
             fVar4 * fVar5 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
        *(float *)(param_3 + iVar20 + 0x24) =
             fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
        *(float *)(param_3 + iVar20 + 0x28) =
             fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
        *(float *)(param_3 + iVar21 + 0x20) =
             fVar4 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
        *(float *)(param_3 + iVar21 + 0x24) =
             fVar4 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
        *(float *)(param_3 + iVar21 + 0x28) =
             fVar4 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
        *pfVar33 = fVar4 + *pfVar33;
      }
    }
    else {
      fVar4 = *(float *)(param_3 + iVar20 + 0x30);
      fVar5 = *(float *)(param_3 + iVar20 + 0x34);
      fVar8 = *(float *)(param_3 + iVar20 + 0x38);
      fVar1 = fVar7 * *(float *)(param_3 + iVar20 + 0x3c);
      fVar9 = *(float *)(param_3 + iVar21 + 0x30);
      fVar10 = *(float *)(param_3 + iVar21 + 0x34);
      fVar11 = *(float *)(param_3 + iVar21 + 0x38);
      fVar25 = fVar7 * *(float *)(param_3 + iVar21 + 0x3c);
      fVar12 = this[1];
      fVar13 = this[2];
      fVar14 = *this;
      fVar2 = this[1];
      fVar3 = this[2];
      *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *this + *(float *)(param_3 + iVar20 + 0x10);
      *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x14);
      *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar13 + *(float *)(param_3 + iVar20 + 0x18);
      *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar25 * fVar14;
      *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar25 * fVar2;
      *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar25 * fVar3;
      fVar12 = this[5];
      fVar13 = this[6];
      fVar14 = this[8];
      fVar2 = this[9];
      fVar3 = this[10];
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar7 * fVar4 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar7 * fVar5 * fVar12 + *(float *)(param_3 + iVar20 + 0x24);
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar7 * fVar8 * fVar13 + *(float *)(param_3 + iVar20 + 0x28);
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar7 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar7 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar7 * fVar11 * fVar3 + *(float *)(param_3 + iVar21 + 0x28);
      *pfVar33 = fVar7 + *pfVar33;
      fVar4 = *(float *)(param_3 + iVar20 + 0x30);
      fVar5 = *(float *)(param_3 + iVar20 + 0x34);
      fVar7 = *(float *)(param_3 + iVar20 + 0x38);
      fVar3 = fVar6 * *(float *)(param_3 + iVar20 + 0x3c);
      fVar8 = *(float *)(param_3 + iVar21 + 0x30);
      fVar9 = *(float *)(param_3 + iVar21 + 0x34);
      fVar10 = *(float *)(param_3 + iVar21 + 0x38);
      fVar1 = fVar6 * *(float *)(param_3 + iVar21 + 0x3c);
      fVar11 = this[0xd];
      fVar12 = this[0xe];
      fVar13 = this[0xc];
      fVar14 = this[0xd];
      fVar2 = this[0xe];
      *(float *)(param_3 + iVar20 + 0x10) = fVar3 * this[0xc] + *(float *)(param_3 + iVar20 + 0x10);
      *(float *)(param_3 + iVar20 + 0x14) = fVar3 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
      *(float *)(param_3 + iVar20 + 0x18) = fVar3 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
      *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar1 * fVar13;
      *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar1 * fVar14;
      *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar1 * fVar2;
      fVar11 = this[0x11];
      fVar12 = this[0x12];
      fVar13 = this[0x14];
      fVar14 = this[0x15];
      fVar2 = this[0x16];
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar6 * fVar4 * this[0x10] + *(float *)(param_3 + iVar20 + 0x20);
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar6 * fVar5 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar6 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar6 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar6 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar6 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
      pfVar33[1] = fVar6 + pfVar33[1];
    }
    pfVar34 = pfVar33 + 2;
    pfVar30 = this + 0x18;
    local_d74 = pfVar34;
    pfVar32 = (float *)((int)local_d70 + 8);
    if (*(char *)((int)local_d70 + 8) == '\x05') {
      fVar4 = this[0x1b] -
              (*(float *)(param_3 + iVar21 + 0x20) * this[0x20] +
               *(float *)(param_3 + iVar20 + 0x20) * this[0x1c] +
               (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) *
               *pfVar30 +
               *(float *)(param_3 + iVar21 + 0x28) * this[0x22] +
               *(float *)(param_3 + iVar20 + 0x28) * this[0x1e] +
               (*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar21 + 0x18)) *
               this[0x1a] +
              *(float *)(param_3 + iVar21 + 0x24) * this[0x21] +
              *(float *)(param_3 + iVar20 + 0x24) * this[0x1d] +
              (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) *
              this[0x19]);
      fVar5 = this[0x27] -
              (*(float *)(param_3 + iVar21 + 0x28) * this[0x2e] +
               *(float *)(param_3 + iVar20 + 0x28) * this[0x2a] +
               (*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar21 + 0x18)) *
               this[0x26] +
               *(float *)(param_3 + iVar21 + 0x24) * this[0x2d] +
               *(float *)(param_3 + iVar20 + 0x24) * this[0x29] +
               (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) *
               this[0x25] +
              *(float *)(param_3 + iVar21 + 0x20) * this[0x2c] +
              *(float *)(param_3 + iVar20 + 0x20) * this[0x28] +
              (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) *
              this[0x24]);
      fVar7 = fVar5 * *(float *)((int)local_d70 + 0xc) + fVar4 * this[0x23];
      fVar6 = fVar4 * *(float *)((int)local_d70 + 0xc) + fVar5 * this[0x2f];
      if (fVar7 <= 0.0) {
        fVar5 = fVar5 * this[0x2b];
        if (fVar5 < 0.0 != (fVar5 == 0.0)) goto LAB_010b9cc0;
        fVar4 = *(float *)(param_3 + iVar20 + 0x30);
        fVar6 = *(float *)(param_3 + iVar20 + 0x34);
        fVar7 = *(float *)(param_3 + iVar20 + 0x38);
        fVar1 = fVar5 * *(float *)(param_3 + iVar20 + 0x3c);
        fVar8 = *(float *)(param_3 + iVar21 + 0x30);
        fVar9 = *(float *)(param_3 + iVar21 + 0x34);
        fVar10 = *(float *)(param_3 + iVar21 + 0x38);
        fVar3 = fVar5 * *(float *)(param_3 + iVar21 + 0x3c);
        fVar11 = this[0x25];
        fVar12 = this[0x26];
        fVar13 = this[0x24];
        fVar14 = this[0x25];
        fVar2 = this[0x26];
        *(float *)(param_3 + iVar20 + 0x10) =
             fVar1 * this[0x24] + *(float *)(param_3 + iVar20 + 0x10);
        *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
        *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
        *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar13;
        *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar14;
        *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar2;
        fVar11 = this[0x29];
        fVar12 = this[0x2a];
        fVar13 = this[0x2c];
        fVar14 = this[0x2d];
        fVar2 = this[0x2e];
        *(float *)(param_3 + iVar20 + 0x20) =
             fVar5 * fVar4 * this[0x28] + *(float *)(param_3 + iVar20 + 0x20);
        *(float *)(param_3 + iVar20 + 0x24) =
             fVar5 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
        *(float *)(param_3 + iVar20 + 0x28) =
             fVar5 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
        *(float *)(param_3 + iVar21 + 0x20) =
             fVar5 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
        *(float *)(param_3 + iVar21 + 0x24) =
             fVar5 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
        *(float *)(param_3 + iVar21 + 0x28) =
             fVar5 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
        pfVar33[3] = fVar5 + pfVar33[3];
      }
      else if (fVar6 <= 0.0) {
LAB_010b9cc0: ;
        fVar4 = fVar4 * this[0x1f];
        if (0.0 < fVar4) {
          fVar5 = *(float *)(param_3 + iVar20 + 0x30);
          fVar6 = *(float *)(param_3 + iVar20 + 0x34);
          fVar7 = *(float *)(param_3 + iVar20 + 0x38);
          fVar1 = fVar4 * *(float *)(param_3 + iVar20 + 0x3c);
          fVar8 = *(float *)(param_3 + iVar21 + 0x30);
          fVar9 = *(float *)(param_3 + iVar21 + 0x34);
          fVar10 = *(float *)(param_3 + iVar21 + 0x38);
          fVar3 = fVar4 * *(float *)(param_3 + iVar21 + 0x3c);
          fVar11 = this[0x19];
          fVar12 = this[0x1a];
          fVar13 = *pfVar30;
          fVar14 = this[0x19];
          fVar2 = this[0x1a];
          *(float *)(param_3 + iVar20 + 0x10) =
               fVar1 * *pfVar30 + *(float *)(param_3 + iVar20 + 0x10);
          *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x14)
          ;
          *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x18)
          ;
          *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar13
          ;
          *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar14
          ;
          *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar2;
          fVar11 = this[0x1d];
          fVar12 = this[0x1e];
          fVar13 = this[0x20];
          fVar14 = this[0x21];
          fVar2 = this[0x22];
          *(float *)(param_3 + iVar20 + 0x20) =
               fVar4 * fVar5 * this[0x1c] + *(float *)(param_3 + iVar20 + 0x20);
          *(float *)(param_3 + iVar20 + 0x24) =
               fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
          *(float *)(param_3 + iVar20 + 0x28) =
               fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
          *(float *)(param_3 + iVar21 + 0x20) =
               fVar4 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
          *(float *)(param_3 + iVar21 + 0x24) =
               fVar4 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
          *(float *)(param_3 + iVar21 + 0x28) =
               fVar4 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
          *pfVar34 = fVar4 + *pfVar34;
        }
      }
      else {
        fVar4 = *(float *)(param_3 + iVar20 + 0x30);
        fVar5 = *(float *)(param_3 + iVar20 + 0x34);
        fVar8 = *(float *)(param_3 + iVar20 + 0x38);
        fVar1 = fVar7 * *(float *)(param_3 + iVar20 + 0x3c);
        fVar9 = *(float *)(param_3 + iVar21 + 0x30);
        fVar10 = *(float *)(param_3 + iVar21 + 0x34);
        fVar11 = *(float *)(param_3 + iVar21 + 0x38);
        fVar25 = fVar7 * *(float *)(param_3 + iVar21 + 0x3c);
        fVar12 = this[0x19];
        fVar13 = this[0x1a];
        fVar14 = *pfVar30;
        fVar2 = this[0x19];
        fVar3 = this[0x1a];
        *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *pfVar30 + *(float *)(param_3 + iVar20 + 0x10)
        ;
        *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x14);
        *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar13 + *(float *)(param_3 + iVar20 + 0x18);
        *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar25 * fVar14;
        *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar25 * fVar2;
        *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar25 * fVar3;
        fVar12 = this[0x1d];
        fVar13 = this[0x1e];
        fVar14 = this[0x20];
        fVar2 = this[0x21];
        fVar3 = this[0x22];
        *(float *)(param_3 + iVar20 + 0x20) =
             fVar7 * fVar4 * this[0x1c] + *(float *)(param_3 + iVar20 + 0x20);
        *(float *)(param_3 + iVar20 + 0x24) =
             fVar7 * fVar5 * fVar12 + *(float *)(param_3 + iVar20 + 0x24);
        *(float *)(param_3 + iVar20 + 0x28) =
             fVar7 * fVar8 * fVar13 + *(float *)(param_3 + iVar20 + 0x28);
        *(float *)(param_3 + iVar21 + 0x20) =
             fVar7 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x20);
        *(float *)(param_3 + iVar21 + 0x24) =
             fVar7 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x24);
        *(float *)(param_3 + iVar21 + 0x28) =
             fVar7 * fVar11 * fVar3 + *(float *)(param_3 + iVar21 + 0x28);
        *pfVar34 = fVar7 + *pfVar34;
        fVar4 = *(float *)(param_3 + iVar20 + 0x30);
        fVar5 = *(float *)(param_3 + iVar20 + 0x34);
        fVar7 = *(float *)(param_3 + iVar20 + 0x38);
        fVar3 = fVar6 * *(float *)(param_3 + iVar20 + 0x3c);
        fVar8 = *(float *)(param_3 + iVar21 + 0x30);
        fVar9 = *(float *)(param_3 + iVar21 + 0x34);
        fVar10 = *(float *)(param_3 + iVar21 + 0x38);
        fVar1 = fVar6 * *(float *)(param_3 + iVar21 + 0x3c);
        fVar11 = this[0x25];
        fVar12 = this[0x26];
        fVar13 = this[0x24];
        fVar14 = this[0x25];
        fVar2 = this[0x26];
        *(float *)(param_3 + iVar20 + 0x10) =
             fVar3 * this[0x24] + *(float *)(param_3 + iVar20 + 0x10);
        *(float *)(param_3 + iVar20 + 0x14) = fVar3 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
        *(float *)(param_3 + iVar20 + 0x18) = fVar3 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
        *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar1 * fVar13;
        *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar1 * fVar14;
        *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar1 * fVar2;
        fVar11 = this[0x29];
        fVar12 = this[0x2a];
        fVar13 = this[0x2c];
        fVar14 = this[0x2d];
        fVar2 = this[0x2e];
        *(float *)(param_3 + iVar20 + 0x20) =
             fVar6 * fVar4 * this[0x28] + *(float *)(param_3 + iVar20 + 0x20);
        *(float *)(param_3 + iVar20 + 0x24) =
             fVar6 * fVar5 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
        *(float *)(param_3 + iVar20 + 0x28) =
             fVar6 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
        *(float *)(param_3 + iVar21 + 0x20) =
             fVar6 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
        *(float *)(param_3 + iVar21 + 0x24) =
             fVar6 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
        *(float *)(param_3 + iVar21 + 0x28) =
             fVar6 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
        pfVar33[3] = fVar6 + pfVar33[3];
      }
      pcVar31 = (char *)((int)local_d70 + 0x10);
      local_d70 = (float *)((int)local_d70 + 0x10);
      pfVar33 = pfVar33 + 4;
      this = this + 0x30;
      pfVar34 = pfVar33;
      pfVar30 = this;
      local_d74 = pfVar33;
      pfVar32 = local_d70;
      if (*pcVar31 == '\n') break;
    }
    goto LAB_010b8cb0;
  case '\x06': ;
    local_d70 = this + 6;
    do {
      fVar4 = *(float *)((int)pfVar32 + 0xc);
      fVar5 = local_d70[1];
      local_d70[1] = fVar4 + fVar5;
      fVar7 = *(float *)((int)pfVar32 + 0x10) * param_1[0x10];
      fVar6 = *(float *)((int)pfVar32 + 0x14);
      fVar4 = ((fVar4 + fVar5) * *(float *)((int)pfVar32 + 0x10) -
              ((*(float *)(param_3 + iVar21 + 0x58) * *local_d70 +
               *(float *)(param_3 + iVar20 + 0x58) * local_d70[-4]) * fVar7 +
               ((*(float *)(param_3 + iVar21 + 0x28) - *(float *)(param_3 + iVar21 + 0x58)) *
                *local_d70 +
               (*(float *)(param_3 + iVar20 + 0x28) - *(float *)(param_3 + iVar20 + 0x58)) *
               local_d70[-4]) * fVar6 +
               (*(float *)(param_3 + iVar21 + 0x54) * local_d70[-1] +
               *(float *)(param_3 + iVar20 + 0x54) * local_d70[-5]) * fVar7 +
               ((*(float *)(param_3 + iVar21 + 0x24) - *(float *)(param_3 + iVar21 + 0x54)) *
                local_d70[-1] +
               (*(float *)(param_3 + iVar20 + 0x24) - *(float *)(param_3 + iVar20 + 0x54)) *
               local_d70[-5]) * fVar6 +
              (*(float *)(param_3 + iVar21 + 0x50) * local_d70[-2] +
              *(float *)(param_3 + iVar20 + 0x50) * *this) * fVar7 +
              ((*(float *)(param_3 + iVar21 + 0x20) - *(float *)(param_3 + iVar21 + 0x50)) *
               local_d70[-2] +
              (*(float *)(param_3 + iVar20 + 0x20) - *(float *)(param_3 + iVar20 + 0x50)) * *this) *
              fVar6)) * local_d70[-3];
      if (fVar4 <= *(float *)((int)pfVar32 + 4)) {
        if (fVar4 < *(float *)((int)pfVar32 + 8)) {
          *(float *)((int)pfVar32 + 0x18) = *(float *)((int)pfVar32 + 8) / fVar4;
          fVar4 = *(float *)((int)pfVar32 + 8);
        }
      }
      else {
        *(float *)((int)pfVar32 + 0x18) = *(float *)((int)pfVar32 + 4) / fVar4;
        fVar4 = *(float *)((int)pfVar32 + 4);
      }
      pfVar32 = (float *)((int)pfVar32 + 0x1c);
      pfVar34 = local_d74 + 1;
      fVar5 = *(float *)(param_3 + iVar21 + 0x30);
      fVar6 = *(float *)(param_3 + iVar21 + 0x34);
      fVar7 = *(float *)(param_3 + iVar21 + 0x38);
      fVar8 = local_d70[-5];
      fVar9 = local_d70[-4];
      fVar10 = local_d70[-2];
      fVar11 = local_d70[-1];
      fVar12 = *local_d70;
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar4 * *(float *)(param_3 + iVar20 + 0x30) * *this + *(float *)(param_3 + iVar20 + 0x20)
      ;
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar4 * *(float *)(param_3 + iVar20 + 0x34) * fVar8 + *(float *)(param_3 + iVar20 + 0x24)
      ;
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar4 * *(float *)(param_3 + iVar20 + 0x38) * fVar9 + *(float *)(param_3 + iVar20 + 0x28)
      ;
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar4 * fVar5 * fVar10 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar21 + 0x28);
      *local_d74 = fVar4 + *local_d74;
      pfVar30 = this + 8;
      this = this + 8;
      local_d74 = pfVar34;
      local_d70 = local_d70 + 8;
    } while (*(char *)pfVar32 == '\x06');
    goto LAB_010b8cb0;
  case '\a': ;
    do {
      fVar4 = *(float *)((int)local_d70 + 0xc);
      fVar5 = this[3];
      this[3] = fVar4 + fVar5;
      fVar6 = *(float *)((int)local_d70 + 0x14);
      fVar7 = *(float *)((int)local_d70 + 0x10) * param_1[0x10];
      fVar4 = ((fVar4 + fVar5) * *(float *)((int)local_d70 + 0x10) -
              ((*(float *)(param_3 + iVar21 + 0x58) * this[10] +
                *(float *)(param_3 + iVar20 + 0x58) * this[6] +
               (*(float *)(param_3 + iVar20 + 0x48) - *(float *)(param_3 + iVar21 + 0x48)) * this[2]
               ) * fVar7 +
               ((*(float *)(param_3 + iVar21 + 0x28) - *(float *)(param_3 + iVar21 + 0x58)) *
                this[10] +
                (*(float *)(param_3 + iVar20 + 0x28) - *(float *)(param_3 + iVar20 + 0x58)) *
                this[6] +
               ((*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar20 + 0x48)) -
               (*(float *)(param_3 + iVar21 + 0x18) - *(float *)(param_3 + iVar21 + 0x48))) *
               this[2]) * fVar6 +
               (*(float *)(param_3 + iVar21 + 0x54) * this[9] +
                *(float *)(param_3 + iVar20 + 0x54) * this[5] +
               (*(float *)(param_3 + iVar20 + 0x44) - *(float *)(param_3 + iVar21 + 0x44)) * this[1]
               ) * fVar7 +
               ((*(float *)(param_3 + iVar21 + 0x24) - *(float *)(param_3 + iVar21 + 0x54)) *
                this[9] + (*(float *)(param_3 + iVar20 + 0x24) - *(float *)(param_3 + iVar20 + 0x54)
                          ) * this[5] +
               ((*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar20 + 0x44)) -
               (*(float *)(param_3 + iVar21 + 0x14) - *(float *)(param_3 + iVar21 + 0x44))) *
               this[1]) * fVar6 +
              (*(float *)(param_3 + iVar21 + 0x50) * this[8] +
               *(float *)(param_3 + iVar20 + 0x50) * this[4] +
              (*(float *)(param_3 + iVar20 + 0x40) - *(float *)(param_3 + iVar21 + 0x40)) * *this) *
              fVar7 + fVar6 * ((*(float *)(param_3 + iVar21 + 0x20) -
                               *(float *)(param_3 + iVar21 + 0x50)) * this[8] +
                               (*(float *)(param_3 + iVar20 + 0x20) -
                               *(float *)(param_3 + iVar20 + 0x50)) * this[4] +
                              ((*(float *)(param_3 + iVar20 + 0x10) -
                               *(float *)(param_3 + iVar20 + 0x40)) -
                              (*(float *)(param_3 + iVar21 + 0x10) -
                              *(float *)(param_3 + iVar21 + 0x40))) * *this))) * this[7];
      if (fVar4 <= *(float *)((int)local_d70 + 4)) {
        if (fVar4 < *(float *)((int)local_d70 + 8)) {
          *(float *)((int)local_d70 + 0x18) = *(float *)((int)local_d70 + 8) / fVar4;
          fVar4 = *(float *)((int)local_d70 + 8);
        }
      }
      else {
        *(float *)((int)local_d70 + 0x18) = *(float *)((int)local_d70 + 4) / fVar4;
        fVar4 = *(float *)((int)local_d70 + 4);
      }
      fVar5 = *(float *)(param_3 + iVar20 + 0x30);
      fVar6 = *(float *)(param_3 + iVar20 + 0x34);
      fVar7 = *(float *)(param_3 + iVar20 + 0x38);
      fVar1 = fVar4 * *(float *)(param_3 + iVar20 + 0x3c);
      fVar8 = *(float *)(param_3 + iVar21 + 0x30);
      fVar9 = *(float *)(param_3 + iVar21 + 0x34);
      fVar10 = *(float *)(param_3 + iVar21 + 0x38);
      fVar3 = fVar4 * *(float *)(param_3 + iVar21 + 0x3c);
      fVar11 = this[1];
      fVar12 = this[2];
      fVar13 = *this;
      fVar14 = this[1];
      fVar2 = this[2];
      *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *this + *(float *)(param_3 + iVar20 + 0x10);
      *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
      *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
      *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar13;
      *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar14;
      *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar2;
      fVar11 = this[5];
      fVar12 = this[6];
      fVar13 = this[8];
      fVar14 = this[9];
      fVar2 = this[10];
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar4 * fVar5 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar4 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar4 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar4 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
      *local_d74 = fVar4 + *local_d74;
      this = (float *)next_b212b0(this,1);
      local_d74 = local_d74 + 1;
      pcVar31 = (char *)((int)local_d70 + 0x1c);
      local_d70 = (float *)((int)local_d70 + 0x1c);
      pfVar34 = local_d74;
      pfVar30 = this;
      pfVar32 = local_d70;
    } while (*pcVar31 == '\a');
    goto LAB_010b8cb0;
  case '\b': ;
    do {
      fVar4 = (this[3] -
              (*(float *)(param_3 + iVar21 + 0x28) * this[10] +
               *(float *)(param_3 + iVar20 + 0x28) * this[6] +
               (*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar21 + 0x18)) * this[2]
               + *(float *)(param_3 + iVar21 + 0x20) * this[8] +
                 *(float *)(param_3 + iVar20 + 0x20) * this[4] +
                 (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) * *this
              + *(float *)(param_3 + iVar21 + 0x24) * this[9] +
                *(float *)(param_3 + iVar20 + 0x24) * this[5] +
                (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) *
                this[1])) * this[7];
      if (*(float *)((int)local_d70 + 4) < ABS(fVar4)) {
        fVar5 = *(float *)((int)local_d70 + 4) / ABS(fVar4);
        fVar4 = fVar4 * fVar5;
        *(float *)((int)local_d70 + 8) = fVar5;
      }
      fVar5 = *(float *)(param_3 + iVar20 + 0x30);
      fVar6 = *(float *)(param_3 + iVar20 + 0x34);
      fVar7 = *(float *)(param_3 + iVar20 + 0x38);
      fVar1 = fVar4 * *(float *)(param_3 + iVar20 + 0x3c);
      fVar8 = *(float *)(param_3 + iVar21 + 0x30);
      fVar9 = *(float *)(param_3 + iVar21 + 0x34);
      fVar10 = *(float *)(param_3 + iVar21 + 0x38);
      fVar3 = fVar4 * *(float *)(param_3 + iVar21 + 0x3c);
      fVar11 = this[1];
      fVar12 = this[2];
      fVar13 = *this;
      fVar14 = this[1];
      fVar2 = this[2];
      *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *this + *(float *)(param_3 + iVar20 + 0x10);
      *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
      *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
      *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar13;
      *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar14;
      *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar2;
      fVar11 = this[5];
      fVar12 = this[6];
      fVar13 = this[8];
      fVar14 = this[9];
      fVar2 = this[10];
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar4 * fVar5 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar4 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar4 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar4 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
      *local_d74 = fVar4 + *local_d74;
      this = (float *)next_b212b0(this,1);
      local_d74 = local_d74 + 1;
      pcVar31 = (char *)((int)local_d70 + 0xc);
      local_d70 = (float *)((int)local_d70 + 0xc);
      pfVar34 = local_d74;
      pfVar30 = this;
      pfVar32 = local_d70;
    } while (*pcVar31 == '\b');
    goto LAB_010b8cb0;
  case '\t': ;
    fVar4 = this[3] - (*(float *)(param_3 + iVar21 + 0x20) * this[8] +
                       *(float *)(param_3 + iVar20 + 0x20) * this[4] +
                       (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) *
                       *this + *(float *)(param_3 + iVar21 + 0x28) * this[10] +
                               *(float *)(param_3 + iVar20 + 0x28) * this[6] +
                               (*(float *)(param_3 + iVar20 + 0x18) -
                               *(float *)(param_3 + iVar21 + 0x18)) * this[2] +
                      *(float *)(param_3 + iVar21 + 0x24) * this[9] +
                      *(float *)(param_3 + iVar20 + 0x24) * this[5] +
                      (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) *
                      this[1]);
    fVar5 = this[0xf] -
            (*(float *)(param_3 + iVar21 + 0x20) * this[0x14] +
             *(float *)(param_3 + iVar20 + 0x20) * this[0x10] +
             (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) * this[0xc]
             + *(float *)(param_3 + iVar21 + 0x28) * this[0x16] +
               *(float *)(param_3 + iVar20 + 0x28) * this[0x12] +
               (*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar21 + 0x18)) *
               this[0xe] +
            *(float *)(param_3 + iVar21 + 0x24) * this[0x15] +
            *(float *)(param_3 + iVar20 + 0x24) * this[0x11] +
            (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) * this[0xd])
    ;
    fVar6 = *(float *)((int)local_d70 + 0xc) * *(float *)((int)local_d70 + 0xc);
    fVar7 = fVar5 * *(float *)((int)local_d70 + 8) + fVar4 * this[0xb];
    fVar4 = fVar4 * *(float *)((int)local_d70 + 8) + fVar5 * this[0x17];
    fVar5 = fVar7 * fVar7 + fVar4 * fVar4;
    if (fVar6 < fVar5) {
      fVar5 = SQRT(fVar6 / fVar5);
      fVar7 = fVar5 * fVar7;
      fVar4 = fVar5 * fVar4;
      *(float *)((int)local_d70 + 0x10) = fVar5;
    }
    fVar5 = *(float *)(param_3 + iVar20 + 0x30);
    fVar6 = *(float *)(param_3 + iVar20 + 0x34);
    fVar8 = *(float *)(param_3 + iVar20 + 0x38);
    fVar25 = fVar7 * *(float *)(param_3 + iVar20 + 0x3c);
    fVar9 = *(float *)(param_3 + iVar21 + 0x30);
    fVar10 = *(float *)(param_3 + iVar21 + 0x34);
    fVar11 = *(float *)(param_3 + iVar21 + 0x38);
    fVar1 = fVar7 * *(float *)(param_3 + iVar21 + 0x3c);
    fVar12 = this[1];
    fVar13 = this[2];
    fVar14 = *this;
    fVar2 = this[1];
    fVar3 = this[2];
    *(float *)(param_3 + iVar20 + 0x10) = fVar25 * *this + *(float *)(param_3 + iVar20 + 0x10);
    *(float *)(param_3 + iVar20 + 0x14) = fVar25 * fVar12 + *(float *)(param_3 + iVar20 + 0x14);
    *(float *)(param_3 + iVar20 + 0x18) = fVar25 * fVar13 + *(float *)(param_3 + iVar20 + 0x18);
    *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar1 * fVar14;
    *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar1 * fVar2;
    *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar1 * fVar3;
    fVar12 = this[5];
    fVar13 = this[6];
    fVar14 = this[8];
    fVar2 = this[9];
    fVar3 = this[10];
    *(float *)(param_3 + iVar20 + 0x20) =
         fVar7 * fVar5 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
    *(float *)(param_3 + iVar20 + 0x24) =
         fVar7 * fVar6 * fVar12 + *(float *)(param_3 + iVar20 + 0x24);
    *(float *)(param_3 + iVar20 + 0x28) =
         fVar7 * fVar8 * fVar13 + *(float *)(param_3 + iVar20 + 0x28);
    *(float *)(param_3 + iVar21 + 0x20) =
         fVar7 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x20);
    *(float *)(param_3 + iVar21 + 0x24) =
         fVar7 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x24);
    *(float *)(param_3 + iVar21 + 0x28) =
         fVar7 * fVar11 * fVar3 + *(float *)(param_3 + iVar21 + 0x28);
    *pfVar33 = fVar7 + *pfVar33;
    fVar5 = *(float *)(param_3 + iVar20 + 0x30);
    fVar6 = *(float *)(param_3 + iVar20 + 0x34);
    fVar7 = *(float *)(param_3 + iVar20 + 0x38);
    fVar1 = fVar4 * *(float *)(param_3 + iVar20 + 0x3c);
    fVar8 = *(float *)(param_3 + iVar21 + 0x30);
    fVar9 = *(float *)(param_3 + iVar21 + 0x34);
    fVar10 = *(float *)(param_3 + iVar21 + 0x38);
    fVar3 = fVar4 * *(float *)(param_3 + iVar21 + 0x3c);
    fVar11 = this[0xd];
    fVar12 = this[0xe];
    fVar13 = this[0xc];
    fVar14 = this[0xd];
    fVar2 = this[0xe];
    *(float *)(param_3 + iVar20 + 0x10) = fVar1 * this[0xc] + *(float *)(param_3 + iVar20 + 0x10);
    *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
    *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
    *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar13;
    *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar14;
    *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar2;
    fVar11 = this[0x11];
    fVar12 = this[0x12];
    fVar13 = this[0x14];
    fVar14 = this[0x15];
    fVar2 = this[0x16];
    *(float *)(param_3 + iVar20 + 0x20) =
         fVar4 * fVar5 * this[0x10] + *(float *)(param_3 + iVar20 + 0x20);
    local_d70 = (float *)((int)local_d70 + 0x18);
    pfVar30 = this + 0x18;
    *(float *)(param_3 + iVar20 + 0x24) =
         fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
    *(float *)(param_3 + iVar20 + 0x28) =
         fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
    *(float *)(param_3 + iVar21 + 0x20) =
         fVar4 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
    *(float *)(param_3 + iVar21 + 0x24) =
         fVar4 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
    *(float *)(param_3 + iVar21 + 0x28) =
         fVar4 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
    pfVar33[1] = fVar4 + pfVar33[1];
    cVar15 = *(char *)local_d70;
    pfVar33 = pfVar33 + 2;
    goto joined_r0x010bab5b;
  case '\n': ;
    break;
  case '\v': ;
    pfVar29 = this + 6;
    do {
      local_d74 = pfVar29;
      fVar4 = (local_d74[1] -
              (*(float *)(param_3 + iVar21 + 0x28) * *local_d74 +
               *(float *)(param_3 + iVar20 + 0x28) * local_d74[-4] +
               *(float *)(param_3 + iVar21 + 0x24) * local_d74[-1] +
               *(float *)(param_3 + iVar20 + 0x24) * local_d74[-5] +
              local_d74[-2] * *(float *)(param_3 + iVar21 + 0x20) +
              *(float *)(param_3 + iVar20 + 0x20) * *this)) * local_d74[-3];
      if (*(float *)((int)local_d70 + 4) < ABS(fVar4)) {
        fVar5 = *(float *)((int)local_d70 + 4) / ABS(fVar4);
        fVar4 = fVar4 * fVar5;
        *(float *)((int)local_d70 + 8) = fVar5;
      }
      pfVar29 = local_d74 + 8;
      local_d70 = (float *)((int)local_d70 + 0xc);
      pfVar34 = pfVar33 + 1;
      fVar5 = *(float *)(param_3 + iVar21 + 0x30);
      fVar6 = *(float *)(param_3 + iVar21 + 0x34);
      fVar7 = *(float *)(param_3 + iVar21 + 0x38);
      fVar8 = local_d74[-5];
      fVar9 = local_d74[-4];
      fVar10 = local_d74[-2];
      fVar11 = local_d74[-1];
      fVar12 = *local_d74;
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar4 * *(float *)(param_3 + iVar20 + 0x30) * *this + *(float *)(param_3 + iVar20 + 0x20)
      ;
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar4 * *(float *)(param_3 + iVar20 + 0x34) * fVar8 + *(float *)(param_3 + iVar20 + 0x24)
      ;
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar4 * *(float *)(param_3 + iVar20 + 0x38) * fVar9 + *(float *)(param_3 + iVar20 + 0x28)
      ;
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar4 * fVar5 * fVar10 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar21 + 0x28);
      *pfVar33 = fVar4 + *pfVar33;
      pfVar33 = pfVar34;
      pfVar30 = this + 8;
      this = this + 8;
      local_d74 = pfVar34;
      pfVar32 = local_d70;
    } while (*(char *)local_d70 == '\v');
    goto LAB_010b8cb0;
  case '\f': ;
    local_d70 = this + 6;
    do {
      fVar5 = *(float *)((int)pfVar32 + 0xc) * param_1[0x10];
      fVar4 = param_1[2];
      fVar4 = *(float *)((int)pfVar32 + 0xc) * local_d70[1] -
              ((*(float *)(param_3 + iVar21 + 0x58) * *local_d70 +
               *(float *)(param_3 + iVar20 + 0x58) * local_d70[-4]) * fVar5 +
               ((*(float *)(param_3 + iVar21 + 0x28) - *(float *)(param_3 + iVar21 + 0x58)) *
                *local_d70 +
               (*(float *)(param_3 + iVar20 + 0x28) - *(float *)(param_3 + iVar20 + 0x58)) *
               local_d70[-4]) * fVar4 +
               (*(float *)(param_3 + iVar21 + 0x54) * local_d70[-1] +
               *(float *)(param_3 + iVar20 + 0x54) * local_d70[-5]) * fVar5 +
               ((*(float *)(param_3 + iVar21 + 0x24) - *(float *)(param_3 + iVar21 + 0x54)) *
                local_d70[-1] +
               (*(float *)(param_3 + iVar20 + 0x24) - *(float *)(param_3 + iVar20 + 0x54)) *
               local_d70[-5]) * fVar4 +
              (*(float *)(param_3 + iVar21 + 0x50) * local_d70[-2] +
              *(float *)(param_3 + iVar20 + 0x50) * *this) * fVar5 +
              ((*(float *)(param_3 + iVar21 + 0x20) - *(float *)(param_3 + iVar21 + 0x50)) *
               local_d70[-2] +
              (*(float *)(param_3 + iVar20 + 0x20) - *(float *)(param_3 + iVar20 + 0x50)) * *this) *
              fVar4);
      fVar5 = fVar4 - *(float *)((int)pfVar32 + 4);
      if (fVar5 <= 0.0) {
        fVar4 = fVar4 - *(float *)((int)pfVar32 + 8);
        if (fVar4 < 0.0) {
          fVar4 = fVar4 * local_d70[-3];
          fVar5 = *(float *)(param_3 + iVar21 + 0x30);
          fVar6 = *(float *)(param_3 + iVar21 + 0x34);
          fVar7 = *(float *)(param_3 + iVar21 + 0x38);
          fVar8 = local_d70[-5];
          fVar9 = local_d70[-4];
          fVar10 = local_d70[-2];
          fVar11 = local_d70[-1];
          fVar12 = *local_d70;
          *(float *)(param_3 + iVar20 + 0x20) =
               fVar4 * *(float *)(param_3 + iVar20 + 0x30) * *this +
               *(float *)(param_3 + iVar20 + 0x20);
          *(float *)(param_3 + iVar20 + 0x24) =
               fVar4 * *(float *)(param_3 + iVar20 + 0x34) * fVar8 +
               *(float *)(param_3 + iVar20 + 0x24);
          *(float *)(param_3 + iVar20 + 0x28) =
               fVar4 * *(float *)(param_3 + iVar20 + 0x38) * fVar9 +
               *(float *)(param_3 + iVar20 + 0x28);
          *(float *)(param_3 + iVar21 + 0x20) =
               fVar4 * fVar5 * fVar10 + *(float *)(param_3 + iVar21 + 0x20);
          *(float *)(param_3 + iVar21 + 0x24) =
               fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar21 + 0x24);
          *(float *)(param_3 + iVar21 + 0x28) =
               fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar21 + 0x28);
          *local_d74 = fVar4 + *local_d74;
        }
      }
      else {
        fVar5 = fVar5 * local_d70[-3];
        fVar4 = *(float *)(param_3 + iVar21 + 0x30);
        fVar6 = *(float *)(param_3 + iVar21 + 0x34);
        fVar7 = *(float *)(param_3 + iVar21 + 0x38);
        fVar8 = local_d70[-5];
        fVar9 = local_d70[-4];
        fVar10 = local_d70[-2];
        fVar11 = local_d70[-1];
        fVar12 = *local_d70;
        *(float *)(param_3 + iVar20 + 0x20) =
             fVar5 * *(float *)(param_3 + iVar20 + 0x30) * *this +
             *(float *)(param_3 + iVar20 + 0x20);
        *(float *)(param_3 + iVar20 + 0x24) =
             fVar5 * *(float *)(param_3 + iVar20 + 0x34) * fVar8 +
             *(float *)(param_3 + iVar20 + 0x24);
        *(float *)(param_3 + iVar20 + 0x28) =
             fVar5 * *(float *)(param_3 + iVar20 + 0x38) * fVar9 +
             *(float *)(param_3 + iVar20 + 0x28);
        *(float *)(param_3 + iVar21 + 0x20) =
             fVar5 * fVar4 * fVar10 + *(float *)(param_3 + iVar21 + 0x20);
        *(float *)(param_3 + iVar21 + 0x24) =
             fVar5 * fVar6 * fVar11 + *(float *)(param_3 + iVar21 + 0x24);
        *(float *)(param_3 + iVar21 + 0x28) =
             fVar5 * fVar7 * fVar12 + *(float *)(param_3 + iVar21 + 0x28);
        *local_d74 = fVar5 + *local_d74;
      }
      local_d70 = local_d70 + 8;
      pfVar32 = (float *)((int)pfVar32 + 0x10);
      local_d74 = local_d74 + 1;
      this = this + 8;
      pfVar34 = local_d74;
      pfVar30 = this;
    } while (*(char *)pfVar32 == '\f');
    goto LAB_010b8cb0;
  case '\r': ;
    do {
      fVar4 = this[3] - (*(float *)(param_3 + iVar21 + 0x28) * this[10] +
                         *(float *)(param_3 + iVar20 + 0x28) * this[6] +
                         (*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar21 + 0x18))
                         * this[2] +
                         *(float *)(param_3 + iVar21 + 0x24) * this[9] +
                         *(float *)(param_3 + iVar20 + 0x24) * this[5] +
                         (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14))
                         * this[1] +
                        *(float *)(param_3 + iVar21 + 0x20) * this[8] +
                        *(float *)(param_3 + iVar20 + 0x20) * this[4] +
                        (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10))
                        * *this);
      fVar5 = fVar4 - *(float *)((int)local_d70 + 4);
      if (0.0 < fVar5) {
        fVar5 = fVar5 * this[7];
        fVar6 = *(float *)(param_3 + iVar20 + 0x30);
        fVar7 = *(float *)(param_3 + iVar20 + 0x34);
        fVar8 = *(float *)(param_3 + iVar20 + 0x38);
        fVar25 = fVar5 * *(float *)(param_3 + iVar20 + 0x3c);
        fVar9 = *(float *)(param_3 + iVar21 + 0x30);
        fVar10 = *(float *)(param_3 + iVar21 + 0x34);
        fVar11 = *(float *)(param_3 + iVar21 + 0x38);
        fVar1 = fVar5 * *(float *)(param_3 + iVar21 + 0x3c);
        fVar12 = this[1];
        fVar13 = this[2];
        fVar14 = *this;
        fVar2 = this[1];
        fVar3 = this[2];
        *(float *)(param_3 + iVar20 + 0x10) = fVar25 * *this + *(float *)(param_3 + iVar20 + 0x10);
        *(float *)(param_3 + iVar20 + 0x14) = fVar25 * fVar12 + *(float *)(param_3 + iVar20 + 0x14);
        *(float *)(param_3 + iVar20 + 0x18) = fVar25 * fVar13 + *(float *)(param_3 + iVar20 + 0x18);
        *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar1 * fVar14;
        *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar1 * fVar2;
        *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar1 * fVar3;
        fVar12 = this[5];
        fVar13 = this[6];
        fVar14 = this[8];
        fVar2 = this[9];
        fVar3 = this[10];
        *(float *)(param_3 + iVar20 + 0x20) =
             fVar5 * fVar6 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
        *(float *)(param_3 + iVar20 + 0x24) =
             fVar5 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x24);
        *(float *)(param_3 + iVar20 + 0x28) =
             fVar5 * fVar8 * fVar13 + *(float *)(param_3 + iVar20 + 0x28);
        *(float *)(param_3 + iVar21 + 0x20) =
             fVar5 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x20);
        *(float *)(param_3 + iVar21 + 0x24) =
             fVar5 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x24);
        *(float *)(param_3 + iVar21 + 0x28) =
             fVar5 * fVar11 * fVar3 + *(float *)(param_3 + iVar21 + 0x28);
        *local_d74 = fVar5 + *local_d74;
      }
      fVar4 = fVar4 - *(float *)((int)local_d70 + 8);
      if (fVar4 < 0.0) {
        fVar4 = fVar4 * this[7];
        fVar5 = *(float *)(param_3 + iVar20 + 0x30);
        fVar6 = *(float *)(param_3 + iVar20 + 0x34);
        fVar7 = *(float *)(param_3 + iVar20 + 0x38);
        fVar1 = fVar4 * *(float *)(param_3 + iVar20 + 0x3c);
        fVar8 = *(float *)(param_3 + iVar21 + 0x30);
        fVar9 = *(float *)(param_3 + iVar21 + 0x34);
        fVar10 = *(float *)(param_3 + iVar21 + 0x38);
        fVar3 = fVar4 * *(float *)(param_3 + iVar21 + 0x3c);
        fVar11 = this[1];
        fVar12 = this[2];
        fVar13 = *this;
        fVar14 = this[1];
        fVar2 = this[2];
        *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *this + *(float *)(param_3 + iVar20 + 0x10);
        *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x14);
        *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar12 + *(float *)(param_3 + iVar20 + 0x18);
        *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar13;
        *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar14;
        *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar2;
        fVar11 = this[5];
        fVar12 = this[6];
        fVar13 = this[8];
        fVar14 = this[9];
        fVar2 = this[10];
        *(float *)(param_3 + iVar20 + 0x20) =
             fVar4 * fVar5 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
        *(float *)(param_3 + iVar20 + 0x24) =
             fVar4 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x24);
        *(float *)(param_3 + iVar20 + 0x28) =
             fVar4 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x28);
        *(float *)(param_3 + iVar21 + 0x20) =
             fVar4 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x20);
        *(float *)(param_3 + iVar21 + 0x24) =
             fVar4 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x24);
        *(float *)(param_3 + iVar21 + 0x28) =
             fVar4 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x28);
        *local_d74 = fVar4 + *local_d74;
      }
      this = (float *)next_b212b0(this,1);
      local_d74 = local_d74 + 1;
      pcVar31 = (char *)((int)local_d70 + 0xc);
      local_d70 = (float *)((int)local_d70 + 0xc);
      pfVar34 = local_d74;
      pfVar30 = this;
      pfVar32 = local_d70;
    } while (*pcVar31 == '\r');
    goto LAB_010b8cb0;
  case '\x0e': ;
    pfVar29 = this + 6;
    do {
      fVar12 = (pfVar29[1] -
               (*(float *)(param_3 + iVar21 + 0x20) * pfVar29[-2] +
                *this * *(float *)(param_3 + iVar20 + 0x20) +
                *(float *)(param_3 + iVar21 + 0x28) * *pfVar29 +
                *(float *)(param_3 + iVar20 + 0x28) * pfVar29[-4] +
               *(float *)(param_3 + iVar21 + 0x24) * pfVar29[-1] +
               *(float *)(param_3 + iVar20 + 0x24) * pfVar29[-5])) * pfVar29[-3];
      fVar4 = *(float *)(param_3 + iVar21 + 0x30);
      fVar5 = *(float *)(param_3 + iVar21 + 0x34);
      fVar6 = *(float *)(param_3 + iVar21 + 0x38);
      fVar7 = pfVar29[-5];
      fVar8 = pfVar29[-4];
      fVar9 = pfVar29[-2];
      fVar10 = pfVar29[-1];
      fVar11 = *pfVar29;
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar12 * *(float *)(param_3 + iVar20 + 0x30) * *this +
           *(float *)(param_3 + iVar20 + 0x20);
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar12 * *(float *)(param_3 + iVar20 + 0x34) * fVar7 +
           *(float *)(param_3 + iVar20 + 0x24);
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar12 * *(float *)(param_3 + iVar20 + 0x38) * fVar8 +
           *(float *)(param_3 + iVar20 + 0x28);
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar12 * fVar4 * fVar9 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar12 * fVar5 * fVar10 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar12 * fVar6 * fVar11 + *(float *)(param_3 + iVar21 + 0x28);
      *pfVar33 = fVar12 + *pfVar33;
      local_d70 = (float *)((int)local_d70 + 4);
      this = this + 8;
      pfVar29 = pfVar29 + 8;
      pfVar33 = pfVar33 + 1;
      pfVar34 = pfVar33;
      pfVar30 = this;
      local_d74 = pfVar33;
      pfVar32 = local_d70;
    } while (*(char *)local_d70 == '\x0e');
    goto LAB_010b8cb0;
  case '\x0f': ;
    do {
      fVar2 = (this[3] -
              (*(float *)(param_3 + iVar21 + 0x28) * this[10] +
               *(float *)(param_3 + iVar20 + 0x28) * this[6] +
               (*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar21 + 0x18)) * this[2]
               + this[8] * *(float *)(param_3 + iVar21 + 0x20) +
                 *(float *)(param_3 + iVar20 + 0x20) * this[4] +
                 (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) * *this
              + *(float *)(param_3 + iVar21 + 0x24) * this[9] +
                *(float *)(param_3 + iVar20 + 0x24) * this[5] +
                (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) *
                this[1])) * this[7];
      fVar4 = *(float *)(param_3 + iVar20 + 0x30);
      fVar5 = *(float *)(param_3 + iVar20 + 0x34);
      fVar6 = *(float *)(param_3 + iVar20 + 0x38);
      fVar1 = fVar2 * *(float *)(param_3 + iVar20 + 0x3c);
      fVar7 = *(float *)(param_3 + iVar21 + 0x30);
      fVar8 = *(float *)(param_3 + iVar21 + 0x34);
      fVar9 = *(float *)(param_3 + iVar21 + 0x38);
      fVar3 = fVar2 * *(float *)(param_3 + iVar21 + 0x3c);
      fVar10 = this[1];
      fVar11 = this[2];
      fVar12 = *this;
      fVar13 = this[1];
      fVar14 = this[2];
      *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *this + *(float *)(param_3 + iVar20 + 0x10);
      *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar10 + *(float *)(param_3 + iVar20 + 0x14);
      *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x18);
      *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar12;
      *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar13;
      *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar14;
      fVar10 = this[5];
      fVar11 = this[6];
      fVar12 = this[8];
      fVar13 = this[9];
      fVar14 = this[10];
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar2 * fVar4 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar2 * fVar5 * fVar10 + *(float *)(param_3 + iVar20 + 0x24);
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar2 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x28);
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar2 * fVar7 * fVar12 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar2 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar2 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x28);
      *local_d74 = fVar2 + *local_d74;
      this = (float *)next_b212b0(this,1);
      local_d74 = local_d74 + 1;
      pcVar31 = (char *)((int)local_d70 + 4);
      local_d70 = (float *)((int)local_d70 + 4);
      pfVar34 = local_d74;
      pfVar30 = this;
      pfVar32 = local_d70;
    } while (*pcVar31 == '\x0f');
    goto LAB_010b8cb0;
  case '\x10': ;
    do {
      fVar4 = *(float *)((int)local_d70 + 8);
      fVar5 = *(float *)((int)local_d70 + 4) * param_1[0x10];
      fVar2 = (*(float *)((int)local_d70 + 4) * this[3] -
              ((*(float *)(param_3 + iVar21 + 0x50) * this[8] +
                *(float *)(param_3 + iVar20 + 0x50) * this[4] +
               (*(float *)(param_3 + iVar20 + 0x40) - *(float *)(param_3 + iVar21 + 0x40)) * *this)
               * fVar5 + fVar4 * ((*(float *)(param_3 + iVar21 + 0x20) -
                                  *(float *)(param_3 + iVar21 + 0x50)) * this[8] +
                                  (*(float *)(param_3 + iVar20 + 0x20) -
                                  *(float *)(param_3 + iVar20 + 0x50)) * this[4] +
                                 ((*(float *)(param_3 + iVar20 + 0x10) -
                                  *(float *)(param_3 + iVar20 + 0x40)) -
                                 (*(float *)(param_3 + iVar21 + 0x10) -
                                 *(float *)(param_3 + iVar21 + 0x40))) * *this) +
               fVar5 * (*(float *)(param_3 + iVar21 + 0x58) * this[10] +
                        *(float *)(param_3 + iVar20 + 0x58) * this[6] +
                       (*(float *)(param_3 + iVar20 + 0x48) - *(float *)(param_3 + iVar21 + 0x48)) *
                       this[2]) +
               fVar4 * ((*(float *)(param_3 + iVar21 + 0x28) - *(float *)(param_3 + iVar21 + 0x58))
                        * this[10] +
                        (*(float *)(param_3 + iVar20 + 0x28) - *(float *)(param_3 + iVar20 + 0x58))
                        * this[6] +
                       ((*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar20 + 0x48))
                       - (*(float *)(param_3 + iVar21 + 0x18) - *(float *)(param_3 + iVar21 + 0x48))
                       ) * this[2]) +
              (*(float *)(param_3 + iVar21 + 0x54) * this[9] +
               *(float *)(param_3 + iVar20 + 0x54) * this[5] +
              (*(float *)(param_3 + iVar20 + 0x44) - *(float *)(param_3 + iVar21 + 0x44)) * this[1])
              * fVar5 + fVar4 * ((*(float *)(param_3 + iVar21 + 0x24) -
                                 *(float *)(param_3 + iVar21 + 0x54)) * this[9] +
                                 (*(float *)(param_3 + iVar20 + 0x24) -
                                 *(float *)(param_3 + iVar20 + 0x54)) * this[5] +
                                ((*(float *)(param_3 + iVar20 + 0x14) -
                                 *(float *)(param_3 + iVar20 + 0x44)) -
                                (*(float *)(param_3 + iVar21 + 0x14) -
                                *(float *)(param_3 + iVar21 + 0x44))) * this[1]))) * this[7];
      fVar4 = *(float *)(param_3 + iVar20 + 0x30);
      fVar5 = *(float *)(param_3 + iVar20 + 0x34);
      fVar6 = *(float *)(param_3 + iVar20 + 0x38);
      fVar1 = fVar2 * *(float *)(param_3 + iVar20 + 0x3c);
      fVar7 = *(float *)(param_3 + iVar21 + 0x30);
      fVar8 = *(float *)(param_3 + iVar21 + 0x34);
      fVar9 = *(float *)(param_3 + iVar21 + 0x38);
      fVar3 = fVar2 * *(float *)(param_3 + iVar21 + 0x3c);
      fVar10 = this[1];
      fVar11 = this[2];
      fVar12 = *this;
      fVar13 = this[1];
      fVar14 = this[2];
      *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *this + *(float *)(param_3 + iVar20 + 0x10);
      *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar10 + *(float *)(param_3 + iVar20 + 0x14);
      *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x18);
      *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar12;
      *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar13;
      *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar14;
      fVar10 = this[5];
      fVar11 = this[6];
      fVar12 = this[8];
      fVar13 = this[9];
      fVar14 = this[10];
      *(float *)(param_3 + iVar20 + 0x20) =
           fVar2 * fVar4 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
      *(float *)(param_3 + iVar20 + 0x24) =
           fVar2 * fVar5 * fVar10 + *(float *)(param_3 + iVar20 + 0x24);
      *(float *)(param_3 + iVar20 + 0x28) =
           fVar2 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x28);
      *(float *)(param_3 + iVar21 + 0x20) =
           fVar2 * fVar7 * fVar12 + *(float *)(param_3 + iVar21 + 0x20);
      *(float *)(param_3 + iVar21 + 0x24) =
           fVar2 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x24);
      *(float *)(param_3 + iVar21 + 0x28) =
           fVar2 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x28);
      *local_d74 = fVar2 + *local_d74;
      this = (float *)next_b212b0(this,1);
      local_d74 = local_d74 + 1;
      pcVar31 = (char *)((int)local_d70 + 0xc);
      local_d70 = (float *)((int)local_d70 + 0xc);
      pfVar34 = local_d74;
      pfVar30 = this;
      pfVar32 = local_d70;
    } while (*pcVar31 == '\x10');
    goto LAB_010b8cb0;
  case '\x11': ;
    *(float *)(param_3 + iVar20 + 0x30) = *this;
    *(float *)(param_3 + iVar20 + 0x34) = this[1];
    *(float *)(param_3 + iVar20 + 0x38) = this[2];
    *(float *)(param_3 + iVar20 + 0x3c) = this[3];
    *(float *)(param_3 + iVar21 + 0x30) = this[4];
    *(float *)(param_3 + iVar21 + 0x34) = this[5];
    *(float *)(param_3 + iVar21 + 0x38) = this[6];
    *(float *)(param_3 + iVar21 + 0x3c) = this[7];
    pfVar30 = this + 8;
    pfVar32 = (float *)((int)local_d70 + (uint)*(ushort *)((int)local_d70 + 2));
    goto LAB_010b8cb0;
  case '\x12': ;
    pfVar30 = this + 4;
    fVar8 = (float)local_d34 * param_1[0xc];
    fVar4 = *this;
    fVar5 = this[1];
    fVar6 = this[2];
    fVar7 = this[3];
    *(float *)(param_3 + iVar20 + 0x10) = *(float *)(param_3 + iVar20 + 0x10) + *this;
    *(float *)(param_3 + iVar20 + 0x14) = *(float *)(param_3 + iVar20 + 0x14) + this[1];
    *(float *)(param_3 + iVar20 + 0x18) = *(float *)(param_3 + iVar20 + 0x18) + this[2];
    *(float *)(param_3 + iVar20 + 0x1c) = *(float *)(param_3 + iVar20 + 0x1c) + this[3];
    *(float *)(param_3 + iVar20 + 0x10) = fVar8 * fVar4 + *(float *)(param_3 + iVar20 + 0x10);
    *(float *)(param_3 + iVar20 + 0x14) = fVar8 * fVar5 + *(float *)(param_3 + iVar20 + 0x14);
    *(float *)(param_3 + iVar20 + 0x18) = fVar8 * fVar6 + *(float *)(param_3 + iVar20 + 0x18);
    *(float *)(param_3 + iVar20 + 0x1c) = fVar8 * fVar7 + *(float *)(param_3 + iVar20 + 0x1c);
    *(float *)(param_3 + iVar20 + 0x40) = fVar8 * fVar4 + *(float *)(param_3 + iVar20 + 0x40);
    *(float *)(param_3 + iVar20 + 0x44) = fVar8 * fVar5 + *(float *)(param_3 + iVar20 + 0x44);
    *(float *)(param_3 + iVar20 + 0x48) = fVar8 * fVar6 + *(float *)(param_3 + iVar20 + 0x48);
    *(float *)(param_3 + iVar20 + 0x4c) = fVar8 * fVar7 + *(float *)(param_3 + iVar20 + 0x4c);
  case '\x03': ;
    pfVar32 = (float *)((int)local_d70 + (uint)*(ushort *)((int)local_d70 + 2));
    goto LAB_010b8cb0;
  case '\x13': ;
    local_b84 = param_1[2];
    local_a74 = param_1[1];
    param_1[2] = *(float *)((int)local_d70 + 8);
    param_1[1] = *(float *)((int)local_d70 + 4);
    pfVar34 = local_d74;
    pfVar32 = (float *)((int)local_d70 + 0xc);
    goto LAB_010b8cb0;
  case '\x14': ;
    param_1[1] = local_a74;
    param_1[2] = local_b84;
    pfVar34 = local_d74;
    pfVar32 = (float *)((int)local_d70 + 4);
    goto LAB_010b8cb0;
  case '\x15': ;
    fVar2 = (this[3] -
            ((*(float *)(param_3 + iVar20 + 0x18) * this[2] -
             *(float *)(param_3 + iVar21 + 0x18) * this[6]) +
             *(float *)(param_3 + iVar21 + 0x28) * this[0xe] +
             *(float *)(param_3 + iVar20 + 0x28) * this[10] +
             (*(float *)(param_3 + iVar20 + 0x14) * this[1] -
             *(float *)(param_3 + iVar21 + 0x14) * this[5]) +
             *(float *)(param_3 + iVar21 + 0x24) * this[0xd] +
             *(float *)(param_3 + iVar20 + 0x24) * this[9] +
            (*this * *(float *)(param_3 + iVar20 + 0x10) -
            *(float *)(param_3 + iVar21 + 0x10) * this[4]) +
            *(float *)(param_3 + iVar21 + 0x20) * this[0xc] +
            *(float *)(param_3 + iVar20 + 0x20) * this[8])) * this[0xb];
    fVar4 = *(float *)(param_3 + iVar20 + 0x30);
    fVar5 = *(float *)(param_3 + iVar20 + 0x34);
    fVar6 = *(float *)(param_3 + iVar20 + 0x38);
    fVar1 = fVar2 * *(float *)(param_3 + iVar20 + 0x3c);
    fVar7 = *(float *)(param_3 + iVar21 + 0x30);
    fVar8 = *(float *)(param_3 + iVar21 + 0x34);
    fVar9 = *(float *)(param_3 + iVar21 + 0x38);
    fVar3 = fVar2 * *(float *)(param_3 + iVar21 + 0x3c);
    fVar10 = this[1];
    fVar11 = this[2];
    fVar12 = this[4];
    fVar13 = this[5];
    fVar14 = this[6];
    *(float *)(param_3 + iVar20 + 0x10) = fVar1 * *this + *(float *)(param_3 + iVar20 + 0x10);
    *(float *)(param_3 + iVar20 + 0x14) = fVar1 * fVar10 + *(float *)(param_3 + iVar20 + 0x14);
    *(float *)(param_3 + iVar20 + 0x18) = fVar1 * fVar11 + *(float *)(param_3 + iVar20 + 0x18);
    *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar3 * fVar12;
    *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar3 * fVar13;
    *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar3 * fVar14;
    fVar10 = this[9];
    fVar11 = this[10];
    fVar12 = this[0xc];
    fVar13 = this[0xd];
    fVar14 = this[0xe];
    *(float *)(param_3 + iVar20 + 0x20) =
         fVar2 * fVar4 * this[8] + *(float *)(param_3 + iVar20 + 0x20);
    *(float *)(param_3 + iVar20 + 0x24) =
         fVar2 * fVar5 * fVar10 + *(float *)(param_3 + iVar20 + 0x24);
    *(float *)(param_3 + iVar20 + 0x28) =
         fVar2 * fVar6 * fVar11 + *(float *)(param_3 + iVar20 + 0x28);
    *(float *)(param_3 + iVar21 + 0x20) =
         fVar2 * fVar7 * fVar12 + *(float *)(param_3 + iVar21 + 0x20);
    *(float *)(param_3 + iVar21 + 0x24) =
         fVar2 * fVar8 * fVar13 + *(float *)(param_3 + iVar21 + 0x24);
    *(float *)(param_3 + iVar21 + 0x28) =
         fVar2 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x28);
    *local_d74 = fVar2 + *local_d74;
    pfVar30 = (float *)hk2Lin2AngJacobian_next(this,1);
    pfVar34 = local_d74 + 1;
    local_d74 = local_d74 + 1;
    pfVar32 = (float *)((int)local_d70 + 0xc);
    goto LAB_010b8cb0;
  case '\x17': ;
    FUN_010b22a0((int)param_1,(int)param_3,(int)local_d70,(int)this,(int)local_d74);
    iVar22 = *(int *)((int)local_d70 + 4);
    pfVar30 = (float *)hkJacobianStiffSpringChainSchema_getEnd(local_d70,(int)this);
    pfVar34 = local_d74 + iVar22;
    local_d74 = local_d74 + iVar22;
    pfVar32 = (float *)((int)local_d70 + (uint)*(ushort *)((int)local_d70 + 2));
    goto LAB_010b8cb0;
  case '\x18': ;
    FUN_010b2890((int)param_1,(int)param_3,(int)local_d70,(int)this,(int)local_d74);
    iVar22 = *(int *)((int)local_d70 + 4);
    pfVar30 = (float *)hkJacobianBallSocketChainSchema_getEnd(local_d70,(int)this);
    pfVar34 = local_d74 + iVar22 * 3;
    local_d74 = local_d74 + iVar22 * 3;
    pfVar32 = (float *)((int)local_d70 + (uint)*(ushort *)((int)local_d70 + 2));
    goto LAB_010b8cb0;
  case '\x19': ;
    FUN_010b3b20((int)param_1,(int)param_3,(int)local_d70,(int)this,(int)local_d74);
    iVar22 = *(int *)((int)local_d70 + 8);
    pfVar30 = (float *)FUN_010b1d50(local_d70,(int)this);
    pfVar34 = local_d74 + iVar22 * 6;
    local_d74 = local_d74 + iVar22 * 6;
    pfVar32 = (float *)((int)local_d70 + (uint)*(ushort *)((int)local_d70 + 2));
    goto LAB_010b8cb0;
  }
  fVar4 = this[3] - (*(float *)(param_3 + iVar21 + 0x20) * this[8] +
                     *(float *)(param_3 + iVar20 + 0x20) * this[4] +
                     (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) *
                     *this + *(float *)(param_3 + iVar21 + 0x28) * this[10] +
                             *(float *)(param_3 + iVar20 + 0x28) * this[6] +
                             (*(float *)(param_3 + iVar20 + 0x18) -
                             *(float *)(param_3 + iVar21 + 0x18)) * this[2] +
                    *(float *)(param_3 + iVar21 + 0x24) * this[9] +
                    *(float *)(param_3 + iVar20 + 0x24) * this[5] +
                    (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) *
                    this[1]);
  fVar5 = this[0xf] -
          (*(float *)(param_3 + iVar21 + 0x20) * this[0x14] +
           this[0x10] * *(float *)(param_3 + iVar20 + 0x20) +
           (*(float *)(param_3 + iVar20 + 0x10) - *(float *)(param_3 + iVar21 + 0x10)) * this[0xc] +
           *(float *)(param_3 + iVar21 + 0x28) * this[0x16] +
           *(float *)(param_3 + iVar20 + 0x28) * this[0x12] +
           (*(float *)(param_3 + iVar20 + 0x18) - *(float *)(param_3 + iVar21 + 0x18)) * this[0xe] +
          *(float *)(param_3 + iVar21 + 0x24) * this[0x15] +
          *(float *)(param_3 + iVar20 + 0x24) * this[0x11] +
          (*(float *)(param_3 + iVar20 + 0x14) - *(float *)(param_3 + iVar21 + 0x14)) * this[0xd]);
  fVar6 = (this[0x1f] -
          (this[0x1c] * *(float *)(param_3 + iVar21 + 0x20) +
           *(float *)(param_3 + iVar20 + 0x20) * this[0x18] +
           *(float *)(param_3 + iVar21 + 0x28) * this[0x1e] +
           *(float *)(param_3 + iVar20 + 0x28) * this[0x1a] +
          *(float *)(param_3 + iVar21 + 0x24) * this[0x1d] +
          *(float *)(param_3 + iVar20 + 0x24) * this[0x19])) * this[0x1b];
  fVar7 = fVar5 * *(float *)((int)local_d70 + 8) + fVar4 * this[0xb];
  fVar5 = fVar4 * *(float *)((int)local_d70 + 8) + fVar5 * this[0x17];
  fVar4 = fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5;
  if (*(float *)((int)local_d70 + 0xc) * *(float *)((int)local_d70 + 0xc) < fVar4) {
    fVar4 = *(float *)((int)local_d70 + 0xc) / SQRT(fVar4);
    fVar7 = fVar4 * fVar7;
    fVar5 = fVar4 * fVar5;
    fVar6 = fVar4 * fVar6;
    *(float *)((int)local_d70 + 0x10) = fVar4;
  }
  fVar6 = fVar6 * *(float *)((int)local_d70 + 0x18);
  fVar4 = *(float *)(param_3 + iVar20 + 0x30);
  fVar8 = *(float *)(param_3 + iVar20 + 0x34);
  fVar9 = *(float *)(param_3 + iVar20 + 0x38);
  fVar26 = fVar7 * *(float *)(param_3 + iVar20 + 0x3c);
  fVar10 = *(float *)(param_3 + iVar21 + 0x30);
  fVar11 = *(float *)(param_3 + iVar21 + 0x34);
  fVar12 = *(float *)(param_3 + iVar21 + 0x38);
  fVar25 = fVar7 * *(float *)(param_3 + iVar21 + 0x3c);
  fVar13 = this[1];
  fVar14 = this[2];
  fVar2 = *this;
  fVar3 = this[1];
  fVar1 = this[2];
  *(float *)(param_3 + iVar20 + 0x10) = fVar26 * *this + *(float *)(param_3 + iVar20 + 0x10);
  *(float *)(param_3 + iVar20 + 0x14) = fVar26 * fVar13 + *(float *)(param_3 + iVar20 + 0x14);
  *(float *)(param_3 + iVar20 + 0x18) = fVar26 * fVar14 + *(float *)(param_3 + iVar20 + 0x18);
  *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar25 * fVar2;
  *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar25 * fVar3;
  *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar25 * fVar1;
  fVar13 = this[5];
  fVar14 = this[6];
  fVar2 = this[8];
  fVar3 = this[9];
  fVar1 = this[10];
  *(float *)(param_3 + iVar20 + 0x20) =
       fVar7 * fVar4 * this[4] + *(float *)(param_3 + iVar20 + 0x20);
  *(float *)(param_3 + iVar20 + 0x24) = fVar7 * fVar8 * fVar13 + *(float *)(param_3 + iVar20 + 0x24)
  ;
  *(float *)(param_3 + iVar20 + 0x28) = fVar7 * fVar9 * fVar14 + *(float *)(param_3 + iVar20 + 0x28)
  ;
  *(float *)(param_3 + iVar21 + 0x20) = fVar7 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x20)
  ;
  *(float *)(param_3 + iVar21 + 0x24) = fVar7 * fVar11 * fVar3 + *(float *)(param_3 + iVar21 + 0x24)
  ;
  *(float *)(param_3 + iVar21 + 0x28) = fVar7 * fVar12 * fVar1 + *(float *)(param_3 + iVar21 + 0x28)
  ;
  *pfVar33 = fVar7 + *pfVar33;
  fVar4 = *(float *)(param_3 + iVar20 + 0x30);
  fVar7 = *(float *)(param_3 + iVar20 + 0x34);
  fVar8 = *(float *)(param_3 + iVar20 + 0x38);
  fVar25 = fVar5 * *(float *)(param_3 + iVar20 + 0x3c);
  fVar9 = *(float *)(param_3 + iVar21 + 0x30);
  fVar10 = *(float *)(param_3 + iVar21 + 0x34);
  fVar11 = *(float *)(param_3 + iVar21 + 0x38);
  fVar1 = fVar5 * *(float *)(param_3 + iVar21 + 0x3c);
  fVar12 = this[0xd];
  fVar13 = this[0xe];
  fVar14 = this[0xc];
  fVar2 = this[0xd];
  fVar3 = this[0xe];
  *(float *)(param_3 + iVar20 + 0x10) = fVar25 * this[0xc] + *(float *)(param_3 + iVar20 + 0x10);
  *(float *)(param_3 + iVar20 + 0x14) = fVar25 * fVar12 + *(float *)(param_3 + iVar20 + 0x14);
  *(float *)(param_3 + iVar20 + 0x18) = fVar25 * fVar13 + *(float *)(param_3 + iVar20 + 0x18);
  *(float *)(param_3 + iVar21 + 0x10) = *(float *)(param_3 + iVar21 + 0x10) - fVar1 * fVar14;
  *(float *)(param_3 + iVar21 + 0x14) = *(float *)(param_3 + iVar21 + 0x14) - fVar1 * fVar2;
  *(float *)(param_3 + iVar21 + 0x18) = *(float *)(param_3 + iVar21 + 0x18) - fVar1 * fVar3;
  fVar12 = this[0x11];
  fVar13 = this[0x12];
  fVar14 = this[0x14];
  fVar2 = this[0x15];
  fVar3 = this[0x16];
  local_d70 = (float *)((int)local_d70 + 0x1c);
  pfVar30 = this + 0x20;
  *(float *)(param_3 + iVar20 + 0x20) =
       fVar5 * fVar4 * this[0x10] + *(float *)(param_3 + iVar20 + 0x20);
  *(float *)(param_3 + iVar20 + 0x24) = fVar5 * fVar7 * fVar12 + *(float *)(param_3 + iVar20 + 0x24)
  ;
  *(float *)(param_3 + iVar20 + 0x28) = fVar5 * fVar8 * fVar13 + *(float *)(param_3 + iVar20 + 0x28)
  ;
  *(float *)(param_3 + iVar21 + 0x20) = fVar5 * fVar9 * fVar14 + *(float *)(param_3 + iVar21 + 0x20)
  ;
  *(float *)(param_3 + iVar21 + 0x24) = fVar5 * fVar10 * fVar2 + *(float *)(param_3 + iVar21 + 0x24)
  ;
  *(float *)(param_3 + iVar21 + 0x28) = fVar5 * fVar11 * fVar3 + *(float *)(param_3 + iVar21 + 0x28)
  ;
  pfVar33[1] = fVar5 + pfVar33[1];
  fVar4 = *(float *)(param_3 + iVar21 + 0x30);
  fVar5 = *(float *)(param_3 + iVar21 + 0x34);
  fVar7 = *(float *)(param_3 + iVar21 + 0x38);
  fVar8 = this[0x19];
  fVar9 = this[0x1a];
  fVar10 = this[0x1c];
  fVar11 = this[0x1d];
  fVar12 = this[0x1e];
  *(float *)(param_3 + iVar20 + 0x20) =
       fVar6 * *(float *)(param_3 + iVar20 + 0x30) * this[0x18] +
       *(float *)(param_3 + iVar20 + 0x20);
  *(float *)(param_3 + iVar20 + 0x24) =
       fVar6 * *(float *)(param_3 + iVar20 + 0x34) * fVar8 + *(float *)(param_3 + iVar20 + 0x24);
  *(float *)(param_3 + iVar20 + 0x28) =
       fVar6 * *(float *)(param_3 + iVar20 + 0x38) * fVar9 + *(float *)(param_3 + iVar20 + 0x28);
  *(float *)(param_3 + iVar21 + 0x20) = fVar6 * fVar4 * fVar10 + *(float *)(param_3 + iVar21 + 0x20)
  ;
  *(float *)(param_3 + iVar21 + 0x24) = fVar6 * fVar5 * fVar11 + *(float *)(param_3 + iVar21 + 0x24)
  ;
  *(float *)(param_3 + iVar21 + 0x28) = fVar6 * fVar7 * fVar12 + *(float *)(param_3 + iVar21 + 0x28)
  ;
  pfVar33[2] = fVar6 + pfVar33[2];
  cVar15 = *(char *)local_d70;
  pfVar33 = pfVar33 + 3;
joined_r0x010bab5b: ;
  pfVar34 = pfVar33;
  local_d74 = pfVar33;
  pfVar32 = local_d70;
  if (cVar15 == '\x01') goto switchD_010b8cbc_caseD_1;
  goto LAB_010b8cb0;
  while (cVar15 != '\x02') {
LAB_010bcf40: ;
    cVar15 = *pcVar31;
    if (cVar15 == '\0') {
      pfVar33 = (float *)(pcVar31 + 0x48);
      do {
        pfVar30 = param_1 + (int)pfVar33[-0x10] * 8 + 0x19;
        fVar4 = *pfVar30;
        fVar5 = pfVar30[1];
        fVar7 = fVar5 * ABS(pfVar33[-10]) + fVar4 * ABS(pfVar33[-0xe]);
        fVar6 = fVar5 * ABS(pfVar33[-9]) + fVar4 * ABS(pfVar33[-0xd]);
        fVar5 = fVar5 * ABS(pfVar33[-8]) + fVar4 * ABS(pfVar33[-0xc]);
        fVar4 = *param_1;
        if ((fVar4 < fVar5 || fVar4 < fVar6) || fVar4 < fVar7) {
LAB_010bd378: ;
          pfVar33[-0x11] = pfVar30[4];
        }
        else {
          fVar4 = pfVar30[3];
          if ((fVar4 < fVar5 || fVar4 < fVar6) || fVar4 < fVar7) {
            fVar4 = pfVar30[2];
            pfVar33[-10] = fVar4 * pfVar33[-10];
            pfVar33[-9] = fVar4 * pfVar33[-9];
            pfVar33[-8] = fVar4 * pfVar33[-8];
            pfVar33[-7] = fVar4 * pfVar33[-7];
            fVar4 = pfVar30[2];
            pfVar33[-0xe] = fVar4 * pfVar33[-0xe];
            pfVar33[-0xd] = fVar4 * pfVar33[-0xd];
            pfVar33[-0xc] = fVar4 * pfVar33[-0xc];
            pfVar33[-0xb] = fVar4 * pfVar33[-0xb];
            goto LAB_010bd378;
          }
          if (pfVar33[-0x11] != 0.0) {
            pfVar33[-0x11] = (float)((int)pfVar33[-0x11] + -1);
          }
          pfVar33[-7] = 0.0;
          pfVar33[-8] = 0.0;
          pfVar33[-9] = 0.0;
          pfVar33[-10] = 0.0;
          pfVar33[-0xb] = 0.0;
          pfVar33[-0xc] = 0.0;
          pfVar33[-0xd] = 0.0;
          pfVar33[-0xe] = 0.0;
        }
        local_d60 = pfVar33[-0xe] - pfVar33[-2];
        fVar5 = pfVar33[-0xd] - pfVar33[-1];
        local_d58 = pfVar33[-0xc] - *pfVar33;
        local_d54 = pfVar33[-0xb] - pfVar33[1];
        fVar6 = pfVar33[-10] - pfVar33[2];
        fVar7 = pfVar33[-9] - pfVar33[3];
        local_a28 = pfVar33[-8] - pfVar33[4];
        local_a24 = pfVar33[-7] - pfVar33[5];
        fVar4 = param_1[0xc];
        pfVar33[-2] = local_d60 * fVar4 + pfVar33[-2];
        pfVar33[-1] = fVar5 * fVar4 + pfVar33[-1];
        *pfVar33 = local_d58 * fVar4 + *pfVar33;
        pfVar33[1] = local_d54 * fVar4 + pfVar33[1];
        fVar4 = param_1[0xc];
        pfVar33[2] = fVar4 * fVar6 + pfVar33[2];
        pfVar33[3] = fVar7 * fVar4 + pfVar33[3];
        pfVar33[4] = local_a28 * fVar4 + pfVar33[4];
        fVar4 = fVar4 * local_a24 + pfVar33[5];
        pfVar33[5] = fVar4;
        if (bVar35) {
          pfVar33[-2] = fVar24 * pfVar33[-2];
          pfVar33[-1] = fVar24 * pfVar33[-1];
          *pfVar33 = fVar24 * *pfVar33;
          pfVar33[1] = fVar24 * pfVar33[1];
          pfVar33[2] = fVar24 * pfVar33[2];
          pfVar33[3] = fVar24 * pfVar33[3];
          pfVar33[4] = fVar24 * pfVar33[4];
          pfVar33[5] = fVar24 * pfVar33[5];
        }
        else {
          fVar6 = fVar6 + pfVar33[2];
          fVar7 = fVar7 + pfVar33[3];
          local_a28 = local_a28 + pfVar33[4];
          local_a24 = local_a24 + fVar4;
          local_d60 = local_d60 + pfVar33[-2] + fVar16;
          fVar5 = fVar5 + pfVar33[-1] + fVar17;
          local_d58 = local_d58 + *pfVar33 + fVar18;
          local_d54 = local_d54 + pfVar33[1] + fVar19;
        }
        pfVar33[-0xe] = local_d60;
        pfVar33[-0xd] = fVar5;
        pfVar33[-0xc] = local_d58;
        pfVar33[-0xb] = local_d54;
        pfVar33[-10] = fVar6;
        pfVar33[-9] = fVar7;
        pfVar33[-8] = local_a28;
        pcVar31 = pcVar31 + 0x80;
        pfVar33[-7] = local_a24;
        pfVar33 = pfVar33 + 0x20;
      } while (*pcVar31 == '\0');
      goto LAB_010bcf40;
    }
    if (cVar15 == '\x01') {
      local_d50 = *(float *)(pcVar31 + 0x10) - *(float *)(pcVar31 + 0x40);
      fVar5 = *(float *)(pcVar31 + 0x14) - *(float *)(pcVar31 + 0x44);
      local_d48 = *(float *)(pcVar31 + 0x18) - *(float *)(pcVar31 + 0x48);
      local_d44 = *(float *)(pcVar31 + 0x1c) - *(float *)(pcVar31 + 0x4c);
      fVar6 = *(float *)(pcVar31 + 0x20) - *(float *)(pcVar31 + 0x50);
      fVar7 = *(float *)(pcVar31 + 0x24) - *(float *)(pcVar31 + 0x54);
      local_a48 = *(float *)(pcVar31 + 0x28) - *(float *)(pcVar31 + 0x58);
      local_a44 = *(float *)(pcVar31 + 0x2c) - *(float *)(pcVar31 + 0x5c);
      fVar4 = param_1[0xc];
      *(float *)(pcVar31 + 0x40) = local_d50 * fVar4 + *(float *)(pcVar31 + 0x40);
      *(float *)(pcVar31 + 0x44) = fVar5 * fVar4 + *(float *)(pcVar31 + 0x44);
      *(float *)(pcVar31 + 0x48) = local_d48 * fVar4 + *(float *)(pcVar31 + 0x48);
      *(float *)(pcVar31 + 0x4c) = fVar4 * local_d44 + *(float *)(pcVar31 + 0x4c);
      fVar4 = param_1[0xc];
      *(float *)(pcVar31 + 0x50) = fVar4 * fVar6 + *(float *)(pcVar31 + 0x50);
      *(float *)(pcVar31 + 0x54) = fVar4 * fVar7 + *(float *)(pcVar31 + 0x54);
      *(float *)(pcVar31 + 0x58) = local_a48 * fVar4 + *(float *)(pcVar31 + 0x58);
      *(float *)(pcVar31 + 0x5c) = fVar4 * local_a44 + *(float *)(pcVar31 + 0x5c);
      if (bVar35) {
        *(float *)(pcVar31 + 0x40) = fVar24 * *(float *)(pcVar31 + 0x40);
        *(float *)(pcVar31 + 0x44) = fVar24 * *(float *)(pcVar31 + 0x44);
        *(float *)(pcVar31 + 0x48) = fVar24 * *(float *)(pcVar31 + 0x48);
        *(float *)(pcVar31 + 0x4c) = fVar24 * *(float *)(pcVar31 + 0x4c);
        *(float *)(pcVar31 + 0x50) = fVar24 * *(float *)(pcVar31 + 0x50);
        *(float *)(pcVar31 + 0x54) = fVar24 * *(float *)(pcVar31 + 0x54);
        *(float *)(pcVar31 + 0x58) = fVar24 * *(float *)(pcVar31 + 0x58);
        *(float *)(pcVar31 + 0x5c) = fVar24 * *(float *)(pcVar31 + 0x5c);
      }
      else {
        fVar6 = fVar6 + *(float *)(pcVar31 + 0x50);
        fVar7 = fVar7 + *(float *)(pcVar31 + 0x54);
        local_a48 = local_a48 + *(float *)(pcVar31 + 0x58);
        local_a44 = local_a44 + *(float *)(pcVar31 + 0x5c);
        local_d50 = local_d50 + *(float *)(pcVar31 + 0x40) + DAT_016e42d0;
        fVar5 = fVar5 + *(float *)(pcVar31 + 0x44) + DAT_016e42d4;
        local_d48 = local_d48 + *(float *)(pcVar31 + 0x48) + DAT_016e42d8;
        local_d44 = local_d44 + *(float *)(pcVar31 + 0x4c) + DAT_016e42dc;
      }
      *(float *)(pcVar31 + 0x10) = local_d50;
      *(float *)(pcVar31 + 0x14) = fVar5;
      *(float *)(pcVar31 + 0x18) = local_d48;
      *(float *)(pcVar31 + 0x1c) = local_d44;
      *(float *)(pcVar31 + 0x20) = fVar6;
      *(float *)(pcVar31 + 0x24) = fVar7;
      *(float *)(pcVar31 + 0x28) = local_a48;
      *(float *)(pcVar31 + 0x2c) = local_a44;
      pcVar31 = pcVar31 + 0x80;
      goto LAB_010bcf40;
    }
  }
  local_d34 = local_d34 + 1;
  if ((int)param_1[0x4b] <= local_d34) {
    return 1;
  }
  goto LAB_010b8c65;
}
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(undefined4 *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(undefined4 *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(undefined4 *)GIMG(0x16e42dc))

// FUN_010bd5e0 @ 0x010bd5e0 (SporeApp(V2).c:2022784) [frame]
void FUN_010bd5e0(int param_1, char *param_2, int param_3, int param_4, float *param_5)
{
  GHIDRA_FRAME(0x3c0);
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  char cVar62;
  float fVar63;
  int iVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  char *pcVar69;
  int iVar70;
  int iVar71;
  float *pfVar72;
  int *piVar73;
  float *pfVar74;
  int iVar75;
  float *pfVar76;
  float *pfVar77;
  int iVar78;
  float10 fVar79;
#define local_3bc GHIDRA_FVAR(float *, 0x3bc)
#define local_3b8 GHIDRA_FVAR(float *, 0x3b8)
#define local_3b4 GHIDRA_FVAR(int *, 0x3b4)
#define local_3b0 GHIDRA_FVAR(char *, 0x3b0)
#define local_3a8 GHIDRA_FVAR(float *, 0x3a8)
#define local_3a4 GHIDRA_FVAR(float *, 0x3a4)
#define local_3a0 GHIDRA_FVAR(int, 0x3a0)
#define local_394 GHIDRA_FVAR(float *, 0x394)
#define local_390 GHIDRA_FVAR(int *, 0x390)
#define local_38c GHIDRA_FVAR(float, 0x38c)
#define local_384 GHIDRA_FVAR(int, 0x384)
#define local_380 GHIDRA_FVAR(float *, 0x380)
#define local_370 GHIDRA_FVAR(int, 0x370)
#define local_36c GHIDRA_FVAR(int, 0x36c)
#define local_368 GHIDRA_FVAR(float *, 0x368)
  
  fVar66 = *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x124);
  local_3bc = param_5;
  fVar67 = *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x124);
  fVar68 = (float)*(int *)(param_1 + 300) * *(float *)(param_1 + 0x124);
  fVar63 = *(float *)(param_1 + 0x124);
switchD_010bd6ac_caseD_1: ;
  iVar64 = *(int *)(param_2 + 0x10);
  piVar73 = (int *)(param_2 + 4);
  piVar1 = (int *)(param_2 + 8);
  piVar2 = (int *)(param_2 + 0xc);
  pfVar74 = *(float **)(param_2 + 0x14);
  param_2 = param_2 + 0x18;
  iVar78 = *piVar1 + param_3;
  iVar75 = *piVar2 + param_3;
  pfVar77 = (float *)(*piVar73 + param_4);
  local_3b8 = pfVar74;
  local_3b0 = param_2;
  if (pfVar74 == (float *)0x0) {
    cVar62 = *param_2;
    pfVar72 = local_3bc;
    while (local_3bc = pfVar72, local_3b0 = param_2, '\x01' < cVar62) {
      cVar62 = param_2[1];
      if ((('\x04' < cVar62) && (local_3bc = pfVar72 + 1, '\a' < cVar62)) &&
         (local_3bc = pfVar72 + 2, cVar62 == '\t')) {
        local_3bc = pfVar72 + 3;
      }
      param_2 = param_2 + *(ushort *)(param_2 + 2);
      pfVar72 = local_3bc;
      cVar62 = *param_2;
    }
  }
switchD_010bd6ac_caseD_2: ;
  iVar71 = (int)*param_2;
  pcVar69 = param_2;
  switch(iVar71) {
  case 0: ;
    return;
  case 1: ;
    goto switchD_010bd6ac_caseD_1;
  default: ;
    goto switchD_010bd6ac_caseD_2;
  case 4: ;
  case 0xd: ;
  case 0xf: ;
  case 0x10: ;
    pfVar72 = pfVar77 + 6;
    pfVar76 = pfVar77;
    do {
      fVar40 = pfVar72[-2];
      pfVar77 = pfVar76 + 0xc;
      fVar41 = *(float *)(iVar78 + 0x50);
      fVar42 = pfVar72[-1];
      fVar43 = *(float *)(iVar78 + 0x54);
      fVar44 = *pfVar72;
      fVar45 = *(float *)(iVar78 + 0x58);
      fVar46 = *(float *)(iVar78 + 0x40);
      fVar47 = *(float *)(iVar75 + 0x40);
      fVar48 = *(float *)(iVar78 + 0x44);
      fVar49 = *(float *)(iVar75 + 0x44);
      fVar50 = *(float *)(iVar78 + 0x48);
      fVar51 = *(float *)(iVar75 + 0x48);
      fVar52 = pfVar72[2];
      fVar53 = *(float *)(iVar75 + 0x50);
      fVar54 = pfVar72[3];
      fVar55 = *(float *)(iVar75 + 0x54);
      fVar56 = pfVar72[4];
      fVar57 = *(float *)(iVar75 + 0x58);
      fVar58 = *pfVar76;
      fVar59 = pfVar72[-5];
      fVar60 = pfVar72[-4];
      fVar61 = pfVar72[-3];
      *pfVar74 = *local_3bc;
      pfVar74[1] = fVar66 * fVar61 -
                   ((fVar46 - fVar47) * fVar58 + fVar52 * fVar53 + fVar40 * fVar41 +
                    (fVar50 - fVar51) * fVar60 + fVar56 * fVar57 + fVar44 * fVar45 +
                   (fVar48 - fVar49) * fVar59 + fVar54 * fVar55 + fVar42 * fVar43) * fVar68;
      pfVar74 = (float *)((int)pfVar74 + iVar64);
      local_3bc = local_3bc + 1;
      pfVar72 = pfVar72 + 0xc;
      param_2 = param_2 + *(ushort *)(param_2 + 2);
      pfVar76 = pfVar77;
      local_3b8 = pfVar74;
      local_3b0 = param_2;
    } while (*param_2 == iVar71);
    goto switchD_010bd6ac_caseD_2;
  case 5: ;
    fVar40 = *(float *)(iVar78 + 0x50);
    fVar41 = pfVar77[4];
    fVar42 = pfVar77[5];
    fVar43 = *(float *)(iVar78 + 0x54);
    fVar44 = pfVar77[6];
    fVar45 = *(float *)(iVar78 + 0x58);
    fVar46 = *(float *)(iVar78 + 0x40);
    fVar47 = *(float *)(iVar75 + 0x40);
    fVar48 = *(float *)(iVar78 + 0x44);
    fVar49 = *(float *)(iVar75 + 0x44);
    fVar50 = *(float *)(iVar78 + 0x48);
    fVar51 = *(float *)(iVar75 + 0x48);
    fVar52 = *(float *)(iVar75 + 0x50);
    fVar53 = pfVar77[8];
    fVar54 = pfVar77[9];
    fVar55 = *(float *)(iVar75 + 0x54);
    fVar56 = pfVar77[10];
    fVar57 = *(float *)(iVar75 + 0x58);
    fVar58 = *pfVar77;
    fVar59 = pfVar77[1];
    fVar60 = pfVar77[2];
    fVar61 = pfVar77[3];
    fVar4 = pfVar77[0x10];
    fVar5 = *(float *)(iVar78 + 0x50);
    fVar6 = pfVar77[0x11];
    fVar7 = *(float *)(iVar78 + 0x54);
    fVar8 = pfVar77[0x12];
    fVar9 = *(float *)(iVar78 + 0x58);
    fVar10 = *(float *)(iVar78 + 0x40);
    fVar11 = *(float *)(iVar75 + 0x40);
    fVar12 = *(float *)(iVar78 + 0x44);
    fVar13 = *(float *)(iVar75 + 0x44);
    fVar14 = *(float *)(iVar78 + 0x48);
    fVar15 = *(float *)(iVar75 + 0x48);
    fVar16 = pfVar77[0x14];
    fVar17 = *(float *)(iVar75 + 0x50);
    fVar18 = pfVar77[0x15];
    fVar19 = *(float *)(iVar75 + 0x54);
    fVar20 = pfVar77[0x16];
    fVar21 = *(float *)(iVar75 + 0x58);
    fVar22 = pfVar77[0xc];
    fVar23 = pfVar77[0xd];
    fVar24 = pfVar77[0xe];
    fVar25 = pfVar77[0xf];
    *pfVar74 = *local_3bc;
    pfVar74[1] = fVar66 * fVar61 -
                 ((fVar46 - fVar47) * fVar58 + fVar52 * fVar53 + fVar40 * fVar41 +
                  (fVar48 - fVar49) * fVar59 + fVar54 * fVar55 + fVar42 * fVar43 +
                 (fVar50 - fVar51) * fVar60 + fVar56 * fVar57 + fVar44 * fVar45) * fVar68;
    pfVar74 = (float *)((int)pfVar74 + iVar64);
    fVar40 = local_3bc[1];
    pfVar74[1] = fVar66 * fVar25 -
                 ((fVar10 - fVar11) * fVar22 + fVar16 * fVar17 + fVar4 * fVar5 +
                  (fVar14 - fVar15) * fVar24 + fVar20 * fVar21 + fVar8 * fVar9 +
                 (fVar12 - fVar13) * fVar23 + fVar18 * fVar19 + fVar6 * fVar7) * fVar68;
    *pfVar74 = fVar40;
    pfVar74 = (float *)((int)pfVar74 + iVar64);
    local_3bc = local_3bc + 2;
    param_2 = param_2 + 8;
    pfVar77 = pfVar77 + 0x18;
    local_3b8 = pfVar74;
    local_3b0 = param_2;
    goto switchD_010bd6ac_caseD_2;
  case 6: ;
    pfVar72 = pfVar77 + 6;
    pfVar76 = pfVar77;
    do {
      fVar40 = *(float *)(iVar78 + 0x50);
      pfVar77 = pfVar76 + 8;
      fVar41 = *pfVar76;
      fVar42 = pfVar72[-5];
      fVar43 = *(float *)(iVar78 + 0x54);
      fVar44 = pfVar72[-4];
      fVar45 = *(float *)(iVar78 + 0x58);
      fVar46 = pfVar72[-2];
      fVar47 = *(float *)(iVar75 + 0x50);
      fVar48 = pfVar72[-1];
      fVar49 = *(float *)(iVar75 + 0x54);
      fVar50 = *pfVar72;
      fVar51 = *(float *)(iVar75 + 0x58);
      fVar52 = pfVar72[1];
      fVar53 = *(float *)(param_2 + 0x18);
      *pfVar74 = *local_3bc;
      pfVar74[1] = (fVar63 * fVar52 -
                   (fVar46 * fVar47 + fVar40 * fVar41 + fVar50 * fVar51 + fVar44 * fVar45 +
                   fVar48 * fVar49 + fVar42 * fVar43) * fVar68) * fVar53;
      pfVar74 = (float *)((int)pfVar74 + iVar64);
      pfVar72 = pfVar72 + 8;
      local_3bc = local_3bc + 1;
      param_2 = param_2 + *(ushort *)(param_2 + 2);
      pfVar76 = pfVar77;
      local_3b8 = pfVar74;
      local_3b0 = param_2;
    } while (*param_2 == '\x06');
    goto switchD_010bd6ac_caseD_2;
  case 7: ;
    pfVar72 = pfVar77 + 6;
    pfVar76 = pfVar77;
    do {
      fVar40 = pfVar72[-2];
      pfVar77 = pfVar76 + 0xc;
      fVar41 = *(float *)(iVar78 + 0x50);
      fVar42 = pfVar72[-1];
      fVar43 = *(float *)(iVar78 + 0x54);
      fVar44 = *pfVar72;
      fVar45 = *(float *)(iVar78 + 0x58);
      fVar46 = *(float *)(iVar78 + 0x40);
      fVar47 = *(float *)(iVar75 + 0x40);
      fVar48 = *(float *)(iVar78 + 0x44);
      fVar49 = *(float *)(iVar75 + 0x44);
      fVar50 = *(float *)(iVar78 + 0x48);
      fVar51 = *(float *)(iVar75 + 0x48);
      fVar52 = pfVar72[2];
      fVar53 = *(float *)(iVar75 + 0x50);
      fVar54 = pfVar72[3];
      fVar55 = *(float *)(iVar75 + 0x54);
      fVar56 = pfVar72[4];
      fVar57 = *(float *)(iVar75 + 0x58);
      fVar58 = *pfVar76;
      fVar59 = pfVar72[-5];
      fVar60 = pfVar72[-4];
      fVar61 = pfVar72[-3];
      fVar4 = *(float *)(param_2 + 0x18);
      *pfVar74 = *local_3bc;
      pfVar74[1] = (fVar63 * fVar61 -
                   ((fVar46 - fVar47) * fVar58 + fVar52 * fVar53 + fVar40 * fVar41 +
                    (fVar50 - fVar51) * fVar60 + fVar56 * fVar57 + fVar44 * fVar45 +
                   (fVar48 - fVar49) * fVar59 + fVar54 * fVar55 + fVar42 * fVar43) * fVar68) * fVar4
      ;
      pfVar74 = (float *)((int)pfVar74 + iVar64);
      pfVar72 = pfVar72 + 0xc;
      local_3bc = local_3bc + 1;
      param_2 = param_2 + *(ushort *)(param_2 + 2);
      pfVar76 = pfVar77;
      local_3b8 = pfVar74;
      local_3b0 = param_2;
    } while (*param_2 == '\a');
    goto switchD_010bd6ac_caseD_2;
  case 8: ;
    fVar40 = pfVar77[4];
    fVar41 = *(float *)(iVar78 + 0x50);
    fVar42 = pfVar77[5];
    fVar43 = *(float *)(iVar78 + 0x54);
    fVar44 = pfVar77[6];
    fVar45 = *(float *)(iVar78 + 0x58);
    fVar46 = *(float *)(iVar78 + 0x40);
    fVar47 = *(float *)(iVar75 + 0x40);
    fVar48 = *(float *)(iVar78 + 0x44);
    fVar49 = *(float *)(iVar75 + 0x44);
    fVar50 = *(float *)(iVar78 + 0x48);
    fVar51 = *(float *)(iVar75 + 0x48);
    fVar52 = *(float *)(iVar75 + 0x50);
    fVar53 = pfVar77[8];
    fVar54 = pfVar77[9];
    fVar55 = *(float *)(iVar75 + 0x54);
    fVar56 = pfVar77[10];
    fVar57 = *(float *)(iVar75 + 0x58);
    fVar58 = *pfVar77;
    fVar59 = pfVar77[1];
    fVar60 = pfVar77[2];
    fVar61 = pfVar77[3];
    fVar4 = *(float *)(param_2 + 8);
    *pfVar74 = *local_3bc;
    pfVar74[1] = (fVar66 * fVar61 -
                 ((fVar46 - fVar47) * fVar58 + fVar52 * fVar53 + fVar40 * fVar41 +
                  (fVar50 - fVar51) * fVar60 + fVar56 * fVar57 + fVar44 * fVar45 +
                 (fVar48 - fVar49) * fVar59 + fVar54 * fVar55 + fVar42 * fVar43) * fVar68) * fVar4;
    pfVar77 = pfVar77 + 0xc;
    goto LAB_010be06a;
  case 9: ;
    fVar40 = *(float *)(iVar78 + 0x50);
    pfVar74 = *(float **)(param_2 + 4);
    fVar41 = pfVar77[4];
    fVar42 = pfVar77[5];
    fVar43 = *(float *)(iVar78 + 0x54);
    fVar44 = pfVar77[6];
    fVar45 = *(float *)(iVar78 + 0x58);
    fVar46 = *(float *)(iVar78 + 0x40);
    fVar47 = *(float *)(iVar75 + 0x40);
    fVar48 = *(float *)(iVar78 + 0x44);
    fVar49 = *(float *)(iVar75 + 0x44);
    fVar50 = *(float *)(iVar78 + 0x48);
    fVar51 = *(float *)(iVar75 + 0x48);
    fVar52 = *(float *)(iVar75 + 0x50);
    fVar53 = pfVar77[8];
    fVar54 = pfVar77[9];
    fVar55 = *(float *)(iVar75 + 0x54);
    fVar56 = pfVar77[10];
    fVar57 = *(float *)(iVar75 + 0x58);
    fVar58 = *pfVar77;
    fVar59 = pfVar77[1];
    fVar60 = pfVar77[2];
    fVar61 = pfVar77[3];
    fVar4 = *(float *)(iVar78 + 0x50);
    fVar5 = pfVar77[0x10];
    fVar6 = pfVar77[0x11];
    fVar7 = *(float *)(iVar78 + 0x54);
    fVar8 = pfVar77[0x12];
    fVar9 = *(float *)(iVar78 + 0x58);
    fVar10 = *(float *)(iVar78 + 0x40);
    fVar11 = *(float *)(iVar75 + 0x40);
    fVar12 = *(float *)(iVar78 + 0x44);
    fVar13 = *(float *)(iVar75 + 0x44);
    fVar14 = *(float *)(iVar78 + 0x48);
    fVar15 = *(float *)(iVar75 + 0x48);
    fVar16 = *(float *)(iVar75 + 0x50);
    fVar17 = pfVar77[0x14];
    fVar18 = pfVar77[0x15];
    fVar19 = *(float *)(iVar75 + 0x54);
    fVar26 = *(float *)(param_2 + 0x10);
    fVar20 = pfVar77[0x16];
    fVar21 = *(float *)(iVar75 + 0x58);
    fVar22 = pfVar77[0xc];
    fVar23 = pfVar77[0xd];
    fVar24 = pfVar77[0xe];
    fVar25 = pfVar77[0xf];
    *pfVar74 = *local_3bc;
    pfVar74[1] = (fVar67 * fVar61 -
                 ((fVar46 - fVar47) * fVar58 + fVar52 * fVar53 + fVar40 * fVar41 +
                  (fVar50 - fVar51) * fVar60 + fVar56 * fVar57 + fVar44 * fVar45 +
                 (fVar48 - fVar49) * fVar59 + fVar54 * fVar55 + fVar42 * fVar43) * fVar68) * fVar26;
    iVar71 = *(int *)(param_2 + 0x14);
    fVar40 = local_3bc[1];
    ((float *)((int)pfVar74 + iVar71))[1] =
         fVar26 * (fVar67 * fVar25 -
                  ((fVar10 - fVar11) * fVar22 + fVar16 * fVar17 + fVar4 * fVar5 +
                   (fVar14 - fVar15) * fVar24 + fVar20 * fVar21 + fVar8 * fVar9 +
                  (fVar12 - fVar13) * fVar23 + fVar18 * fVar19 + fVar6 * fVar7) * fVar68);
    *(float *)((int)pfVar74 + iVar71) = fVar40;
    local_3bc = local_3bc + 2;
    param_2 = param_2 + 0x18;
    pfVar74 = local_3b8;
    pfVar77 = pfVar77 + 0x18;
    local_3b0 = param_2;
    goto switchD_010bd6ac_caseD_2;
  case 10: ;
    fVar40 = *(float *)(iVar78 + 0x50);
    pfVar74 = *(float **)(param_2 + 4);
    fVar41 = pfVar77[4];
    fVar42 = pfVar77[5];
    fVar43 = *(float *)(iVar78 + 0x54);
    fVar44 = pfVar77[6];
    fVar45 = *(float *)(iVar78 + 0x58);
    fVar46 = *(float *)(iVar78 + 0x40);
    fVar47 = *(float *)(iVar75 + 0x40);
    fVar48 = *(float *)(iVar78 + 0x44);
    fVar49 = *(float *)(iVar75 + 0x44);
    fVar50 = *(float *)(iVar78 + 0x48);
    fVar51 = *(float *)(iVar75 + 0x48);
    fVar52 = *(float *)(iVar75 + 0x50);
    fVar53 = pfVar77[8];
    fVar54 = pfVar77[9];
    fVar55 = *(float *)(iVar75 + 0x54);
    fVar56 = pfVar77[10];
    fVar57 = *(float *)(iVar75 + 0x58);
    fVar58 = *pfVar77;
    fVar59 = pfVar77[1];
    fVar60 = pfVar77[2];
    fVar61 = pfVar77[3];
    fVar4 = *(float *)(iVar78 + 0x50);
    fVar5 = pfVar77[0x10];
    fVar6 = *(float *)(iVar78 + 0x54);
    fVar7 = pfVar77[0x11];
    fVar8 = *(float *)(iVar78 + 0x58);
    fVar9 = pfVar77[0x12];
    fVar10 = *(float *)(iVar78 + 0x40);
    fVar11 = *(float *)(iVar75 + 0x40);
    fVar12 = *(float *)(iVar78 + 0x44);
    fVar13 = *(float *)(iVar75 + 0x44);
    fVar14 = *(float *)(iVar78 + 0x48);
    fVar15 = *(float *)(iVar75 + 0x48);
    fVar16 = *(float *)(iVar75 + 0x50);
    fVar17 = pfVar77[0x14];
    fVar18 = *(float *)(iVar75 + 0x54);
    fVar19 = pfVar77[0x15];
    fVar65 = *(float *)(param_2 + 0x10);
    fVar20 = *(float *)(iVar75 + 0x58);
    fVar21 = pfVar77[0x16];
    fVar22 = pfVar77[0xc];
    fVar23 = pfVar77[0xd];
    fVar24 = pfVar77[0xe];
    fVar25 = pfVar77[0xf];
    fVar26 = pfVar77[0x18];
    fVar27 = *(float *)(iVar78 + 0x50);
    fVar28 = *(float *)(iVar78 + 0x54);
    fVar29 = pfVar77[0x19];
    fVar30 = *(float *)(iVar78 + 0x58);
    fVar31 = pfVar77[0x1a];
    fVar32 = pfVar77[0x1c];
    fVar33 = *(float *)(iVar75 + 0x50);
    fVar34 = *(float *)(iVar75 + 0x54);
    fVar35 = pfVar77[0x1d];
    fVar36 = *(float *)(iVar75 + 0x58);
    fVar37 = pfVar77[0x1e];
    fVar38 = pfVar77[0x1f];
    fVar39 = *(float *)(param_2 + 0x10);
    *pfVar74 = *local_3bc;
    pfVar74[1] = (fVar67 * fVar61 -
                 ((fVar46 - fVar47) * fVar58 + fVar52 * fVar53 + fVar40 * fVar41 +
                  (fVar50 - fVar51) * fVar60 + fVar56 * fVar57 + fVar44 * fVar45 +
                 (fVar48 - fVar49) * fVar59 + fVar54 * fVar55 + fVar42 * fVar43) * fVar68) * fVar65;
    pfVar74 = (float *)((int)pfVar74 + *(int *)(param_2 + 0x14));
    fVar40 = local_3bc[1];
    pfVar74[1] = fVar65 * (fVar67 * fVar25 -
                          ((fVar14 - fVar15) * fVar24 + fVar20 * fVar21 + fVar8 * fVar9 +
                           (fVar12 - fVar13) * fVar23 + fVar18 * fVar19 + fVar6 * fVar7 +
                          (fVar10 - fVar11) * fVar22 + fVar16 * fVar17 + fVar4 * fVar5) * fVar68);
    *pfVar74 = fVar40;
    iVar71 = *(int *)(param_2 + 0x14);
    *(float *)((int)pfVar74 + iVar71) = local_3bc[2];
    ((float *)((int)pfVar74 + iVar71))[1] =
         (fVar67 * fVar38 -
         (fVar36 * fVar37 + fVar30 * fVar31 + fVar34 * fVar35 + fVar28 * fVar29 +
         fVar32 * fVar33 + fVar26 * fVar27) * fVar68) * fVar39;
    local_3bc = local_3bc + 3;
    param_2 = param_2 + 0x1c;
    pfVar74 = local_3b8;
    pfVar77 = pfVar77 + 0x20;
    local_3b0 = param_2;
    goto switchD_010bd6ac_caseD_2;
  case 0xb: ;
    pfVar72 = pfVar77 + 6;
    do {
      fVar40 = *pfVar77;
      pfVar77 = pfVar77 + 8;
      fVar41 = *(float *)(iVar78 + 0x50);
      fVar42 = pfVar72[-5];
      fVar43 = *(float *)(iVar78 + 0x54);
      fVar44 = pfVar72[-4];
      fVar45 = *(float *)(iVar78 + 0x58);
      fVar46 = pfVar72[-2];
      fVar47 = *(float *)(iVar75 + 0x50);
      fVar48 = pfVar72[-1];
      fVar49 = *(float *)(iVar75 + 0x54);
      fVar50 = *pfVar72;
      fVar51 = *(float *)(iVar75 + 0x58);
      fVar52 = pfVar72[1];
      fVar53 = *(float *)(param_2 + 8);
      *pfVar74 = *local_3bc;
      pfVar74[1] = (fVar63 * fVar52 -
                   (fVar46 * fVar47 + fVar40 * fVar41 + fVar50 * fVar51 + fVar44 * fVar45 +
                   fVar48 * fVar49 + fVar42 * fVar43) * fVar68) * fVar53;
      pfVar74 = (float *)((int)pfVar74 + iVar64);
      pfVar72 = pfVar72 + 8;
      local_3bc = local_3bc + 1;
      param_2 = param_2 + *(ushort *)(param_2 + 2);
      local_3b8 = pfVar74;
      local_3b0 = param_2;
    } while (*param_2 == '\v');
    goto switchD_010bd6ac_caseD_2;
  case 0xc: ;
  case 0xe: ;
  case 0x16: ;
    pfVar72 = pfVar77 + 6;
    pfVar76 = pfVar77;
    do {
      fVar40 = *(float *)(iVar78 + 0x50);
      pfVar77 = pfVar76 + 8;
      fVar41 = *pfVar76;
      fVar42 = pfVar72[-5];
      fVar43 = *(float *)(iVar78 + 0x54);
      fVar44 = pfVar72[-4];
      fVar45 = *(float *)(iVar78 + 0x58);
      fVar46 = pfVar72[-2];
      fVar47 = *(float *)(iVar75 + 0x50);
      fVar48 = pfVar72[-1];
      fVar49 = *(float *)(iVar75 + 0x54);
      fVar50 = *pfVar72;
      fVar51 = *(float *)(iVar75 + 0x58);
      fVar52 = pfVar72[1];
      *pfVar74 = *local_3bc;
      pfVar74[1] = fVar52 * fVar63 -
                   (fVar46 * fVar47 + fVar40 * fVar41 + fVar50 * fVar51 + fVar44 * fVar45 +
                   fVar48 * fVar49 + fVar42 * fVar43) * fVar68;
      pfVar74 = (float *)((int)pfVar74 + iVar64);
      local_3bc = local_3bc + 1;
      pfVar72 = pfVar72 + 8;
      param_2 = param_2 + *(ushort *)(param_2 + 2);
      pfVar76 = pfVar77;
      local_3b8 = pfVar74;
      local_3b0 = param_2;
    } while (*param_2 == iVar71);
    goto switchD_010bd6ac_caseD_2;
  case 0x11: ;
    param_2 = param_2 + *(ushort *)(param_2 + 2);
    pfVar77 = pfVar77 + 8;
    local_3b0 = param_2;
    goto switchD_010bd6ac_caseD_2;
  case 0x12: ;
    *(float *)(iVar78 + 0x10) = *pfVar77 + *(float *)(iVar78 + 0x10);
    *(float *)(iVar78 + 0x14) = *(float *)(iVar78 + 0x14) + pfVar77[1];
    *(float *)(iVar78 + 0x18) = *(float *)(iVar78 + 0x18) + pfVar77[2];
    *(float *)(iVar78 + 0x1c) = *(float *)(iVar78 + 0x1c) + pfVar77[3];
    *(float *)(iVar78 + 0x40) = *pfVar77 + *(float *)(iVar78 + 0x40);
    *(float *)(iVar78 + 0x44) = *(float *)(iVar78 + 0x44) + pfVar77[1];
    *(float *)(iVar78 + 0x48) = *(float *)(iVar78 + 0x48) + pfVar77[2];
    *(float *)(iVar78 + 0x4c) = *(float *)(iVar78 + 0x4c) + pfVar77[3];
    param_2 = param_2 + *(ushort *)(param_2 + 2);
    pfVar77 = pfVar77 + 4;
    local_3b0 = param_2;
    goto switchD_010bd6ac_caseD_2;
  case 0x15: ;
    fVar40 = *(float *)(iVar78 + 0x50);
    fVar41 = pfVar77[8];
    fVar42 = pfVar77[9];
    fVar43 = *(float *)(iVar78 + 0x54);
    fVar44 = pfVar77[10];
    fVar45 = *(float *)(iVar78 + 0x58);
    fVar46 = pfVar77[0xc];
    fVar47 = *(float *)(iVar75 + 0x50);
    fVar48 = pfVar77[0xd];
    fVar49 = *(float *)(iVar75 + 0x54);
    fVar50 = pfVar77[0xe];
    fVar51 = *(float *)(iVar75 + 0x58);
    fVar52 = *pfVar77;
    fVar53 = *(float *)(iVar78 + 0x40);
    fVar54 = *(float *)(iVar78 + 0x44);
    fVar55 = pfVar77[1];
    fVar56 = *(float *)(iVar78 + 0x48);
    fVar57 = pfVar77[2];
    fVar58 = *(float *)(iVar75 + 0x40);
    fVar59 = pfVar77[4];
    fVar60 = pfVar77[5];
    fVar61 = *(float *)(iVar75 + 0x44);
    fVar4 = pfVar77[6];
    fVar5 = *(float *)(iVar75 + 0x48);
    fVar6 = pfVar77[3];
    *pfVar74 = *local_3bc;
    pfVar74[1] = fVar6 * fVar66 -
                 ((fVar52 * fVar53 - fVar58 * fVar59) + fVar46 * fVar47 + fVar40 * fVar41 +
                  (fVar56 * fVar57 - fVar4 * fVar5) + fVar50 * fVar51 + fVar44 * fVar45 +
                 (fVar54 * fVar55 - fVar60 * fVar61) + fVar48 * fVar49 + fVar42 * fVar43) * fVar68;
    pfVar77 = pfVar77 + 0x10;
LAB_010be06a: ;
    pfVar74 = (float *)((int)pfVar74 + iVar64);
    local_3bc = local_3bc + 1;
    param_2 = param_2 + *(ushort *)(param_2 + 2);
    local_3b8 = pfVar74;
    local_3b0 = param_2;
    goto switchD_010bd6ac_caseD_2;
  case 0x17: ;
    if (pfVar74 == (float *)0x0) {
      local_3bc = local_3bc + *(int *)(param_2 + 4);
      pfVar74 = local_3b8;
    }
    else {
      local_3a4 = (float *)0x0;
      if (0 < *(int *)(param_2 + 4)) {
        local_3a8 = pfVar77 + 6;
        do {
          iVar71 = *(int *)(param_2 + (int)local_3a4 * 4 + 0x14) + param_3;
          iVar70 = *(int *)(param_2 + (int)local_3a4 * 4 + 0x10) + param_3;
          fVar40 = local_3a8[-2];
          fVar41 = *(float *)(iVar70 + 0x50);
          fVar42 = local_3a8[-1];
          fVar43 = *(float *)(iVar70 + 0x54);
          fVar44 = *(float *)(iVar70 + 0x58);
          fVar45 = *local_3a8;
          fVar46 = *(float *)(iVar70 + 0x40);
          fVar47 = *(float *)(iVar71 + 0x40);
          fVar48 = *(float *)(iVar70 + 0x44);
          fVar49 = *(float *)(iVar71 + 0x44);
          fVar50 = *(float *)(iVar70 + 0x48);
          fVar51 = *(float *)(iVar71 + 0x48);
          fVar52 = local_3a8[2];
          fVar53 = *(float *)(iVar71 + 0x50);
          fVar54 = local_3a8[3];
          fVar55 = *(float *)(iVar71 + 0x54);
          fVar56 = local_3a8[4];
          fVar57 = *(float *)(iVar71 + 0x58);
          fVar58 = local_3a8[-6];
          fVar59 = local_3a8[-5];
          fVar60 = local_3a8[-4];
          fVar61 = local_3a8[-3];
          *local_3b8 = *local_3bc;
          local_3b8[1] = fVar63 * fVar61 -
                         ((fVar50 - fVar51) * fVar60 + fVar56 * fVar57 + fVar44 * fVar45 +
                          (fVar48 - fVar49) * fVar59 + fVar54 * fVar55 + fVar42 * fVar43 +
                         (fVar46 - fVar47) * fVar58 + fVar52 * fVar53 + fVar40 * fVar41) * fVar68;
          pfVar74 = (float *)((int)local_3b8 + iVar64);
          local_3bc = local_3bc + 1;
          local_3a8 = local_3a8 + 0xc;
          local_3a4 = (float *)((int)local_3a4 + 1);
          local_3b8 = pfVar74;
        } while ((int)local_3a4 < *(int *)(param_2 + 4));
      }
    }
    piVar73 = (int *)(param_2 + 4);
    param_2 = param_2 + *(ushort *)(param_2 + 2);
    pfVar77 = (float *)(*piVar73 * 0x40 + 0x13 + (int)pfVar77 & 0xfffffff0);
    local_3b0 = param_2;
    goto switchD_010bd6ac_caseD_2;
  case 0x18: ;
    goto switchD_010bd6ac_caseD_18;
  case 0x19: ;
    iVar71 = *(int *)(param_2 + 8);
    local_3a0 = 0;
    if (0 < iVar71) {
      local_390 = (int *)0x0;
      do {
        *(char *)(local_3a0 + *(int *)(pcVar69 + 4)) = pcVar69[(iVar71 + (int)local_390) * 4 + 0x1c]
        ;
        local_390 = (int *)((int)local_390 + 0x13);
        local_3a0 = local_3a0 + 1;
        iVar71 = *(int *)(param_2 + 8);
        pcVar69 = local_3b0;
        pfVar74 = local_3b8;
      } while (local_3a0 < iVar71);
    }
    local_3b4 = (int *)(param_2 + 8);
    iVar71 = *local_3b4;
    if (pfVar74 == (float *)0x0) {
      local_3bc = local_3bc + iVar71 * 6;
      pfVar74 = local_3b8;
    }
    else {
      local_384 = 0;
      if (0 < iVar71) {
        local_380 = pfVar77 + 6;
        local_394 = pfVar77 + iVar71 * 0x24 + 6;
        local_390 = (int *)(pcVar69 + 0x18);
        local_3a0 = 0;
        do {
          local_36c = 0;
          local_370 = 0;
          local_3a4 = pfVar74 + 7;
          local_368 = local_3bc;
          local_3a8 = local_394;
          do {
            iVar71 = *local_390 + param_3;
            iVar70 = local_390[1] + param_3;
            fVar40 = local_380[-2];
            fVar41 = *(float *)(iVar71 + 0x50);
            fVar42 = local_380[-1];
            fVar43 = *(float *)(iVar71 + 0x54);
            fVar44 = *(float *)(iVar71 + 0x58);
            fVar45 = *local_380;
            fVar46 = *(float *)(iVar71 + 0x40);
            fVar47 = *(float *)(iVar70 + 0x40);
            fVar48 = *(float *)(iVar71 + 0x44);
            fVar49 = *(float *)(iVar70 + 0x44);
            fVar50 = *(float *)(iVar71 + 0x48);
            fVar51 = *(float *)(iVar70 + 0x48);
            fVar52 = local_380[2];
            fVar53 = *(float *)(iVar70 + 0x50);
            fVar54 = local_380[3];
            fVar55 = *(float *)(iVar70 + 0x54);
            fVar56 = local_380[4];
            fVar57 = *(float *)(iVar70 + 0x58);
            fVar58 = local_380[-6];
            fVar59 = local_380[-5];
            fVar60 = local_380[-4];
            fVar61 = local_380[-3];
            local_3a4[-7] = *local_368;
            local_3a4[-6] =
                 fVar63 * fVar61 -
                 ((fVar50 - fVar51) * fVar60 + fVar56 * fVar57 + fVar44 * fVar45 +
                  (fVar48 - fVar49) * fVar59 + fVar54 * fVar55 + fVar42 * fVar43 +
                 (fVar46 - fVar47) * fVar58 + fVar52 * fVar53 + fVar40 * fVar41) * fVar68;
            fVar40 = local_3a8[-6];
            fVar41 = *(float *)(iVar71 + 0x50);
            fVar42 = local_3a8[-5];
            fVar43 = *(float *)(iVar71 + 0x54);
            fVar44 = local_3a8[-4];
            fVar45 = *(float *)(iVar71 + 0x58);
            fVar46 = local_3a8[-2];
            fVar47 = *(float *)(iVar70 + 0x50);
            fVar48 = local_3a8[-1];
            fVar49 = *(float *)(iVar70 + 0x54);
            fVar50 = *(float *)(iVar70 + 0x58);
            fVar51 = *local_3a8;
            fVar52 = local_3a8[1];
            local_3a4[-1] = local_368[3];
            local_38c = fVar63 * fVar52 -
                        (fVar50 * fVar51 + fVar44 * fVar45 + fVar48 * fVar49 + fVar42 * fVar43 +
                        fVar46 * fVar47 + fVar40 * fVar41) * fVar68;
            *local_3a4 = local_38c;
            pbVar3 = (byte *)(pcVar69 + (*(int *)(pcVar69 + 8) + local_3a0) * 4 + 0x1c);
            if (((byte)pcVar69[(*(int *)(pcVar69 + 8) + local_3a0) * 4 + 0x1c] >>
                 ((byte)local_370 & 0x1f) & 3) == 3) {
              fVar79 = FUN_01081500(local_38c,
                                    ((*(float *)(pbVar3 + local_36c + 8) / local_3a8[-3]) /
                                    *(float *)(pbVar3 + local_36c + 0x10)) *
                                    *(float *)(param_1 + 0x124) * 1.5);
              local_38c = (float)fVar79;
              *local_3a4 = (float)fVar79;
              pcVar69 = local_3b0;
            }
            if ((*pbVar3 >> ((byte)local_370 & 0x1f) & 3) == 1) {
              fVar79 = FUN_010871f0(local_38c,
                                    ((*(float *)(pbVar3 + local_36c + 4) / local_3a8[-3]) /
                                    *(float *)(pbVar3 + local_36c + 0x10)) *
                                    *(float *)(param_1 + 0x124) * 1.5);
              *local_3a4 = (float)fVar79;
              pcVar69 = local_3b0;
            }
            local_380 = local_380 + 0xc;
            local_3a8 = local_3a8 + 8;
            local_368 = local_368 + 1;
            local_36c = local_36c + 0x18;
            local_370 = local_370 + 2;
            local_3a4 = local_3a4 + 2;
          } while (local_370 < 6);
          pfVar74 = (float *)((int)local_3b8 + iVar64 * 6);
          local_3bc = local_3bc + 6;
          local_390 = local_390 + 1;
          local_3a0 = local_3a0 + 0x13;
          local_384 = local_384 + 1;
          local_3b8 = pfVar74;
          local_394 = local_3a8;
        } while (local_384 < *(int *)(pcVar69 + 8));
      }
    }
    pfVar77 = pfVar77 + *local_3b4 * 0x13c + 8;
  }
  param_2 = pcVar69 + *(ushort *)(pcVar69 + 2);
  local_3b0 = param_2;
  goto switchD_010bd6ac_caseD_2;
switchD_010bd6ac_caseD_18: ;
  if (pfVar74 == (float *)0x0) {
    local_3bc = local_3bc + *(int *)(param_2 + 4) * 3;
    pfVar74 = local_3b8;
  }
  else {
    local_3b0 = (char *)0x0;
    if (0 < *(int *)(param_2 + 4) * 3) {
      local_3a4 = pfVar77 + 6;
      do {
        iVar71 = *(int *)(param_2 + (int)local_3b0 * 4 + 0x14) + param_3;
        iVar70 = *(int *)(param_2 + (int)local_3b0 * 4 + 0x10) + param_3;
        fVar40 = local_3a4[-2];
        fVar41 = *(float *)(iVar70 + 0x50);
        fVar42 = local_3a4[-1];
        fVar43 = *(float *)(iVar70 + 0x54);
        fVar44 = *(float *)(iVar70 + 0x58);
        fVar45 = *local_3a4;
        fVar46 = *(float *)(iVar70 + 0x40);
        fVar47 = *(float *)(iVar71 + 0x40);
        fVar48 = *(float *)(iVar70 + 0x44);
        fVar49 = *(float *)(iVar71 + 0x44);
        fVar50 = *(float *)(iVar70 + 0x48);
        fVar51 = *(float *)(iVar71 + 0x48);
        fVar52 = local_3a4[2];
        fVar53 = *(float *)(iVar71 + 0x50);
        fVar54 = local_3a4[3];
        fVar55 = *(float *)(iVar71 + 0x54);
        fVar56 = local_3a4[4];
        fVar57 = *(float *)(iVar71 + 0x58);
        fVar58 = local_3a4[-6];
        fVar59 = local_3a4[-5];
        fVar60 = local_3a4[-4];
        fVar61 = local_3a4[-3];
        *local_3b8 = *local_3bc;
        local_3b8[1] = fVar63 * fVar61 -
                       ((fVar50 - fVar51) * fVar60 + fVar56 * fVar57 + fVar44 * fVar45 +
                        (fVar48 - fVar49) * fVar59 + fVar54 * fVar55 + fVar42 * fVar43 +
                       (fVar46 - fVar47) * fVar58 + fVar52 * fVar53 + fVar40 * fVar41) * fVar68;
        pfVar74 = (float *)((int)local_3b8 + iVar64);
        local_3bc = local_3bc + 1;
        local_3a4 = local_3a4 + 0xc;
        local_3b0 = (char *)((int)local_3b0 + 1);
        local_3b8 = pfVar74;
      } while ((int)local_3b0 < *(int *)(param_2 + 4) * 3);
    }
  }
  local_3a8 = (float *)(param_2 + 4);
  param_2 = param_2 + *(ushort *)(param_2 + 2);
  pfVar77 = pfVar77 + (int)*local_3a8 * 0x4c + 4;
  local_3b0 = param_2;
  goto switchD_010bd6ac_caseD_2;
}
#undef local_3bc
#undef local_3b8
#undef local_3b4
#undef local_3b0
#undef local_3a8
#undef local_3a4
#undef local_3a0
#undef local_394
#undef local_390
#undef local_38c
#undef local_384
#undef local_380
#undef local_370
#undef local_36c
#undef local_368

// hkSimpleConstraintUtil_InitInfo_b47430 @ 0x010bee60 (SporeApp(V2).c:2023642)
void hkSimpleConstraintUtil_InitInfo_b47430(float *param_1, float *param_2, float *param_3, int param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 *puVar20;
  int local_d4;
  
  fVar1 = param_1[0x10] + param_2[0x10];
  *(undefined4 *)(param_4 + 0x110) = 0;
  *(undefined4 *)(param_4 + 0x114) = 0;
  *(undefined4 *)(param_4 + 0x118) = 0;
  *(undefined4 *)(param_4 + 0x11c) = 0;
  *(undefined4 *)(param_4 + 0x120) = 0;
  *(undefined4 *)(param_4 + 0x124) = 0;
  *(undefined4 *)(param_4 + 0x128) = 0;
  *(undefined4 *)(param_4 + 300) = 0;
  *(undefined4 *)(param_4 + 0x130) = 0;
  *(undefined4 *)(param_4 + 0x134) = 0;
  *(undefined4 *)(param_4 + 0x138) = 0;
  *(undefined4 *)(param_4 + 0x13c) = 0;
  *(float *)(param_4 + 0x110) = fVar1;
  *(float *)(param_4 + 0x124) = fVar1;
  local_d4 = 2;
  *(float *)(param_4 + 0x138) = fVar1;
  *(float *)(param_4 + 0xe0) = *param_3;
  *(float *)(param_4 + 0xe4) = param_3[1];
  *(float *)(param_4 + 0xe8) = param_3[2];
  *(float *)(param_4 + 0xec) = param_3[3];
  *(float *)(param_4 + 0xf0) = param_3[4];
  *(float *)(param_4 + 0xf4) = param_3[5];
  *(float *)(param_4 + 0xf8) = param_3[6];
  *(float *)(param_4 + 0xfc) = param_3[7];
  *(float *)(param_4 + 0x100) = param_3[8];
  *(float *)(param_4 + 0x104) = param_3[9];
  *(float *)(param_4 + 0x108) = param_3[10];
  *(float *)(param_4 + 0x10c) = param_3[0xb];
  puVar20 = (undefined4 *)(param_4 + 0x2c);
  do {
    fVar1 = param_1[2];
    fVar2 = *param_3;
    fVar3 = param_3[2];
    fVar4 = *param_1;
    fVar5 = *param_1;
    fVar6 = param_3[1];
    fVar7 = param_1[1];
    fVar8 = *param_3;
    fVar9 = param_3[2];
    fVar10 = param_1[1];
    fVar11 = param_1[2];
    fVar12 = param_3[1];
    puVar20[-8] = 0;
    puVar20[-0xb] = fVar9 * fVar10 - fVar11 * fVar12;
    puVar20[-10] = fVar1 * fVar2 - fVar3 * fVar4;
    puVar20[-9] = fVar5 * fVar6 - fVar7 * fVar8;
    fVar1 = param_1[2];
    fVar2 = param_3[4];
    fVar3 = *param_1;
    fVar4 = param_3[6];
    fVar5 = *param_1;
    fVar6 = param_3[5];
    fVar7 = param_1[1];
    fVar8 = param_3[4];
    fVar9 = param_1[1];
    fVar10 = param_3[6];
    fVar11 = param_1[2];
    fVar12 = param_3[5];
    puVar20[-4] = 0;
    puVar20[-7] = fVar9 * fVar10 - fVar11 * fVar12;
    puVar20[-6] = fVar1 * fVar2 - fVar3 * fVar4;
    puVar20[-5] = fVar5 * fVar6 - fVar7 * fVar8;
    fVar1 = param_1[2];
    fVar2 = param_3[8];
    fVar3 = *param_1;
    fVar4 = param_3[10];
    fVar5 = *param_1;
    fVar6 = param_3[9];
    fVar7 = param_1[1];
    fVar8 = param_3[8];
    fVar9 = param_1[1];
    fVar10 = param_3[10];
    fVar11 = param_1[2];
    fVar12 = param_3[9];
    *puVar20 = 0;
    puVar20[-3] = fVar9 * fVar10 - fVar11 * fVar12;
    puVar20[-2] = fVar1 * fVar2 - fVar3 * fVar4;
    puVar20[-1] = fVar5 * fVar6 - fVar7 * fVar8;
    fVar7 = param_1[6];
    fVar1 = param_1[4];
    fVar8 = param_1[9];
    fVar2 = param_1[5];
    fVar3 = param_1[8];
    fVar9 = param_1[10];
    fVar4 = param_1[0xc];
    fVar5 = (float)puVar20[-0xb];
    fVar10 = param_1[0xd];
    fVar6 = (float)puVar20[-10];
    fVar11 = param_1[0xe];
    fVar12 = (float)puVar20[-9];
    puVar20[1] = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
    puVar20[2] = fVar2 * fVar5 + fVar8 * fVar6 + fVar10 * fVar12;
    puVar20[3] = fVar7 * fVar5 + fVar9 * fVar6 + fVar11 * fVar12;
    puVar20[4] = 0;
    fVar12 = (float)puVar20[-5];
    fVar5 = (float)puVar20[-7];
    fVar6 = (float)puVar20[-6];
    puVar20[5] = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
    puVar20[6] = fVar2 * fVar5 + fVar8 * fVar6 + fVar10 * fVar12;
    puVar20[7] = fVar7 * fVar5 + fVar9 * fVar6 + fVar11 * fVar12;
    puVar20[8] = 0;
    fVar5 = (float)puVar20[-3];
    fVar6 = (float)puVar20[-2];
    fVar12 = (float)puVar20[-1];
    puVar20[9] = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
    puVar20[10] = fVar2 * fVar5 + fVar8 * fVar6 + fVar10 * fVar12;
    puVar20[0xb] = fVar7 * fVar5 + fVar9 * fVar6 + fVar11 * fVar12;
    puVar20[0xc] = 0;
    uVar13 = puVar20[-7];
    puVar20[-7] = puVar20[-10];
    puVar20[-10] = uVar13;
    uVar13 = puVar20[-3];
    puVar20[-3] = puVar20[-9];
    puVar20[-9] = uVar13;
    uVar13 = puVar20[-2];
    puVar20[-2] = puVar20[-5];
    puVar20[-5] = uVar13;
    fVar9 = (float)puVar20[-9];
    fVar1 = (float)puVar20[-0xb];
    fVar2 = (float)puVar20[-10];
    fVar10 = (float)puVar20[-6];
    fVar3 = (float)puVar20[-7];
    fVar4 = (float)puVar20[-3];
    fVar11 = (float)puVar20[-5];
    fVar5 = (float)puVar20[1];
    fVar6 = (float)puVar20[2];
    fVar12 = (float)puVar20[-2];
    fVar14 = (float)puVar20[-1];
    fVar15 = (float)puVar20[3];
    fVar16 = (float)puVar20[7];
    fVar7 = (float)puVar20[5];
    fVar8 = (float)puVar20[6];
    fVar17 = (float)puVar20[9];
    fVar18 = (float)puVar20[10];
    fVar19 = (float)puVar20[0xb];
    *(undefined4 *)(param_4 + 0x11c) = *(undefined4 *)(param_4 + 0x11c);
    *(float *)(param_4 + 0x110) =
         fVar3 * fVar6 + fVar4 * fVar15 + fVar5 * fVar1 + *(float *)(param_4 + 0x110);
    *(float *)(param_4 + 0x114) =
         fVar2 * fVar5 + fVar10 * fVar6 + fVar12 * fVar15 + *(float *)(param_4 + 0x114);
    *(float *)(param_4 + 0x118) =
         fVar9 * fVar5 + fVar11 * fVar6 + fVar14 * fVar15 + *(float *)(param_4 + 0x118);
    *(undefined4 *)(param_4 + 300) = *(undefined4 *)(param_4 + 300);
    *(float *)(param_4 + 0x120) =
         fVar3 * fVar8 + fVar4 * fVar16 + fVar7 * fVar1 + *(float *)(param_4 + 0x120);
    *(float *)(param_4 + 0x124) =
         fVar2 * fVar7 + fVar10 * fVar8 + fVar12 * fVar16 + *(float *)(param_4 + 0x124);
    *(float *)(param_4 + 0x128) =
         fVar9 * fVar7 + fVar11 * fVar8 + fVar14 * fVar16 + *(float *)(param_4 + 0x128);
    *(float *)(param_4 + 0x130) =
         fVar3 * fVar18 + fVar4 * fVar19 + fVar17 * fVar1 + *(float *)(param_4 + 0x130);
    *(undefined4 *)(param_4 + 0x13c) = *(undefined4 *)(param_4 + 0x13c);
    local_d4 = local_d4 + -1;
    *(float *)(param_4 + 0x134) =
         fVar2 * fVar17 + fVar10 * fVar18 + fVar12 * fVar19 + *(float *)(param_4 + 0x134);
    *(float *)(param_4 + 0x138) =
         fVar9 * fVar17 + fVar11 * fVar18 + fVar14 * fVar19 + *(float *)(param_4 + 0x138);
    fVar1 = param_1[0x10];
    puVar20[0xd] = fVar1;
    puVar20[0xe] = 1.0 / (fVar1 + 1.1920929e-07);
    puVar20 = puVar20 + 0x1c;
    param_1 = param_2;
  } while (local_d4 != 0);
  fVar1 = *(float *)(param_4 + 0x124) * *(float *)(param_4 + 0x138) -
          *(float *)(param_4 + 0x134) * *(float *)(param_4 + 0x128);
  fVar3 = *(float *)(param_4 + 0x130) * *(float *)(param_4 + 0x128) -
          *(float *)(param_4 + 0x138) * *(float *)(param_4 + 0x120);
  fVar4 = *(float *)(param_4 + 0x134) * *(float *)(param_4 + 0x120) -
          *(float *)(param_4 + 0x130) * *(float *)(param_4 + 0x124);
  fVar2 = 1.0 / (fVar3 * *(float *)(param_4 + 0x114) +
                 fVar4 * *(float *)(param_4 + 0x118) + fVar1 * *(float *)(param_4 + 0x110) +
                1.6940659e-21);
  *(float *)(param_4 + 0x140) = fVar1 * fVar2;
  *(float *)(param_4 + 0x144) = fVar3 * fVar2;
  *(float *)(param_4 + 0x148) = fVar4 * fVar2;
  fVar1 = fVar2 * 0.0;
  *(float *)(param_4 + 0x14c) = fVar1;
  *(float *)(param_4 + 0x150) =
       (*(float *)(param_4 + 0x134) * *(float *)(param_4 + 0x118) -
       *(float *)(param_4 + 0x138) * *(float *)(param_4 + 0x114)) * fVar2;
  *(float *)(param_4 + 0x154) =
       (*(float *)(param_4 + 0x110) * *(float *)(param_4 + 0x138) -
       *(float *)(param_4 + 0x118) * *(float *)(param_4 + 0x130)) * fVar2;
  *(float *)(param_4 + 0x158) =
       (*(float *)(param_4 + 0x114) * *(float *)(param_4 + 0x130) -
       *(float *)(param_4 + 0x110) * *(float *)(param_4 + 0x134)) * fVar2;
  *(float *)(param_4 + 0x15c) = fVar1;
  *(float *)(param_4 + 0x160) =
       (*(float *)(param_4 + 0x128) * *(float *)(param_4 + 0x114) -
       *(float *)(param_4 + 0x124) * *(float *)(param_4 + 0x118)) * fVar2;
  *(float *)(param_4 + 0x164) =
       (*(float *)(param_4 + 0x120) * *(float *)(param_4 + 0x118) -
       *(float *)(param_4 + 0x110) * *(float *)(param_4 + 0x128)) * fVar2;
  *(float *)(param_4 + 0x168) =
       (*(float *)(param_4 + 0x110) * *(float *)(param_4 + 0x124) -
       *(float *)(param_4 + 0x114) * *(float *)(param_4 + 0x120)) * fVar2;
  *(float *)(param_4 + 0x16c) = fVar1;
  *(float *)(param_4 + 0x11c) = 1.0 / (*(float *)(param_4 + 0x110) + 1.1920929e-07);
  *(float *)(param_4 + 300) =
       1.0 / ((*(float *)(param_4 + 0x138) * *(float *)(param_4 + 0x124) -
              *(float *)(param_4 + 0x134) * *(float *)(param_4 + 0x128)) + 1.1920929e-07);
  return;
}

// hkSimpleConstraintUtil_applyImpulse_b47bf0 @ 0x010bf620 (SporeApp(V2).c:2023874)
void hkSimpleConstraintUtil_applyImpulse_b47bf0(int param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar5 = fVar1 * *(float *)(param_1 + 0xe0) +
          fVar2 * *(float *)(param_1 + 0xf0) + fVar3 * *(float *)(param_1 + 0x100);
  fVar4 = fVar1 * *(float *)(param_1 + 0xe4) +
          fVar2 * *(float *)(param_1 + 0xf4) + fVar3 * *(float *)(param_1 + 0x104);
  fVar2 = fVar1 * *(float *)(param_1 + 0xe8) +
          fVar2 * *(float *)(param_1 + 0xf8) + fVar3 * *(float *)(param_1 + 0x108);
  fVar1 = *(float *)(param_1 + 0x60);
  *param_3 = fVar5 * fVar1 + *param_3;
  param_3[1] = fVar4 * fVar1 + param_3[1];
  param_3[2] = fVar2 * fVar1 + param_3[2];
  param_3[3] = fVar1 * 0.0 + param_3[3];
  fVar1 = *(float *)(param_1 + 0xd0);
  *param_4 = *param_4 - fVar5 * fVar1;
  param_4[1] = param_4[1] - fVar4 * fVar1;
  param_4[2] = param_4[2] - fVar2 * fVar1;
  param_4[3] = param_4[3] - fVar1 * 0.0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x50);
  fVar5 = *(float *)(param_1 + 0x40);
  fVar6 = *(float *)(param_1 + 0x30);
  fVar7 = *(float *)(param_1 + 0x54);
  fVar8 = *(float *)(param_1 + 0x44);
  fVar9 = *(float *)(param_1 + 0x34);
  fVar10 = *(float *)(param_1 + 0x58);
  fVar11 = *(float *)(param_1 + 0x48);
  fVar12 = *(float *)(param_1 + 0x38);
  param_3[7] = param_3[7];
  param_3[4] = fVar1 * fVar6 + fVar2 * fVar5 + fVar3 * fVar4 + param_3[4];
  param_3[5] = fVar1 * fVar9 + fVar2 * fVar8 + fVar3 * fVar7 + param_3[5];
  param_3[6] = fVar1 * fVar12 + fVar2 * fVar11 + fVar3 * fVar10 + param_3[6];
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0xc0);
  fVar5 = *(float *)(param_1 + 0xb0);
  fVar6 = *(float *)(param_1 + 0xa0);
  fVar7 = *(float *)(param_1 + 0xc4);
  fVar8 = *(float *)(param_1 + 0xb4);
  fVar9 = *(float *)(param_1 + 0xa4);
  fVar10 = *(float *)(param_1 + 200);
  fVar11 = *(float *)(param_1 + 0xb8);
  fVar12 = *(float *)(param_1 + 0xa8);
  param_4[7] = param_4[7];
  param_4[4] = param_4[4] - (fVar1 * fVar6 + fVar2 * fVar5 + fVar3 * fVar4);
  param_4[5] = param_4[5] - (fVar1 * fVar9 + fVar2 * fVar8 + fVar3 * fVar7);
  param_4[6] = param_4[6] - (fVar1 * fVar12 + fVar2 * fVar11 + fVar3 * fVar10);
  param_3[7] = 0.0;
  param_4[7] = 0.0;
  param_3[3] = 0.0;
  param_4[3] = 0.0;
  return;
}

// FUN_010bf800 @ 0x010bf800 (SporeApp(V2).c:2023950)
void FUN_010bf800(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_1[8];
  fVar5 = param_1[4];
  fVar6 = *param_1;
  fVar7 = param_1[9];
  fVar8 = param_1[5];
  fVar9 = param_1[1];
  fVar10 = param_1[10];
  fVar11 = param_1[6];
  fVar12 = param_1[2];
  fVar13 = param_3[4];
  fVar14 = param_3[5];
  fVar15 = param_3[6];
  fVar16 = param_1[0x24];
  fVar17 = param_1[0x20];
  fVar18 = param_1[0x1c];
  fVar19 = param_1[0x25];
  fVar20 = param_1[0x1d];
  fVar21 = param_1[0x21];
  fVar22 = param_1[0x26];
  fVar23 = param_1[0x1e];
  fVar24 = param_1[0x22];
  fVar34 = *param_2 - *param_3;
  fVar35 = param_2[1] - param_3[1];
  fVar36 = param_2[2] - param_3[2];
  fVar25 = param_1[0x3a];
  fVar26 = param_1[0x39];
  fVar27 = param_1[0x38];
  fVar28 = param_1[0x3e];
  fVar29 = param_1[0x3d];
  fVar30 = param_1[0x3c];
  fVar31 = param_1[0x42];
  fVar32 = param_1[0x41];
  fVar33 = param_1[0x40];
  param_4[3] = 0.0;
  *param_4 = fVar34 * fVar27 + fVar35 * fVar26 + fVar36 * fVar25 +
             ((fVar1 * fVar6 + fVar2 * fVar5 + fVar3 * fVar4) -
             (fVar13 * fVar18 + fVar14 * fVar17 + fVar15 * fVar16));
  param_4[1] = ((fVar1 * fVar9 + fVar2 * fVar8 + fVar3 * fVar7) -
               (fVar14 * fVar21 + fVar13 * fVar20 + fVar15 * fVar19)) +
               fVar34 * fVar30 + fVar35 * fVar29 + fVar36 * fVar28;
  param_4[2] = ((fVar1 * fVar12 + fVar2 * fVar11 + fVar3 * fVar10) -
               (fVar14 * fVar24 + fVar13 * fVar23 + fVar15 * fVar22)) +
               fVar34 * fVar33 + fVar35 * fVar32 + fVar36 * fVar31;
  return;
}

// FUN_010bf980 @ 0x010bf980 (SporeApp(V2).c:2032377) [frame]
float10 FUN_010bf980(float *param_1, int param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  FUN_010bf800(param_1,param_3,param_4,&local_30);
  if ((*(float *)(param_2 + 0x18) < local_30) &&
     (local_30 = *(float *)(param_2 + 0x18),
     *(float *)(param_2 + 0x1c) <= *(float *)(param_2 + 0x18))) {
    return (float10)0.0;
  }
  local_2c = -local_2c;
  local_28 = -local_28;
  local_30 = (*(float *)(param_2 + 0x14) + 1.0) * -local_30 + *(float *)(param_2 + 0x1c);
  local_20 = local_30 * param_1[0x50] + local_2c * param_1[0x54] + local_28 * param_1[0x58];
  local_1c = local_30 * param_1[0x51] + local_2c * param_1[0x55] + local_28 * param_1[0x59];
  local_18 = local_30 * param_1[0x52] + local_2c * param_1[0x56] + local_28 * param_1[0x5a];
  if (*(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10) * local_20 * local_20 <
      local_18 * local_18 + local_1c * local_1c) {
    fVar1 = ABS(local_18);
    fVar4 = ABS(local_1c);
    fVar5 = local_30 * param_1[0x47];
    local_30 = local_30 - fVar5 * param_1[0x44];
    local_2c = local_2c - fVar5 * param_1[0x45];
    fVar2 = local_28 - fVar5 * param_1[0x46];
    fVar3 = fVar2 * param_1[0x4d];
    local_1c = (local_2c * param_1[0x49] - fVar3) * param_1[0x4b];
    local_18 = (fVar2 * param_1[0x4e] - fVar3) * param_1[0x4b];
    fVar2 = local_1c * local_1c + local_18 * local_18;
    fVar3 = fVar5 * *(float *)(param_2 + 0x10);
    fVar3 = fVar3 * fVar3;
    if (fVar3 < fVar2) {
      fVar2 = SQRT(fVar3 / fVar2);
      local_1c = fVar2 * local_1c;
      local_18 = fVar2 * local_18;
    }
    fVar2 = ((local_30 - local_1c * param_1[0x48]) - local_18 * param_1[0x4c]) * param_1[0x47];
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    local_20 = (fVar4 + fVar1) * *(float *)(param_2 + 0x20) + fVar2 + fVar5;
  }
  local_14 = 0;
  hkSimpleConstraintUtil_applyImpulse_b47bf0((int)param_1,&local_20,param_3,param_4);
  return (float10)local_20;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010bfbe0 @ 0x010bfbe0 (SporeApp(V2).c:2032440) [code_label, frame, reloc_const]
uint FUN_010bfbe0(int param_1)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_010bfdf7();
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FARR(char, [256], 0x100)
  
  local_104 = 0;
  do {
    uVar4 = (&DAT_014a2494)[local_104];
    cVar1 = 'C';
    pcVar2 = "CLIENT.Ph.Spore";
    do {
      pcVar6 = pcVar2;
      if (cVar1 == '\0') goto LAB_010bfdf7;
      cVar1 = pcVar6[1];
      pcVar2 = pcVar6 + 1;
    } while (cVar1 != '.');
    pcVar2 = strstr(pcVar6 + 1,"Prime");
    if ((pcVar2 != (char *)0x0) && (param_1 != 0)) {
      local_100[0] = '\0';
      pcVar2 = "The following component is not enabled in Havok Prime:\n\n\t\t";
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar2 = local_100;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if (pcVar3 + -((int)GIMG(0x14a25a4)) < (char *)(0xfe - ((int)pcVar2 - (int)(local_100 + 1)))) {
        pcVar3 = "The following component is not enabled in Havok Prime:\n\n\t\t";
        do {
          pcVar2 = pcVar3;
          pcVar3 = pcVar2 + 1;
        } while (*pcVar2 != '\0');
        pcVar2 = pcVar2 + -((int)GIMG(0x14a25a4));
      }
      else {
        pcVar2 = local_100;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        pcVar2 = (char *)(0xfe - ((int)pcVar2 - (int)(local_100 + 1)));
      }
      strncat(local_100,"The following component is not enabled in Havok Prime:\n\n\t\t",
              (size_t)pcVar2);
      pcVar2 = "The following component is not enabled in Havok Prime:\n\n\t\t";
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar2 = local_100;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if (pcVar3 + -((int)GIMG(0x14a25a4)) < (char *)(0xfe - ((int)pcVar2 - (int)(local_100 + 1)))) {
        pcVar3 = "The following component is not enabled in Havok Prime:\n\n\t\t";
        do {
          pcVar2 = pcVar3;
          pcVar3 = pcVar2 + 1;
        } while (*pcVar2 != '\0');
        pcVar2 = pcVar2 + -((int)GIMG(0x14a25a4));
      }
      else {
        pcVar2 = local_100;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        pcVar2 = (char *)(0xfe - ((int)pcVar2 - (int)(local_100 + 1)));
      }
      strncat(local_100,(&PTR_s_Constraint_Solver_015ba0d8)[param_1],(size_t)pcVar2);
      FUN_0107edb0(local_100);
    }
    pcVar2 = pcVar6 + 2;
    cVar1 = pcVar6[2];
    while (cVar1 != '.') {
      if (cVar1 == '\0') goto LAB_010bfdf7;
      pcVar6 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar6;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    uVar5 = 0;
    while (cVar1 != '\0') {
      cVar1 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
      uVar5 = uVar5 * 0x17 + (int)cVar1;
    }
    if (((uVar5 ^ uVar4) & 0x7fffffff) == 0x731521cf) {
      if ((param_1 != 0) && (local_104 == 2)) {
        uVar4 = FUN_0107edb0(
                            "Product mismatch: Prime keyvalue detected in non prime keycode.\nPlease check your keycode or contact your Havok Account Manager."
                            );
        return uVar4 & 0xffffff00;
      }
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    local_104 = local_104 + 1;
  } while (local_104 < 3);
LAB_010bfdf7: ;
  uVar4 = FUN_0107edb0(
                      "Havok Physics evaluation key has expired or is invalid.\nPlease contact Havok.com for an extension.\nNo simulation possible."
                      );
  return uVar4 & 0xffffff00;
}
#undef local_104
#undef local_100

// FUN_010bfe20 @ 0x010bfe20 (SporeApp(V2).c:2032559)
void FUN_010bfe20(void)
{
  _time32((__time32_t *)0x0);
  return;
}

// calcStatistics_b4c640 @ 0x010bfe50 (SporeApp(V2).c:2032568) [vcall_this]
void calcStatistics_b4c640(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "CvxTranslate",1,this);
  (**(code **)(*param_1 + 0xc))((void *)(param_1), "Child",1,*(undefined4 *)((int)this + 0x10));
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010bfeb0 @ 0x010bfeb0 (SporeApp(V2).c:2032579) [ci_lift, unknown_ret]
undefined4 FUN_010bfeb0_ghidra(void *this, int param_1, undefined4 *param_2)
{
  short *psVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0xc) = uVar2;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a2600;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x20) = *param_2;
  *(undefined4 *)((int)this + 0x24) = param_2[1];
  *(undefined4 *)((int)this + 0x28) = param_2[2];
  *(undefined4 *)((int)this + 0x2c) = param_2[3];
  *(undefined4 *)((int)this + 0x2c) = 0;
  if (*(short *)(*(int *)((int)this + 0x10) + 4) != 0) {
    psVar1 = (short *)(*(int *)((int)this + 0x10) + 6);
    *psVar1 = *psVar1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// getFirstVertex_b4c8d0 @ 0x010c0060 (SporeApp(V2).c:2032605) [vcall_this]
void getFirstVertex_b4c8d0(void *this, float *param_1)
{
  (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10)), param_1);
  *param_1 = *(float *)((int)this + 0x20) + *param_1;
  param_1[1] = *(float *)((int)this + 0x24) + param_1[1];
  param_1[2] = *(float *)((int)this + 0x28) + param_1[2];
  param_1[3] = *(float *)((int)this + 0x2c) + param_1[3];
  return;
}

// getCollisionSpheres_b4c910 @ 0x010c00a0 (SporeApp(V2).c:2032618) [ci_lift, regvars, stackref, vcall_this]
int getCollisionSpheres_b4c910_ghidra(void *this, int param_1)
{
  undefined4 stack0xfffffff4;
  float *pfVar1;
  float *pfVar2;
  int unaff_ESI;
  
  pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), param_1);
  (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)), &stack0xfffffff4);
  if (0 < unaff_ESI) {
    pfVar2 = (float *)(param_1 + 8);
    do {
      unaff_ESI = unaff_ESI + -1;
      pfVar2[-2] = *pfVar1 + *(float *)((int)this + 0x20);
      pfVar2[-1] = pfVar1[1] + *(float *)((int)this + 0x24);
      *pfVar2 = pfVar1[2] + *(float *)((int)this + 0x28);
      pfVar2[1] = pfVar1[3] + *(float *)((int)this + 0x2c);
      pfVar2 = pfVar2 + 4;
      pfVar1 = pfVar1 + 4;
    } while (unaff_ESI != 0);
  }
  return param_1;
}

// FUN_010c0110 @ 0x010c0110 (SporeApp(V2).c:2032644) [global_type_by_use, vcall_this]
undefined4 * FUN_010c0110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  *(undefined ***)this = &PTR_FUN_014a2600;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// getAabb_b4c9d0 @ 0x010c0160 (SporeApp(V2).c:2032665) [vcall_this]
void getAabb_b4c9d0(void *this, float *param_1, undefined4 param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), param_1,param_2,param_3);
  fVar1 = *(float *)((int)this + 0x20);
  fVar2 = *(float *)((int)this + 0x24);
  fVar3 = *(float *)((int)this + 0x28);
  fVar8 = fVar1 * *param_1 + fVar2 * param_1[4] + fVar3 * param_1[8];
  fVar7 = fVar1 * param_1[1] + fVar2 * param_1[5] + fVar3 * param_1[9];
  fVar4 = param_1[10];
  fVar5 = param_1[6];
  fVar6 = param_1[2];
  param_3[3] = param_3[3];
  fVar1 = fVar1 * fVar6 + fVar2 * fVar5 + fVar3 * fVar4;
  *param_3 = fVar8 + *param_3;
  param_3[1] = fVar7 + param_3[1];
  param_3[2] = fVar1 + param_3[2];
  param_3[7] = param_3[7];
  param_3[4] = fVar8 + param_3[4];
  param_3[5] = fVar7 + param_3[5];
  param_3[6] = fVar1 + param_3[6];
  return;
}

// FUN_010c0220 @ 0x010c0220 (SporeApp(V2).c:2032700) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010c0220(void *this, undefined1 *param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
#define uStack_51 GHIDRA_FVAR(undefined1, 0x51)
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtrcConvTransl";
    uVar3 = rdtsc();
    local_44 = (undefined4)uVar3;
    puVar6[1] = local_44;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  fVar1 = *param_2;
  fVar2 = *(float *)((int)this + 0x20);
  pfVar8 = param_2;
  pfVar9 = local_40;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar9 = pfVar9 + 1;
  }
  local_40[1] = param_2[1] - *(float *)((int)this + 0x24);
  local_40[2] = param_2[2] - *(float *)((int)this + 0x28);
  local_40[3] = param_2[3] - *(float *)((int)this + 0x2c);
  local_30 = param_2[4] - *(float *)((int)this + 0x20);
  local_2c = param_2[5] - *(float *)((int)this + 0x24);
  local_28 = param_2[6] - *(float *)((int)this + 0x28);
  local_24 = param_2[7] - *(float *)((int)this + 0x2c);
  local_40[0] = fVar1 - fVar2;
  (**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)), &local_45,local_40,param_3);
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
    *param_1 = uStack_51;
    return;
  }
  *param_1 = uStack_51;
  return;
}
#undef uStack_51
#undef local_45
#undef local_44
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// hkBoxShape_calcStatistics @ 0x010c0360 (SporeApp(V2).c:2032766) [vcall_this]
void hkBoxShape_calcStatistics(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "BoxShape",1,this);
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010c03a0 @ 0x010c03a0 (SporeApp(V2).c:2032776)
void FUN_010c03a0(float *param_1, float *param_2, double param_3_, float *param_4)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar7 = param_2[2];
  fVar10 = ABS(fVar2 * param_1[4]) + ABS(fVar1 * *param_1) + ABS(fVar7 * param_1[8]) + param_3;
  fVar8 = ABS(fVar2 * param_1[5]) + ABS(fVar1 * param_1[1]) + ABS(fVar7 * param_1[9]) + param_3;
  fVar9 = ABS(fVar2 * param_1[6]) + ABS(fVar1 * param_1[2]) + ABS(fVar7 * param_1[10]) + param_3;
  fVar11 = ABS(fVar2 * param_1[7]) + ABS(fVar1 * param_1[3]) + ABS(fVar7 * param_1[0xb]) + param_3;
  fVar1 = param_1[0xc];
  fVar2 = param_1[0xd];
  fVar7 = param_1[0xf];
  fVar3 = param_1[0xc];
  fVar4 = param_1[0xd];
  fVar5 = param_1[0xe];
  fVar6 = param_1[0xf];
  param_4[6] = fVar9 + param_1[0xe];
  param_4[7] = fVar11 + fVar7;
  param_4[4] = fVar10 + fVar1;
  param_4[5] = fVar8 + fVar2;
  *param_4 = -fVar10 + fVar3;
  param_4[1] = -fVar8 + fVar4;
  param_4[2] = -fVar9 + fVar5;
  param_4[3] = -fVar11 + fVar6;
  return;
}

// FUN_010c05d0 @ 0x010c05d0 (SporeApp(V2).c:2032818)
undefined4 * FUN_010c05d0(void *this, float *param_1, undefined4 param_2)
{
  float *pfVar1;
  float fVar2;
  
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_LAB_014a2780;
  pfVar1 = (float *)((int)this + 0x10);
  *pfVar1 = *param_1;
  *(float *)((int)this + 0x14) = param_1[1];
  *(float *)((int)this + 0x18) = param_1[2];
  *(float *)((int)this + 0x1c) = param_1[3];
  if (*(float *)((int)this + 0x14) <= *pfVar1) {
    fVar2 = *(float *)((int)this + 0x14);
  }
  else {
    fVar2 = *pfVar1;
  }
  *(float *)((int)this + 0x1c) = fVar2;
  if (*(float *)((int)this + 0x18) < fVar2) {
    fVar2 = *(float *)((int)this + 0x18);
  }
  *(float *)((int)this + 0x1c) = fVar2;
  return this;
}

// hkBoxShape_getCollisionSpheres @ 0x010c0910 (SporeApp(V2).c:2032849) [ci_lift, unknown_ret]
undefined4 hkBoxShape_getCollisionSpheres_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)((int)this + 0xc);
  fVar2 = *(float *)((int)this + 0x10);
  fVar3 = *(float *)((int)this + 0x14);
  fVar4 = *(float *)((int)this + 0x18);
  fVar5 = fVar2 * -1.0;
  *param_1 = fVar2;
  param_1[1] = fVar3;
  param_1[2] = fVar4;
  param_1[3] = fVar1;
  param_1[4] = fVar5;
  param_1[5] = fVar3;
  fVar6 = fVar3 * -1.0;
  param_1[6] = fVar4;
  param_1[7] = fVar1;
  param_1[8] = fVar2;
  param_1[9] = fVar6;
  param_1[10] = fVar4;
  param_1[0xb] = fVar1;
  param_1[0xe] = fVar4;
  param_1[0xf] = fVar1;
  param_1[0xc] = fVar5;
  param_1[0xd] = fVar6;
  fVar4 = fVar4 * -1.0;
  param_1[0x11] = fVar3;
  param_1[0x13] = fVar1;
  param_1[0x10] = fVar2;
  param_1[0x12] = fVar4;
  param_1[0x14] = fVar5;
  param_1[0x15] = fVar3;
  param_1[0x16] = fVar4;
  param_1[0x17] = fVar1;
  param_1[0x18] = fVar2;
  param_1[0x19] = fVar6;
  param_1[0x1a] = fVar4;
  param_1[0x1b] = fVar1;
  param_1[0x1c] = fVar5;
  param_1[0x1d] = fVar6;
  param_1[0x1e] = fVar4;
  param_1[0x1f] = fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010c0af0 @ 0x010c0af0 (SporeApp(V2).c:2032903) [code_label, frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010c0af0(void *this, undefined1 *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_010c0e24();
  extern uint LAB_010c0f6d();
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
#define uStack_50 GHIDRA_FVAR(undefined3, 0x50)
#define uStack_4d GHIDRA_FVAR(undefined1, 0x4d)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtrcBox";
    uVar1 = rdtsc();
    puVar6[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  local_34 = *(float *)((int)this + 0xc);
  fVar2 = local_34 + *(float *)((int)this + 0x10);
  local_3c = local_34 + *(float *)((int)this + 0x14);
  local_38 = local_34 + *(float *)((int)this + 0x18);
  local_34 = local_34 + *(float *)((int)this + 0x1c);
  local_30[0] = -fVar2;
  local_30[1] = -local_3c;
  local_30[2] = -local_38;
  local_30[3] = -local_34;
  uVar10 = (uint)(local_38 < param_2[2] != (local_38 == param_2[2])) << 1 |
           (uint)(local_3c < param_2[1] != (local_3c == param_2[1])) << 2 |
           (uint)(fVar2 < *param_2 != (fVar2 == *param_2)) * -8 & 0xe;
  uVar7 = (uint)(param_2[2] < local_30[2] != (param_2[2] == local_30[2])) << 1 |
          (uint)(param_2[1] < local_30[1] != (param_2[1] == local_30[1])) << 2 |
          (uint)(*param_2 < local_30[0] != (*param_2 == local_30[0])) * -8 & 0xe;
  uVar8 = (uint)(local_38 < param_2[6] != (local_38 == param_2[6])) << 1 |
          (uint)(local_3c < param_2[5] != (local_3c == param_2[5])) << 2 |
          (uint)(fVar2 < param_2[4] != (fVar2 == param_2[4])) * -8 & 0xe;
  uVar11 = (uint)(param_2[6] < local_30[2] != (param_2[6] == local_30[2])) << 1 |
           (uint)(param_2[5] < local_30[1] != (param_2[5] == local_30[1])) << 2 |
           (uint)(param_2[4] < local_30[0] != (param_2[4] == local_30[0])) * -8 & 0xe;
  if ((((uVar10 & uVar8) != 0) || ((uVar7 & uVar11) != 0)) || (uVar7 == 0 && uVar10 == 0)) {
    pvVar4 = TlsGetValue(DAT_016e42a8);
    pvVar5 = TlsGetValue(DAT_016e42a4);
    if (pvVar5 < pvVar4) {
      puVar6 = TlsGetValue(DAT_016e42a4);
      *puVar6 = &DAT_0149cc24;
      uVar1 = rdtsc();
      local_44 = (int)uVar1;
LAB_010c0f56: ;
      puVar6[1] = local_44;
      TlsSetValue(DAT_016e42a4,puVar6 + 3);
    }
LAB_010c0f6d: ;
    *param_1 = 0;
    return;
  }
  fVar2 = 1.0;
  uVar8 = uVar8 | uVar10;
  local_4c = param_3[5];
  local_40 = 8;
  local_3c = 5.60519e-45;
  local_38 = 2.8026e-45;
  uStack_50 = 0;
  uStack_4d = 0;
  local_44 = 1;
  do {
    iVar9 = 8;
    do {
      if ((uVar8 & *(uint *)((int)&local_40 + iVar9)) != 0) {
        fVar3 = fVar2 * *(float *)(iVar9 + (int)param_2) + *(float *)((int)local_30 + iVar9);
        fVar3 = fVar3 / (fVar3 - (fVar2 * *(float *)(iVar9 + 0x10 + (int)param_2) +
                                 *(float *)((int)local_30 + iVar9)));
        if ((uVar10 & *(uint *)((int)&local_40 + iVar9)) == 0) {
          if (local_4c < fVar3) goto LAB_010c0e24;
        }
        else if (fVar3 < (float)CONCAT13(uStack_4d,uStack_50)) {
LAB_010c0e24: ;
          fVar3 = local_4c;
        }
        else {
          uStack_50 = SUB43(fVar3,0);
          uStack_4d = (undefined1)((uint)fVar3 >> 0x18);
          local_20[3] = 0.0;
          local_20[2] = 0.0;
          local_20[1] = 0.0;
          local_20[0] = 0.0;
          *(float *)((int)local_20 + iVar9) = fVar2;
          fVar3 = local_4c;
        }
        local_4c = fVar3;
        if (local_4c < (float)CONCAT13(uStack_4d,uStack_50)) {
          pvVar4 = TlsGetValue(DAT_016e42a8);
          pvVar5 = TlsGetValue(DAT_016e42a4);
          if (pvVar4 <= pvVar5) goto LAB_010c0f6d;
          puVar6 = TlsGetValue(DAT_016e42a4);
          *puVar6 = &DAT_0149cc24;
          uVar1 = rdtsc();
          local_44 = (int)uVar1;
          goto LAB_010c0f56;
        }
      }
      iVar9 = iVar9 + -4;
    } while (-1 < iVar9);
    fVar2 = -1.0;
    uVar8 = uVar11 | uVar7;
    local_44 = local_44 + -1;
    uVar10 = uVar7;
    if (local_44 < 0) {
      *param_3 = local_20[0];
      param_3[1] = local_20[1];
      param_3[2] = local_20[2];
      param_3[3] = local_20[3];
      param_3[5] = (float)CONCAT13(uStack_4d,uStack_50);
      param_3[4] = -ghidra_nanf;
      pvVar4 = TlsGetValue(DAT_016e42a8);
      pvVar5 = TlsGetValue(DAT_016e42a4);
      if (pvVar5 < pvVar4) {
        puVar6 = TlsGetValue(DAT_016e42a4);
        *puVar6 = &DAT_0149cc24;
        uVar1 = rdtsc();
        puVar6[1] = (int)uVar1;
        TlsSetValue(DAT_016e42a4,puVar6 + 3);
      }
      *param_1 = 1;
      return;
    }
  } while( true );
}
#undef uStack_50
#undef uStack_4d
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_20
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010c0f80 @ 0x010c0f80 (SporeApp(V2).c:2033049) [frame, vcall_this]
float10 FUN_010c0f80(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,local_20);
  return (float10)fStack_28 * (float10)*param_2 +
         (float10)fStack_24 * (float10)param_2[1] + (float10)local_20[0] * (float10)param_2[2] +
         (float10)(float)param_1[3];
}
#undef fStack_28
#undef fStack_24
#undef local_20

// hkConvexShape_castRayWithCollector @ 0x010c0fc0 (SporeApp(V2).c:2033064) [frame, vcall_this]
void hkConvexShape_castRayWithCollector(void *this, undefined4 param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  local_1c = param_3[1];
  pcVar5 = (char *)(**(code **)(*(int *)this + 0x14))((void *)(this), (int)&uStack_34 + 3,param_1,&local_30);
  if (*pcVar5 != '\0') {
    pfVar1 = *(float **)(param_2 + 8);
    uStack_2c = *(undefined4 *)(param_2 + 4);
    fVar4 = uStack_34 * pfVar1[8];
    fVar3 = uStack_34 * pfVar1[9];
    fVar2 = fStack_3c * pfVar1[1];
    local_30 = 0;
    uStack_34 = fStack_3c * pfVar1[2] + fStack_38 * pfVar1[6] + uStack_34 * pfVar1[10];
    fStack_3c = fStack_3c * *pfVar1 + fStack_38 * pfVar1[4] + fVar4;
    fStack_38 = fStack_38 * pfVar1[5] + fVar2 + fVar3;
    (**(code **)*param_3)((void *)(param_3), param_2,&fStack_3c);
  }
  return;
}
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef local_1c

// getCollisionSpheres_b49950 @ 0x010c10c0 (SporeApp(V2).c:2033098)
undefined4 * getCollisionSpheres_b49950(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  
  puVar4 = *(undefined4 **)((int)this + 0x30);
  iVar8 = *(uint *)((int)this + 0x3c) - 1;
  puVar7 = param_1;
  if (2 < iVar8) {
    uVar5 = *(uint *)((int)this + 0x3c) >> 2;
    iVar8 = iVar8 + uVar5 * -4;
    puVar6 = param_1;
    do {
      uVar1 = *puVar4;
      uVar2 = puVar4[4];
      uVar3 = *(undefined4 *)((int)this + 0xc);
      puVar6[2] = puVar4[8];
      *puVar6 = uVar1;
      puVar6[3] = uVar3;
      puVar6[1] = uVar2;
      uVar1 = puVar4[1];
      uVar2 = puVar4[5];
      uVar3 = *(undefined4 *)((int)this + 0xc);
      puVar6[6] = puVar4[9];
      puVar6[4] = uVar1;
      puVar6[7] = uVar3;
      puVar6[5] = uVar2;
      uVar1 = puVar4[2];
      uVar2 = puVar4[6];
      uVar3 = *(undefined4 *)((int)this + 0xc);
      puVar6[10] = puVar4[10];
      puVar6[8] = uVar1;
      puVar6[0xb] = uVar3;
      puVar6[9] = uVar2;
      uVar2 = puVar4[0xb];
      uVar1 = puVar4[7];
      uVar3 = *(undefined4 *)((int)this + 0xc);
      puVar6[0xc] = puVar4[3];
      puVar6[0xe] = uVar2;
      puVar6[0xd] = uVar1;
      puVar7 = puVar6 + 0x10;
      puVar4 = puVar4 + 0xc;
      uVar5 = uVar5 - 1;
      puVar6[0xf] = uVar3;
      puVar6 = puVar7;
    } while (uVar5 != 0);
  }
  puVar6 = puVar7;
  if (-1 < iVar8) {
    uVar2 = puVar4[8];
    uVar1 = puVar4[4];
    uVar3 = *(undefined4 *)((int)this + 0xc);
    *puVar7 = *puVar4;
    puVar7[2] = uVar2;
    puVar7[1] = uVar1;
    puVar6 = puVar7 + 4;
    puVar7[3] = uVar3;
  }
  puVar7 = puVar6;
  if (0 < iVar8) {
    uVar2 = puVar4[9];
    uVar1 = puVar4[5];
    uVar3 = *(undefined4 *)((int)this + 0xc);
    *puVar6 = puVar4[1];
    puVar6[2] = uVar2;
    puVar6[1] = uVar1;
    puVar7 = puVar6 + 4;
    puVar6[3] = uVar3;
  }
  if (1 < iVar8) {
    uVar2 = *(undefined4 *)((int)this + 0xc);
    uVar1 = puVar4[6];
    uVar3 = puVar4[10];
    *puVar7 = puVar4[2];
    puVar7[1] = uVar1;
    puVar7[2] = uVar3;
    puVar7[3] = uVar2;
  }
  return param_1;
}

// getSupportingVertex_b49ae0 @ 0x010c1250 (SporeApp(V2).c:2033188)
void getSupportingVertex_b49ae0(void *this, float *param_1, float *param_2)
{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  float *pfVar16;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar6 = -3.40282e+38;
  pfVar2 = *(float **)((int)this + 0x30);
  iVar12 = *(int *)((int)this + 0x34) << 2;
  uVar14 = 0;
  local_50 = -3.40282e+38;
  local_4c = -3.40282e+38;
  local_48 = -3.40282e+38;
  if (0 < iVar12) {
    fVar3 = *param_1;
    fVar4 = param_1[1];
    fVar5 = param_1[2];
    pfVar16 = pfVar2 + 6;
    pfVar15 = pfVar2;
    uVar13 = 3;
    do {
      fVar9 = fVar5 * pfVar16[2] + fVar4 * pfVar16[-2] + fVar3 * *pfVar15;
      fVar7 = fVar5 * pfVar16[3] + fVar4 * pfVar16[-1] + fVar3 * pfVar16[-5];
      fVar8 = fVar5 * pfVar16[4] + fVar4 * *pfVar16 + fVar3 * pfVar16[-4];
      fVar10 = fVar5 * pfVar16[5] + fVar4 * pfVar16[1] + fVar3 * pfVar16[-3];
      bVar11 = (local_48 < fVar8) << 1 | (local_4c < fVar7) << 2 | (local_50 < fVar9) << 3 |
               fVar6 < fVar10;
      if (bVar11 != 0) {
        switch(bVar11) {
        case 1: ;
          goto switchD_010c13fb_caseD_1;
        case 2: ;
          goto switchD_010c13fb_caseD_2;
        case 4: ;
switchD_010c13fb_caseD_4: ;
          uVar14 = uVar13 - 2;
          fVar6 = fVar7;
          local_50 = fVar7;
          local_4c = fVar7;
          local_48 = fVar7;
          goto LAB_010c1489;
        case 7: ;
switchD_010c13fb_caseD_7: ;
          if (fVar8 < fVar7) {
            if (fVar10 < fVar7) goto switchD_010c13fb_caseD_4;
            goto switchD_010c13fb_caseD_1;
          }
          goto LAB_010c145f;
        case 8: ;
          goto switchD_010c13fb_caseD_8;
        case 0xb: ;
          goto switchD_010c13fb_caseD_b;
        }
        if (fVar9 <= fVar7) goto switchD_010c13fb_caseD_7;
switchD_010c13fb_caseD_b: ;
        if (fVar8 < fVar9) {
          if (fVar9 <= fVar10) goto switchD_010c13fb_caseD_1;
switchD_010c13fb_caseD_8: ;
          uVar14 = uVar13 - 3;
          fVar6 = fVar9;
          local_50 = fVar9;
          local_4c = fVar9;
          local_48 = fVar9;
        }
        else {
LAB_010c145f: ;
          if (fVar8 <= fVar10) {
switchD_010c13fb_caseD_1: ;
            uVar14 = uVar13;
            fVar6 = fVar10;
            local_50 = fVar10;
            local_4c = fVar10;
            local_48 = fVar10;
          }
          else {
switchD_010c13fb_caseD_2: ;
            uVar14 = uVar13 - 1;
            fVar6 = fVar8;
            local_50 = fVar8;
            local_4c = fVar8;
            local_48 = fVar8;
          }
        }
      }
LAB_010c1489: ;
      pfVar15 = pfVar15 + 0xc;
      iVar1 = uVar13 + 1;
      pfVar16 = pfVar16 + 0xc;
      uVar13 = uVar13 + 4;
    } while (iVar1 < iVar12);
  }
  iVar12 = (int)uVar14 >> 2;
  uVar13 = uVar14 & 3;
  *param_2 = pfVar2[iVar12 * 0xc + uVar13];
  param_2[1] = pfVar2[iVar12 * 0xc + uVar13 + 4];
  param_2[2] = pfVar2[iVar12 * 0xc + uVar13 + 8];
  param_2[3] = (float)(uVar14 | 0x3f000000);
  return;
}

// hkAabbUtil_calcAabb_b4a060 @ 0x010c16b0 (SporeApp(V2).c:2033307)
void hkAabbUtil_calcAabb_b4a060(float *param_1, float *param_2, float *param_3, double param_4_, float *param_5)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar6 = ABS(fVar2 * param_1[4]) + ABS(fVar1 * *param_1) + ABS(fVar3 * param_1[8]) + param_4;
  fVar4 = ABS(fVar2 * param_1[5]) + ABS(fVar1 * param_1[1]) + ABS(fVar3 * param_1[9]) + param_4;
  fVar5 = ABS(fVar2 * param_1[6]) + ABS(fVar1 * param_1[2]) + ABS(fVar3 * param_1[10]) + param_4;
  fVar7 = ABS(fVar2 * param_1[7]) + ABS(fVar1 * param_1[3]) + ABS(fVar3 * param_1[0xb]) + param_4;
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar9 = fVar1 * *param_1 + fVar2 * param_1[4] + fVar3 * param_1[8] + param_1[0xc];
  fVar8 = fVar1 * param_1[1] + fVar2 * param_1[5] + fVar3 * param_1[9] + param_1[0xd];
  fVar1 = fVar1 * param_1[2] + fVar2 * param_1[6] + fVar3 * param_1[10] + param_1[0xe];
  param_5[4] = fVar6 + fVar9;
  param_5[5] = fVar8 + fVar4;
  param_5[6] = fVar1 + fVar5;
  param_5[7] = fVar7;
  *param_5 = fVar9 + -fVar6;
  param_5[1] = fVar8 + -fVar4;
  param_5[2] = fVar1 + -fVar5;
  param_5[3] = -fVar7;
  return;
}

// FUN_010c1910 @ 0x010c1910 (SporeApp(V2).c:2033346)
void FUN_010c1910(void *this, int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = *(uint *)((int)this + 0x3c);
  if ((int)(param_1[2] & 0x3fffffffU) < (int)uVar7) {
    uVar5 = (param_1[2] & 0x3fffffffU) * 2;
    if ((int)uVar5 <= (int)uVar7) {
      uVar5 = uVar7;
    }
    FUN_0107f4a0(param_1,uVar5,0x10);
  }
  param_1[1] = uVar7;
  uVar7 = 0;
  if (0 < *(int *)((int)this + 0x3c)) {
    iVar8 = 0;
    do {
      iVar3 = *(int *)((int)this + 0x30);
      iVar1 = (uVar7 & 3) + ((int)(uVar7 + ((int)uVar7 >> 0x1f & 3U)) >> 2) * 0xc;
      uVar2 = *(undefined4 *)(iVar3 + 0x20 + iVar1 * 4);
      puVar6 = (undefined4 *)(*param_1 + iVar8);
      uVar4 = *(undefined4 *)(iVar3 + iVar1 * 4);
      puVar6[1] = *(undefined4 *)(iVar3 + 0x10 + iVar1 * 4);
      *puVar6 = uVar4;
      puVar6[3] = 0;
      puVar6[2] = uVar2;
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x10;
    } while ((int)uVar7 < *(int *)((int)this + 0x3c));
  }
  return;
}

// FUN_010c19a0 @ 0x010c19a0 (SporeApp(V2).c:2033389) [frame]
void FUN_010c19a0(void *this, float *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint uVar8;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  uVar3 = param_3 + 3U & 0xfffffffc;
  piVar1 = (int *)((int)this + 0x30);
  *(int *)((int)this + 0x3c) = param_3;
  uVar4 = (int)(uVar3 + ((int)(param_3 + 3U) >> 0x1f & 3U)) >> 2;
  uVar8 = *(uint *)((int)this + 0x38) & 0x3fffffff;
  if ((int)uVar8 < (int)uVar4) {
    uVar8 = uVar8 * 2;
    uVar5 = uVar4;
    if ((int)uVar4 < (int)uVar8) {
      uVar5 = uVar8;
    }
    FUN_0107f4a0(piVar1,uVar5,0x30);
  }
  uVar8 = 0;
  *(uint *)((int)this + 0x34) = uVar4;
  pfVar6 = param_1;
  if (3 < param_3) {
    local_3c = 1;
    do {
      uVar4 = uVar8 >> 2;
      *(float *)(*piVar1 + uVar4 * 0x30) = *pfVar6;
      *(float *)(*piVar1 + 0x10 + uVar4 * 0x30) = pfVar6[1];
      *(float *)(*piVar1 + 0x20 + uVar4 * 0x30) = pfVar6[2];
      iVar2 = (local_3c & 3) + (local_3c >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar2 * 4) = *(undefined4 *)((int)pfVar6 + param_2);
      *(undefined4 *)(*piVar1 + 0x10 + iVar2 * 4) = *(undefined4 *)((int)pfVar6 + param_2 + 4);
      *(undefined4 *)(*piVar1 + 0x20 + iVar2 * 4) = *(undefined4 *)((int)pfVar6 + param_2 + 8);
      iVar2 = (local_3c + 1 & 3) + (local_3c + 1 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar2 * 4) = *(undefined4 *)((int)pfVar6 + param_2 * 2);
      *(undefined4 *)(*piVar1 + 0x10 + iVar2 * 4) = *(undefined4 *)((int)pfVar6 + param_2 * 2 + 4);
      *(undefined4 *)(*piVar1 + 0x20 + iVar2 * 4) = *(undefined4 *)((int)pfVar6 + param_2 * 2 + 8);
      iVar2 = (local_3c - 2 & 3) + (local_3c + 2 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar2 * 4) = *(undefined4 *)((int)pfVar6 + param_2 * 3);
      *(undefined4 *)(*piVar1 + 0x10 + iVar2 * 4) = *(undefined4 *)((int)pfVar6 + param_2 * 3 + 4);
      *(undefined4 *)(*piVar1 + 0x20 + iVar2 * 4) = *(undefined4 *)((int)pfVar6 + param_2 * 3 + 8);
      local_3c = local_3c + 4;
      uVar8 = uVar8 + 4;
      pfVar6 = pfVar6 + param_2;
    } while ((int)uVar8 < param_3 + -3);
  }
  for (; (int)uVar8 < param_3; uVar8 = uVar8 + 1) {
    iVar2 = (uVar8 & 3) + (uVar8 >> 2) * 0xc;
    *(float *)(*piVar1 + iVar2 * 4) = *pfVar6;
    *(float *)(*piVar1 + 0x10 + iVar2 * 4) = pfVar6[1];
    *(float *)(*piVar1 + 0x20 + iVar2 * 4) = pfVar6[2];
    pfVar6 = (float *)((int)pfVar6 + param_2);
  }
  puVar7 = (undefined4 *)((int)pfVar6 - param_2);
  for (; (int)uVar8 < (int)uVar3; uVar8 = uVar8 + 1) {
    iVar2 = (uVar8 & 3) + ((int)uVar8 >> 2) * 0xc;
    *(undefined4 *)(*piVar1 + iVar2 * 4) = *puVar7;
    *(undefined4 *)(*piVar1 + 0x10 + iVar2 * 4) = puVar7[1];
    *(undefined4 *)(*piVar1 + 0x20 + iVar2 * 4) = puVar7[2];
  }
  hkAabbUtil_calcAabb_b5b410(param_1,param_3,param_2,&local_30);
  *(float *)((int)this + 0x20) = local_20 + local_30;
  *(float *)((int)this + 0x24) = local_1c + local_2c;
  *(float *)((int)this + 0x28) = local_18 + local_28;
  *(float *)((int)this + 0x2c) = local_14 + local_24;
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) * 0.5;
  *(float *)((int)this + 0x24) = *(float *)((int)this + 0x24) * 0.5;
  *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) * 0.5;
  *(float *)((int)this + 0x2c) = *(float *)((int)this + 0x2c) * 0.5;
  *(float *)((int)this + 0x10) = local_20 - local_30;
  *(float *)((int)this + 0x14) = local_1c - local_2c;
  *(float *)((int)this + 0x18) = local_18 - local_28;
  *(float *)((int)this + 0x1c) = local_14 - local_24;
  *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * 0.5;
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * 0.5;
  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) * 0.5;
  *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) * 0.5;
  return;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// hkConvexVerticesShape_castRay @ 0x010c1c90 (SporeApp(V2).c:2033486) [code_label]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void hkConvexVerticesShape_castRay(void *this, undefined1 *param_1, float *param_2, float *param_3)
{
  extern uint LAB_010c1dc5();
  extern uint LAB_010c1e74();
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtrcConvexVert";
    uVar1 = rdtsc();
    puVar6[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  local_28 = param_3[5];
  iVar8 = *(int *)((int)this + 0x44) + -1;
  local_2c = -1.0;
  if (-1 < iVar8) {
    pfVar7 = (float *)(iVar8 * 0x10 + *(int *)((int)this + 0x40));
    do {
      fVar2 = pfVar7[2] * param_2[2] + *param_2 * *pfVar7 + param_2[1] * pfVar7[1] + pfVar7[3];
      fVar3 = *pfVar7 * param_2[4] + pfVar7[1] * param_2[5] + param_2[6] * pfVar7[2] + pfVar7[3];
      if (fVar2 < 0.0) {
        if (0.0 <= fVar3) {
          fVar2 = fVar2 / (fVar2 - fVar3);
          if (local_28 < fVar2) goto LAB_010c1dc5;
          goto LAB_010c1dc7;
        }
      }
      else {
        if (0.0 <= fVar3) {
          pvVar4 = TlsGetValue(DAT_016e42a8);
          pvVar5 = TlsGetValue(DAT_016e42a4);
          if (pvVar4 <= pvVar5) goto LAB_010c1e74;
          puVar6 = TlsGetValue(DAT_016e42a4);
          *puVar6 = &DAT_0149cc24;
          uVar1 = rdtsc();
          local_24 = (undefined4)uVar1;
          goto LAB_010c1e5d;
        }
        fVar2 = fVar2 / (fVar2 - fVar3);
        if (local_2c < fVar2 == (local_2c == fVar2)) {
LAB_010c1dc5: ;
          fVar2 = local_28;
        }
        else {
          local_20 = *pfVar7;
          local_1c = pfVar7[1];
          local_18 = pfVar7[2];
          local_14 = pfVar7[3];
          local_2c = fVar2;
          fVar2 = local_28;
        }
LAB_010c1dc7: ;
        local_28 = fVar2;
        if (local_28 < local_2c) {
          pvVar4 = TlsGetValue(DAT_016e42a8);
          pvVar5 = TlsGetValue(DAT_016e42a4);
          if (pvVar4 <= pvVar5) goto LAB_010c1e74;
          puVar6 = TlsGetValue(DAT_016e42a4);
          *puVar6 = &DAT_0149cc24;
          uVar1 = rdtsc();
          local_24 = (undefined4)uVar1;
          goto LAB_010c1e5d;
        }
      }
      iVar8 = iVar8 + -1;
      pfVar7 = pfVar7 + -4;
    } while (-1 < iVar8);
    if (0.0 <= local_2c) {
      *param_3 = local_20;
      param_3[1] = local_1c;
      param_3[2] = local_18;
      param_3[3] = local_14;
      param_3[5] = local_2c;
      param_3[4] = -ghidra_nanf;
      pvVar4 = TlsGetValue(DAT_016e42a8);
      pvVar5 = TlsGetValue(DAT_016e42a4);
      if (pvVar5 < pvVar4) {
        puVar6 = TlsGetValue(DAT_016e42a4);
        *puVar6 = &DAT_0149cc24;
        uVar1 = rdtsc();
        puVar6[1] = (int)uVar1;
        TlsSetValue(DAT_016e42a4,puVar6 + 3);
      }
      *param_1 = 1;
      return;
    }
  }
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar1 = rdtsc();
    local_24 = (undefined4)uVar1;
LAB_010c1e5d: ;
    puVar6[1] = local_24;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
LAB_010c1e74: ;
  *param_1 = 0;
  return;
}
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010c1fe0 @ 0x010c1fe0 (SporeApp(V2).c:2033609)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_010c1fe0(void *this, float *param_1, int param_2, int param_3, int *param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  LPVOID this_00;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  *(undefined4 *)((int)this + 0xc) = param_5;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_014a27f4;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0x80000000;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0x80000000;
  if (0 < param_4[1]) {
    this_00 = TlsGetValue(DAT_016e4174);
    uVar3 = allocateChunk(this_00,param_4[1] << 4,0x14);
    *(undefined4 *)((int)this + 0x40) = uVar3;
    *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x48) & 0x40000000 | param_4[1];
  }
  iVar6 = param_4[1];
  *(int *)((int)this + 0x44) = iVar6;
  iVar1 = *param_4;
  iVar2 = *(int *)((int)this + 0x40);
  if (3 < iVar6) {
    puVar4 = (undefined4 *)(iVar2 + 0x14);
    iVar8 = (iVar6 - 4U >> 2) + 1;
    iVar7 = iVar8 * 4;
    puVar5 = (undefined4 *)(iVar1 + 0x1c);
    do {
      puVar4[-5] = puVar5[-7];
      puVar4[-4] = puVar5[-6];
      puVar4[-3] = puVar5[-5];
      puVar4[-2] = puVar5[-4];
      puVar4[-1] = puVar5[-3];
      *puVar4 = *(undefined4 *)((int)puVar4 + (iVar1 - iVar2));
      puVar4[1] = puVar5[-1];
      puVar4[2] = *puVar5;
      puVar4[3] = puVar5[1];
      puVar4[4] = puVar5[2];
      puVar4[5] = puVar5[3];
      puVar4[6] = puVar5[4];
      puVar4[7] = puVar5[5];
      puVar4[8] = puVar5[6];
      puVar4[9] = puVar5[7];
      puVar4[10] = puVar5[8];
      puVar5 = puVar5 + 0x10;
      puVar4 = puVar4 + 0x10;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (iVar7 < iVar6) {
    puVar4 = (undefined4 *)(iVar7 * 0x10 + 0xc + iVar1);
    puVar5 = (undefined4 *)(iVar7 * 0x10 + 4 + iVar2);
    iVar6 = iVar6 - iVar7;
    do {
      puVar5[-1] = puVar4[-3];
      *puVar5 = *(undefined4 *)((iVar1 - iVar2) + (int)puVar5);
      puVar5[1] = puVar4[-1];
      puVar5[2] = *puVar4;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  FUN_010c19a0(this,param_1,param_3,param_2);
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010c2190 @ 0x010c2190 (SporeApp(V2).c:2033691) [global_type_by_use, vcall_this]
undefined4 * FUN_010c2190(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c21c0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c21c0 @ 0x010c21c0 (SporeApp(V2).c:2033703)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010c21c0(undefined4 *param_1)
{
  LPVOID pvVar1;
  
  if (-1 < (int)param_1[0x12]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0x10],param_1[0x12] << 4,0x14);
  }
  if (-1 < (int)param_1[0xe]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0xc],(param_1[0xe] & 0x3fffffff) * 0x30,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// addCdBodyPair_4b01a0 @ 0x010c22c0 (SporeApp(V2).c:2033722)
void addCdBodyPair_4b01a0(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = param_1;
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  *(int *)((int)this + 8) = iVar2;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 4);
  iVar3 = *(int *)(param_2 + 0xc);
  iVar2 = param_2;
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  *(int *)((int)this + 0x10) = iVar2;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)((int)this + 4) = 1;
  return;
}

// FUN_010c23c0 @ 0x010c23c0 (SporeApp(V2).c:2033751)
void FUN_010c23c0(int param_1, int param_2, int param_3, undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  
  do {
    fVar3 = *(float *)((param_2 + param_3 >> 1) * 0x30 + 0x1c + param_1);
    iVar18 = param_3;
    iVar19 = param_2;
    do {
      for (pfVar16 = (float *)(iVar19 * 0x30 + 0x1c + param_1); *pfVar16 < fVar3;
          pfVar16 = pfVar16 + 0xc) {
        iVar19 = iVar19 + 1;
      }
      for (pfVar16 = (float *)(iVar18 * 0x30 + 0x1c + param_1); fVar3 < *pfVar16;
          pfVar16 = pfVar16 + -0xc) {
        iVar18 = iVar18 + -1;
      }
      if (iVar18 < iVar19) break;
      if (iVar18 != iVar19) {
        iVar14 = iVar18 * 0x30;
        uVar4 = *(undefined4 *)(iVar14 + 8 + param_1);
        uVar1 = *(undefined4 *)(iVar14 + param_1);
        puVar15 = (undefined4 *)(iVar14 + param_1);
        uVar2 = puVar15[1];
        uVar5 = puVar15[8];
        uVar6 = puVar15[3];
        uVar7 = puVar15[4];
        uVar8 = puVar15[5];
        uVar9 = puVar15[6];
        uVar10 = puVar15[7];
        uVar11 = puVar15[9];
        uVar12 = puVar15[10];
        uVar13 = puVar15[0xb];
        puVar17 = (undefined4 *)(iVar19 * 0x30 + param_1);
        *puVar15 = *puVar17;
        puVar15[1] = puVar17[1];
        puVar15[2] = puVar17[2];
        puVar15[3] = puVar17[3];
        puVar15[4] = puVar17[4];
        puVar15[5] = puVar17[5];
        puVar15[6] = puVar17[6];
        puVar15[7] = puVar17[7];
        puVar15[8] = puVar17[8];
        puVar15[9] = puVar17[9];
        puVar15[10] = puVar17[10];
        puVar15[0xb] = puVar17[0xb];
        *puVar17 = uVar1;
        puVar17[2] = uVar4;
        puVar17[1] = uVar2;
        puVar17[3] = uVar6;
        puVar17[4] = uVar7;
        puVar17[5] = uVar8;
        puVar17[6] = uVar9;
        puVar17[7] = uVar10;
        puVar17[9] = uVar11;
        puVar17[10] = uVar12;
        puVar17[8] = uVar5;
        puVar17[0xb] = uVar13;
      }
      iVar18 = iVar18 + -1;
      iVar19 = iVar19 + 1;
    } while (iVar19 <= iVar18);
    if (param_2 < iVar18) {
      FUN_010c23c0(param_1,param_2,iVar18,param_4);
    }
    param_2 = iVar19;
    if (param_3 <= iVar19) {
      return;
    }
  } while( true );
}

// FUN_010c2570 @ 0x010c2570 (SporeApp(V2).c:2033844)
void FUN_010c2570(uint param_1)
{
  undefined4 local_4;
  
  local_4 = param_1 & 0xffffff00;
  if (1 < *(int *)(param_1 + 0x14)) {
    FUN_010c23c0(*(int *)(param_1 + 0x10),0,*(int *)(param_1 + 0x14) + -1,local_4);
  }
  return;
}

// FUN_010c25a0 @ 0x010c25a0 (SporeApp(V2).c:2033858)
void FUN_010c25a0(void *param_1)
{
  FUN_010e7d70(param_1);
  FUN_010e7ce0(param_1);
  FUN_010e6a70(param_1);
  FUN_010ccbc0(param_1,0);
  FUN_010e5540(param_1);
  FUN_010e1c70(param_1);
  FUN_010ceee0(param_1);
  FUN_010e1720(param_1);
  FUN_010ccbc0(param_1,1);
  FUN_010ccbc0(param_1,0);
  FUN_010e1510(param_1);
  FUN_010ccbc0(param_1,1);
  FUN_010e0500(param_1);
  FUN_010df500(param_1);
  FUN_010ccbc0(param_1,0);
  FUN_010df2c0(param_1);
  FUN_010ccbc0(param_1,1);
  FUN_010de080(param_1);
  FUN_010cef70(param_1);
  FUN_010dcfc0(param_1);
  FUN_010d9f10(param_1);
  FUN_01100cf0(param_1,1,1);
  FUN_010ff6d0(param_1);
  FUN_010d9e50(param_1);
  FUN_010fdec0(param_1);
  FUN_010d92a0(param_1);
  FUN_010d8940(param_1);
  FUN_010d75f0(param_1);
  FUN_01100cf0(param_1,6,4);
  FUN_01100cf0(param_1,4,6);
  FUN_010d64a0(param_1);
  FUN_010d5320(param_1);
  FUN_010d41f0(param_1);
  FUN_010fda70(param_1);
  FUN_010d2730(param_1);
  FUN_010cff70(param_1);
  FUN_010cf000(param_1);
  return;
}

// hkCapsuleShape_calcStatistics @ 0x010c26f0 (SporeApp(V2).c:2033903) [vcall_this]
void hkCapsuleShape_calcStatistics(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "CapsuleShape",1,this);
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010c2730 @ 0x010c2730 (SporeApp(V2).c:2033913) [ci_lift, unknown_ret]
undefined4 FUN_010c2730_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_LAB_014a2878;
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  *(undefined4 *)((int)this + 0x18) = param_1[2];
  *(undefined4 *)((int)this + 0x1c) = param_1[3];
  *(undefined4 *)((int)this + 0x20) = *param_2;
  *(undefined4 *)((int)this + 0x24) = param_2[1];
  *(undefined4 *)((int)this + 0x28) = param_2[2];
  *(undefined4 *)((int)this + 0x2c) = param_2[3];
  *(undefined4 *)((int)this + 0x1c) = param_3;
  *(undefined4 *)((int)this + 0x2c) = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010c27a0 @ 0x010c27a0 (SporeApp(V2).c:2033935)
void FUN_010c27a0(void *this, float *param_1, undefined4 *param_2)
{
  if ((*(float *)((int)this + 0x20) - *(float *)((int)this + 0x10)) * *param_1 +
      (*(float *)((int)this + 0x24) - *(float *)((int)this + 0x14)) * param_1[1] +
      (*(float *)((int)this + 0x28) - *(float *)((int)this + 0x18)) * param_1[2] < 0.0) {
    *param_2 = *(undefined4 *)((int)this + 0x10);
    param_2[1] = *(undefined4 *)((int)this + 0x14);
    param_2[2] = *(undefined4 *)((int)this + 0x18);
    param_2[3] = *(undefined4 *)((int)this + 0x1c);
    param_2[3] = 0x3f000000;
    return;
  }
  *param_2 = *(undefined4 *)((int)this + 0x20);
  param_2[1] = *(undefined4 *)((int)this + 0x24);
  param_2[2] = *(undefined4 *)((int)this + 0x28);
  param_2[3] = *(undefined4 *)((int)this + 0x2c);
  param_2[3] = 0x3f000010;
  return;
}

// closestPointLineSeg @ 0x010c2ad0 (SporeApp(V2).c:2034020)
void closestPointLineSeg(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *param_3 - *param_2;
  fVar5 = param_3[1] - param_2[1];
  fVar6 = param_3[2] - param_2[2];
  fVar1 = param_3[3];
  fVar2 = param_2[3];
  fVar7 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
  fVar3 = -(fVar4 * (*param_2 - *param_1) +
           fVar6 * (param_2[2] - param_1[2]) + fVar5 * (param_2[1] - param_1[1]));
  if (fVar3 < 0.0 != (fVar3 == 0.0)) {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    param_4[3] = param_2[3];
    return;
  }
  if (fVar7 <= fVar3) {
    *param_4 = *param_3;
    param_4[1] = param_3[1];
    param_4[2] = param_3[2];
    param_4[3] = param_3[3];
    return;
  }
  fVar3 = fVar3 / fVar7;
  *param_4 = *param_2;
  param_4[1] = param_2[1];
  param_4[2] = param_2[2];
  param_4[3] = param_2[3];
  *param_4 = fVar4 * fVar3 + *param_4;
  param_4[1] = fVar5 * fVar3 + param_4[1];
  param_4[2] = fVar6 * fVar3 + param_4[2];
  param_4[3] = (fVar1 - fVar2) * fVar3 + param_4[3];
  return;
}

// getAabb_b4b7f0 @ 0x010c2c10 (SporeApp(V2).c:2034067)
void getAabb_b4b7f0(void *this, float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = param_2 + *(float *)((int)this + 0xc);
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x18);
  fVar3 = *(float *)((int)this + 0x14);
  fVar4 = *(float *)((int)this + 0x20);
  fVar5 = *(float *)((int)this + 0x24);
  fVar9 = *param_1 * fVar1 + param_1[4] * fVar3 + param_1[8] * fVar2 + param_1[0xc];
  fVar8 = param_1[1] * fVar1 + param_1[5] * fVar3 + param_1[9] * fVar2 + param_1[0xd];
  fVar6 = *(float *)((int)this + 0x28);
  fVar10 = param_1[2] * fVar1 + param_1[6] * fVar3 + param_1[10] * fVar2 + param_1[0xe];
  fVar3 = *param_1 * fVar4 + param_1[4] * fVar5 + param_1[8] * fVar6 + param_1[0xc];
  fVar1 = param_1[1] * fVar4 + param_1[5] * fVar5 + param_1[9] * fVar6 + param_1[0xd];
  fVar4 = param_1[2] * fVar4 + param_1[6] * fVar5 + param_1[10] * fVar6 + param_1[0xe];
  fVar2 = fVar3;
  if (fVar9 < fVar3) {
    fVar2 = fVar9;
  }
  *param_3 = fVar2;
  fVar5 = fVar1;
  if (fVar8 < fVar1) {
    fVar5 = fVar8;
  }
  param_3[1] = fVar5;
  fVar6 = fVar4;
  if (fVar10 < fVar4) {
    fVar6 = fVar10;
  }
  *param_3 = fVar2 - fVar7;
  param_3[1] = fVar5 - fVar7;
  param_3[2] = fVar6 - fVar7;
  param_3[3] = -fVar7;
  if (fVar3 < fVar9) {
    fVar3 = fVar9;
  }
  param_3[4] = fVar3;
  if (fVar1 < fVar8) {
    fVar1 = fVar8;
  }
  param_3[5] = fVar1;
  if (fVar4 < fVar10) {
    fVar4 = fVar10;
  }
  param_3[6] = fVar4;
  param_3[7] = 0.0;
  param_3[4] = fVar7 + param_3[4];
  param_3[5] = fVar7 + param_3[5];
  param_3[6] = fVar7 + param_3[6];
  param_3[7] = fVar7 + param_3[7];
  return;
}

// castRay_b4ba10 @ 0x010c2e30 (SporeApp(V2).c:2034134) [frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
undefined1 * castRay_b4ba10(void *this, undefined1 *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x90);
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  float *pfVar12;
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtrcCapsule";
    uVar4 = rdtsc();
    local_8c = (float)uVar4;
    puVar11[1] = local_8c;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  pfVar1 = (float *)((int)this + 0x20);
  pfVar12 = (float *)((int)this + 0x10);
  closestPointLineSeg(param_2,pfVar12,pfVar1,&local_60);
  if (*(float *)((int)this + 0xc) <=
      SQRT((param_2[1] - local_5c) * (param_2[1] - local_5c) +
           (param_2[2] - local_58) * (param_2[2] - local_58) +
           (*param_2 - local_60) * (*param_2 - local_60))) {
    local_60 = param_2[4] - *param_2;
    local_5c = param_2[5] - param_2[1];
    local_58 = param_2[6] - param_2[2];
    local_54 = param_2[7] - param_2[3];
    local_8c = 3.40282e+38;
    local_70 = *pfVar1 - *pfVar12;
    local_6c = *(float *)((int)this + 0x24) - *(float *)((int)this + 0x14);
    local_68 = *(float *)((int)this + 0x28) - *(float *)((int)this + 0x18);
    local_64 = *(float *)((int)this + 0x2c) - *(float *)((int)this + 0x1c);
    FUN_010c2890(param_2,&local_60,pfVar12,&local_70,&local_8c,&local_88,&local_84,local_50,
                 &local_80);
    if (local_8c <= *(float *)((int)this + 0xc) * *(float *)((int)this + 0xc)) {
      fVar5 = local_6c * local_6c + local_68 * local_68 + local_70 * local_70;
      if (fVar5 <= 1.1920929e-07) {
        local_78 = 0.0;
        fVar5 = 0.0;
        local_7c = 0.0;
        local_80 = 0.0;
      }
      else {
        fVar5 = SQRT(fVar5);
        local_78 = 1.0 / fVar5;
        local_80 = local_70 * local_78;
        local_7c = local_6c * local_78;
        local_78 = local_68 * local_78;
      }
      local_70 = local_60;
      local_68 = local_58;
      local_6c = local_5c;
      local_64 = local_54;
      fVar8 = -(local_5c * local_7c + local_58 * local_78 + local_60 * local_80);
      fVar3 = local_80 * fVar8 + local_60;
      fVar2 = local_7c * fVar8 + local_5c;
      fVar8 = local_78 * fVar8 + local_58;
      local_8c = SQRT(*(float *)((int)this + 0xc) * *(float *)((int)this + 0xc) - local_8c);
      fVar8 = fVar2 * fVar2 + fVar8 * fVar8 + fVar3 * fVar3;
      if (fVar8 == 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = 1.0 / SQRT(fVar8);
      }
      fVar8 = local_88 - fVar8 * local_8c;
      if (fVar8 < param_3[5]) {
        fVar2 = local_80 * *pfVar12 +
                local_7c * *(float *)((int)this + 0x14) + local_78 * *(float *)((int)this + 0x18);
        fVar3 = 1.0 - fVar8;
        local_70 = fVar8 * param_2[4] + fVar3 * *param_2;
        local_6c = fVar3 * param_2[1] + fVar8 * param_2[5];
        local_68 = fVar3 * param_2[2] + fVar8 * param_2[6];
        local_64 = fVar3 * param_2[3] + fVar8 * param_2[7];
        local_8c = (local_6c * local_7c + local_68 * local_78 + local_70 * local_80) - fVar2;
        if (((0.0 <= fVar8) && (0.0 <= local_8c)) && (local_8c < fVar5)) {
          fVar5 = local_8c / fVar5;
          fVar6 = 1.0 - fVar5;
          local_60 = fVar6 * *pfVar12 + fVar5 * *pfVar1;
          local_5c = fVar5 * *(float *)((int)this + 0x24) + fVar6 * *(float *)((int)this + 0x14);
          local_58 = fVar5 * *(float *)((int)this + 0x28) + fVar6 * *(float *)((int)this + 0x18);
          fVar2 = *(float *)((int)this + 0x1c);
          fVar3 = *(float *)((int)this + 0x2c);
          local_80 = local_70 - local_60;
          local_7c = local_6c - local_5c;
          local_78 = local_68 - local_58;
          fVar7 = local_7c * local_7c + local_78 * local_78 + local_80 * local_80;
          if (fVar7 == 0.0) {
            fVar7 = 0.0;
          }
          else {
            fVar7 = 1.0 / SQRT(fVar7);
          }
          param_3[4] = -ghidra_nanf;
          local_7c = local_7c * fVar7;
          param_3[1] = local_7c;
          local_78 = local_78 * fVar7;
          param_3[2] = local_78;
          local_74 = (local_64 - (fVar5 * fVar3 + fVar6 * fVar2)) * fVar7;
          param_3[5] = fVar8;
          param_3[3] = local_74;
          *param_3 = local_80 * fVar7;
          pvVar9 = TlsGetValue(DAT_016e42a8);
          pvVar10 = TlsGetValue(DAT_016e42a4);
          if (pvVar10 < pvVar9) {
            puVar11 = TlsGetValue(DAT_016e42a4);
            *puVar11 = &DAT_0149cc24;
            uVar4 = rdtsc();
            local_88 = (float)uVar4;
            puVar11[1] = local_88;
            TlsSetValue(DAT_016e42a4,puVar11 + 3);
          }
          *param_1 = 1;
          return param_1;
        }
        fVar5 = ((local_7c * param_2[1] + local_78 * param_2[2] + local_80 * *param_2) - fVar2) /
                fVar5;
        fVar2 = 1.0 - fVar5;
        local_60 = fVar5 * *pfVar1 + fVar2 * *pfVar12;
        local_5c = fVar5 * *(float *)((int)this + 0x24) + fVar2 * *(float *)((int)this + 0x14);
        fVar5 = param_2[2] -
                (fVar5 * *(float *)((int)this + 0x28) + fVar2 * *(float *)((int)this + 0x18));
        if ((SQRT((*param_2 - local_60) * (*param_2 - local_60) +
                  (param_2[1] - local_5c) * (param_2[1] - local_5c) + fVar5 * fVar5) <=
             *(float *)((int)this + 0xc)) || (0.0 <= fVar8)) {
          local_20 = 0;
          local_1c = 0;
          if (local_8c < 0.0 == (local_8c == 0.0)) {
            local_40 = *pfVar1;
            local_3c = param_2[1] - *(float *)((int)this + 0x24);
            local_38 = param_2[2] - *(float *)((int)this + 0x28);
            local_34 = param_2[3] - *(float *)((int)this + 0x2c);
            local_30 = param_2[4] - *pfVar1;
            local_2c = param_2[5] - *(float *)((int)this + 0x24);
            local_28 = param_2[6] - *(float *)((int)this + 0x28);
            local_24 = param_2[7] - *(float *)((int)this + 0x2c);
          }
          else {
            local_40 = *pfVar12;
            local_3c = param_2[1] - *(float *)((int)this + 0x14);
            local_38 = param_2[2] - *(float *)((int)this + 0x18);
            local_34 = param_2[3] - *(float *)((int)this + 0x1c);
            local_30 = param_2[4] - *pfVar12;
            local_2c = param_2[5] - *(float *)((int)this + 0x14);
            local_28 = param_2[6] - *(float *)((int)this + 0x18);
            local_24 = param_2[7] - *(float *)((int)this + 0x1c);
          }
          local_40 = *param_2 - local_40;
          FUN_010c3770(&local_60,*(undefined4 *)((int)this + 0xc));
          pvVar9 = TlsGetValue(DAT_016e42a8);
          pvVar10 = TlsGetValue(DAT_016e42a4);
          if (pvVar10 < pvVar9) {
            puVar11 = TlsGetValue(DAT_016e42a4);
            *puVar11 = &DAT_0149cc24;
            uVar4 = rdtsc();
            local_88 = (float)uVar4;
            puVar11[1] = local_88;
            TlsSetValue(DAT_016e42a4,puVar11 + 3);
          }
          castRay_b4c2e0(&local_60,param_1,&local_40,param_3);
          return param_1;
        }
      }
    }
  }
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = &DAT_0149cc24;
    uVar4 = rdtsc();
    local_88 = (float)uVar4;
    puVar11[1] = local_88;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  *param_1 = 0;
  return param_1;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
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
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010c3510 @ 0x010c3510 (SporeApp(V2).c:2034351) [frame, vcall_this]
float10 FUN_010c3510(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x80);
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FARR(undefined1, [4], 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_50 = 0x3f800000;
  local_3c = 0x3f800000;
  local_28 = 0x3f800000;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  (**(code **)(*param_1 + 0xc))((void *)(param_1), &local_50,0,local_70);
  return ((float10)(fStack_74 + fStack_64) * (float10)0.5 +
         (float10)(float)((uint)((fStack_64 - fStack_74) * 0.5) ^ (uint)param_2[2] & 0x80000000)) *
         (float10)param_2[2] +
         (float10)((fStack_7c + fStack_6c) * 0.5 +
                  (float)((uint)((fStack_6c - fStack_7c) * 0.5) ^ (uint)*param_2 & 0x80000000)) *
         (float10)*param_2 +
         (float10)((fStack_78 + fStack_68) * 0.5 +
                  (float)((uint)((fStack_68 - fStack_78) * 0.5) ^ (uint)param_2[1] & 0x80000000)) *
         (float10)param_2[1];
}
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// hkSphereShape_calcStatistics @ 0x010c3730 (SporeApp(V2).c:2034408) [vcall_this]
void hkSphereShape_calcStatistics(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "SphereShape",1,this);
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010c3770 @ 0x010c3770 (SporeApp(V2).c:2034418) [ci_lift, unknown_ret]
undefined4 FUN_010c3770_ghidra(void *this, undefined4 param_1)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_LAB_014a28f0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// hkSphereShape_getAabb @ 0x010c3800 (SporeApp(V2).c:2034430) [ci_lift, unknown_ret]
undefined4 hkSphereShape_getAabb_ghidra(void *this, int param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = param_2 + *(float *)((int)this + 0xc);
  *param_3 = *(float *)(param_1 + 0x30) - fVar1;
  param_3[1] = *(float *)(param_1 + 0x34) - fVar1;
  param_3[2] = *(float *)(param_1 + 0x38) - fVar1;
  param_3[3] = *(float *)(param_1 + 0x3c) - fVar1;
  param_3[4] = fVar1 + *(float *)(param_1 + 0x30);
  param_3[5] = fVar1 + *(float *)(param_1 + 0x34);
  param_3[6] = fVar1 + *(float *)(param_1 + 0x38);
  param_3[7] = fVar1 + *(float *)(param_1 + 0x3c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// hkSphereShape_getCollisionSpheres @ 0x010c3860 (SporeApp(V2).c:2034449) [ci_lift, unknown_ret]
undefined4 hkSphereShape_getCollisionSpheres_ghidra(void *this, undefined4 *param_1)
{
  param_1[3] = *(undefined4 *)((int)this + 0xc);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// castRay_b4c2e0 @ 0x010c3880 (SporeApp(V2).c:2034461) [code_label, frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void castRay_b4c2e0(void *this, undefined1 *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_010c3b21();
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  undefined4 *puVar10;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "TtrcSphere";
    uVar4 = rdtsc();
    puVar10[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  fVar5 = *(float *)((int)this + 0xc) * *(float *)((int)this + 0xc);
  fVar6 = param_2[4] - *param_2;
  fVar1 = param_2[5] - param_2[1];
  fVar2 = param_2[6] - param_2[2];
  fVar7 = fVar2 * param_2[2] + fVar1 * param_2[1] + fVar6 * *param_2;
  if (fVar7 < 0.0) {
    fVar6 = fVar6 * fVar6 + fVar1 * fVar1 + fVar2 * fVar2;
    if (fVar7 * fVar7 <= fVar6 * fVar5 * 100.0) {
      fVar1 = *param_2;
      local_14 = 0.0;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      local_28 = fVar7;
    }
    else {
      if (fVar6 < fVar5) goto LAB_010c3b21;
      local_28 = 0.0;
      local_14 = -fVar7;
      fVar7 = local_14 / fVar6;
      fVar3 = 1.0 - fVar7;
      fVar1 = fVar7 * param_2[4] + fVar3 * *param_2;
      fVar2 = fVar3 * param_2[1] + fVar7 * param_2[5];
      fVar3 = fVar3 * param_2[2] + fVar7 * param_2[6];
    }
    fVar5 = local_28 * local_28 - ((fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3) - fVar5) * fVar6;
    if (((fVar5 < 0.0 == (fVar5 == 0.0)) &&
        (local_14 = (-local_28 - SQRT(fVar5)) + local_14,
        fVar6 * param_3[5] < local_14 == (fVar6 * param_3[5] == local_14))) && (0.0 <= local_14)) {
      local_14 = local_14 / fVar6;
      param_3[5] = local_14;
      fVar5 = 1.0 - local_14;
      *param_3 = fVar5 * *param_2 + local_14 * param_2[4];
      param_3[1] = fVar5 * param_2[1] + local_14 * param_2[5];
      param_3[2] = fVar5 * param_2[2] + local_14 * param_2[6];
      param_3[3] = local_14 * param_2[7] + fVar5 * param_2[3];
      fVar5 = 1.0 / *(float *)((int)this + 0xc);
      param_3[4] = -ghidra_nanf;
      *param_3 = fVar5 * *param_3;
      param_3[1] = fVar5 * param_3[1];
      param_3[2] = fVar5 * param_3[2];
      param_3[3] = fVar5 * param_3[3];
      pvVar8 = TlsGetValue(DAT_016e42a8);
      pvVar9 = TlsGetValue(DAT_016e42a4);
      if (pvVar9 < pvVar8) {
        puVar10 = TlsGetValue(DAT_016e42a4);
        *puVar10 = &DAT_0149cc24;
        uVar4 = rdtsc();
        puVar10[1] = (int)uVar4;
        TlsSetValue(DAT_016e42a4,puVar10 + 3);
      }
      *param_1 = 1;
      return;
    }
  }
LAB_010c3b21: ;
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = &DAT_0149cc24;
    uVar4 = rdtsc();
    puVar10[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  *param_1 = 0;
  return;
}
#undef local_28
#undef local_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010c3b80 @ 0x010c3b80 (SporeApp(V2).c:2034556)
void FUN_010c3b80(void *this, undefined1 *param_1, uint param_2, uint param_3)
{
  if ((((param_2 ^ param_3) & 0xffff0000) != 0) || ((param_2 & 0xffff0000) == 0)) {
    *param_1 = (*(uint *)((int)this + (param_2 & 0x1f) * 4 + 0x1c) & 1 << ((byte)param_3 & 0x1f)) !=
               0;
    return;
  }
  if ((((param_3 >> 5 ^ param_2) & 0x3e0) != 0) && (((param_2 >> 5 ^ param_3) & 0x3e0) != 0)) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

// SP_SPSpineCollisionFilter_enableCollisionsBetween @ 0x010c3c20 (SporeApp(V2).c:2034574)
void SP_SPSpineCollisionFilter_enableCollisionsBetween(void *this, int param_1, int param_2)
{
  uint *puVar1;
  
  puVar1 = (uint *)((int)this + param_1 * 4 + 0x1c);
  *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
  *(uint *)((int)this + param_2 * 4 + 0x1c) =
       *(uint *)((int)this + param_2 * 4 + 0x1c) | 1 << ((byte)param_1 & 0x1f);
  return;
}

// SP_SPSpineCollisionFilter_disableCollisionsUsingBitfield @ 0x010c3c60 (SporeApp(V2).c:2034588)
void SP_SPSpineCollisionFilter_disableCollisionsUsingBitfield(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = 0;
  puVar3 = (uint *)((int)this + 0x1c);
  do {
    uVar1 = 1 << ((byte)iVar2 & 0x1f);
    if ((param_1 & uVar1) != 0) {
      *puVar3 = *puVar3 & ~param_2;
    }
    if ((param_2 & uVar1) != 0) {
      *puVar3 = *puVar3 & ~param_1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x20);
  return;
}

// FUN_010c3cb0 @ 0x010c3cb0 (SporeApp(V2).c:2034613) [ci_lift, unknown_ret]
undefined4 FUN_010c3cb0_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = &PTR_FUN_013ef82c;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[5] = &PTR_FUN_013ef82c;
  *param_1 = &PTR_FUN_014a2960;
  param_1[2] = &PTR_LAB_014a2958;
  param_1[3] = &PTR_LAB_014a2950;
  param_1[4] = &PTR_LAB_014a2948;
  param_1[5] = &PTR_LAB_014a2940;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1d] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0xffffffff;
  param_1[0x22] = 0xffffffff;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0xffffffff;
  param_1[0x26] = 0xffffffff;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010c3ef0 @ 0x010c3ef0 (SporeApp(V2).c:2034664) [global_type_by_use, vcall_this]
undefined4 * FUN_010c3ef0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014a2960;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014a2958;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_014a2950;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_014a2948;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_014a2940;
  FUN_005efd40(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// hkTriangleShape_calcStatistics @ 0x010c3fc0 (SporeApp(V2).c:2034681) [vcall_this]
void hkTriangleShape_calcStatistics(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "TriangleShp",1,this);
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010c4140 @ 0x010c4140 (SporeApp(V2).c:2034691) [frame]
void FUN_010c4140(void *this, float *param_1, double param_2_, float *param_3)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  fVar1 = param_2 + *(float *)((int)this + 0xc);
  setTransformedPos(&local_40,param_1,(float *)((int)this + 0x10));
  setTransformedPos(&local_30,param_1,(float *)((int)this + 0x20));
  setTransformedPos(&local_20,param_1,(float *)((int)this + 0x30));
  fVar2 = local_30;
  if (local_40 < local_30) {
    fVar2 = local_40;
  }
  *param_3 = fVar2;
  fVar2 = local_2c;
  if (local_3c < local_2c) {
    fVar2 = local_3c;
  }
  param_3[1] = fVar2;
  fVar2 = local_28;
  if (local_38 < local_28) {
    fVar2 = local_38;
  }
  param_3[2] = fVar2;
  fVar2 = local_24;
  if (local_34 < local_24) {
    fVar2 = local_34;
  }
  param_3[3] = fVar2;
  if (local_30 < local_40) {
    local_30 = local_40;
  }
  param_3[4] = local_30;
  if (local_2c < local_3c) {
    local_2c = local_3c;
  }
  param_3[5] = local_2c;
  if (local_28 < local_38) {
    local_28 = local_38;
  }
  param_3[6] = local_28;
  if (local_24 < local_34) {
    local_24 = local_34;
  }
  param_3[7] = local_24;
  fVar2 = local_20;
  if (*param_3 < local_20) {
    fVar2 = *param_3;
  }
  *param_3 = fVar2;
  fVar2 = local_1c;
  if (param_3[1] < local_1c) {
    fVar2 = param_3[1];
  }
  param_3[1] = fVar2;
  fVar2 = local_18;
  if (param_3[2] < local_18) {
    fVar2 = param_3[2];
  }
  param_3[2] = fVar2;
  fVar2 = local_14;
  if (param_3[3] < local_14) {
    fVar2 = param_3[3];
  }
  param_3[3] = fVar2;
  if (local_20 < param_3[4]) {
    local_20 = param_3[4];
  }
  param_3[4] = local_20;
  if (local_1c < param_3[5]) {
    local_1c = param_3[5];
  }
  param_3[5] = local_1c;
  if (local_18 < param_3[6]) {
    local_18 = param_3[6];
  }
  param_3[6] = local_18;
  if (local_14 < param_3[7]) {
    local_14 = param_3[7];
  }
  param_3[7] = local_14;
  *param_3 = *param_3 - fVar1;
  param_3[1] = param_3[1] - fVar1;
  param_3[2] = param_3[2] - fVar1;
  param_3[3] = param_3[3] - fVar1;
  param_3[4] = fVar1 + param_3[4];
  param_3[5] = fVar1 + param_3[5];
  param_3[6] = fVar1 + param_3[6];
  param_3[7] = fVar1 + param_3[7];
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// hkTriangleShape_getSupportingVertex @ 0x010c4400 (SporeApp(V2).c:2034798)
void hkTriangleShape_getSupportingVertex(void *this, float *param_1, undefined4 *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = fVar1 * *(float *)((int)this + 0x20) +
          fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x28);
  fVar5 = fVar1 * *(float *)((int)this + 0x30) +
          fVar2 * *(float *)((int)this + 0x34) + fVar3 * *(float *)((int)this + 0x38);
  if (fVar5 <= fVar4) {
    uVar6 = 0x10;
  }
  else {
    uVar6 = 0x20;
    fVar4 = fVar5;
  }
  if (fVar4 < fVar1 * *(float *)((int)this + 0x10) +
              fVar2 * *(float *)((int)this + 0x14) + fVar3 * *(float *)((int)this + 0x18)) {
    uVar6 = 0;
  }
  *param_2 = *(undefined4 *)(uVar6 + 0x10 + (int)this);
  param_2[1] = *(undefined4 *)(uVar6 + 0x14 + (int)this);
  param_2[2] = *(undefined4 *)(uVar6 + 0x18 + (int)this);
  param_2[3] = *(undefined4 *)(uVar6 + 0x1c + (int)this);
  param_2[3] = uVar6 | 0x3f000000;
  return;
}

// hkTriangleShape_castRay @ 0x010c44d0 (SporeApp(V2).c:2034836) [code_label]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void hkTriangleShape_castRay(void *this, undefined1 *param_1, float *param_2, float *param_3)
{
  extern uint LAB_010c498e();
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  LPVOID pvVar17;
  LPVOID pvVar18;
  undefined4 *puVar19;
  undefined4 local_64;
  
  pvVar17 = TlsGetValue(DAT_016e42a8);
  pvVar18 = TlsGetValue(DAT_016e42a4);
  if (pvVar18 < pvVar17) {
    puVar19 = TlsGetValue(DAT_016e42a4);
    *puVar19 = "TtrcTriangle";
    uVar1 = rdtsc();
    puVar19[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar19 + 3);
  }
  fVar2 = *(float *)((int)this + 0x20) - *(float *)((int)this + 0x10);
  fVar6 = *(float *)((int)this + 0x24) - *(float *)((int)this + 0x14);
  fVar4 = *(float *)((int)this + 0x28) - *(float *)((int)this + 0x18);
  fVar7 = *(float *)((int)this + 0x30) - *(float *)((int)this + 0x10);
  fVar8 = *(float *)((int)this + 0x34) - *(float *)((int)this + 0x14);
  fVar5 = *(float *)((int)this + 0x38) - *(float *)((int)this + 0x18);
  fVar3 = fVar5 * fVar6 - fVar8 * fVar4;
  fVar4 = fVar4 * fVar7 - fVar5 * fVar2;
  fVar2 = fVar8 * fVar2 - fVar6 * fVar7;
  fVar5 = fVar3 * *(float *)((int)this + 0x10) +
          fVar4 * *(float *)((int)this + 0x14) + fVar2 * *(float *)((int)this + 0x18);
  fVar6 = (fVar4 * param_2[1] + fVar2 * param_2[2] + fVar3 * *param_2) - fVar5;
  fVar5 = (fVar3 * param_2[4] + fVar4 * param_2[5] + fVar2 * param_2[6]) - fVar5;
  if ((fVar5 * fVar6 < 0.0) || ((fVar6 == 0.0 && (fVar5 != 0.0)))) {
    fVar5 = fVar6 / (fVar6 - fVar5);
    if (fVar5 < param_3[5]) {
      fVar7 = (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3) * -0.0001;
      fVar8 = 1.0 - fVar5;
      fVar12 = fVar5 * param_2[4] + fVar8 * *param_2;
      fVar11 = fVar8 * param_2[1] + fVar5 * param_2[5];
      fVar8 = fVar8 * param_2[2] + fVar5 * param_2[6];
      fVar13 = *(float *)((int)this + 0x10) - fVar12;
      fVar14 = *(float *)((int)this + 0x14) - fVar11;
      fVar9 = *(float *)((int)this + 0x18) - fVar8;
      fVar15 = *(float *)((int)this + 0x20) - fVar12;
      fVar16 = *(float *)((int)this + 0x24) - fVar11;
      fVar10 = *(float *)((int)this + 0x28) - fVar8;
      if (fVar7 <= (fVar9 * fVar15 - fVar10 * fVar13) * fVar4 +
                   (fVar16 * fVar13 - fVar14 * fVar15) * fVar2 +
                   (fVar10 * fVar14 - fVar16 * fVar9) * fVar3) {
        fVar12 = *(float *)((int)this + 0x30) - fVar12;
        fVar11 = *(float *)((int)this + 0x34) - fVar11;
        fVar8 = *(float *)((int)this + 0x38) - fVar8;
        if ((fVar7 <= (fVar10 * fVar12 - fVar8 * fVar15) * fVar4 +
                      (fVar11 * fVar15 - fVar16 * fVar12) * fVar2 +
                      (fVar8 * fVar16 - fVar11 * fVar10) * fVar3) &&
           (fVar7 <= (fVar8 * fVar13 - fVar9 * fVar12) * fVar4 +
                     (fVar14 * fVar12 - fVar11 * fVar13) * fVar2 +
                     (fVar11 * fVar9 - fVar8 * fVar14) * fVar3)) {
          param_3[5] = fVar5;
          param_3[3] = 0.0;
          if (fVar6 <= 0.0) {
            *param_3 = -fVar3;
            param_3[1] = -fVar4;
            param_3[2] = -fVar2;
          }
          else {
            *param_3 = fVar3;
            param_3[1] = fVar4;
            param_3[2] = fVar2;
          }
          fVar2 = param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3;
          if (fVar2 == 0.0) {
            fVar2 = 0.0;
          }
          else {
            fVar2 = 1.0 / SQRT(fVar2);
          }
          param_3[4] = -ghidra_nanf;
          *param_3 = fVar2 * *param_3;
          param_3[1] = fVar2 * param_3[1];
          param_3[2] = fVar2 * param_3[2];
          param_3[3] = fVar2 * 0.0;
          pvVar17 = TlsGetValue(DAT_016e42a8);
          pvVar18 = TlsGetValue(DAT_016e42a4);
          if (pvVar18 < pvVar17) {
            puVar19 = TlsGetValue(DAT_016e42a4);
            *puVar19 = &DAT_0149cc24;
            uVar1 = rdtsc();
            puVar19[1] = (int)uVar1;
            TlsSetValue(DAT_016e42a4,puVar19 + 3);
          }
          *param_1 = 1;
          return;
        }
      }
    }
    pvVar17 = TlsGetValue(DAT_016e42a8);
    pvVar18 = TlsGetValue(DAT_016e42a4);
    if (pvVar17 <= pvVar18) goto LAB_010c498e;
    puVar19 = TlsGetValue(DAT_016e42a4);
    *puVar19 = &DAT_0149cc24;
    uVar1 = rdtsc();
    local_64 = (undefined4)uVar1;
  }
  else {
    pvVar17 = TlsGetValue(DAT_016e42a8);
    pvVar18 = TlsGetValue(DAT_016e42a4);
    if (pvVar17 <= pvVar18) goto LAB_010c498e;
    puVar19 = TlsGetValue(DAT_016e42a4);
    *puVar19 = &DAT_0149cc24;
    uVar1 = rdtsc();
    local_64 = (undefined4)uVar1;
  }
  puVar19[1] = local_64;
  TlsSetValue(DAT_016e42a4,puVar19 + 3);
LAB_010c498e: ;
  *param_1 = 0;
  return;
}
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010c4a20 @ 0x010c4a20 (SporeApp(V2).c:2034972)
void FUN_010c4a20(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    sym_0hkShapeCollection(param_1);
    *param_1 = &PTR_FUN_014a3c44;
  }
  return;
}

// FUN_010c4a40 @ 0x010c4a40 (SporeApp(V2).c:2034984) [frame, vcall_this]
void FUN_010c4a40(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x90);
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  char *pcVar15;
  uint uVar16;
  float10 fVar17;
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  uVar16 = param_1 >> 1 & 0x7fff;
  uStack_84 = param_1 >> 0x10;
  if (param_2 == (undefined4 *)0x0) {
    local_68 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + 0x14);
    *(undefined2 *)((int)param_2 + 6) = 1;
    param_2[3] = uVar1;
    param_2[2] = 0;
    *param_2 = &PTR_LAB_014a3bec;
    local_68 = param_2;
  }
  piVar4 = *(int **)((int)this + 0x10);
  uStack_8c = 2.5767497e-38;
  uStack_88 = uVar16;
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  fVar5 = (float)(int)fStack_6c * (float)piVar4[10];
  fVar6 = (float)piVar4[0xb] * 0.0;
  uStack_8c = (float)((int)fStack_6c + 1);
  (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), uVar16);
  fVar7 = fStack_6c + 1.0;
  fVar8 = fStack_70 + 1.0;
  fVar17 = (float10)(**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), uVar16 + 1,fStack_74);
  fVar10 = fStack_48 * (float)piVar4[8];
  fVar2 = (float)(fVar17 * (float10)(float)piVar4[9]);
  fVar9 = fStack_74 * (float)piVar4[10];
  fVar11 = (float)piVar4[0xb] * 0.0;
  fVar17 = (float10)(**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), uVar16 + 1,fVar8);
  fVar13 = (float)((int)fStack_6c + 1) * (float)piVar4[8];
  fVar3 = (float)(fVar17 * (float10)(float)piVar4[9]);
  fVar12 = fStack_74 * (float)piVar4[10];
  fVar14 = (float)piVar4[0xb] * 0.0;
  pcVar15 = (char *)(**(code **)(**(int **)((int)this + 0x10) + 0x28))((void *)(*(int *)((int)this + 0x10)), (int)&uStack_8c + 3);
  if (*pcVar15 != '\0') {
    *(float *)((int)uStack_8c + 0x14) = fVar8;
    *(float *)((int)uStack_8c + 0x10) = fStack_74;
    *(undefined4 **)((int)uStack_8c + 0x1c) = local_68;
    *(float *)((int)uStack_8c + 0x18) = fStack_6c;
    if ((param_1 & 1) == 0) {
      *(float *)((int)uStack_8c + 0x20) = fVar2;
      *(float *)((int)uStack_8c + 0x24) = fVar9;
      *(float *)((int)uStack_8c + 0x28) = fVar11;
      *(undefined4 *)((int)uStack_8c + 0x2c) = uStack_38;
      *(float *)((int)uStack_8c + 0x30) = fVar7;
      *(float *)((int)uStack_8c + 0x34) = fVar13;
      *(float *)((int)uStack_8c + 0x38) = fVar3;
      *(float *)((int)uStack_8c + 0x3c) = fVar12;
      return;
    }
    *(float *)((int)uStack_8c + 0x20) = fVar7;
    *(float *)((int)uStack_8c + 0x24) = fVar13;
    *(float *)((int)uStack_8c + 0x28) = fVar3;
    *(float *)((int)uStack_8c + 0x2c) = fVar12;
    *(float *)((int)uStack_8c + 0x30) = fVar14;
    *(float *)((int)uStack_8c + 0x34) = fVar5;
    *(float *)((int)uStack_8c + 0x38) = fVar6;
    *(float *)((int)uStack_8c + 0x3c) = fVar10;
    return;
  }
  if ((param_1 & 1) == 0) {
    *(float *)((int)uStack_8c + 0x10) = fStack_74;
    *(float *)((int)uStack_8c + 0x14) = fVar8;
    *(float *)((int)uStack_8c + 0x18) = fStack_6c;
    *(undefined4 **)((int)uStack_8c + 0x1c) = local_68;
    *(float *)((int)uStack_8c + 0x20) = fVar2;
    *(float *)((int)uStack_8c + 0x24) = fVar9;
    *(float *)((int)uStack_8c + 0x28) = fVar11;
    *(undefined4 *)((int)uStack_8c + 0x2c) = uStack_38;
    *(float *)((int)uStack_8c + 0x30) = fVar14;
    *(float *)((int)uStack_8c + 0x34) = fVar5;
    *(float *)((int)uStack_8c + 0x38) = fVar6;
    *(float *)((int)uStack_8c + 0x3c) = fVar10;
    return;
  }
  *(float *)((int)uStack_8c + 0x10) = fVar7;
  *(float *)((int)uStack_8c + 0x14) = fVar13;
  *(float *)((int)uStack_8c + 0x18) = fVar3;
  *(float *)((int)uStack_8c + 0x1c) = fVar12;
  *(float *)((int)uStack_8c + 0x20) = fVar14;
  *(float *)((int)uStack_8c + 0x24) = fVar5;
  *(float *)((int)uStack_8c + 0x28) = fVar6;
  *(float *)((int)uStack_8c + 0x2c) = fVar10;
  *(float *)((int)uStack_8c + 0x30) = fVar2;
  *(float *)((int)uStack_8c + 0x34) = fVar9;
  *(float *)((int)uStack_8c + 0x38) = fVar11;
  *(undefined4 *)((int)uStack_8c + 0x3c) = uStack_38;
  return;
}
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef local_68
#undef fStack_48
#undef uStack_38

// FUN_010c4d40 @ 0x010c4d40 (SporeApp(V2).c:2035106) [global_type_by_use, vcall_this]
undefined4 * FUN_010c4d40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  *(undefined ***)this = &PTR_FUN_014a3c44;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c4dd0 @ 0x010c4dd0 (SporeApp(V2).c:2035127) [vcall_this]
void FUN_010c4dd0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[3];
  *param_1 = &PTR_FUN_014a3c94;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_010c4e20 @ 0x010c4e20 (SporeApp(V2).c:2035145) [frame, vcall_this]
void FUN_010c4e20(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_14 = param_1[3];
  local_24 = -param_1[3];
  local_20 = local_14 + *param_1;
  local_1c = local_14 + param_1[1];
  local_18 = local_14 + param_1[2];
  local_14 = local_14 + param_1[3];
  local_30 = local_24 + *param_1;
  local_2c = local_24 + param_1[1];
  local_28 = local_24 + param_1[2];
  local_24 = local_24 + param_1[3];
  (**(code **)(*(int *)this + 0x24))((void *)(this), &local_30,param_2);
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

// FUN_010c4e90 @ 0x010c4e90 (SporeApp(V2).c:2035173) [frame, vcall_this]
void FUN_010c4e90(void *this, float *param_1, float *param_2, double param_3_, undefined4 param_4)
{
  GHIDRA_FRAME(0x30);
  float param_3 = (float)param_3_;
#define local_30 GHIDRA_FARR(float, [11], 0x30)
  
  FUN_010c03a0(param_1,param_2,param_3,local_30);
  (**(code **)(*(int *)this + 0x24))((void *)(this), local_30,param_4);
  return;
}
#undef local_30

// FUN_010c4ed0 @ 0x010c4ed0 (SporeApp(V2).c:2035186) [global_type_by_use, vcall_this]
undefined4 * FUN_010c4ed0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_014a3c94;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c4f20 @ 0x010c4f20 (SporeApp(V2).c:2035207) [global_type_by_use, vcall_this]
undefined4 * FUN_010c4f20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c4dd0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010c4f50 @ 0x010c4f50 (SporeApp(V2).c:2035219) [vcall_this]
void FUN_010c4f50(void *this, float *param_1, int *param_2)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float10 fVar13;
  uint local_78;
  uint local_68;
  uint local_64;
  uint local_5c;
  int local_54;
  
  iVar2 = *(int *)((int)this + 0xc);
  fVar1 = *(float *)(iVar2 + 0x14);
  fVar5 = -*(float *)(iVar2 + 0x14);
  piVar3 = *(int **)(iVar2 + 0x10);
  fVar4 = fVar1 + param_1[5];
  fVar6 = fVar5 + param_1[1];
  local_68 = (uint)((fVar5 + param_1[2] + (float)piVar3[0x12]) * (float)piVar3[0xe] + 196608.0) >> 6
             & 0xffff;
  local_5c = (uint)((fVar5 + *param_1 + (float)piVar3[0x10]) * (float)piVar3[0xc] + 196608.0) >> 6 &
             0xffff;
  uVar9 = (uint)((fVar1 + param_1[4] + (float)piVar3[0x10]) * (float)piVar3[0xc] + 196608.0) >> 6 &
          0xffff;
  local_78 = (uint)((fVar1 + param_1[6] + (float)piVar3[0x12]) * (float)piVar3[0xe] + 196608.0) >> 6
             & 0xffff;
  uVar12 = piVar3[3] - 1;
  if (((local_5c < uVar12) || (uVar9 < uVar12)) &&
     ((uVar10 = piVar3[4] - 1, local_68 < uVar10 || (local_78 < uVar10)))) {
    if (uVar12 <= local_5c) {
      local_5c = 0;
    }
    if (uVar10 <= local_68) {
      local_68 = 0;
    }
    if (uVar12 <= uVar9) {
      uVar9 = piVar3[3] - 2;
    }
    if (uVar10 <= local_78) {
      local_78 = piVar3[4] - 2;
    }
    uVar12 = param_2[1];
    if (*(char *)((int)this + 0x10) == '\0') {
      for (; local_5c <= uVar9; local_5c = local_5c + 1) {
        if (local_68 <= local_78) {
          uVar12 = (local_68 * 0x8000 + local_5c) * 2;
          local_54 = (local_78 - local_68) + 1;
          do {
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              reserveMore(param_2,4);
            }
            *(uint *)(*param_2 + param_2[1] * 4) = uVar12;
            iVar2 = param_2[1];
            param_2[1] = iVar2 + 1U;
            if (iVar2 + 1U == (param_2[2] & 0x3fffffffU)) {
              reserveMore(param_2,4);
            }
            *(uint *)(*param_2 + param_2[1] * 4) = uVar12 | 1;
            uVar12 = uVar12 + 0x10000;
            local_54 = local_54 + -1;
            param_2[1] = param_2[1] + 1;
          } while (local_54 != 0);
        }
      }
    }
    else {
      bVar7 = true;
      bVar8 = true;
      uVar10 = local_5c;
      if (local_5c <= uVar9) {
        do {
          if (local_68 <= local_78) {
            uVar11 = (local_68 * 0x8000 + uVar10) * 2;
            local_64 = local_68;
            do {
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                reserveMore(param_2,4);
              }
              *(uint *)(*param_2 + param_2[1] * 4) = uVar11;
              iVar2 = param_2[1];
              param_2[1] = iVar2 + 1U;
              if (iVar2 + 1U == (param_2[2] & 0x3fffffffU)) {
                reserveMore(param_2,4);
              }
              *(uint *)(*param_2 + param_2[1] * 4) = uVar11 | 1;
              param_2[1] = param_2[1] + 1;
              if ((bVar7) || (bVar8)) {
                fVar13 = (float10)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), uVar10,local_64);
                if ((float10)fVar6 < fVar13 * (float10)(float)piVar3[9]) {
                  bVar7 = false;
                }
                if (fVar13 * (float10)(float)piVar3[9] < (float10)fVar4) {
                  bVar8 = false;
                }
              }
              local_64 = local_64 + 1;
              uVar11 = uVar11 + 0x10000;
            } while (local_64 <= local_78);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 <= uVar9);
        if ((!bVar7) && (!bVar8)) {
          return;
        }
      }
      for (; local_5c <= uVar9 + 1; local_5c = local_5c + 1) {
        fVar13 = (float10)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), local_5c,local_78 + 1);
        if ((float10)fVar6 < fVar13 * (float10)(float)piVar3[9]) {
          bVar7 = false;
        }
        if (fVar13 * (float10)(float)piVar3[9] < (float10)fVar4) {
          bVar8 = false;
        }
      }
      for (; local_68 <= local_78 + 1; local_68 = local_68 + 1) {
        fVar13 = (float10)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), uVar9 + 1,local_68);
        if ((float10)fVar6 < fVar13 * (float10)(float)piVar3[9]) {
          bVar7 = false;
        }
        if (fVar13 * (float10)(float)piVar3[9] < (float10)fVar4) {
          bVar8 = false;
        }
      }
      if ((bVar7) || (bVar8)) {
        if ((int)(param_2[2] & 0x3fffffffU) < (int)uVar12) {
          uVar9 = (param_2[2] & 0x3fffffffU) * 2;
          if ((int)uVar9 <= (int)uVar12) {
            uVar9 = uVar12;
          }
          FUN_0107f4a0(param_2,uVar9,4);
        }
        param_2[1] = uVar12;
        return;
      }
    }
  }
  return;
}
