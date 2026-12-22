/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005357e0 @ 0x005357e0 (SporeApp(V2).c:142365)
undefined4 * FUN_005357e0(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_purecall_013f25d0;
  *param_1 = &PTR_purecall_013f25d0;
  param_1[0xd] = 0x2c1642d;
  *param_1 = &PTR_FUN_013f2b58;
  param_1[0xe] = 0;
  piVar1 = param_1 + 0xf;
  *piVar1 = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x10] = *piVar1;
  param_1[0x11] = *piVar1 + 1;
  return param_1;
}

// FUN_0083c750 @ 0x0083c750 (SporeApp(V2).c:658982)
void FUN_0083c750(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5ac;
  return;
}

// FUN_0083c760 @ 0x0083c760 (SporeApp(V2).c:658991) [vcall_this]
int FUN_0083c760(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  iVar2 = param_1[2];
  if (*piVar1 == 0) {
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 1);
    iVar2 = 0;
  }
  return iVar2;
}

// OnRegister_021cf0 @ 0x0083c780 (SporeApp(V2).c:659009)
void OnRegister_021cf0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return;
}

// FUN_0083c7c0 @ 0x0083c7c0 (SporeApp(V2).c:659019)
void FUN_0083c7c0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5c4;
  return;
}

// EA_ArgScript_cCommandBase_OnRegister @ 0x0083c7f0 (SporeApp(V2).c:659028)
void EA_ArgScript_cCommandBase_OnRegister(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// EA_ArgScript_cCommandBase_cCommandBase_022040 @ 0x0083c800 (SporeApp(V2).c:659037) [ci_lift, unknown_ret]
undefined4 EA_ArgScript_cCommandBase_cCommandBase_022040_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5ac;
  param_1[1] = 0;
  param_1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0083c840 @ 0x0083c840 (SporeApp(V2).c:659048)
void FUN_0083c840(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5c4;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

// FUN_0083cc30 @ 0x0083cc30 (SporeApp(V2).c:659223) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0083cc30_ghidra(void *this, char *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *_Dst;
  int *piVar5;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = (undefined *)0x0;
  local_18 = (char *)0x0;
  local_14 = (undefined *)0x0;
  pcVar3 = param_1;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  uVar1 = ((int)pcVar4 - (int)param_1) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &pvStack_c;
  }
  else {
    ExceptionList = &pvStack_c;
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
    local_14 = _Dst + uVar1;
  }
  local_1c = _Dst;
  memcpy(_Dst,param_1,(int)pcVar4 - (int)param_1);
  local_18 = pcVar4 + ((int)_Dst - (int)param_1);
  *local_18 = '\0';
  local_4 = 0;
  EA_ArgScript_MakeCaseInsensitive((int *)&local_1c);
  piVar5 = (int *)FUN_0083cb70((void *)((int)this + 0x10),(int *)&local_1c);
  piVar2 = (int *)*piVar5;
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0xc))((void *)(param_2));
    }
    *piVar5 = (int)param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    }
  }
  (**(code **)(*param_2 + 8))((void *)(param_2), *(undefined4 *)((int)this + 4),*(undefined4 *)((int)this + 0xc));
  if ((1 < (int)local_1c - unaff_EBX) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = local_14;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0083cd90 @ 0x0083cd90 (SporeApp(V2).c:659302)
void FUN_0083cd90(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5e4;
  FUN_0083cad0(param_1[5],param_1[6]);
  param_1[7] = 0;
  if (1 < (uint)param_1[6]) {
    FUN_00f47380(param_1[5]);
  }
  return;
}
