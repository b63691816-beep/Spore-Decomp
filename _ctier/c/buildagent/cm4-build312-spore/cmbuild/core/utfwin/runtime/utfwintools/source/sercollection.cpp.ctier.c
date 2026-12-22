/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_UTFWinTools_SerCollection_Append @ 0x00998fc0 (SporeApp(V2).c:897515) [vcall_this]
void EA_UTFWinTools_SerCollection_Append(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  (**(code **)*param_1)((void *)(param_1));
  puVar1 = *(undefined4 **)((int)this + 0x60);
  if (puVar1 < *(undefined4 **)((int)this + 100)) {
    *(undefined4 **)((int)this + 0x60) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar2;
      return;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue((void *)((int)this + 0x5c),puVar1,&param_1);
  }
  return;
}

// FUN_00999000 @ 0x00999000 (SporeApp(V2).c:897539) [vcall_this]
void FUN_00999000(int param_1)
{
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x60);
  for (puVar2 = *(undefined4 **)(param_1 + 0x5c); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    (**(code **)(*(int *)*puVar2 + 4))((void *)(*puVar2));
  }
  _Src = *(void **)(param_1 + 0x60);
  _Dst = *(void **)(param_1 + 0x5c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00999050 @ 0x00999050 (SporeApp(V2).c:897560) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00999050_ghidra(int *param_1)
{
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x14))(param_1 + 3,param_1);
    param_1[2] = 0;
  }
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  FUN_00999000((int)param_1);
  return;
}

// EA_UTFWinTools_SerCollection_SerCollection @ 0x00999080 (SporeApp(V2).c:897574)
undefined4 * EA_UTFWinTools_SerCollection_SerCollection(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01446aac;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x40000000;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[9] = 1;
  param_1[8] = &DAT_0154df28;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x40000000;
  param_1[0x10] = &DAT_0154df28;
  param_1[0x11] = 1;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  FUN_00579a90(param_1 + 0x1c,(short *)&DAT_013fe144);
  return param_1;
}

// FUN_00999110 @ 0x00999110 (SporeApp(V2).c:897608) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00999110_ghidra(int *param_1)
{
  int iVar1;
  
  *param_1 = (int)&PTR_LAB_01446aac;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x14))(param_1 + 3,param_1);
    param_1[2] = 0;
  }
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  FUN_00999000((int)param_1);
  iVar1 = param_1[0x1c];
  if ((2 < (int)(param_1[0x1e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x17];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00961d60(param_1[0x10],param_1[0x11]);
  param_1[0x12] = 0;
  if (1 < (uint)param_1[0x11]) {
    FUN_00f47380(param_1[0x10]);
  }
  FUN_00961d60(param_1[8],param_1[9]);
  param_1[10] = 0;
  if (1 < (uint)param_1[9]) {
    FUN_00f47380(param_1[8]);
  }
  *param_1 = (int)&PTR_purecall_014613b0;
  return;
}

// FUN_009991e0 @ 0x009991e0 (SporeApp(V2).c:897644) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_009991e0_ghidra(int *param_1)
{
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x14))(param_1 + 3,param_1);
    param_1[2] = 0;
  }
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  FUN_00999000((int)param_1);
  FUN_00961d60(param_1[8],param_1[9]);
  param_1[10] = 0;
  FUN_00961d60(param_1[0x10],param_1[0x11]);
  param_1[0x12] = 0;
  return;
}

// FUN_00999250 @ 0x00999250 (SporeApp(V2).c:897665) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00999250_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  int *piVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_EBP;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (param_1[1] != 0) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00811a20(param_1 + 0x17,local_14);
    piVar3 = (int *)FUN_008de1a0();
    if (piVar3 == (int *)0x0) {
      FUN_00999480((void *)param_1[1],0x4fbd0001);
    }
    piVar1 = param_1 + 3;
    piVar4 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
    if (piVar4 == (int *)0x0) {
      FUN_00999480((void *)param_1[1],0x4fbd0002);
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4), piVar1,&stack0xffffffd4,1,6,1);
      if (cVar2 == '\0') {
        FUN_00999480((void *)param_1[1],0x4fbd0003);
      }
      else {
        iVar5 = (**(code **)(_DAT_00000000 + 0x18))();
        if (iVar5 == 0) {
          FUN_00999480((void *)param_1[1],0x4fbd0004);
          (**(code **)(_DAT_00000000 + 0x24))();
        }
        else {
          piVar4 = piVar1;
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
          if (unaff_EBP != 0) {
            FUN_0057cb60(param_1 + 0x1c,(undefined4 *)&stack0xffffffd0);
          }
          iVar5 = (**(code **)(*(int *)param_1[1] + 0x18))(iVar5,param_1[0x1c],param_1,param_1[6]);
          if (iVar5 == 0) {
            (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
            FUN_00811a20(param_1 + 0x17,(int *)&stack0xffffffd0);
            FUN_00999050(param_1);
            FUN_00811a20(param_1 + 0x17,(int *)&stack0xffffffd0);
            (**(code **)(*param_1 + 0xc))((void *)(param_1));
            if ((*(byte *)(param_1 + 6) & 1) != 0) {
              piVar3 = (int *)(**(code **)(*(int *)param_1[1] + 0x10))(0x2fbf2058);
              param_1[2] = (int)piVar3;
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar1,param_1);
              }
            }
            FUN_00933960((int *)&stack0xffffffc0);
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 8))((void *)(piVar4));
            }
            uVar6 = FUN_007a41a0((int *)&stack0xffffffd0);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          FUN_00933960((int *)&stack0xffffffc0);
          (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
        }
      }
    }
    in_EAX = uStack_18;
    if ((uStack_18 != 0) && (*(int *)(uStack_18 - 4) != 0)) {
      in_EAX = FUN_00f47380(uStack_18);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_18
#undef local_14
