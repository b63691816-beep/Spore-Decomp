/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c59d90 @ 0x00c59d90 (SporeApp(V2).c:1343349)
undefined4 FUN_00c59d90(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x204);
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1f0) + iVar1 * 4);
  }
  return 0;
}

// FUN_00c59dc0 @ 0x00c59dc0 (SporeApp(V2).c:1343363) [vcall_this]
void FUN_00c59dc0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = param_1[0x7d] - param_1[0x7c] >> 2;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(param_1[0x7c] + iVar3 * 4);
      iVar2 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      if (iVar2 != 9) {
        FUN_00c485e0(piVar1);
        (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  FUN_00c46b80(param_1);
  return;
}

// FUN_00c59eb0 @ 0x00c59eb0 (SporeApp(V2).c:1343408) [vcall_this]
void FUN_00c59eb0(int *param_1)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = param_1[0x81];
  if ((iVar1 < 0) || (param_1[0x7d] - param_1[0x7c] >> 2 <= iVar1)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = *(void **)(param_1[0x7c] + iVar1 * 4);
  }
  FUN_00c485b0(pvVar2);
                    // WARNING: Could not recover jumptable at 0x00c59eef. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1a8))((void *)(param_1));
  return;
}

// FUN_00c59f00 @ 0x00c59f00 (SporeApp(V2).c:1343430) [vcall_this]
void FUN_00c59f00(int *param_1)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = param_1[0x81];
  if ((iVar1 < 0) || (param_1[0x7d] - param_1[0x7c] >> 2 <= iVar1)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = *(void **)(param_1[0x7c] + iVar1 * 4);
  }
  FUN_00c485e0(pvVar2);
  if (param_1[0x81] == (param_1[0x7d] - param_1[0x7c] >> 2) + -1) {
    FUN_00c485e0(param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00c59f5e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1ac))((void *)(param_1));
  return;
}

// FUN_00c5a180 @ 0x00c5a180 (SporeApp(V2).c:1343550) [ci_lift, vcall_this]
void FUN_00c5a180_ghidra(void *this, uint param_1)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if (((param_1 < 5) &&
      (piVar1 = *(int **)(*(int *)((int)this + 0x1f0) + param_1 * 4), piVar1 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1)), 1 < iVar3)) {
    if (iVar3 < 4) {
      cVar2 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1));
      if (cVar2 == '\0') {
        FUN_00c487d0(piVar1);
        return;
      }
      FUN_00c487d0(piVar1);
    }
    else if (iVar3 == 9) {
      FUN_00c487d0(piVar1);
      return;
    }
  }
  return;
}

// FUN_00c5a260 @ 0x00c5a260 (SporeApp(V2).c:1343578) [ci_lift]
void FUN_00c5a260_ghidra(void *param_1)
{
  FUN_00c5a180(param_1,*(uint *)((int)param_1 + 0x204));
  return;
}

// FUN_00c5a280 @ 0x00c5a280 (SporeApp(V2).c:1343587) [ci_lift, vcall_this]
void FUN_00c5a280_ghidra(void *this, uint param_1)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if ((param_1 < 5) &&
     (piVar1 = *(int **)(*(int *)((int)this + 0x1f0) + param_1 * 4), piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    if (iVar3 == 3) {
      cVar2 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1));
      if (cVar2 == '\0') {
        FUN_00c487d0(piVar1);
        return;
      }
      FUN_00c487d0(piVar1);
    }
    else if (iVar3 == 9) {
      FUN_00c487d0(piVar1);
      return;
    }
  }
  return;
}

// FUN_00c5a390 @ 0x00c5a390 (SporeApp(V2).c:1343615) [ci_lift]
void FUN_00c5a390_ghidra(void *param_1)
{
  FUN_00c5a280(param_1,*(uint *)((int)param_1 + 0x204));
  return;
}

// FUN_00c5a3b0 @ 0x00c5a3b0 (SporeApp(V2).c:1343624) [ci_lift, vcall_this]
void FUN_00c5a3b0_ghidra(void *this, uint param_1)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if ((param_1 < 5) &&
     (piVar1 = *(int **)(*(int *)((int)this + 0x1f0) + param_1 * 4), piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    if (iVar3 == 3) {
      cVar2 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1));
      if (cVar2 == '\0') {
        FUN_00c487d0(piVar1);
        return;
      }
      FUN_00c487d0(piVar1);
    }
    else if (iVar3 == 9) {
      FUN_00c487d0(piVar1);
      return;
    }
  }
  return;
}

// FUN_00c5a790 @ 0x00c5a790 (SporeApp(V2).c:1343703) [vcall_this]
void FUN_00c5a790(int *param_1)
{
  void *pvVar1;
  
  FUN_00c47a10(param_1);
  pvVar1 = (void *)0x0;
  param_1[0x81] = 0;
  if (0 < (int)(param_1[0x7d] - param_1[0x7c] & 0xfffffffcU)) {
    pvVar1 = *(void **)param_1[0x7c];
  }
  FUN_00c485b0(pvVar1);
                    // WARNING: Could not recover jumptable at 0x00c5a7cb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1a8))((void *)(param_1));
  return;
}

// FUN_00c5a990 @ 0x00c5a990 (SporeApp(V2).c:1343758) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00c5a990_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c5aa6c();
  undefined4 stack0xffffffdc;
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar2 = FUN_00c4ad50(param_1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  uVar2 = (**(code **)(*param_1 + 0x1a4))((void *)(param_1));
  if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
  (**(code **)(*param_1 + 0x170))((void *)(param_1));
  puVar7 = (undefined4 *)0x0;
  uVar2 = 0;
  puStack_14 = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  uStack_c = 0;
  puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[0x60] + 0x28))(0x6d03cf70);
  if ((*(ushort *)(puVar3 + 4) & 0x30) == 0) {
    if (*(short *)((int)puVar3 + 0x12) == 0) goto LAB_00c5aa6c;
    iVar6 = 1;
  }
  else {
    iVar6 = puVar3[2];
    if (iVar6 < 1) goto LAB_00c5aa6c;
  }
  if ((*(ushort *)(puVar3 + 4) & 0x30) == 0) {
    puVar3 = (undefined4 *)(-(uint)(*(short *)((int)puVar3 + 0x12) != 0) & (uint)puVar3);
  }
  else {
    puVar3 = (undefined4 *)*puVar3;
  }
  if (0 < iVar6) {
    do {
      if (puVar7 < puStack_10) {
        puStack_14 = puVar7 + 1;
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar3;
        }
      }
      else {
        FUN_00b96600(&uStack_18,puVar7,(undefined4 *)&stack0xffffffdc);
      }
      puVar3 = puVar3 + 3;
      iVar6 = iVar6 + -1;
      uVar2 = uStack_18;
      puVar7 = puStack_14;
    } while (iVar6 != 0);
  }
LAB_00c5aa6c: ;
  FUN_00feb9f0();
  iVar8 = (int)((int)puVar7 - uVar2) >> 2;
  iVar6 = 0;
  if (0 < iVar8) {
    do {
      piVar4 = *(int **)(uVar2 + iVar6 * 4);
      FUN_00c451e0((int)param_1);
      piVar4 = FUN_00fec590(piVar4);
      if (piVar4 == (int *)0x0) {
        (**(code **)(*param_1 + 0x44))((void *)(param_1));
        if ((uStack_18 != 0) && (*(int *)(uStack_18 - 4) != 0)) {
          uStack_18 = FUN_00f47380(uStack_18);
        }
        return uStack_18 & 0xffffff00;
      }
      (**(code **)*piVar4)((void *)(piVar4));
      piVar1 = (int *)param_1[0x7d];
      if (piVar1 < (int *)param_1[0x7e]) {
        param_1[0x7d] = (int)(piVar1 + 1);
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      else {
        FUN_00aea5d0(param_1 + 0x7c,piVar1,(int *)&stack0xffffffdc);
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      iVar6 = iVar6 + 1;
      uVar2 = uStack_18;
    } while (iVar6 < iVar8);
  }
  uVar5 = FUN_00c4a0c0(param_1);
  param_1[0x81] = 0;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    uVar5 = FUN_00f47380(uVar2);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef uStack_18
#undef puStack_14
#undef puStack_10
#undef uStack_c

// FUN_00c5ab80 @ 0x00c5ab80 (SporeApp(V2).c:1343867)
void FUN_00c5ab80(int *param_1)
{
  int *this;
  void *_Dst;
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  this = param_1 + 0x7c;
  iVar3 = param_1[0x7d] - param_1[0x7c] >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      piVar4 = *(int **)(*this + iVar2 * 4);
      pvVar1 = (void *)FUN_00feb9f0();
      FUN_00fedca0(pvVar1,piVar4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  pvVar1 = (void *)param_1[0x83];
  _Dst = (void *)param_1[0x82];
  memcpy(_Dst,pvVar1,0);
  param_1[0x83] = param_1[0x83] + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  iVar2 = (int)((ulonglong)((longlong)(param_1[0x88] - param_1[0x87]) * -0x2aaaaaab) >> 0x20);
  param_1[0x88] = param_1[0x88] + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
  FUN_00e25bd0(this,(int *)*this,(int *)param_1[0x7d]);
  param_1[0x81] = -1;
  FUN_00c49f90(param_1);
  return;
}

// FUN_00c5ac60 @ 0x00c5ac60 (SporeApp(V2).c:1343905) [ci_lift, vcall_this]
void FUN_00c5ac60_ghidra(void *this, undefined4 *param_1)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = FUN_00c44c80((int)this);
  if (bVar1) {
    if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
      *(undefined2 *)*param_1 = 0;
      param_1[1] = *param_1;
    }
    uVar3 = 0;
    if (-1 < *(int *)((int)this + 0x204)) {
      do {
        iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x1f0) + uVar3 * 4) + 0x60))((void *)(*(int *)(*(int *)((int)this + 0x1f0) + uVar3 * 4)));
        if ((iVar2 == 3) || (iVar2 == 9)) {
          FUN_00c5a3b0(this,uVar3);
          FUN_004e0850(param_1,L"%s\n\n");
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 <= *(int *)((int)this + 0x204));
    }
  }
  return;
}

// FUN_013463b0 @ 0x013463b0 (SporeApp(V2).c:2459847) [code_label, frame]
void FUN_013463b0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00b6f860();
  extern uint LAB_00c5a8b0();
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
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mCurrSubMissionIndex";
  local_3c[1] = (char *)0x2851967;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x204;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576638;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSubMissions";
  local_3c[1] = (char *)0x2851968;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c5a8b0;
  local_14 = FUN_00aca730;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576674;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDataRegister_PlanetKeys";
  local_3c[1] = (char *)0x285196a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b04e00;
  local_14 = FUN_00c761c0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00eafe40;
  local_3c[2] = (char *)0x208;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015766b0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDataRegister_SpeciesIDs";
  local_3c[1] = (char *)0x285196b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x21c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015766ec;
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
