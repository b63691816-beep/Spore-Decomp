/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b7c810 @ 0x00b7c810 (SporeApp(V2).c:1196060) [ci_lift, global_type_by_use, unknown_ret, vcall_this]
#undef DAT_01688150
#undef DAT_01688154
#define DAT_01688150 (*(int * *)GIMG(0x1688150))
#define DAT_01688154 (*(char *)GIMG(0x1688154))
undefined4 FUN_00b7c810_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (DAT_0168817c != (int *)0x0) {
    FUN_00818330((int)DAT_0168817c);
    (**(code **)(*DAT_0168817c + 0x24))((void *)(DAT_0168817c));
    piVar1 = DAT_0168817c;
    if (DAT_0168817c != (int *)0x0) {
      DAT_0168817c = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (param_1 != '\0') {
      piVar1 = (int *)FUN_00b3d250();
      (**(code **)(*piVar1 + 100))((void *)(piVar1), 0x4518450,1);
    }
  }
  DAT_01688150 = 0;
  DAT_01688154 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01688150
#undef DAT_01688154
#define DAT_01688150 (*(undefined4 *)GIMG(0x1688150))
#define DAT_01688154 (*(undefined1 *)GIMG(0x1688154))

// FUN_00b7cc60 @ 0x00b7cc60 (SporeApp(V2).c:1196262) [ci_lift, code_label, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_01688150
#undef DAT_01688154
#define DAT_01688150 (*(int * *)GIMG(0x1688150))
#define DAT_01688154 (*(char *)GIMG(0x1688154))
void FUN_00b7cc60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00b7c750();
  extern uint LAB_00b7c790();
  undefined4 stack0xffffffb0;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float unaff_EBP;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  undefined4 uVar12;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define auStack_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [8], 0x30)
#define cStack_10 GHIDRA_FVAR(char, 0x10)
  
  piVar9 = (int *)0x0;
  if (DAT_0168817c != (int *)0x0) {
    FUN_00818330((int)DAT_0168817c);
    (**(code **)(*DAT_0168817c + 0x24))((void *)(DAT_0168817c));
    piVar2 = DAT_0168817c;
    if (DAT_0168817c != (int *)0x0) {
      DAT_0168817c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = (int *)FUN_00b3d250();
    fStack_5c = 2.4628587e-36;
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  fStack_5c = 0.0;
  DAT_01688150 = param_1;
  DAT_01688154 = 1;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/Pie Menu",0);
  if (puVar3 != (undefined4 *)0x0) {
    piVar9 = FUN_0081a1f0(puVar3);
  }
  piVar2 = DAT_0168817c;
  if (piVar9 != DAT_0168817c) {
    if (piVar9 != (int *)0x0) {
      fStack_5c = 1.6879435e-38;
      (**(code **)*piVar9)((void *)(piVar9));
    }
    DAT_0168817c = piVar9;
    if (piVar2 != (int *)0x0) {
      fStack_5c = 1.6879464e-38;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  uVar12 = 0;
  cVar1 = (**(code **)(*DAT_0168817c + 0x1c))((void *)(DAT_0168817c), L"PieMenuBase",L"PieMenuIcons",0x40464100);
  if (cVar1 != '\0') {
    FUN_00817eb0(DAT_0168817c,&LAB_00b7c790,this);
    iVar6 = *(int *)this;
    iVar7 = *(int *)((int)this + 4) - iVar6;
    iVar10 = iVar7 >> 0x1f;
    uVar8 = 0;
    if (iVar7 / 0x18 + iVar10 != iVar10) {
      iVar10 = 0;
      do {
        FUN_0081a940(DAT_0168817c,*(int *)(iVar10 + 0x10 + iVar6),*(undefined4 *)(iVar10 + iVar6),
                     *(int *)(iVar10 + 0x14 + iVar6));
        iVar6 = *(int *)this;
        uVar8 = uVar8 + 1;
        iVar10 = iVar10 + 0x18;
      } while (uVar8 < (uint)((*(int *)((int)this + 4) - iVar6) / 0x18));
    }
    FUN_008182c0(DAT_0168817c,&LAB_00b7c750,this);
  }
  if ((cStack_10 == '\0') || (param_1 == (int *)0x0)) {
    HelpWFun();
  }
  else {
    pfVar11 = afStack_30;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x6c))((void *)(param_1));
    fStack_5c = (*pfVar4 + pfVar4[3]) * 0.5;
    piVar9 = (int *)FUN_0067dd10();
    pfVar4 = &fStack_5c;
    pvVar5 = (void *)(**(code **)(*piVar9 + 0x58))((void *)(piVar9), &stack0xffffffb0);
    ProjectPoint(pvVar5,pfVar4,pfVar11);
    GetMainWindowArea(auStack_40);
    fStack_5c = (unaff_EBP + 1.0) * fStack_38 * 0.5;
    fStack_60 = (1.0 - fStack_48) * fStack_34 * 0.5;
  }
  piVar9 = (int *)FUN_00b3d240();
  (**(code **)(*piVar9 + 100))((void *)(piVar9), 0x303d8d78);
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x14,"Simulator/cPieMenuScreenPosition",0);
  if (pvVar5 == (void *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = FUN_00b7c9c0(pvVar5,param_1);
  }
  FUN_00819ad0(DAT_0168817c,fStack_60,uVar12,piVar9,7);
  return;
}
#undef fStack_60
#undef fStack_5c
#undef fStack_48
#undef auStack_40
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef cStack_10
#undef DAT_01688150
#undef DAT_01688154
#define DAT_01688150 (*(undefined4 *)GIMG(0x1688150))
#define DAT_01688154 (*(undefined1 *)GIMG(0x1688154))
