/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c60ab0 @ 0x00c60ab0 (SporeApp(V2).c:1347383) [frame, vcall_this]
int FUN_00c60ab0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    puVar3 = (undefined4 *)0xe51c23d2;
    local_4 = param_1;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xe51c23d2,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)puVar3 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(puVar3);
      if (*piVar2 != -1) {
        return *piVar2;
      }
    }
  }
  return 3;
}
#undef local_4

// FUN_00c60e90 @ 0x00c60e90 (SporeApp(V2).c:1347618) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00c60e90_ghidra(int *param_1)
{
  undefined4 stack0xffffffb8;
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint in_stack_ffffffb8;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00c45b40((int)param_1);
    if (iVar2 != 0x2ca33bdb) {
      piVar3 = (int *)FUN_00c474b0(param_1,iVar2);
      if (piVar3 != (int *)0x0) {
        FUN_00c47180(param_1,piVar3);
      }
      iVar2 = FUN_00970b30((int)param_1);
      if (iVar2 == 0) {
        FUN_00c60a70(param_1,unaff_EDI,unaff_ESI,in_stack_ffffffb8);
        FUN_00ba7bd0((undefined4 *)&stack0xffffffb8);
        piVar3 = (int *)FUN_00c47e20(param_1,(uint *)&stack0xffffffb8);
        if (piVar3 == (int *)0x0) {
          uVar1 = FUN_00ba8220((int)&stack0xffffffb8);
          goto LAB_00c60f44;
        }
        FUN_00c47180(param_1,piVar3);
        FUN_00ba8220((int)&stack0xffffffb8);
      }
    }
    uVar1 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
    if ((char)uVar1 != '\0') {
      FUN_00c4a0c0(param_1);
      uVar4 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
LAB_00c60f44: ;
  return uVar1 & 0xffffff00;
}

// FUN_0134b470 @ 0x0134b470 (SporeApp(V2).c:2460230) [code_label, frame]
void FUN_0134b470(void)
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
  
  local_3c[0] = "mTerraformMissionState";
  local_3c[1] = (char *)0x38550b8;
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
  puVar3 = &DAT_01577210;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNeedTerraformingTools";
  local_3c[1] = (char *)0x38550b9;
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
  puVar3 = &DAT_0157724c;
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
