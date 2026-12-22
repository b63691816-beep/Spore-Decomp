/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e04560 @ 0x00e04560 (SporeApp(V2).c:1588414) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e04560_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  extern undefined4 _DAT_00000004;
  undefined4 stack0xffffffd4;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  piVar1 = FUN_00e012b0(this,0x562a141);
  piVar5 = (int *)0x0;
  if (piVar1 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  }
  piVar1 = FUN_00e012b0(this,0x562a0f7);
  if (piVar1 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  }
  piVar1 = FUN_00e012b0(this,0x55d626f);
  piVar2 = FUN_00e012b0(this,0x46977ff);
  FUN_006b5060(auStack_14);
  if (param_1 == '\0') {
    uVar3 = (**(code **)(*local_18 + 0x20))((void *)(local_18));
    if ((uVar3 & 4) == 0) {
      (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(undefined1 *)((int)this + 0x88));
      iVar6 = 0x615ffa7;
      goto LAB_00e04667;
    }
  }
  (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
  if ((cStack_4 == '\0') && (*(char *)((int)this + 0x88) != '\0')) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar4);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  iVar6 = 0x615ffa8;
LAB_00e04667: ;
  FUN_006b54b0(&stack0xffffffd4,0xc0152a6d,iVar6);
  uVar8 = 1;
  uVar7 = 0xffffffff;
  uVar4 = SP_cString_c_str((int)&stack0xffffffd4);
  piVar1 = (int *)(**(code **)(_DAT_00000004 + 0x10))(uVar4,uVar7,uVar8);
  FUN_00806de0(piVar1,(char)uVar4);
  SP_cString_cString((int *)&stack0xffffffd4);
  return;
}
#undef local_18
#undef auStack_14
#undef cStack_4

// FUN_00e046b0 @ 0x00e046b0 (SporeApp(V2).c:1588477) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00e046b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  piVar1 = FUN_00e012b0(this,0x4c61dd8);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_2);
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,unaff_EBX);
  (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  piVar1 = FUN_00e012b0(this,0x4c61b50);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,unaff_retaddr);
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,unaff_EDI);
  (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e04770 @ 0x00e04770 (SporeApp(V2).c:1588511) [ci_lift, vcall_this]
void FUN_00e04770_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  
  piVar4 = *(int **)((int)this + param_1 * 0xc + 0x8c);
  piVar1 = FUN_00e012b0(this,0x46977ff);
  piVar10 = piVar4;
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), piVar4,0);
  piVar2 = FUN_00e012b0(this,0x55d626f);
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), piVar4,0);
  piVar3 = FUN_00e012b0(this,0x46977ff);
  (**(code **)(*piVar3 + 0xf0))((void *)(piVar3), (int)piVar4 + 0x323776,0);
  piVar3 = FUN_00e012b0(this,0x55d626f);
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), (int)piVar4 + 0x323776,0);
  (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1,0);
  iVar9 = 1;
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  pfVar5 = (float *)FUN_00b6f0c0();
  uVar6 = FUN_00458a40(pfVar5);
  piVar4 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
  if (piVar4 == (int *)0x0) {
    pvVar7 = (void *)0x0;
  }
  else {
    pvVar7 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x53eb526);
  }
  FUN_00831170(pvVar7,0,uVar6);
  FUN_00831170(pvVar7,2,uVar6);
  piVar4 = (int *)(**(code **)(*piVar2 + 0xa8))((void *)(piVar2));
  if (piVar4 == (int *)0x0) {
    pvVar7 = (void *)0x0;
  }
  else {
    pvVar7 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x53eb526);
  }
  FUN_00831170(pvVar7,0,uVar6);
  FUN_00831170(pvVar7,2,uVar6);
  iVar9 = FUN_00bf0f40(iVar9);
  iVar9 = FUN_00bef920(iVar9);
  piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x55d5429,1);
  piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x10edf11);
  uVar8 = 0x42c80000;
  if (iVar9 == 1) {
    uVar8 = 0;
  }
  else if (iVar9 == 2) {
    uVar8 = 0x42860000;
  }
  (**(code **)(*piVar4 + 4))((void *)(piVar4), uVar8);
  return;
}

// FUN_00e04960 @ 0x00e04960 (SporeApp(V2).c:1588577) [ci_lift, vcall_this]
void FUN_00e04960_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = *(int *)((int)this + param_1 * 0xc + 0x8c);
  iVar1 = param_1 * 0xc;
  piVar3 = FUN_00e012b0(this,0x46977ff);
  piVar5 = (int *)0x0;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), iVar2);
  piVar3 = FUN_00e012b0(this,0x55d626f);
  (**(code **)(*piVar3 + 0xf0))((void *)(piVar3), iVar2,0);
  piVar3 = *(int **)((int)this + iVar1 + 0x94);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + iVar1 + 0x94) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
  piVar3 = FUN_00e012b0(this,0x46977ff);
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), iVar2 + 0x323776,0);
  piVar4 = FUN_00e012b0(this,0x55d626f);
  piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), iVar2 + 0x323776,0);
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
  *(undefined1 *)((int)this + iVar1 + 0x91) = 0;
  return;
}

// FUN_00e04a50 @ 0x00e04a50 (SporeApp(V2).c:1588612) [vcall_this]
void FUN_00e04a50(undefined4 param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x8ed27e7a);
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x5234b49), iVar2 != 0)) {
    return;
  }
  FUN_00808ad0(param_2,
               L"ui_material_blink -color (2,2,2) -frequency 1 -intensity 1 -func 1 -func_inv 1",0);
  return;
}

// FUN_00e04b40 @ 0x00e04b40 (SporeApp(V2).c:1588665) [ci_lift, regvars, vcall_this]
undefined4 FUN_00e04b40_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int *unaff_ESI;
  undefined1 *puVar7;
  
  piVar1 = FUN_00e012b0(param_1,-1);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    if (param_1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)param_1 + 0x70;
    }
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), iVar2);
  }
  piVar1 = FUN_00e012b0(param_1,0x5a55b10);
  if (piVar1 != (int *)0x0) {
    if (param_1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)param_1 + 0x70;
    }
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), iVar2);
  }
  piVar1 = FUN_00e012b0(param_1,0x5a55b20);
  if (piVar1 != (int *)0x0) {
    if (param_1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)param_1 + 0x70;
    }
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), iVar2);
  }
  piVar1 = FUN_00e012b0(param_1,0x5a55b30);
  if (piVar1 != (int *)0x0) {
    if (param_1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)param_1 + 0x70;
    }
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), iVar2);
  }
  piVar1 = FUN_00e012b0(param_1,0x5a55b40);
  if (piVar1 != (int *)0x0) {
    if (param_1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)param_1 + 0x70;
    }
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), iVar2);
  }
  puVar6 = (undefined1 *)((int)param_1 + 0x90);
  uVar5 = 0;
  puVar7 = puVar6;
  do {
    *(uint *)(puVar7 + -4) = uVar5 + 0x4655fd5;
    *puVar7 = 0;
    puVar7[1] = 0;
    piVar1 = *(int **)(puVar7 + 4);
    *(undefined4 *)(puVar7 + 4) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar5 = uVar5 + 1;
    puVar7 = puVar7 + 0xc;
  } while (uVar5 < 4);
  piVar1 = (int *)SP_MessageServer();
  *(int **)((int)param_1 + 0x74) = piVar1;
  *(void **)((int)param_1 + 0x78) = param_1;
  *(undefined4 **)((int)param_1 + 0x7c) = &DAT_015a4884;
  *(undefined4 *)((int)param_1 + 0x80) = 3;
  *(undefined4 *)((int)param_1 + 0x84) = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != (void *)0x0)) {
    uVar5 = 0;
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,*(undefined4 *)((int)&DAT_015a4884 + uVar5));
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0xc);
  }
  uVar5 = 0;
  do {
    *puVar6 = 0;
    FUN_00e04960(param_1,uVar5);
    uVar5 = uVar5 + 1;
    puVar6 = puVar6 + 0xc;
  } while (uVar5 < 4);
  piVar1 = FUN_00e012b0(param_1,0x562a0f7);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x562a2da,1);
  iVar2 = FUN_01021260();
  puVar3 = (undefined4 *)FUN_00c707e0(iVar2);
  uVar4 = (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar3);
  if (unaff_ESI != (int *)0x0) {
    uVar4 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00e04d10 @ 0x00e04d10 (SporeApp(V2).c:1588776) [ci_lift, regvars, vcall_this]
void FUN_00e04d10_ghidra(void *this, undefined4 param_1, int param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *this_00;
  undefined4 uVar4;
  int *piVar5;
  int *unaff_EBX;
  int *unaff_EBP;
  int *piVar6;
  wchar_t *pwVar7;
  undefined1 uVar8;
  LPCWSTR pWVar9;
  undefined1 uVar10;
  float fVar11;
  int *piStack_c;
  int iStack_8;
  
  uVar4 = *(undefined4 *)((int)this + param_2 * 0xc + 0x8c);
  puVar1 = (undefined4 *)((int)this + param_2 * 0xc + 0x8c);
  piVar2 = FUN_00e012b0(this,0x46977ff);
  fVar11 = 0.0;
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), uVar4);
  uVar4 = *puVar1;
  piVar3 = FUN_00e012b0(this,0x55d626f);
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), uVar4,0);
  if (*(int *)(iStack_8 + 0x2a0) != -1) {
    this_00 = (void *)FUN_00b3d4a0();
    uVar4 = FUN_00ae9f10(this_00,iStack_8);
    if ((char)uVar4 == '\0') {
      *(undefined1 *)((int)puVar1 + 5) = 1;
      FUN_00e04a50(piStack_c,piVar2);
      FUN_00e04a50(piStack_c,piVar3);
      goto LAB_00e04e49;
    }
  }
  if (*(char *)((int)puVar1 + 5) != '\0') {
    piVar6 = (int *)0x0;
    if (piVar2 == (int *)0x0) {
      piStack_c = (int *)0x0;
    }
    else {
      piStack_c = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    }
    if (piVar3 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    }
    uVar10 = 0;
    pWVar9 = (LPCWSTR)&DAT_00000008;
    (**(code **)(*piStack_c + 0x28))((void *)(piStack_c));
    uVar8 = 0;
    pwVar7 = L"ui_material_default";
    piVar5 = (int *)(**(code **)(*unaff_EBX + 0x10))((void *)(unaff_EBX));
    FUN_00808ad0(piVar5,pwVar7,uVar8);
    (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 8,0);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6), L"ui_material_default",0);
    FUN_00808ad0(piVar6,pWVar9,uVar10);
    *(undefined1 *)((int)puVar1 + 5) = 0;
  }
LAB_00e04e49: ;
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x46adf86,1);
  uVar4 = 1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x46adf86,1);
  FUN_00bd80d0(unaff_EBP);
  piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x10edf11);
  piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x10edf11);
  if (fVar11 <= 0.0) {
    fVar11 = 0.0;
  }
  if (100.0 <= fVar11) {
    fVar11 = 100.0;
  }
  (**(code **)(*piVar2 + 4))((void *)(piVar2), fVar11);
  (**(code **)(*piVar3 + 4))((void *)(piVar3), uVar4);
  return;
}

// FUN_00e052d0 @ 0x00e052d0 (SporeApp(V2).c:1588900) [frame, vcall_this]
void FUN_00e052d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  char *pcVar8;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xdc),(int *)&local_4,(uint *)&param_1);
  piVar5 = local_4;
  if (local_4 != (int *)((int)this + 0xe0)) {
    iVar1 = local_4[5];
    FUN_00e04960(this,iVar1);
    piVar6 = *(int **)((int)this + iVar1 * 0xc + 0x94);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + iVar1 * 0xc + 0x94) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    *(int *)((int)this + 0xf0) = *(int *)((int)this + 0xf0) + -1;
    eastl_RBTreeIncrement(piVar5);
    RBTreeErase(piVar5,(int *)((int)this + 0xe0));
    FUN_00f47380((int)piVar5);
  }
  bVar3 = false;
  piVar5 = (int *)FUN_00b3d300();
  piVar6 = FUN_00b25fb0(piVar5);
  pvVar7 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b25ca0(pvVar7);
  piVar5 = *(int **)pcVar8;
  while ((piVar5 != *(int **)(pcVar8 + 4) && (!bVar3))) {
    piVar2 = (int *)*piVar5;
    if ((piVar2 != piVar6) && ((piVar2 != param_1 && (*(char *)((int)piVar2 + 0x8a) == '\0')))) {
      bVar3 = true;
    }
    piVar5 = piVar5 + 1;
  }
  if ((*(char *)((int)this + 0x88) == '\0') || (!bVar3)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)((int)this + 0x88) = uVar4;
  FUN_00e04560(this,'\0');
  return;
}
#undef local_4

// FUN_00e05530 @ 0x00e05530 (SporeApp(V2).c:1589037) [vcall_this]
void FUN_00e05530(int param_1)
{
  int iVar1;
  int iVar2;
  void *this;
  int *piVar3;
  
  iVar1 = FUN_00e053c0(param_1);
  if (iVar1 != -1) {
    iVar2 = FUN_00cf74c0();
    iVar2 = GetThreadPriority_4c08ac(iVar2);
    if (*(int *)(iVar2 + 0x140) != iVar1) {
      iVar2 = FUN_00cf74c0();
      this = (void *)GetThreadPriority_4c08ac(iVar2);
      FUN_00cf1be0(this,iVar1);
      return;
    }
    piVar3 = (int *)FUN_00cf74c0();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x1b,0);
  }
  return;
}

// FUN_00e05870 @ 0x00e05870 (SporeApp(V2).c:1589188) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00e05870_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0137e8e0();
  int *piVar1;
  int *piVar2;
  void *this;
  int *unaff_ESI;
  int *unaff_EDI;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &local_14,&LAB_0137e8e0);
  for (piVar2 = unaff_EDI; piVar1 = unaff_EDI, piVar2 != unaff_ESI; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*(int *)*piVar2 + 0xb8))((void *)(*piVar2), &LAB_0137e8e0);
    }
    FUN_00c9fa70(this,uStack_4,'\0');
  }
  for (; piVar1 < unaff_ESI; piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc0))((void *)(*piVar1));
    }
  }
  if ((unaff_EDI != (int *)0x0) && (unaff_EDI[-1] != 0)) {
    FUN_00f47380((int)unaff_EDI);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef uStack_4

// FUN_00e05930 @ 0x00e05930 (SporeApp(V2).c:1589228) [ci_lift, code_label, frame, vcall_this]
void FUN_00e05930_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00e05a40();
  extern uint LAB_0137e8e0();
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  void *this;
  char cVar7;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = uStack_24;
  piVar5 = (int *)FUN_00b30d70();
  iVar6 = (**(code **)(*piVar5 + 0x70))((void *)(piVar5));
  if (iVar6 == 0) {
    FUN_00e046b0(param_1,0,0);
    return;
  }
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  piVar5 = (int *)FUN_00b30d70();
  (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &uStack_14,&LAB_0137e8e0);
  uVar4 = uStack_4;
  cVar7 = '\0';
  bVar1 = false;
  uStack_24 = uStack_24 & 0xffffff00;
  bVar2 = false;
  if (uStack_4 != 0xffffffff) {
    bVar1 = true;
    if (uStack_4 == 0) {
      cVar7 = '\x01';
      GHIDRA_PART(uint3, uStack_24, 1) = SUB43(uVar3,1);
      uStack_24 = CONCAT31(GHIDRA_PART(uint3, uStack_24, 1),1);
    }
    else if (uStack_4 == 1) {
      bVar2 = true;
    }
  }
  piVar5 = piStack_1c;
  if (piStack_1c != param_1) {
    do {
      if ((cVar7 != '\0') && (bVar2)) break;
      if ((int *)*piVar5 == (int *)0x0) {
        this = (void *)0x0;
      }
      else {
        this = (void *)(**(code **)(*(int *)*piVar5 + 0xb8))((void *)(*piVar5), &LAB_0137e8e0);
      }
      if (bVar1) {
        FUN_00c9fa70(this,uVar4,'\0');
      }
      else if (*(int *)((int)this + 0xb24) == 0) {
        cVar7 = '\x01';
      }
      else if (*(int *)((int)this + 0xb24) == 1) {
        bVar2 = true;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != param_1);
    uStack_24 = CONCAT31(GHIDRA_PART(uint3, uStack_24, 1),cVar7);
  }
  if (cVar7 != '\0') {
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
    if (bVar2) goto LAB_00e05a40;
  }
  uStack_4 = uStack_4 & 0xffffff00;
LAB_00e05a40: ;
  FUN_00e046b0(pvStack_20,uStack_24,1);
  for (piVar5 = piStack_1c; piVar5 < param_1; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
    }
  }
  if ((piStack_1c != (int *)0x0) && (piStack_1c[-1] != 0)) {
    FUN_00f47380((int)piStack_1c);
  }
  return;
}
#undef uStack_24
#undef pvStack_20
#undef piStack_1c
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_4

// FUN_00e06220 @ 0x00e06220 (SporeApp(V2).c:1589557) [ci_lift, frame, vcall_this]
void FUN_00e06220_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)((int)this + 0xbc) = fVar1 + *(float *)((int)this + 0xbc);
  iVar4 = FUN_00b3d4a0();
  uVar5 = FUN_00ae9390(iVar4);
  bVar2 = (byte)uVar5;
  local_8[0] = 0x63bf17c;
  local_8[1] = 0x63bf17d;
  iVar4 = 0;
  do {
    piVar6 = FUN_00e012b0(this,local_8[iVar4]);
    if (piVar6 != (int *)0x0) {
      bVar3 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
      if ((bVar3 & 1) != bVar2) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,(bVar3 & 1) == 0);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  if (bVar2 != *(byte *)((int)this + 0x89)) {
    FUN_00e04560(this,bVar2);
  }
  *(byte *)((int)this + 0x89) = bVar2;
  uVar8 = 0;
  piVar6 = (int *)((int)this + 0x94);
  do {
    if (((char)piVar6[-1] != '\0') && (*piVar6 != 0)) {
      FUN_00e04d10(this,param_1,uVar8);
    }
    uVar8 = uVar8 + 1;
    piVar6 = piVar6 + 3;
  } while (uVar8 < 4);
  FUN_00e060c0(this,0x5a55b10,(int *)((int)this + 200));
  FUN_00e060c0(this,0x5a55b20,(int *)((int)this + 0xcc));
  FUN_00e060c0(this,0x5a55b30,(int *)((int)this + 0xd0));
  FUN_00e060c0(this,0x5a55b40,(int *)((int)this + 0xd4));
  FUN_00e04aa0(this);
  piVar6 = (int *)FUN_00b3d300();
  piVar6 = FUN_00b25fb0(piVar6);
  if (piVar6 != (int *)0x0) {
    iVar4 = FUN_00bf01e0((int)piVar6);
    if (piVar6[0xa6] < 3) {
      iVar7 = EA_Thread_ThreadFactory_GetThreadSize();
      iVar7 = iVar7 - iVar4;
    }
    else {
      iVar7 = 0;
    }
    FUN_00e05ab0(this,0x643d8b3,0x4cac3c5,0x643edb7,iVar7);
    if (piVar6[0xa6] < 4) {
      iVar7 = FUN_00befd30();
      iVar7 = iVar7 - iVar4;
    }
    else {
      iVar7 = 0;
    }
    FUN_00e05ab0(this,0x643d8da,-0xb83d873,0x643edbe,iVar7);
  }
  return;
}
#undef local_8

// FUN_00e063d0 @ 0x00e063d0 (SporeApp(V2).c:1589635) [ci_lift, frame, regvars, vcall_this]
void FUN_00e063d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 unaff_EDI;
  int *piVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  if (param_1 != piVar3) {
    piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0xdc),(int *)&local_4,(uint *)&param_1);
    if (*piVar3 != (int)this + 0xe0) {
      piVar3 = FUN_00badea0((void *)((int)this + 0xdc),(uint *)&param_1);
      iVar1 = *piVar3;
      uVar2 = *(undefined4 *)((int)this + iVar1 * 0xc + 0x8c);
      piVar3 = FUN_00e012b0(this,0x46977ff);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), uVar2,0);
      uVar2 = *(undefined4 *)((int)this + iVar1 * 0xc + 0x8c);
      piVar4 = FUN_00e012b0(this,0x55d626f);
      piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), uVar2,0);
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      piVar6 = (int *)0x10;
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x10,unaff_EDI);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,unaff_EDI);
      piVar5 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
      (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 4,unaff_EDI);
      (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 4,unaff_EDI);
      (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
      (**(code **)(*piVar4 + 0x90))((void *)(piVar4));
    }
  }
  return;
}
#undef local_4

// FUN_00e064f0 @ 0x00e064f0 (SporeApp(V2).c:1589678) [vcall_this]
void FUN_00e064f0(void *this, int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00badea0((void *)((int)this + 0xdc),(uint *)&param_2);
  *piVar1 = param_1;
  *(undefined1 *)((int)this + (param_1 * 3 + 0x24) * 4) = 1;
  *(undefined1 *)((int)this + param_1 * 0xc + 0x91) = 0;
  piVar1 = *(int **)((int)this + param_1 * 0xc + 0x94);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + param_1 * 0xc + 0x94) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e04770(this,param_1);
  return;
}

// FUN_00e06560 @ 0x00e06560 (SporeApp(V2).c:1589703) [ci_lift]
void FUN_00e06560_ghidra(void *this, uint param_1, int *param_2)
{
  if ((param_1 == 0x3ac86ad) || (param_1 == 0x3ac86b5)) {
    FUN_00e063d0(this,(int *)param_2[4]);
  }
  else if (param_1 == 0x52f1544) {
    FUN_00e05930(this);
    FUN_00e03f80(this,0x52f1544,param_2);
    return;
  }
  FUN_00e03f80(this,param_1,param_2);
  return;
}

// FUN_00e065c0 @ 0x00e065c0 (SporeApp(V2).c:1589720)
void FUN_00e065c0(void *param_1)
{
  undefined4 *puVar1;
  bool bVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  bVar2 = false;
  pvVar3 = (void *)FUN_00b3d300();
  piVar4 = (int *)FUN_00b25ca0(pvVar3);
  puVar5 = (undefined4 *)*piVar4;
  puVar1 = (undefined4 *)piVar4[1];
  if (puVar5 != puVar1) {
    do {
      piVar4 = (int *)*puVar5;
      if ((*(char *)((int)piVar4 + 0x8a) == '\0') && (*(char *)((int)piVar4 + 0x8b) != '\0')) {
        FUN_00e064f0(param_1,piVar4[0xa7],piVar4);
        bVar2 = true;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != puVar1);
    if (bVar2) {
      *(undefined1 *)((int)param_1 + 0x88) = 1;
      FUN_00e04560(param_1,'\0');
    }
  }
  return;
}

// FUN_00e06630 @ 0x00e06630 (SporeApp(V2).c:1589753) [frame]
void FUN_00e06630(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0xdc),(int *)&local_4,(uint *)&param_1);
  piVar1 = param_1;
  if (*piVar2 == (int)this + 0xe0) {
    uVar4 = 0;
    pcVar3 = (char *)((int)this + 0x90);
    do {
      if (*pcVar3 == '\0') break;
      uVar4 = uVar4 + 1;
      pcVar3 = pcVar3 + 0xc;
    } while (uVar4 < 4);
    FUN_00e064f0(this,uVar4,param_1);
    piVar1[0xa7] = uVar4;
    if (uVar4 == 0) {
      *(undefined1 *)((int)this + 0x88) = 1;
      FUN_00e04560(this,'\0');
    }
  }
  return;
}
#undef local_4

// FUN_00f0fbc0 @ 0x00f0fbc0 (SporeApp(V2).c:1760265) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#undef _DAT_015ad5e8
#undef _DAT_015ad5ec
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_015ad5e8 (*(undefined4 *)GIMG(0x15ad5e8))
#define _DAT_015ad5ec (*(undefined4 *)GIMG(0x15ad5ec))
void FUN_00f0fbc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  int *piVar1;
  void *this;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint *this_00;
  undefined4 *unaff_EBX;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  FUN_00f0f290(param_1);
  iVar3 = FUN_00b3d300();
  local_20 = FUN_00b1fdb0(iVar3);
  if (local_20 != 0) {
    iVar3 = FUN_00b3d320();
    piVar4 = (int *)FUN_00b1de80(iVar3);
    if (piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0xde67264f,&local_24);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(unaff_EBX);
        _DAT_015ad5e8 = *pfVar5;
      }
      cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0xf7dc67f7,&stack0xffffffd4);
      if ((cVar2 != '\0') && (*(short *)((int)local_24 + 0x12) == 0xd)) {
        puVar6 = FUN_0041ea70(local_24);
        _DAT_015ad5ec = *puVar6;
      }
    }
    piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x562a2da);
    if (piVar4 != (int *)0x0) {
      iVar3 = *piVar4;
      uVar7 = (**(code **)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 4) + 4))((void *)(*(int *)(DAT_016c7aa4 + 0x74) + 4));
      (**(code **)(iVar3 + 0x80))(uVar7);
    }
    piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x190722e);
    if (piVar4 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      iVar3 = (int)ROUND(pfVar5[2] - *pfVar5);
      if (pfVar5[2] - *pfVar5 < (float)iVar3) {
        iVar3 = iVar3 + -1;
      }
      afStack_10[0] = pfVar5[3] - pfVar5[1];
      iVar8 = (int)ROUND(afStack_10[0]);
      if (afStack_10[0] < (float)iVar8) {
        iVar8 = iVar8 + -1;
      }
      piVar9 = (int *)FUN_009512c0();
      this_00 = FUN_009512d0(0x9a8,8,"UI/AdventureMinimap",piVar9);
      if (this_00 == (uint *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        uStack_1c = 0;
        uStack_14 = 0;
        afStack_10[0] = 0.0;
        afStack_10[1] = 0.0;
        uStack_18 = 0x3f800000;
        afStack_10[2] = -1.0;
        piVar9 = FUN_00e0fc90(this_00,iVar3,iVar8,afStack_10,&uStack_1c,0.0,0);
      }
      piVar1 = *(int **)(param_1 + 0x2e0);
      if (piVar9 != piVar1) {
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
        }
        *(int **)(param_1 + 0x2e0) = piVar9;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (*(int *)(param_1 + 0x2e0) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x2e0) + 4;
      }
      (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), iVar3);
      *(undefined4 *)(param_1 + 0x2e4) = 0;
      *(undefined1 *)(param_1 + 0x2e8) = 1;
      FUN_00e0be50(*(int *)(param_1 + 0x2e0));
      this = *(void **)(param_1 + 0x2e0);
      pfVar5 = (float *)(**(code **)(local_24[0x30] + 0x2c))((void *)(local_24 + 0x30));
      FUN_00e0c1f0(this,pfVar5);
      FUN_00e0c2a0(*(void **)(param_1 + 0x2e0),_DAT_015ad5e8);
      FUN_00e0ad00(*(void **)(param_1 + 0x2e0),4);
    }
    piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x5c),0x562a141);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x104))((void *)(piVar4));
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef afStack_10
#undef DAT_016c7aa4
#undef _DAT_015ad5e8
#undef _DAT_015ad5ec
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
