/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef int (__fastcall *ci_io_read_thiscall)(void *self, void *unused_edx, void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_008dd250 @ 0x008dd250 (SporeApp(V2).c:771224) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
char FUN_008dd250_ghidra(int *param_1, int *param_2, uint *param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  int *this;
  uint3 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *unaff_EBX;
  int *unaff_EBP;
  uint *puVar9;
  char cVar10;
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
  
  uVar1 = (uint3)uStack_14;
  this = param_2;
  uStack_14 = (uint)(uint3)uStack_14;
  iVar4 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
  puVar9 = param_3;
  if (((iVar4 == 0x2a43bd44) &&
      (iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), puVar9 = param_3, iVar4 == 0x2a43bd44)) &&
     (cVar2 = (**(code **)(*this + 0x34))((void *)(this), param_3,0,1,6,0,&piStack_10), cVar2 != '\0')) {
    piVar5 = FUN_009289f0(DAT_016c8b44,(uint)puStack_c,0);
    bVar3 = FUN_008d9170(this,puVar9,(uint)piVar5);
    if ((bVar3) && (cVar2 = FUN_008da920(param_1,puVar9), cVar2 != '\0')) {
      if (param_4 == '\0') {
        (**(code **)(*this + 0x40))((void *)(this), puVar9);
      }
      uStack_14 = CONCAT13(1,uVar1);
    }
    if (piVar5 != (int *)0x0) {
      FUN_009276c0(DAT_016c8b44,(int)piVar5);
    }
    if (GHIDRA_PART(uchar, uStack_14, 3) != '\0') {
      return GHIDRA_PART(uchar, uStack_14, 3);
    }
  }
  cVar10 = '\0';
  param_2 = (int *)0x0;
  cVar2 = (**(code **)(*this + 0x34))((void *)(this), puVar9,&param_2,1,6,1,0);
  if (cVar2 != '\0') {
    piVar5 = (int *)(**(code **)(*piStack_10 + 0x18))((void *)(piStack_10));
    uVar6 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
    piVar7 = FUN_009289f0(DAT_016c8b44,uVar6,0);
    uVar8 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), piVar7,uVar6);
    if (uVar6 == uVar8) {
      FUN_008ddb90(unaff_EBP,uStack_14,piVar7,uVar6,1);
    }
    if (piVar7 != (int *)0x0) {
      FUN_009276c0(DAT_016c8b44,(int)piVar7);
    }
    (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX));
    puVar9 = puStack_c;
  }
  piVar5 = piStack_10;
  if ((piStack_10 != (int *)0x0) && (piStack_10 = (int *)0x0, piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  if ((cVar10 != '\0') && (cStack_8 != '\0')) {
    (**(code **)(*this + 0x40))((void *)(this), puVar9);
  }
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
  }
  return cVar10;
}
#undef uStack_14
#undef piStack_10
#undef puStack_c
#undef cStack_8
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_008dd430 @ 0x008dd430 (SporeApp(V2).c:771306) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_008dd430_ghidra(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 stack0xffffffe4;
  int iVar1;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 1);
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 1);
  iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  if (iVar1 == 0x2a43bd44) {
    FUN_008d8770(param_1,&stack0xffffffe4);
  }
  else {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), &stack0xffffffe4,param_1);
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 0);
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 0);
  if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return unaff_EDI;
}
