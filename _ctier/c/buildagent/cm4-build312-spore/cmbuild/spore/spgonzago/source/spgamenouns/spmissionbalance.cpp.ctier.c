/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b90560 @ 0x00b90560 (SporeApp(V2).c:1209577) [frame]
void FUN_00b90560(int param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0x420);
  int iVar1;
  undefined4 *puVar2;
  void *this;
  int iVar3;
  int iVar4;
#define local_41c GHIDRA_FVAR(undefined4, 0x41c)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define local_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  iVar3 = -1;
  if (param_1 == 0x29c388a) {
    iVar3 = -0x47996137;
  }
  else if (param_1 == 0x3a8be428) {
    iVar3 = 0x37148141;
  }
  else if (param_1 == 0x6d60a1cc) {
    iVar3 = -0x4328c177;
  }
  this = (void *)FUN_00401090();
  local_418 = local_400;
  local_41c = 0;
  local_414 = local_418;
  if (param_3 == 0) {
    memcpy(local_400,local_400,0);
    local_414 = local_414 + -((int)local_400 - (int)local_400 >> 2);
  }
  else {
    FUN_004cea40(&local_418,local_400,param_3,&local_41c);
  }
  iVar3 = FUN_004dfd50(this,(int *)&local_418,param_3,iVar3);
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = local_418[iVar4];
      puVar2 = *(undefined4 **)((int)param_2 + 4);
      if (puVar2 < *(undefined4 **)((int)param_2 + 8)) {
        *(undefined4 **)((int)param_2 + 4) = puVar2 + 3;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *(undefined4 *)(iVar1 + 0x504);
          puVar2[1] = *(undefined4 *)(iVar1 + 0x508);
          puVar2[2] = *(undefined4 *)(iVar1 + 0x50c);
        }
      }
      else {
        FUN_004e3e10(param_2,puVar2,(undefined4 *)(iVar1 + 0x504));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  if ((local_418 != (undefined4 *)0x0) && (local_418[-1] != 0)) {
    FUN_00f47380((int)local_418);
  }
  return;
}
#undef local_41c
#undef local_418
#undef local_414
#undef local_400

// FUN_00c4b7f0 @ 0x00c4b7f0 (SporeApp(V2).c:1335190) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00c4b7f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define auStack_48 GHIDRA_FARR(uint, [18], 0x48)
  
  uVar2 = FUN_00c4ad50(param_1);
  if ((char)uVar2 == '\0') goto LAB_00c4b8b6;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xf924ebf8,&local_4c);
    if ((cVar1 != '\0') && (*(short *)((int)local_4c + 0x12) == 9)) {
      piVar3 = FUN_0041e990(local_4c);
      param_1[0x7d] = *piVar3;
    }
  }
  iVar4 = FUN_00970b30((int)param_1);
  if (iVar4 == 0) {
    if (((uint)param_1[0x4c] >> 3 & 1) == 0) {
      FUN_00ba7bd0(auStack_48);
      auStack_48[0] = 0x38;
    }
    else {
      iVar4 = FUN_00c45b40((int)param_1);
      piVar3 = (int *)FUN_00c474b0(param_1,iVar4);
      if (piVar3 != (int *)0x0) {
        FUN_00c47180(param_1,piVar3);
        goto LAB_00c4b8ce;
      }
      FUN_00ba7bd0(auStack_48);
      auStack_48[0] = 0x20;
    }
    piVar3 = (int *)FUN_00c47e20(param_1,auStack_48);
    if (piVar3 == (int *)0x0) {
      uVar2 = FUN_00ba8220((int)auStack_48);
      goto LAB_00c4b8b6;
    }
    FUN_00c47180(param_1,piVar3);
    FUN_00ba8220((int)auStack_48);
  }
LAB_00c4b8ce: ;
  uVar2 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
  if ((char)uVar2 != '\0') {
    uVar5 = FUN_00c4a0c0(param_1);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
LAB_00c4b8b6: ;
  return uVar2 & 0xffffff00;
}
#undef local_4c
#undef auStack_48

// FUN_0133d790 @ 0x0133d790 (SporeApp(V2).c:2458386) [code_label, frame]
void FUN_0133d790(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mBalanceMissionState";
  local_3c[1] = (char *)0x3855028;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574fc8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTargetNumFullRows";
  local_3c[1] = (char *)0x3855029;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575004;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
