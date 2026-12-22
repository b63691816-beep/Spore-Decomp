/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c62a80 @ 0x00c62a80 (SporeApp(V2).c:1348361) [frame, vcall_this]
void FUN_00c62a80(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0xc924ebff);
  if ((*(ushort *)(puVar1 + 4) & 0x30) == 0) {
    puVar3 = (undefined4 *)(-(uint)(*(short *)((int)puVar1 + 0x12) != 0) & (uint)puVar1);
    uVar2 = (uint)(*(short *)((int)puVar1 + 0x12) != 0);
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
    uVar2 = puVar1[2];
  }
  if (0 < (int)uVar2) {
    do {
      puVar1 = *(undefined4 **)(param_1 + 0x1f8);
      uStack_10 = *puVar3;
      uStack_c = 0;
      uStack_8 = 0;
      if (puVar1 < *(undefined4 **)(param_1 + 0x1fc)) {
        *(undefined4 **)(param_1 + 0x1f8) = puVar1 + 3;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_10;
          puVar1[1] = 0;
          puVar1[2] = 0;
        }
      }
      else {
        FUN_004e3e10((void *)(param_1 + 500),puVar1,&uStack_10);
      }
      puVar3 = puVar3 + 3;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_0134c890 @ 0x0134c890 (SporeApp(V2).c:2460290) [code_label, frame]
void FUN_0134c890(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00584230();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mUseToolMissionState";
  local_3c[1] = (char *)0xf385389d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015775a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mToolUsed";
  local_3c[1] = (char *)0xf385389e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00584230;
  local_14 = FUN_005767f0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_0057efa0;
  local_3c[2] = (char *)0x208;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015775e4;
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
