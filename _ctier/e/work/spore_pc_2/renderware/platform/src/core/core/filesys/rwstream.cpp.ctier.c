/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011e6600 @ 0x011e6600 (SporeApp(V2).c:2223959) [ci_lift, regvars]
void FUN_011e6600_ghidra(int param_1)
{
  int iVar1;
  int unaff_ESI;
  int iVar2;
  
  FUN_011ec170((LPCRITICAL_SECTION)(unaff_ESI + 4),(uint *)&DAT_014f6558);
  iVar1 = *(int *)(unaff_ESI + 0x7c);
  iVar2 = iVar1 - param_1;
  *(int *)(unaff_ESI + 0x7c) = iVar2;
  FUN_011ec230((LPCRITICAL_SECTION)(unaff_ESI + 4));
  if (((*(int *)(unaff_ESI + 0x74) <= iVar1) && (iVar2 < *(int *)(unaff_ESI + 0x74))) &&
     (*(undefined1 *)(unaff_ESI + 0x78) = 1, *(int *)(unaff_ESI + 0x68) == 1)) {
    FUN_011e8710((void *)(unaff_ESI + 0x1b0),*(int *)(unaff_ESI + 0x70));
  }
  return;
}

// FUN_011e6660 @ 0x011e6660 (SporeApp(V2).c:2223980) [ci_lift, regvars]
uint * FUN_011e6660_ghidra(void)
{
  LPCRITICAL_SECTION this;
  uint *puVar1;
  int unaff_EDI;
  
  this = (LPCRITICAL_SECTION)(unaff_EDI + 4);
  FUN_011ec170(this,(uint *)&DAT_014f6558);
  puVar1 = *(uint **)(unaff_EDI + 0x98);
  if (puVar1 == (uint *)0x0) {
    FUN_011ec230(this);
    return (uint *)0x0;
  }
  *(uint *)(unaff_EDI + 0x98) = puVar1[3];
  DAT_016f4b14 = DAT_016f4b14 + 0x100;
  if (DAT_016f4b14 == 0) {
    DAT_016f4b14 = 0x100;
  }
  *puVar1 = *puVar1 & 0xff | DAT_016f4b14;
  FUN_011ec230(this);
  return puVar1;
}

// FUN_011e66d0 @ 0x011e66d0 (SporeApp(V2).c:2224006) [ci_lift, regvars]
void FUN_011e66d0_ghidra(void)
{
  LPCRITICAL_SECTION this;
  int unaff_ESI;
  int unaff_EDI;
  
  this = (LPCRITICAL_SECTION)(unaff_EDI + 4);
  *(undefined4 *)(unaff_ESI + 4) = 1;
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  FUN_011ec170(this,(uint *)&DAT_014f6558);
  if (*(int *)(unaff_EDI + 0x94) == 0) {
    *(undefined4 *)(unaff_ESI + 8) = 0;
    *(int *)(unaff_EDI + 0x8c) = unaff_ESI;
    *(int *)(unaff_EDI + 0x90) = unaff_ESI;
    *(int *)(unaff_EDI + 0x94) = unaff_ESI;
    FUN_011ec230(this);
    return;
  }
  *(int *)(unaff_ESI + 8) = *(int *)(unaff_EDI + 0x94);
  *(int *)(*(int *)(unaff_EDI + 0x94) + 0xc) = unaff_ESI;
  *(int *)(unaff_EDI + 0x94) = unaff_ESI;
  FUN_011ec230(this);
  return;
}

// FUN_011e6730 @ 0x011e6730 (SporeApp(V2).c:2224034) [ci_lift, regvars]
void FUN_011e6730_ghidra(int param_1)
{
  int in_EAX;
  int iVar1;
  
  if (in_EAX == *(int *)(param_1 + 0x8c)) {
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(in_EAX + 0xc);
  }
  else {
    *(undefined4 *)(*(int *)(in_EAX + 8) + 0xc) = *(undefined4 *)(in_EAX + 0xc);
  }
  if (in_EAX == *(int *)(param_1 + 0x94)) {
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(in_EAX + 8);
  }
  else {
    *(undefined4 *)(*(int *)(in_EAX + 0xc) + 8) = *(undefined4 *)(in_EAX + 8);
  }
  if (in_EAX == *(int *)(param_1 + 0x90)) {
    iVar1 = *(int *)(in_EAX + 0xc);
    if (iVar1 == 0) {
      iVar1 = *(int *)(in_EAX + 8);
    }
    *(int *)(param_1 + 0x90) = iVar1;
  }
  *(undefined4 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(param_1 + 0x98);
  *(int *)(param_1 + 0x98) = in_EAX;
  return;
}

// FUN_011e6870 @ 0x011e6870 (SporeApp(V2).c:2224067) [ci_lift, code_label]
void FUN_011e6870_ghidra(int param_1, int param_2)
{
  extern uint LAB_011e67a0();
  extern uint LAB_011e6840();
  extern uint LAB_011e6931();
  char *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  FUN_011ec170((LPCRITICAL_SECTION)(param_1 + 4),(uint *)&DAT_014f6558);
  iVar4 = *(int *)(param_1 + 0x90);
  if (iVar4 == 0) {
LAB_011e6931: ;
    bVar2 = true;
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  else {
    if (*(int *)(iVar4 + 4) != 1) {
      if (*(int *)(iVar4 + 0xc) == 0) goto LAB_011e6931;
      *(int *)(param_1 + 0x90) = *(int *)(iVar4 + 0xc);
    }
    iVar5 = *(int *)(param_1 + 0x90);
    bVar2 = false;
    uVar3 = *(int *)(param_1 + 0x84) + 0xfU & 0xfffffff0;
    *(uint *)(param_1 + 0x84) = uVar3;
    *(uint *)(iVar5 + 0x120) = uVar3;
    *(undefined4 *)(iVar5 + 4) = 2;
    *(undefined1 *)(iVar5 + 0x124) = 0;
  }
  FUN_011ec230((LPCRITICAL_SECTION)(param_1 + 4));
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x84);
    if (*(int *)(iVar5 + 0x10) == 1) {
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(iVar5 + 0x118);
      *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(iVar5 + 0x11c);
    }
    else {
      *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(iVar5 + 0x118);
      pcVar1 = (char *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(iVar5 + 0x11c);
      iVar4 = rw_core_stdc_StringCompare((char *)(iVar5 + 0x14),pcVar1);
      if (iVar4 != 0) {
        rw_core_stdc_StringCopy(pcVar1,(char *)(iVar5 + 0x14));
        if (*(int *)(param_1 + 0x1a4) == 0) {
          FUN_011e8a40((void *)(param_1 + 0x1b0),pcVar1,0,&LAB_011e67a0,param_1,param_2);
          return;
        }
        FUN_011e89e0((void *)(param_1 + 0x1b0),*(int *)(param_1 + 0x1a4),&LAB_011e6840,param_1,
                     param_2);
        return;
      }
    }
    FUN_011e7100(param_1,param_2);
  }
  return;
}

// FUN_011e69d0 @ 0x011e69d0 (SporeApp(V2).c:2224137) [ci_lift]
uint FUN_011e69d0_ghidra(void *this, char *param_1, uint param_2, uint param_3, uint param_4, uint param_5)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  iVar1 = *(int *)((int)this + 4);
  puVar3 = FUN_011e6660();
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  puVar3[4] = 0;
  rw_core_stdc_StringnCopy((char *)(puVar3 + 5),param_1,0xff);
  puVar3[0x47] = param_3;
  puVar3[0x46] = param_2;
  if (param_4 == 0) {
    param_4 = *(uint *)(iVar1 + 0x9c);
  }
  puVar3[0x4a] = param_4;
  if (param_5 == 0) {
    param_5 = *(uint *)(iVar1 + 0xa0);
  }
  puVar3[0x4b] = param_5;
  FUN_011e66d0();
  FUN_011ec170((LPCRITICAL_SECTION)(iVar1 + 4),(uint *)&DAT_014f6558);
  iVar2 = *(int *)(iVar1 + 0x68);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x68) = 1;
  }
  FUN_011ec230((LPCRITICAL_SECTION)(iVar1 + 4));
  if (iVar2 == 0) {
    if (*(char *)(iVar1 + 0x78) != '\0') {
      FUN_011e6870(iVar1,*(int *)(iVar1 + 0x70));
      return *puVar3;
    }
    FUN_011e6870(iVar1,*(int *)(iVar1 + 0x6c));
  }
  return *puVar3;
}

// FUN_011e6aa0 @ 0x011e6aa0 (SporeApp(V2).c:2224181) [ci_lift]
uint FUN_011e6aa0_ghidra(void *this, uint param_1, uint param_2, uint param_3, uint param_4)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  iVar1 = *(int *)((int)this + 4);
  puVar3 = FUN_011e6660();
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  puVar3[0x45] = param_1;
  puVar3[0x46] = param_2;
  puVar3[4] = 1;
  puVar3[0x47] = (int)param_2 >> 0x1f;
  if (param_3 == 0) {
    param_3 = *(uint *)(iVar1 + 0x9c);
  }
  puVar3[0x4a] = param_3;
  if (param_4 == 0) {
    param_4 = *(uint *)(iVar1 + 0xa0);
  }
  puVar3[0x4b] = param_4;
  FUN_011e66d0();
  FUN_011ec170((LPCRITICAL_SECTION)(iVar1 + 4),(uint *)&DAT_014f6558);
  iVar2 = *(int *)(iVar1 + 0x68);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x68) = 1;
  }
  FUN_011ec230((LPCRITICAL_SECTION)(iVar1 + 4));
  if (iVar2 == 0) {
    FUN_011e6870(iVar1,0);
  }
  return *puVar3;
}

// FUN_011e6b50 @ 0x011e6b50 (SporeApp(V2).c:2224220)
int * FUN_011e6b50(int param_1)
{
  LPCRITICAL_SECTION this;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  this = (LPCRITICAL_SECTION)(iVar1 + 4);
  FUN_011ec170(this,(uint *)&DAT_014f6558);
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_011ec230(this);
    return (int *)0x0;
  }
  piVar2 = *(int **)(param_1 + 0x10);
  iVar3 = piVar2[2];
  piVar2[4] = 1;
  iVar5 = *(int *)(param_1 + 0xc) - iVar3;
  *(int *)(param_1 + 0xc) = iVar5;
  iVar1 = *(int *)(iVar1 + 0x90);
  *(int *)(iVar1 + 0x130) = *(int *)(iVar1 + 0x130) - iVar3;
  if (iVar5 < 1) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_011ec230(this);
    return piVar2 + 1;
  }
  piVar4 = (int *)*piVar2;
  iVar1 = piVar4[5];
  while (iVar1 != *(int *)(param_1 + 8)) {
    piVar4 = (int *)*piVar4;
    iVar1 = piVar4[5];
  }
  *(int **)(param_1 + 0x10) = piVar4;
  FUN_011ec230(this);
  return piVar2 + 1;
}

// FUN_011e6d70 @ 0x011e6d70 (SporeApp(V2).c:2224395) [ci_lift, frame, global_type_by_use, regvars, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
uint FUN_011e6d70_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define apuStack_30 GHIDRA_FARR(undefined4 *, [4], 0x30)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar8 = 0;
  local_38 = 1;
  local_34 = 0;
  local_3c = (uint)(*(uint *)(unaff_ESI + 0x88) <= *(uint *)(unaff_ESI + 0x84));
  puVar1 = *(undefined4 **)(unaff_ESI + 0x90);
  if (local_3c == 0) {
    while (puVar1[1] != 4) {
      puVar6 = *(undefined4 **)(unaff_ESI + 0x38);
      local_40 = 0;
      for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
        iVar8 = (*(code *)puVar1[0x4a])
                          (*(int *)(unaff_ESI + 0x84),
                           *(int *)(unaff_ESI + 0x88) - *(int *)(unaff_ESI + 0x84),*puVar1,
                           puVar1[0x4b],puVar6[1],puVar6[2],&local_40);
        local_34 = iVar8;
        if (iVar8 != 0) {
          local_38 = puVar6[3];
          break;
        }
      }
      if (iVar8 == 0) {
        if (*(char *)(*(int *)(unaff_ESI + 0x90) + 0x124) == '\0') {
          return 1;
        }
        local_40 = *(int *)(unaff_ESI + 0x88) - *(int *)(unaff_ESI + 0x84);
        iVar8 = 2;
        local_38 = 1;
        local_34 = 2;
        if (local_40 == 0) {
          return 2;
        }
      }
      FUN_011ec170((void *)(unaff_ESI + 4),(uint *)&DAT_014f6558);
      if (puVar1[1] == 4) {
        FUN_011ec230((LPCRITICAL_SECTION)(unaff_ESI + 4));
        return 1;
      }
      uStack_14 = 1;
      uStack_c = 1;
      uStack_4 = 1;
      uStack_20 = 0x18;
      uStack_1c = 4;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      (**(code **)(*DAT_016f4b10 + 4))((void *)(DAT_016f4b10), apuStack_30,&uStack_20,0);
      if (apuStack_30[0] == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        uVar2 = *puVar1;
        uVar3 = *(undefined4 *)(unaff_ESI + 0x84);
        apuStack_30[0][5] = local_38;
        apuStack_30[0][1] = uVar2;
        *apuStack_30[0] = 0;
        apuStack_30[0][4] = 0;
        apuStack_30[0][2] = local_40;
        apuStack_30[0][3] = uVar3;
        puVar6 = apuStack_30[0];
        iVar8 = local_34;
      }
      puVar4 = *(undefined4 **)(unaff_ESI + 0x54);
      *puVar6 = 0;
      *(undefined4 **)(unaff_ESI + 0x54) = puVar6;
      *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + 1;
      if (puVar4 == (undefined4 *)0x0) {
        *(undefined4 **)(unaff_ESI + 0x50) = puVar6;
      }
      else {
        *puVar4 = puVar6;
      }
      puVar4 = *(undefined4 **)(unaff_ESI + 0x44);
      iVar5 = local_38;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        puVar4 = (undefined4 *)*puVar4;
      }
      iVar5 = puVar4[3];
      puVar4[3] = iVar5 + local_40;
      if (iVar5 + local_40 == local_40) {
        puVar4[4] = puVar6;
      }
      *(int *)(unaff_ESI + 0x84) = *(int *)(unaff_ESI + 0x84) + local_40;
      iVar5 = *(int *)(unaff_ESI + 0x7c);
      iVar7 = local_40 + iVar5;
      *(int *)(unaff_ESI + 0x7c) = iVar7;
      if ((iVar5 < *(int *)(unaff_ESI + 0x74)) && (*(int *)(unaff_ESI + 0x74) <= iVar7)) {
        *(undefined1 *)(unaff_ESI + 0x78) = 0;
      }
      puVar6[4] = 0;
      FUN_011ec230((LPCRITICAL_SECTION)(unaff_ESI + 4));
      if (iVar8 == 2) {
        return 2;
      }
    }
  }
  return local_3c;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef apuStack_30
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e6fc0 @ 0x011e6fc0 (SporeApp(V2).c:2224521) [ci_lift, regvars]
void FUN_011e6fc0_ghidra(void)
{
  int iVar1;
  uint uVar2;
  int in_EAX;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar1 = *(int *)(in_EAX + 0x90);
  if (*(int *)(iVar1 + 0x10) == 1) {
    uVar3 = *(uint *)(in_EAX + 0x1f8);
    iVar6 = *(int *)(in_EAX + 0x1fc);
    iVar5 = *(int *)(in_EAX + 0x1ac) + iVar6 + (uint)CARRY4(*(uint *)(in_EAX + 0x1a8),uVar3);
    if ((*(int *)(iVar1 + 0x11c) <= iVar5) &&
       ((*(int *)(iVar1 + 0x11c) < iVar5 ||
        (*(uint *)(iVar1 + 0x118) <= *(uint *)(in_EAX + 0x1a8) + uVar3)))) {
      uVar4 = 1;
      goto LAB_011e7033;
    }
  }
  else {
    uVar7 = FUN_011e87a0(in_EAX + 0x1b0);
    uVar3 = (uint)uVar7;
    iVar6 = (int)uVar3 >> 0x1f;
    if ((iVar6 <= *(int *)(in_EAX + 0x1fc)) &&
       ((iVar6 < *(int *)(in_EAX + 0x1fc) || (uVar3 < *(uint *)(in_EAX + 0x1f8))))) {
      uVar4 = 1;
      goto LAB_011e7033;
    }
  }
  uVar4 = 0;
LAB_011e7033: ;
  *(undefined1 *)(iVar1 + 0x124) = uVar4;
  *(uint *)(iVar1 + 0x130) = *(int *)(iVar1 + 0x130) + uVar3;
  uVar2 = *(uint *)(in_EAX + 0x1a8);
  *(uint *)(in_EAX + 0x1a8) = uVar2 + uVar3;
  *(uint *)(in_EAX + 0x1ac) = *(int *)(in_EAX + 0x1ac) + iVar6 + (uint)CARRY4(uVar2,uVar3);
  *(uint *)(in_EAX + 0x88) = *(int *)(in_EAX + 0x88) + uVar3;
  uVar3 = FUN_011e6d70();
  if (*(int *)(iVar1 + 4) == 4) {
    FUN_011e6870(in_EAX,*(int *)(in_EAX + 0x70));
    return;
  }
  if ((uVar3 == 2) || (*(char *)(iVar1 + 0x124) != '\0')) {
    FUN_011ec170((LPCRITICAL_SECTION)(in_EAX + 4),(uint *)&DAT_014f6558);
    if (*(int *)(iVar1 + 4) != 4) {
      *(undefined4 *)(iVar1 + 4) = 3;
    }
    FUN_011ec230((LPCRITICAL_SECTION)(in_EAX + 4));
    FUN_011e6870(in_EAX,*(int *)(in_EAX + 0x70));
  }
  else if (uVar3 == 1) {
    FUN_011e7100(in_EAX,*(int *)(in_EAX + 0x70) + -1);
    return;
  }
  return;
}

// FUN_011e7100 @ 0x011e7100 (SporeApp(V2).c:2224585) [code_label, frame, global_type_by_use, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
void FUN_011e7100(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_011e70f0();
  extern uint LAB_011e71de();
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)(param_1 + 0x50);
  puVar6 = local_10;
  while (local_10 = puVar2, local_10 != (undefined4 *)0x0) {
    if ((local_10[4] == 0) || (local_10[4] == 1)) {
      *(undefined4 *)(param_1 + 0x80) = local_10[3];
      break;
    }
    puVar6 = *(undefined4 **)(param_1 + 0x50);
    if (puVar6 != (undefined4 *)0x0) {
      if (puVar6 == *(undefined4 **)(param_1 + 0x54)) {
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x50) = *puVar6;
      }
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
      *puVar6 = 0;
    }
    if (*(int *)(param_1 + 0x50) == 0) {
      *(uint *)(param_1 + 0x80) = local_10[3] + local_10[2] & 0xfffffff0;
    }
    local_c = 0;
    local_8 = 0;
    *local_10 = 0;
    local_4 = 0;
    (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
    puVar6 = local_10;
    puVar2 = *(undefined4 **)(param_1 + 0x50);
  }
  local_10 = puVar6;
  FUN_011ec170((LPCRITICAL_SECTION)(param_1 + 4),(uint *)&DAT_014f6558);
  iVar1 = *(int *)(param_1 + 0x8c);
  iVar5 = *(int *)(iVar1 + 0xc);
  while ((iVar5 != 0 && (iVar5 = *(int *)(iVar1 + 0xc), *(int *)(iVar5 + 4) != 1))) {
    uVar3 = *(uint *)(param_1 + 0x80);
    uVar4 = *(int *)(iVar5 + 0x120) - 1;
    if (*(uint *)(param_1 + 0x88) < uVar3) {
      if (uVar3 <= uVar4) break;
LAB_011e71de: ;
      if (uVar4 < *(uint *)(param_1 + 0x88)) break;
    }
    else if (uVar3 <= uVar4) goto LAB_011e71de;
    if (iVar1 == *(int *)(param_1 + 0x8c)) {
      *(int *)(param_1 + 0x8c) = iVar5;
    }
    else {
      *(int *)(*(int *)(iVar1 + 8) + 0xc) = iVar5;
    }
    if (iVar1 == *(int *)(param_1 + 0x94)) {
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar1 + 8);
    }
    else {
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 8) = *(undefined4 *)(iVar1 + 8);
    }
    if (iVar1 == *(int *)(param_1 + 0x90)) {
      iVar5 = *(int *)(iVar1 + 0xc);
      if (iVar5 == 0) {
        iVar5 = *(int *)(iVar1 + 8);
      }
      *(int *)(param_1 + 0x90) = iVar5;
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0x98);
    *(int *)(param_1 + 0x98) = iVar1;
    iVar1 = *(int *)(param_1 + 0x8c);
    iVar5 = *(int *)(iVar1 + 0xc);
  }
  FUN_011ec230((LPCRITICAL_SECTION)(param_1 + 4));
  uVar3 = *(uint *)(param_1 + 0x80);
  uVar4 = *(uint *)(param_1 + 0x88);
  if (uVar4 < uVar3) {
    puVar6 = (undefined4 *)((uVar3 - uVar4) - 0x11);
  }
  else {
    puVar6 = (undefined4 *)((*(int *)(param_1 + 100) - uVar4) - 0x10);
    if (((int)puVar6 < *(int *)(param_1 + 0x200)) &&
       (uVar4 = uVar4 - *(int *)(param_1 + 0x84),
       (int)uVar4 <= (int)((uVar3 - *(int *)(param_1 + 0x60)) + -0x11))) {
      uVar3 = uVar4 & 0x8000000f;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
      }
      if ((uVar3 == 0) || (*(int *)(*(int *)(param_1 + 0x90) + 0x10) == 1)) {
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
      }
      else {
        *(uint *)(param_1 + 0x60) = (*(int *)(param_1 + 0x5c) - uVar3) + 0x10;
      }
      rw_core_stdc_MemCopy(*(undefined4 **)(param_1 + 0x60),*(undefined4 **)(param_1 + 0x84),uVar4);
      iVar1 = *(int *)(param_1 + 0x60) + uVar4;
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x60);
      *(int *)(param_1 + 0x88) = iVar1;
      puVar6 = (undefined4 *)((*(int *)(param_1 + 0x80) - iVar1) - 0x11);
    }
  }
  iVar1 = *(int *)(param_1 + 0x200);
  if ((int)puVar6 < iVar1) {
    *(undefined4 *)(param_1 + 0x68) = 2;
    return;
  }
  iVar5 = *(int *)(param_1 + 0x90);
  if (*(int *)(iVar5 + 0x10) == 1) {
    iVar1 = *(int *)(iVar5 + 0x11c);
    uVar3 = *(uint *)(iVar5 + 0x118);
    iVar7 = *(int *)(param_1 + 0x1ac) + ((int)puVar6 >> 0x1f) +
            (uint)CARRY4(*(uint *)(param_1 + 0x1a8),(uint)puVar6);
    if ((iVar7 < iVar1) || ((iVar7 <= iVar1 && (*(uint *)(param_1 + 0x1a8) + (int)puVar6 <= uVar3)))
       ) {
      *(undefined4 **)(param_1 + 0x1f8) = puVar6;
      *(int *)(param_1 + 0x1fc) = (int)puVar6 >> 0x1f;
    }
    else {
      *(uint *)(param_1 + 0x1f8) = uVar3 - *(uint *)(param_1 + 0x1a8);
      *(uint *)(param_1 + 0x1fc) =
           (iVar1 - *(int *)(param_1 + 0x1ac)) - (uint)(uVar3 < *(uint *)(param_1 + 0x1a8));
    }
    local_10 = puVar6;
    rw_core_stdc_MemCopy(*(undefined4 **)(param_1 + 0x88),*(undefined4 **)(iVar5 + 0x114),
                 *(uint *)(param_1 + 0x1f8));
    *(int *)(iVar5 + 0x114) = *(int *)(iVar5 + 0x114) + *(int *)(param_1 + 0x1f8);
    FUN_011e6fc0();
    return;
  }
  *(int *)(param_1 + 0x1f8) = iVar1;
  *(int *)(param_1 + 0x1fc) = iVar1 >> 0x1f;
  FUN_011e8820((void *)(param_1 + 0x1b0),*(int *)(param_1 + 0x1a4),*(int *)(param_1 + 0x88),
               *(int *)(param_1 + 0x1a8),*(int *)(param_1 + 0x1ac),*(int *)(param_1 + 0x1f8),
               iVar1 >> 0x1f,&LAB_011e70f0,param_1,param_2);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e7410 @ 0x011e7410 (SporeApp(V2).c:2224734) [ci_lift, code_label, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
undefined4 * FUN_011e7410_ghidra(void *this, int param_1, undefined1 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_011e65e0();
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffc8;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int unaff_retaddr;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  *(undefined4 *)this = DAT_015d0350;
  sym_0Mutex_5fde60((void *)((int)this + 4),(char *)0x0,'\x01');
  *(int *)((int)this + 0x34) = param_1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  FUN_011e84f0((undefined4 *)((int)this + 0x1b0));
  local_20[0] = *(int *)((int)this + 0x34) * 0x138;
  piVar3 = local_20;
  local_20[1] = 4;
  local_20[2] = 0;
  local_20[3] = 1;
  local_20[4] = 0;
  local_20[5] = 1;
  local_20[6] = 0;
  local_20[7] = 1;
  (**(code **)(*DAT_016f4b10 + 4))((void *)(DAT_016f4b10), &local_30);
  *(int *)((int)this + 0x5c) = local_20[7];
  *(int *)((int)this + 0x60) = local_20[7];
  *(int *)((int)this + 0x80) = local_20[7];
  *(int *)((int)this + 0x84) = local_20[7];
  *(int *)((int)this + 0x88) = local_20[7];
  *(undefined4 *)((int)this + 0x30) = unaff_ESI;
  *(int *)((int)this + 100) = local_20[7] + unaff_retaddr;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0xfffffc18;
  *(undefined4 *)((int)this + 0x70) = 1000;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined1 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = unaff_ESI;
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &LAB_011e65e0;
  }
  *(undefined1 **)((int)this + 0x9c) = param_2;
  *(undefined4 *)((int)this + 0xa0) = param_3;
  FUN_011ea8f0((uint *)((int)this + 0xa4),0x100);
  *(undefined4 *)((int)this + 0x1a4) = 0;
  *(int *)((int)this + 0x200) = param_1;
  if (param_1 == 0) {
    *(uint *)((int)this + 0x200) = unaff_retaddr / 6 + 0x7ffU & 0xfffff800;
  }
  iVar5 = 0;
  if (0 < *(int *)((int)this + 0x34)) {
    iVar6 = 0;
    do {
      piVar2 = (int *)(*(int *)((int)this + 0x30) + iVar6);
      *piVar2 = iVar5;
      piVar2[1] = 0;
      piVar2[3] = iVar6 + 0x138 + *(int *)((int)this + 0x30);
      piVar2[0x4c] = 0;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x138;
    } while (iVar5 < *(int *)((int)this + 0x34));
  }
  *(undefined4 *)(*(int *)((int)this + 0x34) * 0x138 + -300 + *(int *)((int)this + 0x30)) = 0;
  uStack_2c = 0x14;
  puVar4 = &uStack_2c;
  uStack_28 = 4;
  uStack_24 = 0;
  local_20[0] = 1;
  local_20[1] = 0;
  local_20[2] = 1;
  local_20[3] = 0;
  local_20[4] = 1;
  (**(code **)(*DAT_016f4b10 + 4))((void *)(DAT_016f4b10), &stack0xffffffc4,puVar4,0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = 0;
    piVar3[1] = (int)this;
    piVar3[2] = 1;
    piVar3[3] = 0;
    piVar3[4] = 0;
  }
  puVar1 = *(undefined4 **)((int)this + 0x48);
  *piVar3 = 0;
  *(int **)((int)this + 0x48) = piVar3;
  *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + 1;
  if (puVar1 == (undefined4 *)0x0) {
    *(int **)((int)this + 0x44) = piVar3;
  }
  else {
    *puVar1 = piVar3;
  }
  local_30 = 0;
  uStack_2c = 1;
  uStack_28 = 0;
  uStack_24 = 1;
  local_20[0] = 0;
  local_20[1] = 1;
  (**(code **)(*DAT_016f4b10 + 4))((void *)(DAT_016f4b10), &stack0xffffffb8,&stack0xffffffc8,0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 1;
  }
  puVar1 = *(undefined4 **)((int)this + 0x3c);
  *puVar4 = 0;
  *(undefined4 **)((int)this + 0x3c) = puVar4;
  *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 1;
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 **)((int)this + 0x38) = puVar4;
    return this;
  }
  *puVar1 = puVar4;
  return this;
}
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e7a40 @ 0x011e7a40 (SporeApp(V2).c:2225137) [ci_lift]
void FUN_011e7a40_ghidra(void *this, uint param_1)
{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  iVar1 = *(int *)((int)this + 4);
  this_00 = (LPCRITICAL_SECTION)(iVar1 + 4);
  FUN_011ec170(this_00,(uint *)&DAT_014f6558);
  if (((((int)(param_1 & 0xff) < *(int *)(iVar1 + 0x34)) &&
       (puVar6 = (uint *)((param_1 & 0xff) * 0x138 + *(int *)(iVar1 + 0x30)), param_1 == *puVar6))
      && (uVar2 = puVar6[1], uVar2 != 0)) && (uVar2 != 4)) {
    if (uVar2 == 1) {
      FUN_011e6730(iVar1);
      FUN_011ec230(this_00);
      return;
    }
    puVar6[1] = 4;
    piVar8 = *(int **)(iVar1 + 0x50);
    bVar5 = false;
    if (piVar8 != (int *)0x0) {
      do {
        if ((piVar8[1] == *puVar6) && (piVar8[4] == 0)) {
          iVar3 = piVar8[5];
          puVar4 = *(undefined4 **)(iVar1 + 0x44);
          while (iVar3 = iVar3 + -1, iVar3 != 0) {
            puVar4 = (undefined4 *)*puVar4;
          }
          bVar5 = true;
          puVar4[3] = puVar4[3] - piVar8[2];
          FUN_011e6600(piVar8[2]);
          piVar8[4] = 2;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      if (bVar5) {
        for (puVar4 = *(undefined4 **)(iVar1 + 0x44); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)*puVar4) {
          if ((int)puVar4[3] < 1) {
            puVar4[4] = 0;
          }
          else if (*(int *)(puVar4[4] + 0x10) != 0) {
            for (puVar7 = *(undefined4 **)(iVar1 + 0x50);
                (puVar7[5] != puVar4[2] || (puVar7[4] != 0)); puVar7 = (undefined4 *)*puVar7) {
            }
            puVar4[4] = puVar7;
          }
        }
      }
    }
  }
  FUN_011ec230(this_00);
  return;
}

// FUN_011e7b70 @ 0x011e7b70 (SporeApp(V2).c:2225201) [ci_lift]
void FUN_011e7b70_ghidra(void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  
  iVar1 = *(int *)((int)param_1 + 4);
  puVar4 = *(uint **)(iVar1 + 0x94);
  if (puVar4 != (uint *)0x0) {
    while ((puVar4[1] == 1 || (puVar4[1] == 2))) {
      FUN_011e7a40(param_1,*puVar4);
      puVar4 = *(uint **)(iVar1 + 0x94);
    }
    if (*(int *)(iVar1 + 0x8c) != *(int *)(iVar1 + 0x90)) {
      do {
        FUN_011e6730(iVar1);
      } while (*(int *)(iVar1 + 0x8c) != *(int *)(iVar1 + 0x90));
    }
    *(undefined4 *)(*(int *)(iVar1 + 0x90) + 4) = 4;
    for (puVar2 = *(undefined4 **)(iVar1 + 0x44); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      puVar2[3] = 0;
    }
    iVar5 = *(int *)(iVar1 + 0x7c);
    FUN_011ec170((LPCRITICAL_SECTION)(iVar1 + 4),(uint *)&DAT_014f6558);
    iVar3 = *(int *)(iVar1 + 0x7c);
    iVar5 = iVar3 - iVar5;
    *(int *)(iVar1 + 0x7c) = iVar5;
    FUN_011ec230((LPCRITICAL_SECTION)(iVar1 + 4));
    if (((*(int *)(iVar1 + 0x74) <= iVar3) && (iVar5 < *(int *)(iVar1 + 0x74))) &&
       (*(undefined1 *)(iVar1 + 0x78) = 1, *(int *)(iVar1 + 0x68) == 1)) {
      FUN_011e8710((void *)(iVar1 + 0x1b0),*(int *)(iVar1 + 0x70));
    }
    for (puVar2 = *(undefined4 **)(iVar1 + 0x50); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      puVar2[4] = 2;
    }
    if (*(int *)(iVar1 + 0x68) == 2) {
      *(undefined4 *)(iVar1 + 0x68) = 0;
    }
  }
  return;
}

// FUN_011e7c70 @ 0x011e7c70 (SporeApp(V2).c:2225250) [ci_lift]
void FUN_011e7c70_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 4);
  *(undefined4 *)(param_1 + 0xc) = 2;
  FUN_011e6600(*(int *)(param_1 + 4));
  FUN_011ec170((LPCRITICAL_SECTION)(iVar1 + 4),(uint *)&DAT_014f6558);
  iVar2 = *(int *)(iVar1 + 0x68);
  if (iVar2 == 2) {
    *(undefined4 *)(iVar1 + 0x68) = 1;
  }
  FUN_011ec230((LPCRITICAL_SECTION)(iVar1 + 4));
  if (iVar2 == 2) {
    if (*(char *)(iVar1 + 0x78) != '\0') {
      FUN_011e7100(iVar1,*(int *)(iVar1 + 0x70));
      return;
    }
    FUN_011e7100(iVar1,*(int *)(iVar1 + 0x6c));
  }
  return;
}
