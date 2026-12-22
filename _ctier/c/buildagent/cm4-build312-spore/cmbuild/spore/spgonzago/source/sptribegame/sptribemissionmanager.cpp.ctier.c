/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cd1960 @ 0x00cd1960 (SporeApp(V2).c:1417340) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00cd1960_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00cd1a2f();
  extern uint LAB_00cd1a84();
  extern uint LAB_00cd1a8e();
  extern uint LAB_00cd1af4();
  undefined4 stack0x00000000;
  char cVar1;
  int iVar2;
  void *this;
  uint uVar3;
  int *piVar4;
  undefined3 extraout_var;
  uint *puVar5;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 uVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = param_1;
  piVar7 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
    local_8 = 0;
    iVar2 = 0;
    local_4 = (int *)0x0;
  }
  else {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    piVar7 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xee02c7);
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4f176642);
    iVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x116d858);
    local_4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x629baec);
  }
  this = (void *)FUN_01021260();
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    piVar4 = param_1;
    FUN_00b3d4c0();
    uVar3 = FUN_00ba4f30(piVar4);
    if ((char)uVar3 != '\0') goto LAB_00cd1a84;
  }
  if (piVar7 == (int *)0x0) {
LAB_00cd1a8e: ;
    if (iVar2 != 0) {
      piVar4 = (int *)FUN_00c9d9e0(iVar2);
      uVar3 = 0;
      if (piVar4 != (int *)0x0) {
        param_1 = (int *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
        cVar1 = FUN_00c744e0(this,(uint *)&param_1);
        uVar3 = CONCAT31(extraout_var_00,cVar1);
        if (cVar1 == '\0') goto LAB_00cd1a2f;
      }
    }
    if (local_8 == 0) {
LAB_00cd1af4: ;
      if (local_4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*local_4 + 0x30))((void *)(local_4));
        uVar3 = 0;
        if (piVar4 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4f396a66);
          uVar3 = 0;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
            cVar1 = FUN_00c744e0(this,(uint *)&stack0x00000000);
            uVar3 = CONCAT31(extraout_var_02,cVar1);
            if (cVar1 == '\0') {
              XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
              iVar2 = FUN_00b3d300();
              iVar2 = FUN_00f67d90(iVar2);
              puVar5 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&stack0x00000000);
              (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
              puVar5 = FUN_00c735e0(puVar5 + 0x1a,(uint *)&stack0x00000000);
              *(undefined1 *)puVar5 = 1;
              FUN_00ba58e0(piVar4,1);
              piVar4 = (int *)FUN_00b3d4f0();
              uVar6 = FUN_00e30d20(piVar4);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
          }
        }
      }
      return uVar3 & 0xffffff00;
    }
    piVar4 = (int *)FUN_00c22f50(local_8);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto LAB_00cd1af4;
    param_1 = (int *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
    cVar1 = FUN_00c744e0(this,(uint *)&param_1);
    uVar3 = CONCAT31(extraout_var_01,cVar1);
    if (cVar1 != '\0') goto LAB_00cd1af4;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7));
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto LAB_00cd1a8e;
    param_1 = (int *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
    cVar1 = FUN_00c744e0(this,(uint *)&param_1);
    uVar3 = CONCAT31(extraout_var,cVar1);
    if (cVar1 != '\0') goto LAB_00cd1a8e;
  }
LAB_00cd1a2f: ;
  local_4 = (int *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  puVar5 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&local_4);
  puVar5 = FUN_00c735e0(puVar5 + 0x1a,(uint *)&param_1);
  *(undefined1 *)puVar5 = 1;
  FUN_00ba58e0(piVar4,1);
  piVar4 = (int *)FUN_00b3d4f0();
  uVar3 = FUN_00e30d20(piVar4);
LAB_00cd1a84: ;
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00cd3440 @ 0x00cd3440 (SporeApp(V2).c:1417468)
undefined4 FUN_00cd3440(void)
{
  return DAT_0169b27c;
}

// FUN_0135d720 @ 0x0135d720 (SporeApp(V2).c:2464088) [code_label, frame]
void FUN_0135d720(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6fc90();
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
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mpTribeToTribeMission";
  local_3c[1] = (char *)0xb43c938e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00cd36c0;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157ee90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTribeToTribeMissionMap";
  local_3c[1] = (char *)0x743c9504;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00cd37b0;
  local_14 = &LAB_00b6fc90;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00cd36f0;
  local_4 = (code *)&LAB_00cd3920;
  local_3c[2] = (char *)0x78;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157eecc;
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
