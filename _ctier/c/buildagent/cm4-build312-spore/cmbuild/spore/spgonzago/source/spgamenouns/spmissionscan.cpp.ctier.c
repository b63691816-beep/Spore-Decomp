/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c5ea60 @ 0x00c5ea60 (SporeApp(V2).c:1346031) [ci_lift, frame, vcall_this]
uint FUN_00c5ea60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *this;
  undefined4 uVar4;
  uint *puVar5;
  char cVar6;
  char cVar7;
  uint *puVar8;
#define local_48 GHIDRA_FARR(uint, [18], 0x48)
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00c45b40((int)param_1);
    piVar3 = (int *)FUN_00c474b0(param_1,iVar2);
    if (piVar3 != (int *)0x0) {
      FUN_00c47180(param_1,piVar3);
    }
    if ((((uint)param_1[0x4c] >> 3 & 1) != 0) && (param_1[0x1e] == -0x76dc7bf7)) {
      puVar5 = (uint *)(param_1 + 0x5c);
      puVar8 = puVar5;
      iVar2 = FUN_00c45b60((int)param_1);
      FUN_00c47610(param_1,iVar2,puVar8);
      cVar7 = '\0';
      cVar6 = '\0';
      this = (void *)FUN_00970b30((int)param_1);
      FUN_00c74690(this,puVar5,cVar6,cVar7);
    }
    iVar2 = FUN_00970b30((int)param_1);
    if (iVar2 == 0) {
      FUN_00ba7bd0(local_48);
      local_48[0] = 0x38;
      piVar3 = (int *)FUN_00c47e20(param_1,local_48);
      if (piVar3 == (int *)0x0) {
        uVar1 = FUN_00ba8220((int)local_48);
        goto LAB_00c5eb04;
      }
      FUN_00c47180(param_1,piVar3);
      FUN_00ba8220((int)local_48);
    }
    uVar1 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
    if ((char)uVar1 != '\0') {
      FUN_00c4a0c0(param_1);
      uVar4 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
LAB_00c5eb04: ;
  return uVar1 & 0xffffff00;
}
#undef local_48

// FUN_013491a0 @ 0x013491a0 (SporeApp(V2).c:2460091) [code_label, frame]
void FUN_013491a0(void)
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
  
  local_3c[0] = "mScanMissionState";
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
  puVar3 = &DAT_01577008;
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
