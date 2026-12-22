/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008e4310 @ 0x008e4310 (SporeApp(V2).c:777279) [vcall_this]
void FUN_008e4310(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  
  if (param_2 == 1) {
    if (*(int *)((int)this + 0x14) != 0) {
                    // WARNING: Could not recover jumptable at 0x008e432d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)((int)this + 0x14) + 0x24))((void *)(*(int *)((int)this + 0x14)));
      return;
    }
    iVar1 = *(int *)((int)this + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) != 0)) {
      (**(code **)(**(int **)(iVar1 + 0x3c) + 0x10))((void *)(*(int *)(iVar1 + 0x3c)), param_1);
    }
  }
  return;
}

// EA_XHTML_DOM_Element_AppendChild @ 0x008e4350 (SporeApp(V2).c:777301)
void EA_XHTML_DOM_Element_AppendChild(void *this, int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x2c) = 1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)this + 0x1c);
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = (int)this + 0x18;
  *(int **)((int)this + 0x1c) = piVar1;
  **(undefined4 **)(param_1 + 8) = piVar1;
  *(void **)(param_1 + 0x14) = this;
  return;
}

// FUN_008e4380 @ 0x008e4380 (SporeApp(V2).c:777318) [vcall_this]
int FUN_008e4380(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x2c) = 1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)this + 0x24);
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = (int)this + 0x20;
  *(int **)((int)this + 0x24) = piVar1;
  **(undefined4 **)(param_1 + 8) = piVar1;
  iVar2 = _wcsicmp(*(wchar_t **)(param_1 + 0x18),L"id");
  if (iVar2 == 0) {
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    iVar2 = _wcsicmp(*(wchar_t **)(param_1 + 0x18),L"class");
    if (iVar2 == 0) {
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1c);
    }
  }
  (**(code **)(*(int *)this + 0x30))
            ((void *)(this), *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return param_1;
}

// FUN_008e4480 @ 0x008e4480 (SporeApp(V2).c:777387) [code_label]
uint FUN_008e4480(void *this, ushort *param_1, int param_2)
{
  extern uint LAB_008e44f6();
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  
  if (*(int *)((int)this + 0x18) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)((int)this + 0x18) - 4;
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_2 + 4) - 4;
    }
  }
  do {
    if (this == (void *)0xffffffe8) {
      uVar3 = 0;
    }
    else {
      uVar3 = (int)this + 0x14;
    }
    if (uVar2 == uVar3) {
      return 0;
    }
    iVar4 = Type_0b52a0(uVar2);
    if (iVar4 == 1) {
      puVar6 = *(ushort **)(uVar2 + 0x34);
      puVar5 = param_1;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_008e44f6: ;
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_008e44fb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_008e44f6;
        puVar5 = puVar5 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_008e44fb: ;
      if (iVar4 == 0) {
        uVar2 = FUN_008e52f0(uVar2);
        return uVar2;
      }
    }
    if (*(int *)(uVar2 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(uVar2 + 4) - 4;
    }
  } while( true );
}

// EA_XHTML_DOM_Element_GetAttr @ 0x008e4530 (SporeApp(V2).c:777459) [code_label]
int EA_XHTML_DOM_Element_GetAttr(void *this, ushort *param_1)
{
  extern uint LAB_008e4586();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  if (*(int *)((int)this + 0x20) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)((int)this + 0x20) + -4;
  }
  do {
    if (this == (void *)0xffffffe0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)this + 0x1c;
    }
    if (iVar2 == iVar4) {
      return 0;
    }
    puVar5 = *(ushort **)(iVar2 + 0x18);
    puVar3 = param_1;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_008e4586: ;
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_008e458b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_008e4586;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_008e458b: ;
    if (iVar4 == 0) {
      return iVar2;
    }
    if (*(int *)(iVar2 + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4) + -4;
    }
  } while( true );
}

// GetAttrValue @ 0x008e45b0 (SporeApp(V2).c:777518)
undefined4 GetAttrValue(void *this, ushort *param_1)
{
  int iVar1;
  
  iVar1 = EA_XHTML_DOM_Element_GetAttr(this,param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x1c);
  }
  return 0;
}
