/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005dbd20 @ 0x005dbd20 (SporeApp(V2).c:235462) [ci_lift, regvars, stackref, vcall_this]
void FUN_005dbd20_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffffc;
  char cVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *unaff_EDI;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  FUN_006a11b0(param_1,0x4dc44cb,(int)this + 4,unaff_EDI,unaff_ESI);
  if (param_1 != (int *)0x0) {
    puVar6 = (undefined4 *)0x4dc44cc;
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)((int)this + 0x10) = *puVar2;
    }
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x4dc44cd,&stack0xfffffffc);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)((int)this + 0x14) = *puVar2;
    }
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x4dc44ce,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puVar6);
      *(undefined4 *)((int)this + 0x18) = *puVar6;
    }
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x4dc44cf,&stack0xffffffec);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(param_1);
      *(undefined4 *)((int)this + 0x1c) = *puVar6;
    }
  }
  uVar7 = 0x4fe1603;
  piVar3 = param_1;
  FUN_006a1200(param_1,0x4fe1603,(int)this + 0x20,unaff_EDI,unaff_ESI);
  uVar5 = 0x4fe1604;
  piVar4 = param_1;
  FUN_006a1200(param_1,0x4fe1604,(int)this + 0x30,piVar3,uVar7);
  uVar7 = 0x4fe1605;
  piVar3 = param_1;
  FUN_006a1200(param_1,0x4fe1605,(int)this + 0x40,piVar4,uVar5);
  FUN_006a1200(param_1,0x4fe1606,(int)this + 0x50,piVar3,uVar7);
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(param_1);
      *(undefined4 *)((int)this + 0xb4) = *puVar6;
    }
  }
  uVar7 = 0x50fc283;
  piVar3 = param_1;
  FUN_006a1250(param_1,0x50fc283,(int)this + 0x60,unaff_EDI,unaff_ESI);
  uVar5 = 0x50fc284;
  piVar4 = param_1;
  FUN_006a1250(param_1,0x50fc284,(int)this + 0x90,piVar3,uVar7);
  uVar7 = 0x50fc286;
  piVar3 = param_1;
  FUN_006a1250(param_1,0x50fc286,(int)this + 0xa8,piVar4,uVar5);
  uVar5 = 0x50fc285;
  piVar4 = param_1;
  FUN_006a1250(param_1,0x50fc285,(int)this + 0x9c,piVar3,uVar7);
  uVar7 = 0x50fc287;
  piVar3 = param_1;
  FUN_006a1250(param_1,0x50fc287,(int)this + 0x6c,piVar4,uVar5);
  FUN_006a1250(param_1,0xb8e88bec,(int)this + 0x78,piVar3,uVar7);
  FUN_006a1250(param_1,0x3042e156,(int)this + 0x84,unaff_EDI,unaff_ESI);
  return;
}
