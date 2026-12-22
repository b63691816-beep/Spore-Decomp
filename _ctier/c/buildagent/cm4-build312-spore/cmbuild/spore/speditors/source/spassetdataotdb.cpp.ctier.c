/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// TestValidity_cf3000 @ 0x00641780 (SporeApp(V2).c:303646) [vcall_this]
undefined4 TestValidity_cf3000(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

// FUN_00de9fc0 @ 0x00de9fc0 (SporeApp(V2).c:1571185) [ci_lift, frame, regvars, vcall_this]
void FUN_00de9fc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *unaff_EBP;
  void *pvVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define pvStack_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  iVar6 = 0;
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  local_60 = param_1;
  puVar2 = FUN_00558960(local_24,0x2dd90af,0,0x366a930d);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar8 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar8) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar2 = FUN_00558960(local_24,0x3cc89b1,0,-0x6ec4dc42);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar8 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar8) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar2 = FUN_00558960(local_24,0x54a32960,0,1);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar8 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar8) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar3 = (int *)FUN_0067cb40();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_38,&local_4c);
  iVar9 = (iStack_3c - iStack_40) / 0xc;
  pvVar5 = param_1;
  if (iVar9 != 0) {
    iVar7 = iStack_40;
    do {
      local_60 = *(void **)(iVar6 + iVar7);
      uStack_5c = *(undefined4 *)(iVar6 + 4 + iVar7);
      uStack_58 = *(undefined4 *)(iVar6 + 8 + iVar7);
      piVar3 = (int *)FUN_00a21dc0((void *)((int)param_1 + 0x38),&iStack_64,(uint *)&local_60);
      if (*piVar3 == (int)param_1 + 0x3c) {
        FUN_00de9600((uint *)&local_60);
        iVar7 = iStack_40;
      }
      iVar6 = iVar6 + 0xc;
      iVar9 = iVar9 + -1;
      pvVar5 = unaff_EBP;
    } while (iVar9 != 0);
  }
  FUN_00de7010(pvVar5);
  if ((iStack_40 != 0) && (*(int *)(iStack_40 + -4) != 0)) {
    FUN_00f47380(iStack_40);
  }
  FUN_004e39a0(pvStack_54,pvStack_50);
  if ((pvStack_54 != (void *)0x0) && (*(int *)((int)pvStack_54 + -4) != 0)) {
    FUN_00f47380((int)pvStack_54);
  }
  return;
}
#undef iStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef pvStack_54
#undef pvStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef iStack_40
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10
