/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SP_cLocomotiveObject_SetAngleVelocity @ 0x00c3f9a0 (SporeApp(V2).c:1326905) [ci_lift, unknown_ret]
undefined4 SP_cLocomotiveObject_SetAngleVelocity_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x110) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c3fb00 @ 0x00c3fb00 (SporeApp(V2).c:1326970) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c3fb00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x398420d;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00c88a90((void *)((int)this + 0x34),param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00b18590(this,param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c3fb5d;
    }
  }
  bVar1 = false;
LAB_00c3fb5d: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1573ee8)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c3fba0 @ 0x00c3fba0 (SporeApp(V2).c:1327006) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c3fba0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00c88b00((void *)((int)this + 0x34),param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00b18600(this,param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c3fbf5;
    }
  }
  bVar1 = false;
LAB_00c3fbf5: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1573ee8)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00693e10(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c3fc80 @ 0x00c3fc80 (SporeApp(V2).c:1327053) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c3fc80_ghidra(void *this, int param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffffc;
  short sVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *unaff_ESI;
  int *piVar10;
  undefined4 uVar11;
  undefined4 **ppuVar12;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  iVar8 = param_1;
  puStack_c = param_3;
  uStack_10 = param_2;
  uVar4 = FUN_00b18400(this,param_1);
  if ((char)uVar4 != '\0') {
    piVar2 = *(int **)(iVar8 + 0xc);
    puStack_c = (undefined4 *)0x2e9c0dc;
    uStack_10 = 0xc3fcb3;
    uVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    if ((char)uVar4 != '\0') {
      uStack_10 = 0x2e9c0dc;
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_006bb640();
      }
      *(undefined4 *)((int)this + 0xc4) = *puVar5;
      *(undefined4 *)((int)this + 200) = puVar5[1];
      *(undefined4 *)((int)this + 0xcc) = puVar5[2];
      piVar7 = &param_1;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x5309c7d);
      if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar5 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)((int)this + 300) = *(undefined1 *)puVar5;
      }
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x67364ba,&stack0xfffffffc);
      if (((cVar3 != '\0') && (*(short *)((int)puStack_c + 0x12) == 1)) &&
         (pcVar6 = (char *)FUN_0041e920(puStack_c), *pcVar6 != '\0')) {
        piVar9 = (int *)0x0;
        piVar7 = (int *)FUN_00f48aa0();
        if (piVar7 != (int *)0x0) {
          piVar9 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
        }
        puStack_c = (undefined4 *)((uint)puStack_c & 0xffffff00);
        piVar10 = piVar2;
        FUN_00407190(piVar2,0x3d08e15,(undefined1 *)&puStack_c);
        uStack_10 = 0;
        piVar7 = (int *)0x0;
        FUN_006a0ae0(piVar9,(int *)((-(uint)((char)puStack_c != '\0') & 0xffffffef) + 0x6735ee5),
                     (int)&uStack_10,&stack0xffffffec,piVar10);
        if (0 < (int)uStack_10) {
          iVar8 = FUN_00a68fb0(&DAT_01601760,uStack_10);
          *(int *)((int)this + 0xc4) = piVar7[iVar8 * 3];
          *(int *)((int)this + 200) = piVar7[iVar8 * 3 + 1];
          *(int *)((int)this + 0xcc) = piVar7[iVar8 * 3 + 2];
        }
      }
      ppuVar12 = &puStack_c;
      uVar11 = 0x1a85fc9d;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      if ((cVar3 != '\0') && (*(short *)((int)piVar7 + 0x12) == 9)) {
        puVar5 = FUN_0041e990(piVar7);
        *(undefined4 *)((int)this + 0x114) = *puVar5;
      }
      uVar11 = FUN_006a1360(piVar2,0x738fe71,(int)this + 0x118,uVar11,ppuVar12);
      return CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_10
#undef puStack_c

// FUN_01339d70 @ 0x01339d70 (SporeApp(V2).c:2457275) [code_label, frame]
void FUN_01339d70(void)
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
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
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
  
  local_3c[0] = "mType";
  local_3c[1] = (char *)0xd28eb9ac;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x110;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573ee8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpWhoIsInteractingWithMe";
  local_3c[1] = (char *)0xd28eb9cd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b02540;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x108;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573f24;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbHasAttractorEffects";
  local_3c[1] = (char *)0x5309d09;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x12c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573f60;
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
