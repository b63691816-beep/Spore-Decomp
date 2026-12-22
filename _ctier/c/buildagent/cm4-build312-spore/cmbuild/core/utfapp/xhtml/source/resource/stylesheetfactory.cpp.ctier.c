/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00900410 @ 0x00900410 (SporeApp(V2).c:797280) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef PTR_s_text_css_0154db10
#define PTR_s_text_css_0154db10 (*(undefined4 *)GIMG(0x154db10))
undefined4 FUN_00900410_ghidra(void *this, int param_1, undefined4 *param_2, void *param_3)
{
  extern uint LAB_00900448();
  undefined4 stack0xffffff94;
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int unaff_EDI;
  int *this_01;
  bool bVar10;
  undefined4 *unaff_retaddr;
  undefined4 *puStack_4;
  
  pbVar3 = *(byte **)((int)param_3 + 0x10);
  pbVar9 = PTR_s_text_css_0154db10;
  do {
    bVar1 = *pbVar3;
    bVar10 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_00900448: ;
      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_0090044d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar10 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_00900448;
    pbVar3 = pbVar3 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0090044d: ;
  if (iVar4 != 0) {
    return 3;
  }
  this_00 = (void *)DoAllocateBuckets_e68c90(0x70,"StylesheetFactory/Stylesheet",0);
  if (this_00 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_008f9db0(this_00,*(undefined4 *)((int)param_3 + 0xc));
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
  }
  piVar2 = *(int **)((int)param_3 + 0x3c);
  uVar6 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  *param_2 = uVar6;
  if (1 < *(int *)((int)param_3 + 0x28)) {
    iVar4 = FUN_00900370(this,piVar2);
    if (iVar4 != 0) {
      SetEncoding(param_3,iVar4,1);
    }
  }
  uVar7 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  if (*(int *)((int)param_3 + 0x24) == 0x10) {
    this_01 = (int *)((int)this + 0x1c);
    FUN_00429520(this_01,uVar7 >> 1);
    uVar8 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), *this_01,uVar7);
    if (uVar8 != uVar7) {
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      goto LAB_009005dd;
    }
  }
  else {
    FUN_004c0410((undefined4 *)((int)this + 8),uVar7);
    uVar8 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), *(undefined4 *)((int)this + 8),uVar7);
    if (uVar8 != uVar7) {
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      goto LAB_009005dd;
    }
    this_01 = (int *)(unaff_EDI + 0x1c);
    if (*(undefined2 **)(unaff_EDI + 0x1c) != *(undefined2 **)(unaff_EDI + 0x20)) {
      **(undefined2 **)(unaff_EDI + 0x1c) = 0;
      *(int *)(unaff_EDI + 0x20) = *this_01;
    }
    FUN_0093cfb0((LPCWSTR)*unaff_retaddr,uVar7,*(UINT *)(param_1 + 0x24),this_01);
  }
  FUN_008f3970(&stack0xffffff94,piVar5 + 2,*this_01,this_01[1] - *this_01 >> 1);
  uVar6 = FUN_008f9220(&stack0xffffff94,piVar5);
  if ((char)uVar6 != '\0') {
    (**(code **)*piVar5)((void *)(piVar5));
    *puStack_4 = piVar5;
    FUN_008e2ed0((int)&stack0xffffff94);
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
    return 0;
  }
  FUN_008e2ed0((int)&stack0xffffff94);
LAB_009005dd: ;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return 1;
}
#undef PTR_s_text_css_0154db10
