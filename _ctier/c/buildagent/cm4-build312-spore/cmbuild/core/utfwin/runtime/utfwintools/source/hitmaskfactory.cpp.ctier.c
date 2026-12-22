/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00997d40 @ 0x00997d40 (SporeApp(V2).c:896505)
undefined4 FUN_00997d40(undefined4 *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    iVar2 = (int)&DAT_01446858 - (int)param_1;
    do {
      if (5 < uVar1) {
        return 6;
      }
      *param_1 = *(undefined4 *)(iVar2 + (int)param_1);
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 1;
    } while (uVar1 < param_2);
  }
  return 6;
}

// FUN_00997dc0 @ 0x00997dc0 (SporeApp(V2).c:896552) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00997dc0_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int iVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  void *this;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  uVar4 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  iVar6 = *(int *)(uVar4 + 4);
  if (param_2 != (int *)0x0) {
    this = (void *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0xf074e1c8);
    uVar4 = 0;
    if (this != (void *)0x0) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      iVar1 = piVar5[2];
      param_2[2] = *piVar5;
      param_2[3] = param_3;
      param_2[4] = iVar1;
      FUN_0087cde0(auStack_18);
      piVar5 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      bVar2 = FUN_0087ce00(auStack_18,piVar5);
      if (bVar2 != 0) {
        bVar3 = FUN_0087d0b0(auStack_18,iVar6 + -0x2f7d0000);
        if (bVar3) {
          iVar6 = GetFrameInfo(auStack_18,0);
          if (iVar6 != 0) {
            iVar1 = *(int *)(iVar6 + 0x10);
            iVar9 = ((int)(*(int *)(iVar6 + 0x18) + (*(int *)(iVar6 + 0x18) >> 0x1f & 7U)) >> 3) *
                    iVar1;
            iVar7 = DoAllocateBuckets_e68c90(*(int *)(iVar6 + 0x14) * iVar9,"UTFWin/HitMaskImage",0);
            uVar4 = FUN_0087cf00(auStack_18,iVar6,iVar7,iVar9);
            if ((char)uVar4 != '\0') {
              if (*(int *)(iVar6 + 0x18) == 0x20) {
                FUN_00957300(this,(int *)&stack0xffffffdc,iVar1,iVar7);
              }
              else if (*(int *)(iVar6 + 0x18) == 8) {
                FUN_00957230(this,(int *)&stack0xffffffdc,iVar1,iVar7);
              }
            }
            FUN_00f47380(iVar7);
            thunk_FUN_0087d4c0(iVar6);
          }
          uVar8 = FUN_0087d070(auStack_18);
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
      }
      uVar4 = FUN_0087d070(auStack_18);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef auStack_18

// FUN_00998050 @ 0x00998050 (SporeApp(V2).c:896672) [vcall_this]
uint FUN_00998050(void *this, int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"UTFWin/HitMaskResource",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00997f50(puVar1);
  }
  uVar3 = (**(code **)*piVar2)((void *)(piVar2));
  if (param_1 != 0) {
    uVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar2 + 10,param_3,param_4);
    if ((char)uVar3 == '\0') {
      uVar4 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return uVar4 & 0xffffff00;
    }
  }
  *param_2 = piVar2 + 10;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
