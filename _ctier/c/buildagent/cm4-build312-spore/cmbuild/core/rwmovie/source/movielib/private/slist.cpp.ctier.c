/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fcc260 @ 0x00fcc260 (SporeApp(V2).c:1873276) [code_label, vcall_this]
int * FUN_00fcc260(void *this, char *param_1, undefined4 *param_2)
{
  extern uint LAB_00fcc2b8();
  char *pcVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = *(int **)((int)this + 4);
  do {
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar1 = (char *)(**(code **)*piVar3)((void *)(piVar3));
      if (param_2 == (undefined4 *)0x0) break;
      iVar2 = (**(code **)*param_2)((void *)(param_2), param_1,pcVar1);
      if (iVar2 == 0) {
        return piVar3;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
    iVar2 = *(int *)((int)this + 0x14);
    bVar4 = true;
    if (iVar2 == 0) {
      return piVar3;
    }
    do {
      if (!bVar4) goto LAB_00fcc2b8;
      iVar2 = iVar2 + -1;
      bVar4 = *pcVar1 == *param_1;
    } while (iVar2 != 0);
    if (bVar4) {
      return piVar3;
    }
LAB_00fcc2b8: ;
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  } while( true );
}

// FUN_00fcc2e0 @ 0x00fcc2e0 (SporeApp(V2).c:1873318) [vcall_this]
int * FUN_00fcc2e0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_1 != piVar2) && (*(int *)((int)this + 0xc) != 0)) {
    while ((piVar2 != (int *)0x0 &&
           (piVar1 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2)), piVar1 != param_1))) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    return piVar2;
  }
  return (int *)0x0;
}

// FUN_00fcc470 @ 0x00fcc470 (SporeApp(V2).c:1873340) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcc470_ghidra(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)((int)this + 0x14);
  iVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
    while( true ) {
      if (piVar3 == (int *)0x0) {
        if (*(int *)((int)this + 8) == 0) {
          *(undefined4 *)((int)this + 8) = 0;
        }
        return 0;
      }
      uVar7 = 0;
      piVar6 = (int *)&DAT_00000004;
      uVar5 = 0;
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), iVar1 + 8,"SNode",0,4,0);
      if (piVar4 == (int *)0x0) break;
      iVar2 = *piVar4;
      uVar7 = (**(code **)*piVar3)((void *)(piVar3), uVar7,unaff_EBX);
      iVar2 = (**(code **)(iVar2 + 4))(uVar7);
      if (iVar2 == -1) {
        (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), piVar4,0);
        return 0xffffffff;
      }
      (**(code **)(*piVar4 + 0x10))((void *)(piVar4), uVar5);
      if (*(int *)((int)this + 4) == 0) {
        *(int **)((int)this + 4) = piVar4;
      }
      else if (piVar6 == (int *)0x0) {
        *(int **)((int)this + 4) = piVar4;
      }
      else {
        (**(code **)(*piVar6 + 0x10))((void *)(piVar6), piVar4);
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
    return 0xffffffff;
  }
  return 0;
}

// FUN_00fcc5c0 @ 0x00fcc5c0 (SporeApp(V2).c:1873401) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcc5c0_ghidra(void *this, int *param_1, int *param_2)
{
  extern undefined4 _DAT_00000000;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *unaff_EBP;
  int *piVar7;
  int *unaff_retaddr;
  undefined4 uVar8;
  
  iVar3 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *(int *)((int)this + 0x14);
  piVar4 = FUN_00fcc2e0(this,param_2);
  if ((piVar4 == (int *)0x0) && (param_2 != *(int **)((int)this + 4))) {
    return 0xffffffff;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
  piVar2 = (int *)0x0;
  while (piVar5 != (int *)0x0) {
    uVar8 = 0;
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), iVar3 + 8,"SNode",0,4,0);
    iVar1 = *piVar6;
    uVar8 = (**(code **)*piVar5)((void *)(piVar5), uVar8,this);
    (**(code **)(iVar1 + 4))(uVar8);
    piVar7 = piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*unaff_EBP + 0x10))((void *)(unaff_EBP), piVar6);
      piVar7 = piVar2;
    }
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    piVar2 = piVar7;
    unaff_EBP = piVar6;
  }
  if (piVar4 == (int *)0x0) {
    (**(code **)(_DAT_00000000 + 0x10))(*(undefined4 *)((int)this + 4));
    *(int **)((int)this + 4) = piVar2;
  }
  else {
    uVar8 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    (**(code **)(_DAT_00000000 + 0x10))(uVar8);
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), piVar2);
  }
  iVar3 = (**(code **)(*unaff_retaddr + 0x3c))((void *)(unaff_retaddr));
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + iVar3;
  return 0;
}

// FUN_00fcc700 @ 0x00fcc700 (SporeApp(V2).c:1873460) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcc700_ghidra(void *this, int *param_1, int *param_2)
{
  extern undefined4 _DAT_00000000;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  char *pcVar7;
  
  iVar3 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (iVar3 != 0) {
    iVar3 = *(int *)((int)this + 0x14);
    piVar4 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
    piVar2 = (int *)0x0;
    while (piVar4 != (int *)0x0) {
      pcVar7 = "SNode";
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), iVar3 + 8,"SNode",0,4,0);
      iVar1 = *piVar5;
      uVar6 = (**(code **)*piVar4)((void *)(piVar4), unaff_EDI,iVar3);
      (**(code **)(iVar1 + 4))(uVar6);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*(int *)pcVar7 + 0x10))((void *)(pcVar7), piVar5);
        piVar5 = piVar2;
      }
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      piVar2 = piVar5;
    }
    uVar6 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
    (**(code **)(_DAT_00000000 + 0x10))(uVar6);
    (**(code **)(*param_2 + 0x10))((void *)(param_2), piVar2);
    if (*(int **)((int)this + 8) == param_2) {
      *(undefined4 *)((int)this + 8) = unaff_ESI;
    }
    iVar3 = (**(code **)(*(int *)this + 0x3c))((void *)(this));
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + iVar3;
  }
  return 0;
}

// FUN_00fcc960 @ 0x00fcc960 (SporeApp(V2).c:1873507) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcc960_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  extern uint LAB_00fcca9c();
  extern uint LAB_00fccabf();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 unaff_EDI;
  int *piVar9;
  
  iVar4 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = *(int *)((int)this + 0x14);
  piVar5 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
  piVar3 = (int *)0x0;
  while (piVar5 != (int *)0x0) {
    piVar9 = (int *)&DAT_00000004;
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), iVar4 + 8,"SNode",0,4,0);
    iVar1 = *piVar6;
    uVar7 = (**(code **)*piVar5)((void *)(piVar5), unaff_EDI,iVar4);
    (**(code **)(iVar1 + 4))(uVar7);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x10))((void *)(piVar9), piVar6);
      piVar6 = piVar3;
    }
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    piVar3 = piVar6;
  }
  piVar6 = *(int **)((int)this + 4);
  piVar5 = (int *)0x0;
  while (piVar9 = piVar6, piVar3 != (int *)0x0) {
    if (piVar9 == (int *)0x0) goto LAB_00fcca9c;
    puVar2 = (undefined4 *)*param_2;
    uVar7 = (**(code **)*piVar9)((void *)(piVar9));
    uVar7 = (**(code **)*piVar3)((void *)(piVar3), uVar7);
    iVar4 = (*(code *)*puVar2)(uVar7);
    if (iVar4 == -1) {
      piVar8 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar9);
      piVar6 = piVar9;
      if (piVar5 == (int *)0x0) {
        *(int **)((int)this + 4) = piVar3;
        piVar5 = piVar3;
        piVar3 = piVar8;
      }
      else {
        (**(code **)(*piVar5 + 0x10))((void *)(piVar5), piVar3);
        piVar5 = piVar3;
        piVar3 = piVar8;
      }
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
      piVar5 = piVar9;
    }
  }
  if (piVar9 == (int *)0x0) {
LAB_00fcca9c: ;
    if (piVar3 == (int *)0x0) {
      if (piVar9 == (int *)0x0) goto LAB_00fccabf;
    }
    else {
      *(undefined4 *)((int)this + 8) = 0;
      piVar9 = piVar3;
    }
  }
  (**(code **)(*piVar5 + 0x10))((void *)(piVar5), piVar9);
LAB_00fccabf: ;
  iVar4 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + iVar4;
  return 0;
}

// FUN_00fccae0 @ 0x00fccae0 (SporeApp(V2).c:1873588) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00fccae0_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar2 = FUN_00fcc2e0(this,param_1);
  if (piVar2 == (int *)0x0) {
    if (param_1 != *(int **)((int)this + 4)) {
      return 0xffffffff;
    }
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    *(int *)((int)this + 4) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)((int)this + 8) = 0;
    }
  }
  else {
    if (param_1 == *(int **)((int)this + 8)) {
      *(int **)((int)this + 8) = piVar2;
    }
    iVar3 = *piVar2;
    uVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    (**(code **)(iVar3 + 0x10))(uVar4);
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
    uVar4 = (**(code **)*param_1)((void *)(param_1));
    (*(code *)*puVar1)(uVar4);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), param_1,0);
  return 0;
}

// rw_SList_Clear @ 0x00fccc40 (SporeApp(V2).c:1873672) [vcall_this]
void rw_SList_Clear(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar2 = *(int **)((int)this + 4);
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    if (param_1 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      uVar4 = (**(code **)*piVar2)((void *)(piVar2));
      (*(code *)*puVar1)(uVar4);
    }
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), piVar2,0);
    piVar2 = piVar3;
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  return;
}

// rw_SList_SList_523000 @ 0x00fcce10 (SporeApp(V2).c:1873708) [ci_lift, unknown_ret]
undefined4 rw_SList_SList_523000_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01491ee8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fcce70 @ 0x00fcce70 (SporeApp(V2).c:1873723) [ci_lift, frame, regvars, vcall_this]
int FUN_00fcce70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  undefined4 *puVar4;
  uint uVar5;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  if (*(uint *)(param_1 + 0xc) < 2) {
    return 0;
  }
  uStack_1c = 0;
  puVar1 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x10) + 4))
                     ((void *)(*(int *)(param_1 + 0x10)), *(uint *)(param_1 + 0xc) * 4,"SList::Sort temp",0,4);
  piVar2 = *(int **)(param_1 + 4);
  puVar4 = puVar1;
  while (piVar2 != (int *)0x0) {
    *puVar4 = piVar2;
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    puVar4 = puVar4 + 1;
  }
  iVar3 = (**(code **)*unaff_EBX)((void *)(unaff_EBX), puVar1,*(undefined4 *)(param_1 + 0xc),4,&uStack_1c);
  if (iVar3 == 0) {
    piVar2 = (int *)*puVar1;
    uVar5 = 1;
    *(int **)(param_1 + 4) = piVar2;
    if (1 < *(uint *)(param_1 + 0xc)) {
      do {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), puVar1[uVar5]);
        piVar2 = (int *)puVar1[uVar5];
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
    }
    piVar2 = (int *)puVar1[*(int *)(param_1 + 0xc) + -1];
    *(int **)(param_1 + 8) = piVar2;
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 0);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), puVar1,0);
  return iVar3;
}
#undef uStack_1c

// FUN_00fccf40 @ 0x00fccf40 (SporeApp(V2).c:1873770) [ci_lift, vcall_this]
int * FUN_00fccf40_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = 4;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 4))
                            ((void *)(*(int *)(param_1 + 0x10)), *(int *)(param_1 + 0x14) + 8,"SNode",0,4,0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_FUN_01491f90;
    piVar1[1] = 0;
  }
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3,*(undefined4 *)(param_1 + 0x14),uVar4);
  if (iVar2 == -1) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), piVar1,0);
    return (int *)0x0;
  }
  return piVar1;
}

// FUN_00fcd170 @ 0x00fcd170 (SporeApp(V2).c:1873813) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcd170_ghidra(void *this, undefined4 param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(uint *)((int)this + 0xc) < param_2) {
    return 0xffffffff;
  }
  piVar2 = FUN_00fccf40((int)this);
  if (param_2 == 0) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), *(undefined4 *)((int)this + 4));
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    *(int **)((int)this + 4) = piVar2;
    return 0;
  }
  if (param_2 == *(uint *)((int)this + 0xc)) {
    (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), piVar2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    *(int **)((int)this + 8) = piVar2;
    return 0;
  }
  piVar3 = (int *)(**(code **)(*(int *)this + 0x30))((void *)(this), param_2 - 1);
  iVar1 = *piVar2;
  uVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  (**(code **)(iVar1 + 0x10))(uVar4);
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  return 0;
}

// FUN_00fcd210 @ 0x00fcd210 (SporeApp(V2).c:1873848) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcd210_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *unaff_EBP;
  int *piVar7;
  int *local_8;
  
  piVar3 = FUN_00fccf40((int)this);
  if (*(int *)((int)this + 0xc) == 0) {
    *(int **)((int)this + 8) = piVar3;
    *(int **)((int)this + 4) = piVar3;
    *(undefined4 *)((int)this + 0xc) = 1;
    return 0;
  }
  piVar7 = *(int **)((int)this + 4);
  local_8 = (int *)0x0;
  bVar2 = false;
  if (piVar7 != (int *)0x0) {
    do {
      piVar6 = piVar7;
      if (bVar2) break;
      puVar1 = (undefined4 *)*param_2;
      uVar4 = (**(code **)*piVar7)((void *)(piVar7));
      iVar5 = (*(code *)*puVar1)(param_1,uVar4);
      if (iVar5 == -1) {
        bVar2 = true;
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
        local_8 = piVar7;
      }
      piVar7 = piVar6;
    } while (piVar6 != (int *)0x0);
    if (local_8 != (int *)0x0) {
      if (piVar6 != (int *)0x0) {
        iVar5 = *piVar3;
        uVar4 = (**(code **)(*local_8 + 0xc))((void *)(local_8));
        (**(code **)(iVar5 + 0x10))(uVar4);
        (**(code **)(*unaff_EBP + 0x10))((void *)(unaff_EBP), piVar3);
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        return 0;
      }
      (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), piVar3);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *(int **)((int)this + 8) = piVar3;
      return 0;
    }
  }
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), *(undefined4 *)((int)this + 4));
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  *(int **)((int)this + 4) = piVar3;
  return 0;
}
