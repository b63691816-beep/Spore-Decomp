/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d78e90 @ 0x00d78e90 (SporeApp(V2).c:1519648) [code_label, vcall_this]
bool FUN_00d78e90(void *this, int *param_1)
{
  extern uint LAB_00d78ebb();
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x4f176642);
    if (iVar3 == 0) goto LAB_00d78ebb;
    bVar1 = FUN_00c232c0(iVar3);
    if (bVar1) goto LAB_00d78ebb;
  }
  iVar3 = 0;
LAB_00d78ebb: ;
  if ((*(int *)((int)this + 0x24) != 0x3fffffff) &&
     (piVar4 = *(int **)(*(int *)(*(int *)((int)this + 0xc) + (*(uint *)((int)this + 0x24) >> 7) * 4
                                 ) + 4 + (*(uint *)((int)this + 0x24) & 0x7f) * 8),
     piVar4 != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4), 0x116d858);
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      if ((iVar5 == 10) && (iVar3 != 0)) {
        iVar5 = FUN_00c22f50(iVar3);
        if (iVar5 != 0) {
          iVar5 = FUN_00c22f50(iVar3);
          cVar2 = FUN_00c8e7c0(iVar5);
          if (cVar2 == '\0') {
            iVar5 = FUN_00c9d9e0((int)piVar4);
            iVar3 = FUN_00c22f50(iVar3);
            return iVar3 == iVar5;
          }
        }
      }
    }
  }
  return false;
}

// FUN_00d79000 @ 0x00d79000 (SporeApp(V2).c:1519691) [ci_lift, vcall_this]
void FUN_00d79000_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  
  if ((*(int *)(param_1 + 0x24) != 0x3fffffff) &&
     (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 0x24) >> 7) * 4) +
                         4 + (*(uint *)(param_1 + 0x24) & 0x7f) * 8), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x116d858);
    if (iVar2 != 0) {
      this = (void *)FUN_00c9d9e0(iVar2);
      if (this != (void *)0x0) {
        FUN_00c8e7d0(this,0);
      }
    }
  }
  sys_gui();
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}

// FUN_00d791a0 @ 0x00d791a0 (SporeApp(V2).c:1519791)
undefined4 * FUN_00d791a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00abf320(param_1);
  *param_1 = &PTR_FUN_0147bf58;
  param_1[1] = &PTR_LAB_0147bf44;
  param_1[0x1f] = 0;
  puVar1 = param_1 + 0x1e;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  *puVar1 = puVar1;
  param_1[0x1f] = puVar1;
  param_1[0x24] = 0;
  FUN_00afba10(param_1 + 0x27);
  return param_1;
}

// FUN_01097300 @ 0x01097300 (SporeApp(V2).c:2002728)
undefined4 FUN_01097300(void)
{
  return 0;
}
