/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_009de840 @ 0x009de840 (SporeApp(V2).c:943208)
undefined4 * FUN_009de840(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Anim/gait/untagged",0);
  }
  FUN_00898b80(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_009e18c0 @ 0x009e18c0 (SporeApp(V2).c:945112) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_009e18c0_ghidra(byte *param_1)
{
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  return (undefined4)FUN_009e1850(param_1,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009e4e30 @ 0x009e4e30 (SporeApp(V2).c:947579) [ci_lift, regvars, vcall_this]
char FUN_009e4e30_ghidra(void)
{
  char *pcVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int unaff_EBP;
  char *unaff_ESI;
  uint uVar10;
  uint uVar11;
  char cVar12;
  undefined4 uVar13;
  undefined4 *this;
  
  pcVar9 = (char *)0x0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Anim/gcmdst",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0x1ff01b1;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
  }
  piVar5 = FUN_008408d0();
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)((void *)(piVar5));
  }
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  (**(code **)(*piVar5 + 0x10))((void *)(piVar5), puVar4);
  this = (undefined4 *)&DAT_0000000b;
  uVar13 = 0xb;
  (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Anim/slkblkcmd",0);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar6);
    *puVar6 = &PTR_LAB_01447cc0;
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), "steplengthkey");
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Anim/ggkblkcmd",0);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar7);
    *puVar7 = &PTR_LAB_01447d14;
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), "gaitgroupkey",puVar7);
  (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
  puVar7 = (undefined4 *)CONCAT13(1,(int3)uVar13);
  do {
    cVar12 = (char)((uint)puVar6 >> 0x18);
    if (unaff_EBP <= (int)pcVar9) break;
    pcVar8 = strstr(unaff_ESI,(char *)&_SubStr_013fb750);
    puVar4 = this;
    if (pcVar8 != (char *)0x0) {
      *pcVar8 = '\0';
      uVar3 = (**(code **)(*piVar5 + 0x50))((void *)(piVar5), unaff_ESI);
      puVar7 = (undefined4 *)CONCAT13(uVar3,(int3)puVar7);
      pcVar1 = unaff_ESI + 1;
      do {
        cVar12 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
      } while (cVar12 != '\0');
      pcVar9 = unaff_ESI + (int)(pcVar9 + (2 - (int)pcVar1));
      unaff_ESI = pcVar8 + 2;
      puVar4 = this;
    }
    cVar12 = (char)((uint)puVar6 >> 0x18);
    this = puVar4;
  } while ((char)((uint)puVar7 >> 0x18) != '\0');
  (**(code **)(*piVar5 + 0x34))((void *)(piVar5), (char)((uint)puVar7 >> 0x18) == '\0');
  (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if (cVar12 == '\0') {
    FUN_009e4aa0(this);
  }
  else {
    FUN_009e4c00(this,(int)puVar4);
  }
  uVar11 = 0;
  uVar10 = (int)(puVar4[3] - puVar4[2]) >> 2;
  if (uVar10 != 0) {
    do {
      iVar2 = *(int *)(puVar4[2] + uVar11 * 4);
      puVar4 = puVar7;
      if (iVar2 != 0) {
        FUN_009dfc90(iVar2);
        FUN_00f47380(iVar2);
        puVar4 = puVar7;
      }
      uVar11 = uVar11 + 1;
      puVar7 = puVar4;
    } while (uVar11 < uVar10);
  }
  uVar11 = 0;
  uVar10 = (int)(puVar4[8] - puVar4[7]) >> 2;
  if (uVar10 != 0) {
    do {
      iVar2 = *(int *)(puVar4[7] + uVar11 * 4);
      puVar4 = puVar7;
      if (iVar2 != 0) {
        FUN_009dfc90(iVar2);
        FUN_00f47380(iVar2);
        puVar4 = puVar7;
      }
      uVar11 = uVar11 + 1;
      puVar7 = puVar4;
    } while (uVar11 < uVar10);
  }
  if (puVar4 != (undefined4 *)0x0) {
    iVar2 = puVar4[7];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = puVar4[2];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)puVar4);
  }
  return cVar12;
}

// FUN_009e59b0 @ 0x009e59b0 (SporeApp(V2).c:948182) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_009e59b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar4;
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  puVar4 = (undefined4 *)0x0;
  (**(code **)(*param_1 + 8))((void *)(param_1), local_20);
  if (unaff_EBP == 0x54494147) {
    if (local_20[0] == 0xb) {
      iVar2 = DoAllocateBuckets_e68c90(unaff_EBX,"Anim/bingr",0);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Anim/grsd",0);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_009e56a0(puVar4);
      }
      (**(code **)*param_1)((void *)(param_1), 0,0);
      iVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), iVar2,unaff_ESI);
      if (iVar3 != 0xc) {
        if (puVar4 != (undefined4 *)0x0) {
          FUN_009a95e0(puVar4,1);
        }
        FUN_00f47380(iVar2);
        return (undefined4 *)0x0;
      }
      FUN_009e1760(puVar4,iVar2);
      FUN_009e5070(puVar4,iVar2);
      FUN_00f47380(iVar2);
    }
  }
  else if ((unaff_EBP == 0x73726576) || (unaff_EBP == 0x76657273)) {
    (**(code **)*param_1)((void *)(param_1), 0,2);
    uVar1 = (**(code **)(*param_1 + 4))((void *)(param_1));
    FUN_005e9f50(&stack0xffffffdc,uVar1);
    (**(code **)*param_1)((void *)(param_1), 0,0);
    (**(code **)(*param_1 + 8))((void *)(param_1), unaff_ESI,uVar1);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Anim/grsd",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar4[6] = 0;
      FUN_009e4630(puVar4 + 7,0);
      FUN_009e4aa0(puVar4);
    }
    FUN_009e4e30();
    if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
      FUN_00f47380(unaff_ESI);
    }
    return puVar4;
  }
  return puVar4;
}
#undef local_20
