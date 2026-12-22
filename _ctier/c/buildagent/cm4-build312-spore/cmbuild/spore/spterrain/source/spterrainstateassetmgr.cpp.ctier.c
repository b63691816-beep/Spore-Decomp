/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00de2f80 @ 0x00de2f80 (SporeApp(V2).c:1566789) [ci_lift, frame, regvars, reloc_const, reloc_const_scaled, stackref, vcall_this, vcall_this_arr]
void FUN_00de2f80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  void *this;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int **ppiVar8;
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  this = (void *)(param_1 + 0x40);
  FUN_00de2ed0(this,0xb33d24db);
  FUN_00de2e20(this,0xb33d24db);
  FUN_00de28f0(this,0xb33d24db);
  FUN_0093a1a0((void *)(param_1 + 0xb8),4);
  local_14[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_14[0];
  if (local_14[0] != (int *)0x0) {
    local_14[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiVar8 = local_14;
  uVar7 = 0;
  uVar6 = DAT_015a2df8;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    local_14[0] = (int *)&DAT_01667bae;
    uVar4 = FUN_006a1400((int *)ppiVar8,0xb08e885a,&stack0xffffffe4,uVar6,uVar7);
    if ((char)uVar4 != '\0') {
      uVar5 = EA_Hash_FNV1_String16((ushort *)&_Src_01667bac,0x811c9dc5,1);
      *(uint *)(param_1 + 0xd4) = uVar5;
    }
    uVar4 = FUN_006a1400((int *)ppiVar8,0xc3398948,&stack0xffffffe4,uVar6,uVar7);
    if ((char)uVar4 != '\0') {
      uVar5 = EA_Hash_FNV1_String16((ushort *)&_Src_01667bac,0x811c9dc5,1);
      *(uint *)(param_1 + 0xd8) = uVar5;
    }
    uVar4 = FUN_006a1400((int *)ppiVar8,0x5ad618b8,&stack0xffffffe4,uVar6,uVar7);
    if ((char)uVar4 != '\0') {
      uVar5 = EA_Hash_FNV1_String16((ushort *)&_Src_01667bac,0x811c9dc5,1);
      *(uint *)(param_1 + 0xdc) = uVar5;
    }
    uVar6 = FUN_006a1400((int *)ppiVar8,0xd74f5e46,&stack0xffffffe4,uVar6,uVar7);
    if ((char)uVar6 != '\0') {
      uVar5 = EA_Hash_FNV1_String16((ushort *)&_Src_01667bac,0x811c9dc5,1);
      *(uint *)(param_1 + 0xe0) = uVar5;
    }
    if (2 < (int)((uint)(local_14[0] + -(int)((uint)GIMG(0x1667bac) / 4u)) & 0xfffffffe)) {
      FUN_00f47380(((int)GIMG(0x1667bac)));
    }
  }
  if (ppiVar8 != (int **)0x0) {
    (*(code *)(*ppiVar8)[1])((void *)(ppiVar8));
  }
  return;
}
#undef local_14
