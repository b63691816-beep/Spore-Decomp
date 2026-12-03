/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0065d110 @ 0x0065d110 (SporeApp(V2).c:325126) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0065d110_ghidra(void *param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  
  if (param_1 != (void *)0x0) {
    if (param_3 != '\0') {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x590e400,'\x01');
      *(int **)((int)param_1 + 0x14) = piVar1;
      (**(code **)(*piVar1 + 0x50))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x40));
      (**(code **)(**(int **)((int)param_1 + 0x14) + 0x104))((void *)(*(int *)((int)param_1 + 0x14)), param_1);
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x590d548,'\x01');
      *(int **)((int)param_1 + 0x1c) = piVar1;
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
      piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x1c) + 0xa8))((void *)(*(int *)((int)param_1 + 0x1c)));
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xef3c47cf);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x2c));
        }
      }
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x591c8d8,'\x01');
      *(int **)((int)param_1 + 0x20) = piVar1;
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x590c7f0,'\x01');
      *(int **)((int)param_1 + 0x24) = piVar1;
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x590c890,'\x01');
      *(int **)((int)param_1 + 0x28) = piVar1;
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x591c790,'\x01');
      *(int **)((int)param_1 + 0x18) = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x40));
      }
      return (undefined4)FUN_0065c840(param_1,*(int *)((int)param_1 + 0x30));
    }
    if ((*(int **)((int)param_1 + 0x14) != (int *)0x0) && (*(int *)((int)param_1 + 0x44) != 0)) {
      *(undefined4 *)((int)param_1 + 0x44) = 0;
      (**(code **)(**(int **)((int)param_1 + 0x14) + 0x104))((void *)(*(int *)((int)param_1 + 0x14)), param_1);
    }
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    *(undefined4 *)((int)param_1 + 0x28) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065d260 @ 0x0065d260 (SporeApp(V2).c:325179) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0065d260_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *this;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar1 = *(int *)(param_1 + 200);
  iVar2 = *(int *)(param_1 + 0xc4);
  puVar5 = *(undefined4 **)(param_1 + 0xb0);
  puVar3 = *(undefined4 **)(param_1 + 0xb4);
  uVar8 = (*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 2) * *(int *)(param_1 + 0xa4);
  if (puVar5 != puVar3) {
    iVar7 = uVar8 * 0x10;
    do {
      this = (void *)*puVar5;
      if (uVar8 < (uint)(iVar1 - iVar2 >> 4)) {
        uVar4 = *(uint *)(*(int *)(param_1 + 0xc4) + iVar7);
        iVar6 = *(int *)(param_1 + 0xc4) + iVar7;
        if ((*(uint *)((int)this + 0x38) != uVar4) ||
           (*(int *)((int)this + 0x3c) != *(int *)(iVar6 + 4))) {
          FUN_0065cf30(this,uVar4,*(int *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8),
                       *(int **)(iVar6 + 0xc));
        }
        if (uVar8 == *(uint *)(param_1 + 0xac)) {
          *(undefined4 *)((int)this + 0x48) = 0;
          (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
          (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
          (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,1);
          (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,0);
          (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,1);
          (**(code **)(**(int **)((int)this + 0x14) + 0x90))((void *)(*(int *)((int)this + 0x14)));
          *(undefined4 *)((int)this + 0x30) = 3;
        }
        else if (*(int *)((int)this + 0x30) == 3) {
          *(undefined4 *)((int)this + 0x48) = 0;
          (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
          (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
          (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,0);
          (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,0);
          (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,0);
          (**(code **)(**(int **)((int)this + 0x14) + 0x90))((void *)(*(int *)((int)this + 0x14)));
          *(undefined4 *)((int)this + 0x30) = 1;
        }
      }
      else {
        ClearAsset((int)this);
      }
      puVar5 = puVar5 + 1;
      iVar7 = iVar7 + 0x10;
      uVar8 = uVar8 + 1;
    } while (puVar5 != puVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065d490 @ 0x0065d490 (SporeApp(V2).c:325243)
void FUN_0065d490(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 4;
  uVar3 = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 2;
  uVar1 = uVar2 / uVar3;
  *(uint *)(param_1 + 0xa8) = uVar1;
  if (uVar1 * uVar3 - uVar2 != 0) {
    *(uint *)(param_1 + 0xa8) = uVar1 + 1;
  }
  FUN_0065cc50(param_1);
  return;
}

// FUN_0065d4e0 @ 0x0065d4e0 (SporeApp(V2).c:325263) [regvars]
undefined4 FUN_0065d4e0(void *this, uint param_1)
{
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != *(uint *)((int)this + 0xa4)) {
    uVar3 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4) >> 4;
    uVar4 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2;
    uVar1 = uVar3 / uVar4;
    *(uint *)((int)this + 0xa8) = uVar1;
    if (uVar1 * uVar4 - uVar3 != 0) {
      *(uint *)((int)this + 0xa8) = uVar1 + 1;
    }
    in_EAX = FUN_0065cc50((int)this);
    if (param_1 < *(uint *)((int)this + 0xa8)) {
      *(uint *)((int)this + 0xa4) = param_1;
      *(undefined4 *)((int)this + 0xac) = 0xffffffff;
      FUN_0065d260((int)this);
      FUN_0065cb90((int)this);
      uVar2 = FUN_0065cc50((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0065d570 @ 0x0065d570 (SporeApp(V2).c:325295) [vcall_this]
undefined4 FUN_0065d570(void *this, int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  float10 fVar5;
  
  uVar3 = FUN_0065ccd0(this,param_1,param_2);
  if ((uint)(*(int *)((int)this + 200) - *(int *)((int)this + 0xc4) >> 4) <= uVar3) {
    return uVar3 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0xac) = 0xffffffff;
  FUN_0065d4e0(this,uVar3 / (uint)(*(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2));
  FUN_0065d260((int)this);
  piVar4 = *(int **)((int)this + 0xb0);
  piVar1 = *(int **)((int)this + 0xb4);
  if (piVar4 != piVar1) {
    while ((*(int *)(*piVar4 + 0x38) != param_1 || (*(int *)(*piVar4 + 0x3c) != param_2))) {
      piVar4 = piVar4 + 1;
      if (piVar4 == piVar1) {
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
    }
    if (piVar4 != piVar1) {
      iVar2 = *piVar4;
      fVar5 = FUN_00805080();
      *(float *)(iVar2 + 0x48) = (float)fVar5;
      (**(code **)(**(int **)(iVar2 + 0x1c) + 0x7c))((void *)(*(int *)(iVar2 + 0x1c)), 1,1);
      (**(code **)(**(int **)(iVar2 + 0x20) + 0x7c))((void *)(*(int *)(iVar2 + 0x20)), 1,1);
      (**(code **)(**(int **)(iVar2 + 0x24) + 0x7c))((void *)(*(int *)(iVar2 + 0x24)), 1,1);
      (**(code **)(**(int **)(iVar2 + 0x28) + 0x7c))((void *)(*(int *)(iVar2 + 0x28)), 1,0);
      (**(code **)(**(int **)(iVar2 + 0x18) + 0x7c))((void *)(*(int *)(iVar2 + 0x18)), 1,0);
      if ((*(int **)(iVar2 + 0x14) != (int *)0x0) && (*(int *)(iVar2 + 0x44) == 0)) {
        *(undefined4 *)(iVar2 + 0x44) = 2;
        (**(code **)(**(int **)(iVar2 + 0x14) + 0x104))((void *)(*(int *)(iVar2 + 0x14)), iVar2);
      }
      piVar4 = (int *)(**(code **)(**(int **)(iVar2 + 0x14) + 0x90))((void *)(*(int *)(iVar2 + 0x14)));
      *(undefined4 *)(iVar2 + 0x30) = 2;
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_0065d6a0 @ 0x0065d6a0 (SporeApp(V2).c:325342)
int * FUN_0065d6a0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 8);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_0065d720 @ 0x0065d720 (SporeApp(V2).c:325374) [frame, vcall_this]
undefined4 FUN_0065d720(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  *(int *)((int)this + 0x10) = param_1;
  piVar4 = (int *)0x0;
  if (param_1 != 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar1 = *(int **)((int)this + 0xc);
    piVar4 = piVar3;
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0xc) = piVar3;
      if (piVar1 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    if (*(void **)((int)this + 0xc) != (void *)0x0) {
      local_c[0] = -0x31ba2c78;
      local_c[1] = 0x510a95b;
      local_c[2] = DAT_01526cb0;
      piVar4 = (int *)cSPUILayout_Init(*(void **)((int)this + 0xc),local_c,'\x01',0x5b598fa);
      if ((char)piVar4 != '\0') {
        FUN_008121b0(*(void **)((int)this + 0xc),*(int **)((int)this + 0x10),'\x01',0x5b598fa);
        FUN_00810090(*(void **)((int)this + 0xc),FUN_0065d110,this);
        *(undefined4 *)((int)this + 0x40) = param_2;
        uVar5 = FUN_0065d110(this,*(undefined4 *)((int)this + 0xc),'\x01');
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef local_c

// Shutdown_d849f0 @ 0x0065d810 (SporeApp(V2).c:325424) [vcall_this]
void Shutdown_d849f0(int param_1)
{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((*(int **)(param_1 + 0x14) != (int *)0x0) && (*(int *)(param_1 + 0x44) != 0)) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      (**(code **)(**(int **)(param_1 + 0x14) + 0x104))((void *)(*(int *)(param_1 + 0x14)), param_1);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

// FUN_0065d860 @ 0x0065d860 (SporeApp(V2).c:325451) [ci_lift, vcall_unknown_this]
void FUN_0065d860_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0140004c;
  param_1[2] = &PTR_FUN_01400030;
  param_1[3] = &PTR_pfnAPC_010829f0_01400024;
  param_1[4] = &PTR_LAB_01400014;
  iVar1 = param_1[0x4e];
  if ((1 < param_1[0x50] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005687d0(param_1[0x47],param_1[0x48]);
  param_1[0x49] = 0;
  if (1 < (uint)param_1[0x48]) {
    FUN_00f47380(param_1[0x47]);
  }
  FUN_005687d0(param_1[0x3f],param_1[0x40]);
  param_1[0x41] = 0;
  if (1 < (uint)param_1[0x40]) {
    FUN_00f47380(param_1[0x3f]);
  }
  FUN_005687d0(param_1[0x37],param_1[0x38]);
  param_1[0x39] = 0;
  if (1 < (uint)param_1[0x38]) {
    FUN_00f47380(param_1[0x37]);
  }
  FUN_0065cd30(param_1 + 0x31);
  FUN_00ae6970(param_1 + 0x2c);
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  FUN_009968a0(param_1 + 6);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  FUN_005725a0(param_1);
  return;
}

// FUN_0065d9f0 @ 0x0065d9f0 (SporeApp(V2).c:325508) [ci_lift, regvars, stackref, vcall_this]
void FUN_0065d9f0_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0xffffffe8;
  if (((char)param_1 != '\0') && (*(int **)((int)this + 0x7c) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,1);
  }
  if ((*(int **)((int)this + 0x80) != (int *)0x0) &&
     ((**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,param_1), (char)param_1 != '\0')) {
    *(undefined4 *)((int)this + 0x8c) = 0;
    FUN_006214c0(0x5908ef2,(undefined4 *)&stack0xffffffe8);
    FUN_00997730((void *)((int)this + 0x18),*(int **)((int)this + 0x84),&_Src_01667bac,(ushort *)0x0
                 ,0);
  }
  return;
}

// FUN_0065daa0 @ 0x0065daa0 (SporeApp(V2).c:325526) [ci_lift, code_label, vcall_unknown_this]
undefined4 * FUN_0065daa0_ghidra(undefined4 *param_1)
{
  extern uint LAB_00623f40();
  code *pcVar1;
  
  FUN_006b5870(param_1);
  param_1[2] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0140004c;
  param_1[2] = &PTR_FUN_01400030;
  param_1[3] = &PTR_pfnAPC_010829f0_01400024;
  param_1[4] = &PTR_LAB_01400014;
  param_1[5] = 0;
  FUN_00996cc0(param_1 + 6,&LAB_00623f40);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0xffffffff;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3b] = 0x40000000;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x38] = 1;
  param_1[0x37] = &DAT_0154df28;
  param_1[0x42] = 0x3f800000;
  param_1[0x43] = 0x40000000;
  param_1[0x40] = 1;
  param_1[0x3f] = &DAT_0154df28;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x4a] = 0x3f800000;
  param_1[0x4b] = 0x40000000;
  param_1[0x47] = &DAT_0154df28;
  param_1[0x48] = 1;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = &_Src_01667bac;
  param_1[0x4f] = &_Src_01667bac;
  param_1[0x50] = &DAT_01667bad;
  pcVar1 = *(code **)param_1[6];
  *(undefined1 *)(param_1 + 0x52) = 0;
  *(undefined1 *)((int)param_1 + 0x149) = 0;
  *(undefined1 *)((int)param_1 + 0x14a) = 0;
  (*pcVar1)();
  return param_1;
}

// FUN_0065dc40 @ 0x0065dc40 (SporeApp(V2).c:325591)
undefined4 * FUN_0065dc40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0065d860(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0065dd30 @ 0x0065dd30 (SporeApp(V2).c:325603) [ci_lift, code_label, frame, regvars, reloc_const_scaled, unknown_ret, vcall_this]
undefined4 FUN_0065dd30_ghidra(wint_t *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0065d410();
  wint_t wVar1;
  short sVar2;
  wint_t *pwVar3;
  short *psVar4;
  uint uVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  wint_t *pwVar10;
  uint uVar11;
  int unaff_ESI;
  int iVar12;
  longlong lVar13;
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  short *psVar5;
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_006214c0(0x55192fa,&local_10);
  pwVar3 = param_1;
  do {
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != 0);
  for (pwVar10 = param_1;
      (pwVar10 != param_1 + ((int)pwVar3 - (int)(param_1 + 1) >> 1) && (*pwVar10 != 0x2e));
      pwVar10 = pwVar10 + 1) {
  }
  iVar12 = 0;
  uVar11 = (int)pwVar10 - (int)param_1 >> 1;
  pwVar3 = param_1;
  uVar6 = uVar11;
  while (3 < uVar6) {
    FUN_00429580(&local_10,pwVar3,pwVar3 + 3);
    psVar4 = (short *)&_Source_013fa030;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    FUN_00429580(&local_10,(undefined2 *)&_Source_013fa030,
                 (undefined2 *)(&_Source_013fa030 + ((int)(psVar5 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
    iVar12 = iVar12 + 3;
    pwVar3 = pwVar3 + 3;
    uVar6 = uVar11 - iVar12;
  }
  FUN_00429580(&local_10,param_1,param_1 + uVar11);
  sVar2 = *(short *)PTR_DAT_0152694c;
  psVar4 = (short *)PTR_DAT_0152694c;
  while (sVar2 != 0) {
    psVar4 = psVar4 + 1;
    sVar2 = *psVar4;
  }
  FUN_00429580(&local_10,(undefined2 *)PTR_DAT_0152694c,
               (undefined2 *)(PTR_DAT_0152694c + ((int)psVar4 - (int)PTR_DAT_0152694c >> 1) * 2));
  lVar13 = FUN_0092d710(param_1,(undefined4 *)0x0,10);
  uVar7 = wcstoul((wchar_t *)(param_1 + uVar11 + 1),(wchar_t **)0x0,10);
  piVar8 = (int *)DoAllocateBuckets_e68c90(0x20,"Sporepedia",0);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8[1] = (int)&PTR_FUN_013ec458;
    piVar8[2] = 0;
    piVar8[4] = (int)lVar13;
    *piVar8 = (int)&PTR_FUN_013fff3c;
    piVar8[1] = (int)&PTR_LAB_013fff2c;
    piVar8[5] = (int)((ulonglong)lVar13 >> 0x20);
    piVar8[6] = uVar7;
    piVar8[7] = 0;
  }
  (**(code **)(*piVar8 + 4))((void *)(piVar8));
  piVar9 = (int *)FUN_008fe480();
  iVar12 = 0;
  (**(code **)(*piVar9 + 4))((void *)(piVar9), local_14,local_10,&LAB_0065d410,piVar8,0);
  if ((2 < (int)(unaff_ESI - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
    FUN_00f47380(iVar12);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0065ded0 @ 0x0065ded0 (SporeApp(V2).c:325692) [vcall_this]
undefined4 * FUN_0065ded0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = FUN_00e99140(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    iVar2 = ((uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) >> 4) + 1;
    piVar3 = puVar1 + 3;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

// FUN_0065df30 @ 0x0065df30 (SporeApp(V2).c:325717) [vcall_this]
void FUN_0065df30(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      puVar1[2] = puVar1[-2];
      puVar3 = (undefined4 *)puVar1[-1];
      puVar1[3] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3));
      }
    }
    FUN_0065ce10((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    sym_4AssetInfo_d83d70(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_0065dfee;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 4,"Editor",0);
LAB_0065dfee: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_0065cdc0(puVar1,param_1,local_8);
  FUN_0065c750((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar1 = (undefined4 *)param_2[3];
    puVar3[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_0065cdc0(param_1,puVar1,puVar3 + 4);
  FUN_0065c750((int)param_1,(int)puVar1,(int)(puVar3 + 4));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_0065e0a0 @ 0x0065e0a0 (SporeApp(V2).c:325789) [vcall_this]
void FUN_0065e0a0(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x88);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00e25bd0((void *)(param_1 + 0xb0),*(int **)(param_1 + 0xb0),*(int **)(param_1 + 0xb4));
    FUN_00997140(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  return;
}

// FUN_0065e110 @ 0x0065e110 (SporeApp(V2).c:325814) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_0065e110_ghidra(int param_1)
{
  undefined4 stack0xffffffd4;
  int *this;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  int *unaff_EBP;
  int *piVar12;
  int *unaff_ESI;
  ushort in_FPUControlWord;
  int iVar13;
  int *local_20;
  float fStack_18;
  int iStack_10;
  
  this = (int *)(param_1 + 0xb0);
  FUN_00e25bd0(this,*(int **)(param_1 + 0xb0),*(int **)(param_1 + 0xb4));
  piVar7 = (int *)DoAllocateBuckets_e68c90(0x50,"Sporepedia",0);
  if (piVar7 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    piVar7[1] = (int)&PTR_FUN_013ec458;
    piVar7[2] = 0;
    *piVar7 = (int)&PTR_FUN_013fff58;
    piVar7[1] = (int)&PTR_LAB_013fff48;
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    piVar7[6] = 0;
    piVar7[7] = 0;
    piVar7[8] = 0;
    piVar7[9] = 0;
    piVar7[10] = 0;
    piVar7[0xb] = 0;
    piVar7[0xc] = 0;
    piVar7[0xe] = -1;
    piVar7[0xf] = -1;
    piVar7[0x10] = -1;
    piVar7[0x11] = 0;
    piVar7[0x12] = 0;
    local_20 = piVar7;
  }
  if (local_20 != (int *)0x0) {
    (**(code **)*local_20)((void *)(local_20));
    cVar6 = (**(code **)(*local_20 + 0x1c))
                      ((void *)(local_20), *(undefined4 *)(param_1 + 0x88),*(int *)(param_1 + 0xb4) - *this >> 2);
    if (cVar6 != '\0') {
      piVar7 = (int *)local_20[5];
      if (piVar7 == (int *)0x0) {
        uVar8 = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
        return uVar8 & 0xffffff00;
      }
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      *(float *)(param_1 + 0x94) = pfVar9[2] - *pfVar9;
      iVar10 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      *(float *)(param_1 + 0x98) = *(float *)(iVar10 + 0xc) - *(float *)(iVar10 + 4);
      pfVar9 = (float *)(**(code **)(**(int **)(param_1 + 0x88) + 0x38))((void *)(*(int *)(param_1 + 0x88)));
      fVar1 = pfVar9[2];
      fVar2 = *pfVar9;
      iVar10 = (**(code **)(**(int **)(param_1 + 0x88) + 0x38))((void *)(*(int *)(param_1 + 0x88)));
      fVar3 = *(float *)(iVar10 + 0xc) - *(float *)(iVar10 + 4);
      iStack_10 = (int)(longlong)ROUND((fVar1 - fVar2) / *(float *)(param_1 + 0x94));
      iVar10 = iStack_10;
      *(int *)(param_1 + 0x9c) = iStack_10;
      iStack_10 = (int)(longlong)ROUND(fVar3 / *(float *)(param_1 + 0x98));
      *(int *)(param_1 + 0xa0) = iStack_10;
      fVar4 = (float)iVar10;
      if (iVar10 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar5 = (float)iStack_10;
      if (iStack_10 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      (**(code **)(*piVar7 + 100))
                ((void *)(piVar7), ((fVar1 - fVar2) - fVar4 * *(float *)(param_1 + 0x94)) * 0.5,
                 (fVar3 - fVar5 * *(float *)(param_1 + 0x98)) * 0.5);
      FUN_005c42f0(this,(int *)&stack0xffffffd4);
      iVar10 = 1;
      iVar13 = 0;
      piVar7 = unaff_ESI;
      if (*(int *)(param_1 + 0xa0) != 0) {
        do {
          if (iVar10 != *(int *)(param_1 + 0x9c)) {
            do {
              piVar11 = (int *)DoAllocateBuckets_e68c90(0x50,"Sporepedia",0);
              if (piVar11 == (int *)0x0) {
                piVar11 = (int *)0x0;
              }
              else {
                piVar11[1] = (int)&PTR_FUN_013ec458;
                piVar11[2] = 0;
                *piVar11 = (int)&PTR_FUN_013fff58;
                piVar11[1] = (int)&PTR_LAB_013fff48;
                piVar11[3] = 0;
                piVar11[4] = 0;
                piVar11[5] = 0;
                piVar11[6] = 0;
                piVar11[7] = 0;
                piVar11[8] = 0;
                piVar11[9] = 0;
                piVar11[10] = 0;
                piVar11[0xb] = 0;
                piVar11[0xc] = 0;
                piVar11[0xe] = -1;
                piVar11[0xf] = -1;
                piVar11[0x10] = -1;
                piVar11[0x11] = 0;
                piVar11[0x12] = 0;
              }
              piVar12 = unaff_ESI;
              if (piVar11 != unaff_ESI) {
                if (piVar11 != (int *)0x0) {
                  (**(code **)*piVar11)((void *)(piVar11));
                }
                piVar12 = piVar11;
                piVar7 = piVar11;
                if (unaff_ESI != (int *)0x0) {
                  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
                }
              }
              if ((piVar12 == (int *)0x0) ||
                 (cVar6 = (**(code **)(*piVar12 + 0x1c))
                                    ((void *)(piVar12), *(undefined4 *)(param_1 + 0x88),
                                     *(int *)(param_1 + 0xb4) - *this >> 2), cVar6 == '\0')) {
                piVar7 = (int *)FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0xb4));
                if (piVar12 != (int *)0x0) {
                  uVar8 = (**(code **)(*piVar12 + 4))((void *)(piVar12));
                  return uVar8 & 0xffffff00;
                }
                return (uint)piVar7 & 0xffffff00;
              }
              fVar1 = (float)iVar13;
              if (iVar13 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              fVar2 = (float)iVar10;
              if (iVar10 < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              (**(code **)(*(int *)piVar12[5] + 100))
                        (fVar2 * *(float *)(param_1 + 0x94) + fStack_18,
                         fVar1 * *(float *)(param_1 + 0x98) + (float)(in_FPUControlWord | 0xc00));
              piVar11 = *(int **)(param_1 + 0xb4);
              if (piVar11 < *(int **)(param_1 + 0xb8)) {
                *(int **)(param_1 + 0xb4) = piVar11 + 1;
                unaff_ESI = piVar12;
                if (piVar11 != (int *)0x0) {
                  *piVar11 = (int)piVar12;
                  (**(code **)*piVar12)((void *)(piVar12));
                }
              }
              else {
                FUN_006650c0(this,piVar11,(int *)&stack0xffffffd4);
                unaff_ESI = piVar7;
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 != *(int *)(param_1 + 0x9c));
          }
          iVar13 = iVar13 + 1;
          iVar10 = 0;
        } while (iVar13 != *(int *)(param_1 + 0xa0));
      }
      iVar13 = *this;
      for (iVar10 = *(int *)(param_1 + 0xb4); iVar10 != iVar13; iVar10 = iVar10 + -4) {
        (**(code **)(**(int **)(param_1 + 0x88) + 0xe8))
                  ((void *)(*(int *)(param_1 + 0x88)), *(undefined4 *)(*(int *)(iVar10 + -4) + 0x14));
      }
      if (unaff_ESI != (int *)0x0) {
        iVar10 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return CONCAT31((int3)((uint)iVar10 >> 8),1);
    }
    piVar7 = (int *)(**(code **)(*local_20 + 4))((void *)(local_20));
  }
  return (uint)piVar7 & 0xffffff00;
}

// FUN_0065e570 @ 0x0065e570 (SporeApp(V2).c:326005) [frame, vcall_this]
undefined4 FUN_0065e570(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  uVar3 = FUN_0065ccd0(this,param_1,param_2);
  if (uVar3 < (uint)(*(int *)((int)this + 200) - *(int *)((int)this + 0xc4) >> 4)) {
    iVar2 = *(int *)(*(int *)((int)this + 0xdc) + *(int *)((int)this + 0xe0) * 4);
    piVar4 = FUN_00553510((void *)((int)this + 0xd8),&local_c,&param_1);
    if (*piVar4 != iVar2) {
      local_c = local_c & 0xffffff00;
      FUN_00553750((void *)((int)this + 0x118),&local_c,&param_1);
    }
    FUN_00553510((void *)((int)this + 0xf8),&local_c,&param_1);
    if (local_c != *(uint *)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4)) {
      FUN_0065d6a0((void *)((int)this + 0xf8),(int *)&param_1,local_c,local_8);
    }
    puVar7 = (undefined4 *)(uVar3 * 0x10 + *(int *)((int)this + 0xc4));
    puVar1 = puVar7 + 4;
    if (puVar1 < *(undefined4 **)((int)this + 200)) {
      FUN_00e99140(puVar1,*(undefined4 **)((int)this + 200),puVar7);
    }
    *(int *)((int)this + 200) = *(int *)((int)this + 200) + -0x10;
    piVar4 = *(int **)(*(int *)((int)this + 200) + 0xc);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    FUN_0065cae0((int)this);
    uVar6 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4) >> 4;
    uVar8 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2;
    uVar3 = uVar6 / uVar8;
    *(uint *)((int)this + 0xa8) = uVar3;
    if (uVar3 * uVar8 - uVar6 != 0) {
      *(uint *)((int)this + 0xa8) = uVar3 + 1;
    }
    FUN_0065cc50((int)this);
    FUN_0065d260((int)this);
    uVar5 = FUN_0065cb90((int)this);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef local_c
#undef local_8

// FUN_0065e6d0 @ 0x0065e6d0 (SporeApp(V2).c:326059) [frame, vcall_this]
void FUN_0065e6d0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(undefined4, [3], 0x10)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[3] = 0;
    }
  }
  else {
    local_4 = (int *)0x0;
    FUN_0065df30(param_1,puVar1,local_10);
    if (local_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0065e712. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_4 + 4))((void *)(local_4));
      return;
    }
  }
  return;
}
#undef local_10
#undef local_4

// FUN_0065e720 @ 0x0065e720 (SporeApp(V2).c:326088) [vcall_this]
void FUN_0065e720(void *param_1)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  FUN_0065ded0((int *)((int)param_1 + 0xc4),*(undefined4 **)((int)param_1 + 0xc4),
               *(undefined4 **)((int)param_1 + 200));
  FUN_005687d0(*(int *)((int)param_1 + 0xdc),*(uint *)((int)param_1 + 0xe0));
  *(undefined4 *)((int)param_1 + 0xe4) = 0;
  FUN_005687d0(*(int *)((int)param_1 + 0xfc),*(uint *)((int)param_1 + 0x100));
  *(undefined4 *)((int)param_1 + 0x104) = 0;
  FUN_005687d0(*(int *)((int)param_1 + 0x11c),*(uint *)((int)param_1 + 0x120));
  *(undefined4 *)((int)param_1 + 0x124) = 0;
  piVar1 = *(int **)((int)param_1 + 0xb4);
  for (piVar4 = *(int **)((int)param_1 + 0xb0); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    ClearAsset(*piVar4);
  }
  *(undefined4 *)((int)param_1 + 0xac) = 0xffffffff;
  FUN_0065d4e0(param_1,0);
  *(undefined4 *)((int)param_1 + 0xa4) = 0;
  piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x80) + 0xf0))((void *)(*(int *)((int)param_1 + 0x80)), 0x58b5d5b,1);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xcf428691), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &DAT_013ec468,0);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
  }
  piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x80) + 0xf0))((void *)(*(int *)((int)param_1 + 0x80)), 0x58b5d76,1);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xcf428691), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &DAT_013ec468,0);
  }
  *(undefined4 *)((int)param_1 + 0x8c) = 0;
  *(undefined1 *)((int)param_1 + 0x149) = 0;
  *(undefined1 *)((int)param_1 + 0x14a) = 0;
  uVar3 = *(int *)((int)param_1 + 200) - *(int *)((int)param_1 + 0xc4) >> 4;
  uVar5 = *(int *)((int)param_1 + 0xb4) - *(int *)((int)param_1 + 0xb0) >> 2;
  uVar2 = uVar3 / uVar5;
  *(uint *)((int)param_1 + 0xa8) = uVar2;
  if (uVar2 * uVar5 - uVar3 != 0) {
    *(uint *)((int)param_1 + 0xa8) = uVar2 + 1;
  }
  FUN_0065cc50((int)param_1);
  FUN_0065cb90((int)param_1);
  FUN_0065cae0((int)param_1);
  return;
}

// FUN_0065e8d0 @ 0x0065e8d0 (SporeApp(V2).c:326142) [ci_lift, vcall_this]
void FUN_0065e8d0_ghidra(int param_1)
{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x58cdf30,'\x01');
    piVar4 = *(int **)(param_1 + 0x80);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x80) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)(param_1 + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x80) + 0x104))((void *)(*(int *)(param_1 + 0x80)), param_1 + 8);
      FUN_00806bf0(*(int **)(param_1 + 0x80));
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x58b6a40,'\x01');
      piVar4 = *(int **)(param_1 + 0x88);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x88) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      FUN_0065e110(param_1);
      FUN_0065cb90(param_1);
      FUN_0065cae0(param_1);
      bVar1 = FUN_009979f0((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x80),0x58b69d0);
      if (bVar1) {
        uVar3 = FUN_00996d40((void *)(param_1 + 0x18),(ushort *)PTR_u_WebFrame_01526954);
        if (uVar3 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(uVar3 + 4);
        }
        FUN_00b5f950((void *)(param_1 + 0x84),piVar4);
      }
      *(undefined1 *)(param_1 + 0x90) = 1;
    }
  }
  return;
}

// FUN_0065ea00 @ 0x0065ea00 (SporeApp(V2).c:326198) [ci_lift, code_label, frame, regvars, vcall_this]
#undef PTR_u_spore__01526950
#define PTR_u_spore__01526950 (*(undefined4 *)GIMG(0x1526950))
uint FUN_0065ea00_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0065d410();
  undefined2 *puVar1;
  short sVar2;
  short *psVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  void *pvVar11;
  short *psVar12;
  int iVar13;
  ulong uVar14;
  undefined3 extraout_var;
  int unaff_ESI;
  int iVar15;
  longlong lVar16;
  undefined4 uVar17;
#define auStack_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  puVar4 = param_2;
  uVar5 = param_2[2];
  if (uVar5 == 0x17) {
    if (param_2[3] == 0x590cb98) {
      uVar5 = *(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8) >> 2;
      if ((uint)param_2[4] < uVar5) {
        pvVar11 = *(void **)(*(int *)((int)this + 0xa8) + param_2[4] * 4);
        uVar5 = *(uint *)((int)pvVar11 + 0x30);
        if (0 < (int)uVar5) {
          if ((int)uVar5 < 3) {
            *(undefined4 *)((int)pvVar11 + 0x48) = 0;
            uVar17 = 1;
            uVar10 = 1;
            (**(code **)(**(int **)((int)pvVar11 + 0x1c) + 0x7c))((void *)(*(int *)((int)pvVar11 + 0x1c)));
            (**(code **)(**(int **)((int)pvVar11 + 0x20) + 0x7c))((void *)(*(int *)((int)pvVar11 + 0x20)), 1,1,uVar10,uVar17);
            (**(code **)(**(int **)((int)pvVar11 + 0x24) + 0x7c))((void *)(*(int *)((int)pvVar11 + 0x24)), 1,1);
            (**(code **)(**(int **)((int)pvVar11 + 0x28) + 0x7c))((void *)(*(int *)((int)pvVar11 + 0x28)), 1,0);
            (**(code **)(**(int **)((int)pvVar11 + 0x18) + 0x7c))((void *)(*(int *)((int)pvVar11 + 0x18)), 1,1);
            (**(code **)(**(int **)((int)pvVar11 + 0x14) + 0x90))((void *)(*(int *)((int)pvVar11 + 0x14)));
            *(undefined4 *)((int)pvVar11 + 0x30) = 3;
            iVar6 = FUN_0065ccd0((void *)((int)this + -8),*(int *)((int)pvVar11 + 0x38),
                                 *(int *)((int)pvVar11 + 0x3c));
            *(int *)((int)this + 0xa4) = iVar6;
            uVar5 = FUN_0065d260((int)this + -8);
            return uVar5 & 0xffffff00;
          }
          if (uVar5 == 3) {
            FUN_0065c840(pvVar11,1);
            *(undefined4 *)((int)this + 0xa4) = 0xffffffff;
            uVar5 = FUN_0065d260((int)this + -8);
            return uVar5 & 0xffffff00;
          }
        }
      }
    }
  }
  else if (uVar5 == 0x18) {
    uVar5 = param_2[4];
    if (uVar5 == 0x58b5d5b) {
      *(bool *)((int)this + 0x141) = param_2[5] != 0;
      uVar5 = FUN_0065cae0((int)this + -8);
      return uVar5 & 0xffffff00;
    }
    if (uVar5 == 0x58b5d76) {
      *(undefined1 *)((int)this + 0x142) = 1;
      uVar5 = FUN_0065cae0((int)this + -8);
      return uVar5 & 0xffffff00;
    }
  }
  else if (uVar5 == 0x287259f6) {
    uVar7 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    uVar5 = (**(code **)(*(int *)*puVar4 + 0x20))((void *)(*puVar4));
    if (uVar5 == 0x590cb98) {
      if (uVar7 < (uint)(*(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8) >> 2)) {
        iVar6 = *(int *)(*(int *)((int)this + 0xa8) + uVar7 * 4);
        uVar5 = FUN_0065e570((void *)((int)this + -8),*(uint *)(iVar6 + 0x38),*(int *)(iVar6 + 0x3c)
                            );
        return uVar5 & 0xffffff00;
      }
    }
    else {
      if (uVar7 == 0x58b5d7e) {
        uVar5 = FUN_0065d4e0((void *)((int)this + -8),*(int *)((int)this + 0x9c) - 1);
        return uVar5 & 0xffffff00;
      }
      if (uVar7 == 0x58b5d84) {
        uVar5 = FUN_0065d4e0((void *)((int)this + -8),*(int *)((int)this + 0x9c) + 1);
      }
      else if (uVar7 == 0x5937900) {
        uVar17 = 1;
        uVar10 = 0x58b5d5b;
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0xf0))((void *)(*(int *)((int)this + 0x78)));
        piVar8 = (int *)FUN_005febd0(piVar8);
        piVar9 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0xf0))
                                  ((void *)(*(int *)((int)this + 0x78)), 0x58b5d76,1,uVar10,uVar17);
        piVar9 = (int *)FUN_005febd0(piVar9);
        if (*(int *)((int)this + 0x84) == 0) {
          iVar6 = (int)this + 0xf0;
          uVar10 = (**(code **)(*piVar9 + 0x54))((void *)(piVar9));
          piVar8 = (int *)(**(code **)(*piVar8 + 0x54))((void *)(piVar8));
          pvVar11 = (void *)FUN_0067cb30();
          piVar9 = (int *)FUN_006104f0(pvVar11,piVar8,uVar10,iVar6);
        }
        else if (*(int *)((int)this + 0x84) == 1) {
          piVar8 = *(int **)((int)this + 0x130);
          iVar6 = (int)this + 0x110;
          iVar13 = (int)this + 0xf0;
          uVar10 = (**(code **)(*piVar9 + 0x54))((void *)(piVar9));
          pvVar11 = (void *)FUN_0067cb30();
          uVar5 = FUN_006105d0(pvVar11,piVar8,uVar10,iVar13,iVar6);
          *(undefined1 *)((int)this + 0x140) = 1;
          return uVar5 & 0xffffff00;
        }
        *(undefined1 *)((int)this + 0x140) = 1;
        return (uint)piVar9 & 0xffffff00;
      }
    }
  }
  else if (uVar5 == 0x3326e8a) {
    piVar8 = (int *)param_2[6];
    if (((wchar_t *)*piVar8 == (wchar_t *)0x0) ||
       (iVar6 = wcsncmp((wchar_t *)*piVar8,(wchar_t *)PTR_u_spore__01526950,DAT_015fa52c),
       iVar6 != 0)) {
      uVar5 = FUN_00997730((void *)((int)this + 0x10),(int *)*puVar4,*piVar8,(ushort *)piVar8[1],0);
      return uVar5;
    }
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_006214c0(0x55192fa,&local_10);
    iVar6 = DAT_015fa52c;
    psVar3 = (short *)*piVar8;
    psVar12 = psVar3;
    do {
      sVar2 = *psVar12;
      psVar12 = psVar12 + 1;
    } while (sVar2 != 0);
    param_2 = (undefined4 *)0x2e;
    iVar13 = FUN_0065c730(psVar3 + DAT_015fa52c,psVar3 + ((int)psVar12 - (int)(psVar3 + 1) >> 1),
                          (short *)&param_2);
    iVar15 = iVar13 - (int)psVar3 >> 1;
    iVar13 = iVar6;
    for (; 3 < (uint)(iVar15 - iVar6); iVar6 = iVar6 + 3) {
      puVar1 = (undefined2 *)(*piVar8 + iVar6 * 2);
      FUN_00429580(&local_10,puVar1,puVar1 + 3);
      FUN_00599bb0(&local_10,(short *)&_Source_013fa030);
      iVar13 = DAT_015fa52c;
    }
    puVar1 = (undefined2 *)(*piVar8 + iVar13 * 2);
    FUN_00429580(&local_10,puVar1,puVar1 + (iVar15 - iVar13));
    FUN_00599bb0(&local_10,(short *)PTR_DAT_0152694c);
    lVar16 = FUN_0092d710((wint_t *)(psVar3 + DAT_015fa52c),(undefined4 *)0x0,10);
    uVar14 = wcstoul(psVar3 + iVar15 + 1,(wchar_t **)0x0,10);
    pvVar11 = (void *)DoAllocateBuckets_e68c90(0x20,"Sporepedia",0);
    if (pvVar11 == (void *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_0065c790(pvVar11,(int)lVar16,(int)((ulonglong)lVar16 >> 0x20),uVar14);
    }
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
    piVar9 = (int *)FUN_008fe480();
    uVar5 = 0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9), auStack_14,local_10,&LAB_0065d410,piVar8,0);
    if ((2 < (int)(unaff_ESI - uVar5 & 0xfffffffe)) && (uVar5 != 0)) {
      uVar5 = FUN_00f47380(uVar5);
      return uVar5 & 0xffffff00;
    }
  }
  else {
    if (uVar5 == 0x3326e8b) {
      uVar5 = FUN_009978b0((void *)((int)this + 0x10),(int *)*param_2,(void *)param_2[6]);
      return uVar5;
    }
    if (uVar5 == 0x43b0aee) {
      FUN_00809db0(0,(undefined4 *)&DAT_01526ce4);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar5 & 0xffffff00;
}
#undef auStack_14
#undef local_10
#undef local_c
#undef local_8
#undef PTR_u_spore__01526950

// FUN_0065ef10 @ 0x0065ef10 (SporeApp(V2).c:326389) [vcall_this]
void FUN_0065ef10(int param_1)
{
  FUN_0065e720((void *)(param_1 + -0xc));
  (**(code **)(**(int **)(param_1 + 0x74) + 0x90))((void *)(*(int *)(param_1 + 0x74)));
  return;
}

// FUN_0065ef30 @ 0x0065ef30 (SporeApp(V2).c:326399) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_0065ef30_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0xf0);
  char param_2 = (char)param_2_;
  char cVar1;
  int iVar2;
  uint3 uVar8;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar9;
  uint uVar10;
  int unaff_EBP;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
#define auStack_ec GHIDRA_FARR(undefined4, [9], 0xec)
#define auStack_c8 GHIDRA_FARR(undefined4, [3], 0xc8)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define puStack_7c GHIDRA_FVAR(uint *, 0x7c)
#define local_78 GHIDRA_FVAR(uint *, 0x78)
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define auStack_64 GHIDRA_FARR(undefined4, [3], 0x64)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FARR(undefined1, [16], 0x54)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define local_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  FUN_005687d0(*(int *)((int)this + 0xdc),*(uint *)((int)this + 0xe0));
  *(undefined4 *)((int)this + 0xe4) = 0;
  FUN_005687d0(*(int *)((int)this + 0xfc),*(uint *)((int)this + 0x100));
  *(undefined4 *)((int)this + 0x104) = 0;
  FUN_005687d0(*(int *)((int)this + 0x11c),*(uint *)((int)this + 0x120));
  *(undefined4 *)((int)this + 0x124) = 0;
  FUN_0065ded0((undefined4 *)((int)this + 0xc4),*(undefined4 **)((int)this + 0xc4),
               *(undefined4 **)((int)this + 200));
  iVar2 = FUN_0067cb30();
  iVar9 = *(int *)(iVar2 + 0xb4);
  iVar2 = *(int *)(iVar2 + 0xb8);
  uVar8 = (uint3)((uint)iVar2 >> 8);
  if (iVar9 != iVar2) {
    while (*(int *)(iVar9 + 100) != param_1) {
      iVar9 = iVar9 + 0x70;
      if (iVar9 == iVar2) {
        return (uint)uVar8 << 8;
      }
    }
    if (iVar9 != iVar2) {
      if ((undefined4 *)(iVar9 + 0x54) != (undefined4 *)((int)this + 0x138)) {
        FUN_00454cb0((undefined4 *)((int)this + 0x138),*(void **)(iVar9 + 0x54),
                     *(undefined1 **)(iVar9 + 0x58));
      }
      local_78 = (uint *)0x0;
      local_74 = (uint *)0x0;
      local_70 = 0;
      local_90 = (int *)FUN_0067cb40();
      iVar9 = *local_90;
      puVar3 = (undefined4 *)FUN_00558830((int)local_54);
      puVar4 = FUN_00558960(local_30,0x3cc89b1,0,param_1);
      puVar13 = auStack_c8;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar13 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar13 = puVar13 + 1;
      }
      puVar3 = auStack_ec;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      (**(code **)(iVar9 + 0x34))(local_90,&local_78);
      for (uVar11 = uStack_20; uVar11 < uStack_1c; uVar11 = uVar11 + 0x24) {
        FUN_006066f0(uVar11);
      }
      uVar11 = uStack_44;
      if ((uStack_20 != 0) && (*(int *)(uStack_20 - 4) != 0)) {
        FUN_00f47380(uStack_20);
        uVar11 = uStack_44;
      }
      for (; uVar11 < uStack_40; uVar11 = uVar11 + 0x24) {
        FUN_006066f0(uVar11);
      }
      if ((uStack_44 != 0) && (*(int *)(uStack_44 - 4) != 0)) {
        FUN_00f47380(uStack_44);
      }
      if ((param_2 == '\0') && (local_78 != local_74)) {
        puStack_7c = local_74;
        puVar14 = local_78;
        do {
          iVar9 = FUN_0067cb30();
          uVar5 = FUN_0054e530(*(void **)(iVar9 + 0x58),puVar14,&uStack_8c,'\0');
          if (((char)uVar5 != '\0') &&
             (piVar6 = FUN_008060d0(*puVar14,puVar14[2]), piVar6 != (int *)0x0)) {
            puVar4 = *(undefined4 **)((int)this + 200);
            if (puVar4 < *(undefined4 **)((int)this + 0xcc)) {
              *(undefined4 **)((int)this + 200) = puVar4 + 4;
              if (puVar4 != (undefined4 *)0x0) {
                puVar4[3] = 0;
              }
            }
            else {
              piStack_58 = (int *)0x0;
              FUN_0065df30((void *)((int)this + 0xc4),puVar4,auStack_64);
              if (piStack_58 != (int *)0x0) {
                (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
              }
            }
            iVar9 = *(int *)((int)this + 200);
            piVar7 = (int *)FUN_0067cb40();
            cVar1 = (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
            if (cVar1 == '\0') {
              local_90 = (int *)puVar14[1];
            }
            *(uint *)(iVar9 + -0x10) = uStack_8c;
            *(int *)(iVar9 + -0xc) = iStack_88;
            *(int **)(iVar9 + -8) = local_90;
            piStack_80 = *(int **)(iVar9 + -4);
            if (piVar6 != piStack_80) {
              (**(code **)*piVar6)((void *)(piVar6));
              *(int **)(iVar9 + -4) = piVar6;
              if (piStack_80 != (int *)0x0) {
                (**(code **)(*piStack_80 + 4))((void *)(piStack_80));
              }
            }
            uStack_84 = uStack_84 & 0xffffff00;
            FUN_00553750((void *)((int)this + 0xd8),auStack_c,&uStack_8c);
          }
          puVar14 = puVar14 + 3;
        } while (puVar14 != puStack_7c);
      }
      *(undefined4 *)((int)this + 0x8c) = 1;
      FUN_0065cae0((int)this);
      uVar10 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4) >> 4;
      uVar12 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2;
      uVar11 = uVar10 / uVar12;
      *(uint *)((int)this + 0xa8) = uVar11;
      if (uVar11 * uVar12 - uVar10 != 0) {
        *(uint *)((int)this + 0xa8) = uVar11 + 1;
      }
      FUN_0065cc50((int)this);
      FUN_0065cb90((int)this);
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x80) + 0xf0))((void *)(*(int *)((int)this + 0x80)));
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6)), piVar6 != (int *)0x0)) {
        (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
        *(bool *)((int)this + 0x149) = *(int *)(unaff_EBP + 0x18) != *(int *)(unaff_EBP + 0x1c);
        piVar6 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
        auStack_c8[2] = 0x65f2e8;
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
      }
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x80) + 0xf0))((void *)(*(int *)((int)this + 0x80)));
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6)), piVar6 != (int *)0x0)) {
        auStack_c8[2] = 0x65f32a;
        (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
      }
      *(undefined1 *)((int)this + 0x14a) = 0;
      FUN_0065cae0((int)this);
      if (*(int *)((int)this + 0xc4) != *(int *)((int)this + 200)) {
        auStack_c8[2] = 0x65f35b;
        FUN_0065d570(this,*(int *)(*(int *)((int)this + 200) + -0x10),
                     *(int *)(*(int *)((int)this + 200) + -0xc));
      }
      if ((iStack_88 != 0) && (*(int *)(iStack_88 + -4) != 0)) {
        iStack_88 = FUN_00f47380(iStack_88);
      }
      return CONCAT31((int3)((uint)iStack_88 >> 8),1);
    }
  }
  return (uint)uVar8 << 8;
}
#undef auStack_ec
#undef auStack_c8
#undef local_90
#undef uStack_8c
#undef iStack_88
#undef uStack_84
#undef piStack_80
#undef puStack_7c
#undef local_78
#undef local_74
#undef local_70
#undef auStack_64
#undef piStack_58
#undef local_54
#undef uStack_44
#undef uStack_40
#undef local_30
#undef uStack_20
#undef uStack_1c
#undef auStack_c

// FUN_0065f390 @ 0x0065f390 (SporeApp(V2).c:326585) [frame]
undefined1 FUN_0065f390(void *this, uint param_1, int param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar2 = param_4;
  uVar3 = 0;
  local_d = 0;
  if (param_4 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)((int)this + 0xdc) + *(int *)((int)this + 0xe0) * 4);
    piVar4 = FUN_00553510((void *)((int)this + 0xd8),&local_c,&param_1);
    uVar3 = local_d;
    if (*piVar4 == iVar1) {
      iVar1 = *(int *)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4);
      piVar4 = FUN_00553510((void *)((int)this + 0xf8),&local_c,&param_1);
      if (*piVar4 == iVar1) {
        FUN_0065e6d0((void *)((int)this + 0xc4));
        iVar1 = *(int *)((int)this + 200);
        *(uint *)(iVar1 + -0x10) = param_1;
        *(undefined4 *)(iVar1 + -8) = param_3;
        *(int *)(iVar1 + -0xc) = param_2;
        FUN_00b5f950((void *)(iVar1 + -4),piVar2);
        FUN_00553510((void *)((int)this + 0x118),&local_c,&param_1);
        if (local_c == *(int *)(*(int *)((int)this + 0x11c) + *(int *)((int)this + 0x120) * 4)) {
          param_4 = (int *)((uint)param_4 & 0xffffff00);
          FUN_00553750((void *)((int)this + 0xf8),&local_c,&param_1);
        }
        else {
          FUN_0065d6a0((void *)((int)this + 0x118),&local_c,local_c,local_8);
        }
        FUN_0065cae0((int)this);
        FUN_0065d490((int)this);
        uVar3 = 1;
      }
    }
    FUN_0065d570(this,param_1,param_2);
    FUN_0065cb90((int)this);
  }
  return uVar3;
}
#undef local_d
#undef local_c
#undef local_8

// FUN_0065f4d0 @ 0x0065f4d0 (SporeApp(V2).c:326635) [code_label, frame, vcall_this]
void FUN_0065f4d0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0065e9e0();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = -0x5eac085f;
  local_c[1] = 0x510a95b;
  local_c[2] = DAT_01526cb0;
  cSPUILayout_Init(*(void **)(param_1 + 0x14),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x14),*(int **)(param_1 + 0x7c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x14),&LAB_0065e9e0,param_1);
  FUN_0065e8d0(param_1);
  return;
}
#undef local_c

// FUN_0065f700 @ 0x0065f700 (SporeApp(V2).c:326672) [vcall_this]
void FUN_0065f700(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)this + 0x91) == '\0') {
    FUN_00996280((void *)((int)this + 0x18),0x1002,0x1006,0x1003,0x1024);
    piVar1 = (int *)SP_MessageServer();
    if (piVar1 != (int *)0x0) {
      piVar2 = *(int **)((int)this + 0x7c);
      if (param_1 != piVar2) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)((int)this + 0x7c) = param_1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar2 = (int *)FUN_0067de40();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), this);
      FUN_0065f4d0((int)this);
      *(undefined1 *)((int)this + 0x91) = 1;
      iVar3 = (int)this + 0x10;
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar3,0x3b27023);
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar3,0x1dd7bda9);
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar3,0x3cdd5f9);
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar3,0x49a3777);
    }
  }
  return;
}

// FUN_0065f810 @ 0x0065f810 (SporeApp(V2).c:326710)
int FUN_0065f810(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  iVar1 = (int)this + 0x30;
  if (param_1 == '\0') {
    iVar1 = (int)this + 0x1c;
  }
  return iVar1;
}

// FUN_0065f820 @ 0x0065f820 (SporeApp(V2).c:326724) [vcall_this]
void FUN_0065f820(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  piVar3 = *(int **)((int)this + 8);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0xda7f4890,1);
    piVar1 = *(int **)((int)this + 0xc);
    piVar3 = (int *)((int)this + 0xc);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *piVar3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0xda7f4891,1);
    piVar1 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0xda7f4892,1);
    piVar1 = *(int **)((int)this + 0x14);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x14) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0xda7f4893,1);
    piVar1 = *(int **)((int)this + 0x18);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x18) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar4 = 4;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0x7c))((void *)(*piVar3), 1,0);
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

// FUN_0065f970 @ 0x0065f970 (SporeApp(V2).c:326804) [vcall_this]
void FUN_0065f970(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *param_1;
  piVar3 = param_1 + 3;
  iVar4 = 0;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0x7c))((void *)(*piVar3), 1,iVar4 <= iVar1 + -1);
      piVar2 = (int *)(**(code **)(*(int *)*piVar3 + 0xf0))((void *)(*piVar3), 0x5d0dd57a,0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,iVar4 == param_1[1]);
      }
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 4);
  return;
}

// FUN_0065f9e0 @ 0x0065f9e0 (SporeApp(V2).c:326831) [vcall_this]
void FUN_0065f9e0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 + 0x1c;
  iVar3 = 3;
  do {
    piVar1 = (int *)(iVar2 + -4);
    iVar2 = iVar2 + -4;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if (*(int **)(param_1 + 8) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0065fa15. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
    return;
  }
  return;
}

// FUN_0065fa20 @ 0x0065fa20 (SporeApp(V2).c:326859) [vcall_this]
void FUN_0065fa20(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 100) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 100),'\x01');
    piVar1 = *(int **)(param_1 + 100);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x80),*(int *)(param_1 + 0x84),
                 *(uint *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
  }
  return;
}

// FUN_0065fa80 @ 0x0065fa80 (SporeApp(V2).c:326883) [vcall_this]
void FUN_0065fa80(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x10) = (char)param_1;
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x7c))((void *)(*(int *)((int)this + 0x68)), 1,param_1);
  }
  return;
}

// FUN_0065faa0 @ 0x0065faa0 (SporeApp(V2).c:326895) [vcall_this]
void FUN_0065faa0(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  int *piVar2;
  
  if (param_3 == '\0') {
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x108))((void *)(*(int *)(param_1 + 0x6c)), param_1);
      return;
    }
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 100),-0x4bca5df3,'\x01');
    piVar1 = *(int **)(param_1 + 0x6c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x6c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 100),-0x4bca5df4,'\x01');
    piVar1 = *(int **)(param_1 + 0x70);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x70) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 100),0x12f66831,'\x01');
    piVar1 = *(int **)(param_1 + 0x74);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x74) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 100),0x642a948,'\x01');
    piVar1 = *(int **)(param_1 + 0x78);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x78) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x104))((void *)(*(int *)(param_1 + 0x6c)), param_1);
      FUN_00806bf0(*(int **)(param_1 + 0x6c));
    }
  }
  return;
}

// FUN_0065fbc0 @ 0x0065fbc0 (SporeApp(V2).c:326962) [vcall_this]
undefined4 * FUN_0065fbc0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    piVar1 = (int *)param_1[3];
    puVar2[3] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_0065fc20 @ 0x0065fc20 (SporeApp(V2).c:326985)
void FUN_0065fc20(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_0065fcd0 @ 0x0065fcd0 (SporeApp(V2).c:327022) [vcall_this]
undefined4 * FUN_0065fcd0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined1 *)((int)this + 8) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((int)this + 9) = *(undefined1 *)((int)param_1 + 9);
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  return this;
}

// FUN_0065fd30 @ 0x0065fd30 (SporeApp(V2).c:327046) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0065fd30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  void *pvVar7;
  bool bVar8;
  float10 fVar9;
  float fVar10;
  undefined **ppuVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define ppuStack_84 GHIDRA_FVAR(undefined **, 0x84)
#define ppuStack_80 GHIDRA_FVAR(undefined **, 0x80)
#define ppuStack_7c GHIDRA_FVAR(undefined **, 0x7c)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  piVar5 = *(int **)(param_1 + 0xa4);
  local_8c = (int *)(param_1 + 0xa0);
  if (piVar5 != local_8c) {
    do {
      piVar1 = (int *)piVar5[5];
      if ((char)piVar5[6] == '\0') {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,1);
          iVar2 = FUN_00401030();
          if (iVar2 == 0) {
            pvVar7 = (void *)0x0;
          }
          else {
            iVar2 = FUN_00401030();
            pvVar7 = *(void **)(iVar2 + 0x14);
          }
          if (pvVar7 == (void *)0x0) {
            FUN_00808210((int *)piVar5[5],0x37800000);
            FUN_00804fc0((int *)piVar5[5],0.0);
          }
          else {
            FUN_007f6210(pvVar7,piVar5[5],-1);
            piVar1 = (int *)piVar5[5];
            iVar14 = 0;
            iVar2 = 1;
            ppuVar11 = (undefined **)0x3f000000;
            piVar13 = piVar1;
            fVar9 = FUN_00805080();
            puVar4 = SPUICreateWindowAnimationTargetScale(&ppuStack_80,piVar1,0x37800000,(float)fVar9,ppuVar11,iVar2);
            FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
            ppuStack_80 = &PTR_FUN_013f6400;
            ppuStack_78 = &PTR_FUN_013f63fc;
            if (piStack_74 != (int *)0x0) {
              (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
            }
            piVar1 = (int *)piVar5[5];
            iVar14 = 2;
            iVar2 = 0;
            ppuVar11 = (undefined **)0x3f000000;
            piVar13 = piVar1;
            fVar9 = FUN_00805080();
            puVar4 = SPUICreateWindowAnimationTargetShadeAlphaW(&ppuStack_80,piVar1,0,(float)fVar9,ppuVar11,iVar2);
            FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
            ppuStack_80 = &PTR_FUN_013f6400;
            ppuStack_78 = &PTR_FUN_013f63fc;
            if (piStack_74 != (int *)0x0) {
              (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
            }
          }
        }
      }
      else if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
        if (piVar1 != (int *)0x0) {
          bVar8 = *(char *)((int)piVar5 + 0x19) == '\0';
          pcVar6 = *(code **)(*piVar1 + 0x28);
          if (bVar8) {
            uVar12 = 4;
          }
          else {
            (*pcVar6)(4,1);
            pcVar6 = *(code **)(*piVar1 + 0x28);
            uVar12 = 0x20;
          }
          (*pcVar6)(uVar12,!bVar8);
        }
        fVar10 = (float)piVar5[10] + (float)piVar5[8];
        local_8c = (int *)ghidra_f2p(((float)piVar5[9] + (float)piVar5[7]));
        iVar2 = FUN_00401030();
        if (iVar2 == 0) {
          pvVar7 = (void *)0x0;
        }
        else {
          iVar2 = FUN_00401030();
          pvVar7 = *(void **)(iVar2 + 0x14);
        }
        if (pvVar7 == (void *)0x0) {
          FUN_00808210((int *)piVar5[5],0x3f800000);
          FUN_00804fc0((int *)piVar5[5],1.0);
          (**(code **)(*(int *)piVar5[5] + 100))(local_8c,fVar10);
        }
        else {
          FUN_007f6210(pvVar7,piVar5[5],-1);
          uVar3 = (**(code **)(*(int *)piVar5[5] + 0x28))();
          if ((uVar3 & 0x10) == 0) {
            piVar1 = (int *)piVar5[5];
            iVar14 = 1;
            iVar2 = 3;
            ppuVar11 = (undefined **)0x3f000000;
            fVar9 = FUN_00805080();
            puVar4 = FUN_007f80d0(&ppuStack_84,(int *)piVar5[5],(int)local_8c,(int)fVar10,
                                  (float)fVar9,ppuVar11,iVar2);
            FUN_007f8d10(pvVar7,(int)puVar4,piVar1,iVar14);
            ppuStack_84 = &PTR_FUN_013f6400;
            ppuStack_7c = &PTR_FUN_013f63fc;
            if (ppuStack_78 != (undefined **)0x0) {
              (**(code **)(*ppuStack_78 + 4))((void *)(ppuStack_78));
            }
          }
          else {
            (**(code **)(*(int *)piVar5[5] + 100))(local_8c,fVar10);
          }
          piVar1 = (int *)piVar5[5];
          iVar14 = 0;
          iVar2 = 2;
          ppuVar11 = (undefined **)0x3f000000;
          piVar13 = piVar1;
          fVar9 = FUN_00805080();
          puVar4 = SPUICreateWindowAnimationTargetScale(&ppuStack_84,piVar1,0x3f800000,(float)fVar9,ppuVar11,iVar2);
          FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
          ppuStack_84 = &PTR_FUN_013f6400;
          ppuStack_7c = &PTR_FUN_013f63fc;
          if (ppuStack_78 != (undefined **)0x0) {
            (**(code **)(*ppuStack_78 + 4))((void *)(ppuStack_78));
          }
          piVar1 = (int *)piVar5[5];
          iVar14 = 2;
          iVar2 = 0;
          ppuVar11 = (undefined **)0x3f000000;
          piVar13 = piVar1;
          fVar9 = FUN_00805080();
          puVar4 = SPUICreateWindowAnimationTargetShadeAlphaW(&ppuStack_84,piVar1,0xff,(float)fVar9,ppuVar11,iVar2);
          FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
          ppuStack_84 = &PTR_FUN_013f6400;
          ppuStack_7c = &PTR_FUN_013f63fc;
          if (ppuStack_78 != (undefined **)0x0) {
            (**(code **)(*ppuStack_78 + 4))((void *)(ppuStack_78));
            (**(code **)(*(int *)piVar5[5] + 0x7c))(0x10,0);
            goto LAB_0066009e;
          }
        }
        (**(code **)(*(int *)piVar5[5] + 0x7c))(0x10,0);
      }
LAB_0066009e: ;
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != local_8c);
  }
  return;
}
#undef local_8c
#undef ppuStack_84
#undef ppuStack_80
#undef ppuStack_7c
#undef ppuStack_78
#undef piStack_74

// FUN_006600c0 @ 0x006600c0 (SporeApp(V2).c:327212) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006600c0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00660240();
  extern uint LAB_00660310();
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_EBX;
  int *unaff_ESI;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
#define local_4c GHIDRA_FARR(int *, [8], 0x4c)
#define auStack_2c GHIDRA_FARR(undefined1, [36], 0x2c)
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_4c[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar5 = local_4c[0];
  if (local_4c[0] != (int *)0x0) {
    local_4c[0] = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uVar10 = 0xcc489c6f;
  iVar8 = param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0xcc489c6f,local_4c);
  if (unaff_ESI != (int *)0x0) {
    if (*(int *)((int)this + 0x18) == param_1) {
      puVar4 = (undefined4 *)FUN_0066a5e0(auStack_2c,1,0x4543c5ec);
      puVar7 = (undefined4 *)((int)this + 0x44);
      puVar9 = puVar7;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      do {
        piVar5 = (int *)FUN_0066a800((int)((int)puVar7 + (-0x44 - (int)this)));
        if (piVar5 == (int *)0x0) {
          *(undefined1 *)puVar7 = 0;
        }
        else {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          *(bool *)puVar7 = piVar5[9] != 1;
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      } while ((int)((int)puVar7 + (-0x44 - (int)this)) < 0x18);
      FUN_006a12a0(unaff_ESI,0xb39914fa,(int)this + 0x5c,iVar8,uVar10);
    }
    FUN_0066a5e0(local_4c,1,0x4543c5ec);
    aiStack_8[0] = 0;
    uVar10 = FUN_006a0ae0(unaff_ESI,(int *)0x7435a2d3,(int)aiStack_8,&stack0xffffffac,iVar8);
    iVar8 = 0;
    if ((char)uVar10 == '\0') {
      do {
        piVar5 = (int *)FUN_0066a800(iVar8);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          *(undefined1 *)((int)local_4c + iVar8) = *(undefined1 *)((int)piVar5 + 0x21);
          if (((unaff_ESI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), (&DAT_01400480)[iVar8],&stack0xffffffb0),
              cVar1 != '\0')) && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
            puVar7 = unaff_EBX;
            if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
              puVar7 = (undefined4 *)*unaff_EBX;
            }
            *(undefined1 *)((int)local_4c + iVar8) = *(undefined1 *)puVar7;
          }
          if (piVar5[9] == 0) {
            if (*(char *)(iVar8 + 0x44 + (int)this) != '\0') {
              cVar1 = *(char *)((int)local_4c + iVar8);
joined_r0x00660356: ;
              if (cVar1 != '\0') goto LAB_00660310;
            }
            uVar2 = 0;
LAB_00660315: ;
            *(undefined1 *)(iVar8 + 0x44 + (int)this) = uVar2;
          }
          else if (piVar5[9] == 1) {
            if (*(char *)(iVar8 + 0x44 + (int)this) == '\0') {
              cVar1 = *(char *)((int)local_4c + iVar8);
              goto joined_r0x00660356;
            }
LAB_00660310: ;
            uVar2 = 1;
            goto LAB_00660315;
          }
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x18);
    }
    else {
      do {
        if (((unaff_ESI != (int *)0x0) &&
            (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), (&DAT_01400480)[iVar8],&stack0xffffffb0),
            cVar1 != '\0')) && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
          puVar7 = unaff_EBX;
          if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
            puVar7 = (undefined4 *)*unaff_EBX;
          }
          *(undefined1 *)((int)local_4c + iVar8) = *(undefined1 *)puVar7;
          piVar5 = (int *)FUN_0066a800(iVar8);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
            if (piVar5[9] == 0) {
              if (*(char *)(iVar8 + 0x44 + (int)this) != '\0') {
                cVar1 = *(char *)((int)local_4c + iVar8);
joined_r0x0066029f: ;
                if (cVar1 != '\0') goto LAB_00660240;
              }
              uVar2 = 0;
LAB_00660242: ;
              *(undefined1 *)(iVar8 + 0x44 + (int)this) = uVar2;
            }
            else if (piVar5[9] == 1) {
              if (*(char *)(iVar8 + 0x44 + (int)this) == '\0') {
                cVar1 = *(char *)((int)local_4c + iVar8);
                goto joined_r0x0066029f;
              }
LAB_00660240: ;
              uVar2 = 1;
              goto LAB_00660242;
            }
            (**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x18);
      iVar8 = 0;
      if (0 < aiStack_8[0]) {
        piVar5 = (int *)0x0;
        do {
          FUN_006600c0(this,*piVar5);
          iVar8 = iVar8 + 1;
          piVar5 = piVar5 + 3;
        } while (iVar8 < aiStack_8[0]);
      }
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return;
}
#undef local_4c
#undef auStack_2c
#undef aiStack_8

// FUN_00660360 @ 0x00660360 (SporeApp(V2).c:327364) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00660360_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)((int)this + 0xa4); piVar2 != (int *)((int)this + 0xa0);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    if ((int *)piVar2[5] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[5] + 0x7c))(0x10,param_1);
      if (((int *)piVar2[5] != (int *)0x0) &&
         (piVar1 = (int *)(**(code **)(*(int *)piVar2[5] + 0xc))(0x8ed27e7a), piVar1 != (int *)0x0))
      {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 1,(char)param_1 == '\0');
      }
    }
  }
  return;
}

// FUN_006603d0 @ 0x006603d0 (SporeApp(V2).c:327386) [vcall_this]
undefined4 * FUN_006603d0(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)*param_2;
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(char *)((int)this + 8) = (char)param_2[1];
  *(undefined1 *)((int)this + 9) = *(undefined1 *)((int)param_2 + 5);
  *(int *)((int)this + 0xc) = param_2[2];
  *(int *)((int)this + 0x10) = param_2[3];
  *(int *)((int)this + 0x14) = param_2[4];
  *(int *)((int)this + 0x18) = param_2[5];
  *(int *)((int)this + 0x1c) = param_2[6];
  *(int *)((int)this + 0x20) = param_2[7];
  return this;
}

// FUN_00660430 @ 0x00660430 (SporeApp(V2).c:327410)
int FUN_00660430(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = (param_2 - param_1) / 0xc;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      uVar2 = *(uint *)(param_1 + iVar3 * 0xc);
      iVar1 = param_1 + iVar3 * 0xc;
      bVar5 = uVar2 < *param_3;
      if ((uVar2 == *param_3) &&
         (bVar5 = *(uint *)(iVar1 + 8) < param_3[2], *(uint *)(iVar1 + 8) == param_3[2])) {
        bVar5 = *(uint *)(iVar1 + 4) < param_3[1];
      }
      if (bVar5) {
        param_1 = iVar1 + 0xc;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return param_1;
}

// FUN_006604b0 @ 0x006604b0 (SporeApp(V2).c:327442)
undefined4 * FUN_006604b0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Editor",0);
  }
  FUN_00512050(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00660510 @ 0x00660510 (SporeApp(V2).c:327459)
int FUN_00660510(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x20);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x34;
    param_3 = param_3 + 0x34;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00660570 @ 0x00660570 (SporeApp(V2).c:327484) [frame]
void FUN_00660570(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar7 = (uVar2 ^ uVar1) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar3 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar6 = FUN_0065fbc0(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar2 ^ uVar1) % local_4;
        FUN_0065fc20(this,local_4);
      }
      iVar3 = uVar7 * 4;
      puVar6[4] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = puVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar3;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00660650 @ 0x00660650 (SporeApp(V2).c:327532)
undefined4 FUN_00660650(int param_1, uint *param_2, uint *param_3)
{
  uint *puVar1;
  bool bVar2;
  
  puVar1 = (uint *)FUN_00660430(param_1,(int)param_2,param_3);
  if (puVar1 != param_2) {
    bVar2 = *param_3 < *puVar1;
    if ((*param_3 == *puVar1) && (bVar2 = param_3[2] < puVar1[2], param_3[2] == puVar1[2])) {
      bVar2 = param_3[1] < puVar1[1];
    }
    if (!bVar2) {
      return 1;
    }
  }
  return 0;
}

// FUN_006606a0 @ 0x006606a0 (SporeApp(V2).c:327553)
undefined4 * FUN_006606a0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0xc,"Editor",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 3;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00512050(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00660720 @ 0x00660720 (SporeApp(V2).c:327578) [vcall_this]
void FUN_00660720(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xc) + 8))((void *)(*(int *)(iVar2 + 0xc)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00660770 @ 0x00660770 (SporeApp(V2).c:327606) [ci_lift, unknown_ret]
undefined4 FUN_00660770_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_0065fcd0(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006607f0 @ 0x006607f0 (SporeApp(V2).c:327632) [code_label]
undefined4 * FUN_006607f0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00660845();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00660845;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00660845: ;
  FUN_00660770(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00660880 @ 0x00660880 (SporeApp(V2).c:327675) [code_label, regvars, vcall_this]
uint FUN_00660880(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *in_EAX;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  piVar4 = param_1;
  piVar8 = (int *)((int)this + 0x30);
  if (param_2 == '\0') {
    piVar8 = (int *)((int)this + 0x1c);
  }
  iVar10 = 0;
  if (param_1 != (int *)0x0) {
    iVar5 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    iVar9 = *piVar8;
    piVar7 = (int *)((piVar8[1] - iVar9) / 0x34);
    param_1 = (int *)0x0;
    in_EAX = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      do {
        if (*(int *)(iVar10 + iVar9) == iVar5) {
          bVar3 = false;
          if (*(char *)(iVar10 + 4 + iVar9) != '\0') {
            puVar1 = *(uint **)(iVar10 + 0xc + iVar9);
            iVar2 = *(int *)(iVar10 + 8 + iVar9);
            puVar6 = (uint *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
            piVar7 = (int *)FUN_00660650(iVar2,puVar1,puVar6);
            if ((char)piVar7 == '\0') {
              bVar3 = true;
            }
          }
          if (*(char *)(iVar10 + 0x1c + iVar9) == '\0') {
            if (!bVar3) {
              return (uint)piVar7 & 0xffffff00;
            }
          }
          else if (!bVar3) {
            puVar1 = *(uint **)(iVar10 + 0x24 + iVar9);
            iVar9 = *(int *)(iVar10 + 0x20 + iVar9);
            puVar6 = (uint *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
            piVar7 = (int *)FUN_00660650(iVar9,puVar1,puVar6);
            if ((char)piVar7 != '\0') return (uint)piVar7 & 0xffffff00;
          }
        }
        iVar9 = *piVar8;
        param_1 = (int *)((int)param_1 + 1);
        in_EAX = (int *)((piVar8[1] - iVar9) / 0x34);
        iVar10 = iVar10 + 0x34;
        piVar7 = in_EAX;
      } while (param_1 < in_EAX);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_006609a0 @ 0x006609a0 (SporeApp(V2).c:327742)
int * FUN_006609a0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = FUN_006604b0(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00512050(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}

// FUN_00660ad0 @ 0x00660ad0 (SporeApp(V2).c:327787)
int * FUN_00660ad0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xd) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 1);
      FUN_006606a0(puVar1 + 2,param_2 + 2);
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_2 + 7);
      FUN_006606a0(puVar1 + 8,param_2 + 8);
    }
    *param_1 = *param_1 + 0x34;
  }
  return param_1;
}

// FUN_00660b30 @ 0x00660b30 (SporeApp(V2).c:327809)
undefined4 * FUN_00660b30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
      FUN_006606a0(param_3 + 2,param_1 + 2);
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
      FUN_006606a0(param_3 + 8,param_1 + 8);
    }
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0xd;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00660b90 @ 0x00660b90 (SporeApp(V2).c:327831) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00660b90_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  for (piVar3 = *(int **)(param_1 + 0xa4); piVar3 != (int *)(param_1 + 0xa0);
      piVar3 = eastl_RBTreeIncrement(piVar3)) {
    if ((int *)piVar3[5] != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)piVar3[5] + 0x10))();
      (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), piVar3[5]);
    }
  }
  FUN_00d0c930(*(undefined4 **)(param_1 + 0xa8));
  iVar1 = param_1 + 0xa0;
  *(int *)(param_1 + 0xa4) = iVar1;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00660c10 @ 0x00660c10 (SporeApp(V2).c:327857) [frame, vcall_this]
int FUN_00660c10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 0xc;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (int *)0x0;
  FUN_00660570(this,local_1c,&local_10);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))((void *)(local_4));
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00660ca0 @ 0x00660ca0 (SporeApp(V2).c:327883) [frame]
undefined4 * FUN_00660ca0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00660770(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00660770(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00660770(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_006607f0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00660d70 @ 0x00660d70 (SporeApp(V2).c:327914)
undefined4 * FUN_00660d70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
    FUN_006609a0(param_3 + 2,param_1 + 2);
    *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
    FUN_006609a0(param_3 + 8,param_1 + 8);
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0xd;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00660dd0 @ 0x00660dd0 (SporeApp(V2).c:327934)
undefined4 * FUN_00660dd0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x34;
    puVar2 = param_3 + -0xd;
    *puVar2 = *(undefined4 *)(param_2 + -0x34);
    *(undefined1 *)(param_3 + -0xc) = *(undefined1 *)(param_2 + -0x30);
    FUN_006609a0(param_3 + -0xb,(int *)(param_2 + -0x2c));
    *(undefined1 *)(param_3 + -6) = *(undefined1 *)(param_2 + -0x18);
    FUN_006609a0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00660e30 @ 0x00660e30 (SporeApp(V2).c:327959) [ci_lift, vcall_unknown_this]
void FUN_00660e30_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_014000e0;
  param_1[1] = &PTR_LAB_014000d0;
  param_1[2] = &PTR_LAB_014000c0;
  if (param_1[0x3d] != 0) {
    FUN_00f47380(param_1[0x3d]);
  }
  FUN_0065f9e0((int)(param_1 + 0x36));
  FUN_00660720(param_1[0x2f],param_1[0x30]);
  param_1[0x31] = 0;
  if (1 < (uint)param_1[0x30]) {
    FUN_00f47380(param_1[0x2f]);
  }
  FUN_00d0c930((undefined4 *)param_1[0x2a]);
  piVar1 = (int *)param_1[0x1f];
  if (piVar1 != (int *)0x0) {
    param_1[0x1f] = 0;
    FUN_00571db0(piVar1,param_1[0x20],param_1[0x21],param_1[0x22],param_1[0x23]);
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 8))();
  }
  FUN_00646d70(param_1[0xc],param_1[0xd]);
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00646d70(param_1[7],param_1[8]);
  iVar2 = param_1[7];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00660fc0 @ 0x00660fc0 (SporeApp(V2).c:328019)
int FUN_00660fc0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x34,"Editor",0);
  }
  FUN_00660ad0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00661020 @ 0x00661020 (SporeApp(V2).c:328036)
undefined4 * FUN_00661020(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_014000e0;
  param_1[1] = &PTR_LAB_014000d0;
  param_1[2] = &PTR_LAB_014000c0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0066a5e0(param_1 + 0x11,1,0x4543c5ec);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  puVar1 = param_1 + 0x28;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x29] = puVar1;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  *puVar1 = puVar1;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x40000000;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x30] = 1;
  param_1[0x2f] = &DAT_0154df28;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  return param_1;
}

// FUN_00661160 @ 0x00661160 (SporeApp(V2).c:328098)
undefined4 * FUN_00661160(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00660e30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00661180 @ 0x00661180 (SporeApp(V2).c:328119) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00661180_ghidra(undefined4 param_1, undefined4 *param_2)
{
  undefined4 stack0xffffffa4;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piStack_4;
  
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar1 = (int *)PropertyManager();
  uVar3 = 0xcc489c6f;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  uVar2 = 0;
  if ((piStack_4 != (int *)0x0) &&
     (uVar2 = FUN_006a12a0(piStack_4,0x14593fac,&stack0xffffffa4,param_1,uVar3),
     piStack_4 != (int *)0x0)) {
    uVar2 = (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
  }
  return uVar2 & 0xffffff00;
}

// FUN_006612b0 @ 0x006612b0 (SporeApp(V2).c:328142) [frame, vcall_this]
int * FUN_006612b0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined1, 0x40)
#define local_3f GHIDRA_FVAR(undefined1, 0x3f)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_44 = (int *)0x0;
    local_40 = 0;
    local_3f = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    puVar3 = FUN_006603d0(local_24,param_1,(int *)&local_44);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00660ca0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
    if (local_44 != (int *)0x0) {
      (**(code **)(*local_44 + 4))((void *)(local_44));
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_44
#undef local_40
#undef local_3f
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_00661380 @ 0x00661380 (SporeApp(V2).c:328202)
void FUN_00661380(void *this, uint *param_1)
{
  FUN_0054afe0((void *)((int)this + 0xf4),param_1);
  return;
}

// FUN_00661390 @ 0x00661390 (SporeApp(V2).c:328211)
uint * FUN_00661390(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x34;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x34) < uVar3) {
      iVar6 = FUN_00660fc0(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_00646d70(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x34 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x34 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x34;
    if (uVar4 < uVar3) {
      FUN_00660d70(puVar7,puVar7 + uVar4 * 0xd,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_00660ad0((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x34) * 0x34 + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x34 + *(int *)this;
      return this;
    }
    puVar7 = FUN_00660d70(puVar7,(undefined4 *)param_1[1],puVar1);
    FUN_00646d70((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x34 + *(int *)this;
  }
  return this;
}

// FUN_006614d0 @ 0x006614d0 (SporeApp(V2).c:328259)
void FUN_006614d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xd;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-0xd];
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar1 + -0xc);
      FUN_006606a0(puVar1 + 2,puVar1 + -0xb);
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(puVar1 + -6);
      FUN_006606a0(puVar1 + 8,puVar1 + -5);
    }
    FUN_00660dd0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0xd),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    FUN_006609a0(param_1 + 2,param_2 + 2);
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
    FUN_006609a0(param_1 + 8,param_2 + 8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x34;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_006615c7;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x34,"Editor",0);
LAB_006615c7: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00660b30(puVar1,param_1,local_8);
  FUN_00660510((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(param_2 + 1);
    FUN_006606a0(puVar3 + 2,param_2 + 2);
    *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(param_2 + 7);
    FUN_006606a0(puVar3 + 8,param_2 + 8);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00660b30(param_1,puVar1,puVar3 + 0xd);
  FUN_00660510((int)param_1,(int)puVar1,(int)(puVar3 + 0xd));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0xd;
  return;
}

// FUN_00661670 @ 0x00661670 (SporeApp(V2).c:328329) [frame]
void FUN_00661670(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
#define local_34 GHIDRA_FARR(undefined4, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0xd;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      return;
    }
  }
  else {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_006614d0(param_1,puVar1,local_34);
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    if ((local_2c != 0) && (*(int *)(local_2c + -4) != 0)) {
      FUN_00f47380(local_2c);
    }
  }
  return;
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c

// FUN_00661700 @ 0x00661700 (SporeApp(V2).c:328374)
void FUN_00661700(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = FUN_00660d70(puVar2,puVar2,puVar1);
  FUN_00646d70((uint)puVar3,param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x4ec4ec4f) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 0x34;
  return;
}

// FUN_00661740 @ 0x00661740 (SporeApp(V2).c:328410) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00661740_ghidra(undefined4 param_1, int *param_2)
{
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piStack_4;
  
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0xcc489c6f,&param_2);
  uVar3 = 0;
  if (piStack_4 != (int *)0x0) {
    uVar3 = FUN_006a0ae0(piStack_4,(int *)0x60c9e55,(int)&stack0xffffffb4,&stack0xffffffb8,param_1);
    if ((char)uVar3 != '\0') {
      uVar3 = 0;
    }
    if (piStack_4 != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00661900 @ 0x00661900 (SporeApp(V2).c:328445) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00661900_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int *unaff_EDI;
#define local_10 GHIDRA_FARR(int *, [3], 0x10)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  local_10[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar2 = local_10[0];
  if (local_10[0] != (int *)0x0) {
    local_10[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar4 = param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0xcc489c6f,local_10);
  if (unaff_EDI != (int *)0x0) {
    uVar4 = FUN_006a12a0(unaff_EDI,0x7435a2d2,&stack0xffffffec,unaff_EBX,uVar4);
    if ((char)uVar4 != '\0') {
      FUN_00661670(pvStack_4);
      iVar1 = *(int *)((int)pvStack_4 + 4);
      *(undefined4 *)(iVar1 + -0x34) = 0;
      uVar4 = FUN_00661180(param_1,(undefined4 *)(iVar1 + -0x2c));
      *(char *)(iVar1 + -0x30) = (char)uVar4;
      uVar4 = FUN_00661740(param_1,(int *)(iVar1 + -0x14));
      *(char *)(iVar1 + -0x18) = (char)uVar4;
    }
    local_10[0] = (int *)0x0;
    FUN_006a0ae0(unaff_EDI,(int *)0x7435a2d3,(int)&stack0xffffffe8,local_10,unaff_EBX);
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}
#undef local_10
#undef pvStack_4

// FUN_00661a10 @ 0x00661a10 (SporeApp(V2).c:328501) [ci_lift]
undefined1 FUN_00661a10_ghidra(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0xf4) != *(int *)((int)this + 0xf8)) {
    FUN_00661900(param_1);
    FUN_00646d70(0,0);
    return 0;
  }
  return 1;
}

// FUN_00661b10 @ 0x00661b10 (SporeApp(V2).c:328514) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00661b10_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined3 extraout_var;
  int *unaff_ESI;
  int iVar4;
  undefined4 *puVar5;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0xcc489c6f,local_8);
  piVar3 = (int *)0x0;
  if (unaff_ESI != (int *)0x0) {
    local_8[0] = (int *)0x0;
    piVar3 = (int *)FUN_006a0ae0(unaff_ESI,(int *)0x7435a2d3,(int)local_8,&stack0xfffffff0,param_1);
    if (((char)piVar3 != '\0') && (piVar3 = local_8[0], 0 < (int)local_8[0])) {
      iVar4 = 0;
      if (0 < (int)local_8[0]) {
        puVar5 = (undefined4 *)0x0;
        do {
          cVar1 = FUN_00661a10(this,*puVar5);
          piVar3 = (int *)CONCAT31(extraout_var,cVar1);
          if (cVar1 == '\0') {
            if (unaff_ESI != (int *)0x0) {
              piVar3 = (int *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
            }
            return (uint)piVar3 & 0xffffff00;
          }
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 3;
        } while (iVar4 < (int)local_8[0]);
      }
      if (unaff_ESI != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
    if (unaff_ESI != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_8

// FUN_00661c00 @ 0x00661c00 (SporeApp(V2).c:328569) [ci_lift, regvars, stackref, vcall_this]
char FUN_00661c00_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  int *piVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  void *unaff_ESI;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piStack_8;
  
  piVar8 = param_1;
  cVar2 = FUN_00661a10(this,param_1);
  if (cVar2 == '\0') {
    return '\0';
  }
  if (piVar8 != *(int **)((int)this + 0x18)) {
    param_1 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar8,0xcc489c6f,&param_1);
    if (piStack_8 != (int *)0x0) {
      iVar9 = 0;
      uVar5 = FUN_006a0ae0(piStack_8,(int *)0x7435a2d3,(int)&stack0xffffffe8,&stack0xffffffec,piVar8
                          );
      if ((char)uVar5 != '\0') {
        cVar2 = '\0';
        iVar6 = 0;
        if (0 < iVar9) {
          puVar7 = (undefined4 *)0x0;
          do {
            if ((cVar2 != '\0') || (cVar3 = FUN_00661c00(unaff_ESI,(int *)*puVar7), cVar3 != '\0'))
            {
              cVar2 = '\x01';
            }
            iVar6 = iVar6 + 1;
            puVar7 = puVar7 + 3;
          } while (iVar6 < iVar9);
          if ((cVar2 != '\0') && (this != (void *)0x0)) {
            *(int *)this = *(int *)this + 1;
          }
        }
        if (piStack_8 != (int *)0x0) {
          (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
        }
        return cVar2;
      }
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
    return '\0';
  }
  return '\x01';
}

// FUN_00661d10 @ 0x00661d10 (SporeApp(V2).c:328635) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00661d10_ghidra(void *this, int *param_1, int param_2_, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x68);
  char param_2 = (char)param_2_;
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  uint *this_00;
  short *psVar12;
  undefined4 *puVar13;
  int iVar14;
  int *unaff_EBP;
  uint unaff_ESI;
  int iVar15;
  bool bVar16;
  float10 fVar17;
  int unaff_retaddr;
  int **ppiVar18;
  short *psVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 uVar22;
  uint uVar23;
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(uint, [9], 0x2c)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  cVar2 = FUN_00661a10(this,param_1);
  if ((cVar2 != '\0') && (*(int *)((int)this + 0x70) != 0)) {
    local_40 = (float)*param_4 * *(float *)((int)this + 0x98) + *(float *)((int)this + 0x90);
    local_3c = *(undefined4 *)((int)this + 0x94);
    if (param_2 == '\0') {
      local_4c = 0.0;
      iVar3 = FUN_00401030();
      if ((iVar3 != 0) && (iVar3 = FUN_00401030(), *(int *)(iVar3 + 0x18) != 0)) {
        iVar3 = FUN_00401030();
        fVar17 = FUN_004e1c70(*(int **)(iVar3 + 0x18),0x5b9cdcf4,0.0);
        local_4c = (float)fVar17;
      }
      local_40 = local_40 + local_4c;
    }
    *(undefined4 *)((int)this + 0xd8) = param_3;
    local_60 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar21 = local_60;
    if (local_60 != (int *)0x0) {
      local_60 = (int *)0x0;
      (**(code **)(*piVar21 + 4))((void *)(piVar21));
    }
    uVar22 = 0xcc489c6f;
    piVar21 = param_1;
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0xcc489c6f,&local_60);
    if (unaff_EBP != (int *)0x0) {
      pvVar7 = (void *)((int)this + 0x9c);
      piVar4 = (int *)sym_1_find_5c3d00(pvVar7,(int *)&fStack_50,(uint *)&piStack_8);
      if (*piVar4 == (int)this + 0xa0) {
        piVar4 = FUN_006612b0(pvVar7,(uint *)&piStack_8);
        uVar23 = unaff_ESI & 0xffffff;
        fStack_50 = 0.0;
        pfStack_54 = (float *)0x0;
        uVar5 = FUN_006a0ae0(unaff_EBP,(int *)0x7435a2d1,(int)&fStack_50,&pfStack_54,piVar21);
        if ((char)uVar5 == '\0') {
          uStack_38 = 0;
          piStack_34 = (int *)0x0;
          iStack_30 = 0;
          FUN_006a1250(unaff_EBP,0x86ad309,&uStack_38,piVar21,uVar22);
          local_40 = 0.0;
          auStack_2c[0] = uStack_38;
          auStack_2c[1] = 0x510a95b;
          auStack_2c[2] = iStack_30;
          if ((piStack_34 == (int *)0x0) || (piVar11 = piStack_34, piStack_34 == (int *)0xffffffff))
          {
            piVar11 = piStack_8;
          }
          piStack_58 = (int *)0x0;
          local_60 = (int *)0x0;
          piStack_64 = (int *)0x0;
          if ((uStack_38 == 0) || (uStack_38 == 0xffffffff)) {
            piVar11 = cSPUILayout_FindWindowByID(*(void **)((int)this + 100),(int)piVar11,'\x01');
            FUN_00b5f950(&local_60,piVar11);
            piVar11 = (int *)FUN_005c2570((int *)&local_60);
            FUN_00b5f950(&piStack_58,piVar11);
          }
          else {
            if ((iStack_30 == 0) || (iStack_30 == -1)) {
              auStack_2c[2] = 0x40464100;
            }
            FUN_00833840((void *)((int)this + 0xb8),&fStack_44,auStack_2c);
            if (fStack_44 == *(float *)(*(int *)((int)this + 0xbc) + *(int *)((int)this + 0xc0) * 4)
               ) {
              puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
              if (puVar13 == (undefined4 *)0x0) {
                piVar10 = (int *)0x0;
              }
              else {
                piVar10 = (int *)cSPUILayout_cSPUILayout(puVar13);
              }
              FUN_00572620(&piStack_64,piVar10);
              piVar10 = piStack_64;
              cSPUILayout_Init(piStack_64,(int *)auStack_2c,'\x01',0x5b598fa);
              FUN_008121b0(piVar10,*(int **)((int)this + 0x6c),'\x01',0x5b598fa);
              FUN_00810590(piVar10,0);
              ppiVar18 = &piStack_64;
              pvVar7 = (void *)FUN_00660c10((void *)((int)this + 0xb8),auStack_2c);
              FUN_005766e0(pvVar7,(int *)ppiVar18);
            }
            else {
              FUN_005766e0(&piStack_64,(int *)((int)fStack_44 + 0xc));
              piVar10 = piStack_64;
            }
            piVar11 = cSPUILayout_FindWindowByID(piVar10,(int)piVar11,'\x01');
            FUN_00b5f950(&local_60,piVar11);
            piVar11 = (int *)FUN_005c2570((int *)&local_60);
            FUN_00b5f950(&piStack_58,piVar11);
          }
          piVar10 = piStack_58;
          piVar11 = local_60;
          if ((local_60 == (int *)0x0) || (piStack_58 == (int *)0x0)) {
            fStack_44 = -2.106352e+35;
            local_40 = 2.3010222e-10;
            local_3c = 0x11c0bde;
            piVar6 = FUN_00807a50(&fStack_44,3);
            uVar23 = 0x1000000;
          }
          else {
            uVar5 = (**(code **)(*local_60 + 0xa8))
                              ((void *)(local_60), 3,piStack_8,local_4c,iStack_48,*(undefined4 *)((int)this + 0x70));
            piVar6 = FUN_00806780(uVar5);
            piVar8 = (int *)(**(code **)(*piVar11 + 0x10))((void *)(piVar11));
            iVar3 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
            if (iVar3 == 0x7e0c110) {
              pfVar9 = (float *)(**(code **)(*piVar11 + 0x38))((void *)(piVar11));
              iVar3 = *piVar6;
              fVar1 = pfVar9[1];
              piVar4[4] = (int)*pfVar9;
              piVar4[5] = (int)fVar1;
              piVar4 = (int *)(**(code **)(iVar3 + 0x10))();
              (**(code **)(*piVar4 + 0x74))((void *)(piVar4), pfVar9[2] - *pfVar9,pfVar9[3] - pfVar9[1]);
              piVar4 = (int *)ghidra_f2p((*(float *)(uVar23 + 0x10) + ghidra_p2f((void *)(pfStack_54))));
              piStack_64 = (int *)ghidra_f2p((*(float *)(uVar23 + 0x14) + fStack_50));
              piVar10 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
              (**(code **)(*piVar10 + 0x70))((void *)(piVar10), piVar4,piStack_64);
              piVar10 = piStack_58;
            }
          }
          if (piStack_64 != (int *)0x0) {
            (**(code **)(*piStack_64 + 8))((void *)(piStack_64));
          }
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
          }
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
        else {
          piVar6 = FUN_00808930(pfStack_54,3);
        }
        if (piVar6 != (int *)0x0) {
          piVar11 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
          FUN_00b5f950(piVar4,piVar11);
          (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 0x3436f351);
          FUN_006b5060(auStack_2c + 3);
          uVar5 = FUN_006a1360(unaff_EBP,0x7435a2d0,auStack_2c + 3,piVar21,uVar22);
          if ((char)uVar5 != '\0') {
            if ((char)(uVar23 >> 0x18) == '\0') {
              piVar11 = (int *)FUN_009512c0();
              this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar11);
              if (this_00 == (uint *)0x0) {
                puVar13 = (undefined4 *)0x0;
              }
              else {
                uVar20 = 0;
                psVar19 = (short *)&DAT_014000bc;
                uVar5 = 0;
                ppiVar18 = &local_60;
                local_60 = (int *)0x0;
                uStack_5c = 0xc2480000;
                psVar12 = (short *)SP_cString_c_str((int)(auStack_2c + 3));
                puVar13 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar12,ppiVar18,uVar5,psVar19,
                                       uVar20);
              }
              FUN_00572660(&piStack_58,puVar13);
              piVar11 = piStack_58;
              (**(code **)(*(int *)*piVar4 + 0x104))((void *)(*piVar4), piStack_58);
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 4))((void *)(piVar11));
              }
            }
            else {
              piVar11 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
              iVar3 = *piVar11;
              uVar5 = SP_cString_c_str((int)(auStack_2c + 3));
              (**(code **)(iVar3 + 0x80))(uVar5);
              piVar11 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
              (**(code **)(*piVar11 + 0x84))((void *)(piVar11), 0xaf14b67e);
              piVar11 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
              (**(code **)(*piVar11 + 0x90))((void *)(piVar11));
            }
          }
          SP_cString_cString((int *)(auStack_2c + 3));
        }
        uVar5 = 0x7435a2d2;
        piVar11 = unaff_EBP;
        FUN_006a12a0(unaff_EBP,0x7435a2d2,piVar4 + 6,piVar21,uVar22);
        FUN_006a12a0(unaff_EBP,0x14593fac,piVar4 + 7,piVar11,uVar5);
      }
      else {
        piVar4 = FUN_006612b0(pvVar7,(uint *)&piStack_8);
      }
      piVar11 = piStack_8;
      *(undefined1 *)(piVar4 + 1) = 1;
      piVar4[2] = (int)local_4c;
      piVar4[3] = iStack_48;
      bVar16 = piStack_8 == *(int **)((int)this + 0x18);
      *(bool *)((int)piVar4 + 5) = bVar16;
      if (bVar16) {
        *(int *)((int)this + 0xdc) = unaff_retaddr;
      }
      *param_1 = *param_1 + 1;
      if ((char)iStack_4 != '\0') {
        iStack_4 = 0;
        piStack_8 = (int *)0x0;
        uVar22 = FUN_006a0ae0(unaff_EBP,(int *)0x7435a2d3,(int)&iStack_4,&piStack_8,piVar21);
        if ((char)uVar22 != '\0') {
          if (piVar11 == *(int **)((int)this + 0x18)) {
            iVar3 = 0;
            if (0 < iStack_4) {
              iVar15 = 0;
              do {
                FUN_00661d10(this,*(int **)(iVar15 + (int)piStack_8),'\0',unaff_retaddr + 1,param_1)
                ;
                iVar3 = iVar3 + 1;
                iVar15 = iVar15 + 0xc;
              } while (iVar3 < iStack_4);
            }
          }
          else {
            cVar2 = FUN_00661c00(this,piVar11);
            if (cVar2 != '\0') {
              iVar15 = 0;
              iVar3 = -1;
              if (0 < iStack_4) {
                iVar14 = 0;
                do {
                  cVar2 = FUN_00661c00(this,*(int **)(iVar14 + (int)piStack_8));
                  iVar3 = iVar15;
                  if (cVar2 != '\0') break;
                  iVar15 = iVar15 + 1;
                  iVar14 = iVar14 + 0xc;
                  iVar3 = -1;
                } while (iVar15 < iStack_4);
              }
              uVar22 = FUN_00661b10(this,piStack_8[iVar3 * 3]);
              if ((char)uVar22 == '\0') {
                iVar3 = 0;
                if (0 < iStack_4) {
                  iVar15 = 0;
                  do {
                    FUN_00661d10(this,*(int **)(iVar15 + (int)piStack_8),'\0',unaff_retaddr + 1,
                                 param_1);
                    iVar3 = iVar3 + 1;
                    iVar15 = iVar15 + 0xc;
                  } while (iVar3 < iStack_4);
                }
              }
              else {
                FUN_00661d10(this,(int *)piStack_8[iVar3 * 3],'\x01',unaff_retaddr + 1,param_1);
              }
            }
          }
        }
      }
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
      }
    }
  }
  return;
}
#undef piStack_64
#undef local_60
#undef uStack_5c
#undef piStack_58
#undef pfStack_54
#undef fStack_50
#undef local_4c
#undef iStack_48
#undef fStack_44
#undef local_40
#undef local_3c
#undef uStack_38
#undef piStack_34
#undef iStack_30
#undef auStack_2c
#undef piStack_8
#undef iStack_4

// FUN_006624d0 @ 0x006624d0 (SporeApp(V2).c:328939) [ci_lift, frame, vcall_unknown_this]
void FUN_006624d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  FUN_00661d10(this,param_1,'\x01',0,&local_4);
  piVar1 = *(int **)((int)this + 0xa4);
  param_1 = (int *)(uint)(local_4 != 1);
  for (; piVar1 != (int *)((int)this + 0xa0); piVar1 = eastl_RBTreeIncrement(piVar1)) {
    if (((char)piVar1[6] != '\0') && ((int *)piVar1[5] != (int *)0x0)) {
      (**(code **)(*(int *)piVar1[5] + 0x7c))(2,param_1);
    }
  }
  return;
}
#undef local_4

// FUN_00662540 @ 0x00662540 (SporeApp(V2).c:328959) [ci_lift]
void FUN_00662540_ghidra(void *param_1)
{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)param_1 + 0xa4); piVar1 != (int *)((int)param_1 + 0xa0);
      piVar1 = eastl_RBTreeIncrement(piVar1)) {
    *(undefined1 *)(piVar1 + 6) = 0;
    *(undefined1 *)((int)piVar1 + 0x19) = 0;
  }
  if ((*(int **)((int)param_1 + 0x14) != (int *)0x0) && (*(int *)((int)param_1 + 0x18) != 0)) {
    FUN_006624d0(param_1,*(int **)((int)param_1 + 0x14));
    FUN_0065fd30((int)param_1);
    FUN_0065f970((int *)((int)param_1 + 0xd8));
    FUN_00661700((uint *)((int)param_1 + 0x30));
    FUN_00661900(*(undefined4 *)((int)param_1 + 0x14));
    if (*(int *)((int)param_1 + 0x14) == *(int *)((int)param_1 + 0x18)) {
      FUN_00661390((void *)((int)param_1 + 0x1c),(uint *)((int)param_1 + 0x30));
      FUN_006600c0(param_1,*(int *)((int)param_1 + 0x18));
      return;
    }
    FUN_00661700((undefined4 *)((int)param_1 + 0x1c));
    FUN_00661900(*(undefined4 *)((int)param_1 + 0x18));
    FUN_006600c0(param_1,*(int *)((int)param_1 + 0x18));
  }
  return;
}

// FUN_006625f0 @ 0x006625f0 (SporeApp(V2).c:328989) [frame, vcall_this]
void FUN_006625f0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar4 = *(int **)((int)this + 0x68);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x68) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x18) = param_2;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar2 = *(int **)((int)this + 100);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 100) = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  aiStack_c[0] = 0xab75403;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = DAT_01526fb4;
  cSPUILayout_Init(*(void **)((int)this + 100),aiStack_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 100),*(int **)((int)this + 0x68),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 100),FUN_0065faa0,this);
  FUN_0065faa0((int)this,*(undefined4 *)((int)this + 100),'\x01');
  piVar4 = *(int **)((int)this + 0x74);
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    uVar1 = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)((int)this + 0x90) = *puVar3;
    *(undefined4 *)((int)this + 0x94) = uVar1;
    pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x74) + 0x34))((void *)(*(int *)((int)this + 0x74)));
    *(float *)((int)this + 0x98) = pfVar6[2] - *pfVar6;
  }
  FUN_0065f820((void *)((int)this + 0xd8),*(int **)((int)this + 0x78));
  FUN_00662540(this);
  return;
}
#undef aiStack_c

// FUN_00662750 @ 0x00662750 (SporeApp(V2).c:329053) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00662750_ghidra(void *this, int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  char cVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    *(int **)((int)this + 0x18) = param_2;
  }
  else {
    iVar1 = *(int *)((int)this + 0x14);
    *(int **)((int)this + 0x14) = param_1;
    piVar3 = param_2;
    if ((param_3 == '\0') || (piVar3 = param_1, iVar1 == *(int *)((int)this + 0x18))) {
      *(int **)((int)this + 0x18) = piVar3;
    }
    else {
      cVar2 = FUN_00661c00(this,param_1);
      if (cVar2 == '\0') {
        *(int **)((int)this + 0x18) = param_2;
      }
    }
    FUN_00660b90((int)this);
  }
  FUN_00662540(this);
  piVar3 = (int *)SP_MessageServer();
                    // WARNING: Could not recover jumptable at 0x006627cc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00662870 @ 0x00662870 (SporeApp(V2).c:329088) [vcall_this]
int * FUN_00662870(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_006628d0 @ 0x006628d0 (SporeApp(V2).c:329117) [vcall_this]
void FUN_006628d0(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x20),'\x01');
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 0x5c),
                 *(uint *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  }
  return;
}

// FUN_00662920 @ 0x00662920 (SporeApp(V2).c:329141) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00662920_ghidra(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x10) = (char)param_1;
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,param_1);
  }
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00662960 @ 0x00662960 (SporeApp(V2).c:329156)
int FUN_00662960(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_00664640(*(void **)(*(int *)((int)this + 0x38) + iVar2 * 4),param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return 0;
}

// FUN_006629a0 @ 0x006629a0 (SporeApp(V2).c:329179)
int FUN_006629a0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_00664680(*(void **)(*(int *)((int)this + 0x38) + iVar2 * 4),param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return 0;
}

// FUN_006629e0 @ 0x006629e0 (SporeApp(V2).c:329202) [ci_lift]
void FUN_006629e0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00665870(*(int **)(*(int *)(param_1 + 0x38) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00662a10 @ 0x00662a10 (SporeApp(V2).c:329221)
int FUN_00662a10(int param_1)
{
  return *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
}

// FUN_00662a20 @ 0x00662a20 (SporeApp(V2).c:329229)
undefined4 FUN_00662a20(void *this, uint param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < (uint)(*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x38) + param_1 * 4);
  }
  return uVar1;
}

// FUN_00662a40 @ 0x00662a40 (SporeApp(V2).c:329243)
int FUN_00662a40(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2 != 0) {
    piVar1 = *(int **)((int)this + 0x38);
    piVar3 = piVar1;
    do {
      if (*(int *)(*piVar3 + 0xb4) == param_1) {
        return piVar1[uVar2];
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0x3c) - (int)piVar1 >> 2));
  }
  return 0;
}

// FUN_00662a90 @ 0x00662a90 (SporeApp(V2).c:329267)
void FUN_00662a90(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
  if (0 < iVar2) {
    do {
      FUN_00664480(*(void **)(*(int *)((int)this + 0x38) + iVar1 * 4),param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}

// FUN_00662ad0 @ 0x00662ad0 (SporeApp(V2).c:329286)
void FUN_00662ad0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00664440(*(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00662b00 @ 0x00662b00 (SporeApp(V2).c:329305) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00662b00_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x4c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
    *(int **)((int)this + 0x4c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00662b40 @ 0x00662b40 (SporeApp(V2).c:329325) [vcall_this]
void FUN_00662b40(void *this, int param_1)
{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (param_1 != 0) {
    fVar3 = *(float *)(param_1 + 0x2c);
    fVar2 = FUN_00ad2810(param_1);
    iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x40))((void *)(*(int *)(*(int *)((int)this + 0x34) + 0x20)));
    if (*(float *)((int)this + 0x14) <= fVar3) {
      if (*(float *)((int)this + 0x14) + (float)iVar1 < (float)(fVar2 + (float10)fVar3)) {
        *(float *)((int)this + 0x14) = (float)(fVar2 + (float10)fVar3) - (float)iVar1;
      }
    }
    else {
      *(float *)((int)this + 0x14) = fVar3;
    }
    fVar3 = *(float *)((int)this + 0x14);
    if (*(float *)((int)this + 0x14) <= 0.0) {
      fVar3 = 0.0;
    }
    if (*(float *)((int)this + 0x1c) <= fVar3) {
      fVar3 = *(float *)((int)this + 0x1c);
    }
    *(float *)((int)this + 0x14) = fVar3;
    *(undefined1 *)((int)this + 0x11) = 1;
    FUN_00804f50('\x01');
  }
  return;
}

// FUN_00662c10 @ 0x00662c10 (SporeApp(V2).c:329360) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00662c10_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(void **)((int)this + 0x50) != (void *)0x0) {
    FUN_006673a0(*(void **)((int)this + 0x50),0);
  }
  piVar1 = *(int **)((int)this + 0x50);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x50) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)((int)this + 0x50) != (void *)0x0) {
    FUN_006673a0(*(void **)((int)this + 0x50),1);
    *(undefined1 *)((int)this + 0x13) = 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00662c70 @ 0x00662c70 (SporeApp(V2).c:329387) [frame, vcall_this]
void FUN_00662c70(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if ((param_1 != (void *)0x0) && (*(int *)((int)param_1 + 0x90) != 0)) {
    fVar4 = *(float *)(*(int *)((int)param_1 + 0x90) + 0x2c);
    pfVar1 = FUN_006665e0(param_1,local_10);
    fVar4 = pfVar1[1] + fVar4;
    fVar3 = FUN_00c37480((int)param_1);
    iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x40))((void *)(*(int *)(*(int *)((int)this + 0x34) + 0x20)));
    if (*(float *)((int)this + 0x14) <= fVar4) {
      if (*(float *)((int)this + 0x14) + (float)iVar2 < (float)(fVar3 + (float10)fVar4)) {
        *(float *)((int)this + 0x14) = (float)(fVar3 + (float10)fVar4) - (float)iVar2;
      }
    }
    else {
      *(float *)((int)this + 0x14) = fVar4;
    }
    local_10[0] = *(float *)((int)this + 0x14);
    if (*(float *)((int)this + 0x14) <= 0.0) {
      local_10[0] = 0.0;
    }
    if (*(float *)((int)this + 0x1c) <= local_10[0]) {
      local_10[0] = *(float *)((int)this + 0x1c);
    }
    *(float *)((int)this + 0x14) = local_10[0];
    *(undefined1 *)((int)this + 0x11) = 1;
    FUN_00804f50('\x01');
  }
  return;
}
#undef local_10

// FUN_00662d70 @ 0x00662d70 (SporeApp(V2).c:329426) [ci_lift, frame, vcall_this]
void FUN_00662d70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x30) + 0x38))((void *)(*(int *)(param_1 + 0x30)));
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    fStack_8 = (float)puVar2[2];
    uStack_4 = puVar2[3];
    FUN_0082a500(*(void **)(param_1 + 0x34),'\0');
    piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 0x20);
    iVar3 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
    iVar4 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    *(float *)(param_1 + 0x1c) = (float)(iVar4 - iVar3);
    pfVar5 = (float *)(**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x18) + 0x38))((void *)(*(int *)(*(int *)(param_1 + 0x34) + 0x18)));
    fStack_8 = (pfVar5[2] - *pfVar5) + *pfVar5;
    (**(code **)(**(int **)(param_1 + 0x30) + 0x6c))((void *)(*(int *)(param_1 + 0x30)), &uStack_10);
    piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 0x20);
    if (piVar1 != (int *)0x0) {
      uVar7 = 0x96;
      uVar6 = 8;
      iVar3 = FUN_00401030();
      if ((iVar3 != 0) && (iVar3 = FUN_00401030(), *(int *)(iVar3 + 0x18) != 0)) {
        iVar3 = FUN_00401030();
        uVar7 = FUN_004e1c30(*(int **)(iVar3 + 0x18),0x2690b86e,0x96);
        iVar3 = FUN_00401030();
        uVar6 = FUN_004e1c30(*(int **)(iVar3 + 0x18),0x908bbe2d,8);
      }
      (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), uVar7);
      (**(code **)(*piVar1 + 0x54))((void *)(piVar1), uVar6);
    }
  }
  return;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef uStack_4

// FUN_00662ea0 @ 0x00662ea0 (SporeApp(V2).c:329475) [ci_lift, frame, regvars, vcall_this]
uint FUN_00662ea0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_EAX;
  float10 fVar5;
  float fVar6;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  uVar2 = *(uint *)(param_2 + 8);
  if (uVar2 == 9) {
    uVar2 = *(uint *)(param_2 + 4);
    if ((uVar2 == *(uint *)((int)this + 0x30)) ||
       (uVar2 == *(uint *)(*(int *)((int)this + 0x34) + 0x18))) {
      local_28 = 0.8;
      iVar4 = FUN_00401030();
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = FUN_00401030();
        if (*(int *)(iVar1 + 0x18) != 0) {
          iVar1 = FUN_00401030();
          fVar5 = FUN_004e1c70(*(int **)(iVar1 + 0x18),0xfd92843d,0.8);
          local_28 = (float)fVar5;
          iVar1 = extraout_EAX;
        }
      }
      fVar6 = *(float *)((int)this + 0x14) - (float)*(int *)(param_2 + 0x18) * local_28;
      *(float *)((int)this + 0x14) = fVar6;
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      if (*(float *)((int)this + 0x1c) <= fVar6) {
        fVar6 = *(float *)((int)this + 0x1c);
      }
      *(float *)((int)this + 0x14) = fVar6;
      *(undefined1 *)((int)this + 0x11) = 1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  else if ((uVar2 == 0x8ef0c8dd) &&
          (uVar2 = *(uint *)((int)this + 0x34), *(int *)(param_2 + 4) == *(int *)(uVar2 + 0x10))) {
    if ((*(char *)((int)this + 0x11) == '\0') && (uVar2 != 0)) {
      iVar1 = (**(code **)(**(int **)(uVar2 + 0x20) + 0x28))((void *)(*(int *)(uVar2 + 0x20)));
      *(float *)((int)this + 0x18) = (float)iVar1;
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x34) + 0x20)));
      *(float *)((int)this + 0x14) = (float)(int)uVar2;
    }
    if (*(int **)((int)this + 0x28) != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x28) + 0x38))((void *)(*(int *)((int)this + 0x28)));
      local_20 = *puVar3;
      uStack_18 = puVar3[2];
      fStack_14 = -(float)*(int *)(param_2 + 0x14) - (float)puVar3[1];
      fStack_1c = (float)puVar3[1] + fStack_14;
      fStack_14 = (float)puVar3[3] + fStack_14;
      uVar2 = (**(code **)(**(int **)((int)this + 0x28) + 0x6c))((void *)(*(int *)((int)this + 0x28)), &local_20);
      return uVar2 & 0xffffff00;
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_28
#undef local_20
#undef fStack_1c
#undef uStack_18
#undef fStack_14

// FUN_00663040 @ 0x00663040 (SporeApp(V2).c:329545) [ci_lift, unknown_ret]
undefined4 FUN_00663040_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0140016c;
  param_1[1] = &PTR_LAB_0140015c;
  param_1[2] = &PTR_LAB_0140014c;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006630e0 @ 0x006630e0 (SporeApp(V2).c:329583) [ci_lift, vcall_unknown_this]
void FUN_006630e0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0140016c;
  param_1[1] = &PTR_LAB_0140015c;
  param_1[2] = &PTR_LAB_0140014c;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  piVar1 = (int *)param_1[0x15];
  if (piVar1 != (int *)0x0) {
    param_1[0x15] = 0;
    FUN_00571db0(piVar1,param_1[0x16],param_1[0x17],param_1[0x18],param_1[0x19]);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 0xc))();
  }
  FUN_005c9c30(param_1 + 0xe);
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_006631c0 @ 0x006631c0 (SporeApp(V2).c:329632) [vcall_this]
void FUN_006631c0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  
  iVar2 = FUN_00401030();
  if ((iVar2 == 0) || (iVar2 = FUN_00401030(), *(int *)(iVar2 + 0x18) == 0)) {
    fVar3 = (float10)6.0;
  }
  else {
    iVar2 = FUN_00401030();
    fVar3 = FUN_004e1c70(*(int **)(iVar2 + 0x18),0xac40f7e5,6.0);
  }
  if ((*(int *)((int)this + 0x30) != 0) &&
     (*(float *)((int)this + 0x14) != *(float *)((int)this + 0x18))) {
    fVar4 = (float10)param_1;
    if (param_1 < 0) {
      fVar4 = fVar4 + (float10)4.2949673e+09;
    }
    fVar6 = (float)(fVar4 * fVar3 * (float10)0.001);
    fVar5 = 0.0;
    if (0.0 <= fVar6) {
      fVar5 = fVar6;
    }
    if (1.0 <= fVar5) {
      fVar5 = 1.0;
    }
    fVar6 = (*(float *)((int)this + 0x14) - *(float *)((int)this + 0x18)) * fVar5 +
            *(float *)((int)this + 0x18);
    *(float *)((int)this + 0x18) = fVar6;
    if (*(int *)((int)this + 0x34) != 0) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x20) + 0x24))((void *)(*(int *)(*(int *)((int)this + 0x34) + 0x20)), (int)fVar6,1);
    }
    if (ABS(*(float *)((int)this + 0x18) - *(float *)((int)this + 0x14)) < 0.5) {
      *(float *)((int)this + 0x18) = *(float *)((int)this + 0x14);
    }
    FUN_00804f50('\x01');
  }
  if (*(float *)((int)this + 0x18) == *(float *)((int)this + 0x14)) {
    *(undefined1 *)((int)this + 0x11) = 0;
  }
  FUN_00662d70((int)this);
  if (*(int *)((int)this + 0x4c) != 0) {
    FUN_00662b40(this,*(int *)((int)this + 0x4c));
    piVar1 = *(int **)((int)this + 0x4c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x4c) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (*(char *)((int)this + 0x13) != '\0') {
    FUN_00662c70(this,*(void **)((int)this + 0x50));
    *(undefined1 *)((int)this + 0x13) = 0;
  }
  return;
}

// FUN_00663330 @ 0x00663330 (SporeApp(V2).c:329696)
undefined4 * FUN_00663330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006630e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00663350 @ 0x00663350 (SporeApp(V2).c:329708) [vcall_this]
void FUN_00663350(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  void *this_00;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fStack_10;
  float fStack_4;
  
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
    fVar1 = pfVar3[2];
    fVar2 = *pfVar3;
    iVar5 = *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2;
    iVar4 = 0;
    fStack_10 = 0.0;
    if (0 < iVar5) {
      do {
        this_00 = *(void **)(*(int *)((int)this + 0x38) + iVar4 * 4);
        FUN_00663ef0(this_00,param_1);
        fVar6 = FUN_00ad2810((int)this_00);
        fStack_4 = (float)fVar6 + fStack_10;
        FUN_00664390(this_00,0,fStack_10,fVar1 - fVar2,fStack_4);
        iVar4 = iVar4 + 1;
        fStack_10 = fStack_4;
      } while (iVar4 < iVar5);
    }
    (**(code **)(**(int **)((int)this + 0x30) + 0x74))((void *)(*(int *)((int)this + 0x30)), fVar1 - fVar2,fStack_10);
    FUN_006631c0(this,(int)fStack_4);
  }
  return;
}

// FUN_00663430 @ 0x00663430 (SporeApp(V2).c:329747) [vcall_this]
void FUN_00663430(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_005c9850(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_00663490 @ 0x00663490 (SporeApp(V2).c:329766)
void FUN_00663490(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x38);
  iVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00663e50(*(int *)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00663430(this,(int *)*this,*(int **)(param_1 + 0x3c));
  return;
}

// FUN_006634d0 @ 0x006634d0 (SporeApp(V2).c:329788) [ci_lift, frame, regvars, vcall_this]
void FUN_006634d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *this;
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_EDI;
  int iVar7;
  int *piVar8;
  int *this_00;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  this = (int *)(param_1 + 0x38);
  iVar6 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar7 = 0;
  local_c = param_1;
  if (0 < iVar6) {
    do {
      FUN_00663e50(*(int *)(*this + iVar7 * 4));
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  FUN_00663430(this,(int *)*this,*(int **)(param_1 + 0x3c));
  piVar8 = (int *)0x0;
  if (*(int *)(param_1 + 0x30) != 0) {
    local_18 = (int *)0x0;
    local_10 = 0;
    local_8 = 0;
    uVar2 = FUN_006a0ae0(*(int **)(param_1 + 0x68),(int *)0x744717c0,(int)&local_10,&local_8,
                         unaff_EDI);
    if ((char)uVar2 != '\0') {
      local_4 = (undefined4 *)0x0;
      iVar6 = param_1;
      if (0 < local_10) {
        local_14 = 0;
        do {
          puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,&DAT_013f6b3c,0);
          if (puVar3 == (undefined4 *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)FUN_00664c90(puVar3);
          }
          this_00 = piVar8;
          if (piVar4 != piVar8) {
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 8))((void *)(piVar4));
            }
            iVar6 = local_c;
            this_00 = piVar4;
            local_18 = piVar4;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
              iVar6 = local_c;
            }
          }
          uVar2 = FUN_006661d0(this_00,*(int **)(iVar6 + 0x30),*(int **)(iVar6 + 0x28),
                               *(undefined4 *)(local_14 + local_8));
          piVar8 = this_00;
          if ((char)uVar2 != '\0') {
            piVar4 = *(int **)(param_1 + 0x3c);
            if (piVar4 < *(int **)(param_1 + 0x40)) {
              *(int **)(param_1 + 0x3c) = piVar4 + 1;
              if ((piVar4 != (int *)0x0) && (*piVar4 = (int)this_00, this_00 != (int *)0x0)) {
                (**(code **)(*this_00 + 8))((void *)(this_00));
              }
            }
            else {
              FUN_005c9f20(this,piVar4,(int *)&local_18);
              piVar8 = local_18;
            }
          }
          local_14 = local_14 + 0xc;
          local_4 = (undefined4 *)((int)local_4 + 1);
        } while ((int)local_4 < local_10);
      }
      if ((local_10 == 1) &&
         ((((*(int **)(iVar6 + 0x68) == (int *)0x0 ||
            (cVar1 = (**(code **)(**(int **)(iVar6 + 0x68) + 0x24))((void *)(*(int *)(iVar6 + 0x68)), 0xea7e4c1c,&local_4),
            cVar1 == '\0')) || (*(short *)((int)local_4 + 0x12) != 1)) ||
          (pcVar5 = (char *)FUN_0041e920(local_4), *pcVar5 != '\0')))) {
        FUN_006644e0(*(void **)*this,0);
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      }
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00663680 @ 0x00663680 (SporeApp(V2).c:329890) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00663680_ghidra(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if (param_3 == '\0') {
    FUN_00663490(param_1);
    if (*(int *)(param_1 + 0x34) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x10) + 0x108))((void *)(*(int *)(*(int *)(param_1 + 0x34) + 0x10)), param_1);
      FUN_0082a450(*(int *)(param_1 + 0x34));
      piVar5 = *(int **)(param_1 + 0x34);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x108))((void *)(*(int *)(param_1 + 0x30)), param_1);
    }
    return;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x20),-0xc3923e7,'\x01');
  piVar5 = *(int **)(param_1 + 0x2c);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x2c) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x20),-0xc3927e7,'\x01');
  piVar5 = *(int **)(param_1 + 0x30);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x30) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    FUN_00806bf0(*(int **)(param_1 + 0x2c));
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x104))((void *)(*(int *)(param_1 + 0x30)), param_1);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"UI/ScrollFrameVertical",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0082a040(puVar4);
  }
  piVar3 = *(int **)(param_1 + 0x34);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x34) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  cVar2 = FUN_0082a140(*(void **)(param_1 + 0x34),-0x51082946,0);
  if (cVar2 != '\0') {
    piVar5 = *(int **)(*(int *)(param_1 + 0x34) + 0x10);
    piVar3 = *(int **)(*(int *)(param_1 + 0x34) + 0x18);
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xd8))((void *)(*(int *)(param_1 + 0x2c)), piVar5);
    iVar1 = *piVar5;
    uVar6 = (**(code **)(**(int **)(param_1 + 0x30) + 0x38))((void *)(*(int *)(param_1 + 0x30)));
    (**(code **)(iVar1 + 0x60))(uVar6);
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x30) + 0x10))((void *)(*(int *)(param_1 + 0x30)));
    (**(code **)(*piVar7 + 0xdc))((void *)(piVar7), *(undefined4 *)(param_1 + 0x30));
    (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x30));
    (**(code **)(**(int **)(param_1 + 0x30) + 100))((void *)(*(int *)(param_1 + 0x30)), 0,0);
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), param_1);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x20) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x34) + 0x20)), 1,1);
  }
  FUN_006634d0(param_1);
  return;
}

// FUN_00663860 @ 0x00663860 (SporeApp(V2).c:329983) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00663860_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  extern uint LAB_006638f1();
  undefined4 stack0xffffffe8;
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined1 unaff_retaddr;
  
  piVar5 = *(int **)((int)this + 0x24);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x24) = param_1;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_4 != (int *)0x0) {
    piVar5 = *(int **)((int)this + 0x28);
    if (param_4 != piVar5) {
      (**(code **)*param_4)((void *)(param_4));
      *(int **)((int)this + 0x28) = param_4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    goto LAB_00663943;
  }
  piVar5 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x20c,4,"UI/EA::UTFWin::Window",piVar5);
  if (puVar2 == (uint *)0x0) {
LAB_006638f1: ;
    piVar5 = (int *)0x0;
  }
  else {
    puVar4 = FUN_00962a10(puVar2);
    if (puVar4 == (undefined4 *)0x0) goto LAB_006638f1;
    piVar5 = puVar4 + 1;
  }
  piVar3 = *(int **)((int)this + 0x28);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x28) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 0x40,1);
  (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 0x10,1);
  (**(code **)(**(int **)((int)this + 0x24) + 0xd8))((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x28));
LAB_00663943: ;
  piVar3 = (int *)PropertyManager();
  piVar5 = *(int **)((int)this + 0x68);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x68) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2,0x6edc12d4,(undefined4 *)((int)this + 0x68));
  *(undefined1 *)((int)this + 0x12) = unaff_retaddr;
  *(undefined1 *)((int)this + 0x10) = 1;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)this + 0x20) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 0x20),(int *)&stack0xffffffe8,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x20),*(int **)((int)this + 0x24),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x20),FUN_00663680,this);
  FUN_00663680((int)this,*(undefined4 *)((int)this + 0x20),'\x01');
  iVar1 = (int)this + 4;
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x54) = piVar5;
  *(int *)((int)this + 0x58) = iVar1;
  *(undefined4 **)((int)this + 0x5c) = &DAT_01400188;
  *(undefined4 *)((int)this + 0x60) = 3;
  *(undefined4 *)((int)this + 100) = 0;
  if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
    uVar6 = 0;
    do {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar1,*(undefined4 *)((int)&DAT_01400188 + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xc);
  }
  return;
}

// FUN_00663b80 @ 0x00663b80 (SporeApp(V2).c:330090) [regvars]
uint FUN_00663b80(int param_1, int param_2)
{
  uint in_EAX;
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = *(int *)(param_1 + 0xc4);
    if (iVar1 != *(int *)(param_2 + 0xc4)) {
      return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 < *(int *)(param_2 + 0xc4));
    }
    if ((*(wchar_t **)(param_1 + 0x18) != (wchar_t *)0x0) &&
       (*(wchar_t **)(param_2 + 0x18) != (wchar_t *)0x0)) {
      iVar1 = _wcsicmp(*(wchar_t **)(param_1 + 0x18),*(wchar_t **)(param_2 + 0x18));
      if (iVar1 < 0) {
        return 1;
      }
    }
    return 0;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00663be0 @ 0x00663be0 (SporeApp(V2).c:330115) [code_label, vcall_this]
uint FUN_00663be0(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar1 = *(uint *)(param_2 + 8);
  if (uVar1 < 0x1d) {
    if (uVar1 == 0x1c) {
      if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xcc) != '\0')) {
        piVar4 = (int *)WindowManager();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x48))((void *)(piVar4), 1);
        uVar1 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x70),*(int **)(param_2 + 0x18));
        if ((char)uVar1 != '\0') {
          uVar1 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x70),piVar4);
          if ((char)uVar1 == '\0') {
            *(undefined1 *)((int)this + 0xcc) = 0;
            return uVar1;
          }
        }
      }
    }
    else if (uVar1 == 9) {
      uVar1 = *(uint *)(param_2 + 4);
      if (((uVar1 == *(uint *)((int)this + 0x78)) || (uVar1 == *(uint *)((int)this + 0x7c))) ||
         (uVar1 == *(uint *)((int)this + 0x80))) {
        piVar4 = (int *)WindowManager();
        uVar1 = (**(code **)(*piVar4 + 0x10))
                          ((void *)(piVar4), *(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 100),
                           param_2,0);
        return uVar1 & 0xffffff00;
      }
    }
    else if (((uVar1 == 0x1b) && (*(int *)(param_2 + 0xc) == 1)) &&
            (*(char *)((int)this + 0xcc) == '\0')) {
      uVar1 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x70),*(int **)(param_2 + 0x18));
      if ((char)uVar1 != '\0') {
        uVar2 = FUN_008d2fb0(1000);
        uVar3 = FUN_008d2fb0(0x3ea);
        uVar1 = FUN_008d2fb0(0x3e9);
        if ((((char)uVar2 == '\0') && ((char)uVar3 == '\0')) && ((char)uVar1 == '\0')) {
          *(undefined1 *)((int)this + 0xcc) = 1;
          return uVar1;
        }
      }
    }
  }
  else if (uVar1 == 0x287259f6) {
    if (*(int *)(param_2 + 0xc) == -0x4c39103e) {
      *(bool *)((int)this + 0x98) = *(char *)((int)this + 0x98) == '\0';
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      piVar4 = (int *)FUN_00435ed0((-(uint)(*(char *)((int)this + 0x98) != '\0') & 0x2dd00402) +
                                   0xea0588f8,uVar5);
    }
    else {
      if (*(int *)(param_2 + 0xc) != -0x4b71daa0) return uVar1 & 0xffffff00;
      *(bool *)((int)this + 0x98) = *(char *)((int)this + 0x98) == '\0';
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      FUN_00435ed0((-(uint)(*(char *)((int)this + 0x98) != '\0') & 0x2dd00402) + 0xea0588f8,uVar5);
      piVar4 = (int *)((int)this + 0x7c);
      if (*piVar4 != 0) {
        piVar4 = (int *)FUN_005c2570(piVar4);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,*(undefined1 *)((int)this + 0x98));
      }
    }
    if (*(void **)((int)this + 0x5c) != (void *)0x0) {
      piVar4 = (int *)FUN_00662b00(*(void **)((int)this + 0x5c),(int *)((int)this + -4));
    }
    return CONCAT31((int3)((uint)piVar4 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00663e50 @ 0x00663e50 (SporeApp(V2).c:330206) [vcall_this]
void FUN_00663e50(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    FUN_00829d30(*(int *)(param_1 + 0xd4));
    piVar1 = *(int **)(param_1 + 0xd4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xd4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 0x108))((void *)(*(int *)(param_1 + 0x70)), param_1 + 4);
  }
  if (*(void **)(param_1 + 100) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 100),'\x01');
    piVar1 = *(int **)(param_1 + 100);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0xbc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xc0),*(int *)(param_1 + 0xc4),
                 *(uint *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc));
  }
  return;
}

// FUN_00663ef0 @ 0x00663ef0 (SporeApp(V2).c:330241) [frame, vcall_this]
void FUN_00663ef0(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  void *this_00;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x7c) + 0x38))((void *)(*(int *)((int)this + 0x7c)));
    fVar1 = pfVar4[2];
    fVar2 = *pfVar4;
    fStack_30 = *(float *)((int)this + 0x58) + 5.0;
    iVar6 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        this_00 = *(void **)(*(int *)((int)this + 0x88) + iVar5 * 4);
        FUN_00668550(this_00,param_1);
        fVar7 = FUN_00c37480((int)this_00);
        fStack_20 = 0.0;
        fStack_18 = fVar1 - fVar2;
        if (*(char *)((int)this + 0x9c) == '\0') {
          fStack_1c = 0.0;
          fStack_14 = *(float *)((int)this + 0x58);
        }
        else {
          fStack_1c = fStack_30;
          fStack_14 = (float)fVar7 + fStack_30;
          cVar3 = FUN_00666680(this_00,'\0');
          if (cVar3 != '\0') {
            fStack_30 = (float)fVar7 + fStack_30;
          }
        }
        FUN_00666590(this_00,&fStack_20);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
    *(float *)((int)this + 0x5c) = fStack_30 + 5.0;
    (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,*(undefined1 *)((int)this + 0x9c));
  }
  if (*(int *)((int)this + 0x70) != 0) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_10 = 0.0;
    if (0.0 <= fVar1 * 0.012) {
      local_10 = fVar1 * 0.012;
    }
    if (1.0 <= local_10) {
      local_10 = 1.0;
    }
    FUN_00805ef0(&fStack_20,*(int **)((int)this + 0x70));
    if ((((fStack_20 != *(float *)((int)this + 0x28)) || (fStack_1c != *(float *)((int)this + 0x2c))
         ) || (fStack_18 != *(float *)((int)this + 0x30))) ||
       (fStack_14 != *(float *)((int)this + 0x34))) {
      fStack_14 = (*(float *)((int)this + 0x34) - fStack_14) * local_10 + fStack_14;
      fStack_1c = (*(float *)((int)this + 0x2c) - fStack_1c) * local_10 + fStack_1c;
      fStack_18 = (*(float *)((int)this + 0x30) - fStack_18) * local_10 + fStack_18;
      fStack_20 = (*(float *)((int)this + 0x28) - fStack_20) * local_10 + fStack_20;
      if (((ABS(fStack_14 - *(float *)((int)this + 0x34)) < 1.5) &&
          (ABS(fStack_1c - *(float *)((int)this + 0x2c)) < 1.5)) &&
         ((ABS(fStack_18 - *(float *)((int)this + 0x30)) < 1.5 &&
          (ABS(fStack_20 - *(float *)((int)this + 0x28)) < 1.5)))) {
        fStack_20 = *(float *)((int)this + 0x28);
        fStack_1c = *(float *)((int)this + 0x2c);
        fStack_18 = *(float *)((int)this + 0x30);
        fStack_14 = *(float *)((int)this + 0x34);
      }
      (**(code **)(**(int **)((int)this + 0x70) + 0x60))((void *)(*(int *)((int)this + 0x70)), &fStack_20);
    }
  }
  if (*(int *)((int)this + 0x74) != 0) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_10 = 0.0;
    if (0.0 <= fVar1 * 0.012) {
      local_10 = fVar1 * 0.012;
    }
    if (1.0 <= local_10) {
      local_10 = 1.0;
    }
    FUN_00805ef0(&fStack_20,*(int **)((int)this + 0x74));
    if (((fStack_20 != *(float *)((int)this + 0x38)) || (fStack_1c != *(float *)((int)this + 0x3c)))
       || ((fStack_18 != *(float *)((int)this + 0x40) || (fStack_14 != *(float *)((int)this + 0x44))
           ))) {
      fStack_14 = (*(float *)((int)this + 0x44) - fStack_14) * local_10 + fStack_14;
      fStack_1c = (*(float *)((int)this + 0x3c) - fStack_1c) * local_10 + fStack_1c;
      fStack_18 = (*(float *)((int)this + 0x40) - fStack_18) * local_10 + fStack_18;
      fStack_20 = (*(float *)((int)this + 0x38) - fStack_20) * local_10 + fStack_20;
      if ((((ABS(fStack_14 - *(float *)((int)this + 0x44)) < 1.5) &&
           (ABS(fStack_1c - *(float *)((int)this + 0x3c)) < 1.5)) &&
          (ABS(fStack_18 - *(float *)((int)this + 0x40)) < 1.5)) &&
         (ABS(fStack_20 - *(float *)((int)this + 0x38)) < 1.5)) {
        fStack_20 = *(float *)((int)this + 0x38);
        fStack_1c = *(float *)((int)this + 0x3c);
        fStack_18 = *(float *)((int)this + 0x40);
        fStack_14 = *(float *)((int)this + 0x44);
      }
      (**(code **)(**(int **)((int)this + 0x74) + 0x6c))((void *)(*(int *)((int)this + 0x74)), &fStack_20);
    }
  }
  if (*(void **)((int)this + 0xd4) != (void *)0x0) {
    FUN_008297b0(*(void **)((int)this + 0xd4));
  }
  return;
}
#undef fStack_30
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10

// FUN_00664390 @ 0x00664390 (SporeApp(V2).c:330364) [ci_lift, frame, vcall_this]
void FUN_00664390_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = *(void **)((int)this + 0xd4);
  if ((this_00 == (void *)0x0) ||
     ((*(char *)((int)this_00 + 9) == '\0' && (*(char *)((int)this_00 + 10) == '\0')))) {
    if (*(int **)((int)this + 0x74) != (int *)0x0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      (**(code **)(**(int **)((int)this + 0x74) + 0x60))((void *)(*(int *)((int)this + 0x74)), &local_10);
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x74) + 0x38))((void *)(*(int *)((int)this + 0x74)));
      *(undefined4 *)((int)this + 0x38) = *puVar1;
      *(undefined4 *)((int)this + 0x3c) = puVar1[1];
      *(undefined4 *)((int)this + 0x40) = puVar1[2];
      *(undefined4 *)((int)this + 0x44) = puVar1[3];
    }
  }
  else {
    FUN_008294c0(this_00,(float *)((int)this + 0x48),'\x01');
  }
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x30) = param_3;
  *(undefined4 *)((int)this + 0x34) = param_4;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00664440 @ 0x00664440 (SporeApp(V2).c:330403)
void FUN_00664440(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00667690(*(void **)(*(int *)(param_1 + 0x88) + iVar2 * 4),1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00664480 @ 0x00664480 (SporeApp(V2).c:330422) [vcall_this]
void FUN_00664480(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != *(char *)((int)this + 0x9c)) {
    *(char *)((int)this + 0x9c) = param_1;
    if (*(int *)((int)this + 0x80) != 0) {
      if (*(int **)((int)this + 0x80) == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x80) + 0xc))((void *)(*(int *)((int)this + 0x80)), 0x8ed27e7a);
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,*(undefined1 *)((int)this + 0x9c));
    }
    if (*(void **)((int)this + 0x60) != (void *)0x0) {
      FUN_00662b00(*(void **)((int)this + 0x60),this);
    }
  }
  return;
}

// FUN_006644e0 @ 0x006644e0 (SporeApp(V2).c:330447) [vcall_this]
void FUN_006644e0(void *this, undefined4 param_1)
{
  int iVar1;
  float fVar2;
  
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,param_1);
  }
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,param_1);
    if ((char)param_1 == '\0') {
      fVar2 = 0.0;
    }
    else {
      iVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x34))((void *)(*(int *)((int)this + 0x80)));
      fVar2 = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
    }
    *(float *)((int)this + 0x58) = fVar2;
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,param_1);
  }
  return;
}

// FUN_00664550 @ 0x00664550 (SporeApp(V2).c:330475)
undefined1 FUN_00664550(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  
  if (param_1 == '\0') {
    return *(undefined1 *)((int)this + 0x14);
  }
  if ((*(char *)((int)this + 0x14) != '\0') && (*(int *)((int)this + 0x60) != 0)) {
    cVar1 = FUN_00a98020(*(int *)((int)this + 0x60));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00664580 @ 0x00664580 (SporeApp(V2).c:330494) [vcall_this]
void FUN_00664580(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x15) = (char)param_1;
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x70) + 0x7c))((void *)(*(int *)((int)this + 0x70)), 2,param_1);
  }
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 2,*(undefined1 *)((int)this + 0x15));
  }
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 2,*(undefined1 *)((int)this + 0x15));
  }
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 2,*(undefined1 *)((int)this + 0x15));
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 2,*(undefined1 *)((int)this + 0x15));
  }
  return;
}

// FUN_00664600 @ 0x00664600 (SporeApp(V2).c:330518)
int FUN_00664600(int param_1)
{
  return *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
}

// FUN_00664610 @ 0x00664610 (SporeApp(V2).c:330526)
undefined4 FUN_00664610(void *this, uint param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < (uint)(*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x88) + param_1 * 4);
  }
  return uVar1;
}

// FUN_00664640 @ 0x00664640 (SporeApp(V2).c:330540)
int FUN_00664640(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 0x88);
    do {
      iVar1 = *piVar2;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x17c) == param_1)) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < iVar3);
  }
  return 0;
}

// FUN_00664680 @ 0x00664680 (SporeApp(V2).c:330566)
int FUN_00664680(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 0x88);
    do {
      iVar1 = *piVar2;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x134) == param_1)) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < iVar3);
  }
  return 0;
}

// FUN_006646c0 @ 0x006646c0 (SporeApp(V2).c:330592)
int FUN_006646c0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 0x88);
    do {
      iVar1 = *piVar2;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x188) == param_1)) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < iVar3);
  }
  return 0;
}

// FUN_00664700 @ 0x00664700 (SporeApp(V2).c:330618) [vcall_this]
void FUN_00664700(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      for (; ((piVar4 != param_1 && (iVar6 = piVar4[-1], piVar1 != (int *)0x0)) && (iVar6 != 0));
          piVar4 = piVar4 + -1) {
        if (piVar1[0x31] == *(int *)(iVar6 + 0xc4)) {
          if ((((wchar_t *)piVar1[6] == (wchar_t *)0x0) ||
              (*(wchar_t **)(iVar6 + 0x18) == (wchar_t *)0x0)) ||
             (iVar6 = _wcsicmp((wchar_t *)piVar1[6],*(wchar_t **)(iVar6 + 0x18)), -1 < iVar6))
          break;
        }
        else if (*(int *)(iVar6 + 0xc4) <= piVar1[0x31]) break;
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00664800 @ 0x00664800 (SporeApp(V2).c:330677) [vcall_this]
void FUN_00664800(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  do {
    if (param_1 == param_2) {
      return;
    }
    piVar1 = (int *)*param_1;
    piVar5 = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    for (; (iVar4 = piVar5[-1], piVar1 != (int *)0x0 && (iVar4 != 0)); piVar5 = piVar5 + -1) {
      if (piVar1[0x31] == *(int *)(iVar4 + 0xc4)) {
        if ((((wchar_t *)piVar1[6] == (wchar_t *)0x0) ||
            (*(wchar_t **)(iVar4 + 0x18) == (wchar_t *)0x0)) ||
           (iVar4 = _wcsicmp((wchar_t *)piVar1[6],*(wchar_t **)(iVar4 + 0x18)), -1 < iVar4)) break;
      }
      else if (*(int *)(iVar4 + 0xc4) <= piVar1[0x31]) break;
      piVar2 = (int *)piVar5[-1];
      piVar3 = (int *)*piVar5;
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar5 = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
    }
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    param_1 = param_1 + 1;
  } while( true );
}

// FUN_006648e0 @ 0x006648e0 (SporeApp(V2).c:330733) [ci_lift]
int * FUN_006648e0_ghidra(int *param_1, int *param_2, int *param_3)
{
  uint uVar1;
  
  uVar1 = FUN_00663b80(*param_1,*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00663b80(*param_1,*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = FUN_00663b80(*param_2,*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = FUN_00663b80(*param_2,*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00663b80(*param_1,*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00664960 @ 0x00664960 (SporeApp(V2).c:330764) [vcall_this]
void FUN_00664960(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < param_3) {
    while( true ) {
      iVar4 = param_3 + -1 >> 1;
      iVar3 = *(int *)(param_1 + iVar4 * 4);
      if ((iVar3 == 0) || (param_4 == (int *)0x0)) break;
      if (*(int *)(iVar3 + 0xc4) == param_4[0x31]) {
        if (((*(wchar_t **)(iVar3 + 0x18) == (wchar_t *)0x0) ||
            ((wchar_t *)param_4[6] == (wchar_t *)0x0)) ||
           (iVar3 = _wcsicmp(*(wchar_t **)(iVar3 + 0x18),(wchar_t *)param_4[6]), -1 < iVar3)) break;
      }
      else if (param_4[0x31] <= *(int *)(iVar3 + 0xc4)) break;
      piVar1 = *(int **)(param_1 + iVar4 * 4);
      piVar2 = *(int **)(param_1 + param_3 * 4);
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *(int **)(param_1 + param_3 * 4) = piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      param_3 = iVar4;
      if (iVar4 <= param_2) break;
    }
  }
  piVar1 = *(int **)(param_1 + param_3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + param_3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00664a52. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_4 + 4))((void *)(param_4));
  return;
}

// FUN_00664ad0 @ 0x00664ad0 (SporeApp(V2).c:330819) [code_label, vcall_this, vcall_this_explicit]
void FUN_00664ad0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  extern uint LAB_00664b31();
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = param_4;
  do {
    param_4 = iVar5;
    iVar3 = param_4 * 2;
    iVar5 = iVar3 + 2;
    if (param_3 <= iVar5) {
      if (iVar5 == param_3) {
        piVar6 = *(int **)(param_1 + -4 + iVar5 * 4);
        piVar2 = *(int **)(param_1 + param_4 * 4);
        if (piVar6 != piVar2) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *(int **)(param_1 + param_4 * 4) = piVar6;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        param_4 = iVar3 + 1;
      }
      piVar6 = param_5;
      if (param_5 != (int *)0x0) {
        (**(code **)*param_5)(param_5,param_6);
      }
      FUN_00664960(param_1,param_2,param_4,piVar6);
      if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00664bec. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_5 + 4))((void *)(param_5));
        return;
      }
      return;
    }
    iVar4 = *(int *)(param_1 + iVar5 * 4);
    iVar1 = *(int *)(param_1 + -4 + iVar5 * 4);
    if ((iVar4 != 0) && (iVar1 != 0)) {
      if (*(int *)(iVar4 + 0xc4) == *(int *)(iVar1 + 0xc4)) {
        if (((*(wchar_t **)(iVar4 + 0x18) != (wchar_t *)0x0) &&
            (*(wchar_t **)(iVar1 + 0x18) != (wchar_t *)0x0)) &&
           (iVar4 = _wcsicmp(*(wchar_t **)(iVar4 + 0x18),*(wchar_t **)(iVar1 + 0x18)), iVar4 < 0)) {
LAB_00664b31: ;
          iVar5 = iVar3 + 1;
        }
      }
      else if (*(int *)(iVar4 + 0xc4) < *(int *)(iVar1 + 0xc4)) goto LAB_00664b31;
    }
    piVar6 = *(int **)(param_1 + iVar5 * 4);
    piVar2 = *(int **)(param_1 + param_4 * 4);
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + param_4 * 4) = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  } while( true );
}

// FUN_00664c00 @ 0x00664c00 (SporeApp(V2).c:330892) [vcall_this]
void FUN_00664c00(int *param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00664ad0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00664c7e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00664c90 @ 0x00664c90 (SporeApp(V2).c:330930) [ci_lift, unknown_ret]
undefined4 FUN_00664c90_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_purecall_0144933c;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_01400234;
  param_1[1] = &PTR_LAB_01400218;
  param_1[2] = &PTR_LAB_0140020c;
  param_1[3] = &PTR_LAB_014001fc;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[8] = &DAT_01667bae;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x27) = 1;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  param_1[0x35] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00664dc0 @ 0x00664dc0 (SporeApp(V2).c:330979) [ci_lift, vcall_unknown_this]
void FUN_00664dc0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01400234;
  param_1[1] = &PTR_LAB_01400218;
  param_1[2] = &PTR_LAB_0140020c;
  param_1[3] = &PTR_LAB_014001fc;
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 8))();
  }
  piVar1 = (int *)param_1[0x2f];
  if (piVar1 != (int *)0x0) {
    param_1[0x2f] = 0;
    FUN_00571db0(piVar1,param_1[0x30],param_1[0x31],param_1[0x32],param_1[0x33]);
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  iVar2 = param_1[0x28];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00ae6970(param_1 + 0x22);
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 8))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  iVar2 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00664f30 @ 0x00664f30 (SporeApp(V2).c:331047) [code_label, vcall_this]
int * FUN_00664f30(int *param_1, int *param_2, int *param_3)
{
  extern uint LAB_00664fc1();
  int iVar1;
  
  do {
    while ((iVar1 = *param_1, iVar1 == 0 || (param_3 == (int *)0x0))) {
LAB_00664f7d: ;
      do {
        while( true ) {
          iVar1 = param_2[-1];
          param_2 = param_2 + -1;
          if ((param_3 == (int *)0x0) || (iVar1 == 0)) goto LAB_00664fcd;
          if (param_3[0x31] != *(int *)(iVar1 + 0xc4)) break;
          if ((((wchar_t *)param_3[6] == (wchar_t *)0x0) ||
              (*(wchar_t **)(iVar1 + 0x18) == (wchar_t *)0x0)) ||
             (iVar1 = _wcsicmp((wchar_t *)param_3[6],*(wchar_t **)(iVar1 + 0x18)), -1 < iVar1))
          goto LAB_00664fcd;
        }
      } while (param_3[0x31] < *(int *)(iVar1 + 0xc4));
LAB_00664fcd: ;
      if (param_2 <= param_1) {
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 4))((void *)(param_3));
        }
        return param_1;
      }
      SwapRefs(param_1,param_2);
      param_1 = param_1 + 1;
    }
    if (*(int *)(iVar1 + 0xc4) != param_3[0x31]) {
      if (*(int *)(iVar1 + 0xc4) < param_3[0x31]) goto LAB_00664fc1;
      goto LAB_00664f7d;
    }
    if (((*(wchar_t **)(iVar1 + 0x18) == (wchar_t *)0x0) ||
        ((wchar_t *)param_3[6] == (wchar_t *)0x0)) ||
       (iVar1 = _wcsicmp(*(wchar_t **)(iVar1 + 0x18),(wchar_t *)param_3[6]), -1 < iVar1))
    goto LAB_00664f7d;
LAB_00664fc1: ;
    param_1 = param_1 + 1;
  } while( true );
}

// FUN_00665000 @ 0x00665000 (SporeApp(V2).c:331092) [vcall_this]
void FUN_00665000(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00664ad0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00665050 @ 0x00665050 (SporeApp(V2).c:331118)
void FUN_00665050(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00664c00(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_006650a0 @ 0x006650a0 (SporeApp(V2).c:331132)
undefined4 * FUN_006650a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00664dc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006650c0 @ 0x006650c0 (SporeApp(V2).c:331144) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006650c0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0066518c;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_0066518c: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00665210 @ 0x00665210 (SporeApp(V2).c:331220) [code_label, vcall_this]
void FUN_00665210(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  extern uint LAB_00665288();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_00665000((int)param_1,(int)param_2,param_4);
  piVar5 = param_2;
  do {
    if (param_3 <= piVar5) {
      FUN_00665050(param_1,(int)param_2,param_4);
      return;
    }
    iVar4 = *piVar5;
    iVar1 = *param_1;
    if ((iVar4 != 0) && (iVar1 != 0)) {
      if (*(int *)(iVar4 + 0xc4) == *(int *)(iVar1 + 0xc4)) {
        if (((*(wchar_t **)(iVar4 + 0x18) != (wchar_t *)0x0) &&
            (*(wchar_t **)(iVar1 + 0x18) != (wchar_t *)0x0)) &&
           (iVar4 = _wcsicmp(*(wchar_t **)(iVar4 + 0x18),*(wchar_t **)(iVar1 + 0x18)), iVar4 < 0)) {
LAB_00665288: ;
          piVar2 = (int *)*piVar5;
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          piVar6 = (int *)*param_1;
          piVar3 = (int *)*piVar5;
          if (piVar6 != piVar3) {
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
            }
            *piVar5 = (int)piVar6;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          piVar6 = piVar2;
          uVar7 = param_4;
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          FUN_00664ad0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,uVar7);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
      else if (*(int *)(iVar4 + 0xc4) < *(int *)(iVar1 + 0xc4)) goto LAB_00665288;
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

// FUN_00665330 @ 0x00665330 (SporeApp(V2).c:331280)
void FUN_00665330(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    FUN_00601b40(this,puVar1,param_1);
  }
  return;
}

// FUN_00665370 @ 0x00665370 (SporeApp(V2).c:331302) [vcall_this_explicit]
void FUN_00665370(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    uVar3 = param_4;
    piVar2 = FUN_006648e0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,uVar3);
    }
    piVar2 = FUN_00664f30(param_1,param_2,piVar2);
    param_3 = param_3 + -1;
    FUN_00665370(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00665210(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00665410 @ 0x00665410 (SporeApp(V2).c:331333) [ci_lift, frame, regvars, vcall_this]
int * FUN_00665410_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_EBP;
  int *unaff_ESI;
  int *this_00;
  undefined8 uVar8;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_2 == (int *)0xffffffff) {
    param_2 = (int *)(*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2);
  }
  this_00 = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = param_2;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x4e5892eb,&local_18);
  if (cVar1 != '\0') {
    if (((unaff_ESI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x744717c7,&local_18), cVar1 != '\0')) &&
       (*(short *)((int)local_18 + 0x12) == 9)) {
      puVar3 = FUN_0041e990(local_18);
      piVar5 = (int *)*puVar3;
      local_18 = piVar5;
      if (0 < (int)piVar5) {
        uStack_10 = param_1;
        local_14 = piVar5;
        FUN_00665330((void *)((int)this + 0xa0),&local_14);
        iVar4 = FUN_0067cb30();
        local_14 = *(int **)(iVar4 + 0xcc);
        piVar2 = *(int **)(iVar4 + 200);
        if (piVar2 != local_14) {
          do {
            if ((int *)piVar2[0x1a] == piVar5) {
              puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013f6b3c,0);
              if (puVar3 == (undefined4 *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = FUN_006676f0(puVar3);
              }
              piVar6 = this_00;
              if (piVar5 != this_00) {
                if (piVar5 != (int *)0x0) {
                  (**(code **)*piVar5)((void *)(piVar5));
                }
                piVar6 = piVar5;
                piStack_4 = piVar5;
                if (this_00 != (int *)0x0) {
                  (**(code **)(*this_00 + 4))((void *)(this_00));
                }
              }
              FUN_00669f50(piVar6,*(int **)((int)this + 0x7c),*(int **)((int)this + 0x6c),uStack_8,
                           this);
              piVar6[0x31] = unaff_EBP;
              piVar5 = *(int **)((int)this + 0x8c);
              if (piVar5 < *(int **)((int)this + 0x90)) {
                *(int **)((int)this + 0x8c) = piVar5 + 1;
                this_00 = piVar6;
                if (piVar5 != (int *)0x0) {
                  *piVar5 = (int)piVar6;
                  (**(code **)*piVar6)((void *)(piVar6));
                }
              }
              else {
                FUN_006650c0((void *)((int)this + 0x88),piVar5,(int *)&piStack_4);
                this_00 = piStack_4;
              }
            }
            piVar2 = piVar2 + 0x1c;
            piVar5 = local_18;
          } while (piVar2 != local_14);
        }
        iVar4 = FUN_0067cb30();
        local_14 = *(int **)(iVar4 + 0xb8);
        piVar5 = *(int **)(iVar4 + 0xb4);
        if (piVar5 != local_14) {
          do {
            piVar2 = (int *)piVar5[0x1a];
            if (piVar2 == (int *)&DAT_00000001) {
              piVar6 = (int *)FUN_00607a60();
              uVar8 = (**(code **)(*piVar6 + 0x40))((void *)(piVar6));
              if ((piVar5[4] == (int)uVar8) && (piVar5[5] == (int)((ulonglong)uVar8 >> 0x20))) {
                piVar2 = (int *)&DAT_00000008;
              }
            }
            if (piVar2 == local_18) {
              puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013f6b3c,0);
              if (puVar3 == (undefined4 *)0x0) {
                piVar2 = (int *)0x0;
              }
              else {
                piVar2 = FUN_006676f0(puVar3);
              }
              piVar6 = this_00;
              if (piVar2 != this_00) {
                if (piVar2 != (int *)0x0) {
                  (**(code **)*piVar2)((void *)(piVar2));
                }
                piVar6 = piVar2;
                piStack_4 = piVar2;
                if (this_00 != (int *)0x0) {
                  (**(code **)(*this_00 + 4))((void *)(this_00));
                }
              }
              FUN_00669f50(piVar6,*(int **)((int)this + 0x7c),*(int **)((int)this + 0x6c),uStack_8,
                           this);
              piVar6[0x31] = unaff_EBP;
              piVar2 = *(int **)((int)this + 0x8c);
              if (piVar2 < *(int **)((int)this + 0x90)) {
                *(int **)((int)this + 0x8c) = piVar2 + 1;
                this_00 = piVar6;
                if (piVar2 != (int *)0x0) {
                  *piVar2 = (int)piVar6;
                  (**(code **)*piVar6)((void *)(piVar6));
                }
              }
              else {
                FUN_006650c0((void *)((int)this + 0x88),piVar2,(int *)&piStack_4);
                this_00 = piStack_4;
              }
            }
            piVar5 = piVar5 + 0x1c;
          } while (piVar5 != local_14);
        }
        goto LAB_00665774;
      }
    }
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013f6b3c,0);
    if ((puVar3 != (undefined4 *)0x0) && (piVar5 = FUN_006676f0(puVar3), piVar5 != (int *)0x0)) {
      (**(code **)*piVar5)((void *)(piVar5));
      this_00 = piVar5;
      piStack_4 = piVar5;
    }
    uVar7 = FUN_00669f50(this_00,*(int **)((int)this + 0x7c),*(int **)((int)this + 0x6c),param_1,
                         this);
    if ((char)uVar7 != '\0') {
      this_00[0x31] = unaff_EBP;
      piVar5 = *(int **)((int)this + 0x8c);
      if (piVar5 < *(int **)((int)this + 0x90)) {
        *(int **)((int)this + 0x8c) = piVar5 + 1;
        if (piVar5 != (int *)0x0) {
          *piVar5 = (int)this_00;
          (**(code **)*this_00)((void *)(this_00));
        }
      }
      else {
        FUN_006650c0((void *)((int)this + 0x88),piVar5,(int *)&piStack_4);
        this_00 = piStack_4;
      }
    }
  }
LAB_00665774: ;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
  }
  return this_00;
}
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_8
#undef piStack_4

// FUN_006657a0 @ 0x006657a0 (SporeApp(V2).c:331513)
void FUN_006657a0(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x88);
  iVar1 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_006664f0(*(int *)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x8c));
  return;
}

// FUN_006657f0 @ 0x006657f0 (SporeApp(V2).c:331535)
void FUN_006657f0(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00665370(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00664700(param_1,param_1 + 0x1c);
      FUN_00664800(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00664700(param_1,param_2);
  }
  return;
}

// FUN_00665870 @ 0x00665870 (SporeApp(V2).c:331561) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00665870_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00665b7b();
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 unaff_EDI;
  int iVar13;
  undefined8 uVar14;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar6 = param_1 + 0x22;
  iVar12 = 0;
  iVar13 = param_1[0x23] - *piVar6 >> 2;
  local_34 = piVar6;
  local_24 = param_1;
  if (0 < iVar13) {
    do {
      pvVar2 = *(void **)(*piVar6 + iVar12 * 4);
      if (*(char *)((int)pvVar2 + 0xc0) != '\0') {
        FUN_00669410(pvVar2);
      }
      iVar5 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      *(undefined1 *)(*(int *)(*piVar6 + iVar5) + 0x15) = 0;
    } while (iVar12 < iVar13);
  }
  if (param_1[0x28] != param_1[0x29]) {
    iVar13 = FUN_0067cb30();
    iVar5 = FUN_0067cb30();
    iVar12 = *(int *)(iVar13 + 200);
    iVar13 = *(int *)(iVar13 + 0xcc);
    piVar9 = (int *)(iVar5 + 0xb4);
    if (iVar12 == iVar13) {
      iVar12 = *piVar9;
    }
    iVar5 = *(int *)(iVar5 + 0xb8);
    local_30 = iVar12;
    local_c = iVar5;
    local_8 = piVar9;
    local_4 = iVar13;
    if (iVar12 != iVar5) {
      do {
        local_28 = 0;
        iVar10 = param_1[0x29] - param_1[0x28] >> 3;
        local_30 = iVar12;
        local_14 = iVar10;
        if (0 < iVar10) {
          do {
            iVar13 = *(int *)(iVar12 + 0x68);
            if (iVar13 == 1) {
              piVar6 = (int *)FUN_00607a60();
              uVar14 = (**(code **)(*piVar6 + 0x40))((void *)(piVar6));
              if ((*(int *)(iVar12 + 0x10) == (int)uVar14) &&
                 (*(int *)(iVar12 + 0x14) == (int)((ulonglong)uVar14 >> 0x20))) {
                iVar13 = 8;
              }
            }
            if (iVar13 == *(int *)(param_1[0x28] + local_28 * 8)) {
              bVar3 = false;
              iVar13 = local_34[1] - *local_34 >> 2;
              iVar12 = 0;
              if (0 < iVar13) {
                do {
                  iVar5 = *(int *)(*(int *)(*local_34 + iVar12 * 4) + 0x134);
                  iVar10 = FUN_005467e0(local_30);
                  if (iVar10 == iVar5) {
                    bVar3 = true;
                    *(undefined1 *)(*(int *)(*local_34 + iVar12 * 4) + 0x15) = 1;
                  }
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar13);
                iVar10 = local_14;
                param_1 = local_24;
                iVar12 = local_30;
                if (bVar3) goto LAB_00665b7b;
              }
              puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013f6b3c,0);
              if (puVar7 == (undefined4 *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = FUN_006676f0(puVar7);
              }
              piStack_2c = piVar6;
              if (piVar6 != (int *)0x0) {
                (**(code **)*piVar6)((void *)(piVar6));
              }
              piVar9 = (int *)local_34[1];
              if (piVar9 < (int *)local_34[2]) {
                local_34[1] = (int)(piVar9 + 1);
                if ((piVar9 != (int *)0x0) && (*piVar9 = (int)piVar6, piVar6 != (int *)0x0)) {
                  (**(code **)*piVar6)((void *)(piVar6));
                }
              }
              else {
                FUN_006650c0(local_34,piVar9,(int *)&piStack_2c);
                piVar6 = piStack_2c;
              }
              FUN_00669f50(piVar6,(int *)param_1[0x1f],(int *)param_1[0x1b],
                           *(undefined4 *)(param_1[0x28] + 4 + local_28 * 8),param_1);
              *(undefined1 *)((int)piVar6 + 0x15) = 1;
              iStack_1c = 0;
              iStack_18 = 0;
              uVar8 = FUN_006a0ae0((int *)param_1[0x2e],(int *)0x744717c1,(int)&iStack_1c,&iStack_18
                                   ,unaff_EDI);
              if (((char)uVar8 != '\0') && (iVar12 = 0, piVar6 = piStack_2c, 0 < iStack_1c)) {
                iStack_20 = 0;
                do {
                  piStack_38 = (int *)0x0;
                  piVar9 = (int *)PropertyManager();
                  piVar6 = piStack_38;
                  if (piStack_38 != (int *)0x0) {
                    piStack_38 = (int *)0x0;
                    (**(code **)(*piVar6 + 4))((void *)(piVar6));
                  }
                  cVar4 = (**(code **)(*piVar9 + 0x2c))
                                    ((void *)(piVar9), *(undefined4 *)(iStack_20 + iStack_18),0x4e5892eb,&piStack_38);
                  if (cVar4 != '\0') {
                    iVar13 = 0;
                    if (((piStack_38 != (int *)0x0) &&
                        (cVar4 = (**(code **)(*piStack_38 + 0x24))((void *)(piStack_38), 0x744717c7,&piStack_10),
                        cVar4 != '\0')) && (*(short *)((int)piStack_10 + 0x12) == 9)) {
                      piVar6 = piStack_10;
                      if ((*(byte *)(piStack_10 + 4) & 0x30) != 0) {
                        piVar6 = (int *)*piStack_10;
                      }
                      iVar13 = *piVar6;
                    }
                    if (*(int *)(param_1[0x28] + local_28 * 8) == iVar13) {
                      piStack_2c[0x31] = iVar12;
                    }
                  }
                  if (piStack_38 != (int *)0x0) {
                    (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
                  }
                  iStack_20 = iStack_20 + 0xc;
                  iVar12 = iVar12 + 1;
                  piVar6 = piStack_2c;
                } while (iVar12 < iStack_1c);
              }
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
              iVar10 = local_14;
              iVar12 = local_30;
            }
LAB_00665b7b: ;
            local_28 = local_28 + 1;
            piVar9 = local_8;
            iVar5 = local_c;
            iVar13 = local_4;
          } while (local_28 < iVar10);
        }
        iVar12 = iVar12 + 0x70;
        if (iVar12 == iVar13) {
          iVar12 = *piVar9;
        }
        piVar6 = local_34;
        local_30 = iVar12;
      } while (iVar12 != iVar5);
    }
  }
  piVar9 = (int *)*piVar6;
  if (piVar9 != (int *)param_1[0x23]) {
    piVar11 = piVar9 + 1;
    do {
      iVar12 = *piVar9;
      uVar8 = FUN_00666450(iVar12);
      if (((char)uVar8 == '\0') || (*(char *)(iVar12 + 0x15) != '\0')) {
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 1;
      }
      else {
        FUN_006664f0(iVar12);
        piVar6 = local_34;
        if (piVar11 < (int *)local_34[1]) {
          FUN_006782c0(piVar11,(int *)local_34[1],piVar9);
        }
        piVar1 = piVar6 + 1;
        *piVar1 = *piVar1 + -4;
        piVar6 = *(int **)piVar6[1];
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar6 = local_34;
      param_1 = local_24;
    } while (piVar9 != (int *)local_24[0x23]);
  }
  FUN_006657f0((int *)*piVar6,(int *)param_1[0x23],local_4);
  return;
}
#undef piStack_38
#undef local_34
#undef local_30
#undef piStack_2c
#undef local_28
#undef local_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef local_14
#undef piStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00665c50 @ 0x00665c50 (SporeApp(V2).c:331777) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_00665c50_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int *piVar4;
  undefined4 unaff_EDI;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar3 = 0;
  if ((*(int *)((int)param_1 + 0x7c) != 0) && (*(int *)((int)param_1 + 0xb8) != 0)) {
    FUN_006b5060(local_14);
    if (*(int *)((int)param_1 + 0x78) != 0) {
      uVar2 = FUN_006a1360(*(int **)((int)param_1 + 0xb8),0x744717c2,local_14,unaff_ESI,unaff_EDI);
      if ((char)uVar2 != '\0') {
        iVar1 = **(int **)((int)param_1 + 0x78);
        uVar2 = SP_cString_c_str((int)local_14);
        (**(code **)(iVar1 + 0x80))(uVar2);
      }
    }
    local_1c = 0;
    local_18 = 0;
    uVar2 = FUN_006a0ae0(*(int **)((int)param_1 + 0xb8),(int *)0x744717c1,(int)&local_1c,&local_18,
                         unaff_ESI);
    if (((char)uVar2 != '\0') && (piVar4 = (int *)0x0, 0 < local_1c)) {
      do {
        FUN_00665410(param_1,*(undefined4 *)(iVar3 + local_18),piVar4);
        piVar4 = (int *)((int)piVar4 + 1);
        iVar3 = iVar3 + 0xc;
      } while ((int)piVar4 < local_1c);
    }
    FUN_006657f0(*(int **)((int)param_1 + 0x88),*(int **)((int)param_1 + 0x8c),local_18);
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14

// FUN_00665d30 @ 0x00665d30 (SporeApp(V2).c:331820) [ci_lift, frame, vcall_this]
void FUN_00665d30_ghidra(void *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3 != '\0') {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0xc3923e7,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x70);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x70) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),0x684be28,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x74);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x74) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0x4c391036,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x78);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x78) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0xc37c61b,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x7c);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x7c) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0x4c39103e,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x80);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x80) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0x4b71daa0,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x84);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x84) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)((int)param_1 + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0x80))((void *)(*(int *)((int)param_1 + 0x78)), *(undefined4 *)((int)param_1 + 0x18));
    }
    if (*(int *)((int)param_1 + 0x70) != 0) {
      pfVar2 = (float *)(**(code **)(**(int **)((int)param_1 + 0x68) + 0x38))((void *)(*(int *)((int)param_1 + 0x68)));
      fStack_8 = pfVar2[2] - *pfVar2;
      fStack_4 = pfVar2[3] - pfVar2[1];
      uStack_10 = 0;
      uStack_c = 0;
      iVar5 = (**(code **)(**(int **)((int)param_1 + 0x70) + 0x38))((void *)(*(int *)((int)param_1 + 0x70)));
      fStack_4 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
      (**(code **)(**(int **)((int)param_1 + 0x70) + 0x60))((void *)(*(int *)((int)param_1 + 0x70)), &uStack_10);
      *(undefined4 *)((int)param_1 + 0x28) = uStack_10;
      *(undefined4 *)((int)param_1 + 0x2c) = uStack_c;
      *(float *)((int)param_1 + 0x30) = fStack_8;
      *(float *)((int)param_1 + 0x34) = fStack_4;
    }
    if (*(int **)((int)param_1 + 0x74) != (int *)0x0) {
      puVar3 = FUN_00805ef0(&uStack_10,*(int **)((int)param_1 + 0x74));
      *(undefined4 *)((int)param_1 + 0x38) = *puVar3;
      *(undefined4 *)((int)param_1 + 0x3c) = puVar3[1];
      *(undefined4 *)((int)param_1 + 0x40) = puVar3[2];
      *(undefined4 *)((int)param_1 + 0x44) = puVar3[3];
      *(undefined4 *)((int)param_1 + 0x48) = *(undefined4 *)((int)param_1 + 0x38);
      *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)((int)param_1 + 0x3c);
      *(undefined4 *)((int)param_1 + 0x50) = *(undefined4 *)((int)param_1 + 0x40);
      *(undefined4 *)((int)param_1 + 0x54) = *(undefined4 *)((int)param_1 + 0x44);
      (**(code **)(**(int **)((int)param_1 + 0x74) + 0x104))((void *)(*(int *)((int)param_1 + 0x74)), (int)param_1 + 4);
    }
    if (*(int **)((int)param_1 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x7c) + 0x104))((void *)(*(int *)((int)param_1 + 0x7c)), (int)param_1 + 4);
    }
    if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
      iVar5 = (**(code **)(**(int **)((int)param_1 + 0x80) + 0x34))((void *)(*(int *)((int)param_1 + 0x80)));
      *(float *)((int)param_1 + 0x58) = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
      (**(code **)(**(int **)((int)param_1 + 0x80) + 0x104))((void *)(*(int *)((int)param_1 + 0x80)), (int)param_1 + 4);
    }
    if (*(int **)((int)param_1 + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x84) + 0x104))((void *)(*(int *)((int)param_1 + 0x84)), (int)param_1 + 4);
    }
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00829770(puVar3);
    }
    piVar1 = *(int **)((int)param_1 + 0xd4);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)((int)param_1 + 0xd4) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_00829c50(*(void **)((int)param_1 + 0xd4),*(int **)((int)param_1 + 0x74),
                 *(int **)((int)param_1 + 0x78),*(int **)((int)param_1 + 0x6c),(int)param_1 + 8);
    FUN_00665c50(param_1);
    return;
  }
  piVar4 = (int *)((int)param_1 + 0x88);
  iVar6 = *(int *)((int)param_1 + 0x8c) - *(int *)((int)param_1 + 0x88) >> 2;
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      FUN_006664f0(*(int *)(*piVar4 + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  FUN_00e25bd0(piVar4,(int *)*piVar4,*(int **)((int)param_1 + 0x8c));
  if (*(int **)((int)param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x7c) + 0x108))((void *)(*(int *)((int)param_1 + 0x7c)), (int)param_1 + 4);
  }
  if (*(int **)((int)param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x74) + 0x108))((void *)(*(int *)((int)param_1 + 0x74)), (int)param_1 + 4);
  }
  if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0x108))((void *)(*(int *)((int)param_1 + 0x80)), (int)param_1 + 4);
  }
  if (*(int *)((int)param_1 + 0x84) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0x108))((void *)(*(int *)((int)param_1 + 0x80)), (int)param_1 + 4);
  }
  if (*(int *)((int)param_1 + 0xd4) != 0) {
    FUN_00829d30(*(int *)((int)param_1 + 0xd4));
    piVar4 = *(int **)((int)param_1 + 0xd4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xd4) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  piVar4 = *(int **)((int)param_1 + 0x70);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x70) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x74);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x74) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x78);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x78) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x7c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x7c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x80);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x80) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x84);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x84) = 0;
                    // WARNING: Could not recover jumptable at 0x00665e81. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return;
  }
  return;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_006661d0 @ 0x006661d0 (SporeApp(V2).c:332031) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_006661d0_ghidra(void *this, int *param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
#define apuStack_c GHIDRA_FARR(undefined4 *, [3], 0xc)
  
  piVar7 = *(int **)((int)this + 0x68);
  if (param_1 != piVar7) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x68) = param_1;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar7 = *(int **)((int)this + 0x6c);
  if (param_2 != piVar7) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x6c) = param_2;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar2 = (int *)PropertyManager();
  piVar3 = *(int **)((int)this + 0xb8);
  piVar7 = (int *)((int)this + 0xb8);
  if (piVar3 != (int *)0x0) {
    *piVar7 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_3,0x6b38241,piVar7);
  *(undefined4 *)((int)this + 0xb4) = param_3;
  piVar3 = *(int **)((int)this + 0x60);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x60) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(undefined1 *)((int)this + 0x14) = 1;
  *(undefined1 *)((int)this + 0x15) = 1;
  piVar3 = (int *)FUN_0067dd30();
  iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5de7b4a);
  if ((iVar4 == 1) && ((int *)*piVar7 != (int *)0x0)) {
    cVar1 = (**(code **)(*(int *)*piVar7 + 0x24))((void *)(*piVar7), 0x6397993,apuStack_c);
    if ((cVar1 != '\0') && (*(short *)((int)apuStack_c[0] + 0x12) == 1)) {
      pcVar5 = (char *)FUN_0041e920(apuStack_c[0]);
      if (*pcVar5 == '\0') {
        return (uint)pcVar5 & 0xffffff00;
      }
    }
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)cSPUILayout_cSPUILayout(puVar6);
  }
  piVar3 = *(int **)((int)this + 100);
  if (piVar7 != piVar3) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(int **)((int)this + 100) = piVar7;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 100),(int *)&stack0xffffffe4,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 100),*(int **)((int)this + 0x68),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 100),FUN_00665d30,this);
  FUN_00665d30(this,*(undefined4 *)((int)this + 100),'\x01');
  piVar7 = (int *)SP_MessageServer();
  *(int **)((int)this + 0xbc) = piVar7;
  *(void **)((int)this + 0xc0) = this;
  *(undefined **)((int)this + 0xc4) = &DAT_01400244;
  *(undefined4 *)((int)this + 200) = 1;
  *(undefined4 *)((int)this + 0xcc) = 0;
  uVar8 = 0;
  if (piVar7 != (int *)0x0) {
    uVar8 = (**(code **)(*piVar7 + 0x24))((void *)(piVar7), this,0xb3d53f95);
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef apuStack_c

// FUN_00666420 @ 0x00666420 (SporeApp(V2).c:332132)
undefined4 FUN_00666420(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x178);
  if (((iVar1 != 0x11f44f6b) && (iVar1 != -0x17efb897)) && (iVar1 != 0x48a6f111)) {
    return 0;
  }
  return 1;
}

// FUN_00666450 @ 0x00666450 (SporeApp(V2).c:332146)
undefined4 FUN_00666450(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if ((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) && (iVar1 != 0xb)) {
    return 0;
  }
  return 1;
}

// FUN_00666480 @ 0x00666480 (SporeApp(V2).c:332160)
bool FUN_00666480(int param_1)
{
  return *(int *)(param_1 + 0x13c) == 2;
}

// FUN_00666490 @ 0x00666490 (SporeApp(V2).c:332168) [ci_lift, unknown_ret]
undefined4 FUN_00666490_ghidra(int param_1)
{
  *(undefined1 *)(param_1 + 0x84) = 1;
  *(undefined4 *)(param_1 + 0x8c) = 0x40000000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006664f0 @ 0x006664f0 (SporeApp(V2).c:332178) [vcall_this]
void FUN_006664f0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x184) != 0) {
    FUN_00829d30(*(int *)(param_1 + 0x184));
    piVar1 = *(int **)(param_1 + 0x184);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x184) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x94) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x94),'\x01');
    piVar1 = *(int **)(param_1 + 0x94);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x114);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x114) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x118),*(int *)(param_1 + 0x11c),
                 *(uint *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124));
  }
  return;
}
