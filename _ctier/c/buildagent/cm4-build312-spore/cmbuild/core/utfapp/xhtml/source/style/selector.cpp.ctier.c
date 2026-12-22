/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008f9710 @ 0x008f9710 (SporeApp(V2).c:792523) [ci_lift, regvars]
uint FUN_008f9710_ghidra(ushort *param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  ushort uVar1;
  ushort *in_EAX;
  ushort *puVar2;
  ushort *unaff_EBX;
  ushort *puVar3;
  
  if ((in_EAX != (ushort *)0x0) && (unaff_EBX != (ushort *)0x0)) {
    puVar2 = (ushort *)0x0;
    puVar3 = in_EAX;
LAB_008f9724: ;
    do {
      uVar1 = *puVar3;
      if ((uVar1 == param_2) || (uVar1 == 0)) {
        if (puVar2 != (ushort *)0x0) {
          in_EAX = (ushort *)((int)puVar3 - (int)puVar2 >> 1);
          if (in_EAX == unaff_EBX) {
            in_EAX = (ushort *)ID_Element_DOM_XHTML_EA_QBEPB_WXZ(param_1,puVar2,(int)in_EAX);
            if (in_EAX == (ushort *)0x0) {
              return 1;
            }
          }
          puVar2 = (ushort *)0x0;
        }
        if (uVar1 == 0) break;
      }
      else if (puVar2 == (ushort *)0x0) {
        puVar2 = puVar3;
        puVar3 = puVar3 + 1;
        goto LAB_008f9724;
      }
      puVar3 = puVar3 + 1;
    } while( true );
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_008f97d0 @ 0x008f97d0 (SporeApp(V2).c:792564) [ci_lift, vcall_this]
undefined4 FUN_008f97d0_ghidra(void *this, void *param_1, undefined4 param_2)
{
  char cVar1;
  undefined4 uVar2;
  
  GetAttrValue(param_1,(ushort *)L"class");
  uVar2 = FUN_008f9710(*(ushort **)((int)this + 8),0x20);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (*(int *)((int)this + 4) != 0) {
    cVar1 = (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), param_1,param_2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}
