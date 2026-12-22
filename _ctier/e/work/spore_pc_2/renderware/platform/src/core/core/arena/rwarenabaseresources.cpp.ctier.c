/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011eb4f0 @ 0x011eb4f0 (SporeApp(V2).c:2228805)
void FUN_011eb4f0(void)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (uVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = uVar2 + 0x1002f;
    }
    iVar1 = FUN_011e22c0(iVar1);
    uVar2 = uVar2 + 1;
    *(code **)(iVar1 + 0xc) = FUN_012057f0;
    *(code **)(iVar1 + 4) = FUN_011eb0d0;
    *(code **)(iVar1 + 8) = FUN_011fb220;
  } while (uVar2 < 4);
  return;
}

// FUN_011eb530 @ 0x011eb530 (SporeApp(V2).c:2228830)
undefined4 FUN_011eb530(int param_1, int param_2, int param_3, undefined4 *param_4, int *param_5, int *param_6)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = param_2 + param_1 * 0x18;
  if (iVar1 != param_3) {
    uVar2 = *(uint *)(iVar1 + 0x14);
    if ((uVar2 < 0x10030) || (0x1003f < uVar2)) {
      *param_4 = *(undefined4 *)(iVar1 + 8);
    }
    else {
      if ((uVar2 < 0x10030) || (0x1003f < uVar2)) {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar2 - 0x1002f;
      }
      param_4[iVar3] = *(undefined4 *)(iVar1 + 8);
    }
    *param_5 = iVar1;
    *param_6 = param_1 + 1;
    return 1;
  }
  return 0;
}

// FUN_011eb830 @ 0x011eb830 (SporeApp(V2).c:2229038) [ci_lift, code_label, frame, vcall_unknown_this]
void FUN_011eb830_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011eb8f9();
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
#define local_1c GHIDRA_FARR(uint, [7], 0x1c)
  
  iVar2 = param_2;
  uVar8 = 0;
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + 0xc;
  }
  iVar6 = 0;
  do {
    if ((uVar8 != 2) && (uVar8 != 3)) {
      if (uVar8 == 0) {
        iVar3 = *(int *)(iVar2 + 0x7c);
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x7c);
        FUN_011eb710(param_1,iVar2,uVar8);
        iVar3 = *(int *)(iVar2 + 0x7c) - iVar3;
      }
      uVar7 = iVar6 + iVar3;
      local_1c[1] = 0;
      local_1c[3] = 0;
      local_1c[5] = 0;
      local_1c[2] = 1;
      local_1c[4] = 1;
      local_1c[6] = 1;
      local_1c[0] = 1;
      uVar1 = uVar8;
      do {
        uVar1 = uVar1 + 1;
        uVar5 = uVar7;
        if (3 < uVar1) goto LAB_011eb8f9;
      } while (((uVar1 == 2) || (uVar1 == 3)) || (*(int *)(param_2 + uVar1 * 8) == 0));
      uVar4 = *(uint *)(param_2 + 4 + uVar1 * 8);
      if (uVar4 <= local_1c[uVar1 * 2]) {
        uVar4 = local_1c[uVar1 * 2];
      }
      if (1 < uVar4) {
        uVar5 = (uVar4 - 1) + uVar7 & ~(uVar4 - 1);
      }
LAB_011eb8f9: ;
      iVar6 = uVar5 - uVar7;
      if (*(code **)(iVar2 + 0x2c) == (code *)0x0) {
        (**(code **)(iVar2 + 0x30))(0,0,iVar6,*(undefined4 *)(iVar2 + 0x34));
      }
      else {
        (**(code **)(iVar2 + 0x2c))(0,0,iVar6);
      }
      *(int *)(iVar2 + 0x7c) = *(int *)(iVar2 + 0x7c) + iVar6;
      iVar6 = uVar7 + iVar6;
    }
    uVar8 = uVar8 + 1;
    if (3 < uVar8) {
      return;
    }
  } while( true );
}
#undef local_1c
