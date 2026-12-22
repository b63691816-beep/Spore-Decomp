/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0103bc40 @ 0x0103bc40 (SporeApp(V2).c:1946625)
undefined4 * FUN_0103bc40(void *this, undefined4 *param_1, uint *param_2)
{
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
      if ((*param_2 == piVar2[4]) && (bVar4 = param_2[2] < (uint)piVar2[6], param_2[2] == piVar2[6])
         ) {
        bVar4 = param_2[1] < (uint)piVar2[5];
      }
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
    if (piVar2 == *(int **)((int)this + 8)) {
      FUN_0103b590(this,&param_2,piVar2,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  bVar4 = (uint)piVar3[4] < *puVar1;
  if ((piVar3[4] == *puVar1) && (bVar4 = (uint)piVar3[6] < puVar1[2], piVar3[6] == puVar1[2])) {
    bVar4 = (uint)piVar3[5] < puVar1[1];
  }
  if (bVar4) {
    FUN_0103b590(this,&param_2,piVar2,puVar1,'\0');
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_0103bd10 @ 0x0103bd10 (SporeApp(V2).c:1946680) [vcall_this]
int * FUN_0103bd10(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int iVar1;
  
  while( true ) {
    while (iVar1 = (*(code *)param_4)(*param_1,param_3), iVar1 != 0) {
      param_1 = param_1 + 1;
    }
    iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    while (param_2 = param_2 + -1, iVar1 != 0) {
      iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    }
    if (param_2 <= param_1) break;
    FUN_0103a330(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 8))((void *)(param_3));
  }
  return param_1;
}

// FUN_0103bd90 @ 0x0103bd90 (SporeApp(V2).c:1946705) [vcall_this]
void FUN_0103bd90(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  
  FUN_0103b640((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    iVar3 = (*(code *)param_4)(*piVar4,*param_1);
    if (iVar3 != 0) {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar6 = (int *)*piVar4;
      piVar2 = (int *)*param_1;
      if (piVar2 != piVar6) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      piVar6 = piVar1;
      puVar7 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      FUN_0103b1b0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,puVar7);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  for (uVar5 = (int)param_2 - (int)param_1; 4 < (int)(uVar5 & 0xfffffffc); uVar5 = uVar5 - 4) {
    FUN_0103b290(param_1,(int)param_2,param_4);
    param_2 = param_2 + -1;
  }
  return;
}

// FUN_0103be80 @ 0x0103be80 (SporeApp(V2).c:1946755)
undefined4 * FUN_0103be80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      FUN_006606a0(param_3 + 4,param_1 + 4);
    }
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0103bed0 @ 0x0103bed0 (SporeApp(V2).c:1946777)
undefined4 * FUN_0103bed0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0103b7c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0103bef0 @ 0x0103bef0 (SporeApp(V2).c:1946789) [ci_lift, frame, vcall_this]
uint FUN_0103bef0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  undefined1 uVar1;
  undefined4 uVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  uVar2 = SP_cSPSpaceTrading_IsToolAvailableForTrading(this,param_1,param_2,param_3,&local_4);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_0103b8d0(local_4,'\0');
    uVar1 = (undefined1)uVar2;
    if (local_4 != (int *)0x0) {
      uVar2 = (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),uVar1);
  }
  if (local_4 != (int *)0x0) {
    uVar2 = (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_4

// FUN_0103c1f0 @ 0x0103c1f0 (SporeApp(V2).c:1946953) [frame, vcall_this]
void FUN_0103c1f0(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 *puVar3;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  FUN_009e0480(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_0103b4e0(this,(uint)param_2);
  puVar3 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      FUN_00ae2ed0(param_1,&uStack_c);
      puVar1 = (uint *)this[1];
      if (puVar1 < (uint *)this[2]) {
        this[1] = puVar1 + 3;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uStack_c;
          puVar1[1] = uStack_8;
          puVar1[2] = uStack_4;
        }
      }
      else {
        FUN_00eeee80(this,puVar1,&uStack_c);
      }
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x0103c2b4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0103c2c0 @ 0x0103c2c0 (SporeApp(V2).c:1947001) [vcall_this]
void FUN_0103c2c0(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00c77b60(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        FUN_00cc4160(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x0103c390. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_0103c3a0 @ 0x0103c3a0 (SporeApp(V2).c:1947050) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_0103c3a0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0103c4a1();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_0103c4a1: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00acabe0(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x13f3ab0)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_0103c4a1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_0103c4f0 @ 0x0103c4f0 (SporeApp(V2).c:1947124) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0103c4f0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = do_copy_8f48b0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)(*piVar2 + 8) + 4))((void *)(*piVar2 + 8));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0103c550 @ 0x0103c550 (SporeApp(V2).c:1947143) [vcall_this]
void FUN_0103c550(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
      }
    }
    do_copy_8f49e0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    iVar2 = *param_2;
    iVar3 = *param_1;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 8) + 4))((void *)(iVar3 + 8));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0103c624;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_0103c624: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_0103c6b0 @ 0x0103c6b0 (SporeApp(V2).c:1947218) [frame]
undefined4 * FUN_0103c6b0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      bVar3 = (uint)piVar2[4] < *param_3;
      if ((piVar2[4] == *param_3) && (bVar3 = (uint)piVar2[6] < param_3[2], piVar2[6] == param_3[2])
         ) {
        bVar3 = (uint)piVar2[5] < param_3[1];
      }
      if (bVar3) {
        FUN_0103b590(this,param_1,piVar2,param_3,'\0');
        return param_1;
      }
    }
    FUN_0103bc40(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  bVar3 = (uint)param_2[4] < uVar1;
  if ((param_2[4] == uVar1) && (bVar3 = (uint)param_2[6] < param_3[2], param_2[6] == param_3[2])) {
    bVar3 = (uint)param_2[5] < param_3[1];
  }
  if (bVar3) {
    bVar3 = uVar1 < (uint)piVar2[4];
    if ((uVar1 == piVar2[4]) && (bVar3 = param_3[2] < (uint)piVar2[6], param_3[2] == piVar2[6])) {
      bVar3 = param_3[1] < (uint)piVar2[5];
    }
    if (bVar3) {
      if (*param_2 == 0) {
        FUN_0103b590(this,param_1,param_2,param_3,'\0');
        return param_1;
      }
      FUN_0103b590(this,param_1,piVar2,param_3,'\x01');
      return param_1;
    }
  }
  FUN_0103bc40(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_0103c800 @ 0x0103c800 (SporeApp(V2).c:1947270) [vcall_this]
void FUN_0103c800(int *param_1, int *param_2, int param_3, undefined *param_4)
{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    puVar3 = param_4;
    piVar2 = FUN_01021180(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = FUN_0103bd10(param_1,param_2,piVar2,puVar3);
    param_3 = param_3 + -1;
    FUN_0103c800(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_0103bd90(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_0103c8a0 @ 0x0103c8a0 (SporeApp(V2).c:1947301)
undefined4 * FUN_0103c8a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    FUN_006609a0(param_3 + 4,param_1 + 4);
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0103c8f0 @ 0x0103c8f0 (SporeApp(V2).c:1947321)
undefined4 * FUN_0103c8f0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_006609a0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_0103d090 @ 0x0103d090 (SporeApp(V2).c:1947693)
void FUN_0103d090(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x27];
  if ((iVar1 != 0) && (iVar1 != param_1[0x2b])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((iVar1 != 0) && (iVar1 != param_1[0x1c])) {
    FUN_00f47380(iVar1);
  }
  FUN_00bf1b60(param_1 + 0x12);
  FUN_005c7f10(param_1 + 0xd);
  FUN_00b638b0(param_1 + 4);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0103d0f0 @ 0x0103d0f0 (SporeApp(V2).c:1947716)
undefined4 * FUN_0103d0f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0103d090(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0103d360 @ 0x0103d360 (SporeApp(V2).c:1947846) [ci_lift]
void FUN_0103d360_ghidra(void *this, int param_1)
{
  FUN_0103d110(this,param_1,(void *)((int)this + 0xe4));
  return;
}

// FUN_0103d380 @ 0x0103d380 (SporeApp(V2).c:1947855) [frame, vcall_this]
void FUN_0103d380(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
  void *this;
  uint uVar3;
  int *piVar4;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define cStack_20 GHIDRA_FVAR(char, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  piVar2 = param_1;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)this + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  param_2 = (void *)0x0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&param_2,1,0);
  param_1 = (int *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_00ae2ed0(piVar2,&uStack_1c);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,&uStack_2c,1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      uVar3 = uStack_2c;
      uStack_10 = uStack_1c;
      uStack_28 = uStack_28 & 0xffffff00;
      uStack_c = uStack_18;
      uStack_8 = uStack_14;
      uStack_4 = uStack_2c;
      FUN_0103bc40(this,&iStack_24,&uStack_10);
      if (cStack_20 == '\0') {
        *(uint *)(iStack_24 + 0x1c) = uVar3;
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x0103d499. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef uStack_2c
#undef uStack_28
#undef iStack_24
#undef cStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0103dbd0 @ 0x0103dbd0 (SporeApp(V2).c:1948205) [ci_lift, frame, partial_var, regvars]
void FUN_0103dbd0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_005c2170((void *)((int)this + 0x74),*(int **)((int)this + 0x74),*(int **)((int)this + 0x78));
  FUN_005c2170((void *)((int)this + 0x88),*(int **)((int)this + 0x88),*(int **)((int)this + 0x8c));
  if ((param_1 != '\0') &&
     (param_1 = 0, 0 < (int)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) & 0xfffffffcU)
     )) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x48) + param_1 * 4);
      iVar4 = *(int *)(iVar1 + 0x38) - *(int *)(iVar1 + 0x34) >> 2;
      iVar3 = 0;
      if (0 < iVar4) {
        do {
          local_c[0] = 0;
          local_c[1] = 0;
          local_c[2] = 0;
          iVar2 = *(int *)(*(int *)(iVar1 + 0x34) + iVar3 * 4);
          FUN_006a1250(*(int **)(iVar2 + 0x30),0x34f1a4f,local_c,unaff_EDI,unaff_ESI);
          if ((local_c[0] == 0x7ecbe6f5) || (local_c[0] == -0x46873b86)) {
            *(undefined4 *)(iVar2 + 0x10) = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2);
  }
  return;
}
#undef local_c

// FUN_0103dd80 @ 0x0103dd80 (SporeApp(V2).c:1948277)
void FUN_0103dd80(int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_0103c4f0((void *)(param_1 + 0x48),*(int **)(param_1 + 0x48),*(int **)(param_1 + 0x4c));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xac));
  iVar1 = param_1 + 0xa4;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xa8) = iVar1;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xd4),*(int *)(param_1 + 0xd8),
                 *(uint *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0));
  }
  return;
}

// FUN_0103de00 @ 0x0103de00 (SporeApp(V2).c:1948302) [frame]
void FUN_0103de00(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00b63890(puVar1);
      return;
    }
  }
  else {
    puVar1 = FUN_00b63890(local_20);
    FUN_00bf5420(param_1,*(undefined4 **)((int)param_1 + 4),puVar1);
    FUN_00b638b0(local_20);
  }
  return;
}
#undef local_20

// FUN_0103de50 @ 0x0103de50 (SporeApp(V2).c:1948326) [code_label, frame]
uint * FUN_0103de50(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0103ded1();
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  FUN_00c7f560(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    bVar3 = *puVar1 < param_1[4];
    if ((*puVar1 == param_1[4]) && (bVar3 = puVar1[2] < param_1[6], puVar1[2] == param_1[6])) {
      bVar3 = puVar1[1] < param_1[5];
    }
    if (!bVar3) goto LAB_0103ded1;
  }
  local_10 = *puVar1;
  local_c = puVar1[1];
  local_8 = puVar1[2];
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  FUN_0103c6b0(this,&param_1,(int *)puVar2,&local_10);
LAB_0103ded1: ;
  return param_1 + 7;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0103fba0 @ 0x0103fba0 (SporeApp(V2).c:1949618) [vcall_this]
void FUN_0103fba0(void *this, uint *param_1, uint param_2)
{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar1 = param_1;
  piVar3 = (int *)FUN_00a21dc0((void *)((int)this + 0xa0),(int *)&param_1,param_1);
  uVar2 = param_2;
  if (*piVar3 == (int)this + 0xa4) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(*piVar3 + 0x1c);
  }
  if (uVar4 != param_2) {
    puVar5 = FUN_0103de50((void *)((int)this + 0xa0),puVar1);
    *puVar5 = uVar2;
    if (uVar2 == 1) {
      param_1 = (uint *)*puVar1;
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x6779f04,&param_1,0);
    }
  }
  return;
}

// FUN_01040090 @ 0x01040090 (SporeApp(V2).c:1949839)
void FUN_01040090(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-9];
      puVar1[1] = puVar1[-8];
      puVar1[2] = puVar1[-7];
      puVar1[3] = puVar1[-6];
      FUN_006606a0(puVar1 + 4,puVar1 + -5);
    }
    FUN_0103c8f0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    FUN_006609a0(param_1 + 4,param_2 + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_0104017a;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x24,"Simulator",0);
LAB_0104017a: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_0103be80(puVar1,param_1,local_8);
  FUN_005cf7f0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    FUN_006606a0(puVar3 + 4,param_2 + 4);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_0103be80(param_1,puVar1,puVar3 + 9);
  FUN_005cf7f0((int)param_1,(int)puVar1,(int)(puVar3 + 9));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 9;
  return;
}

// FUN_01040730 @ 0x01040730 (SporeApp(V2).c:1950157)
void FUN_01040730(undefined4 *param_1)
{
  param_1[9] = 0x41f00000;
  param_1[0xb] = 0x41200000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  return;
}

// FUN_010407d0 @ 0x010407d0 (SporeApp(V2).c:1950197) [ci_lift]
int FUN_010407d0_ghidra(void *this, uint param_1)
{
  int *piVar1;
  float10 fVar2;
  
  FUN_00b3d2a0();
  piVar1 = (int *)FUN_00baf700(param_1);
  fVar2 = FUN_010307a0(piVar1,(int *)0x68d6965,(int *)0x68d696b);
  return (int)((float)*(int *)((int)this + 0x94) * (float)fVar2 * 0.01) * 100;
}

// FUN_01040820 @ 0x01040820 (SporeApp(V2).c:1950211)
float10 FUN_01040820(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  if (param_2 < *(float *)(param_1 + 0x50)) {
    return (float10)0;
  }
  return (float10)1;
}

// GetStepHeight @ 0x01040840 (SporeApp(V2).c:1950222)
float10 GetStepHeight(int param_1)
{
  return (float10)*(float *)(param_1 + 0x50);
}

// GetDownRatio @ 0x01040850 (SporeApp(V2).c:1950230)
float10 GetDownRatio(int param_1)
{
  return (float10)*(float *)(param_1 + 0x54);
}

// FUN_01040860 @ 0x01040860 (SporeApp(V2).c:1950238)
float10 FUN_01040860(int param_1)
{
  return (float10)*(float *)(param_1 + 0x74);
}

// FUN_01040870 @ 0x01040870 (SporeApp(V2).c:1950246)
undefined4 FUN_01040870(int param_1)
{
  undefined4 local_8;
  
  local_8 = (undefined4)(longlong)ROUND(*(float *)(param_1 + 0x9c) * 1000.0);
  return local_8;
}

// FUN_010408b0 @ 0x010408b0 (SporeApp(V2).c:1950257)
undefined ** FUN_010408b0(void)
{
  return &PTR_PTR_015b84f0;
}

// FUN_010408c0 @ 0x010408c0 (SporeApp(V2).c:1950265) [ci_lift, unknown_ret]
undefined4 FUN_010408c0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x15) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0x15;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010408f0 @ 0x010408f0 (SporeApp(V2).c:1950289) [vcall_this]
void FUN_010408f0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 *(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  return;
}

// FUN_01041070 @ 0x01041070 (SporeApp(V2).c:1950603)
undefined4 * FUN_01041070(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01040950(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01041110 @ 0x01041110 (SporeApp(V2).c:1950635)
undefined4 * FUN_01041110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = *(int **)((int)this + 4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 4) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)((int)this + 8),*(int *)((int)this + 0xc),
                 *(uint *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14));
  }
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01041170 @ 0x01041170 (SporeApp(V2).c:1950660)
void FUN_01041170(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x54) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x54,"Simulator",0);
    }
    FUN_010408c0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x54) * 0x15;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0x15;
  }
  return;
}

// FUN_01041220 @ 0x01041220 (SporeApp(V2).c:1950688)
undefined4 * FUN_01041220(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0x15;
    puVar6 = puVar2 + 0x15;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0x15; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x30c30c31) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x54;
  return param_1;
}

// FUN_01041280 @ 0x01041280 (SporeApp(V2).c:1950721)
void FUN_01041280(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x15;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -0x15;
      for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -0x15;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0x15;
      puVar5 = puVar5 + -0x15;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x54;
    return;
  }
  iVar3 = ((int)puVar1 - *(int *)this) / 0x54;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_01041348;
    }
  }
  local_4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar3 * 0x54,"Simulator",0);
LAB_01041348: ;
  puVar1 = (undefined4 *)FUN_010408c0(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 0x15; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_010408c0(param_1,*(undefined4 **)((int)this + 4),puVar1 + 0x15);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_4;
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 0x15;
  return;
}

// FUN_010413b0 @ 0x010413b0 (SporeApp(V2).c:1950802) [frame]
void FUN_010413b0(void *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_17 GHIDRA_FVAR(undefined1, 0x17)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0x15;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_01040730(puVar1);
      return;
    }
  }
  else {
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_18 = 0;
    local_17 = 0;
    local_4 = 0;
    local_3 = 0;
    local_2 = 0;
    local_30 = 0x41f00000;
    local_28 = 0x41200000;
    local_40 = 1;
    local_3c = 0x3f800000;
    local_38 = 0x3f800000;
    local_34 = 0x3f800000;
    local_2c = 0x3f800000;
    local_24 = 0x3f800000;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    local_c = 0;
    local_8 = 0;
    FUN_01041280(param_1,puVar1,&local_54);
  }
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_17
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef local_3
#undef local_2

// FUN_01041480 @ 0x01041480 (SporeApp(V2).c:1950871)
void FUN_01041480(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 *(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  FUN_01041220((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x18),
               *(undefined4 **)(param_1 + 0x1c));
  return;
}

// FUN_01041bc0 @ 0x01041bc0 (SporeApp(V2).c:1951078) [vcall_this]
void FUN_01041bc0(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    FUN_00571db0(piVar1,param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  piVar1 = (int *)SP_MessageServer();
  param_1[1] = piVar1;
  param_1[2] = param_1;
  param_1[3] = &DAT_01499c98;
  param_1[4] = 1;
  param_1[5] = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0xf62def);
  }
  FUN_010414c0(param_1);
  return;
}

// FUN_01041c30 @ 0x01041c30 (SporeApp(V2).c:1951103) [ci_lift]
void FUN_01041c30_ghidra(int *param_1, void *param_2)
{
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    FUN_00e0f9c0(param_2,param_1,1,(int *)0x0);
  }
  return;
}

// FUN_01041c50 @ 0x01041c50 (SporeApp(V2).c:1951114) [ci_lift]
int FUN_01041c50_ghidra(int param_1, uint param_2, int param_3)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if (param_3 != 1) {
    iVar2 = FUN_00b3d4d0();
    if ((*(int *)(iVar2 + 0x2c) == 1) || (*(int *)(iVar2 + 0x2c) == 2)) {
      return 0;
    }
  }
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  bVar1 = FUN_00c772c0(pvVar3,param_2);
  if (!bVar1) {
    FUN_00c77bf0(pvVar3,param_2);
    puVar5 = (undefined4 *)&DAT_00000001;
    cVar4 = '\x01';
    pvVar3 = (void *)FUN_00b3d4d0();
    iVar2 = FUN_00ae0930(pvVar3,param_1,cVar4,puVar5);
    return iVar2;
  }
  return 0;
}

// SP_ilerp @ 0x01041cd0 (SporeApp(V2).c:1951148)
float10 SP_ilerp(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  return ((float10)param_3 - (float10)param_1) /
         (((float10)param_2 - (float10)param_1) + (float10)1.5258789e-05);
}

// SP_AngrySpaceMode @ 0x01041cf0 (SporeApp(V2).c:1951157) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_01041cf0_ghidra(void)
{
  return (undefined4)FUN_006a25a0(DAT_015fd918,0x23ba1fb);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// SP_InvincibleSpaceMode @ 0x01041d10 (SporeApp(V2).c:1951166)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void SP_InvincibleSpaceMode(void)
{
  FUN_006a25a0(DAT_015fd918,0x23ba1fc);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_01041d30 @ 0x01041d30 (SporeApp(V2).c:1951175)
int FUN_01041d30(int param_1)
{
  return (-(uint)(*(int *)(param_1 + 0x608) != 0) & 0x6103d89b) + 0xef2601ca;
}

// FUN_01041d50 @ 0x01041d50 (SporeApp(V2).c:1951183) [ci_lift, frame, vcall_this]
#undef DAT_01572b54
#define DAT_01572b54 (*(undefined4 *)GIMG(0x1572b54))
void FUN_01041d50_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 1;
    puVar1 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    piVar2 = (int *)FUN_00bd9bf0((int)param_1);
    iVar3 = FUN_00b3d2a0();
    iVar3 = FUN_00885c90(iVar3);
    iVar4 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
    if (iVar4 == iVar3) {
      uStack_2c = (uint)(longlong)ROUND(DAT_01572b54 * 255.0);
      uVar5 = uStack_2c | 0xffffff00;
      uStack_2c = (uint)(longlong)ROUND(DAT_01572b58 * 255.0);
      uVar6 = uStack_2c & 0xff;
      uStack_2c = (uint)(longlong)ROUND(DAT_01572b5c * 255.0);
      local_24 = (uVar5 << 8 | uVar6) << 8 | uStack_2c & 0xff;
    }
    else {
      iVar3 = FUN_00bd9bf0((int)param_1);
      local_24 = FUN_00b6f310(iVar3 + 0x3c);
    }
    piVar2 = local_10;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00e10580(param_2,param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef uStack_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01572b54
#define DAT_01572b54 (*(float *)GIMG(0x1572b54))

// FUN_01041f00 @ 0x01041f00 (SporeApp(V2).c:1951251) [ci_lift, frame, vcall_this]
void FUN_01041f00_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 2;
    puVar2 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    pfVar3 = (float *)FUN_00b6f0c0();
    piVar1 = local_10;
    uStack_2c = (uint)(longlong)ROUND(*pfVar3 * 255.0);
    uVar5 = uStack_2c | 0xffffff00;
    uStack_2c = (uint)(longlong)ROUND(pfVar3[1] * 255.0);
    uVar4 = uStack_2c & 0xff;
    uStack_2c = (uint)(longlong)ROUND(pfVar3[2] * 255.0);
    local_24 = (uVar5 << 8 | uVar4) << 8 | uStack_2c & 0xff;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e10580(param_2,param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef uStack_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010423d0 @ 0x010423d0 (SporeApp(V2).c:1951511) [vcall_this]
undefined4 FUN_010423d0(void)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x303154cc);
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_00b3d4a0();
      uVar3 = FUN_00ae9390(iVar2);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_00b3d380();
        if ((*(byte *)(uVar3 + 0x48) & 1) == 0) {
          iVar2 = FUN_01002bd0();
          piVar1 = (int *)FUN_00a1ad60(iVar2);
          uVar3 = FUN_00ff3bf0(piVar1);
          if ((char)uVar3 != '\0') {
            iVar2 = FUN_00ffbe50();
            uVar3 = FUN_00a1ad60(iVar2);
            if (*(char *)(uVar3 + 0x74c) != '\0') {
              return CONCAT31((int3)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_01042450 @ 0x01042450 (SporeApp(V2).c:1951550)
undefined4 FUN_01042450(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00b3d380();
  if ((*(byte *)(uVar1 + 0x48) & 1) == 0) {
    iVar2 = FUN_00ffbe50();
    uVar1 = FUN_00a1ad60(iVar2);
    if (*(char *)(uVar1 + 0x74c) != '\0') {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_01042480 @ 0x01042480 (SporeApp(V2).c:1951569) [ci_lift, unknown_ret]
undefined4 FUN_01042480_ghidra(float *param_1, float *param_2)
{
  float10 fVar1;
  
  *param_1 = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar1 = (float10)fpatan((float10)param_2[1],(float10)*param_2);
  param_1[1] = (float)fVar1;
  fVar1 = (float10)ghidra_CIacos();
  param_1[2] = (float)fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010424c0 @ 0x010424c0 (SporeApp(V2).c:1951584)
void FUN_010424c0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)*param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = (float10)fsin((float10)fVar2);
  fVar5 = (float10)fcos((float10)fVar1);
  *param_1 = (float)(fVar5 * fVar4 * fVar3);
  fVar5 = (float10)fsin((float10)fVar1);
  param_1[1] = (float)(fVar5 * fVar4 * fVar3);
  fVar4 = (float10)fcos((float10)fVar2);
  param_1[2] = (float)(fVar4 * fVar3);
  return;
}

// FUN_01042500 @ 0x01042500 (SporeApp(V2).c:1951608) [ci_lift, unknown_ret]
undefined4 FUN_01042500_ghidra(float *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *pfVar1;
  bool bVar2;
  float fVar3;
  
  fVar3 = *param_1;
  if (ABS(fVar3 - param_2) < 1.5258789e-05) {
    *param_1 = param_2;
    return GHIDRA_UNKNOWN_RET;
  }
  if (fVar3 <= param_2) {
    fVar3 = param_3 * param_4 + fVar3;
    *param_1 = fVar3;
    bVar2 = fVar3 < param_2;
  }
  else {
    fVar3 = fVar3 - param_3 * param_4;
    *param_1 = fVar3;
    bVar2 = param_2 < fVar3;
  }
  pfVar1 = &param_2;
  if (bVar2 || param_2 == fVar3) {
    pfVar1 = param_1;
  }
  *param_1 = *pfVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01042570 @ 0x01042570 (SporeApp(V2).c:1951640) [ci_lift, frame]
void FUN_01042570_ghidra(float *param_1, float *param_2, double param_3_, double param_4_, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x30);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float *pfVar1;
  float fVar2;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  if (param_6 != 0.0) {
    local_24 = *param_1;
    fVar2 = ABS(param_3 - local_24);
    if (fVar2 < 1.5258789e-05) {
      *param_1 = param_3;
      *param_2 = 0.0;
      return;
    }
    local_28 = (1.0 / param_6) * fVar2;
    pfVar1 = &local_2c;
    local_2c = SQRT(fVar2 * param_5);
    if (local_28 <= SQRT(fVar2 * param_5)) {
      pfVar1 = &local_28;
    }
    if (param_4 < *pfVar1 || param_4 == *pfVar1) {
      pfVar1 = &param_4;
    }
    fVar2 = *pfVar1;
    if (param_3 <= local_24) {
      fVar2 = -fVar2;
    }
    fVar2 = (fVar2 - *param_2) * (1.0 / param_6);
    if (fVar2 <= -param_5) {
      fVar2 = -param_5;
    }
    if (param_5 <= fVar2) {
      fVar2 = param_5;
    }
    fVar2 = fVar2 * param_6 + *param_2;
    if (fVar2 <= -param_4) {
      fVar2 = -param_4;
    }
    if (param_4 <= fVar2) {
      fVar2 = param_4;
    }
    *param_2 = fVar2;
    *param_1 = fVar2 * param_6 + *param_1;
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24

// FUN_010426a0 @ 0x010426a0 (SporeApp(V2).c:1951693) [ci_lift, frame]
void FUN_010426a0_ghidra(float *param_1, float *param_2, float *param_3, double param_4_, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x58);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_6 == 0.0) {
    return;
  }
  local_2c = param_3[1] - param_1[1];
  local_28 = param_3[2] - param_1[2];
  local_30 = *param_3 - *param_1;
  local_44 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
  local_48 = SQRT(local_44);
  local_3c = *param_2;
  local_4c = param_2[1];
  local_50 = param_2[2];
  local_40 = local_3c * local_3c + local_4c * local_4c + local_50 * local_50;
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_28;
  fVar5 = SQRT(local_40);
  if ((local_48 <= 1.5258789e-05) && (fVar5 <= 1.5258789e-05)) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    *param_2 = DAT_016dfaf8;
    param_2[1] = DAT_016dfafc;
    param_2[2] = DAT_016dfb00;
    return;
  }
  local_34 = 1.0 / param_6;
  local_38 = (1.0 / param_6) * local_48;
  pfVar2 = &local_54;
  local_54 = SQRT(local_48 * param_5 + local_48 * param_5);
  if (local_38 <= local_54) {
    pfVar2 = &local_38;
  }
  if (param_4 < *pfVar2 || param_4 == *pfVar2) {
    pfVar2 = &param_4;
  }
  local_54 = *pfVar2;
  if ((local_54 < param_4) && (local_54 < fVar5)) {
    pfVar2 = FUN_00449c20(local_18,param_2);
    pfVar3 = FUN_00449c20(local_c,&local_24);
    if (0.9 < pfVar3[2] * pfVar2[2] + pfVar3[1] * pfVar2[1] + *pfVar3 * *pfVar2) {
      bVar1 = true;
      goto LAB_010428a4;
    }
  }
  bVar1 = false;
LAB_010428a4: ;
  if (local_48 <= 1.5258789e-05) {
    fVar5 = 1.0 / SQRT(local_40 + 1e-08);
    local_24 = local_3c * fVar5;
    local_1c = local_50 * fVar5;
    fVar5 = local_4c * fVar5;
  }
  else {
    fVar5 = 1.0 / SQRT(local_44 + 1e-08);
    local_24 = fVar5 * local_30;
    local_1c = local_28 * fVar5;
    fVar5 = fVar5 * local_2c;
  }
  fVar4 = (local_24 * local_54 - local_3c) * local_34;
  fVar6 = (local_1c * local_54 - local_50) * local_34;
  local_34 = (fVar5 * local_54 - local_4c) * local_34;
  fVar5 = SQRT(local_34 * local_34 + fVar6 * fVar6 + fVar4 * fVar4);
  if ((!bVar1) && (param_5 < fVar5)) {
    fVar5 = param_5 / fVar5;
    fVar4 = fVar4 * fVar5;
    local_34 = local_34 * fVar5;
    fVar6 = fVar6 * fVar5;
  }
  fVar7 = *param_2 + fVar4 * param_6;
  fVar4 = param_2[1] + local_34 * param_6;
  fVar6 = param_2[2] + fVar6 * param_6;
  *param_2 = fVar7;
  param_2[1] = fVar4;
  param_2[2] = fVar6;
  fVar5 = SQRT(fVar7 * fVar7 + fVar4 * fVar4 + fVar6 * fVar6);
  if (param_4 < fVar5) {
    fVar5 = param_4 / fVar5;
    *param_2 = fVar7 * fVar5;
    param_2[1] = fVar4 * fVar5;
    param_2[2] = fVar6 * fVar5;
  }
  fVar5 = param_2[1];
  fVar4 = param_2[2];
  *param_1 = *param_1 + *param_2 * param_6;
  param_1[1] = fVar5 * param_6 + param_1[1];
  param_1[2] = fVar4 * param_6 + param_1[2];
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c

// FUN_01043150 @ 0x01043150 (SporeApp(V2).c:1951960)
float10 FUN_01043150(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  float *pfVar2;
  int iVar3;
  
  if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
    if (*(short *)((int)param_1 + 0x12) != 0) {
      iVar3 = 1;
      goto LAB_01043174;
    }
  }
  else {
    iVar3 = param_1[2];
    if (0 < iVar3) {
LAB_01043174: ;
      if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
        pfVar2 = (float *)(-(uint)(*(short *)((int)param_1 + 0x12) != 0) & (uint)param_1);
      }
      else {
        pfVar2 = (float *)*param_1;
      }
      if (param_2 < *pfVar2) {
        return (float10)pfVar2[1];
      }
      iVar1 = 1;
      if (1 < iVar3) {
        do {
          if (param_2 < pfVar2[iVar1 * 2] || param_2 == pfVar2[iVar1 * 2]) {
            return (float10)pfVar2[iVar1 * 2 + -1] +
                   ((float10)pfVar2[iVar1 * 2 + 1] - (float10)pfVar2[iVar1 * 2 + -1]) *
                   (((float10)param_2 - (float10)pfVar2[iVar1 * 2 + -2]) /
                   (((float10)pfVar2[iVar1 * 2] - (float10)pfVar2[iVar1 * 2 + -2]) +
                   (float10)1.5258789e-05));
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar3);
      }
      return (float10)pfVar2[iVar3 * 2 + -1];
    }
  }
  return (float10)0;
}

// FUN_010431e0 @ 0x010431e0 (SporeApp(V2).c:1952007) [vcall_this]
float10 FUN_010431e0(int *param_1, undefined4 param_2)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (param_1 == (int *)0x0) {
    return (float10)0;
  }
  puVar2 = (uint *)(**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
  uVar4 = (ushort)puVar2[4] & 0x30;
  if (uVar4 == 0) {
    if (*(short *)((int)puVar2 + 0x12) != 0) {
      uVar6 = 1;
      goto LAB_01043222;
    }
  }
  else {
    uVar6 = puVar2[2];
    if (0 < (int)uVar6) {
LAB_01043222: ;
      if (uVar4 == 0) {
        uVar5 = -(uint)(*(short *)((int)puVar2 + 0x12) != 0) & (uint)puVar2;
      }
      else {
        uVar5 = *puVar2;
      }
      fVar9 = 0.0;
      iVar3 = 0;
      fVar11 = 0.0;
      fVar10 = 0.0;
      fVar12 = 0.0;
      fVar13 = 0.0;
      if (1 < (int)uVar6) {
        do {
          fVar9 = *(float *)(uVar5 + iVar3 * 8) + fVar9;
          iVar1 = iVar3 * 8;
          iVar3 = iVar3 + 2;
          fVar11 = *(float *)(uVar5 + 8 + iVar1) + fVar11;
          fVar12 = fVar9;
          fVar13 = fVar11;
        } while (iVar3 < (int)(uVar6 - 1));
      }
      if (iVar3 < (int)uVar6) {
        fVar10 = *(float *)(uVar5 + iVar3 * 8);
      }
      fVar7 = FUN_009360d0((int *)&DAT_01601760);
      fVar8 = (float10)(fVar12 + fVar13 + fVar10);
      fVar7 = fVar7 * fVar8;
      if ((fVar7 < fVar8) && (fVar8 = fVar7, fVar7 < (float10)0)) {
        fVar8 = (float10)0;
      }
      fVar10 = 0.0;
      iVar3 = 0;
      if (0 < (int)uVar6) {
        do {
          fVar10 = *(float *)(uVar5 + iVar3 * 8) + fVar10;
          if ((float)fVar8 < fVar10) {
            return (float10)*(float *)(uVar5 + 4 + iVar3 * 8);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar6);
      }
      return (float10)*(float *)(uVar5 + 4);
    }
  }
  return (float10)0;
}

// FUN_01043310 @ 0x01043310 (SporeApp(V2).c:1952089) [ci_lift, vcall_this]
float10 FUN_01043310_ghidra(int *param_1, double param_2_, int param_3)
{
  float param_2 = (float)param_2_;
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float fVar7;
  
  if (param_1 != (int *)0x0) {
    puVar2 = (uint *)(**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
    if ((puVar2[4] & 0x30) == 0) {
      uVar5 = -(uint)(*(short *)((int)puVar2 + 0x12) != 0) & (uint)puVar2;
      if (*(short *)((int)puVar2 + 0x12) != 0) {
        uVar3 = 1;
        goto LAB_01043351;
      }
    }
    else {
      uVar5 = *puVar2;
      uVar3 = puVar2[2];
      if (0 < (int)uVar3) {
LAB_01043351: ;
        fVar7 = (float)(int)(uVar3 - 1) * param_2;
        if (uVar3 == 1) {
          return (float10)*(float *)(uVar5 + param_3 * 4);
        }
        if (fVar7 < (float)(int)(uVar3 - 1)) {
          iVar4 = (int)ROUND(fVar7);
          if (fVar7 < (float)iVar4) {
            iVar4 = iVar4 + -1;
          }
          iVar1 = param_3 + iVar4 * 4;
          fVar6 = (float10)*(float *)(uVar5 + iVar1 * 4);
          return ((float10)fVar7 - (float10)iVar4) *
                 ((float10)*(float *)(uVar5 + 0x10 + iVar1 * 4) - fVar6) + fVar6;
        }
        return (float10)*(float *)((uVar5 - 0x10) + (param_3 + uVar3 * 4) * 4);
      }
    }
  }
  return (float10)0;
}

// FUN_010433e0 @ 0x010433e0 (SporeApp(V2).c:1952137) [vcall_this]
float10 FUN_010433e0(int *param_1, double param_2_, int param_3)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  
  if (param_1 == (int *)0x0) {
    return (float10)0;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
  if ((*(ushort *)(piVar3 + 4) & 0x30) != 0) {
    iVar1 = *piVar3;
    iVar2 = piVar3[2];
    if (1 < iVar2) {
      iVar4 = 0;
      if (0 < iVar2 + -1) {
        pfVar7 = (float *)(iVar1 + param_3 * 4);
        do {
          if ((param_2 <= *pfVar7) || (pfVar7[4] < param_2)) {
            if ((param_2 <= *pfVar7) && (pfVar7[4] < param_2)) {
              iVar5 = iVar4 + 1;
              iVar6 = iVar4;
              goto LAB_0104346a;
            }
          }
          else {
            iVar5 = iVar4;
            iVar6 = iVar4 + 1;
LAB_0104346a: ;
            if (iVar5 != iVar6) {
              fVar8 = (float10)*(float *)(iVar1 + (param_3 + iVar5 * 4) * 4);
              return ((float10)iVar5 -
                     ((float10)param_2 - fVar8) /
                     ((float10)*(float *)(iVar1 + (param_3 + iVar6 * 4) * 4) - fVar8)) /
                     ((float10)iVar2 - (float10)1.0);
            }
          }
          iVar4 = iVar4 + 1;
          pfVar7 = pfVar7 + 4;
        } while (iVar4 < iVar2 + -1);
      }
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_010434c0 @ 0x010434c0 (SporeApp(V2).c:1952192)
float10 FUN_010434c0(float *param_1, float *param_2)
{
  return ((float10)param_1[1] - (float10)param_2[1]) * ((float10)param_1[1] - (float10)param_2[1]) +
         ((float10)*param_1 - (float10)*param_2) * ((float10)*param_1 - (float10)*param_2);
}

// FUN_010434e0 @ 0x010434e0 (SporeApp(V2).c:1952201)
float10 FUN_010434e0(float *param_1, float *param_2)
{
  return SQRT(((float10)param_1[1] - (float10)param_2[1]) *
              ((float10)param_1[1] - (float10)param_2[1]) +
              ((float10)*param_1 - (float10)*param_2) * ((float10)*param_1 - (float10)*param_2));
}

// FUN_01043500 @ 0x01043500 (SporeApp(V2).c:1952211) [ci_lift, frame, vcall_this]
undefined4 FUN_01043500_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar1 = (int *)FUN_0067ddd0();
  piVar4 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,param_2,&local_4);
  if ((char)uVar2 != '\0') {
    piVar4 = (int *)0x0;
    uVar3 = (**(code **)(*param_2 + 8))((void *)(param_2));
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (param_2 != (int *)0x0) {
    uVar2 = (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_01043580 @ 0x01043580 (SporeApp(V2).c:1952244)
void FUN_01043580(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = *param_2 - *param_1;
  fVar7 = param_2[1] - param_1[1];
  fVar5 = param_2[2] - param_1[2];
  fVar4 = 1.0 / SQRT(fVar7 * fVar7 + fVar3 * fVar3 + fVar5 * fVar5 + 1e-08);
  fVar5 = fVar5 * fVar4;
  fVar3 = fVar4 * fVar3;
  fVar4 = fVar4 * fVar7;
  fVar7 = param_3[2] * fVar4 - param_3[1] * fVar5;
  fVar8 = param_3[1] * fVar3 - *param_3 * fVar4;
  fVar6 = *param_3 * fVar5 - param_3[2] * fVar3;
  fVar9 = 1.0 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 + 1e-08);
  fVar8 = fVar8 * fVar9;
  fVar6 = fVar6 * fVar9;
  fVar9 = fVar9 * fVar7;
  fVar7 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *param_4 = fVar9;
  param_4[1] = fVar6;
  param_4[2] = fVar8;
  param_4[3] = 0.0;
  param_4[4] = fVar3;
  param_4[5] = fVar4;
  param_4[6] = fVar5;
  param_4[7] = 0.0;
  param_4[8] = fVar6 * fVar5 - fVar8 * fVar4;
  param_4[9] = fVar8 * fVar3 - fVar5 * fVar9;
  param_4[10] = fVar9 * fVar4 - fVar6 * fVar3;
  param_4[0xb] = 0.0;
  param_4[0xc] = fVar7;
  param_4[0xd] = fVar1;
  param_4[0xe] = fVar2;
  param_4[0xf] = 1.0;
  return;
}

// FUN_01043770 @ 0x01043770 (SporeApp(V2).c:1952295) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01043770_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  fVar5 = (float10)(**(code **)(*param_1 + 0x34))((void *)(param_1));
  uStack_34 = DAT_016e00c8;
  uStack_30 = DAT_016e00cc;
  sStack_36 = 0;
  uStack_2c = DAT_016e00d0;
  uStack_38 = 0;
  fStack_28 = 1.0;
  FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016e00a4);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uStack_34 = *puVar1;
  uStack_30 = puVar1[1];
  uStack_2c = puVar1[2];
  uStack_38 = uStack_38 | 4;
  sStack_36 = sStack_36 + 1;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  puVar1 = FUN_0059c190(auStack_5c,pfVar2);
  puVar4 = auStack_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  uStack_38 = uStack_38 | 2;
  sStack_36 = sStack_36 + 2;
  fStack_28 = (float)fVar5;
  (**(code **)(*(int *)*param_2 + 0x18))((void *)(*param_2), &uStack_38);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24

// FUN_01043860 @ 0x01043860 (SporeApp(V2).c:1952343) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_01043860_ghidra(int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_010439cc();
  extern uint LAB_01043a01();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  undefined **ppuVar11;
  void *pvVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  float10 fVar16;
  undefined8 uVar17;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((param_3 == '\0') && (cVar7 = (**(code **)(*param_1 + 0x50))((void *)(param_1)), cVar7 != '\0')) {
    cVar7 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
    iVar8 = FUN_00ffbe50();
    iVar8 = FUN_00a1ad60(iVar8);
    pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
    pfVar10 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar1 = *pfVar10;
    fVar2 = *pfVar9;
    fVar3 = pfVar10[1];
    fVar4 = pfVar9[1];
    fVar5 = pfVar10[2];
    fVar6 = pfVar9[2];
    ppuVar11 = FUN_01029940();
    fVar16 = FUN_0102a450((int)ppuVar11);
    iVar8 = FUN_01002bd0();
    iVar8 = FUN_00a1ad60(iVar8);
    pvVar12 = (void *)FUN_00ff3f00(iVar8);
    piVar13 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    uVar14 = FUN_0102af80(pvVar12,piVar13);
    if ((cVar7 != '\0') ||
       (fVar16 <= (float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) +
                                (fVar3 - fVar4) * (fVar3 - fVar4) +
                                (fVar1 - fVar2) * (fVar1 - fVar2)))) goto LAB_01043a13;
    iVar8 = FUN_01015df0();
    cVar7 = FUN_00a98020(iVar8);
    if ((cVar7 != '\0') || (((char)uVar14 == '\0' && (iVar8 = FUN_01021080(), iVar8 != 0))))
    goto LAB_01043a13;
    iVar8 = FUN_00571cf0((byte *)"UI_common_reticle_targetInAir_SPGPlanet");
    iVar15 = FUN_00571cf0((byte *)GIMG(0x1499cdc));
    if ((char)uVar14 != '\0') {
      iVar8 = iVar15;
    }
    if ((int *)*param_2 != (int *)0x0) {
      uVar17 = (**(code **)(*(int *)*param_2 + 0x60))((void *)(*param_2));
      if (((int)uVar17 != iVar8) || ((int)((ulonglong)uVar17 >> 0x20) != 0)) {
        (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
        piVar13 = (int *)*param_2;
        if (piVar13 == (int *)0x0) goto LAB_010439cc;
        *param_2 = 0;
        (**(code **)(*piVar13 + 4))((void *)(piVar13));
      }
      if (*param_2 != 0) goto LAB_01043a01;
    }
LAB_010439cc: ;
    piVar13 = (int *)FUN_0067ddd0();
    iVar15 = *piVar13;
    piVar13 = FUN_00a16f40(param_2);
    cVar7 = (**(code **)(iVar15 + 0x2c))(iVar8,0,piVar13);
    if (cVar7 != '\0') {
      (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2), 0);
    }
  }
  else {
LAB_01043a13: ;
    if ((int *)*param_2 == (int *)0x0) {
      return;
    }
    cVar7 = (**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
    if (cVar7 != '\0') {
      (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
      piVar13 = (int *)*param_2;
      if (piVar13 == (int *)0x0) {
        return;
      }
      *param_2 = 0;
      (**(code **)(*piVar13 + 4))((void *)(piVar13));
    }
  }
  if (*param_2 == 0) {
    return;
  }
LAB_01043a01: ;
  FUN_01043770(param_1,param_2);
  return;
}

// FUN_01043a50 @ 0x01043a50 (SporeApp(V2).c:1952445) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_01043a50_ghidra(int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_01043be2();
  extern uint LAB_01043c17();
  extern uint LAB_01043c29();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  undefined **ppuVar12;
  void *pvVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  float10 fVar17;
  undefined8 uVar18;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((((param_3 == '\0') && (cVar8 = (**(code **)(*param_1 + 0x24))((void *)(param_1)), cVar8 != '\0')) &&
      (cVar8 = (**(code **)(*param_1 + 0x50))((void *)(param_1)), cVar8 == '\0')) &&
     (iVar9 = FUN_01021080(), iVar9 == 0)) {
    iVar9 = FUN_00ad2730(param_1);
    cVar8 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
    if ((cVar8 == '\0') && ((iVar9 == 0 || (*(int *)(iVar9 + 0x714) != 3)))) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    iVar9 = FUN_00ffbe50();
    iVar9 = FUN_00a1ad60(iVar9);
    pfVar10 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34));
    pfVar11 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar1 = *pfVar11;
    fVar2 = *pfVar10;
    fVar3 = pfVar11[1];
    fVar4 = pfVar10[1];
    fVar5 = pfVar11[2];
    fVar6 = pfVar10[2];
    ppuVar12 = FUN_01029940();
    fVar17 = FUN_0102a450((int)ppuVar12);
    iVar9 = FUN_01002bd0();
    iVar9 = FUN_00a1ad60(iVar9);
    pvVar13 = (void *)FUN_00ff3f00(iVar9);
    piVar14 = (int *)FUN_00ae66d0(param_1);
    uVar15 = FUN_0102af80(pvVar13,piVar14);
    if ((bVar7) ||
       (fVar17 <= (float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) +
                                (fVar3 - fVar4) * (fVar3 - fVar4) +
                                (fVar1 - fVar2) * (fVar1 - fVar2)))) goto LAB_01043c29;
    iVar9 = FUN_01015df0();
    cVar8 = FUN_00a98020(iVar9);
    if (cVar8 != '\0') goto LAB_01043c29;
    iVar9 = FUN_00571cf0((byte *)"UI_common_reticle_preTargetInAir_SPGPlanet");
    iVar16 = FUN_00571cf0((byte *)"UI_common_reticle_preAttackInAir_SPGPlanet");
    if ((char)uVar15 != '\0') {
      iVar9 = iVar16;
    }
    if ((int *)*param_2 != (int *)0x0) {
      uVar18 = (**(code **)(*(int *)*param_2 + 0x60))((void *)(*param_2));
      if (((int)uVar18 != iVar9) || ((int)((ulonglong)uVar18 >> 0x20) != 0)) {
        (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
        piVar14 = (int *)*param_2;
        if (piVar14 == (int *)0x0) goto LAB_01043be2;
        *param_2 = 0;
        (**(code **)(*piVar14 + 4))((void *)(piVar14));
      }
      if (*param_2 != 0) goto LAB_01043c17;
    }
LAB_01043be2: ;
    piVar14 = (int *)FUN_0067ddd0();
    iVar16 = *piVar14;
    piVar14 = FUN_00a16f40(param_2);
    cVar8 = (**(code **)(iVar16 + 0x2c))(iVar9,0,piVar14);
    if (cVar8 != '\0') {
      (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2), 0);
    }
  }
  else {
LAB_01043c29: ;
    if ((int *)*param_2 == (int *)0x0) {
      return;
    }
    cVar8 = (**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
    if (cVar8 != '\0') {
      (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
      piVar14 = (int *)*param_2;
      if (piVar14 == (int *)0x0) {
        return;
      }
      *param_2 = 0;
      (**(code **)(*piVar14 + 4))((void *)(piVar14));
    }
  }
  if (*param_2 == 0) {
    return;
  }
LAB_01043c17: ;
  FUN_01043770(param_1,param_2);
  return;
}

// FUN_01043c60 @ 0x01043c60 (SporeApp(V2).c:1952556) [ci_lift, vcall_this]
void FUN_01043c60_ghidra(int param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x134);
  if (puVar4 != *(undefined4 **)(param_1 + 0x138)) {
    piVar1 = puVar4 + 9;
    do {
      if (((((*(byte *)(piVar1 + 1) & 0x40) != 0) && (piVar1[-2] == *param_2)) &&
          (piVar1[-1] == param_2[1])) && (*piVar1 == param_2[2])) {
        sym_1_erase_a72720((void *)(param_1 + 0x134),puVar4);
        break;
      }
      puVar4 = puVar4 + 0xb;
      piVar1 = piVar1 + 0xb;
    } while (puVar4 != *(undefined4 **)(param_1 + 0x138));
  }
  iVar2 = FUN_010666a0();
  this = (void *)FUN_01067e60(iVar2);
  piVar1 = (int *)*param_2;
  iVar2 = FUN_00e0df30((int)this);
  if (((iVar2 != 0) && (*(int **)(iVar2 + 0x14) != (int *)0x0)) &&
     (piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0x14) + 0xc))((void *)(*(int *)(iVar2 + 0x14)), 0x1b92b27), piVar3 != (int *)0x0
     )) {
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar3);
  }
  FUN_00e0f9c0(this,piVar1,1,(int *)0x0);
  return;
}

// FUN_01043d10 @ 0x01043d10 (SporeApp(V2).c:1952595) [frame]
void FUN_01043d10(float *param_1, float *param_2, double param_3_, undefined4 *param_4)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  int iVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FARR(float, [2], 0x8)
  
  local_8[0] = param_2[2] - param_1[2];
  local_c = param_2[1] - param_1[1];
  fVar6 = *param_2 - *param_1;
  fVar8 = SQRT(fVar6 * fVar6 + local_c * local_c + local_8[0] * local_8[0]);
  fVar10 = param_3 / fVar8;
  fVar7 = local_c * fVar10;
  fVar9 = local_8[0] * fVar10;
  local_10 = (fVar8 / param_3) * 0.5;
  iVar2 = (int)ROUND(local_10);
  if (local_10 < (float)iVar2) {
    iVar2 = iVar2 + -1;
  }
  _Src = (void *)param_4[1];
  _Dst = (void *)*param_4;
  memcpy(_Dst,_Src,0);
  param_4[1] = param_4[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = iVar2 * 2 + 2;
  FUN_004e0880(param_4,iVar1 * 3);
  iVar5 = 0;
  if (0 < iVar1) {
    param_3 = (float)(iVar2 * 2 + 1);
    do {
      if (iVar2 < iVar5) {
        fVar8 = (float)(int)param_3;
        pfVar3 = (float *)param_4[1];
        local_10 = *param_2 - fVar6 * fVar10 * fVar8;
        local_c = param_2[1] - fVar7 * fVar8;
        local_8[0] = param_2[2] - fVar9 * fVar8;
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_10;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,&local_10);
        }
        pfVar3 = (float *)param_4[1];
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_c;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,&local_c);
        }
        pfVar3 = (float *)param_4[1];
        if ((float *)param_4[2] <= pfVar3) {
          pfVar4 = local_8;
          goto LAB_01043fa3;
        }
        param_4[1] = pfVar3 + 1;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = local_8[0];
        }
      }
      else {
        fVar8 = (float)iVar5;
        local_18 = fVar7 * fVar8 + param_1[1];
        local_1c = *param_1 + fVar6 * fVar10 * fVar8;
        pfVar3 = (float *)param_4[1];
        local_14 = param_1[2] + fVar9 * fVar8;
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_1c;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,&local_1c);
        }
        pfVar3 = (float *)param_4[1];
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_18;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,&local_18);
        }
        pfVar3 = (float *)param_4[1];
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_14;
          }
        }
        else {
          pfVar4 = &local_14;
LAB_01043fa3: ;
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,pfVar4);
        }
      }
      param_3 = (float)((int)param_3 + -1);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_01044360 @ 0x01044360 (SporeApp(V2).c:1952896) [code_label, frame, vcall_this]
undefined4 FUN_01044360(void)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  uVar7 = *(uint *)(pcVar2 + 4);
  if (uVar7 != *(uint *)(pcVar2 + 8)) {
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    iVar3 = FUN_00ac9310((int *)(pcVar2 + 4),pfVar4);
    uVar7 = 0;
    if (iVar3 != 0) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
      fStack_58 = *pfVar4;
      fStack_50 = 1.0 / SQRT(fStack_58 * fStack_58 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                             1e-08);
      fStack_58 = fStack_58 * fStack_50;
      fStack_54 = fStack_50 * pfVar4[1];
      fStack_50 = fStack_50 * pfVar4[2];
      fVar8 = DAT_015b852c;
      fVar10 = DAT_015b8528;
      fVar12 = DAT_015b8530;
      if (ABS((DAT_015b8530 * fStack_50 + DAT_015b852c * fStack_54 + DAT_015b8528 * fStack_58) - 1.0
             ) < 0.01) {
        fVar10 = -DAT_015b8534;
        fVar8 = -DAT_015b8538;
        fVar12 = -DAT_015b853c;
      }
      fVar11 = fVar12 * fStack_54 - fVar8 * fStack_50;
      fVar9 = fVar8 * fStack_58 - fVar10 * fStack_54;
      fVar10 = fVar10 * fStack_50 - fVar12 * fStack_58;
      fVar8 = 1.0 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 + 1e-08);
      fStack_4c = fVar10 * fVar8 * fStack_50 - fVar9 * fVar8 * fStack_54;
      fStack_44 = fVar8 * fVar11 * fStack_54 - fVar10 * fVar8 * fStack_58;
      fStack_48 = fVar9 * fVar8 * fStack_58 - fVar8 * fVar11 * fStack_50;
      fVar8 = 1.0 / SQRT(fStack_48 * fStack_48 + fStack_44 * fStack_44 + fStack_4c * fStack_4c +
                         1e-08);
      fStack_4c = fVar8 * fStack_4c;
      fStack_48 = fStack_48 * fVar8;
      fStack_44 = fStack_44 * fVar8;
      FUN_0069b600(afStack_40,&fStack_4c,&fStack_58);
      pfVar4 = afStack_40;
      puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
      FUN_00ad79d0(auStack_30,puVar5,pfVar4);
      iVar3 = 0;
      puVar13 = auStack_30;
      puVar5 = (undefined4 *)0x640b84cf;
      pvVar1 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar1,puVar5,puVar13,iVar3);
      uVar6 = FUN_00ad7ad0((int)auStack_30);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return uVar7 & 0xffffff00;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef auStack_30

// FUN_01044640 @ 0x01044640 (SporeApp(V2).c:1952977) [code_label, frame, vcall_this]
undefined4 FUN_01044640(void)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  uVar7 = *(uint *)(pcVar2 + 4);
  if (uVar7 != *(uint *)(pcVar2 + 8)) {
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    iVar3 = FUN_00ac9310((int *)(pcVar2 + 4),pfVar4);
    uVar7 = 0;
    if (iVar3 != 0) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
      fStack_58 = *pfVar4;
      fStack_50 = 1.0 / SQRT(fStack_58 * fStack_58 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                             1e-08);
      fStack_58 = fStack_58 * fStack_50;
      fStack_54 = fStack_50 * pfVar4[1];
      fStack_50 = fStack_50 * pfVar4[2];
      fVar8 = DAT_015b852c;
      fVar10 = DAT_015b8528;
      fVar12 = DAT_015b8530;
      if (ABS((DAT_015b8530 * fStack_50 + DAT_015b852c * fStack_54 + DAT_015b8528 * fStack_58) - 1.0
             ) < 0.01) {
        fVar10 = -DAT_015b8534;
        fVar8 = -DAT_015b8538;
        fVar12 = -DAT_015b853c;
      }
      fVar11 = fVar12 * fStack_54 - fVar8 * fStack_50;
      fVar9 = fVar8 * fStack_58 - fVar10 * fStack_54;
      fVar10 = fVar10 * fStack_50 - fVar12 * fStack_58;
      fVar8 = 1.0 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 + 1e-08);
      fStack_4c = fVar10 * fVar8 * fStack_50 - fVar9 * fVar8 * fStack_54;
      fStack_44 = fVar8 * fVar11 * fStack_54 - fVar10 * fVar8 * fStack_58;
      fStack_48 = fVar9 * fVar8 * fStack_58 - fVar8 * fVar11 * fStack_50;
      fVar8 = 1.0 / SQRT(fStack_48 * fStack_48 + fStack_44 * fStack_44 + fStack_4c * fStack_4c +
                         1e-08);
      fStack_4c = fVar8 * fStack_4c;
      fStack_48 = fStack_48 * fVar8;
      fStack_44 = fStack_44 * fVar8;
      FUN_0069b600(afStack_40,&fStack_4c,&fStack_58);
      pfVar4 = afStack_40;
      puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
      FUN_00ad79d0(auStack_30,puVar5,pfVar4);
      iVar3 = 0;
      puVar13 = auStack_30;
      puVar5 = (undefined4 *)0xcb74853c;
      pvVar1 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar1,puVar5,puVar13,iVar3);
      uVar6 = FUN_00ad7ad0((int)auStack_30);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return uVar7 & 0xffffff00;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef auStack_30

// FUN_01044920 @ 0x01044920 (SporeApp(V2).c:1953058) [vcall_this]
undefined4 FUN_01044920(void)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *this;
  char *pcVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  uVar4 = 0;
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cd);
    uVar4 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_00b3d4a0();
      uVar4 = FUN_00ae9390(iVar3);
      if (((char)uVar4 == '\0') && (uVar4 = FUN_00b3d380(), (*(byte *)(uVar4 + 0x48) & 1) == 0)) {
        iVar3 = FUN_01002bd0();
        piVar2 = (int *)FUN_00a1ad60(iVar3);
        uVar4 = (**(code **)(*piVar2 + 0x74))((void *)(piVar2), &DAT_016dfb34);
        if (((char)uVar4 != '\0') && (uVar4 = FUN_00ffbe50(), *(char *)(uVar4 + 0x20) == '\0')) {
          puVar7 = &DAT_0142db2a;
          this = (void *)FUN_00b3d300();
          pcVar5 = FUN_00ae7200(this,(uint)puVar7);
          puVar6 = *(undefined4 **)pcVar5;
          puVar1 = *(undefined4 **)(pcVar5 + 4);
          while( true ) {
            if (puVar6 == puVar1) {
              return CONCAT31((int3)((uint)pcVar5 >> 8),1);
            }
            pcVar5 = (char *)(**(code **)(*(int *)*puVar6 + 0x24))((void *)(*puVar6));
            if ((char)pcVar5 != '\0') break;
            puVar6 = puVar6 + 1;
          }
          return (uint)pcVar5 & 0xffffff00;
        }
      }
    }
  }
  return uVar4 & 0xffffff00;
}

// IsFilterOn @ 0x010449e0 (SporeApp(V2).c:1953108)
bool IsFilterOn(void *this, uint param_1)
{
  if ((-1 < (int)param_1) && (param_1 < 8)) {
    return *(int *)((int)this + param_1 * 4 + 4) == 1;
  }
  return false;
}

// SP_cStarMap_Notify @ 0x01044a10 (SporeApp(V2).c:1953119) [vcall_this]
void SP_cStarMap_Notify(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  
  if (param_2 != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 2) {
      piVar2 = (int *)SP_Renderer();
      (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), &DAT_016e0688,0x17,0);
      return;
    }
  }
  if ((*(int *)((int)this + 4) != 1) && (*(int *)((int)this + 8) != 1)) {
    piVar2 = (int *)SP_Renderer();
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x17);
  }
  return;
}

// FUN_01044a70 @ 0x01044a70 (SporeApp(V2).c:1953142) [ci_lift, frame, reloc_const, vcall_this]
void FUN_01044a70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  iVar3 = 7;
  puVar4 = this;
  do {
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
    piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_a18 = uVar1;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    FUN_0093aa70(piVar2,&uStack_a18,1,0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b85a0)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_01044bf0 @ 0x01044bf0 (SporeApp(V2).c:1953233)
undefined4 FUN_01044bf0(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  
  iVar4 = FUN_00ffbe50();
  fVar6 = FUN_00ffbfd0(iVar4);
  iVar4 = FUN_00a1ad60(iVar4);
  pfVar5 = (float *)FUN_005c65e0(param_1);
  fVar1 = *pfVar5 - *(float *)(iVar4 + 0x718);
  fVar2 = pfVar5[1] - *(float *)(iVar4 + 0x71c);
  fVar3 = pfVar5[2] - *(float *)(iVar4 + 0x720);
  if (SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1) < (float)fVar6) {
    return 1;
  }
  return 0;
}

// FUN_01044d30 @ 0x01044d30 (SporeApp(V2).c:1953303)
int * FUN_01044d30(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x60);
  while( true ) {
    if (piVar1 == (int *)((int)this + 0x5c)) {
      return (int *)0x0;
    }
    if (param_1 == piVar1[6]) break;
    piVar1 = eastl_RBTreeIncrement(piVar1);
  }
  return piVar1 + 5;
}

// FUN_01044db0 @ 0x01044db0 (SporeApp(V2).c:1953345)
void FUN_01044db0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x60);
  if (piVar1 != (int *)((int)this + 0x5c)) {
    while (param_1 != piVar1[6]) {
      piVar1 = eastl_RBTreeIncrement(piVar1);
      if (piVar1 == (int *)((int)this + 0x5c)) {
        return;
      }
    }
    if (param_2 != '\0') {
      *(byte *)(piVar1 + 9) = *(byte *)(piVar1 + 9) & 0xfb;
      return;
    }
    *(byte *)(piVar1 + 9) = *(byte *)(piVar1 + 9) | 4;
  }
  return;
}

// FUN_01044e70 @ 0x01044e70 (SporeApp(V2).c:1953403) [vcall_this]
void FUN_01044e70(int *param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  
  uVar7 = param_2;
  iVar10 = *(int *)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_2 + 8);
  iVar4 = *(int *)(param_2 + 0x24);
  iVar5 = *(int *)(param_2 + 0x14);
  piVar8 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = ((iVar4 - iVar5 >> 2) + -1) * 0x40 + (iVar10 - iVar1 >> 2) + (iVar2 - iVar3 >> 2);
  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  FUN_0093aa70(piVar8,&param_2,1,0);
  piVar11 = *(int **)(uVar7 + 8);
  iVar10 = *(int *)(uVar7 + 0x14);
  piVar8 = *(int **)(uVar7 + 0x10);
  piVar6 = *(int **)(uVar7 + 0x18);
  while (piVar11 != piVar6) {
    uVar9 = 0;
    if ((int *)*piVar11 != (int *)0x0) {
      uVar9 = (**(code **)(*(int *)*piVar11 + 0xc))((void *)(*piVar11), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar9);
    piVar11 = piVar11 + 1;
    if (piVar11 == piVar8) {
      piVar11 = *(int **)(iVar10 + 4);
      iVar10 = iVar10 + 4;
      piVar8 = piVar11 + 0x40;
    }
  }
                    // WARNING: Could not recover jumptable at 0x01044f2b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_01044f80 @ 0x01044f80 (SporeApp(V2).c:1953454) [regvars]
void FUN_01044f80(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Simulator",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0x100;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x100;
  return;
}

// FUN_010450b0 @ 0x010450b0 (SporeApp(V2).c:1953512) [vcall_this]
int FUN_010450b0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    *(undefined4 **)(iVar2 + 0x14) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(undefined4 *)(iVar2 + 0x18) = param_1[2];
    *(undefined4 *)(iVar2 + 0x1c) = param_1[3];
    *(undefined4 *)(iVar2 + 0x20) = param_1[4];
    *(undefined1 *)(iVar2 + 0x24) = *(undefined1 *)(param_1 + 5);
  }
  return iVar2;
}

// FUN_01045370 @ 0x01045370 (SporeApp(V2).c:1953672)
void FUN_01045370(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_01044f80(this,1,1);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x18) = uVar1;
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_01045490 @ 0x01045490 (SporeApp(V2).c:1953700)
void FUN_01045490(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar3 = puVar1;
      if (*param_2 < (uint)puVar3[4]) {
        puVar1 = (undefined4 *)puVar3[1];
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
    } while (puVar1 != (undefined4 *)0x0);
  }
  if ((puVar3 == (undefined4 *)((int)this + 4)) || (*param_2 < (uint)puVar3[4])) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  piVar2 = (int *)FUN_010450b0(param_2);
  eastl_RBTreeInsert(piVar2,puVar3,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}

// FUN_01045500 @ 0x01045500 (SporeApp(V2).c:1953736) [frame]
void FUN_01045500(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar2 = 0;
  puVar4 = param_1;
  do {
    puVar4 = puVar4 + 1;
    if ((uVar2 == 0) || ((4 < (int)uVar2 && ((int)uVar2 < 7)))) {
      *puVar4 = 1;
    }
    else {
      *puVar4 = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  local_4 = param_1;
  if (param_1[10] == param_1[0xe]) {
    iVar3 = FUN_01021300();
    if (iVar3 != 0) {
      local_4 = (undefined4 *)FUN_00c30c60(iVar3);
      if (local_4 != (undefined4 *)0x0) {
        piVar1 = (int *)param_1[0xe];
        if (piVar1 + 1 == (int *)param_1[0x10]) {
          FUN_01045370(param_1 + 8,&local_4);
        }
        else {
          param_1[0xe] = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)local_4;
            FUN_01044c60((int)param_1);
            return;
          }
        }
      }
    }
  }
  FUN_01044c60((int)param_1);
  return;
}
#undef local_4

// FUN_01045590 @ 0x01045590 (SporeApp(V2).c:1953784) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_01045590_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((int *)param_2[5] != (int *)0x0) {
    (**(code **)(*(int *)param_2[5] + 4))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010455e0 @ 0x010455e0 (SporeApp(V2).c:1953802) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_010455e0_ghidra(undefined4 *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_010456e0();
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  int iVar7;
  bool bVar8;
  int *unaff_retaddr;
  wchar_t *pwVar9;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define pwStack_24 GHIDRA_FVAR(wchar_t *, 0x24)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*(int *)(param_3 + 8) != *(int *)(param_3 + 0x18)) {
    bVar8 = param_2 == (LPCWSTR)0x0;
    if (bVar8) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar8) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar8) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar9 = local_20;
    if (local_20 == local_1c) {
      pwVar9 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar9);
    iVar6 = *(int *)(param_3 + 8);
    iVar1 = *(int *)(param_3 + 0x10);
    iVar7 = *(int *)(param_3 + 0x14);
    iVar2 = *(int *)(param_3 + 0x18);
    while (iVar6 != iVar2) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_010456e0: ;
        unaff_EBP = 0;
      }
      else {
        cVar3 = FUN_00ac8050(unaff_retaddr,(LPCWSTR)0x0);
        unaff_EBP = 0x1000000;
        if (cVar3 == '\0') goto LAB_010456e0;
      }
      iVar6 = iVar6 + 4;
      if (iVar6 == iVar1) {
        iVar6 = *(int *)(iVar7 + 4);
        iVar7 = iVar7 + 4;
        iVar1 = iVar6 + 0x100;
      }
    }
    uVar4 = (undefined1)((uint)unaff_ESI >> 0x18);
    pwVar9 = pwStack_24;
    if (pwStack_24 == local_20) {
      pwVar9 = L"list";
    }
    (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr), pwVar9);
    if ((2 < (int)((int)local_20 - (int)pwStack_24 & 0xfffffffeU)) && (pwStack_24 != (wchar_t *)0x0)
       ) {
      FUN_00f47380((int)pwStack_24);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef pwStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_010468f0 @ 0x010468f0 (SporeApp(V2).c:1954749) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_010468f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xa0);
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  int *piVar14;
  float10 fVar15;
  uint *puVar16;
  uint uVar17;
  int **ppiVar18;
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(byte, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define bStack_60 GHIDRA_FVAR(byte, 0x60)
#define local_5c GHIDRA_FVAR(float *, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_7c = this;
  iVar3 = FUN_00feb9f0();
  uVar4 = FUN_00fecbf0(iVar3);
  if ((char)uVar4 != '\0') {
    local_40 = (void *)FUN_00b3d2c0();
    iVar3 = FUN_00b3d300();
    pvVar5 = (void *)FUN_00f67d90(iVar3);
    local_58 = pvVar5;
    uVar6 = FUN_01021090();
    local_50 = uVar6;
    iVar3 = FUN_01021240();
    local_5c = (float *)FUN_005c65e0(iVar3);
    iVar3 = FUN_01002bd0();
    local_84 = *(int **)(*(int *)(iVar3 + 0x30) + 0x98);
    local_80 = (int *)(*(int *)(iVar3 + 0x30) + 0x94);
    if (local_84 != local_80) {
      do {
        uVar17 = local_84[4];
        if (((uVar17 != uVar6) && (uVar7 = FUN_00c7a710(pvVar5,uVar17), (char)uVar7 != '\0')) &&
           (uVar6 = FUN_00d01f20(local_40,uVar17,uVar6), (char)uVar6 == '\0')) {
          pvVar8 = (void *)FUN_00b3d2a0();
          pvVar8 = (void *)FUN_00ba9370(pvVar8,uVar17);
          local_38 = pvVar8;
          if ((pvVar8 != (void *)0x0) &&
             (uVar4 = FUN_00c75d70(pvVar5,(uint)pvVar8,&local_4), (char)uVar4 != '\0')) {
            local_54 = (void *)FUN_00feb9f0();
            local_3c = (int *)FUN_00c308d0((int)pvVar8);
            piVar13 = (int *)*local_3c;
            local_78 = 3.4028235e+38;
            local_88 = 0;
            local_8c = piVar13;
            if (piVar13 != (int *)local_3c[1]) {
              do {
                iVar3 = *piVar13;
                if (*(char *)(iVar3 + 0xac) != '\0') {
                  local_8c = piVar13;
                  piVar9 = FUN_00bba790(iVar3);
                  piVar14 = (int *)*piVar9;
                  this = local_7c;
                  if (piVar14 != (int *)piVar9[1]) {
                    do {
                      iVar1 = *piVar14;
                      iVar10 = FUN_00b8dab0(iVar1);
                      if ((iVar10 == 5) &&
                         (uVar4 = FUN_00fee3d0(local_54,local_38,iVar1), (char)uVar4 != '\0')) {
                        pfVar12 = local_5c;
                        pfVar11 = (float *)FUN_005c65e0(iVar3);
                        fVar15 = FUN_010434c0(pfVar11,pfVar12);
                        local_4c = (float)fVar15;
                        if (fVar15 < (float10)local_78) {
                          local_88 = iVar3;
                          local_78 = local_4c;
                        }
                      }
                      piVar14 = piVar14 + 1;
                      this = local_7c;
                      piVar13 = local_8c;
                    } while (piVar14 != (int *)piVar9[1]);
                  }
                }
                piVar13 = piVar13 + 1;
              } while (piVar13 != (int *)local_3c[1]);
              local_8c = piVar13;
              if (local_88 != 0) {
                local_9c = *(int *)((int)this + 0x74);
                *(int *)((int)this + 0x74) = local_9c + 1;
                piVar13 = *(int **)(local_88 + 0x70);
                local_a0 = (int *)0x0;
                local_98 = param_1;
                local_90 = 0;
                local_94 = 1;
                if ((((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) ||
                    (param_1 == -0x3c0935d8)) ||
                   (uVar4 = FUN_01044bf0(local_88), (char)uVar4 != '\0')) {
                  local_90 = local_90 | 2;
                  piVar9 = (int *)FUN_0067ddd0();
                  piVar14 = local_a0;
                  if (local_a0 != (int *)0x0) {
                    local_a0 = (int *)0x0;
                    (**(code **)(*piVar14 + 4))((void *)(piVar14));
                  }
                  cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x7a10d0cd,0,&local_a0);
                  if (cVar2 != '\0') {
                    (**(code **)(*local_a0 + 8))((void *)(local_a0), 0);
                    FUN_01045200((int *)&local_a0,piVar13);
                    piStack_70 = local_a0;
                    piStack_74 = piVar13;
                    if (local_a0 != (int *)0x0) {
                      (**(code **)*local_a0)((void *)(local_a0));
                    }
                    iStack_6c = local_9c;
                    iStack_68 = local_98;
                    uStack_44 = uStack_44 & 0xffffff00;
                    uStack_64 = local_94;
                    bStack_60 = local_90;
                    FUN_01045490((void *)((int)this + 0x58),&uStack_48,(uint *)&piStack_74);
                    if (piStack_70 != (int *)0x0) {
                      (**(code **)(*piStack_70 + 4))((void *)(piStack_70));
                    }
                  }
                  if (local_a0 != (int *)0x0) {
                    (**(code **)(*local_a0 + 4))((void *)(local_a0));
                  }
                }
                else if (local_a0 != (int *)0x0) {
                  (**(code **)(*local_a0 + 4))((void *)(local_a0));
                }
              }
            }
          }
        }
        local_84 = eastl_RBTreeIncrement(local_84);
        pvVar5 = local_58;
        uVar6 = local_50;
      } while (local_84 != local_80);
    }
  }
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  local_1c = 0x3f;
  local_18 = 0;
  local_10 = -1.0;
  local_c = 0xbf800000;
  local_8 = 0;
  local_20 = 0x1ff1;
  local_14 = 0xbf800000;
  iVar3 = FUN_00ffbe50();
  fVar15 = FUN_00ffbfd0(iVar3);
  local_10 = (float)fVar15;
  ppiVar18 = &local_34;
  puVar16 = &local_20;
  iVar3 = FUN_01021240();
  pfVar12 = (float *)FUN_005c65e0(iVar3);
  pvVar5 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar5,pfVar12,puVar16,ppiVar18);
  local_8c = local_34;
  piVar13 = local_34;
  piVar14 = local_30;
  if (local_34 != local_30) {
    do {
      pvVar5 = (void *)*local_8c;
      uVar4 = FUN_00bba870(pvVar5,'\x01');
      if ((char)uVar4 != '\0') {
        local_9c = *(int *)((int)this + 0x74);
        *(int *)((int)this + 0x74) = local_9c + 1;
        piVar13 = *(int **)((int)pvVar5 + 0x70);
        local_a0 = (int *)0x0;
        local_98 = param_1;
        local_90 = 0;
        local_94 = 1;
        if (((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) ||
           ((param_1 == -0x3c0935d8 || (uVar4 = FUN_01044bf0((int)pvVar5), (char)uVar4 != '\0')))) {
          local_90 = local_90 | 2;
          piVar9 = (int *)FUN_0067ddd0();
          piVar14 = local_a0;
          if (local_a0 != (int *)0x0) {
            local_a0 = (int *)0x0;
            (**(code **)(*piVar14 + 4))((void *)(piVar14));
          }
          cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x57dfe741,0,&local_a0);
          if (cVar2 != '\0') {
            (**(code **)(*local_a0 + 8))((void *)(local_a0), 0);
            FUN_01045200((int *)&local_a0,piVar13);
            piStack_70 = local_a0;
            piStack_74 = piVar13;
            if (local_a0 != (int *)0x0) {
              (**(code **)*local_a0)((void *)(local_a0));
            }
            iStack_6c = local_9c;
            iStack_68 = local_98;
            local_80 = (int *)((uint)local_80 & 0xffffff00);
            uStack_64 = local_94;
            bStack_60 = local_90;
            FUN_01045490((void *)((int)this + 0x58),&uStack_48,(uint *)&piStack_74);
            if (piStack_70 != (int *)0x0) {
              (**(code **)(*piStack_70 + 4))((void *)(piStack_70));
            }
          }
        }
        if (local_a0 != (int *)0x0) {
          (**(code **)(*local_a0 + 4))((void *)(local_a0));
        }
      }
      local_8c = local_8c + 1;
      piVar13 = local_34;
      piVar14 = local_30;
    } while (local_8c != local_30);
  }
  for (; piVar9 = local_30, piVar13 < local_30; piVar13 = piVar13 + 1) {
    local_30 = piVar14;
    if ((int *)*piVar13 != (int *)0x0) {
      (**(code **)(*(int *)*piVar13 + 4))((void *)(*piVar13));
    }
    piVar14 = local_30;
    local_30 = piVar9;
  }
  if ((local_34 != (int *)0x0) && (local_34[-1] != 0)) {
    local_30 = piVar14;
    FUN_00f47380((int)local_34);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef piStack_74
#undef piStack_70
#undef iStack_6c
#undef iStack_68
#undef uStack_64
#undef bStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01047300 @ 0x01047300 (SporeApp(V2).c:1955298) [ci_lift, frame, vcall_this]
void FUN_01047300_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  void *this_00;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar7 = 0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  this_00 = (void *)FUN_01021300();
  uVar3 = FUN_00c30c60((int)this_00);
  if (this_00 != (void *)0x0) {
    FUN_00c344f0(this_00,(int *)&local_14,0);
  }
  iVar8 = (int)local_10 - (int)local_14 >> 2;
  piVar5 = local_14;
  piVar1 = local_10;
  if (0 < iVar8) {
    do {
      uVar4 = FUN_00b8de30(local_14[iVar7]);
      if ((uVar4 != uVar3) &&
         (piVar5 = FUN_01045740(this,uVar4,0,param_1,0x41bc3bc4,'\0','\x01'), piVar5 != (int *)0x0))
      {
        uVar4 = *(uint *)(uVar4 + 0x70);
        if (DAT_016e00d4 == (undefined1 *)0x0) {
          puVar6 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
          if (puVar6 == (undefined1 *)0x0) {
            DAT_016e00d4 = (undefined1 *)0x0;
          }
          else {
            DAT_016e00d4 = FUN_01046e40(puVar6);
          }
        }
        piVar5 = (int *)FUN_01045120(DAT_016e00d4,uVar4,(int)piVar5);
        if (piVar5 != (int *)0x0) {
          FUN_00c32cd0(this_00,local_20);
          (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 5,local_20,1);
        }
      }
      iVar7 = iVar7 + 1;
      piVar5 = local_14;
      piVar1 = local_10;
    } while (iVar7 < iVar8);
  }
  for (; piVar2 = local_10, piVar5 < local_10; piVar5 = piVar5 + 1) {
    local_10 = piVar1;
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
    piVar1 = local_10;
    local_10 = piVar2;
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    local_10 = piVar1;
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c
