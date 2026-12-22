/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b6b810 @ 0x00b6b810 (SporeApp(V2).c:1183618) [ci_lift, frame, vcall_this]
void * FUN_00b6b810_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined **ppuVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x4f176642);
  }
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  ppuVar1 = (undefined **)(iVar3 + 0xb38);
  local_1c = &DAT_01667bae;
  local_28 = 0xcb37547d;
  if (ppuVar1 != &local_24) {
    FUN_00423650(&local_24,*ppuVar1,*(undefined2 **)(iVar3 + 0xb3c));
  }
  bVar2 = FUN_00c232d0(iVar3);
  if (bVar2) {
    SP_cString_cString_df0910(aiStack_14,0xf71fa311,0x4bd540b);
    piVar4 = (int *)FUN_0067de40();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x30))((void *)(piVar4), aiStack_14,&local_28,1);
    piVar4 = (int *)SP_cString_c_str((int)aiStack_14);
    FUN_006743f0(param_1,piVar4);
    SP_cString_cString(aiStack_14);
  }
  else {
    bVar2 = FUN_00c0b770(iVar3);
    if (bVar2) {
      uVar5 = FUN_00c22dc0(iVar3);
      switch(uVar5) {
      case 1: ;
        iVar3 = 0x567d1d3;
        break;
      case 2: ;
        iVar3 = 0x567d1d2;
        break;
      case 3: ;
        iVar3 = 0x567d1d1;
        break;
      case 4: ;
        iVar3 = 0x567d1d6;
        break;
      case 5: ;
        iVar3 = 0x567d1d7;
        break;
      case 6: ;
        iVar3 = 0x567d1d8;
        break;
      case 7: ;
        iVar3 = 0x567d1d5;
        break;
      case 8: ;
        iVar3 = 0x567d1d4;
        break;
      case 9: ;
        iVar3 = 0x567d1d0;
        break;
      default: ;
        FUN_006743f0(param_1,(int *)*ppuVar1);
        goto LAB_00b6b9f8;
      }
      SP_cString_cString_df0910(aiStack_14,0xf71fa311,iVar3);
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x30))((void *)(piVar4), aiStack_14,&local_28,1);
      piVar4 = (int *)SP_cString_c_str((int)aiStack_14);
      FUN_006743f0(param_1,piVar4);
      SP_cString_cString(aiStack_14);
    }
    else {
      local_28 = 0xcaa303ac;
      SP_cString_cString_df0910(aiStack_14,0xad56080c,-0x4cd01ade);
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x30))((void *)(piVar4), aiStack_14,&local_28,1);
      piVar4 = (int *)SP_cString_c_str((int)aiStack_14);
      FUN_006743f0(param_1,piVar4);
      SP_cString_cString(aiStack_14);
    }
  }
LAB_00b6b9f8: ;
  if ((2 < (int)((int)local_1c - (int)local_24 & 0xfffffffeU)) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  return param_1;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef aiStack_14
