/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_XML_XmlReader_NodeType @ 0x00900660 (SporeApp(V2).c:797398)
undefined4 EA_XML_XmlReader_NodeType(int param_1)
{
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x40) + 4);
  }
  return 0;
}

// EA_XML_XmlReader_Depth @ 0x00900680 (SporeApp(V2).c:797409)
undefined4 EA_XML_XmlReader_Depth(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x10);
  }
  return 0;
}

// EA_XML_XmlReader_Name @ 0x00900690 (SporeApp(V2).c:797420)
undefined4 EA_XML_XmlReader_Name(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x40) + 8);
  }
  return 0;
}

// EA_XML_XmlReader_AttributeCount @ 0x009006a0 (SporeApp(V2).c:797431)
undefined4 EA_XML_XmlReader_AttributeCount(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 1)) {
    return *(undefined4 *)(iVar1 + 0x18);
  }
  return 0;
}

// EA_XML_XmlReader_GetAttribute_17f770 @ 0x00900720 (SporeApp(V2).c:797475) [code_label]
undefined4 EA_XML_XmlReader_GetAttribute_17f770(void *this, ushort *param_1)
{
  extern uint LAB_00900776();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  iVar2 = *(int *)((int)this + 0x40);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 1)) {
    iVar7 = 0;
    if (0 < *(int *)(iVar2 + 0x18)) {
      puVar6 = *(undefined4 **)(iVar2 + 0x14);
      do {
        puVar3 = (ushort *)*puVar6;
        puVar5 = param_1;
        do {
          uVar1 = *puVar3;
          bVar8 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_00900776: ;
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_0090077b;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar3[1];
          bVar8 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_00900776;
          puVar3 = puVar3 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_0090077b: ;
        if (iVar4 == 0) {
          return (*(undefined4 **)(iVar2 + 0x14))[iVar7 * 2 + 1];
        }
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 2;
      } while (iVar7 < *(int *)(iVar2 + 0x18));
    }
  }
  return 0;
}

// FUN_00900800 @ 0x00900800 (SporeApp(V2).c:797546) [vcall_this]
undefined4 FUN_00900800(void *this, void *param_1, uint *param_2)
{
  int iVar1;
  void *_Src;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((*(int *)((int)this + 0x40) != 0) &&
     ((*(int *)(*(int *)((int)this + 0x40) + 4) != 1 ||
      (cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this)), cVar2 != '\0')))) {
    iVar1 = *(int *)((int)this + 0x40);
    while( true ) {
      if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 4)) {
        uVar4 = (uint)(*(int *)((int)param_1 + 0x10) - *(int *)((int)param_1 + 0xc)) >> 1;
        *param_2 = uVar4;
        if (uVar4 == 0) {
          return 0;
        }
        if ((*(int *)((int)param_1 + 0x10) + 2U <= *(uint *)((int)param_1 + 8)) ||
           (uVar3 = AllocateNewBlock(param_1,2), (char)uVar3 != '\0')) {
          **(undefined2 **)((int)param_1 + 0x10) = 0;
          *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + 2;
        }
        uVar3 = *(undefined4 *)((int)param_1 + 0xc);
        uVar4 = *(int *)((int)param_1 + 0x10) + 7U & 0xfffffff8;
        *(uint *)((int)param_1 + 0x10) = uVar4;
        if (*(uint *)((int)param_1 + 8) < uVar4) {
          *(uint *)((int)param_1 + 0x10) = *(uint *)((int)param_1 + 8);
        }
        *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_1 + 0x10);
        return uVar3;
      }
      _Src = *(void **)(*(int *)((int)this + 0x40) + 0xc);
      uVar4 = *(int *)(*(int *)((int)this + 0x40) + 0x14) * 2;
      if ((*(int *)((int)param_1 + 0x10) + uVar4 <= *(uint *)((int)param_1 + 8)) ||
         (uVar3 = AllocateNewBlock(param_1,uVar4), (char)uVar3 != '\0')) {
        memcpy(*(void **)((int)param_1 + 0x10),_Src,uVar4);
        *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + uVar4;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this));
      if (cVar2 == '\0') break;
      iVar1 = *(int *)((int)this + 0x40);
    }
    return 0;
  }
  return 0;
}

// FUN_009008f0 @ 0x009008f0 (SporeApp(V2).c:797598) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_009008f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = param_1;
  return (undefined4)FUN_00900800(param_1,(void *)((int)param_1 + 0x10),(uint *)&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// EA_XML_XmlReader_SourcePath @ 0x0113ae10 (SporeApp(V2).c:2108577)
undefined4 EA_XML_XmlReader_SourcePath(int param_1)
{
  return *(undefined4 *)(param_1 + 0x44);
}
