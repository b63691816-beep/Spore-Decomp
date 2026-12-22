/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008eaa90 @ 0x008eaa90 (SporeApp(V2).c:780810) [vcall_this]
void FUN_008eaa90(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x18) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)((int)this + 0x18) + -4);
  }
  while( true ) {
    if (this == (void *)0xffffffe8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)((int)this + 0x14);
    }
    if (piVar2 == piVar1) break;
    (**(code **)(*piVar2 + 8))((void *)(piVar2), param_1,param_2);
    if (piVar2[1] == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(piVar2[1] + -4);
    }
  }
  return;
}

// FUN_008eac20 @ 0x008eac20 (SporeApp(V2).c:780950) [code_label]
void FUN_008eac20(void *this, int param_1, int param_2)
{
  extern uint LAB_008eac67();
  extern uint LAB_008eac77();
  extern uint LAB_008eaccf();
  extern uint LAB_008eacea();
  void *pvVar1;
  void *this_00;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_2 + 0x28c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_2 + 700);
  if (*(int *)((int)this + 0x40) == 0) {
    cVar2 = EA_XHTML_Style_StyleState_HasBorder(param_2);
    if (cVar2 != '\0') {
      pvVar1 = *(void **)((int)this + 0xc);
      if ((*(int *)((int)pvVar1 + 8) - *(int *)((int)pvVar1 + 0xc)) + -0x38 < 0) {
        uVar4 = AllocateNewBlock(pvVar1,0x38);
        if ((char)uVar4 != '\0') goto LAB_008eac67;
LAB_008eac77: ;
        iVar5 = 0;
      }
      else {
LAB_008eac67: ;
        iVar5 = *(int *)((int)pvVar1 + 0xc);
        *(int *)((int)pvVar1 + 0xc) = iVar5 + 0x38;
        *(int *)((int)pvVar1 + 0x10) = iVar5 + 0x38;
        if (iVar5 == 0) goto LAB_008eac77;
      }
      *(int *)((int)this + 0x40) = iVar5;
    }
  }
  if (*(void **)((int)this + 0x40) != (void *)0x0) {
    Border_Compute(*(void **)((int)this + 0x40),param_2,
                 *(float *)(param_1 + 0x53c) - *(float *)(param_1 + 0x534));
  }
  if (*(int *)((int)this + 0x44) == 0) {
    bVar3 = EA_XHTML_Style_StyleState_HasBackground(param_2);
    if (bVar3) {
      pvVar1 = *(void **)((int)this + 0xc);
      if ((*(int *)((int)pvVar1 + 8) - *(int *)((int)pvVar1 + 0xc)) + -0x48 < 0) {
        uVar4 = AllocateNewBlock(pvVar1,0x48);
        if ((char)uVar4 != '\0') goto LAB_008eaccf;
    LAB_008eacea: ;
        uVar4 = 0;
      }
      else {
    LAB_008eaccf: ;
        this_00 = *(void **)((int)pvVar1 + 0xc);
        *(int *)((int)pvVar1 + 0xc) = (int)this_00 + 0x48;
        *(int *)((int)pvVar1 + 0x10) = (int)this_00 + 0x48;
        if (this_00 == (void *)0x0) goto LAB_008eacea;
        uVar4 = FUN_008e6130(this_00,*(undefined4 *)((int)this + 0xc));
      }
      *(undefined4 *)((int)this + 0x44) = uVar4;
    }
  }
  if (*(void **)((int)this + 0x44) != (void *)0x0) {
    FUN_008e68f0(*(void **)((int)this + 0x44),param_2);
  }
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_2 + 0x25c);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_2 + 0x250);
  return;
}
