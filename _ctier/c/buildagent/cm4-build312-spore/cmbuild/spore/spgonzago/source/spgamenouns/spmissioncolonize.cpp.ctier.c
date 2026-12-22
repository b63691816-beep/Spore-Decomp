/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c4e390 @ 0x00c4e390 (SporeApp(V2).c:1336615) [frame, vcall_this]
void FUN_00c4e390(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = this;
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x36758b07,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_4);
      *(undefined1 *)param_1 = *(undefined1 *)puVar2;
    }
  }
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707861,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      puVar2 = FUN_0041ea00(param_1);
      *param_2 = *puVar2;
    }
  }
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0xf924ebf9,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_4);
      *(undefined1 *)param_1 = *(undefined1 *)puVar2;
    }
  }
  return;
}
#undef local_4

// FUN_00c4e440 @ 0x00c4e440 (SporeApp(V2).c:1336649) [ci_lift, frame, vcall_this]
undefined4 FUN_00c4e440_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(uint, [4], 0x48)
#define local_38 GHIDRA_FVAR(uint, 0x38)
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  local_4c = 0;
  FUN_00c4e390(param_1,param_1 + 0x7d,&local_4c);
  iVar2 = FUN_00c45b40((int)param_1);
  if (iVar2 != 0x2ca33bdb) {
    piVar3 = (int *)FUN_00c474b0(param_1,iVar2);
    if (piVar3 != (int *)0x0) {
      FUN_00c47180(param_1,piVar3);
    }
    iVar2 = FUN_00970b30((int)param_1);
    if (iVar2 == 0) {
      FUN_00ba7bd0(local_48);
      uVar4 = 0;
      local_48[0] = 0;
      switch(local_4c) {
      case 3: ;
        uVar4 = 0x20;
      case 2: ;
        uVar4 = uVar4 | 0x10;
      case 1: ;
        uVar4 = uVar4 | 8;
      case 0: ;
        local_48[0] = uVar4 | 4;
      }
      local_48[1] = 2;
      local_48[2] = 2;
      if ((char)param_1[0x7d] == '\0') {
        local_38 = 1;
      }
      else {
        local_38 = local_38 & 0xfffffffe;
      }
      piVar3 = (int *)(**(code **)(*param_1 + 0x1a4))((void *)(param_1), local_48);
      if (piVar3 == (int *)0x0) {
        uVar4 = FUN_00ba8220((int)local_48);
        goto LAB_00c4e51c;
      }
      FUN_00c47180(param_1,piVar3);
      FUN_00ba8220((int)local_48);
    }
  }
  uVar4 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
  if ((char)uVar4 != '\0') {
    FUN_00c4a0c0(param_1);
    uVar1 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
LAB_00c4e51c: ;
  return uVar4 & 0xffffff00;
}
#undef local_4c
#undef local_48
#undef local_38

// FUN_0133fea0 @ 0x0133fea0 (SporeApp(V2).c:2458775) [code_label, frame]
void FUN_0133fea0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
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
  
  local_3c[0] = "mColonizeMissionState";
  local_3c[1] = (char *)0x38524f6;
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
  puVar3 = &DAT_015755d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNeedOneFullRow";
  local_3c[1] = (char *)0x38524f7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575614;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mBuildingsRequired";
  local_3c[1] = (char *)0x38524f8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[2] = (char *)0x1f5;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575650;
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
