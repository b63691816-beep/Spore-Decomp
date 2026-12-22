/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b68090 @ 0x00b68090 (SporeApp(V2).c:1181145) [vcall_this]
undefined4 FUN_00b68090(int *param_1)
{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  iVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (iVar1 < -0x1164ddcd) {
    if ((iVar1 != -0x1164ddce) && (iVar1 != -0x6fe0ec9e)) {
      bVar8 = iVar1 == -0x4fcc4bfd;
      goto LAB_00b680ba;
    }
  }
  else {
    bVar8 = iVar1 == 0x4f396a66;
LAB_00b680ba: ;
    if (!bVar8) {
      return 0;
    }
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c02) {
    iVar1 = FUN_00b3d300();
    piVar3 = (int *)FUN_00bfc5f0(iVar1);
    uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
  }
  else {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c05) {
      uVar4 = FUN_01021090();
    }
    else {
      FUN_00b3d300();
      uVar4 = FUN_00b1f9d0();
    }
  }
  uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (uVar4 != uVar5) {
    if (uVar5 != 0xffffffff) {
      iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
      if ((iVar1 != 0) && (iVar6 = FUN_00c37710(iVar1), iVar6 != 0)) {
        uVar9 = uVar5;
        uVar10 = uVar4;
        pvVar7 = (void *)FUN_00b3d2c0();
        bVar8 = FUN_00d01b50(pvVar7,uVar9,uVar10);
        if (!bVar8) {
          piVar3 = (int *)FUN_00c37710(iVar1);
          iVar1 = FUN_00b67700(piVar3);
          if ((iVar1 != 0) && (*(char *)(iVar1 + 0x21c) != '\0')) {
            return 5;
          }
        }
      }
      uVar11 = 1;
      pvVar7 = (void *)FUN_00b3d2c0();
      uVar11 = FUN_00d00a70(pvVar7,uVar5,uVar4,uVar11);
      switch(uVar11) {
      case 0: ;
        break;
      case 1: ;
        return 2;
      case 2: ;
        return 3;
      case 3: ;
        return 4;
      case 4: ;
        return 6;
      default: ;
        goto switchD_00b68181_default;
      }
    }
    return 5;
  }
switchD_00b68181_default: ;
  return 0;
}

// FUN_01337610 @ 0x01337610 (SporeApp(V2).c:2456322) [code_label, frame]
void FUN_01337610(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00c35d90();
  extern uint LAB_00c364e0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mAmountInBundle";
  local_3c[1] = (char *)0x22553f2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x134;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573038;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpContainer";
  local_3c[1] = (char *)0x22553f3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c362d0;
  local_14 = &LAB_00c364e0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c35d90;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x128;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573074;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mType";
  local_3c[1] = (char *)0x22553f4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x12c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015730b0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDisplayType";
  local_3c[1] = (char *)0x22553f5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x130;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015730ec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLoose";
  local_3c[1] = (char *)0x6c3d90d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x124;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573128;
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
