/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b6f570 @ 0x00b6f570 (SporeApp(V2).c:1186381) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00b6f570_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x54361546;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,(int)this + -8,((int)GIMG(0x156b198)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00b6fa60 @ 0x00b6fa60 (SporeApp(V2).c:1186669) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00b6fa60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = (int *)sym_1_find_082850((void *)(param_1 + 0x28),local_8,(uint *)&stack0x00000004);
  if (*piVar1 != *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4)) {
    return *(undefined4 *)(*piVar1 + 4);
  }
  return 0;
}
#undef local_8

// FUN_00b706a0 @ 0x00b706a0 (SporeApp(V2).c:1187154) [ci_lift, code_label, frame, vcall_this]
int * FUN_00b706a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00b7074a();
  int *piVar1;
  int *piVar2;
  void *this_00;
  int *piVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = param_1;
  local_c = param_1;
  piVar2 = (int *)sym_1_find_082850((void *)((int)this + 0x28),local_8,(uint *)&local_c);
  if ((*piVar2 != *(int *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4)) &&
     (*(int *)(*piVar2 + 4) != 0)) {
    return (int *)0x0;
  }
  uVar4 = 0x34066dba;
  this_00 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this_00,uVar4);
  FUN_00c2fd20(piVar2,piVar1);
  local_c = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 < *(int **)((int)this + 0x1c)) {
    *(int **)((int)this + 0x18) = piVar1 + 1;
    piVar3 = piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00b7074a;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x14),piVar1,(int *)&local_c);
    piVar3 = local_c;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
LAB_00b7074a: ;
  piVar3 = (int *)FUN_00b6ff20((void *)((int)this + 0x28),(uint *)&param_1);
  piVar1 = (int *)*piVar3;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *piVar3 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*(int *)this + 0x28))((void *)(this), 0);
  return piVar2;
}
#undef local_c
#undef local_8

// FUN_01321080 @ 0x01321080 (SporeApp(V2).c:2450727) [code_label, frame]
void FUN_01321080(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6f860();
  extern uint LAB_00b6fc90();
  extern uint LAB_00b6fd80();
  extern uint LAB_00b6ffa0();
  extern uint LAB_00b701b0();
  extern uint LAB_00bca960();
  extern uint LAB_00cd36f0();
  extern uint LAB_00cd3920();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mCreatureMissionList";
  local_3c[1] = (char *)0x940fd9b5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b701b0;
  local_14 = FUN_00aca730;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b198;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCreatureMissionMap";
  local_3c[1] = (char *)0x53540b3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b6fb20;
  local_14 = (code *)&LAB_00b6fc90;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00cd36f0;
  local_4 = (code *)&LAB_00cd3920;
  local_3c[2] = (char *)0x28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b1d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpeciesMissionMap";
  local_3c[1] = (char *)0xf40fd9b4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b70290;
  local_14 = (code *)&LAB_00b6ffa0;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6fd80;
  local_4 = FUN_00b70410;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b210;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpDisplayedSpeciesMission";
  local_3c[1] = (char *)0xb40fd9ab;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b6fa00;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x68;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b24c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpDisplayedTutorialMission";
  local_3c[1] = (char *)0xb40fd9ac;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b6fa30;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x6c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b288;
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
