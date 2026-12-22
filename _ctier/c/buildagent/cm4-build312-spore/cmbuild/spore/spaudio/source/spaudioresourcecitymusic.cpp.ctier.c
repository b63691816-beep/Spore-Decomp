/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00eb20d0 @ 0x00eb20d0 (SporeApp(V2).c:1700057) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00eb20d0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 uVar9;
  uint unaff_EBX;
  byte unaff_retaddr;
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define auStack_1c GHIDRA_FARR(uint, [2], 0x1c)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
  
  piVar8 = param_1;
  piVar6 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  param_2[2] = *piVar6;
  param_2[3] = piVar6[1];
  param_2[4] = piVar6[2];
  iVar7 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x4f67fb5);
  bVar2 = 0;
  uVar9 = 0;
  if (iVar7 != 0) {
    piVar8 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
    bVar1 = FUN_0093a780(piVar8,&uStack_20,1,0);
    bVar2 = FUN_0093a780(piVar8,(uint *)&stack0xffffffdc,1,0);
    bVar2 = bVar1 & 1 & bVar2;
    uVar9 = extraout_var;
    if (((bVar2 != 0) && (uStack_20 == 0x20434d50)) && (unaff_EBX < 2)) {
      bVar1 = FUN_0093a780(piVar8,(uint *)(iVar7 + 0x14),1,0);
      bVar3 = FUN_0093a780(piVar8,(uint *)(iVar7 + 0x18),1,0);
      bVar4 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
      bVar4 = bVar2 & bVar1 & bVar3 & bVar4;
      bVar2 = 0;
      if (bVar4 != 0) {
        FUN_00eb0230((undefined4 *)(iVar7 + 0x1c),(uint)param_1);
        bVar1 = FUN_0093a780(piVar8,*(uint **)(iVar7 + 0x1c),(int)param_1,0);
        FUN_00eb2070((undefined4 *)(iVar7 + 0x30),(uint)param_1);
        bVar2 = FUN_0093a780(piVar8,*(uint **)(iVar7 + 0x30),(int)param_1,0);
        bVar2 = bVar4 & bVar1 & bVar2;
      }
      bVar3 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
      bVar1 = 0;
      if ((bVar2 & bVar3) != 0) {
        FUN_00eb0230((undefined4 *)(iVar7 + 0x44),(uint)param_1);
        bVar1 = FUN_0093a780(piVar8,*(uint **)(iVar7 + 0x44),(int)param_1,0);
        bVar1 = bVar2 & bVar3 & bVar1;
      }
      bVar3 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
      bVar2 = 0;
      uVar9 = extraout_var_00;
      if ((bVar1 & bVar3) != 0) {
        FUN_00eb2070((undefined4 *)(iVar7 + 0x58),(uint)param_1);
        bVar2 = FUN_0093a780(piVar8,*(uint **)(iVar7 + 0x58),(int)param_1,0);
        bVar2 = bVar1 & bVar3 & bVar2;
        uVar9 = extraout_var_01;
        if ((bVar2 != 0) && (unaff_EBX == 0)) {
          puStack_14 = &_Src_01667bac;
          puStack_10 = &_Src_01667bac;
          puStack_c = &DAT_01667bad;
          bVar3 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
          bVar1 = 0;
          if ((unaff_retaddr & bVar3) != 0) {
            FUN_00478930(&puStack_14,(uint)param_1);
            bVar5 = FUN_0093a6c0(piVar8,puStack_14,(int)param_1 + 1);
            bVar1 = unaff_retaddr & bVar3 & bVar5;
          }
          bVar4 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
          bVar3 = 0;
          if ((bVar1 & bVar4) != 0) {
            FUN_00478930(&puStack_14,(uint)param_1);
            bVar5 = FUN_0093a6c0(piVar8,puStack_14,(int)param_1 + 1);
            bVar3 = bVar1 & bVar4 & bVar5;
          }
          bVar1 = FUN_0093a780(piVar8,(uint *)&param_1,1,0);
          if ((bVar3 & bVar1) != 0) {
            FUN_00478930(&puStack_14,(uint)param_1);
            FUN_0093a6c0(piVar8,puStack_14,(int)param_1 + 1);
          }
          FUN_0093a800(piVar8,auStack_1c,1,0);
          FUN_00530670((int *)&puStack_14);
          uVar9 = extraout_var_02;
        }
      }
    }
  }
  return CONCAT31(uVar9,bVar2);
}
#undef uStack_20
#undef auStack_1c
#undef puStack_14
#undef puStack_10
#undef puStack_c
