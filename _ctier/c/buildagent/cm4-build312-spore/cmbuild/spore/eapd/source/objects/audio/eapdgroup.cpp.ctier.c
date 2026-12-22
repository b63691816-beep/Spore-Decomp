/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a52bc0 @ 0x00a52bc0 (SporeApp(V2).c:1019313) [ci_lift, unknown_ret]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
undefined4 FUN_00a52bc0_ghidra(void *this, undefined4 *param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = DAT_0167589c;
  iVar1 = *(int *)((int)this + 4);
  param_1[1] = DAT_016758a0;
  iVar2 = *(int *)this;
  if (param_2 < (uint)(iVar1 - iVar2 >> 3)) {
    uVar3 = *(undefined4 *)(iVar2 + 4 + param_2 * 8);
    *param_1 = *(undefined4 *)(iVar2 + param_2 * 8);
    param_1[1] = uVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// EA_Audio_Eapd_a_group_setup @ 0x00a52d00 (SporeApp(V2).c:1019334) [code_label, frame, reloc_const_lab]
byte EA_Audio_Eapd_a_group_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a529e0();
  extern uint LAB_00a52a90();
  extern uint LAB_00a52ab0();
  extern uint LAB_00a52c00();
  extern uint LAB_00a52c80();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"group");
  DAT_01675520 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a529e0),((int)LAB_00a52a90),0x3c,0,9,0);
  bVar4 = DAT_01675520 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675520,((int)LAB_00a52c00));
  puVar3 = gensym(local_8,"groupsize");
  DAT_0167551c = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],((int)LAB_00a52ab0),0,0x3c,0,0);
  bVar5 = DAT_0167551c != 0;
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_0167551c,((int)LAB_00a52c80));
  return bVar2 & bVar4 & bVar1 & bVar5;
}
#undef local_8

// FUN_00a52ff0 @ 0x00a52ff0 (SporeApp(V2).c:1019481) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_00a52ff0_ghidra(void *this, undefined4 param_1, undefined4 param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  uint uVar13;
  uint *puVar14;
  undefined1 *puVar15;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [16], 0x2c)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (0 < (int)param_3) {
    piVar4 = FUN_00a635d0((int *)&local_18);
    *(int *)((int)this + 0x18) = *piVar4;
    *(int *)((int)this + 0x1c) = piVar4[1];
    FUN_00a52fa0(this,param_3);
    iVar9 = 0;
    if (0 < (int)param_3) {
      local_34 = param_4;
      do {
        puVar14 = (uint *)(*(int *)this + iVar9 * 8);
        puVar5 = FUN_00a467c0(&local_18,local_34);
        local_34 = local_34 + 3;
        *puVar14 = *puVar5;
        iVar9 = iVar9 + 1;
        puVar14[1] = puVar5[1];
      } while (iVar9 < (int)param_3);
    }
    return true;
  }
  piVar4 = (int *)GetAssetManager();
  local_1c = piVar4;
  FUN_00a635d0((int *)&local_18);
  puVar15 = local_2c;
  puVar14 = &local_30;
  uVar11 = DAT_01675884;
  cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), local_18,local_14,param_1,param_2,DAT_01675884,DAT_01675888);
  uVar12 = (undefined1)((uint)uVar11 >> 0x18);
  if (cVar3 == '\0') {
    return (bool)uVar12;
  }
  if (puVar15 < (undefined1 *)0x5) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), puVar14);
    return (bool)uVar12;
  }
  piVar4 = FUN_00a635d0((int *)&stack0xffffffbc);
  *(int *)((int)this + 0x18) = *piVar4;
  *(int *)((int)this + 0x1c) = piVar4[1];
  uVar13 = *puVar14;
  FUN_00a52fa0(this,uVar13);
  puVar5 = puVar14 + 1;
  puVar6 = (uint *)((int)puVar14 + (int)puVar15);
  uVar8 = 0;
  bVar10 = uVar13 == 0;
  if (uVar13 != 0) {
    do {
      if (puVar6 <= puVar5) break;
      puVar1 = (uint *)(*(int *)this + uVar8 * 8);
      puVar7 = gensym(&local_30,(char *)puVar5);
      *puVar1 = *puVar7;
      puVar1[1] = puVar7[1];
      do {
        uVar2 = *puVar5;
        puVar5 = (uint *)((int)puVar5 + 1);
      } while ((char)uVar2 != '\0');
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar13);
    bVar10 = uVar8 == uVar13;
  }
  (**(code **)(*piStack_3c + 0x10))((void *)(piStack_3c), puVar14);
  return bVar10;
}
#undef piStack_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
