/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00572190 @ 0x00572190 (SporeApp(V2).c:176432) [ci_lift, unknown_ret]
undefined4 FUN_00572190_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x48);
  param_1[1] = *(undefined4 *)((int)this + 0x4c);
  uVar1 = *(undefined4 *)((int)this + 0x54);
  param_1[2] = *(undefined4 *)((int)this + 0x50);
  param_1[3] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00572260 @ 0x00572260 (SporeApp(V2).c:176488) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00572260_ghidra(int param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = FUN_00401040();
  if (*(char *)(iVar1 + 0x1c) != '\0') {
    pvVar2 = (void *)FUN_00401040();
    return (undefined4)FUN_0064ab20(pvVar2);
  }
  iVar1 = FUN_00401030();
  uVar3 = FUN_00644df0(iVar1);
  if ((char)uVar3 == '\0') {
    piVar4 = (int *)WindowManager();
    iVar1 = (**(code **)(*piVar4 + 0x84))((void *)(piVar4));
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x31c);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x214);
      }
      else if (iVar1 == 1) {
        iVar1 = *(int *)(param_1 + 0x21c);
      }
      else {
        if (iVar1 != 2) {
          return GHIDRA_UNKNOWN_RET;
        }
        iVar1 = *(int *)(param_1 + 0x218);
      }
      if (iVar1 != 0) {
        FUN_0064aba0(iVar1);
      }
    }
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = FUN_00401030();
  return (undefined4)FUN_0064b6a0(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005722f0 @ 0x005722f0 (SporeApp(V2).c:176534)
void FUN_005722f0(void *this, int param_1)
{
  float fVar1;
  
  *(int *)((int)this + 0x34c) = param_1;
  if (*(char *)((int)this + 0x20e) != '\0') {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_00435f40(0x1d6253c0,0xac23893f,fVar1,0);
  }
  return;
}

// FUN_00572cf0 @ 0x00572cf0 (SporeApp(V2).c:177179) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015e5024
#define DAT_015e5024 (*(undefined4 *)GIMG(0x15e5024))
float10 FUN_00572cf0_ghidra(double param_1_, undefined4 param_2, undefined4 *param_3, float *param_4)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffa4;
  int *piVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_2c GHIDRA_FARR(undefined1, [12], 0x2c)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = DAT_015e5024;
  local_58 = 0.0;
  local_50 = DAT_015e5028;
  local_4c = DAT_015e502c;
  if (param_1 != 0.0) {
    piVar1 = *(int **)((int)param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      local_48 = *param_3;
      local_44 = param_3[1];
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar5 = (uint)local_4 >> 8;
      local_34 = 0x43fa0000;
      local_40 = 0xc1200000;
      local_4 = (float)CONCAT31((uint3)uVar5 & 0xffff00,4);
      local_3c = local_48;
      local_38 = local_44;
      if (*(int *)((int)param_1 + 0x31c) != 2) {
        if (param_4 != (float *)0x0) {
          *param_4 = DAT_015e5024;
          param_4[1] = DAT_015e5028;
          param_4[2] = DAT_015e502c;
        }
        iVar6 = FUN_0059cac0(*(int *)((int)param_1 + 0x360));
        if (iVar6 != 0) {
          return (float10)*(float *)(iVar6 + 0x34);
        }
        return (float10)0;
      }
      piVar4 = (int *)SP_ModelManager();
      uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x26f3933,0);
      if (uVar5 < 0x40) {
        (&uStack_20)[uVar5 >> 5] = (&uStack_20)[uVar5 >> 5] | 1 << ((byte)uVar5 & 0x1f);
      }
      fVar7 = FUN_00628a40(*(int *)((int)param_1 + 0x7c));
      local_4 = (float)fVar7;
      iVar6 = (**(code **)(*piVar1 + 0x24))
                        ((void *)(piVar1), &local_44,&local_50,0,local_2c,&stack0xffffffa4,&uStack_20,0,0);
      if (iVar6 != 0) {
        local_58 = fStack_1c + param_1;
      }
    }
    fVar2 = 1.0 / SQRT(fVar3 * fVar3 + local_4c * local_4c + local_50 * local_50);
    if (param_4 != (float *)0x0) {
      *param_4 = fVar2 * fVar3;
      param_4[1] = fVar2 * local_50;
      param_4[2] = fVar2 * local_4c;
    }
  }
  return (float10)local_58;
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef uStack_20
#undef fStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015e5024
#define DAT_015e5024 (*(float *)GIMG(0x15e5024))

// FUN_00573390 @ 0x00573390 (SporeApp(V2).c:177438) [ci_lift, unknown_ret]
undefined4 FUN_00573390_ghidra(int param_1)
{
  int iVar1;
  void *this;
  undefined1 uVar2;
  
  if (*(int *)(param_1 + 0x360) != 0) {
    iVar1 = FUN_0059ca70(*(int *)(param_1 + 0x360));
    if (iVar1 != 0) {
      uVar2 = 1;
      this = (void *)FUN_0059ca70(*(int *)(param_1 + 0x360));
      FUN_00a04a90(this,uVar2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005737d0 @ 0x005737d0 (SporeApp(V2).c:177649) [vcall_this]
undefined1 FUN_005737d0(void *this, double param_1_, double param_2_, uint param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  
  if (*(char *)((int)this + 0x397) != '\0') {
    return 0;
  }
  *(float *)((int)this + 0x28) = param_1;
  *(float *)((int)this + 0x2c) = param_2;
  *(uint *)((int)this + 0x30) = param_3;
  *(undefined1 *)((int)this + 0x38) = 1;
  if (*(char *)((int)this + 0x2b3) == '\0') {
    iVar1 = *(int *)((int)this + 0x31c);
    if ((iVar1 == 2) && ((param_3 & 0x38) != 0)) {
      (**(code **)(**(int **)((int)this + 0x7c) + 0x18))((void *)(*(int *)((int)this + 0x7c)), param_1,param_2,param_3);
      return 0;
    }
    iVar2 = *(int *)((int)this + 0x34);
    if (((iVar2 == 0x3e9) || (iVar2 == 0x3ea)) ||
       ((iVar2 == 1000 && (*(int *)((int)this + 0x148) == 0)))) {
      if (3.0 < ABS(param_1 - (float)*(int *)((int)this + 0xc0))) {
        *(undefined1 *)((int)this + 0x2b4) = 0;
        return 0;
      }
      if (ABS(param_2 - (float)*(int *)((int)this + 0xc4)) <= 3.0) {
        return 0;
      }
      *(undefined1 *)((int)this + 0x2b4) = 0;
      return 0;
    }
    if (iVar1 == 0) {
      if (*(int **)((int)this + 0x148) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x148) + 0x1c))((void *)(*(int *)((int)this + 0x148)), param_1,param_2,param_3);
        piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x148) + 0x28))((void *)(*(int *)((int)this + 0x148)));
        FUN_004b09b0((void *)((int)this + 0xd0),piVar4);
        SetInStarManagerStressTest(*(void **)((int)this + 0x98),1);
        return uVar3;
      }
    }
    else if (iVar1 == 2) {
      (**(code **)(**(int **)((int)this + 0x7c) + 0x18))((void *)(*(int *)((int)this + 0x7c)), param_1,param_2,param_3);
      return 1;
    }
  }
  else {
    *(undefined1 *)((int)this + 0x2b3) = 0;
  }
  return 1;
}

// FUN_00573970 @ 0x00573970 (SporeApp(V2).c:177719) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00573970_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *this;
  
  if ((*(char *)(param_1 + 0x385) != '\0') && (*(float *)(param_1 + 0x70) == 0.0)) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = (int *)FUN_0059d960(puVar1);
      if (this != (int *)0x0) {
        (**(code **)(*this + 4))((void *)(this));
      }
    }
    FUN_0059d840(this,0x6581b78e,0,0,0,0,0,0,0xffffffff,0x3f800000);
    *(undefined4 *)(param_1 + 0x70) = 0x437a0000;
    if (this != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00573a02. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*this + 8))((void *)(this));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00573a60 @ 0x00573a60 (SporeApp(V2).c:177767) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00573a60_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00573bee();
  undefined4 stack0xffffffbc;
  int *piVar1;
  void *this_00;
  uint uVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(uint, [7], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  piVar1 = (int *)FUN_0067dd10();
  pfVar5 = &local_30;
  pfVar4 = &local_3c;
  this_00 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c4510(this_00,param_1,param_2,pfVar4,pfVar5);
  if (*(void **)((int)this + 0x150) != (void *)0x0) {
    local_30 = local_30 - local_3c;
    fStack_2c = fStack_2c - fStack_38;
    fStack_28 = fStack_28 - fStack_34;
    fVar3 = 1.0 / SQRT(local_30 * local_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
    uVar2 = FUN_004c4a30(*(void **)((int)this + 0x150),1,local_3c,fStack_38,fStack_34,
                         fVar3 * local_30,fVar3 * fStack_2c,fVar3 * fStack_28,auStack_20 + 2,
                         &uStack_24,(float *)0x0,1);
    if ((char)uVar2 != '\0') goto LAB_00573bee;
  }
  piVar1 = (int *)SP_ModelManager();
  auStack_20[2] = 0;
  auStack_20[3] = 0;
  auStack_20[4] = 0;
  auStack_20[5] = 0;
  auStack_20[6] = 0;
  uStack_4 = 4;
  uStack_3 = 1;
  uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x9138fd8d,0);
  if (uVar2 < 0x40) {
    auStack_20[uVar2 >> 5] = auStack_20[uVar2 >> 5] | 1 << ((byte)uVar2 & 0x1f);
  }
  uVar2 = (**(code **)(**(int **)((int)this + 0x84) + 0x24))
                    ((void *)(*(int *)((int)this + 0x84)), &stack0xffffffbc,&fStack_38,0,0,0,auStack_20,0,0);
  if (uVar2 == 0) {
    return 0;
  }
LAB_00573bee: ;
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_4
#undef uStack_3

// FUN_00573c00 @ 0x00573c00 (SporeApp(V2).c:177825) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00573c00_ghidra(void *this, int *param_1, int param_2)
{
  extern uint LAB_00573d28();
  int *this_00;
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = *(int **)((int)this + 0xcc);
  this_00 = (int *)((int)this + 0xcc);
  if ((param_1 == piVar1) && ((param_1 == (int *)0x0 || (param_2 == *(int *)((int)this + 0x3b0)))))
  goto LAB_00573d5a;
  *(int *)((int)this + 0x3b0) = param_2;
  *(int *)((int)this + 0x3b4) = param_2;
  if (piVar1 == param_1) goto LAB_00573d5a;
  if (piVar1 != (int *)0x0) {
    bVar2 = FUN_004a60a0((int)param_1,(int)piVar1);
    if ((*(int *)((int)this + 0xe4) != 0) && (!bVar2)) {
      iVar3 = FUN_0047e6c0(*(int *)((int)this + 0xe4));
      FUN_004a60a0(iVar3,*this_00);
    }
    FUN_0043a830((void *)*this_00,'\0');
  }
  if (param_1 == (int *)0x0) {
    if ((*(uint *)(*this_00 + 0xdc8) >> 3 & 1) != 0) {
      FUN_0043e2b0((void *)*this_00);
    }
    piVar1 = (int *)*this_00;
    if (piVar1 != (int *)0x0) {
      *this_00 = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    if (*(int *)((int)this + 0x498) != 0) {
      FUN_005cc690(*(int *)((int)this + 0x498));
    }
  }
  else if (((uint)param_1[0x372] >> 1 & 1) == 0) {
    FUN_004b09b0(this_00,param_1);
    uVar4 = FUN_004a2060((int)param_1);
    if (((char)uVar4 == '\0') && (*(int *)((int)this + 0x498) != 0)) {
      FUN_005cc690(*(int *)((int)this + 0x498));
    }
    if (*(int *)((int)this + 0x31c) == 1) {
      if ((*(int *)((int)this + 0x3c4) != 0) &&
         (uVar4 = FUN_005ca920(*(int *)((int)this + 0x3c4)), (char)uVar4 != '\0')) {
LAB_00573d28: ;
        FUN_004a88d0(0xbb58117e);
        FUN_0043a830((void *)*this_00,'\x01');
      }
    }
    else if (((*(uint *)(*this_00 + 0xdc8) >> 0xb & 1) == 0) ||
            ((*(uint *)(*this_00 + 0xdc8) >> 10 & 1) == 0)) goto LAB_00573d28;
  }
  if ((*(int *)((int)this + 0x31c) == 0) && ((*(uint *)((int)this + 0x3c) & 0x100) != 0)) {
    FUN_00573520(this,*this_00);
  }
LAB_00573d5a: ;
  *(bool *)((int)this + 0x398) = *this_00 != 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00573d70 @ 0x00573d70 (SporeApp(V2).c:177889) [ci_lift, vcall_this]
void FUN_00573d70_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  char cVar7;
  
  if ((param_1 == (int *)0x0) && (*(char *)((int)this + 0x140) == '\0')) {
    *(undefined1 *)((int)this + 0x140) = 1;
  }
  piVar2 = *(int **)((int)this + 0xe4);
  piVar1 = (int *)((int)this + 0xe4);
  if ((param_1 != piVar2) ||
     ((piVar2 != (int *)0x0 && (iVar3 = FUN_0047ec20((int)piVar2), iVar3 != 0)))) {
    if ((*(int **)((int)this + 0xf4) != (int *)0x0) && (*(int **)((int)this + 0xf4) != param_1)) {
      if (*(char *)((int)this + 0x140) == '\0') {
        *(undefined1 *)((int)this + 0x140) = 1;
      }
      *(undefined4 *)((int)this + 0xf4) = 0;
    }
    if ((int *)*piVar1 != param_1) {
      if (((param_1 != (int *)0x0) && (iVar3 = FUN_0047e6c0((int)param_1), iVar3 != 0)) &&
         ((*(uint *)(iVar3 + 0xdc8) >> 0xb & 1) != 0)) {
        *(undefined1 *)((int)this + 0x140) = 0;
      }
      if (((int *)*piVar1 != (int *)0x0) &&
         ((**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 3,1), *(char *)((int)this + 0x141) != '\0')) {
        if (((int *)*piVar1 != (int *)0x0) &&
           ((iVar3 = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0x50a993c), iVar3 != 0 &&
            (iVar4 = FUN_0047e6c0(iVar3), iVar4 != 0)))) {
          pvVar5 = (void *)FUN_0047e6c0(iVar3);
          cVar7 = '\x01';
          uVar6 = FUN_0043c3d0(pvVar5,iVar3);
          FUN_0043e7e0(pvVar5,uVar6,cVar7);
        }
        *(undefined1 *)((int)this + 0x141) = 0;
      }
      piVar2 = (int *)*piVar1;
      if (param_1 != piVar2) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *piVar1 = (int)param_1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (*piVar1 == 0) {
        FUN_00572020();
      }
      else {
        FUN_00435ed0(0xd2cfe2ad,this);
        FUN_00573c00(this,(int *)0x0,-1);
        (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 0,1);
        iVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
        if ((iVar3 == 0x50a993c) && (*(char *)((int)this + 0x140) != '\0')) {
          iVar4 = FUN_00572770(piVar1);
          pvVar5 = (void *)FUN_0047e6c0(iVar4);
          iVar3 = *piVar1;
          uVar6 = FUN_0043c3d0(pvVar5,iVar4);
          pvVar5 = (void *)FUN_0047e6c0(iVar3);
          FUN_0043e760(pvVar5,uVar6);
          *(undefined1 *)((int)this + 0x141) = 1;
          return;
        }
      }
    }
  }
  return;
}

// FUN_00573f20 @ 0x00573f20 (SporeApp(V2).c:177966) [vcall_this]
void FUN_00573f20(void *this, uint param_1)
{
  void *this_00;
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 1;
    this_00 = (void *)FUN_00401050();
    piVar1 = (int *)FUN_0045ae10(this_00,param_1,iVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
      *(undefined4 *)((int)this + 0x1a0) = 1;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  *(undefined4 *)((int)this + 0x1a0) = 0;
  return;
}

// FUN_00574080 @ 0x00574080 (SporeApp(V2).c:178056) [vcall_this]
void FUN_00574080(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x434) + 4))((void *)(*(int *)((int)this + 0x434)), 0);
    *(undefined4 *)(param_1 + 8) = uVar1;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)this + 0x31c);
    if ((*(int *)((int)this + 0x2a0) == 0) || (*(char *)((int)this + 0x2f1) != '\0')) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 0x2a0) + 0x144);
    }
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((int)this + 0x4b2);
    *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((int)this + 0x4b3);
  }
  return;
}

// FUN_005744b0 @ 0x005744b0 (SporeApp(V2).c:178267) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005744b0_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  
  iVar1 = FUN_00401050();
  cContentValidationSummarizer_Stop(iVar1);
  iVar1 = FUN_00401050();
  cContentValidationSummarizer_Stop(iVar1);
  if (*(int *)((int)this + 0x3c4) != 0) {
    uVar2 = FUN_005ca920(*(int *)((int)this + 0x3c4));
    if ((char)uVar2 != '\0') {
      iVar1 = FUN_00401050();
      iVar1 = FUN_0045b210(iVar1);
      if (iVar1 == 0) {
        iVar1 = 1;
        uVar2 = 0x3f1eaf3;
        pvVar3 = (void *)FUN_00401050();
        FUN_0045ae10(pvVar3,uVar2,iVar1);
      }
      else {
        iVar1 = FUN_00401050();
        cContentValidationSummarizer_Start(iVar1);
      }
    }
  }
  if (param_1 == 0) {
    iVar1 = FUN_00401050();
    iVar1 = FUN_0045b210(iVar1);
    if (iVar1 == 0) {
      iVar1 = 1;
      uVar2 = 0x3f1eaf1;
      pvVar3 = (void *)FUN_00401050();
      return (undefined4)FUN_0045ae10(pvVar3,uVar2,iVar1);
    }
    iVar1 = FUN_00401050();
    cContentValidationSummarizer_Start(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00574850 @ 0x00574850 (SporeApp(V2).c:178436) [ci_lift, frame, regvars, vcall_this]
void FUN_00574850_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
#define local_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar1 = param_1;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x5e4) != 0) {
      if (*(int **)((int)this + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)), 0xb3a88b0b,local_34);
      }
      param_1 = 0;
      uVar2 = FUN_006a12a0(*(int **)((int)this + 0x24),0xd3a86350,&param_1,unaff_EDI,unaff_ESI);
      if ((char)uVar2 != '\0') {
        piVar3 = (int *)FUN_0067dd10();
        puVar9 = (undefined4 *)0x0;
        puVar7 = (undefined4 *)0x0;
        puVar6 = auStack_30;
        puVar5 = auStack_24;
        pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
        FUN_007c3d30(pvVar4,puVar5,puVar6,puVar7,puVar9);
        piVar3 = (int *)FUN_0067dd10();
        pfVar10 = afStack_18;
        pfVar8 = afStack_c;
        pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
        FUN_007c4900(pvVar4,pfVar8,pfVar10);
      }
    }
    (**(code **)(**(int **)((int)this + 0x434) + 0x38))((void *)(*(int *)((int)this + 0x434)), iVar1,0);
  }
  return;
}
#undef local_34
#undef auStack_30
#undef auStack_24
#undef afStack_18
#undef afStack_c

// FUN_00574a60 @ 0x00574a60 (SporeApp(V2).c:178565) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00574a60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00572f00();
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  float unaff_ESI;
  float unaff_EDI;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  pvVar2 = (void *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  FUN_005a2260(pvVar2,&uStack_10,&fStack_14,&uStack_18,afStack_c);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1), 0x3d437f9);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  pvVar2 = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x6771a60);
  if (pvVar2 != (void *)0x0) {
    uVar3 = FUN_0059ca70(*(int *)(param_1 + 0x360));
    FUN_00627060(pvVar2,uVar3);
    FUN_00626b50(pvVar2,uStack_18,unaff_ESI,unaff_EDI,&fStack_14);
    FUN_00625350(pvVar2,&LAB_00572f00,param_1);
  }
  return;
}
#undef uStack_18
#undef fStack_14
#undef uStack_10
#undef afStack_c

// FUN_00574b40 @ 0x00574b40 (SporeApp(V2).c:178600) [frame, vcall_this]
int FUN_00574b40(int param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define pfStack_20 GHIDRA_FVAR(float *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_004accf0(*(int *)(param_1 + 0x98));
  local_28 = 100.0;
  local_2c = 1.0;
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x542ed1b,&local_24), cVar1 != '\0')
      ) && (*(short *)((int)local_24 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(local_24);
    local_2c = *pfVar3;
  }
  FUN_004ad550(*(void **)(param_1 + 0x98),&local_18,'\0');
  fStack_1c = fStack_c - local_18;
  if (fStack_c - local_18 < fStack_8 - fStack_14) {
    fStack_1c = fStack_8 - fStack_14;
  }
  if (fStack_1c < fStack_4 - fStack_10) {
    fStack_1c = fStack_4 - fStack_10;
  }
  fStack_1c = 2.0 / fStack_1c;
  local_24 = (undefined4 *)ghidra_f2p((fStack_1c / local_2c));
  uVar6 = 0;
  if (iVar2 < 1) {
    local_28 = 100.0;
  }
  else {
    do {
      iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
      if ((*(uint *)(iVar4 + 0xdc8) >> 7 & 1) == 0) {
        iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
        if ((*(uint *)(iVar4 + 0xdc8) >> 0xb & 1) == 0) {
          iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
          local_2c = 1.0;
          if (((*(int **)(iVar4 + 0xc) != (int *)0x0) &&
              (cVar1 = (**(code **)(**(int **)(iVar4 + 0xc) + 0x24))((void *)(*(int *)(iVar4 + 0xc)), 0xfba614,&pfStack_20),
              cVar1 != '\0')) && (*(short *)((int)pfStack_20 + 0x12) == 0xd)) {
            pfVar3 = pfStack_20;
            if (((uint)pfStack_20[4] & 0x30) != 0) {
              pfVar3 = (float *)ghidra_f2p(*pfStack_20);
            }
            local_2c = *pfVar3;
          }
          iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
          fVar8 = (*(float *)(iVar4 + 0x1d8) / local_2c) * fStack_1c;
        }
        else {
          pvVar5 = (void *)FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
          FUN_0043f250(pvVar5);
          iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
          fVar7 = FUN_0043f4d0(iVar4);
          fVar8 = (float)(fVar7 * (float10)ghidra_p2f((void *)(local_24)));
        }
      }
      else {
        iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
        fVar7 = (float10)FUN_004a5c40(iVar4);
        fVar8 = (float)(fVar7 * (float10)ghidra_p2f((void *)(local_24)));
      }
      if (fVar8 < local_28) {
        local_28 = fVar8;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar2);
  }
  iVar2 = (int)(local_28 * 100.0);
  if (0xff < iVar2) {
    iVar2 = 0xff;
  }
  return iVar2;
}
#undef local_2c
#undef local_28
#undef local_24
#undef pfStack_20
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00574da0 @ 0x00574da0 (SporeApp(V2).c:178711) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00574da0_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  undefined4 stack0xffffffe8;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_EBX;
  undefined4 uVar4;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
  
  uStack_20 = 0x574dad;
  piVar2 = (int *)SP_ModelManager();
  uStack_20 = 0;
  if (*(char *)((int)this + 0x2f1) == '\0') {
    uStack_24 = 0x9138fd8d;
    uStack_28 = 0x574e4a;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) =
           *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_28 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x4fe3913);
    if (uVar3 < 0x40) {
      (&uStack_20)[uVar3 >> 5] = (&uStack_20)[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0xfeb8df2,0);
    if (uVar3 < 0x40) {
      (&uStack_20)[uVar3 >> 5] = (&uStack_20)[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar4 = 0xfe39de0;
  }
  else {
    if (param_2 == '\0') {
      uStack_24 = 0x509991e6;
      uStack_28 = 0x574dec;
      uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    }
    else {
      uStack_24 = 0x509991e7;
      uStack_28 = 0x574dde;
      uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    }
    if (uVar3 < 0x40) {
      *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) =
           *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_28 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0xfe39de0);
    if (uVar3 < 0x40) {
      *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) =
           *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar4 = 0x26f3933;
  }
  uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), uVar4,0);
  if (uVar3 < 0x40) {
    (&uStack_20)[uVar3 >> 5] = (&uStack_20)[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
  }
  (**(code **)(*unaff_EBX + 0x11c))((void *)(unaff_EBX), &uStack_28,&uStack_20,4);
  iVar1 = *unaff_EBX;
  uVar4 = (**(code **)(iVar1 + 0x144))(0,4,1);
  (**(code **)(iVar1 + 0x140))(uVar4);
  return;
}
#undef uStack_28
#undef uStack_24
#undef uStack_20

// FUN_00574f30 @ 0x00574f30 (SporeApp(V2).c:178781) [ci_lift, frame, vcall_this]
void FUN_00574f30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  bVar7 = *(int *)(param_1 + 0x31c) == 2;
  local_18 = 0;
  local_c = 0.0;
  if ((bVar7) && (*(int *)(param_1 + 0x98) != 0)) {
    local_4 = FUN_004accf0(*(int *)(param_1 + 0x98));
    uVar6 = 0;
    if (0 < local_4) {
      do {
        iVar2 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
        if (*(int *)(iVar2 + 0x33c) != 0) {
          piVar3 = (int *)FUN_00401010();
          piVar3 = (int *)(**(code **)(*piVar3 + 0x58))
                                    ((void *)(piVar3), *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
          if (piVar3 != (int *)0x0) {
            puStack_10 = (undefined4 *)0x0;
            puStack_14 = (undefined4 *)0x0;
            cVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0x46d0560,&puStack_10);
            if ((cVar1 != '\0') &&
               (cVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0x46d0572,&puStack_14), cVar1 != '\0')) {
              pfVar4 = (float *)FUN_005727e0(puStack_14);
              fStack_8 = (*(float *)(iVar2 + 0x1d8) /
                         (*(float *)(iVar2 + 0x1e4) - *(float *)(iVar2 + 0x1e0))) * *pfVar4;
              if (local_c < fStack_8) {
                piVar3 = FUN_005727b0(puStack_10);
                local_18 = *piVar3;
                local_c = fStack_8;
              }
            }
          }
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < local_4);
    }
  }
  iVar2 = *(int *)(param_1 + 0x4c4);
  if ((iVar2 != 0) && ((!bVar7 || (local_18 != *(int *)(param_1 + 0x4c0))))) {
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x347536b);
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,iVar2);
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a0,0);
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
    }
    *(undefined4 *)(param_1 + 0x4c4) = 0;
    *(undefined4 *)(param_1 + 0x4c0) = 0;
  }
  if ((*(int *)(param_1 + 0x4c4) == 0) && (local_18 != 0)) {
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    *(undefined4 *)(param_1 + 0x4c4) = uVar5;
    *(int *)(param_1 + 0x4c0) = local_18;
    FUN_00571f80();
  }
  return;
}
#undef local_18
#undef puStack_14
#undef puStack_10
#undef local_c
#undef fStack_8
#undef local_4

// FUN_005754c0 @ 0x005754c0 (SporeApp(V2).c:179035) [vcall_this]
void FUN_005754c0(int param_1)
{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(param_1 + 0x434);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0xb1b76a19);
  sVar1 = *(short *)((int)puVar3 + 0x12);
  if ((sVar1 == 9) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
      puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  else {
    puVar3 = &DAT_015d1160;
  }
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0,*puVar3);
  FUN_00575270(param_1);
  return;
}

// FUN_00575520 @ 0x00575520 (SporeApp(V2).c:179063) [code_label, frame, vcall_this]
void FUN_00575520(void *this, double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  extern uint LAB_00575545();
  extern uint LAB_0057556e();
  float fVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  void *this_00;
  float fVar9;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int **)((int)this + 0x148) == (int *)0x0) {
LAB_00575545: ;
    bVar4 = false;
  }
  else {
    iVar6 = (**(code **)(**(int **)((int)this + 0x148) + 0xc))((void *)(*(int *)((int)this + 0x148)), 0x5fde642e);
    bVar4 = true;
    if (iVar6 == 0) goto LAB_00575545;
  }
  if (*(int **)((int)this + 0x148) != (int *)0x0) {
    iVar6 = (**(code **)(**(int **)((int)this + 0x148) + 0xc))((void *)(*(int *)((int)this + 0x148)), 0xbb46d99a);
    bVar5 = true;
    if (iVar6 != 0) goto LAB_0057556e;
  }
  bVar5 = false;
LAB_0057556e: ;
  piVar3 = *(int **)((int)this + 0x324);
  for (piVar7 = *(int **)((int)this + 800); (piVar7 != piVar3 && (*piVar7 != -0x44b92666));
      piVar7 = piVar7 + 1) {
  }
  iVar6 = FUN_00401070();
  puVar8 = (undefined4 *)(iVar6 + 0x50);
  if (((*(char *)((int)this + 0xe9) != '\0') || (bVar4)) || (bVar5)) {
    puVar8 = (undefined4 *)(iVar6 + 0x30);
  }
  else if (*(char *)((int)this + 0xe8) != '\0') {
    puVar8 = (undefined4 *)(iVar6 + 0x20);
  }
  fVar1 = (float)puVar8[3];
  uStack_18 = *puVar8;
  uStack_14 = puVar8[1];
  uStack_10 = puVar8[2];
  if (*(float *)(iVar6 + 0xb4) == 0.0) {
    param_1 = 1.0;
  }
  else {
    fVar9 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    param_1 = (fVar9 * 0.001) / *(float *)(iVar6 + 0xb4);
  }
  for (this_00 = *(void **)(*(int *)((int)this + 0x14c) + 0xe8); this_00 != (void *)0x0;
      this_00 = (void *)FUN_004a5970((int)this_00)) {
    fVar9 = fVar1;
    uStack_24 = uStack_18;
    uStack_20 = uStack_14;
    uStack_1c = uStack_10;
    if (this_00 == *(void **)((int)this + 0xcc)) {
      uStack_24 = *(undefined4 *)(iVar6 + 0x40);
      fVar9 = *(float *)(iVar6 + 0x4c);
      uStack_20 = *(undefined4 *)(iVar6 + 0x44);
      uStack_1c = *(undefined4 *)(iVar6 + 0x48);
      uStack_c = uStack_24;
      uStack_8 = uStack_20;
      uStack_4 = uStack_1c;
    }
    fVar2 = *(float *)(*(int *)((int)this_00 + 0x10) + 0x58);
    if (param_1 <= ABS(fVar9 - fVar2)) {
      if (fVar9 <= fVar2) {
        fVar9 = fVar2 - param_1;
      }
      else {
        fVar9 = fVar2 + param_1;
      }
    }
    FUN_00440c00(this_00,fVar9);
    FUN_00440bc0(this_00,&uStack_24);
  }
  if ((piVar7 != piVar3) && ((bVar5 || (*(char *)((int)this + 0xe9) != '\0')))) {
    FUN_005ce210(*(void **)((int)this + 0x14c),1);
    return;
  }
  FUN_005ce210(*(void **)((int)this + 0x14c),0);
  return;
}
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_005757b0 @ 0x005757b0 (SporeApp(V2).c:179176) [vcall_this]
void FUN_005757b0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    FUN_0043cad0(*(int *)(param_1 + 0xd4));
    FUN_0043c710(*(int *)(param_1 + 0xd4));
  }
  if (*(char *)(param_1 + 0x4d4) != '\0') {
    piVar1 = (int *)FUN_00401060();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0x1002,0,0,1);
    }
    *(undefined1 *)(param_1 + 0x4d4) = 0;
  }
  return;
}

// FUN_00575f70 @ 0x00575f70 (SporeApp(V2).c:179249) [ci_lift, vcall_this]
void FUN_00575f70_ghidra(int param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  
  if (*(char *)(param_1 + 0x2b0) != '\0') {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x50))((void *)(*(int *)(param_1 + 0x20)));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
      if ((iVar4 != 0) && ((iVar2 = *(int *)(param_1 + 0x31c), iVar2 == 1 || (iVar2 == 0)))) {
        if (*(char *)(param_1 + 0x74) == '\0') {
          if (iVar2 == 0) {
            FUN_005a2400(iVar4);
          }
          else if (iVar2 == 1) {
            FUN_005a24c0(iVar4);
          }
          if (*(int *)(param_1 + 0xa0) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa0) + 4);
            *puVar1 = *puVar1 | 1;
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa8) + 4);
            *puVar1 = *puVar1 | 1;
          }
          if (*(int *)(param_1 + 0xa4) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + 4);
            *puVar1 = *puVar1 | 1;
          }
          iVar4 = FUN_00401050();
          iVar4 = FUN_0045b210(iVar4);
          if (iVar4 != 0) {
            iVar4 = FUN_00401050();
            FUN_0045b150(iVar4);
          }
          iVar4 = FUN_00401050();
          iVar4 = FUN_0045b210(iVar4);
          if (iVar4 != 0) {
            iVar4 = FUN_00401050();
            FUN_0045b150(iVar4);
          }
          uVar6 = *(uint *)(param_1 + 0x27c);
          if (uVar6 != 0) {
            iVar4 = 1;
            pvVar5 = (void *)FUN_00401050();
            FUN_0045ae10(pvVar5,uVar6,iVar4);
          }
          uVar6 = *(uint *)(param_1 + 0x280);
          if (uVar6 != 0) {
            iVar4 = 1;
            pvVar5 = (void *)FUN_00401050();
            FUN_0045ae10(pvVar5,uVar6,iVar4);
          }
        }
        else {
          FUN_005a2370(iVar4);
          if (*(int *)(param_1 + 0xa0) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa0) + 4);
            *puVar1 = *puVar1 & 0xfffffffe;
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa8) + 4);
            *puVar1 = *puVar1 & 0xfffffffe;
          }
          if (*(int *)(param_1 + 0xa4) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + 4);
            *puVar1 = *puVar1 & 0xfffffffe;
          }
          iVar4 = FUN_00401050();
          iVar4 = FUN_0045b210(iVar4);
          if (iVar4 != 0) {
            iVar4 = FUN_00401050();
            FUN_0045b150(iVar4);
          }
          iVar4 = FUN_00401050();
          iVar4 = FUN_0045b210(iVar4);
          if (iVar4 != 0) {
            iVar4 = FUN_00401050();
            FUN_0045b150(iVar4);
            *(bool *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) == '\0';
            return;
          }
        }
        *(bool *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) == '\0';
      }
    }
  }
  return;
}

// FUN_00577130 @ 0x00577130 (SporeApp(V2).c:180038) [frame]
void FUN_00577130(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(char *)((int)this + 0x20e) != '\0') {
    if (param_1 != (void *)0x0) {
      FUN_00440b90(param_1,local_c);
      DAT_015e4eec = DAT_015e4eec + 1;
      FUN_00435f40(0x1d6253c0,0xc8b0416e,(float)DAT_015e4eec,0);
    }
    if (*(char *)((int)this + 0x20e) != '\0') {
      fVar2 = FUN_0048ca10(*(void **)((int)this + 0x98));
      FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar2,0);
      if (*(char *)((int)this + 0x20e) != '\0') {
        iVar1 = FUN_0048cc20(*(void **)((int)this + 0x98));
        FUN_00435f40(0x1d6253c0,0x5ee38119,(float)iVar1,0);
      }
    }
  }
  return;
}
#undef local_c

// FUN_005771f0 @ 0x005771f0 (SporeApp(V2).c:180065) [frame]
void FUN_005771f0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(char *)((int)this + 0x20e) != '\0') {
    if (param_1 != (void *)0x0) {
      FUN_00440b90(param_1,local_c);
      FUN_00435f40(0x1d6253c0,0xbb98bc04,(float)DAT_015e4eec,0);
    }
    if (*(char *)((int)this + 0x20e) != '\0') {
      fVar2 = FUN_0048ca10(*(void **)((int)this + 0x98));
      FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar2,0);
      if (*(char *)((int)this + 0x20e) != '\0') {
        iVar1 = FUN_0048cc20(*(void **)((int)this + 0x98));
        FUN_00435f40(0x1d6253c0,0x5ee38119,(float)iVar1,0);
      }
    }
  }
  return;
}
#undef local_c

// FUN_005772b0 @ 0x005772b0 (SporeApp(V2).c:180091) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005772b0_ghidra(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
    puVar1 = *(undefined4 **)(param_1 + 0xf0);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xf0) = 0;
      if (1 < (int)puVar1[0x10]) {
        puVar1[0x10] = puVar1[0x10] + -1;
        return GHIDRA_UNKNOWN_RET;
      }
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00577310 @ 0x00577310 (SporeApp(V2).c:180116) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00577310_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  char cVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_24 GHIDRA_FARR(int, [7], 0x24)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x308) == 0) {
    pvVar2 = (void *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
    if (pvVar2 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_007b07e0(pvVar2,0xffffffff);
    }
    piVar5 = *(int **)((int)this + 0x308);
    if (piVar3 != piVar5) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x308) = piVar3;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    local_24[0] = -0x7efb1b50;
    local_24[1] = 0x510a95b;
    local_24[2] = 0x40464100;
    FUN_007b1e90(local_24);
    local_24[3] = 0x9d1fcc2f;
    local_24[4] = 0x510a95b;
    local_24[5] = 0x40464100;
    FUN_007b1e90(local_24 + 3);
    local_24[6] = 0x7d708f46;
    piStack_8 = (int *)0x510a95b;
    uStack_4 = 0x40464100;
    FUN_007b1e90(local_24 + 6);
  }
  piVar3 = param_1;
  if (param_1 != (int *)0xffffffff) {
    param_1 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar5 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uVar6 = DAT_0150cdd4;
    cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar3,DAT_0150cdd4,&param_1);
    if (cVar1 != '\0') {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
      if (pvVar2 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_007b07e0(pvVar2,0xffffffff);
      }
      piVar4 = *(int **)((int)this + 0x30c);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0x30c) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      FUN_006a12a0(piStack_8,0x700ed5e1,&stack0xffffffcc,piVar3,uVar6);
    }
    if (piStack_8 != (int *)0x0) {
      (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
    }
  }
  return;
}
#undef local_24
#undef piStack_8
#undef uStack_4

// FUN_00577650 @ 0x00577650 (SporeApp(V2).c:180294) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00577650_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffc0;
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  void *this;
  undefined4 uVar14;
  int *unaff_EDI;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  char cVar19;
  int *piVar20;
#define cStack_4d GHIDRA_FVAR(char, 0x4d)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define aiStack_1c GHIDRA_FARR(int, [7], 0x1c)
  
  piVar6 = (int *)FUN_0067dcd0();
  FUN_006b1f90();
  piVar7 = (int *)FUN_0067dd60();
  (**(code **)(*piVar7 + 0x68))((void *)(piVar7), *(undefined4 *)((int)param_1 + 0x28c));
  puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,"Editor",0);
  if (puVar8 == (undefined4 *)0x0) {
    piStack_30 = (int *)0x0;
  }
  else {
    piStack_30 = FUN_004b9c70(puVar8);
    if (piStack_30 != (int *)0x0) {
      (**(code **)*piStack_30)((void *)(piStack_30));
    }
  }
  uVar9 = FUN_004af260(*(void **)((int)param_1 + 0x9c),piStack_30);
  if ((char)uVar9 == '\0') {
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
      return;
    }
  }
  else {
    aiStack_1c[0] = piStack_30[2];
    piVar7 = piStack_30 + 2;
    aiStack_1c[2] = piStack_30[4];
    piVar18 = aiStack_1c;
    aiStack_1c[1] = 0x1a99b06b;
    piVar20 = (int *)0x0;
    piVar17 = piStack_30;
    uVar2 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    cVar19 = (char)piVar17;
    uVar14 = CONCAT13(uVar2,(int3)piVar18);
    piVar18 = piStack_30;
    cVar3 = (**(code **)(*piVar6 + 0x6c))((void *)(piVar6), piStack_30,1);
    cStack_4d = (char)((uint)puStack_2c >> 0x18);
    if ((cStack_4d != '\0') && (cVar3 != '\0')) {
      iVar10 = FUN_00574a20(param_1,*(void **)((int)param_1 + 0x154));
      if (iVar10 != 0) {
        puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
          uVar16 = uVar14;
        }
        else {
          puVar8 = FUN_004b9da0(puVar8);
          uVar16 = uVar14;
        }
        FUN_00572660(&stack0xffffffc0,puVar8);
        FUN_0046d840((void *)0x0,unaff_EDI);
        iVar10 = piStack_30[4];
        unaff_EDI[2] = *piVar7;
        unaff_EDI[3] = 0xf43029a;
        unaff_EDI[4] = iVar10;
        piVar17 = (int *)0x0;
        uVar14 = uVar16;
        (**(code **)(*piVar6 + 0x20))((void *)(piVar6), unaff_EDI,0,uVar16,0,0);
        cVar5 = (char)((uint)uVar16 >> 0x18);
        cVar3 = (**(code **)(*piVar6 + 0x6c))((void *)(piVar6), unaff_EDI,1);
        if ((cVar5 == '\0') || (cVar3 == '\0')) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
          (**(code **)(*piVar17 + 4))((void *)(piVar17));
          return;
        }
        (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      }
      cVar3 = '\0';
      if (((((*(int *)((int)param_1 + 0x388) == 2) && (*(char *)((int)param_1 + 0x4b5) != '\0')) &&
           (*(int *)(*(int *)((int)param_1 + 0x9c) + 0x10) != 0x3d97a8e4)) ||
          (*(int *)((int)param_1 + 0x388) == 1)) && (cVar3 = '\0', bVar4 = FUN_004f3d60(), bVar4)) {
        cVar3 = '\x01';
      }
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Pollinator",0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = FUN_00550450(puVar8);
      }
      FUN_00572660(&stack0xffffffc0,puVar8);
      piVar17 = *(int **)((int)param_1 + 0x9c);
      puVar8 = (undefined4 *)((int)param_1 + 0x1d0);
      psVar11 = (short *)(**(code **)(*(int *)((int)param_1 + 0xc) + 0x14))((void *)((int)param_1 + 0xc));
      psVar12 = (short *)(**(code **)(*piVar17 + 0xc))((void *)(piVar17));
      psVar13 = (short *)(**(code **)(*piVar17 + 4))((void *)(piVar17));
      SP_Pollen_PollinatorAssetMetadata_SetMetadataFromFields(unaff_EDI,piVar7,psVar13,psVar12,psVar11,puVar8,cVar3);
      cVar3 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6), unaff_EDI,0,uVar14,0);
      cVar5 = FUN_006ad010(unaff_EDI);
      if ((cVar3 != '\0') && (cVar5 != '\0')) {
        this = (void *)FUN_005f7930();
        if (this != (void *)0x0) {
          piVar6 = (int *)FUN_0046f260(*(undefined4 **)((int)param_1 + 0x28c));
          FUN_005fa8d0(this,(int)piVar18,piVar6);
        }
        if (cVar19 == '\0') {
          *(undefined1 *)((int)param_1 + 0x4b0) = 1;
        }
        else {
          piVar6 = (int *)FUN_00607a60();
          cVar3 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6));
          if (cVar3 == '\0') {
            FUN_00572430(*(int *)((int)param_1 + 0x9c) + 0xc);
          }
        }
        if (piVar18[3] == 0x2b978c46) {
          if (*(int *)((int)param_1 + 0x588) == *(int *)((int)param_1 + 0x58c)) {
            if ((*(char *)((int)param_1 + 0x4b8) != '\0') &&
               (iVar10 = FUN_00552300(puStack_2c), iVar10 == 1)) {
              iVar10 = SP_W1G2_55_FindModelPart(puStack_2c,-0x5bd98cf5);
              if (iVar10 != 0) {
                uVar14 = SP_W1G2_55_FindModelPart(puStack_2c,-0x5bd98cf5);
                SP_W1G2_55_SummarizeVehiclePart(piVar7,uVar14);
              }
              iVar10 = SP_W1G2_55_FindModelPart(puStack_2c,-0x52a9f7f4);
              if (iVar10 != 0) {
                uVar14 = SP_W1G2_55_FindModelPart(puStack_2c,-0x52a9f7f4);
                SP_W1G2_55_SummarizeVehiclePart(piVar7,uVar14);
              }
              iVar10 = SP_W1G2_55_FindModelPart(puStack_2c,-0x8e05cef);
              if (iVar10 != 0) {
                uVar14 = SP_W1G2_55_FindModelPart(puStack_2c,-0x8e05cef);
                SP_W1G2_55_SummarizeVehiclePart(piVar7,uVar14);
              }
              iVar10 = SP_W1G2_55_FindModelPart(puStack_2c,-0x414ad735);
              if (iVar10 != 0) {
                uVar14 = SP_W1G2_55_FindModelPart(puStack_2c,-0x414ad735);
                SP_W1G2_55_SummarizeVehiclePart(piVar7,uVar14);
              }
              iVar10 = SP_W1G2_55_FindModelPart(puStack_2c,0x2db6dad3);
              if (iVar10 != 0) {
                uVar14 = SP_W1G2_55_FindModelPart(puStack_2c,0x2db6dad3);
                SP_W1G2_55_SummarizeVehiclePart(piVar7,uVar14);
              }
            }
          }
          else {
            iVar10 = *(int *)((int)param_1 + 0x58c) - *(int *)((int)param_1 + 0x588) >> 2;
            iVar15 = 0;
            unaff_EDI = piVar20;
            if (0 < iVar10) {
              do {
                iVar1 = *(int *)(*(int *)((int)param_1 + 0x588) + iVar15 * 4);
                if (iVar1 != 0) {
                  SP_W1G2_55_SummarizeVehiclePart(piVar7,iVar1);
                }
                iVar15 = iVar15 + 1;
              } while (iVar15 < iVar10);
            }
          }
        }
      }
      if (unaff_EDI != (int *)0x0) {
        (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      }
      (**(code **)(*piVar18 + 4))((void *)(piVar18));
      return;
    }
    (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
  }
  return;
}
#undef cStack_4d
#undef piStack_30
#undef puStack_2c
#undef aiStack_1c

// FUN_00577dd0 @ 0x00577dd0 (SporeApp(V2).c:180627)
void FUN_00577dd0(int param_1)
{
  int iVar1;
  
  if (((*(int *)(param_1 + 0x360) != 0) && (*(void **)(param_1 + 0x150) != (void *)0x0)) &&
     (iVar1 = FUN_004c49e0(*(void **)(param_1 + 0x150),1), iVar1 != 0)) {
    return;
  }
  FUN_004ad110(*(int *)(param_1 + 0x98));
  *(undefined1 *)(param_1 + 0x385) = 0;
  return;
}

// FUN_00577e10 @ 0x00577e10 (SporeApp(V2).c:180643) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015e5024
#undef DAT_015e50a0
#define DAT_015e5024 (*(undefined4 *)GIMG(0x15e5024))
#define DAT_015e50a0 (*(undefined4 *)GIMG(0x15e50a0))
void FUN_00577e10_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x160);
  extern uint LAB_00578a92();
  char cVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float *pfVar8;
  void *pvVar9;
  byte bVar10;
  void *pvVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(void *, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(void *, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(void *, 0x114)
#define local_110 GHIDRA_FVAR(void *, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float *, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(void *, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define afStack_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  local_100 = (float)param_1;
  if (param_1 < 0) {
    local_100 = local_100 + 4.2949673e+09;
  }
  local_dc = local_100 * 0.001;
  local_110 = (void *)((*(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c)) / 0x30);
  local_138 = 1.15;
  if (local_110 != (void *)0x0) {
    local_f4 = 3.4028235e+38;
    local_148 = -3.4028235e+38;
    local_f8 = 3.4028235e+38;
    local_14c = -3.4028235e+38;
    local_e8 = -3.4028235e+38;
    local_f0 = 3.4028235e+38;
    local_144 = -3.4028235e+38;
    local_ec = -3.4028235e+38;
    local_e4 = -3.4028235e+38;
    fVar2 = (float)FUN_0059ca70(*(int *)((int)this + 0x360));
    fVar3 = *(float *)(*(int *)((int)fVar2 + 0x180) + 0x6c);
    if ((1.15 < fVar3) && (local_138 = fVar3 * 1.5, 3.75 < local_138)) {
      local_138 = 3.75;
    }
    fVar13 = FUN_0062ace0(fVar2,'\0');
    local_130 = (void *)ghidra_f2p((float)fVar13);
    fVar3 = (float)FUN_0059ca70(*(int *)((int)this + 0x360));
    fVar13 = FUN_0062ace0(fVar3,'\x01');
    local_150 = (float)fVar13;
    if (local_138 < local_150 + ghidra_p2f((void *)(local_130))) {
      local_138 = local_150 + ghidra_p2f((void *)(local_130));
    }
    iVar12 = *(int *)((int)fVar2 + 0x180);
    local_ec = *(float *)(iVar12 + 0x7c);
    local_e8 = *(float *)(iVar12 + 0x80);
    local_e4 = *(float *)(iVar12 + 0x84);
    local_f8 = *(float *)(iVar12 + 0x70);
    local_f4 = *(float *)(iVar12 + 0x74);
    local_f0 = *(float *)(iVar12 + 0x78);
    FUN_0059d110(*(void **)((int)this + 0x360),*(int **)((int)this + 0x364),&local_120);
    pvVar11 = (void *)0x0;
    local_f8 = (local_120 + local_f8) - 0.075;
    local_f4 = (local_f4 + local_11c) - 0.075;
    local_f0 = (local_f0 + local_118) - 0.075;
    local_ec = local_120 + local_ec + 0.075;
    local_e8 = local_e8 + local_11c + 0.075;
    local_e4 = local_e4 + local_118 + 0.075;
    if (local_110 != (void *)0x0) {
      local_114 = local_110;
      fVar13 = (float10)(int)local_110;
      if ((int)local_110 < 0) {
        fVar13 = fVar13 + (float10)4.2949673e+09;
      }
      fVar3 = DAT_015e50a4 * local_138;
      local_140 = DAT_015e50a8 * local_138;
      local_128 = DAT_015e50ac * local_138;
      local_104 = local_24 + 1;
      piVar7 = local_3c;
      for (pvVar9 = local_110; pvVar9 != (void *)0x0; pvVar9 = (void *)((int)pvVar9 + -1)) {
        *piVar7 = -1;
        piVar7 = piVar7 + 1;
      }
      iVar12 = 0;
      fVar2 = local_160;
      do {
        fVar14 = (float10)(int)pvVar11;
        if ((int)pvVar11 < 0) {
          fVar14 = fVar14 + (float10)4.2949673e+09;
        }
        pvVar9 = (void *)0x0;
        fVar14 = (fVar14 / fVar13) * (float10)DAT_015e50a0;
        fVar16 = (float)fVar14;
        local_108 = fVar16;
        if (pvVar11 != (void *)0x0) {
          do {
            if (ABS((float10)afStack_c0[(int)pvVar9] - fVar14) < (float10)0.26) {
              fVar16 = fVar16 + 0.26;
              fVar14 = (float10)fVar16;
              local_108 = fVar16;
            }
            pvVar9 = (void *)((int)pvVar9 + 1);
          } while (pvVar9 < pvVar11);
        }
        fVar15 = (float10)fsin(fVar14);
        local_13c = (float)fVar15;
        fVar14 = (float10)fcos(fVar14);
        local_7c = (float)fVar14;
        fVar17 = 1.0 - local_7c;
        local_b0 = fVar17 * DAT_015e502c;
        fVar16 = fVar17 * DAT_015e5024;
        local_50 = local_13c * DAT_015e5024;
        local_44 = local_13c * DAT_015e502c;
        local_ac = fVar16 * DAT_015e5024 + local_7c;
        local_78 = local_13c * DAT_015e5028;
        fVar17 = fVar17 * DAT_015e5028;
        local_9c = fVar16 * DAT_015e5028 + local_44;
        local_84 = fVar16 * DAT_015e502c - local_78;
        local_a4 = fVar17 * DAT_015e5024 - local_44;
        local_74 = fVar17 * DAT_015e502c + local_50;
        local_8c = fVar17 * DAT_015e5028 + local_7c;
        local_7c = local_b0 * DAT_015e502c + local_7c;
        local_94 = local_b0 * DAT_015e5028 - local_50;
        local_6c = fVar3 * local_9c + local_94 * local_128 + local_8c * local_140;
        fVar16 = fVar3 * local_84 + local_7c * local_128 + local_74 * local_140 + local_118;
        fVar17 = local_6c + local_11c;
        local_104[-1] =
             fVar3 * local_ac + (local_b0 * DAT_015e5024 + local_78) * local_128 +
             local_a4 * local_140 + local_120;
        *local_104 = fVar17;
        local_104[1] = fVar16;
        local_64 = local_104[-1] * local_104[-1] + fVar16 * fVar16 + fVar17 * fVar17;
        if (SQRT(local_64) <= 4.0) {
          *(float *)((int)afStack_c0 + iVar12) = local_108;
        }
        else {
          local_134 = local_108 + 0.26;
          local_12c = local_108 - 0.26;
          fVar16 = 0.0;
          local_124 = 0.0;
          bVar10 = 0;
LAB_00578428: ;
          do {
            local_160 = fVar2;
            fVar17 = local_124;
            if (0xb < bVar10) goto LAB_00578a92;
            while ((local_124 = fVar17, fVar16 == 0.0 && (bVar10 < 0xc))) {
              fVar14 = (float10)fsin((float10)local_134);
              local_13c = (float)fVar14;
              fVar14 = (float10)fcos((float10)local_134);
              local_40 = local_13c * DAT_015e5024;
              local_5c = local_13c * DAT_015e502c;
              local_130 = (void *)ghidra_f2p((local_13c * DAT_015e5028));
              local_68 = (float)fVar14;
              fVar16 = 1.0 - local_68;
              fVar2 = fVar16 * DAT_015e5024;
              afStack_c0[3] = fVar2 * DAT_015e5024 + local_68;
              local_70 = fVar2 * DAT_015e5028 + local_5c;
              local_a0 = fVar2 * DAT_015e502c - ghidra_p2f((void *)(local_130));
              fVar2 = fVar16 * DAT_015e5028;
              local_98 = fVar2 * DAT_015e502c + local_40;
              local_48 = fVar2 * DAT_015e5028 + local_68;
              fVar16 = fVar16 * DAT_015e502c;
              local_a8 = fVar16 * DAT_015e5028 - local_40;
              local_68 = fVar16 * DAT_015e502c + local_68;
              fVar2 = fVar3 * afStack_c0[3] + (fVar16 * DAT_015e5024 + ghidra_p2f((void *)(local_130))) * local_128
                      + (fVar2 * DAT_015e5024 - local_5c) * local_140 + local_120;
              local_15c = fVar3 * local_70 + local_a8 * local_128 + local_48 * local_140 + local_11c
              ;
              local_158 = fVar3 * local_a0 + local_68 * local_128 + local_98 * local_140 + local_118
              ;
              local_4c = fVar2 * fVar2 + local_15c * local_15c + local_158 * local_158;
              fVar16 = local_134;
              fVar17 = local_134;
              if (4.0 < SQRT(local_4c)) {
                fVar14 = (float10)fsin((float10)local_12c);
                local_150 = (float)fVar14;
                fVar14 = (float10)fcos((float10)local_12c);
                local_60 = local_150 * DAT_015e5024;
                local_90 = local_150 * DAT_015e502c;
                local_150 = local_150 * DAT_015e5028;
                fVar16 = (float)fVar14;
                fVar18 = 1.0 - fVar16;
                fVar2 = fVar18 * DAT_015e5024;
                local_88 = fVar2 * DAT_015e5024 + fVar16;
                local_80 = fVar2 * DAT_015e5028 + local_90;
                fVar17 = fVar18 * DAT_015e5028;
                local_d4 = fVar2 * DAT_015e502c - local_150;
                local_e0 = fVar17 * DAT_015e502c + local_60;
                fVar18 = fVar18 * DAT_015e502c;
                local_54 = fVar18 * DAT_015e5024 + local_150;
                local_58 = fVar18 * DAT_015e5028 - local_60;
                local_cc = fVar18 * DAT_015e502c + fVar16;
                local_13c = fVar3 * local_88;
                local_c4 = local_13c + local_54 * local_128 +
                           (fVar17 * DAT_015e5024 - local_90) * local_140;
                fVar2 = local_120 + local_c4;
                local_15c = local_11c +
                            fVar3 * local_80 + local_58 * local_128 +
                            (fVar17 * DAT_015e5028 + fVar16) * local_140;
                local_158 = local_118 +
                            fVar3 * local_d4 + local_cc * local_128 + local_e0 * local_140;
                local_d8 = fVar2 * fVar2 + local_15c * local_15c + local_158 * local_158;
                fVar16 = local_12c;
                fVar17 = local_12c;
                if (4.0 < SQRT(local_d8)) {
                  local_134 = local_134 + 0.26;
                  local_12c = local_12c - 0.26;
                  bVar10 = bVar10 + 1;
                  if (DAT_015e50a0 < local_134) {
                    local_134 = local_134 - DAT_015e50a0;
                  }
                  fVar16 = local_124;
                  fVar17 = local_124;
                  if (local_12c < 0.0) {
                    local_12c = DAT_015e50a0 + local_12c;
                  }
                }
              }
            }
            pvVar9 = (void *)0x0;
            if (iVar12 != 0) {
              pfVar8 = local_24 + 2;
              do {
                local_114 = (void *)ghidra_f2p((*pfVar8 - local_158));
                local_10c = pfVar8[-1] - local_15c;
                fVar16 = pfVar8[-2] - fVar2;
                local_fc = fVar16 * fVar16 + local_10c * local_10c +
                           ghidra_p2f((void *)(local_114)) * ghidra_p2f((void *)(local_114));
                local_d0 = local_10c;
                local_c8 = local_114;
                if (SQRT(local_fc) < 0.5) {
                  if (bVar10 < 0xc) {
                    fVar16 = 0.0;
                    local_134 = local_134 + 0.26;
                    local_12c = local_12c - 0.26;
                    local_124 = 0.0;
                    goto LAB_00578428;
                  }
                  fVar2 = (fVar2 + pfVar8[-2]) * 0.5 - fVar16;
                  local_15c = (local_15c + pfVar8[-1]) * 0.5 - local_10c;
                  local_158 = (local_158 + *pfVar8) * 0.5 - ghidra_p2f((void *)(local_114));
                  local_124 = DAT_015e50a0;
                }
                pvVar9 = (void *)((int)pvVar9 + 1);
                pfVar8 = pfVar8 + 3;
                fVar16 = local_124;
              } while (pvVar9 < pvVar11);
            }
          } while (fVar16 == 0.0);
          local_104[-1] = fVar2;
          *local_104 = local_15c;
          local_104[1] = local_158;
          *(float *)((int)afStack_c0 + iVar12) = fVar16;
          local_160 = fVar2;
        }
LAB_00578a92: ;
        pvVar11 = (void *)((int)pvVar11 + 1);
        local_104 = local_104 + 3;
        iVar12 = iVar12 + 4;
      } while (pvVar11 < local_110);
    }
    local_154 = (void *)0x0;
    if (local_110 != (void *)0x0) {
      pfVar8 = local_24 + 2;
      do {
        local_150 = 3.4028235e+38;
        local_160 = pfVar8[-2];
        local_15c = pfVar8[-1];
        local_158 = *pfVar8;
        pvVar11 = (void *)0x0;
        local_130 = (void *)0xffffffff;
        iVar12 = 0;
        do {
          if (local_3c[(int)pvVar11] == -1) {
            FUN_0059d110(*(void **)((int)this + 0x360),
                         *(int **)(*(int *)((int)this + 0x36c) + iVar12),&local_14c);
            local_114 = (void *)ghidra_f2p(((local_160 - local_14c) * (local_160 - local_14c) +
                                 (local_15c - local_148) * (local_15c - local_148) +
                                (local_158 - local_144) * (local_158 - local_144)));
            local_10c = SQRT(ghidra_p2f((void *)(local_114)));
            if ((local_10c < local_150) &&
               (uVar4 = SP_LineIntersectsBox(&local_14c,&local_160,(int)&local_f8,&local_fc),
               (char)uVar4 == '\0')) {
              local_150 = local_10c;
              local_130 = pvVar11;
            }
          }
          pvVar11 = (void *)((int)pvVar11 + 1);
          iVar12 = iVar12 + 0x30;
        } while (pvVar11 < local_110);
        if (local_130 != (void *)0xffffffff) {
          local_3c[(int)local_130] = (int)local_154;
        }
        local_154 = (void *)((int)local_154 + 1);
        pfVar8 = pfVar8 + 3;
      } while (local_154 < local_110);
    }
  }
  local_fc = (float)((*(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c)) / 0x30);
  local_154 = (void *)0x0;
  if (0 < (int)local_fc) {
    iVar12 = 0;
    do {
      pvVar11 = local_154;
      if (((*(int *)((int)this + 0x360) == 0) || (*(int *)((int)this + 0x364) == 0)) ||
         (*(int *)(*(int *)((int)this + 0x36c) + iVar12) == 0)) goto LAB_00579476;
      iVar5 = FUN_0059cac0(*(int *)((int)this + 0x360));
      (**(code **)(**(int **)(iVar5 + 8) + 0x58))((void *)(*(int *)(iVar5 + 8)), &local_150,&local_d0,&local_c8,0);
      cVar1 = *(char *)(*(int *)((int)this + 0x36c) + 0x1b + iVar12);
      if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
        *(float *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c)) =
             *(float *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c)) - local_100 * 0.001;
        if (0.0 < *(float *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c))) {
          *(undefined1 *)(iVar12 + 0x1b + *(int *)((int)this + 0x36c)) = 3;
        }
        else {
          iVar5 = FUN_0059cac0(*(int *)((int)this + 0x360));
          uVar4 = (**(code **)(**(int **)(iVar5 + 8) + 8))((void *)(*(int *)(iVar5 + 8)), 0x4079851,0);
          (**(code **)(**(int **)(iVar5 + 8) + 0xc))((void *)(*(int *)(iVar5 + 8)), uVar4,1);
          (**(code **)(**(int **)(iVar5 + 8) + 0x18))((void *)(*(int *)(iVar5 + 8)), uVar4);
          (**(code **)(**(int **)(iVar5 + 8) + 0x20))((void *)(*(int *)(iVar5 + 8)), uVar4,1);
          (**(code **)(**(int **)(iVar5 + 8) + 0x24))((void *)(*(int *)(iVar5 + 8)), uVar4,0xbf800000);
          (**(code **)(**(int **)(iVar5 + 8) + 0x38))((void *)(*(int *)(iVar5 + 8)), uVar4,0x3f2ac083);
          *(undefined4 *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c)) = 0;
          *(undefined1 *)(iVar12 + 0x1b + *(int *)((int)this + 0x36c)) = 4;
          pvVar11 = local_154;
        }
        goto LAB_00579476;
      }
      if (cVar1 == '\x04') goto LAB_00579476;
      cVar1 = *(char *)(*(int *)((int)this + 0x36c) + iVar12 + 0x1c);
      if (cVar1 == '\x02') {
        *(float *)(iVar12 + 0x28 + *(int *)((int)this + 0x36c)) =
             *(float *)(iVar12 + 0x28 + *(int *)((int)this + 0x36c)) - local_100 * 0.001;
        if (*(float *)(iVar12 + 0x28 + *(int *)((int)this + 0x36c)) <= 0.0) {
          FUN_0062a990(*(void **)((int)this + 0x7c),(int)pvVar11,
                       *(int **)(iVar12 + *(int *)((int)this + 0x36c)));
          *(undefined1 *)(iVar12 + 0x1c + *(int *)((int)this + 0x36c)) = 3;
        }
        goto LAB_00579476;
      }
      if (cVar1 == '\x03') {
        *(float *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c)) =
             *(float *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c)) - local_100 * 0.001;
        if (*(float *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c)) <= 0.0) {
          FUN_0062aa90(*(void **)((int)this + 0x7c),(int)pvVar11);
        }
        goto LAB_00579476;
      }
      cVar1 = FUN_00628600(*(void **)((int)this + 0x7c),(int)local_150,'\x01');
      if (((cVar1 != '\0') ||
          (uVar6 = FUN_0059d110(*(void **)((int)this + 0x360),*(int **)((int)this + 0x364),
                                &local_120), (char)uVar6 == '\0')) ||
         (uVar6 = FUN_0059d110(*(void **)((int)this + 0x360),
                               *(int **)(*(int *)((int)this + 0x36c) + iVar12),&local_14c),
         (char)uVar6 == '\0')) goto LAB_00579476;
      pvVar9 = (void *)FUN_0059cac0(*(int *)((int)this + 0x360));
      iVar5 = *(int *)((int)this + 0x36c) + iVar12;
      local_114 = pvVar9;
      if (((*(char *)(iVar5 + 0x1b) == '\x01') || (*(char *)(iVar5 + 0x1c) == '\x01')) &&
         (0.0 < *(float *)(iVar5 + 0x24))) {
        *(float *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c)) =
             *(float *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c)) - local_100 * 0.001;
        if (*(float *)(iVar12 + 0x24 + *(int *)((int)this + 0x36c)) <= 0.0) {
          piVar7 = (int *)(*(int *)((int)this + 0x36c) + iVar12);
          if (*(char *)((int)piVar7 + 0x1b) == '\x01') {
            FUN_006292b0(*(void **)((int)this + 0x7c),*piVar7,0x4079846);
          }
          else {
            FUN_006293d0(*(void **)((int)this + 0x7c),*piVar7,0x42dd0f4);
          }
        }
      }
      iVar5 = FUN_0059ca70(*(int *)((int)this + 0x360));
      fVar3 = *(float *)(*(int *)(iVar5 + 0x180) + 0x6c);
      if ((local_138 < fVar3) && (local_138 = fVar3 * 1.5, 3.75 < local_138)) {
        local_138 = 3.75;
      }
      iVar5 = local_3c[(int)pvVar11];
      local_118 = 0.0;
      local_144 = 0.0;
      if (iVar5 == -1) {
        local_158 = 0.0;
        local_160 = local_14c;
        local_15c = local_148;
      }
      else {
        local_158 = local_24[iVar5 * 3 + 2];
        local_160 = local_24[iVar5 * 3];
        local_15c = local_24[iVar5 * 3 + 1];
      }
      if ((*(void **)((int)this + 0x7c) == (void *)0x0) ||
         (uVar6 = FUN_00628750(*(void **)((int)this + 0x7c),
                               *(int *)(*(int *)((int)this + 0x36c) + iVar12)), (char)uVar6 == '\0')
         ) {
        FUN_0059cfb0(*(void **)((int)this + 0x360),*(uint *)(*(int *)((int)this + 0x36c) + iVar12));
        iVar5 = *(int *)((int)this + 0x36c);
        pvVar11 = *(void **)((int)this + 0x360);
        uVar4 = 0;
        fStack_30 = -DAT_015e50a4;
        fStack_2c = -DAT_015e50a8;
        fStack_28 = -DAT_015e50ac;
        afStack_c0[0] = local_120 - local_14c;
        afStack_c0[1] = local_11c - local_148;
        afStack_c0[2] = local_118 - local_144;
        fVar13 = (float10)FUN_0069b760(afStack_c0,&fStack_30,&DAT_015e5024);
        FUN_0059cea0(pvVar11,*(uint *)(iVar5 + iVar12),(float)-fVar13,uVar4);
        FUN_0059b420(local_114,'\x01');
        pvVar11 = local_154;
      }
      else {
        iVar5 = FUN_0059cac0(*(int *)((int)this + 0x360));
        FUN_0059cea0(*(void **)((int)this + 0x360),*(uint *)(iVar12 + *(int *)((int)this + 0x36c)),
                     *(float *)(iVar5 + 0x48),0);
        FUN_0059b390((int)pvVar9);
        FUN_0059b420(pvVar9,'\0');
      }
      if (4.0 < SQRT(local_158 * local_158 + local_15c * local_15c + local_160 * local_160)) {
        pfVar8 = FUN_00436ce0(&local_f8,&local_160);
        local_160 = *pfVar8 * 4.0;
        local_15c = pfVar8[1] * 4.0;
        local_158 = pfVar8[2] * 4.0;
      }
      if ((0.02 < (local_14c - local_160) * (local_14c - local_160) + local_144 * local_144 +
                  (local_148 - local_15c) * (local_148 - local_15c)) &&
         ((uVar4 = FUN_0059cd20(*(void **)((int)this + 0x360),
                                *(uint *)(*(int *)((int)this + 0x36c) + iVar12)),
          (char)uVar4 == '\0' || (uVar4 = IsWalkTypeAnim((uint)local_150), (char)uVar4 != '\0')))) {
        uVar6 = FUN_0062a360(*(void **)((int)this + 0x7c),
                             *(int *)(*(int *)((int)this + 0x36c) + iVar12));
        if ((char)uVar6 == '\0') {
          uVar4 = FUN_0041dd30(&local_160,&local_14c);
          if ((((char)uVar4 != '\0') &&
              (iVar5 = *(int *)((int)this + 0x36c) + iVar12, *(char *)(iVar5 + 0x19) == '\0')) &&
             (*(char *)(iVar5 + 0x1a) == '\0')) {
            FUN_0062a230(*(void **)((int)this + 0x7c),*(int *)(*(int *)((int)this + 0x36c) + iVar12)
                         ,local_160,local_15c,local_158);
            *(undefined1 *)(iVar12 + 0x18 + *(int *)((int)this + 0x36c)) = 1;
          }
          iVar5 = FUN_0059cac0(*(int *)((int)this + 0x360));
          (**(code **)(**(int **)(iVar5 + 8) + 0x58))((void *)(*(int *)(iVar5 + 8)), &local_e0,&local_c4,&local_d8,0);
        }
        goto LAB_00579476;
      }
      iVar5 = *(int *)((int)this + 0x36c);
      fVar3 = *(float *)(iVar12 + 4 + iVar5);
      pfVar8 = (float *)(iVar12 + 8 + iVar5);
      if (fVar3 < *pfVar8 || fVar3 == *pfVar8) {
        *(float *)(iVar12 + 4 + *(int *)((int)this + 0x36c)) =
             *(float *)(iVar12 + 4 + *(int *)((int)this + 0x36c)) + local_dc;
        goto LAB_00579476;
      }
      fVar13 = (float10)FUN_00572a10(3.7,5.5);
      *(float *)(iVar5 + iVar12 + 8) = (float)fVar13;
      *(undefined4 *)(iVar12 + 4 + *(int *)((int)this + 0x36c)) = 0;
      iVar5 = FUN_0059cac0(*(int *)((int)this + 0x360));
      (**(code **)(**(int **)(iVar5 + 8) + 0x58))((void *)(*(int *)(iVar5 + 8)), &local_10c,&local_d4,&local_cc,0);
      uVar4 = FUN_0059cd20(*(void **)((int)this + 0x360),
                           *(uint *)(*(int *)((int)this + 0x36c) + iVar12));
      if (((char)uVar4 != '\0') ||
         (cVar1 = FUN_00628600(*(void **)((int)this + 0x7c),(int)local_10c,'\x01'), cVar1 != '\0'))
      goto LAB_00579476;
      iVar5 = FUN_00a68fb0(&DAT_01601760,100);
      if (iVar5 < 10) {
        uVar6 = 4;
      }
      else {
        uVar6 = FUN_00a68fb0(&DAT_01601760,4);
        if (4 < uVar6) goto LAB_00579476;
      }
      switch(uVar6) {
      case 0: ;
        FUN_0059cb10(*(void **)((int)this + 0x360),*(uint *)(iVar12 + *(int *)((int)this + 0x36c)),
                     0x43736bf);
        break;
      case 1: ;
        uVar4 = 0x437369a;
        goto LAB_0057935d;
      case 2: ;
        FUN_0059cb10(*(void **)((int)this + 0x360),*(uint *)(iVar12 + *(int *)((int)this + 0x36c)),
                     0x43736a0);
        break;
      case 3: ;
        FUN_0059cb10(*(void **)((int)this + 0x360),*(uint *)(iVar12 + *(int *)((int)this + 0x36c)),
                     0x43736ae);
        break;
      default: ;
        uVar4 = 0x43736b9;
LAB_0057935d: ;
        FUN_0059cb10(*(void **)((int)this + 0x360),*(uint *)(iVar12 + *(int *)((int)this + 0x36c)),
                     uVar4);
      }
LAB_00579476: ;
      local_154 = (void *)((int)pvVar11 + 1);
      iVar12 = iVar12 + 0x30;
    } while ((int)local_154 < (int)local_fc);
  }
  return;
}
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef afStack_c0
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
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
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef local_24
#undef DAT_015e5024
#undef DAT_015e50a0
#define DAT_015e5024 (*(float *)GIMG(0x15e5024))
#define DAT_015e50a0 (*(float *)GIMG(0x15e50a0))

// FUN_005794b0 @ 0x005794b0 (SporeApp(V2).c:181220) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_005794b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_ESI;
  undefined4 uVar5;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x50))((void *)(*(int *)(param_1 + 0x20)));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x29da727);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x31c);
      if (iVar2 == 0) {
        iVar2 = FUN_00574590(param_1);
        FUN_005a2400(iVar2);
      }
      else if (iVar2 == 1) {
        iVar2 = FUN_00574590(param_1);
        FUN_005a24c0(iVar2);
      }
      else if (iVar2 == 2) {
        iVar2 = FUN_00574590(param_1);
        FUN_005a2370(iVar2);
      }
    }
  }
  if (*(int *)(param_1 + 0x31c) != 2) {
    uVar5 = 0;
    uVar3 = FUN_006a12a0(*(int **)(param_1 + 0x24),0xb00db8c8,&stack0xffffffe8,unaff_ESI,0);
    if ((char)uVar3 != '\0') {
      if (*(int *)(param_1 + 0x31c) == 1) {
        FUN_006a12a0(*(int **)(param_1 + 0x24),"3d. 0x%08x  %ls (0x%08x)",&stack0xffffffe8,unaff_ESI
                     ,uVar5);
      }
      (**(code **)(**(int **)(param_1 + 0x80) + 0x30))((void *)(*(int *)(param_1 + 0x80)), uVar5);
    }
  }
  iVar2 = *(int *)(param_1 + 0x31c);
  if (iVar2 != 2) {
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x220);
      uVar3 = *(undefined4 *)(param_1 + 0x22c);
      *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_1 + 0x224);
      uVar5 = *(undefined4 *)(param_1 + 0x250);
      *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0x228);
      uVar4 = *(undefined4 *)(param_1 + 0x254);
  LAB_00579604: ;
      *(undefined4 *)(param_1 + 0x274) = uVar4;
      *(undefined4 *)(param_1 + 0x270) = uVar5;
      *(undefined4 *)(param_1 + 0x26c) = uVar3;
    }
    else if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x230);
      uVar3 = *(undefined4 *)(param_1 + 0x23c);
      *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_1 + 0x234);
      uVar5 = *(undefined4 *)(param_1 + 600);
      *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0x238);
      uVar4 = *(undefined4 *)(param_1 + 0x25c);
      goto LAB_00579604;
    }
    uStack_8 = 0;
    uStack_4 = 0;
    if (*(char *)(param_1 + 900) == '\0') {
      uStack_14 = *(uint *)(param_1 + 0x264) | *(uint *)(param_1 + 0x274);
      uStack_10 = *(uint *)(param_1 + 0x268);
      uStack_c = *(uint *)(param_1 + 0x26c);
    }
    else {
      uStack_14 = *(uint *)(param_1 + 0x244) | *(uint *)(param_1 + 0x274);
      uStack_10 = *(uint *)(param_1 + 0x248);
      uStack_c = *(uint *)(param_1 + 0x24c);
    }
    uStack_c = uStack_c | *(uint *)(param_1 + 0x274);
    uStack_10 = uStack_10 | *(uint *)(param_1 + 0x270);
    (**(code **)(**(int **)(param_1 + 0x84) + 0x11c))((void *)(*(int *)(param_1 + 0x84)), &stack0xffffffe8,&uStack_8,0);
    (**(code **)(**(int **)(param_1 + 0x84) + 0x11c))((void *)(*(int *)(param_1 + 0x84)), &stack0xffffffe4,&uStack_14,1);
  }
  if ((*(int *)(param_1 + 0x31c) == 0) && (*(char *)(param_1 + 900) == '\0')) {
    piVar1 = (int *)SP_Renderer();
    (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), param_1 + 4,0x1a,2);
    return;
  }
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x1a);
  return;
}
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00579720 @ 0x00579720 (SporeApp(V2).c:181318) [vcall_this]
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#define DAT_015da784 (*(int *)GIMG(0x15da784))
#define DAT_015da788 (*(int *)GIMG(0x15da788))
#define DAT_015da78c (*(int *)GIMG(0x15da78c))
#define DAT_015da790 (*(int *)GIMG(0x15da790))
void FUN_00579720(void *this, int param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  uVar4 = FUN_00685520(2);
  if (((char)uVar4 != '\0') || (param_1 != -0x5a9a9809)) {
    piVar1 = *(int **)((int)this + 0x1cc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar6 = *(int **)((int)this + 0x1cc);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x1cc) = 0;
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    (**(code **)(*(int *)this + 0x1c))((void *)(this));
    piVar6 = *(int **)((int)this + 0x1cc);
    if (piVar1 != piVar6) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(int **)((int)this + 0x1cc) = piVar1;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    if (*(int *)((int)this + 0x1cc) == 0) {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
      if (puVar5 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_005a9080(puVar5);
      }
      piVar3 = *(int **)((int)this + 0x1cc);
      if (piVar6 != piVar3) {
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        *(int **)((int)this + 0x1cc) = piVar6;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
      }
      *(undefined4 *)(*(int *)((int)this + 0x1cc) + 0x1c) = 0x2ccd1d2;
      *(int *)(*(int *)((int)this + 0x1cc) + 0xc) = param_1;
      *(undefined4 *)(*(int *)((int)this + 0x1cc) + 0x90) = 0x2ccd1d2;
      *(undefined1 *)(*(int *)((int)this + 0x1cc) + 0x34) = 1;
      iVar2 = *(int *)((int)this + 0x1cc);
      *(undefined4 *)(iVar2 + 0x24) = DAT_015da784;
      *(undefined4 *)(iVar2 + 0x28) = DAT_015da788;
      *(undefined4 *)(iVar2 + 0x2c) = DAT_015da78c;
      *(undefined4 *)(iVar2 + 0x30) = DAT_015da790;
      *(bool *)(*(int *)((int)this + 0x1cc) + 0x20) = param_2 == 0;
      iVar2 = *(int *)((int)this + 0x1cc);
      *(int *)(iVar2 + 0x10) = param_2;
      *(undefined4 *)(iVar2 + 0x14) = param_3;
      *(undefined4 *)(iVar2 + 0x18) = param_4;
    }
    else {
      *(int *)(*(int *)((int)this + 0x1cc) + 0xc) = param_1;
      *(bool *)(*(int *)((int)this + 0x1cc) + 0x20) = param_2 == 0;
      iVar2 = *(int *)((int)this + 0x1cc);
      *(int *)(iVar2 + 0x10) = param_2;
      *(undefined4 *)(iVar2 + 0x14) = param_3;
      *(undefined4 *)(iVar2 + 0x18) = param_4;
    }
    (**(code **)(*(int *)this + 0x18))((void *)(this));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#define DAT_015da784 (*(undefined4 *)GIMG(0x15da784))
#define DAT_015da788 (*(undefined4 *)GIMG(0x15da788))
#define DAT_015da78c (*(undefined4 *)GIMG(0x15da78c))
#define DAT_015da790 (*(undefined4 *)GIMG(0x15da790))

// FUN_005798f0 @ 0x005798f0 (SporeApp(V2).c:181402) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005798f0_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  
  piVar1 = (int *)param_1[9];
  piVar6 = param_1 + 9;
  if (piVar1 != (int *)0x0) {
    *piVar6 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)*piVar6;
  if (piVar1 != (int *)0x0) {
    *piVar6 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar5 = *piVar2;
  uVar4 = DAT_0150cdd4;
  uVar3 = (**(code **)(*param_1 + 0x44))((void *)(param_1), DAT_0150cdd4,piVar6);
  (**(code **)(iVar5 + 0x2c))();
  if ((int *)*piVar6 != (int *)0x0) {
    uVar4 = FUN_006a12a0((int *)*piVar6,0x300db745,&stack0xfffffff0,uVar3,uVar4);
    if ((char)uVar4 != '\0') {
      iVar5 = FUN_0067dd10();
      if (iVar5 != 0) {
        piVar6 = (int *)FUN_0067dd10();
        iVar5 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6));
        if (iVar5 != 0) {
          piVar6 = (int *)FUN_0067dd10();
          piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
          (**(code **)(*piVar6 + 0x34))((void *)(piVar6), unaff_ESI);
        }
      }
    }
  }
  return;
}

// FUN_0057a610 @ 0x0057a610 (SporeApp(V2).c:182032) [ci_lift, regvars, vcall_this]
void FUN_0057a610_ghidra(int param_1)
{
  int *this;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  if (*(int *)(param_1 + 0x150) != 0) {
    FUN_005772b0(param_1);
    this = (int *)(param_1 + 0xf0);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 0xfeb8102,0xefeb80ec,0);
    FUN_00478db0(this,iVar2);
    if (*this != 0) {
      iVar2 = FUN_004c45d0(*(void **)(param_1 + 0x150),0);
      FUN_00537dc0((void *)(*this + 8),(ushort *)(iVar2 + 8));
      iVar2 = *this;
      *(undefined4 *)(iVar2 + 0x4c) = unaff_ESI;
      *(undefined4 *)(iVar2 + 0x50) = unaff_EDI;
      *(undefined4 *)(iVar2 + 0x54) = unaff_retaddr;
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *this;
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x23008d4,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
    }
  }
  return;
}

// FUN_0057a710 @ 0x0057a710 (SporeApp(V2).c:182085) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0057a710(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  void *this_00;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[0xc] = 0;
      *piVar1 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar1[1] = 0;
      UNLOCK();
      *piVar1 = (int)&PTR_FUN_013eb844;
      piVar1[0xe] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1[0xc] = 0xe11332;
    piVar1[2] = 0x2ccd1d2;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar1[0xc],piVar1,0,0);
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  else {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x30c11c7,param_1,0,0);
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      this_00 = (void *)thunk_FUN_0080fee0();
      uVar3 = GetWorldVisibility(this_00,0x614de4c);
      if ((char)uVar3 == '\0') {
        FUN_00810660(this_00,0x614de4c,1);
      }
    }
    else {
      piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Casual",0);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[0xc] = 0;
        *piVar1 = (int)&PTR_FUN_013eb90c;
        LOCK();
        piVar1[1] = 0;
        UNLOCK();
        *piVar1 = (int)&PTR_FUN_013eb844;
        piVar1[0xe] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      iVar4 = *(int *)((int)this + 0x98);
      *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)((int)this + 500) = *(undefined4 *)(iVar4 + 0x14);
      piVar1[2] = (int)this + 0x1ec;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x4a34c11,piVar1,0,0);
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[0xc] = 0;
      *piVar1 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar1[1] = 0;
      UNLOCK();
      *piVar1 = (int)&PTR_FUN_013eb844;
      piVar1[0xe] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1[0xc] = 0xe11332;
    piVar1[2] = *(int *)(*(int *)((int)this + 0x1cc) + 0x1c);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar1[0xc],piVar1,0,0);
    iVar4 = *(int *)((int)this + 0x1cc);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x94) != 0)) && (*(int **)(iVar4 + 0x94) != (int *)0x0))
    {
      iVar4 = (**(code **)(**(int **)(iVar4 + 0x94) + 0xc))((void *)(*(int *)(iVar4 + 0x94)), 0x3a3aa3a);
      if (iVar4 != 0) {
        SP_cCollectableItems_ClearNewFlags(iVar4);
      }
    }
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  piVar1 = *(int **)((int)this + 0x1cc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1cc) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)this + 0x4bc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x4bc) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0057aaa0 @ 0x0057aaa0 (SporeApp(V2).c:182273) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0057aaa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x55d7ca1);
  if ((*(char *)((int)param_1 + 0x4b3) == '\0') && (*(char *)((int)param_1 + 0x4b4) == '\0')) {
    if (!bVar1) {
      FUN_0057a960(param_1,local_10);
      bVar1 = FUN_004f3d60();
      if (!bVar1) {
        return 4;
      }
    }
    return 3;
  }
  if (!bVar1) {
    FUN_0057a960(param_1,local_10);
    bVar1 = FUN_004f3d60();
    if (!bVar1) {
      return 2;
    }
    FUN_0057a9e0(param_1,local_10);
    bVar1 = FUN_004f3d60();
    if (!bVar1) {
      return 1;
    }
  }
  return 0;
}
#undef local_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0057ac00 @ 0x0057ac00 (SporeApp(V2).c:182307) [ci_lift, code_label, frame, regvars, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0057ac00_ghidra(void *this, uint *param_1, void *param_2, ushort *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0057acfb();
  extern uint LAB_0057ad4f();
  bool bVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar7;
  int iVar8;
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(uint, [4], 0x20)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x55d7ca1);
  if (bVar1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_0057a960(this,local_20);
  puVar3 = FUN_0057a9e0(this,local_10);
  FUN_004bac30(param_2,&local_30,local_20[0] | *puVar3);
  if ((*(int *)((int)this + 0x2a8) == 0x2b978c46) || (*(int *)((int)this + 0x2a8) == 0x3d97a8e4)) {
    uVar7 = 0;
    iVar4 = FUN_004accf0(*(int *)((int)this + 0x98));
    if (0 < iVar4) {
      do {
        iVar8 = -0x4ff0f014;
        pvVar5 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar7);
        iVar8 = Summ_LookupRecord(pvVar5,iVar8);
        if (iVar8 != 0) {
LAB_0057acfb: ;
          local_30 = local_30 & 0xfffffbff;
          goto LAB_0057ad03;
        }
        iVar8 = 0x11b79301;
        pvVar5 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar7);
        iVar8 = Summ_LookupRecord(pvVar5,iVar8);
        if (iVar8 != 0) goto LAB_0057acfb;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar4);
    }
    local_30 = local_30 | 0x400;
  }
LAB_0057ad03: ;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  if (*(int **)((int)this + 0x24) == (int *)0x0) {
LAB_0057ad4f: ;
    local_30 = local_30 & 0xfffbffff;
  }
  else {
    uVar7 = FUN_006a1250(*(int **)((int)this + 0x24),0x7a926123,&local_48,unaff_EDI,unaff_ESI);
    if ((char)uVar7 == '\0') goto LAB_0057ad4f;
    cVar2 = FUN_004efb20((int)param_2,local_48,(uint *)((int)this + 0x48));
    if (cVar2 != '\0') goto LAB_0057ad4f;
    local_30 = local_30 | 0x40000;
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    uVar7 = FUN_006a1250(*(int **)((int)this + 0x24),0xf5cbe065,&local_3c,unaff_EDI,unaff_ESI);
    if ((char)uVar7 != '\0') {
      uVar6 = FUN_004ef880((int)param_2,local_3c,(uint *)((int)this + 0x48));
      if ((char)uVar6 == '\0') {
        local_30 = local_30 | 0x20;
        goto LAB_0057ada5;
      }
    }
  }
  local_30 = local_30 & 0xffffffdf;
LAB_0057ada5: ;
  if ((*(char *)((int)this + 0x4b1) == '\0') || (*(char *)((int)this + 0x4b2) != '\0')) {
    local_30 = local_30 & 0xfffff7ff;
  }
  else {
    local_30 = local_30 | 0x800;
  }
  FUN_004edf40(param_3,&local_30);
  *param_1 = local_30;
  param_1[1] = local_2c;
  param_1[2] = local_28;
  param_1[3] = local_24;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0057ae10 @ 0x0057ae10 (SporeApp(V2).c:182412) [ci_lift, frame]
void FUN_0057ae10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(int *)(param_1 + 0x360) != 0) {
    iVar4 = FUN_0059ca70(*(int *)(param_1 + 0x360));
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0x31c) == 0) {
        puVar5 = FUN_004adca0(*(void **)(param_1 + 0x98),local_c,0);
      }
      else {
        puVar5 = &DAT_0150cc08;
      }
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      *(undefined4 *)(iVar4 + 0x74) = *puVar5;
      *(undefined4 *)(iVar4 + 0x78) = uVar1;
      *(undefined4 *)(iVar4 + 0x7c) = uVar2;
    }
    bVar6 = *(char *)(param_1 + 0x385) == '\0';
    if (!bVar6) {
      if (((((*(char *)(param_1 + 900) == '\0') && (iVar4 != 0)) &&
           (uVar3 = *(uint *)(*(int *)(iVar4 + 0x180) + 4), (uVar3 >> 0xe & 1) != 0)) &&
          (((uVar3 & 1) != 0 && ((uVar3 >> 0xf & 1) != 0)))) && ((uVar3 >> 0x12 & 1) == 0)) {
        *(undefined1 *)(param_1 + 900) = 1;
        FUN_005794b0(param_1);
        FUN_00575790(param_1);
      }
      bVar6 = *(char *)(param_1 + 0x385) == '\0';
    }
    if ((bVar6) && (*(char *)(param_1 + 900) != '\0')) {
      *(undefined1 *)(param_1 + 900) = 0;
      FUN_005794b0(param_1);
      FUN_005757b0(param_1);
      return;
    }
  }
  return;
}
#undef local_c

// FUN_0057af00 @ 0x0057af00 (SporeApp(V2).c:182463) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint * FUN_0057af00_ghidra(uint *param_1, double param_2_, double param_3_, int param_4_)
{
  GHIDRA_FRAME(0x150);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  extern uint LAB_0057b230();
  extern uint LAB_0057b25d();
  extern uint LAB_0057b53f();
  extern uint LAB_0057bca6();
  extern uint LAB_0057bdaa();
  extern uint LAB_0057bdae();
  extern uint LAB_0057bdb9();
  extern undefined4 _DAT_00000340;
  extern undefined4 _DAT_00000344;
  undefined4 stack0xfffffef8;
  undefined4 stack0xffffff10;
  undefined4 stack0xffffff18;
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  void **ppvVar14;
  uint *puVar15;
  void *pvVar16;
  uint *puVar17;
#define pfStack_150 GHIDRA_FVAR(float *, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
  float fVar18;
  float *pfVar19;
  float fVar20;
  float *pfVar21;
  float fVar22;
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define pvStack_cc GHIDRA_FVAR(void *, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(void *, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(void *, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(char, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [4], 0x88)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FARR(uint, [6], 0x64)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined1, 0x48)
#define uStack_47 GHIDRA_FVAR(undefined1, 0x47)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined1, 0x2c)
#define uStack_2b GHIDRA_FVAR(undefined1, 0x2b)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_70[0] = 0.0;
  local_70[1] = 0.0;
  local_70[2] = 0.0;
  local_b4 = (void *)0x0;
  local_b0 = 0.0;
  local_9c = -1;
  local_78 = 0;
  local_74 = 0.0;
  local_64[1] = 0xffffffff;
  param_1[6] = 0xffffffff;
  local_34 = 3.4028235e+38;
  local_94 = 3.4028235e+38;
  GHIDRA_PART(uchar, local_64[0], 0) = 0;
  local_a0 = '\0';
  *(undefined1 *)(param_1 + 5) = 0;
  piVar5 = (int *)SP_ModelManager();
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  local_dc = 0.0;
  local_38 = 0xffffffff;
  piVar6 = (int *)FUN_0067dd10();
  pfVar21 = &local_90;
  pfVar19 = &local_d4;
  pvVar7 = (void *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
  FUN_007c4510(pvVar7,param_2,param_3,pfVar19,pfVar21);
  if (param_4 == '\0') {
    fVar22 = 0.0;
    fVar20 = 1.293017e-37;
    local_64[2] = 0;
    local_64[3] = 0;
    local_64[4] = 0;
    local_64[5] = 0;
    uStack_4c = 0;
    uStack_48 = 4;
    uStack_47 = 1;
    uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    pvVar7 = pvStack_cc;
    if (uVar8 < 0x40) {
      local_64[uVar8 >> 5] = local_64[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
    }
    fVar18 = 0.0;
    puVar15 = local_64;
    iVar9 = (**(code **)(**(int **)((int)pvStack_cc + 0x84) + 0x24))((void *)(*(int *)((int)pvStack_cc + 0x84)));
    local_9c = iVar9;
    if (iVar9 == 0) {
LAB_0057b261: ;
      uStack_120 = 0x9138fd8d;
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      local_38 = 0;
      local_34 = 0.0;
      uStack_30 = 0;
      uStack_2c = 4;
      uStack_2b = 1;
      uStack_124 = 0x57b2a3;
      uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      if (uVar8 < 0x40) {
        *(uint *)(&uStack_48 + (uVar8 >> 5) * 4) =
             *(uint *)(&uStack_48 + (uVar8 >> 5) * 4) | 1 << ((byte)uVar8 & 0x1f);
      }
      uStack_124 = 0;
      uStack_128 = 0x1ba53ea;
      local_64[1] = 0;
      local_64[2] = 0;
      local_64[3] = 0;
      local_64[4] = 0;
      local_64[5] = 0;
      uStack_4c = CONCAT22(GHIDRA_PART(ushort, uStack_4c, 2),0x104);
      uStack_12c = 0x57b304;
      uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      if (uVar8 < 0x40) {
        local_64[(uVar8 >> 5) - 1] = local_64[(uVar8 >> 5) - 1] | 1 << ((byte)uVar8 & 0x1f);
      }
      uStack_12c = 0;
      uStack_130 = 0x900c6cdd;
      uStack_134 = 0x57b332;
      uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      if (uVar8 < 0x40) {
        local_70[uVar8 >> 5] = (float)((uint)local_70[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f));
      }
      uStack_134 = 0;
      uStack_138 = 0x31390733;
      uStack_13c = 0x57b360;
      uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      if (uVar8 < 0x40) {
        (&local_78)[uVar8 >> 5] = (&local_78)[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
      }
      uStack_13c = 0;
      uStack_140 = 0x31390732;
      uStack_144 = 0x57b38e;
      uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      if (uVar8 < 0x40) {
        afStack_88[(uVar8 >> 5) + 2] =
             (float)((uint)afStack_88[(uVar8 >> 5) + 2] | 1 << ((byte)uVar8 & 0x1f));
      }
      uStack_144 = 0;
      uStack_148 = 0x31390734;
      uStack_14c = 0x57b3bc;
      uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      if (uVar8 < 0x40) {
        afStack_88[uVar8 >> 5] = (float)((uint)afStack_88[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f));
      }
      uStack_14c = 0;
      pfStack_150 = &local_90;
      iVar9 = (**(code **)(**(int **)((int)pvVar7 + 0x84) + 0x24))
                        ((void *)(*(int *)((int)pvVar7 + 0x84)), &uStack_12c,&stack0xffffff18,&stack0xffffff10,0,0,local_70);
      pfStack_150 = (float *)0x0;
      fStack_c8 = (float)(**(code **)(**(int **)((int)pvVar7 + 0x84) + 0x24))
                                   ((void *)(*(int *)((int)pvVar7 + 0x84)), &uStack_14c,&stack0xfffffef8,&pfStack_150,0,0,&local_a8,
                                    &local_b0,0);
      if ((fStack_c8 != 0.0) &&
         ((piVar6 = (int *)((int)fStack_c8 + 100), *(int *)((int)fStack_c8 + 100) == 0 ||
          ((iVar10 = FUN_004aa030(piVar6), iVar10 != 0 &&
           (iVar10 = FUN_0047ec20(iVar10), iVar10 != 1)))))) {
        if ((iVar9 == 0) || (fStack_d8 < fStack_98)) {
LAB_0057b53f: ;
          local_74 = fStack_c8;
          local_dc = fStack_d8;
          fStack_c8 = local_74;
        }
        else {
          uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
          if ((uVar8 < 0x40) &&
             ((*(uint *)((int)fStack_c8 + 0x44 + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) != 0
             )) {
            iVar10 = FUN_004aa030(piVar6);
            iVar10 = FUN_0047e6c0(iVar10);
            iVar11 = FUN_004aa2a0((int *)(iVar9 + 100));
            if (((*(uint *)(iVar10 + 0xdc8) >> 0x14 & 1) == 0) &&
               (((*(uint *)(iVar11 + 0xdc8) & 0x100) == 0 &&
                ((*(uint *)(iVar11 + 0xdc8) >> 0xb & 1) == 0)))) {
              if (*piVar6 == *(int *)(iVar9 + 100)) goto LAB_0057b53f;
            }
            else if ((*(int *)(iVar10 + 0x33c) == iVar11) ||
                    ((iVar11 != 0 && (*(int *)(iVar11 + 0x33c) == *(int *)(iVar10 + 0x33c))))) {
              local_74 = fStack_c8;
              local_dc = fStack_d8;
              fStack_c8 = local_74;
            }
          }
        }
      }
      if (local_74 == 0.0) goto LAB_0057b230;
      fVar20 = local_74;
      if ((*(int *)((int)local_74 + 100) != 0) &&
         ((((((uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5)), fVar20 = local_74, uVar8 < 0x40 &&
              ((*(uint *)((int)local_74 + 0x44 + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) != 0
              )) || ((uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5)), uVar8 < 0x40 &&
                     ((*(uint *)((int)fVar20 + 0x44 + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f))
                      != 0)))) ||
            ((uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5)), uVar8 < 0x40 &&
             ((*(uint *)((int)fVar20 + 0x44 + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) != 0)))
            ) || ((uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5)), uVar8 < 0x40 &&
                  ((*(uint *)((int)fVar20 + 0x44 + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) !=
                   0)))) ||
          ((uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5)), uVar8 < 0x40 &&
           ((*(uint *)((int)fVar20 + 0x44 + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) != 0)))))
         ) {
        fStack_c0 = (local_90 - local_d4) * local_dc + local_d4;
        fStack_bc = (fStack_8c - fStack_d0) * local_dc + fStack_d0;
        fStack_b8 = (afStack_88[0] - ghidra_p2f((void *)(pvStack_cc))) * local_dc + ghidra_p2f((void *)(pvStack_cc));
        local_70[0] = fStack_c0;
        local_70[1] = fStack_bc;
        local_70[2] = fStack_b8;
      }
    }
    else {
      if (*(int **)(iVar9 + 100) == (int *)0x0) {
LAB_0057b25d: ;
        local_9c = 0;
        goto LAB_0057b261;
      }
      uStack_120 = 0x57b0be;
      iVar10 = (**(code **)(**(int **)(iVar9 + 100) + 0xc))((void *)(*(int *)(iVar9 + 100)));
      if ((iVar10 == 0) || (iVar10 = FUN_0047ec20(iVar10), iVar10 == 1)) goto LAB_0057b25d;
      local_94 = (ghidra_p2f((void *)(local_b4)) - fVar20) * ghidra_p2f((void *)(puVar15)) + fVar20;
      fStack_98 = (fStack_b8 - fVar18) * ghidra_p2f((void *)(puVar15)) + fVar18;
      local_90 = (local_b0 - fVar22) * ghidra_p2f((void *)(puVar15)) + fVar22;
      if (*(int **)(iVar9 + 100) == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        uStack_120 = 0x57b16a;
        piVar5 = (int *)(**(code **)(**(int **)(iVar9 + 100) + 0xc))((void *)(*(int *)(iVar9 + 100)));
      }
      iVar10 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
      fVar20 = local_74;
      if ((((iVar10 == 0x50e8e23) &&
           (iVar9 = FUN_00496bb0(iVar9,local_d4), fVar20 = local_74, iVar9 != 0)) &&
          (iVar10 = FUN_0047e6c0((int)piVar5), fVar20 = local_74, iVar9 != iVar10)) &&
         (*(int *)(iVar9 + 0x3ec) != 0)) {
        local_74 = (float)FUN_0047e680(*(int *)(iVar9 + 0x3ec));
        fVar20 = local_74;
      }
    }
    if (fVar20 != 0.0) {
      local_34 = (local_70[0] - local_d4) * (local_70[0] - local_d4) +
                 (local_70[1] - fStack_d0) * (local_70[1] - fStack_d0) +
                 (local_70[2] - ghidra_p2f((void *)(pvStack_cc))) * (local_70[2] - ghidra_p2f((void *)(pvStack_cc)));
    }
  }
LAB_0057b230: ;
  bVar1 = false;
  if (local_74 == 0.0) {
LAB_0057b744: ;
    bVar2 = false;
    pvVar7 = local_c4;
    if (((*(void **)((int)local_c4 + 0x150) != (void *)0x0) &&
        (iVar9 = FUN_004c49e0(*(void **)((int)local_c4 + 0x150),1), pvVar16 = local_c4,
        pvVar7 = pvVar16, iVar9 != 0)) && (*(char *)((int)local_c4 + 0xe9) != '\0')) {
      local_64[2] = 0;
      local_64[3] = 0;
      local_64[4] = 0;
      local_64[5] = 0;
      uStack_4c = 0;
      uStack_48 = 4;
      uStack_47 = 1;
      piVar5 = (int *)SP_ModelManager();
      uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      if (uVar8 < 0x40) {
        local_64[uVar8 >> 5] = local_64[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
      }
      iVar9 = (**(code **)(**(int **)((int)pvVar16 + 0x84) + 0x24))((void *)(*(int *)((int)pvVar16 + 0x84)));
      pvVar7 = local_c4;
      if ((iVar9 != 0) && (*(int *)(iVar9 + 100) != 0)) {
        local_b4 = (void *)FUN_004aa2a0((int *)(iVar9 + 100));
        fStack_c0 = (local_90 - local_d4) * local_dc + local_d4;
        fStack_bc = (fStack_8c - fStack_d0) * local_dc + fStack_d0;
        fStack_b8 = (afStack_88[0] - ghidra_p2f((void *)(pvStack_cc))) * local_dc + ghidra_p2f((void *)(pvStack_cc));
        local_ac = fStack_c0;
        local_a8 = fStack_bc;
        local_a4 = fStack_b8;
        bVar2 = true;
        pvVar7 = pvVar16;
      }
    }
    pvVar16 = local_c4;
    if (local_b4 == (void *)0x0) {
      local_64[2] = 0;
      local_64[3] = 0;
      local_64[4] = 0;
      local_64[5] = 0;
      uStack_4c = 0;
      uStack_48 = 4;
      uStack_47 = 1;
      piVar5 = (int *)SP_ModelManager();
      uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
      if (uVar8 < 0x40) {
        local_64[uVar8 >> 5] = local_64[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
      }
      if (*(char *)((int)pvVar7 + 0xe9) != '\0') {
        piVar5 = (int *)SP_ModelManager();
        uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
        if (uVar8 < 0x40) {
          local_64[uVar8 >> 5] = local_64[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
        }
      }
      pvVar16 = pvStack_cc;
      iVar9 = (**(code **)(**(int **)((int)pvStack_cc + 0x84) + 0x24))((void *)(*(int *)((int)pvStack_cc + 0x84)));
      cVar4 = '\0';
      cVar3 = '\0';
      fStack_c8 = -1.0;
      if ((*(int *)((int)pvVar16 + 0x150) != 0) && (!bVar1)) {
        fStack_18 = local_90 - local_d4;
        fStack_14 = fStack_8c - fStack_d0;
        fStack_10 = afStack_88[0] - ghidra_p2f((void *)(pvStack_cc));
        FUN_00449c20(&fStack_c0,&fStack_18);
        uStack_120 = 0x57ba85;
        uVar8 = FUN_004c4a30(*(void **)((int)pvVar16 + 0x150),1,local_d4,fStack_d0,pvStack_cc,
                             fStack_c0,fStack_bc,fStack_b8,afStack_88 + 1,&uStack_30,&fStack_c8,1);
        cVar3 = (char)uVar8;
        cVar4 = cVar3;
        if (cVar3 == '\0') {
          uStack_120 = 0x57baf6;
          uVar8 = FUN_004c4a30(*(void **)((int)pvVar16 + 0x150),2,local_d4,fStack_d0,pvStack_cc,
                               fStack_c0,fStack_bc,fStack_b8,afStack_88 + 1,&uStack_30,&fStack_c8,1)
          ;
          cVar4 = (char)uVar8;
        }
        local_a0 = cVar4;
      }
      fStack_d8 = -1.0;
      iVar10 = (cVar3 == '\0') + 1;
      fStack_98 = (fStack_44 - local_d4) * (fStack_44 - local_d4) +
                  (fStack_3c - ghidra_p2f((void *)(pvStack_cc))) * (fStack_3c - ghidra_p2f((void *)(pvStack_cc))) +
                  (fStack_40 - fStack_d0) * (fStack_40 - fStack_d0);
      if (cVar4 != '\0') {
        fStack_d8 = fStack_c8 * fStack_c8;
      }
      if ((iVar9 == 0) || (*(int *)(iVar9 + 100) == 0)) {
        if (cVar4 != '\0') {
          local_a8 = afStack_88[2];
          local_a4 = afStack_88[3];
          local_a0 = '\x01';
          local_ac = afStack_88[1];
          local_b4 = (void *)FUN_004c4d30(*(void **)((int)pvVar16 + 0x150),iVar10,afStack_88[1],
                                          afStack_88[2],afStack_88[3]);
          local_94 = fStack_d8;
        }
      }
      else if (cVar4 == '\0') {
LAB_0057bca6: ;
        local_a4 = fStack_3c;
        local_a8 = fStack_40;
        local_ac = fStack_44;
        local_a0 = '\0';
        local_b4 = (void *)FUN_004aa2a0((int *)(iVar9 + 100));
        local_94 = fStack_98;
      }
      else {
        pvVar7 = (void *)FUN_004aa2a0((int *)(iVar9 + 100));
        if ((((*(uint *)((int)pvVar7 + 0xdc8) >> 7 & 1) == 0) ||
            (iVar11 = FUN_004c4d30(*(void **)((int)pvVar16 + 0x150),iVar10,afStack_88[1],
                                   afStack_88[2],afStack_88[3]), iVar11 == 0)) ||
           ((*(uint *)(iVar11 + 0xdc8) >> 7 & 1) == 0)) {
          if (!bVar2) {
            if (fStack_98 <= fStack_d8) goto LAB_0057bca6;
            local_a8 = afStack_88[2];
            local_a4 = afStack_88[3];
            local_a0 = '\x01';
            local_ac = afStack_88[1];
            local_b4 = (void *)FUN_004c4d30(*(void **)((int)pvVar16 + 0x150),iVar10,afStack_88[1],
                                            afStack_88[2],afStack_88[3]);
            local_94 = fStack_d8;
          }
        }
        else {
          local_a8 = fStack_40;
          local_a0 = '\0';
          local_ac = fStack_44;
          local_a4 = fStack_3c;
          local_b4 = pvVar7;
          bVar2 = true;
        }
      }
    }
    if (((*(char *)((int)pvVar16 + 0x2f6) != '\0') && (local_b4 != (void *)0x0)) &&
       ((*(int *)((int)pvVar16 + 0x3b8) != 0 &&
        (cVar4 = FUN_00577c40(pvVar16,local_b4), cVar4 == '\0')))) {
      local_b4 = (void *)0x0;
    }
    if (bVar2) goto LAB_0057bdaa;
    if (local_b4 != (void *)0x0) {
      if ((*(uint *)((int)local_b4 + 0xdc8) >> 7 & 1) == 0) goto LAB_0057bdaa;
      local_b4 = (void *)0x0;
    }
LAB_0057bdae: ;
    if (local_a0 != '\0') goto LAB_0057bdb9;
    bVar1 = false;
  }
  else {
    if (*(int **)((int)local_74 + 100) == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(**(int **)((int)local_74 + 100) + 0xc))((void *)(*(int *)((int)local_74 + 100)));
    }
    iVar9 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    if (iVar9 == 0x50e8e23) {
      bVar1 = true;
      goto LAB_0057b744;
    }
LAB_0057bdaa: ;
    if (local_b4 == (void *)0x0) goto LAB_0057bdae;
LAB_0057bdb9: ;
    bVar1 = true;
  }
  if (local_74 == 0.0) {
    if (bVar1) {
      ppvVar14 = &local_b4;
      puVar15 = param_1;
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar15 = (uint)*ppvVar14;
        ppvVar14 = ppvVar14 + 1;
        puVar15 = puVar15 + 1;
      }
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
    }
    goto LAB_0057befb;
  }
  if (bVar1) {
    if (*(int **)((int)local_74 + 100) == (int *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar9 = (**(code **)(**(int **)((int)local_74 + 100) + 0xc))((void *)(*(int *)((int)local_74 + 100)));
    }
    if (local_94 <= local_34) {
      bVar1 = false;
      if (*(int *)((int)local_b4 + 0x3ec) == iVar9) {
        bVar1 = true;
      }
      else {
        iVar10 = FUN_0047e6c0(iVar9);
        if (*(int *)(iVar10 + 0x33c) != 0) {
          FUN_0047e6c0(iVar9);
          if (local_b4 == (void *)0x0) {
            iVar9 = _DAT_00000344 - _DAT_00000340 >> 2;
            iVar10 = 0;
            if (0 < iVar9) {
              do {
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar9);
              ppvVar14 = &local_b4;
              puVar15 = param_1;
              for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar15 = (uint)*ppvVar14;
                ppvVar14 = ppvVar14 + 1;
                puVar15 = puVar15 + 1;
              }
              goto LAB_0057befb;
            }
            goto LAB_0057be28;
          }
          bVar1 = true;
        }
      }
      if (((local_b4 != (void *)0x0) && (*(int *)((int)local_b4 + 0x3ec) != 0)) && (bVar1))
      goto LAB_0057bec6;
    }
    else if (((local_b4 == (void *)0x0) || ((*(uint *)((int)local_b4 + 0xdc8) >> 7 & 1) == 0)) ||
            (*(char *)((int)local_c4 + 0xe9) == '\0')) goto LAB_0057bec6;
LAB_0057be28: ;
    ppvVar14 = &local_b4;
    puVar15 = param_1;
    for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar15 = (uint)*ppvVar14;
      ppvVar14 = ppvVar14 + 1;
      puVar15 = puVar15 + 1;
    }
  }
  else {
LAB_0057bec6: ;
    puVar15 = &local_78;
    puVar17 = param_1;
    for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar17 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar17 = puVar17 + 1;
    }
  }
LAB_0057befb: ;
  piVar5 = *(int **)((int)local_c4 + 0x324);
  piVar6 = *(int **)((int)local_c4 + 800);
  piVar12 = piVar6;
  if (piVar6 != piVar5) {
    do {
      if (*piVar12 == -0x799a0ab3) break;
      piVar12 = piVar12 + 1;
    } while (piVar12 != piVar5);
    if (piVar12 != piVar5) {
      return param_1;
    }
  }
  if (piVar6 != piVar5) {
    do {
      if (*piVar6 == -0x16ceabb3) break;
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar5);
    if (piVar6 != piVar5) {
      return param_1;
    }
  }
  if ((*param_1 != 0) && (uVar13 = FUN_004a6120(*param_1), (char)uVar13 != '\0')) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  if ((param_1[1] != 0) && (piVar5 = (int *)(param_1[1] + 100), *piVar5 != 0)) {
    iVar9 = FUN_004aa2a0(piVar5);
    uVar13 = FUN_004a6120(iVar9);
    if ((char)uVar13 == '\0') {
      return param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  return param_1;
}
#undef pfStack_150
#undef uStack_14c
#undef uStack_148
#undef uStack_144
#undef uStack_140
#undef uStack_13c
#undef uStack_138
#undef uStack_134
#undef uStack_130
#undef uStack_12c
#undef uStack_128
#undef uStack_124
#undef uStack_120
#undef local_dc
#undef fStack_d8
#undef local_d4
#undef fStack_d0
#undef pvStack_cc
#undef fStack_c8
#undef local_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef fStack_98
#undef local_94
#undef local_90
#undef fStack_8c
#undef afStack_88
#undef local_78
#undef local_74
#undef local_70
#undef local_64
#undef uStack_4c
#undef uStack_48
#undef uStack_47
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef local_38
#undef local_34
#undef uStack_30
#undef uStack_2c
#undef uStack_2b
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_0057c2f0 @ 0x0057c2f0 (SporeApp(V2).c:183218) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_0057c2f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0057c363();
  undefined4 stack0xffffff80;
  int *piVar1;
  int iVar2;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define ppuStack_48 GHIDRA_FVAR(undefined **, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (param_1 == 0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0x434) + 0x24))((void *)(*(int *)((int)this + 0x434)), 0,*(undefined4 *)(param_1 + 8));
  if (*(void **)((int)this + 0x78) != (void *)0x0) {
    FUN_005dda30(*(void **)((int)this + 0x78),*(int *)(param_1 + 0xc));
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) {
      iVar2 = -0xfe63d19;
    }
    else if (iVar2 == 1) {
      iVar2 = -0xfe63d0d;
    }
    else {
      if (iVar2 != 2) goto LAB_0057c363;
      iVar2 = 0x70218642;
    }
    FUN_005dcf20(*(void **)((int)this + 0x78),iVar2);
  }
LAB_0057c363: ;
  if (((*(void **)((int)this + 0x2a0) != (void *)0x0) && (*(char *)((int)this + 0x2f1) == '\0')) &&
     (*(int *)(param_1 + 0x10) != 0)) {
    FUN_004b2bb0(*(void **)((int)this + 0x2a0),*(int *)(param_1 + 0x10));
  }
  *(undefined1 *)((int)this + 0x4b2) = *(undefined1 *)(param_1 + 0x14);
  *(undefined1 *)((int)this + 0x4b3) = *(undefined1 *)(param_1 + 0x15);
  if (*(int *)(param_1 + 0x18) != 0) {
    uStack_50 = 0;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x57a4bc9,&stack0xffffff80,0);
  }
  LOCK();
  uStack_44 = 0;
  UNLOCK();
  ppuStack_48 = &PTR_FUN_013eb844;
  uStack_10 = 0;
  uStack_18 = 0x5090434;
  uStack_40 = 0;
  uStack_38 = 0xffffffff;
  uStack_30 = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), uStack_18,&ppuStack_48,0);
  FUN_00421cf0(&uStack_54);
  return;
}
#undef uStack_54
#undef uStack_50
#undef ppuStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_38
#undef uStack_30
#undef uStack_18
#undef uStack_10

// FUN_0057c530 @ 0x0057c530 (SporeApp(V2).c:183363) [ci_lift, unknown_ret]
undefined4 FUN_0057c530_ghidra(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  
  *(undefined1 *)(param_1 + *(int *)((int)this + 0x4d8)) = param_2;
  iVar1 = FUN_00576140((int)this);
  if (((iVar1 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
     (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
    if (param_1 == 6) {
      *(undefined1 *)(iVar1 + 0x580 + (int)this) =
           *(undefined1 *)(*(int *)((int)this + iVar1 * 0x14 + 0x508) + 6);
    }
    *(undefined1 *)(param_1 + *(int *)((int)this + iVar1 * 0x14 + 0x508)) = param_2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0057c590 @ 0x0057c590 (SporeApp(V2).c:183383) [ci_lift, frame, regvars]
uint FUN_0057c590_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x220);
  char param_1 = (char)param_1_;
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined *in_EAX;
  void *this_00;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
#define local_220 GHIDRA_FVAR(undefined *, 0x220)
#define local_21c GHIDRA_FVAR(undefined *, 0x21c)
#define local_218 GHIDRA_FVAR(undefined2 *, 0x218)
#define local_210 GHIDRA_FVAR(uint, 0x210)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  if (param_1 != '\0') {
    if (*(int *)((int)this + 0x78) != 0) {
      in_EAX = (undefined *)FUN_005dd4a0(*(int *)((int)this + 0x78));
    }
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (*(void **)((int)this + 0x150) == (void *)0x0) {
    puVar9 = (undefined *)0x0;
    local_220 = in_EAX;
  }
  else {
    local_220 = (undefined *)FUN_004c49e0(*(void **)((int)this + 0x150),1);
    puVar9 = local_220;
  }
  if ((*(int *)((int)this + 0x98) == 0) || (puVar9 == (undefined *)0x0)) {
    return (uint)local_220 & 0xffffff00;
  }
  local_220 = &_Src_01667bac;
  local_21c = &_Src_01667bac;
  local_218 = &DAT_01667bae;
  this_00 = (void *)FUN_005f7930();
  if (this_00 == (void *)0x0) {
    if ((2 < (int)((int)local_218 - (int)local_220 & 0xfffffffeU)) &&
       (local_220 != (undefined *)0x0)) {
      local_220 = (undefined *)FUN_00f47380((int)local_220);
    }
    return (uint)local_220 & 0xffffff00;
  }
  FUN_005f9230(this_00,0x2b978c46,&local_220);
  if (local_220 == local_21c) {
    uVar4 = FUN_00933960((int *)&local_220);
    return uVar4 & 0xffffff00;
  }
  pwVar13 = (wchar_t *)0x0;
  pwVar12 = local_208;
  pwVar11 = (wchar_t *)0x0;
  pwVar10 = (wchar_t *)0x0;
  pwVar5 = (wchar_t *)GetCurrentTerrainSphere(*(int *)((int)this + 0x98));
  FUN_00930180(pwVar5,pwVar10,pwVar11,pwVar12,pwVar13);
  puVar2 = local_220;
  iVar6 = *(int *)(puVar9 + 0x34);
  if (iVar6 != 0) {
    if ((*(int *)(puVar9 + 0x80) - *(int *)(puVar9 + 0x7c)) / 0x14 ==
        (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8)) / 0xc) {
      bVar1 = true;
      goto LAB_0057c6a3;
    }
  }
  bVar1 = false;
LAB_0057c6a3: ;
  cVar3 = FUN_004c4630(*(int *)((int)this + 0x150));
  if ((cVar3 == '\0') || (!bVar1)) {
    local_210 = local_210 & 0xffff0000;
    FUN_004c38e0(*(void **)((int)this + 0x150),0,'\x01',local_210);
    FUN_004ca6e0((int)puVar9);
    FUN_004cb340((int)puVar9);
    FUN_004cb820((int)puVar9);
  }
  else {
    FUN_004c5980(*(void **)((int)this + 0x150),local_208);
  }
  if (*(void **)((int)this + 0x150) == (void *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
  }
  uVar7 = FUN_004629e0(*(int *)((int)this + 0x98),iVar6,(int)puVar2);
  uVar8 = FUN_00933960((int *)&local_220);
  return CONCAT31((int3)((uint)uVar8 >> 8),(char)uVar7);
}
#undef local_220
#undef local_21c
#undef local_218
#undef local_210
#undef local_208

// FUN_0057d710 @ 0x0057d710 (SporeApp(V2).c:184247) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015e4f18
#undef DAT_015e4f1c
#undef DAT_015e4f20
#define DAT_015e4f18 (*(undefined4 *)GIMG(0x15e4f18))
#define DAT_015e4f1c (*(undefined4 *)GIMG(0x15e4f1c))
#define DAT_015e4f20 (*(undefined4 *)GIMG(0x15e4f20))
undefined4 FUN_0057d710_ghidra(void *this, float *param_1, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0xd0);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  undefined4 stack0xfffffef4;
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  uint extraout_EAX;
  int iVar14;
  float fVar15;
  float fVar16;
  undefined4 *unaff_EBX;
  float *pfVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  undefined4 *unaff_retaddr;
  undefined1 *puVar21;
  int *piVar22;
  undefined4 uVar23;
  float *pfVar24;
  int *piVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  char cVar28;
  undefined4 *puVar29;
  char cVar30;
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define puStack_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define afStack_2c GHIDRA_FARR(float, [11], 0x2c)
  
  piVar6 = (int *)FUN_00401010();
  fVar15 = param_1[2];
  fVar16 = *param_1;
  piVar6 = (int *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
  cVar30 = '\0';
  if (((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6)), cVar4 != '\0')) &&
     (*(short *)((int)unaff_EBX + 0x12) == 1)) {
    pcVar7 = (char *)FUN_0041e920(unaff_EBX);
    cVar30 = *pcVar7;
  }
  piVar8 = (int *)FUN_0067dd10();
  puVar29 = (undefined4 *)0x0;
  puVar26 = (undefined4 *)0x0;
  pfVar17 = &fStack_68;
  pfVar12 = &fStack_8c;
  pvVar9 = (void *)(**(code **)(*piVar8 + 0x58))((void *)(piVar8));
  FUN_007c3d30(pvVar9,pfVar12,pfVar17,puVar26,puVar29);
  fVar20 = fStack_84;
  fStack_cc = fStack_88;
  fStack_d0 = fStack_8c;
  FUN_004adaa0(*(int *)((int)this + 0x98));
  puStack_ac = (undefined4 *)ghidra_f2p((fStack_68 * fStack_68));
  piStack_c0 = (int *)ghidra_f2p(SQRT(fStack_88 * fStack_88 + fStack_84 * fStack_84 + fStack_8c * fStack_8c));
  fVar19 = 1.0 / SQRT(fStack_60 * fStack_60 + ghidra_p2f((void *)(puStack_ac)) + fStack_64 * fStack_64);
  fStack_d0 = fVar19 * fStack_68 * ghidra_p2f((void *)(piStack_c0)) * 0.9 + fStack_d0;
  fStack_cc = fStack_cc + fStack_64 * fVar19 * ghidra_p2f((void *)(piStack_c0)) * 0.9;
  fVar20 = fVar20 + fStack_60 * fVar19 * ghidra_p2f((void *)(piStack_c0)) * 0.9;
  fStack_b8 = -fStack_68;
  fStack_b4 = -fStack_64;
  fStack_b0 = -fStack_60;
  fVar19 = 1.0 / SQRT(ghidra_p2f((void *)(puStack_ac)) + fStack_64 * fStack_64);
  if ((cVar30 != '\0') &&
     (ABS(fStack_64 * fVar19 * DAT_015e50a8 + fVar19 * 0.0 * DAT_015e50ac +
          fVar19 * fStack_68 * DAT_015e50a4) < 0.8)) {
    fStack_b0 = DAT_015e5054;
    fStack_b8 = DAT_015e504c;
    fStack_b4 = DAT_015e5050;
    fStack_d0 = DAT_015e4f18;
    fStack_cc = DAT_015e4f1c;
    fVar20 = DAT_015e4f20;
  }
  fStack_cc = fStack_b4 * fStack_cc;
  fVar20 = fStack_b0 * fVar20;
  fStack_d0 = fStack_b8 * fStack_d0;
  piVar8 = (int *)FUN_0067dd10();
  pfVar12 = &fStack_74;
  pfVar17 = &fStack_5c;
  pfVar24 = param_1;
  pvVar9 = (void *)(**(code **)(*piVar8 + 0x58))((void *)(piVar8));
  FUN_007c4730(pvVar9,ghidra_p2f((void *)(pfVar24)),param_2,pfVar17,pfVar12);
  fStack_a4 = DAT_015e4f1c;
  fStack_a0 = DAT_015e4f20;
  fVar19 = fStack_6c * fStack_b0 + fStack_70 * fStack_b4 + fStack_74 * fStack_b8;
  fStack_a8 = DAT_015e4f18;
  if ((fVar19 != 0.0) &&
     (fVar20 = -((fStack_54 * fStack_b0 + fStack_58 * fStack_b4 + fStack_5c * fStack_b8 +
                 -(fVar20 + fStack_cc + fStack_d0)) / fVar19), 0.0 <= fVar20)) {
    fStack_a8 = fStack_5c + fStack_74 * fVar20;
    fStack_a4 = fStack_58 + fStack_70 * fVar20;
    fStack_a0 = fStack_54 + fStack_6c * fVar20;
  }
  fVar20 = 0.0;
  if (0.0 <= fStack_a8) {
    if (0.0 < fStack_a8) {
      fVar20 = 1.0;
    }
  }
  else {
    fVar20 = -1.0;
  }
  iVar10 = (int)fVar20;
  piVar8 = (int *)0x0;
  uStack_9c = CONCAT31(GHIDRA_PART(uint3, uStack_9c, 1),iVar10 == 0);
  if (param_3 == '\0') {
    fStack_d0 = *param_1;
    fStack_b4 = param_1[1];
    fStack_c8 = param_1[2];
    uVar27 = 0x3a3b9d21;
    piVar25 = piVar6;
    fStack_b8 = fStack_d0;
    fStack_b0 = fStack_c8;
    fStack_98 = fStack_d0;
    fStack_94 = fStack_b4;
    fStack_90 = fStack_c8;
    fStack_80 = fStack_d0;
    fStack_7c = fStack_b4;
    fStack_78 = fStack_c8;
    FUN_006a1250(piVar6,0x3a3b9d21,&fStack_80,fVar16,fVar15);
    uVar23 = 0xf48eb09;
    piVar22 = piVar6;
    FUN_006a1250(piVar6,0xf48eb09,&fStack_b8,piVar25,uVar27);
    FUN_006a1250(piVar6,0x18c1dbe0,&fStack_98,piVar22,uVar23);
    fVar15 = fStack_90;
    fVar16 = fStack_98;
    if (((iVar10 == -1) || (fVar15 = fStack_78, fVar16 = fStack_80, iVar10 == 0)) ||
       (fVar15 = fStack_b0, fVar16 = fStack_b8, iVar10 == 1)) {
      fStack_d0 = fVar16;
      fStack_c8 = fVar15;
    }
    puVar26 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
    if ((puVar26 != (undefined4 *)0x0) && (piVar6 = FUN_004346b0(puVar26), piVar6 != (int *)0x0)) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      piVar8 = piVar6;
    }
    FUN_0044e980(piVar8,iVar10);
    iVar11 = *(int *)((int)this + 0x98);
    puVar26 = *(undefined4 **)((int)this + 0x84);
    cVar28 = '\x01';
    cVar4 = '\x01';
    cVar30 = '\x01';
    fVar18 = FUN_004adaa0(iVar11);
    fVar15 = (float)fVar18;
    iVar11 = FUN_004ad450(iVar11);
    iVar11 = FUN_004b91c0(iVar11);
    FUN_00441440(piVar8,(int)fStack_d0,(int)fStack_c8,puVar26,iVar11,(int)fVar15,cVar30,cVar4,cVar28
                );
    if (((byte)((uint)piVar8[0x373] >> 0x1b) & 1) != 0) {
      FUN_00435a10(piVar8,0x39,'\x01');
    }
    FUN_0044b590(piVar8,afStack_2c);
    if (iVar10 != 1) {
      pfVar12 = FUN_004a8e10(&fStack_50,afStack_2c,'\0');
      pfVar17 = afStack_2c;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar17 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        pfVar17 = pfVar17 + 1;
      }
    }
    FUN_0041cb40(&stack0xfffffef4,afStack_2c);
    FUN_0043ffa0();
    FUN_004abaf0(*(void **)((int)this + 0x98),piVar8);
    if ((piVar8[4] != 0) && (*(int *)((int)this + 0x2a0) != 0)) {
      puVar1 = (uint *)(piVar8[4] + 4);
      *puVar1 = *puVar1 & 0xfffffffd;
      FUN_004b3190(*(void **)((int)this + 0x2a0),piVar8,(int *)0x0);
    }
    cVar30 = '\0';
    fVar18 = FUN_0044b5c0((int)piVar8);
    FUN_00440020(piVar8,(float)fVar18,cVar30);
    cVar30 = '\0';
    fVar18 = FUN_0044b5c0((int)piVar8);
    uVar13 = FUN_00440090(piVar8,(float)fVar18,cVar30);
  }
  else {
    piStack_c0 = (int *)0x0;
    FUN_004badd0((int)param_1,&piStack_c0,(uint *)0x0);
    uVar13 = extraout_EAX;
    if ((char)extraout_EAX != '\0') {
      if (piStack_c0 == (int *)0x0) return uVar13 & 0xffffff00;
      if (*(int *)((int)this + 0x84) != 0) {
        iVar11 = FUN_004accf0((int)piStack_c0);
        uVar13 = 0;
        if (0 < iVar11) {
          do {
            iVar14 = *(int *)((int)this + 0x90);
            puStack_ac = *(undefined4 **)((int)this + 0x84);
            cVar4 = '\x01';
            cVar30 = '\x01';
            piStack_bc = piStack_c0;
            fVar18 = FUN_004adaa0((int)piStack_c0);
            fVar15 = (float)fVar18;
            iVar14 = FUN_004b91c0(iVar14);
            puVar26 = puStack_ac;
            pvVar9 = (void *)FUN_004accb0(piStack_bc,uVar13);
            FUN_00450f70(pvVar9,puVar26,iVar14,(int)fVar15,cVar30,cVar4);
            puVar21 = &stack0xfffffef4;
            piStack_bc = piStack_c0;
            pvVar9 = (void *)FUN_004accb0(piStack_c0,uVar13);
            FUN_0044b590(pvVar9,puVar21);
            FUN_004accb0(piStack_bc,uVar13);
            FUN_0043ffa0();
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < iVar11);
        }
        iVar14 = FUN_004accb0(piStack_c0,0);
        piVar6 = (int *)FUN_004a5db0(iVar14);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          piVar8 = piVar6;
        }
        cVar30 = '\0';
        iVar14 = FUN_0044f220((int)piVar8);
        bVar5 = FUN_004a7ea0(iVar14,iVar10,cVar30);
        if (bVar5) {
          FUN_0049d1f0(piVar8,(float)piVar8[0x12],'\0','\x01');
        }
        if (iVar11 == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)DoAllocateBuckets_e68c90(iVar11 * 4,"Editor",0);
        }
        piStack_bc = (int *)0x0;
        FUN_004b2320(piVar6,iVar11,(int *)&piStack_bc);
        piStack_4c = piVar6 + iVar11;
        uVar13 = 0;
        if (0 < iVar11) {
          do {
            piStack_bc = (int *)FUN_004accb0(piStack_c0,uVar13);
            piVar22 = (int *)piVar6[uVar13];
            if (piStack_bc != piVar22) {
              if (piStack_bc != (int *)0x0) {
                (**(code **)(*piStack_bc + 4))((void *)(piStack_bc));
              }
              piVar6[uVar13] = (int)piStack_bc;
              if (piVar22 != (int *)0x0) {
                (**(code **)(*piVar22 + 8))((void *)(piVar22));
              }
            }
            FUN_004abaf0(*(void **)((int)this + 0x98),(int *)piVar6[uVar13]);
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < iVar11);
        }
        iVar10 = 0;
        if (0 < iVar11) {
          do {
            FUN_004ac8b0(piStack_c0,piVar6[iVar10],'\0','\0');
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar11);
        }
        FUN_004ad330(piStack_c0);
        piVar3 = piStack_c0;
        uVar13 = 0;
        piVar22 = piVar6;
        piVar25 = piStack_4c;
        if (piStack_c0 != (int *)0x0) {
          piVar2 = piStack_c0 + 1;
          piStack_c0 = (int *)0x0;
          uVar13 = piVar3[2] - 1;
          piVar3[2] = uVar13;
          if (uVar13 == 0) {
            piVar3[2] = 1;
            uVar13 = (**(code **)*piVar2)((void *)(piVar2));
            piVar25 = piStack_4c;
          }
        }
        for (; piVar3 = piStack_4c, piVar22 < piStack_4c; piVar22 = piVar22 + 1) {
          piStack_4c = piVar25;
          if ((int *)*piVar22 != (int *)0x0) {
            uVar13 = (**(code **)(*(int *)*piVar22 + 8))((void *)(*piVar22));
          }
          piVar25 = piStack_4c;
          piStack_4c = piVar3;
        }
        piStack_4c = piVar25;
        if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
          uVar13 = FUN_00f47380((int)piVar6);
        }
      }
    }
    if (piStack_c0 != (int *)0x0) {
      uVar13 = piStack_c0[2] - 1;
      piStack_c0[2] = uVar13;
      if (uVar13 == 0) {
        piStack_c0[2] = 1;
        uVar13 = (**(code **)piStack_c0[1])((void *)(piStack_c0 + 1));
      }
    }
  }
  if (piVar8 != (int *)0x0) {
    if (((uint)piVar8[0x372] >> 5 & 1) != 0) {
      FUN_004a0bf0(piVar8);
    }
    FUN_00435a10(piVar8,9,'\x01');
    FUN_00435a10(piVar8,3,'\x01');
    FUN_00435a10(piVar8,1,'\x01');
    FUN_00435a10(piVar8,0xf,(char)uStack_9c);
    FUN_0043e2b0(piVar8);
    piStack_4c = (int *)piVar8[0x31];
    FUN_0049fbd0(piVar8);
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
    *unaff_retaddr = piVar8;
    uVar23 = (**(code **)(*piVar8 + 8))((void *)(piVar8));
    return CONCAT31((int3)((uint)uVar23 >> 8),1);
  }
  return uVar13 & 0xffffff00;
}
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef piStack_c0
#undef piStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef puStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef uStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef piStack_4c
#undef afStack_2c
#undef DAT_015e4f18
#undef DAT_015e4f1c
#undef DAT_015e4f20
#define DAT_015e4f18 (*(float *)GIMG(0x15e4f18))
#define DAT_015e4f1c (*(float *)GIMG(0x15e4f1c))
#define DAT_015e4f20 (*(float *)GIMG(0x15e4f20))

// FUN_0057e160 @ 0x0057e160 (SporeApp(V2).c:184600) [ci_lift]
void FUN_0057e160_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != *(char *)((int)this + 0xe9)) {
    if (param_1 != '\0') {
      FUN_0057a610((int)this);
      *(char *)((int)this + 0xe9) = param_1;
      return;
    }
    FUN_005772b0((int)this);
    *(undefined1 *)((int)this + 0xe9) = 0;
  }
  return;
}

// FUN_0057e220 @ 0x0057e220 (SporeApp(V2).c:184636) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_0057e220_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  extern uint LAB_0057e251();
  int iVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0x4d4) != '\0') {
    *(undefined1 *)((int)this + 0x4d4) = 0;
    if ((*(int *)((int)this + 0x360) == 0) || (*(void **)((int)this + 0x150) == (void *)0x0)) {
  LAB_0057e251: ;
      FUN_004ad110(*(int *)((int)this + 0x98));
      *(undefined1 *)((int)this + 0x385) = 0;
    }
    else {
      iVar1 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
      if (iVar1 == 0) goto LAB_0057e251;
    }
    FUN_00573970((int)this);
  }
  if (((*(void **)((int)this + 0x14c) != (void *)0x0) && (param_3 != 0)) &&
     ((*(uint *)(param_3 + 0xdc8) >> 7 & 1) != 0)) {
    FUN_005d1600(*(void **)((int)this + 0x14c),'\x01');
  }
  *(undefined4 *)((int)this + 0x480) = param_1;
  *(undefined4 *)((int)this + 0x484) = param_2;
  *(undefined4 *)((int)this + 0x474) = 0;
  *(int *)((int)this + 0x48c) = param_3;
  *(undefined4 *)((int)this + 0x490) = param_4;
  *(undefined1 *)((int)this + 0x472) = 1;
  piVar2 = (int *)FUN_00401060();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x1012,0x3f800000,0x3e4ccccd,1);
  }
  *(undefined1 *)(*(int *)((int)this + 0x4d8) + 2) = 1;
  iVar1 = FUN_00576140((int)this);
  if (((iVar1 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
     (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
    *(undefined1 *)(*(int *)((int)this + iVar1 * 0x14 + 0x508) + 2) = 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0057e340 @ 0x0057e340 (SporeApp(V2).c:184681) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_0057e340_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  cVar3 = (char)param_1;
  *(char *)((int)this + 0x385) = cVar3;
  if ((((*(int *)((int)this + 0x360) != 0) &&
       (iVar2 = FUN_0059ca70(*(int *)((int)this + 0x360)), iVar2 != 0)) &&
      (*(int *)(iVar2 + 0x17c) != 0)) &&
     ((iVar2 = *(int *)(*(int *)(iVar2 + 0x17c) + 0x2c0), iVar2 != 0 &&
      (local_8 = (*(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28)) / 0x14, 0 < (int)local_8)))) {
    iVar4 = 0;
    do {
      piVar1 = *(int **)(*(int *)(iVar2 + 0x28) + 0xc + iVar4);
      if ((piVar1 != (int *)0x0) && ((int *)*piVar1 != (int *)0x0)) {
        (**(code **)(*(int *)*piVar1 + 0xc4))((void *)(*piVar1), piVar1,param_1,param_1,0);
      }
      iVar4 = iVar4 + 0x14;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if (cVar3 == '\0') {
    *(undefined4 *)((int)this + 0x70) = 0;
  }
  else if (*(void **)((int)this + 0xd4) != (void *)0x0) {
    FUN_0043cfc0(*(void **)((int)this + 0xd4),0,'\x01');
  }
  iVar2 = *(int *)((int)this + 0x98);
  uVar5 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2;
  local_8 = 0;
  if (uVar5 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(iVar2 + 0x18) + local_8 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        if ((piVar1[4] != 0) && ((int *)piVar1[6] != (int *)0x0)) {
          (**(code **)(*(int *)piVar1[6] + 0xc4))(piVar1[4],cVar3 == '\0',cVar3 == '\0',0);
        }
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar5);
  }
  FUN_0057ae10((int)this);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8

// FUN_0057e480 @ 0x0057e480 (SporeApp(V2).c:184736) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0057e480_ghidra(void *this, double param_1_, double param_2_, int *param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0xdc) != 0) {
    if (((*(int *)((int)this + 0x360) == 0) || (*(void **)((int)this + 0x150) == (void *)0x0)) ||
       (iVar5 = FUN_004c49e0(*(void **)((int)this + 0x150),1), iVar5 == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    iVar5 = FUN_00401030();
    if (((*(char *)(iVar5 + 0x1c) == '\0') &&
        (iVar5 = FUN_00401040(), *(char *)(iVar5 + 0x1c) == '\0')) &&
       ((iVar5 = *(int *)((int)this + 0x31c), iVar5 == 0 || (iVar5 == 1)))) {
      bVar3 = false;
      bVar4 = false;
      if ((bVar2) &&
         ((*(char *)((int)this + 0xe9) != '\0' || (*(char *)((int)this + 0xe8) != '\0')))) {
        bVar3 = true;
      }
      if ((((*(int *)((int)this + 0x148) == 0) && (*(int *)((int)this + 0xcc) == 0)) &&
          (*(int *)((int)this + 0xe4) == 0)) &&
         (((*(int *)((int)this + 0xd4) == 0 && (!bVar3)) &&
          ((iVar5 != 0 || (uVar6 = FUN_00573a60(this,param_1,param_2), (char)uVar6 == '\0')))))) {
        bVar4 = true;
      }
      if (((*(int *)((int)this + 0x31c) == 1) && (*(int *)((int)this + 0x3c4) != 0)) &&
         (uVar7 = FUN_005ca920(*(int *)((int)this + 0x3c4)), (char)uVar7 != '\0')) {
        bVar4 = false;
      }
      if (*(char *)((int)this + 0x385) == '\0') {
        if (bVar4) {
          fVar1 = (float)(int)param_3;
          if ((int)param_3 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = fVar1 + *(float *)((int)this + 0x68);
          *(float *)((int)this + 0x68) = fVar1;
          if (*(float *)((int)this + 0x6c) < fVar1) {
            puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
            if (puVar8 == (undefined4 *)0x0) {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)FUN_0059d960(puVar8);
            }
            FUN_0061df40(&param_3,piVar9);
            piVar9 = param_3;
            FUN_0059d840(param_3,0x65d3b051,0,*(undefined4 *)((int)this + 0x98),0,0,0,1,0xffffffff,
                         0x3f800000);
            uVar6 = FUN_00577620((int)this);
            if ((((char)uVar6 == '\0') &&
                (uVar6 = FUN_004acfd0(*(int *)((int)this + 0x98)), (char)uVar6 == '\0')) &&
               (*(int *)((int)this + 0x98) != 0)) {
              FUN_004ad1a0(*(int *)((int)this + 0x98));
              *(undefined1 *)((int)this + 0x385) = 1;
            }
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 8))((void *)(piVar9));
            }
          }
        }
      }
      else {
        uVar6 = FUN_00577620((int)this);
        if ((char)uVar6 == '\0') {
          if ((!bVar4) && (uVar6 = FUN_004acfd0(*(int *)((int)this + 0x98)), (char)uVar6 != '\0')) {
            FUN_00577dd0((int)this);
            SP_cAppModeEditorBase_ShowCursor((int)this);
            return;
          }
        }
        else {
          uVar6 = FUN_0059cd20(*(void **)((int)this + 0x360),*(uint *)((int)this + 0x364));
          if (((char)uVar6 == '\0') && (*(int *)((int)this + 0x380) == 0)) {
            if (*(float *)((int)this + 0x70) <= 0.0) {
              if (!bVar4) {
                FUN_00573970((int)this);
                return;
              }
              puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
              if (puVar8 == (undefined4 *)0x0) {
                piVar9 = (int *)0x0;
              }
              else {
                piVar9 = (int *)FUN_0059d960(puVar8);
              }
              FUN_0061df40(&param_3,piVar9);
              piVar9 = param_3;
              FUN_0059d840(param_3,0x65d3b051,0,*(undefined4 *)((int)this + 0x98),0,0,0,0,0xffffffff
                           ,0x3f800000);
              if (piVar9 != (int *)0x0) {
                (**(code **)(*piVar9 + 8))((void *)(piVar9));
                return;
              }
            }
            else {
              fVar1 = (float)(int)param_3;
              if ((int)param_3 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              fVar1 = *(float *)((int)this + 0x70) - fVar1;
              *(float *)((int)this + 0x70) = fVar1;
              if (fVar1 <= 0.0) {
                *(undefined4 *)((int)this + 0x70) = 0;
                FUN_0057e340(this,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0057e790 @ 0x0057e790 (SporeApp(V2).c:184866) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0057e790_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *this_00;
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    if (*(char *)((int)this + 0xe8) != '\0') {
      *(undefined1 *)((int)this + 0xe8) = 0;
    }
    if (*(char *)((int)this + 0xe9) != '\0') {
      FUN_005772b0((int)this);
      *(undefined1 *)((int)this + 0xe9) = 0;
    }
    if (*(char *)((int)this + 0x470) == '\0') {
      FUN_0043ce40((int)param_1);
    }
  }
  piVar3 = *(int **)((int)this + 0xd4);
  this_00 = (int *)((int)this + 0xd4);
  if (param_1 == piVar3) {
    if (piVar3 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    if ((piVar3 != (int *)0x0) && (((uint)piVar3[0x372] >> 1 & 1) == 0)) {
      if ((*(int *)((int)this + 0xe4) != 0) &&
         (piVar1 = (int *)FUN_0047e6c0(*(int *)((int)this + 0xe4)), piVar1 == piVar3)) {
        FUN_00573d70(this,(int *)0x0);
      }
      FUN_0043a9a0((void *)*this_00,'\0',param_2);
    }
    if (param_1 == (int *)0x0) {
      piVar3 = (int *)*this_00;
      if (piVar3 == (int *)0x0) {
        return GHIDRA_UNKNOWN_RET;
      }
      *this_00 = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
      return GHIDRA_UNKNOWN_RET;
    }
    if ((((uint)param_1[0x372] >> 10 & 1) != 0) &&
       (uVar2 = FUN_00435d40((int)param_1), (char)uVar2 != '\0')) {
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_004b09b0(this_00,param_1);
    if ((void *)*this_00 == (void *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_0043a9a0((void *)*this_00,'\x01','\x01');
    piVar3 = (int *)*this_00;
    if (piVar3 != *(int **)((int)this + 0xd8)) {
      FUN_0043c710((int)piVar3);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return (undefined4)FUN_0043cad0((int)piVar3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0057ea30 @ 0x0057ea30 (SporeApp(V2).c:185011) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015eebec
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_0057ea30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  char cVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  undefined *puVar6;
  int *piVar7;
  void *pvVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  char cVar11;
  int *piVar12;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar2 = (int *)FUN_0067dcd0();
  local_1c = *(undefined4 *)(*(int *)((int)param_1 + 0x98) + 0xc);
  local_14 = *(undefined4 *)(*(int *)((int)param_1 + 0x98) + 0x14);
  piVar12 = (int *)0x0;
  local_18 = 0x30bdee3;
  local_20 = 0;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_1c,&local_20,0,0,0,0);
  if (cVar1 != '\0') {
    if (piVar12 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0x30bdee3);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    piVar7 = *(int **)((int)param_1 + 0x98);
    psVar3 = (short *)(**(code **)(*(int *)((int)param_1 + 0xc) + 0x14))((void *)((int)param_1 + 0xc));
    psVar4 = (short *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    psVar5 = (short *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
    SP_Pollen_PollinatorAssetMetadata_UpdateMetadata(piVar2,psVar5,psVar4,psVar3);
    puVar6 = FUN_006b1f90();
    piVar7 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piVar2,0,puVar6,0,0);
    pvVar8 = (void *)FUN_005f7930();
    if (pvVar8 != (void *)0x0) {
      FUN_005fb430(pvVar8,(uint *)(*(int *)((int)param_1 + 0x98) + 0xc));
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  psVar3 = (short *)(**(code **)(*(int *)((int)param_1 + 0xc) + 4))((void *)((int)param_1 + 0xc));
  FUN_005d6090(DAT_015eebec,psVar3);
  FUN_0057e8a0((int)param_1);
  *(undefined1 *)((int)param_1 + 0x4b4) = 0;
  *(undefined1 *)((int)param_1 + 0x4b2) = 1;
  pvVar8 = *(void **)(*(int *)((int)param_1 + 0x178) + -4);
  puVar9 = (ushort *)(**(code **)(**(int **)((int)param_1 + 0x98) + 4))((void *)(*(int *)((int)param_1 + 0x98)));
  puVar10 = (undefined4 *)FUN_0057ac00(param_1,(uint *)&stack0xffffffd8,pvVar8,puVar9);
  *(undefined4 *)((int)param_1 + 0x48) = *puVar10;
  *(undefined4 *)((int)param_1 + 0x4c) = puVar10[1];
  *(undefined4 *)((int)param_1 + 0x50) = puVar10[2];
  *(undefined4 *)((int)param_1 + 0x54) = puVar10[3];
  FUN_005dd7a0(*(int *)((int)param_1 + 0x78));
  cVar1 = FUN_005dc450(*(int *)((int)param_1 + 0x78));
  if (cVar1 != '\x01') {
    FUN_005dd090(*(void **)((int)param_1 + 0x78),'\x01');
    FUN_005de690(*(void **)((int)param_1 + 0x78),1,'\x01');
  }
  cVar11 = '\x01';
  cVar1 = '\x01';
  pvVar8 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar8,cVar1,cVar11);
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_015eebec
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// FUN_0057f6c0 @ 0x0057f6c0 (SporeApp(V2).c:185539) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0057f6c0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x2d8);
  undefined4 stack0xfffffd34;
  undefined4 stack0xfffffd3c;
  undefined4 stack0xfffffd44;
  undefined4 stack0xfffffd4c;
  undefined4 stack0xfffffd54;
  undefined4 stack0xfffffd5c;
  undefined4 *puVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  ushort *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  short *psVar13;
  wchar_t *pwVar14;
  int iVar15;
  undefined4 extraout_EDX;
  int unaff_retaddr;
  wchar_t *pwVar16;
  wchar_t *pwVar17;
  int **ppiVar18;
  wchar_t *pwVar19;
#define piStack_2d4 GHIDRA_FVAR(int *, 0x2d4)
#define piStack_2d0 GHIDRA_FVAR(int *, 0x2d0)
  undefined1 *puVar20;
  undefined *puVar21;
  undefined2 *puVar22;
#define fStack_298 GHIDRA_FVAR(float, 0x298)
#define uStack_294 GHIDRA_FVAR(undefined4, 0x294)
#define fStack_290 GHIDRA_FVAR(float, 0x290)
#define piStack_28c GHIDRA_FVAR(int *, 0x28c)
#define piStack_288 GHIDRA_FVAR(int *, 0x288)
#define iStack_284 GHIDRA_FVAR(int, 0x284)
#define uStack_280 GHIDRA_FVAR(undefined4, 0x280)
#define uStack_27c GHIDRA_FVAR(undefined4, 0x27c)
#define uStack_278 GHIDRA_FVAR(undefined4, 0x278)
#define iStack_274 GHIDRA_FVAR(int, 0x274)
#define iStack_270 GHIDRA_FVAR(int, 0x270)
#define auStack_26c GHIDRA_FARR(uint, [3], 0x26c)
#define puStack_260 GHIDRA_FVAR(undefined *, 0x260)
#define puStack_25c GHIDRA_FVAR(undefined *, 0x25c)
#define puStack_258 GHIDRA_FVAR(undefined2 *, 0x258)
#define ppuStack_24c GHIDRA_FVAR(undefined **, 0x24c)
#define piStack_248 GHIDRA_FVAR(int *, 0x248)
#define uStack_244 GHIDRA_FVAR(undefined4, 0x244)
#define uStack_240 GHIDRA_FVAR(undefined4, 0x240)
#define uStack_23c GHIDRA_FVAR(undefined4, 0x23c)
#define aiStack_238 GHIDRA_FARR(int, [128], 0x238)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int **)((int)param_1 + 0x9c) != (int *)0x0) {
    FUN_004ad330(*(int **)((int)param_1 + 0x9c));
    iVar15 = *(int *)((int)param_1 + 0x9c);
    if (iVar15 != 0) {
      *(undefined4 *)((int)param_1 + 0x9c) = 0;
      iVar5 = *(int *)(iVar15 + 8) + -1;
      *(int *)(iVar15 + 8) = iVar5;
      if (iVar5 == 0) {
        *(undefined4 *)(iVar15 + 8) = 1;
        (*(code *)**(undefined4 **)(iVar15 + 4))((void *)(iVar15 + 4));
      }
    }
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,"Editor",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
    piStack_248 = (int *)0x0;
  }
  else {
    piVar7 = FUN_004b9c70(puVar6);
    piStack_248 = piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
  }
  uVar8 = FUN_004af260(*(void **)((int)param_1 + 0x98),piVar7);
  if ((char)uVar8 == '\0') {
    if (piVar7 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
    return;
  }
  *(undefined1 *)((int)param_1 + 0x4b3) = 0;
  *(undefined1 *)((int)param_1 + 0x4b4) = 0;
  *(undefined1 *)((int)param_1 + 0x4b2) = 1;
  puVar9 = (ushort *)(**(code **)(**(int **)((int)param_1 + 0x98) + 4))((void *)(*(int *)((int)param_1 + 0x98)));
  puVar6 = (undefined4 *)FUN_0057ac00(param_1,auStack_26c,piVar7,puVar9);
  *(undefined4 *)((int)param_1 + 0x48) = *puVar6;
  *(undefined4 *)((int)param_1 + 0x4c) = puVar6[1];
  *(undefined4 *)((int)param_1 + 0x50) = puVar6[2];
  *(undefined4 *)((int)param_1 + 0x54) = puVar6[3];
  FUN_005dd7a0(*(int *)((int)param_1 + 0x78));
  puVar9 = (ushort *)(**(code **)(**(int **)((int)param_1 + 0x98) + 4))((void *)(*(int *)((int)param_1 + 0x98)));
  puVar6 = (undefined4 *)FUN_0057ac00(param_1,auStack_26c,piVar7,puVar9);
  *(undefined4 *)((int)param_1 + 0x58) = *puVar6;
  *(undefined4 *)((int)param_1 + 0x5c) = puVar6[1];
  *(undefined4 *)((int)param_1 + 0x60) = puVar6[2];
  *(undefined4 *)((int)param_1 + 100) = puVar6[3];
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Editor",0);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = FUN_004ab690(puVar6);
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x9c);
  if (puVar6 != puVar1) {
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[2] = puVar6[2] + 1;
    }
    *(undefined4 **)((int)param_1 + 0x9c) = puVar6;
    if (puVar1 != (undefined4 *)0x0) {
      iVar15 = puVar1[2];
      puVar1[2] = iVar15 + -1;
      if (iVar15 + -1 == 0) {
        puVar1[2] = 1;
        (**(code **)puVar1[1])((void *)(puVar1 + 1));
      }
    }
  }
  FUN_004ae3b0(*(void **)((int)param_1 + 0x9c),piVar7);
  FUN_004ae260(*(void **)((int)param_1 + 0x9c),*(undefined4 **)((int)param_1 + 0x88),0,'\0','\x01');
  puVar6 = (undefined4 *)**(undefined4 **)((int)param_1 + 0x9c);
  (**(code **)(**(int **)((int)param_1 + 0x98) + 4))((void *)(*(int *)((int)param_1 + 0x98)));
  (*(code *)*puVar6)();
  iVar15 = **(int **)((int)param_1 + 0x9c);
  uVar10 = (**(code **)(**(int **)((int)param_1 + 0x98) + 0xc))((void *)(*(int *)((int)param_1 + 0x98)));
  (**(code **)(iVar15 + 8))();
  iVar15 = *(int *)((int)param_1 + 0x9c);
  *(undefined4 *)(iVar15 + 0xc) = *puStack_4;
  *(undefined4 *)(iVar15 + 0x10) = puStack_4[1];
  *(undefined4 *)(iVar15 + 0x14) = puStack_4[2];
  iVar15 = *(int *)((int)param_1 + 0x98);
  *(undefined4 *)(iVar15 + 0xc) = *puStack_4;
  *(undefined4 *)(iVar15 + 0x10) = puStack_4[1];
  *(undefined4 *)(iVar15 + 0x14) = puStack_4[2];
  aiStack_238[0] = 0;
  aiStack_238[1] = 0;
  aiStack_238[2] = 0;
  FUN_004ad6f0(*(void **)((int)param_1 + 0x98),aiStack_238);
  FUN_004ada40(*(void **)((int)param_1 + 0x9c),aiStack_238);
  if (*(char *)((int)param_1 + 0x2f1) == '\0') {
    SP_EditorUtils_UpdateModelSkin(*(void **)((int)param_1 + 0x9c));
  }
  else {
    if (*(void **)((int)param_1 + 0x154) != (void *)0x0) {
      FUN_004c4eb0(*(void **)((int)param_1 + 0x154));
      piVar7 = *(int **)((int)param_1 + 0x154);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x154) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    piStack_2d0 = (int *)0x57f95f;
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = FUN_004c2bc0(puVar6);
    }
    piStack_28c = *(int **)((int)param_1 + 0x154);
    if (piVar7 != piStack_28c) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x154) = piVar7;
      if (piStack_28c != (int *)0x0) {
        (**(code **)(*piStack_28c + 4))((void *)(piStack_28c));
      }
    }
    if (*(int *)((int)param_1 + 0x150) != 0) {
      uVar3 = FUN_004c4630(*(int *)((int)param_1 + 0x150));
      piStack_28c = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_28c, 1),uVar3);
      FUN_004c3070(*(void **)((int)param_1 + 0x154),param_1,*(undefined4 *)((int)param_1 + 0x9c),
                   *(undefined4 *)((int)param_1 + 0x88));
      fStack_298 = 0.05;
      fStack_290 = 0.028;
      FUN_0040cf10(*(int **)((int)param_1 + 0x24),0x711306cd,&fStack_298);
      piStack_2d0 = (int *)0x57fa0d;
      FUN_0040cf10(*(int **)((int)param_1 + 0x24),0x711306ce,&fStack_290);
      FUN_004c5100(*(void **)((int)param_1 + 0x154),fStack_298,fStack_290);
      FUN_004c4650(*(void **)((int)param_1 + 0x154),(char)piStack_28c);
    }
  }
  uStack_294 = GetCurrentTerrainSphere(*(int *)((int)param_1 + 0x98));
  piVar7 = (int *)FUN_0067dcd0();
  piVar11 = (int *)FUN_006b1f90();
  piStack_28c = (int *)(**(code **)(*piVar11 + 0x28))((void *)(piVar11));
  if (unaff_retaddr == 0) {
    piStack_248 = (int *)*puStack_4;
    uStack_244 = puStack_4[2];
    ppuStack_24c = &PTR_FUN_013eb898;
    uStack_240 = 0xffffffff;
    uStack_23c = 0xdfff0000;
    (**(code **)(*piVar7 + 0x70))((void *)(piVar7));
    uStack_27c = 0;
    uStack_278 = 0;
    iStack_274 = 0;
    aiStack_238[3] = 0;
    aiStack_238[4] = 0;
    aiStack_238[5] = 0;
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    iStack_284 = (iStack_270 - iStack_274) / 0xc;
    fStack_290 = 0.0;
    if (0 < iStack_284) {
      fStack_298 = 0.0;
      do {
        piStack_288 = *(int **)(aiStack_238[5] + (int)fStack_290 * 4);
        uVar12 = FUN_006b1f60((undefined *)piStack_288);
        if ((char)uVar12 != '\0') {
          (**(code **)(*piStack_288 + 0x40))((void *)(piStack_288));
        }
        FUN_006ad030((uint *)(iStack_274 + (int)fStack_298));
        fStack_298 = (float)((int)fStack_298 + 0xc);
        fStack_290 = (float)((int)fStack_290 + 1);
      } while ((int)fStack_290 < iStack_284);
    }
    if ((aiStack_238[5] != 0) && (*(int *)(aiStack_238[5] + -4) != 0)) {
      FUN_00f47380(aiStack_238[5]);
    }
    if ((iStack_274 != 0) && (*(int *)(iStack_274 + -4) != 0)) {
      FUN_00f47380(iStack_274);
    }
  }
  piStack_288 = (int *)puStack_4[2];
  puStack_260 = &_Src_01667bac;
  puStack_25c = &_Src_01667bac;
  puStack_258 = &DAT_01667bae;
  (*(code *)PTR_FUN_0154c468)();
  puVar20 = &stack0xfffffd5c;
  (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
  piStack_2d0 = (int *)&stack0xfffffd54;
  piStack_2d4 = (int *)0x57fc51;
  (*(code *)PTR_FUN_0154c468)();
  (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
  piStack_2d4 = &iStack_270;
  uVar8 = 0xf43029a;
  piStack_2d0 = piVar7;
  (*(code *)PTR_FUN_0154c468)(&stack0xfffffd4c);
  piStack_2d0 = (int *)0x57fca2;
  (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
  piStack_2d4 = piVar11;
  (*(code *)PTR_FUN_0154c468)(&stack0xfffffd44,&uStack_278,piVar7);
  piStack_2d0 = (int *)uStack_278;
  piStack_2d4 = (int *)&stack0xfffffd44;
  (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
  (*(code *)PTR_FUN_0154c468)(&stack0xfffffd3c,&uStack_280,piVar7,piVar11,uVar10);
  (**(code **)(*piVar7 + 0x80))((void *)(piVar7), &stack0xfffffd3c,uStack_280);
  psVar13 = (short *)(uVar8 & 0xffffff01 | 1);
  (*(code *)PTR_FUN_0154c468)(&stack0xfffffd34,&piStack_288,piVar7,piVar11,puVar20);
  (**(code **)(*piVar7 + 0x80))((void *)(piVar7), &stack0xfffffd34,piStack_288);
  piStack_2d0 = (int *)&DAT_00b1b104;
  (*(code *)PTR_FUN_0154c468)(&piStack_2d4,&fStack_290,piVar7,piVar11,psVar13);
  (**(code **)(*piVar7 + 0x80))((void *)(piVar7), &piStack_2d4,fStack_290);
  if (iStack_38 == 0) {
    *(undefined4 *)((int)param_1 + 0xec) = 0;
    if (*(char *)((int)param_1 + 0xe8) != '\0') {
      *(undefined1 *)((int)param_1 + 0xe8) = 0;
    }
    if (*(char *)((int)param_1 + 0xe9) != '\0') {
      FUN_005772b0((int)param_1);
      *(undefined1 *)((int)param_1 + 0xe9) = 0;
    }
    iVar15 = *(int *)((int)param_1 + 0xd4);
    if (iVar15 != 0) {
      if ((*(uint *)(iVar15 + 0xdc8) >> 1 & 1) == 0) {
        if ((*(int *)((int)param_1 + 0xe4) != 0) &&
           (iVar5 = FUN_0047e6c0(*(int *)((int)param_1 + 0xe4)), iVar5 == iVar15)) {
          FUN_00573d70(param_1,(int *)0x0);
        }
        FUN_0043a9a0(*(void **)((int)param_1 + 0xd4),'\0','\x01');
      }
      piVar7 = *(int **)((int)param_1 + 0xd4);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0xd4) = 0;
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
    FUN_00573c00(param_1,(int *)0x0,-1);
    *(undefined4 *)((int)param_1 + 0x38c) = 1;
  }
  else if (iStack_38 == 1) {
    pwVar19 = (wchar_t *)0x0;
    ppiVar18 = &piStack_248;
    pwVar17 = (wchar_t *)0x0;
    pwVar16 = (wchar_t *)0x0;
    pwVar14 = (wchar_t *)GetCurrentTerrainSphere(*(int *)((int)param_1 + 0x9c));
    FUN_00930180(pwVar14,pwVar16,pwVar17,(wchar_t *)ppiVar18,pwVar19);
    FUN_0041e050((undefined4 *)&stack0xfffffd54,L"%ls/%ls.xsf");
    if ((*(void **)((int)param_1 + 0x150) == (void *)0x0) ||
       (iVar15 = FUN_004c49e0(*(void **)((int)param_1 + 0x150),1), iVar15 == 0)) {
      piVar7 = (int *)FUN_00401010();
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x4c))((void *)(piVar7), puStack_4,&stack0xfffffd44);
      }
    }
    else {
      iVar5 = *(int *)(iVar15 + 0x34);
      if ((iVar5 == 0) ||
         ((*(int *)(iVar15 + 0x80) - *(int *)(iVar15 + 0x7c)) / 0x14 !=
          (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8)) / 0xc)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      cVar4 = FUN_004c4630(*(int *)((int)param_1 + 0x150));
      if ((cVar4 == '\0') || (!bVar2)) {
        FUN_004c38e0(*(void **)((int)param_1 + 0x150),0,'\x01',(uint)puVar20 & 0xffff0000);
        FUN_004ca6e0(iVar15);
        FUN_004cb340(iVar15);
        FUN_004cb820(iVar15);
      }
      else {
        FUN_004c5980(*(void **)((int)param_1 + 0x150),extraout_EDX);
      }
      if (*(void **)((int)param_1 + 0x150) == (void *)0x0) {
        iVar15 = 0;
      }
      else {
        iVar15 = FUN_004c49e0(*(void **)((int)param_1 + 0x150),1);
      }
      FUN_004647b0(*(void **)((int)param_1 + 0x9c),iVar15);
      if (*(void **)((int)param_1 + 0x150) == (void *)0x0) {
        iVar15 = 0;
      }
      else {
        iVar15 = FUN_004c49e0(*(void **)((int)param_1 + 0x150),1);
      }
      FUN_004629e0(*(int *)((int)param_1 + 0x9c),iVar15,(int)psVar13);
      if (*(int *)((int)param_1 + 0x78) != 0) {
        puVar21 = &_Src_01667bac;
        puVar22 = &DAT_01667bae;
        FUN_0041e050((undefined4 *)&stack0xfffffd44,L"Model saved to %ls");
        FUN_005dc460(*(void **)((int)param_1 + 0x78),puVar21);
        if ((2 < (int)((int)puVar22 - (int)puVar21 & 0xfffffffeU)) && (puVar21 != (undefined *)0x0))
        {
          FUN_00f47380((int)puVar21);
        }
      }
      piVar7 = (int *)DoAllocateBuckets_e68c90(0x40,"cAppModeEditorBase::Save",0);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7[0xc] = 0;
        *piVar7 = (int)&PTR_FUN_013eb90c;
        LOCK();
        piVar7[1] = 0;
        UNLOCK();
        *piVar7 = (int)&PTR_FUN_013eb844;
        piVar7[0xe] = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      piVar7[0xc] = 0x5b053b5;
      FUN_0057cd40((int)piVar7,0,psVar13);
      FUN_0057cd40((int)piVar7,1,(short *)&piStack_248);
      piVar11 = (int *)SP_MessageServer();
      (**(code **)(*piVar11 + 0x14))((void *)(piVar11), piVar7[0xc],piVar7,0);
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  else if (iStack_38 == 2) {
    if ((*(void **)((int)param_1 + 0x150) == (void *)0x0) ||
       (*(void **)((int)param_1 + 0x78) == (void *)0x0)) {
      piVar7 = (int *)FUN_00401010();
      if (piVar7 == (int *)0x0) goto LAB_0058029d;
      (**(code **)(*piVar7 + 0x4c))((void *)(piVar7), puStack_4,&stack0xfffffd44);
    }
    else {
      if (*(int *)((int)param_1 + 0x31c) != 1) {
        FUN_005dc460(*(void **)((int)param_1 + 0x78),
                     L"You must switch to paint mode before exporting ZPR.");
        goto LAB_0058029d;
      }
      iVar5 = FUN_004c49e0(*(void **)((int)param_1 + 0x150),1);
      iVar15 = *(int *)(iVar5 + 0x34);
      if ((iVar15 == 0) ||
         ((*(int *)(iVar5 + 0x80) - *(int *)(iVar5 + 0x7c)) / 0x14 !=
          (*(int *)(iVar15 + 0xc) - *(int *)(iVar15 + 8)) / 0xc)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      cVar4 = FUN_004c4630(*(int *)((int)param_1 + 0x150));
      if ((cVar4 == '\0') || (!bVar2)) {
        FUN_004c38e0(*(void **)((int)param_1 + 0x150),0,'\x01',(uint)puVar20 & 0xffff0000);
        FUN_004ca6e0(iVar5);
        FUN_004cb340(iVar5);
        FUN_004cb820(iVar5);
      }
      pwVar19 = (wchar_t *)0x0;
      ppiVar18 = &piStack_248;
      pwVar17 = (wchar_t *)0x0;
      pwVar16 = (wchar_t *)0x0;
      pwVar14 = (wchar_t *)(**(code **)(**(int **)((int)param_1 + 0x9c) + 4))((void *)(*(int *)((int)param_1 + 0x9c)));
      FUN_00930180(pwVar14,pwVar16,pwVar17,(wchar_t *)ppiVar18,pwVar19);
      FUN_0041e050((undefined4 *)&stack0xfffffd54,L"%ls/%ls.zpr");
      FUN_0046eae0(iVar5);
      FUN_00933960((int *)&stack0xfffffd54);
    }
    if (*(void **)((int)param_1 + 0x78) != (void *)0x0) {
      FUN_005dc460(*(void **)((int)param_1 + 0x78),L"Model exported");
    }
  }
LAB_0058029d: ;
  if ((2 < (int)((int)fStack_290 - (int)fStack_298 & 0xfffffffeU)) && (fStack_298 != 0.0)) {
    FUN_00f47380((int)fStack_298);
  }
  if ((iStack_270 != 0) && (*(int *)(iStack_270 + -4) != 0)) {
    FUN_00f47380(iStack_270);
  }
  if (piStack_288 != (int *)0x0) {
    (**(code **)(*piStack_288 + 4))((void *)(piStack_288));
  }
  return;
}
#undef piStack_2d4
#undef piStack_2d0
#undef fStack_298
#undef uStack_294
#undef fStack_290
#undef piStack_28c
#undef piStack_288
#undef iStack_284
#undef uStack_280
#undef uStack_27c
#undef uStack_278
#undef iStack_274
#undef iStack_270
#undef auStack_26c
#undef puStack_260
#undef puStack_25c
#undef puStack_258
#undef ppuStack_24c
#undef piStack_248
#undef uStack_244
#undef uStack_240
#undef uStack_23c
#undef aiStack_238
#undef iStack_38
#undef puStack_4

// FUN_005802f0 @ 0x005802f0 (SporeApp(V2).c:185965) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015eebec
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_005802f0_ghidra(void *this, int param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
#define local_38 GHIDRA_FARR(uint, [7], 0x38)
#define bStack_1c GHIDRA_FVAR(byte, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined2, 0x14)
#define uStack_12 GHIDRA_FVAR(undefined2, 0x12)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (((param_1 != '\0') && (*(char *)((int)this + 0x4b3) == '\0')) &&
     (*(int *)(*(int *)((int)this + 0x98) + 0x10) != 0x2b978c46)) {
    *(undefined4 *)((int)this + 0x1a4) = 0;
    FUN_0057ea30(this);
    return;
  }
  iVar11 = *(int *)((int)this + 0x98);
  *(undefined4 *)((int)this + 0x388) = param_2;
  local_38[3] = *(undefined4 *)(iVar11 + 0xc);
  local_38[4] = *(undefined4 *)(iVar11 + 0x10);
  local_38[5] = *(undefined4 *)(iVar11 + 0x14);
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  SaveTypeToGroup_d41eb0(*(uint *)((int)this + 0x2a8));
  piVar2 = (int *)FUN_0067de60();
  uVar12 = *(undefined4 *)((int)this + 0x2a8);
  puVar8 = local_38;
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  cVar1 = FUN_005dc450(*(int *)((int)this + 0x78));
  if (cVar1 != '\0') {
    FUN_005dd090(*(void **)((int)this + 0x78),'\0');
    FUN_005de690(*(void **)((int)this + 0x78),0,'\x01');
  }
  cVar9 = '\x01';
  cVar1 = '\0';
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar3,cVar1,cVar9);
  FUN_0057f6c0(this);
  psVar4 = (short *)(**(code **)(**(int **)((int)this + 0x98) + 4))((void *)(*(int *)((int)this + 0x98)));
  FUN_005d6090(DAT_015eebec,psVar4);
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  piStack_4 = (int *)0x0;
  if ((char)piStack_8 != '\0') {
    uVar5 = FUN_005bf0e0(local_38,&piStack_4);
    if ((char)uVar5 != '\0') {
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor/cPropertyList",0);
      if (puVar6 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_006a1c40(puVar6);
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
      }
      (**(code **)(*piVar2 + 0x34))((void *)(piVar2), piStack_4);
      if (*(char *)((int)this + 0x4b9) != '\0') {
        uStack_12 = 0;
        uStack_14 = 0;
        FUN_00422f40(local_38 + 5,(undefined4 *)&stack0xffffffb8);
        (**(code **)(*piStack_8 + 0x14))((void *)(piStack_8), 0xd8a4bc9,local_38 + 5);
        if ((bStack_1c & 4) != 0) {
          FUN_0093db80(local_38 + 3,'\0');
        }
        FUN_005bf120((int *)&stack0xffffffbc,piStack_10,'\0',(int *)0x0);
        (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0xd8a4bc9);
      }
      iVar11 = *(int *)(*(int *)((int)this + 0x3bc) + 0x30);
      if ((iVar11 != 0) && (*(int *)(iVar11 + 0x10) != 0)) {
        SP_cCollectableItems_ClearNewFlags(*(int *)(iVar11 + 0x10));
        FUN_005bf610(piVar2,*(int *)(iVar11 + 0x10));
      }
      piVar7 = (int *)FUN_006b1f90();
      FUN_005bf120((int *)&stack0xffffffb8,piVar2,'\0',piVar7);
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      goto LAB_00580574;
    }
  }
  iVar11 = *(int *)((int)this + 0x1cc);
  if (*(int *)(iVar11 + 0x84) == 0) {
    uVar10 = FUN_006a1250(*(int **)((int)this + 0x24),0x1b814928,local_38 + 3,puVar8,uVar12);
    if ((char)uVar10 == '\0') goto LAB_00580574;
    FUN_006b1f90();
    puVar8 = local_38 + 3;
  }
  else {
    FUN_006b1f90();
    puVar8 = (uint *)(iVar11 + 0x84);
  }
  FUN_005bf3a0(&stack0xffffffbc,puVar8);
LAB_00580574: ;
  if ((char)piStack_8 == '\0') {
    if (*(int *)((int)this + 0x18c) == -0x5a9a9809) {
      iVar11 = 1;
      uVar10 = 0x42df8d08;
      pvVar3 = (void *)FUN_00675250();
      FUN_00676e90(pvVar3,uVar10,iVar11);
    }
  }
  else {
    puVar8 = local_38;
    pvVar3 = (void *)FUN_005f7930();
    FUN_005faec0(pvVar3,puVar8);
    piVar2 = (int *)FUN_0067cb40();
    (**(code **)(*piVar2 + 0x74))((void *)(piVar2), local_38,1);
  }
  if (piStack_4 != (int *)0x0) {
    (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
  }
  return;
}
#undef local_38
#undef bStack_1c
#undef uStack_14
#undef uStack_12
#undef piStack_10
#undef piStack_8
#undef piStack_4
#undef DAT_015eebec
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// FUN_005805e0 @ 0x005805e0 (SporeApp(V2).c:186095) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_005805e0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xffffffec;
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0x1c))((void *)(*(int *)((int)this + 0x24)), 0x703e542f);
    if (cVar1 != '\0') {
      FUN_006b5060((undefined4 *)&stack0xffffffec);
      FUN_006a1360(*(int **)((int)this + 0x24),0x703e542f,&stack0xffffffec,unaff_ESI,
                   in_stack_ffffffec);
      SP_cString_c_str((int)&stack0xffffffec);
      FUN_0041e050(param_1,&DAT_013f5b90);
      uVar2 = SP_cString_cString((int *)&stack0xffffffec);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_00580670 @ 0x00580670 (SporeApp(V2).c:186124) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00580670_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xffffffec;
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0x1c))((void *)(*(int *)((int)this + 0x24)), 0x4d92f82);
    if (cVar1 != '\0') {
      FUN_006b5060((undefined4 *)&stack0xffffffec);
      FUN_006a1360(*(int **)((int)this + 0x24),0x4d92f82,&stack0xffffffec,unaff_ESI,
                   in_stack_ffffffec);
      SP_cString_c_str((int)&stack0xffffffec);
      FUN_0041e050(param_1,&DAT_013f5b90);
      FUN_0057eda0(param_1);
      uVar2 = SP_cString_cString((int *)&stack0xffffffec);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_005809a0 @ 0x005809a0 (SporeApp(V2).c:186267) [ci_lift, frame]
#undef DAT_015eebec
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_005809a0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x378);
#define local_378 GHIDRA_FARR(undefined1, [8], 0x378)
#define local_370 GHIDRA_FVAR(undefined *, 0x370)
#define local_36c GHIDRA_FVAR(undefined *, 0x36c)
#define local_368 GHIDRA_FVAR(undefined2 *, 0x368)
#define local_360 GHIDRA_FVAR(undefined *, 0x360)
#define local_35c GHIDRA_FVAR(undefined *, 0x35c)
#define local_358 GHIDRA_FVAR(undefined2 *, 0x358)
#define local_350 GHIDRA_FVAR(undefined *, 0x350)
#define local_34c GHIDRA_FVAR(undefined *, 0x34c)
#define local_348 GHIDRA_FVAR(undefined2 *, 0x348)
#define local_340 GHIDRA_FVAR(undefined *, 0x340)
#define local_33c GHIDRA_FVAR(undefined *, 0x33c)
#define local_338 GHIDRA_FVAR(undefined2 *, 0x338)
#define local_330 GHIDRA_FVAR(undefined *, 0x330)
#define local_32c GHIDRA_FVAR(undefined *, 0x32c)
#define local_328 GHIDRA_FVAR(undefined2 *, 0x328)
#define local_320 GHIDRA_FARR(int, [5], 0x320)
#define local_30c GHIDRA_FARR(WCHAR, [130], 0x30c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  local_360 = &_Src_01667bac;
  local_35c = &_Src_01667bac;
  local_370 = &_Src_01667bac;
  local_36c = &_Src_01667bac;
  local_330 = &_Src_01667bac;
  local_32c = &_Src_01667bac;
  local_350 = &_Src_01667bac;
  local_34c = &_Src_01667bac;
  local_340 = &_Src_01667bac;
  local_33c = &_Src_01667bac;
  local_358 = &DAT_01667bae;
  local_368 = &DAT_01667bae;
  local_328 = &DAT_01667bae;
  local_348 = &DAT_01667bae;
  local_338 = &DAT_01667bae;
  FUN_0041e050(&local_360,&DAT_013f5c04);
  *(undefined **)(DAT_015eebec + 0x3c) = local_360;
  FUN_0092e3d0(local_378,2);
  FUN_0092df80(local_378,1);
  FUN_0041e050(&local_370,L"%04u");
  *(undefined **)(DAT_015eebec + 0x2c) = local_370;
  FUN_0092df80(local_378,2);
  FUN_0041e050(&local_330,L"%02u");
  *(undefined **)(DAT_015eebec + 0x30) = local_330;
  FUN_0092df80(local_378,6);
  FUN_0041e050(&local_350,L"%02u");
  *(undefined **)(DAT_015eebec + 0x34) = local_350;
  FUN_0092df80(local_378,10);
  FUN_0092df80(local_378,9);
  FUN_0092df80(local_378,8);
  FUN_0041e050(&local_340,L"%02u-%02u-%02u");
  *(undefined **)(DAT_015eebec + 0x38) = local_340;
  FUN_006b5060(local_320);
  FUN_006b54b0(local_320,0x7518573e,0x5dc1fd4);
  SP_cString_c_str((int)local_320);
  FUN_009399c0((int)local_208);
  StrncpyUTF16ToUTF8(local_30c,0x104,local_208,0xffffffff);
  FUN_00472fe0(param_1,&_Format_013f5b98);
  SP_cString_cString(local_320);
  if ((2 < (int)((int)local_338 - (int)local_340 & 0xfffffffeU)) && (local_340 != (undefined *)0x0))
  {
    FUN_00f47380((int)local_340);
  }
  if ((2 < (int)((int)local_348 - (int)local_350 & 0xfffffffeU)) && (local_350 != (undefined *)0x0))
  {
    FUN_00f47380((int)local_350);
  }
  if ((2 < (int)((int)local_328 - (int)local_330 & 0xfffffffeU)) && (local_330 != (undefined *)0x0))
  {
    FUN_00f47380((int)local_330);
  }
  if ((2 < (int)((int)local_368 - (int)local_370 & 0xfffffffeU)) && (local_370 != (undefined *)0x0))
  {
    FUN_00f47380((int)local_370);
  }
  if ((2 < (int)((int)local_358 - (int)local_360 & 0xfffffffeU)) && (local_360 != (undefined *)0x0))
  {
    FUN_00f47380((int)local_360);
  }
  return;
}
#undef local_378
#undef local_370
#undef local_36c
#undef local_368
#undef local_360
#undef local_35c
#undef local_358
#undef local_350
#undef local_34c
#undef local_348
#undef local_340
#undef local_33c
#undef local_338
#undef local_330
#undef local_32c
#undef local_328
#undef local_320
#undef local_30c
#undef local_208
#undef DAT_015eebec
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// SP_cAppModeEditorBase_WriteEditorInfo @ 0x00580cb0 (SporeApp(V2).c:186385) [ci_lift, frame, reloc_const, vcall_this]
void SP_cAppModeEditorBase_WriteEditorInfo_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x1028);
  int *piVar1;
  int *piVar2;
#define uStack_1024 GHIDRA_FVAR(uint, 0x1024)
#define auStack_1020 GHIDRA_FARR(undefined4, [2], 0x1020)
#define piStack_1018 GHIDRA_FVAR(int *, 0x1018)
#define local_1014 GHIDRA_FARR(wchar_t, [256], 0x1014)
#define local_e14 GHIDRA_FARR(short, [256], 0xe14)
#define local_c14 GHIDRA_FARR(short, [256], 0xc14)
#define auStack_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x580cba;
  FUN_00580c10(local_1014);
  FUN_00939a30((int)local_e14,0x100,L"%s.db.tmp");
  FUN_00939a30((int)local_c14,0x100,L"%s.db");
  piVar1 = FUN_00688fa0(local_e14);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    FUN_00693d60(auStack_1020,piVar1,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
    SP_cPrivateObjectDatabaseOStream_IsOpen((int)auStack_1020);
    piVar2 = (int *)(**(code **)(*piStack_1018 + 0x20))((void *)(piStack_1018));
    uStack_1024 = 1;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    FUN_0093aa70(piVar2,&uStack_1024,1,0);
    FUN_00692f90(auStack_a14,param_1,((int)GIMG(0x150d100)),0x1a80d26);
    FUN_00692900(auStack_a14,piStack_1018);
    FUN_00693900(auStack_1020);
  }
  (**(code **)(piVar1[1] + 0x1c))((void *)(piVar1 + 1));
  (**(code **)(piVar1[1] + 8))((void *)(piVar1 + 1));
  FUN_006891f0(local_e14,local_c14);
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef uStack_1024
#undef auStack_1020
#undef piStack_1018
#undef local_1014
#undef local_e14
#undef local_c14
#undef auStack_a14
#undef uStack_4

// FUN_00582250 @ 0x00582250 (SporeApp(V2).c:186800) [ci_lift, frame, vcall_this]
undefined1 FUN_00582250_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0xc0);
  uint uVar1;
  char *pcVar2;
  void *pvVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  size_t _Size;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_b9 GHIDRA_FVAR(undefined1, 0xb9)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FARR(int *, [2], 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define pcStack_94 GHIDRA_FVAR(char *, 0x94)
#define pfStack_90 GHIDRA_FVAR(float *, 0x90)
#define pfStack_8c GHIDRA_FVAR(float *, 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define aiStack_54 GHIDRA_FARR(int, [21], 0x54)
  
  local_a8[0] = (int *)ghidra_f2p(((float)param_3 * 0.008333334));
  local_b9 = 0;
  local_9c = 0.0;
  local_98 = this;
  if ((param_1 == (void *)0x0) || (uVar1 = *(uint *)((int)param_1 + 0xdc8), (uVar1 >> 3 & 1) != 0))
  {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    iVar14 = (**(code **)(*param_2 + 0x10))((void *)(param_2));
    if (iVar14 != 0x50e8e23) {
      return local_b9;
    }
    local_b9 = 1;
    FUN_00496b60((int)param_2,ghidra_p2f((void *)(local_a8[0])) * 0.05);
    param_1 = (void *)FUN_0047e6c0((int)param_2);
    if (param_1 == (void *)0x0) {
      return local_b9;
    }
    FUN_0043eed0((int)param_1);
    local_b8 = *(int **)((int)param_1 + 0x218);
    fStack_b0 = *(float *)((int)param_1 + 0x21c);
    local_a8[0] = local_b8;
    fVar18 = FUN_0043eed0((int)param_1);
    local_9c = (float)((fVar18 - (float10)ghidra_p2f((void *)(local_a8[0]))) /
                      ((float10)fStack_b0 - (float10)ghidra_p2f((void *)(local_b8))));
  }
  else {
    fVar20 = ghidra_p2f((void *)(local_a8[0])) * 0.1;
    local_b9 = 1;
    local_a0 = fVar20;
    if ((uVar1 >> 7 & 1) == 0) {
      if ((uVar1 >> 0xb & 1) == 0) {
        fVar19 = (float10)1.4426950408889634 * (float10)fVar20 * (float10)0.75;
        fVar18 = ROUND(fVar19);
        fVar19 = (float10)f2xm1(fVar19 - fVar18);
        fVar18 = (float10)fscale((float10)1 + fVar19,fVar18);
        FUN_00440020(param_1,(float)(fVar18 * (float10)*(float *)((int)param_1 + 0x1dc)),'\x01');
        FUN_0049e6a0(param_1,*(float *)((int)param_1 + 0x1dc),'\x01','\x01');
        local_9c = (*(float *)((int)param_1 + 0x1d8) - *(float *)((int)param_1 + 0x1e0)) /
                   (*(float *)((int)param_1 + 0x1e4) - *(float *)((int)param_1 + 0x1e0));
      }
      else if ((uVar1 >> 10 & 1) == 0) {
        iVar14 = FUN_0043c240(param_1);
        if (iVar14 != 0) {
          iVar14 = FUN_0043c240(param_1);
          local_b8 = (int *)ghidra_f2p((local_a0 * 0.25 + *(float *)(iVar14 + 0x180)));
          piVar7 = (int *)0x3f800000;
          if ((1.0 < ghidra_p2f((void *)(local_b8))) || (piVar7 = (int *)0x0, ghidra_p2f((void *)(local_b8)) < 0.0)) {
            local_b8 = piVar7;
          }
          if (*(float *)(iVar14 + 0x180) != ghidra_p2f((void *)(local_b8))) {
            FUN_0043c450(param_1,iVar14,ghidra_p2f((void *)(local_b8)),0,'\x01');
            FUN_00449ce0(param_1);
          }
          local_9c = *(float *)(iVar14 + 0x180);
        }
      }
      else {
        uVar6 = FUN_005740e0(this,-0x799a0ab3);
        if (((char)uVar6 == '\0') && (uVar6 = FUN_005740e0(this,-0x16ceabb3), (char)uVar6 == '\0'))
        {
          return 0;
        }
        FUN_0043eae0(param_1,fVar20 * 0.25 + *(float *)((int)param_1 + 0x1d0));
        local_9c = *(float *)((int)param_1 + 0x1d0);
      }
    }
    else {
      uVar6 = FUN_005740e0(this,0x7ad67439);
      if ((char)uVar6 == '\0') {
        return 0;
      }
      local_a0 = local_a0 * 0.5;
      FUN_004a5b30(param_1,local_a0);
      FUN_004a5d10(&local_80,(int)param_1);
      fVar18 = (float10)FUN_004a5c40((int)param_1);
      local_ac = (float)fVar18;
      piVar7 = (int *)FUN_004a5970((int)param_1);
      local_c0 = piVar7;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      piVar8 = (int *)0x3f800000;
      piVar16 = local_c0;
      for (iVar14 = 0; (piVar7 != (int *)0x0 && (piVar16 = piVar7, iVar14 < 5)); iVar14 = iVar14 + 1
          ) {
        local_a8[0] = (int *)ghidra_f2p((((float)piVar7[0x13] - fStack_7c) * ((float)piVar7[0x13] - fStack_7c)
                              + ((float)piVar7[0x14] - fStack_78) *
                                ((float)piVar7[0x14] - fStack_78) +
                             ((float)piVar7[0x12] - local_80) * ((float)piVar7[0x12] - local_80)));
        fStack_b0 = SQRT(ghidra_p2f((void *)(local_a8[0])));
        if (local_ac <= fStack_b0) {
          local_c0 = (int *)ghidra_f2p(((local_ac / fStack_b0) * 0.3));
        }
        else {
          local_c0 = (int *)ghidra_f2p(((fStack_b0 / local_ac) * -0.7 + 1.0));
        }
        if (0.0 < local_a0 != (float)piVar7[0x76] < *(float *)((int)param_1 + 0x1d8)) {
          local_c0 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_c0)) * 0.4));
        }
        if (ghidra_p2f((void *)(piVar8)) * (float)0x3f333333 < ghidra_p2f((void *)(local_c0))) {
          local_c0 = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar8)) * (float)0x3f333333));
        }
        if (ghidra_p2f((void *)(local_c0)) < 0.1) break;
        FUN_004a5b30(piVar7,ghidra_p2f((void *)(local_c0)) * local_a0);
        local_b8 = local_c0;
        piVar8 = (int *)FUN_004a5970((int)piVar7);
        if (piVar8 != piVar7) {
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          piVar16 = piVar8;
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 8))((void *)(piVar7));
          }
        }
        piVar8 = local_b8;
        piVar7 = piVar16;
      }
      local_c0 = piVar16;
      FUN_004b09b0(&local_c0,*(int **)((int)param_1 + 0x33c));
      piVar7 = (int *)0x3f800000;
      piVar8 = local_c0;
      pvVar3 = local_98;
      for (iVar14 = 0; (local_98 = pvVar3, piVar8 != (int *)0x0 && (iVar14 < 5));
          iVar14 = iVar14 + 1) {
        local_a8[0] = (int *)ghidra_f2p((((float)piVar8[0x12] - local_80) * ((float)piVar8[0x12] - local_80) +
                              ((float)piVar8[0x13] - fStack_7c) * ((float)piVar8[0x13] - fStack_7c)
                             + ((float)piVar8[0x14] - fStack_78) * ((float)piVar8[0x14] - fStack_78)
                             ));
        fStack_b0 = SQRT(ghidra_p2f((void *)(local_a8[0])));
        if (local_ac <= fStack_b0) {
          local_c0 = (int *)ghidra_f2p(((local_ac / fStack_b0) * 0.3));
        }
        else {
          local_c0 = (int *)ghidra_f2p(((fStack_b0 / local_ac) * -0.7 + 1.0));
        }
        if (0.0 < local_a0 != (float)piVar8[0x76] < *(float *)((int)param_1 + 0x1d8)) {
          local_c0 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_c0)) * 0.4));
        }
        if (ghidra_p2f((void *)(piVar7)) * (float)0x3f333333 < ghidra_p2f((void *)(local_c0))) {
          local_c0 = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar7)) * (float)0x3f333333));
        }
        if (ghidra_p2f((void *)(local_c0)) < 0.1) break;
        FUN_004a5b30(piVar8,ghidra_p2f((void *)(local_c0)) * local_a0);
        piVar7 = (int *)piVar8[0xcf];
        local_b8 = local_c0;
        piVar16 = piVar8;
        if (piVar7 != piVar8) {
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
          piVar16 = piVar7;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 8))((void *)(piVar8));
          }
        }
        piVar7 = local_b8;
        piVar8 = piVar16;
        pvVar3 = local_98;
      }
      local_a8[0] = (int *)((uint)local_a8[0] & 0xffff0000);
      local_c0 = piVar8;
      FUN_004c3230(*(void **)((int)pvVar3 + 0x150),local_a8[0]);
      iVar14 = *(int *)(*(int *)((int)pvVar3 + 0x14c) + 0xec);
      pfVar9 = (float *)0x0;
      pcStack_94 = (char *)0x0;
      pfStack_90 = (float *)0x0;
      pfStack_8c = (float *)0x0;
      pcVar2 = pcStack_94;
      for (; pcStack_94 = pcVar2, iVar14 != 0; iVar14 = *(int *)(iVar14 + 0x33c)) {
        iVar17 = 0;
        iVar15 = *(int *)(iVar14 + 0x344) - *(int *)(iVar14 + 0x340) >> 2;
        pfVar10 = pfVar9;
        if (0 < iVar15) {
          do {
            piVar7 = *(int **)(*(int *)(iVar14 + 0x340) + iVar17 * 4);
            pfVar9 = pfVar10;
            if (((uint)piVar7[0x372] >> 7 & 1) == 0) {
              local_a8[0] = piVar7;
              if (pfVar10 < pfStack_8c) {
                pfStack_90 = pfVar10 + 1;
                pfVar9 = pfStack_90;
                if (pfVar10 != (float *)0x0) {
                  *pfVar10 = ghidra_p2f((void *)(piVar7));
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_012f30(&pcStack_94,pfVar10,local_a8);
                pfVar9 = pfStack_90;
              }
            }
            iVar17 = iVar17 + 1;
            pfVar10 = pfVar9;
          } while (iVar17 < iVar15);
        }
        pcVar2 = pcStack_94;
      }
      iVar14 = *(int *)(*(int *)((int)local_98 + 0x98) + 0x58);
      uVar1 = (uint)local_ac >> 8;
      local_ac = (float)CONCAT31((int3)uVar1,
                                 *(int *)(*(int *)((int)local_98 + 0x98) + 0x58) != -0x205260af);
      iVar15 = (int)pfVar9 - (int)pcVar2 >> 2;
      iVar17 = 0;
      if (0 < iVar15) {
        do {
          iVar11 = FUN_0049c570();
          FUN_004a5d10(&fStack_74,iVar11);
          piVar7 = *(int **)(pcVar2 + iVar17 * 4);
          local_a8[0] = (int *)ghidra_f2p(((float)piVar7[0x12] - fStack_74));
          fStack_b0 = (float)piVar7[0x13] - fStack_70;
          pfStack_8c = (float *)ghidra_f2p(((float)piVar7[0x14] - fStack_6c));
          if (iVar14 == -0x205260af) {
            pfStack_8c = (float *)0x0;
          }
          local_b8 = (int *)ghidra_f2p(SQRT(ghidra_p2f((void *)(pfStack_8c)) * ghidra_p2f((void *)(pfStack_8c)) +
                                 fStack_b0 * fStack_b0 + ghidra_p2f((void *)(local_a8[0])) * ghidra_p2f((void *)(local_a8[0])) +
                                 1e-08));
          FUN_0049d6b0(piVar7);
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar15);
      }
      uVar4 = FUN_004adc40(*(int *)((int)param_1 + 0x28));
      iVar14 = 0;
      local_a8[0] = (int *)CONCAT31(GHIDRA_PART(uint3, local_a8[0], 1),uVar4);
      FUN_004adc20(*(void **)((int)param_1 + 0x28),0);
      iStack_68 = 0;
      iStack_64 = 0;
      uStack_60 = 0;
      cVar5 = (char)local_a8[0];
      FUN_004a0020((int)param_1,&iStack_68,cVar5);
      FUN_00488850(aiStack_54);
      iVar15 = iStack_64 - iStack_68 >> 2;
      if (0 < iVar15) {
        do {
          FUN_004891a0(aiStack_54,*(int *)(iStack_68 + iVar14 * 4),'\0','\0');
          FUN_00489ae0(aiStack_54);
          FUN_00488980(aiStack_54);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar15);
      }
      FUN_004adc20(*(void **)((int)param_1 + 0x28),cVar5);
      if (*(void **)((int)local_98 + 0x14c) != (void *)0x0) {
        FUN_005d2790(*(void **)((int)local_98 + 0x14c));
      }
      local_9c = (*(float *)((int)param_1 + 0x1d8) - *(float *)((int)param_1 + 0x1e0)) /
                 (*(float *)((int)param_1 + 0x1e4) - *(float *)((int)param_1 + 0x1e0));
      FUN_00488900(aiStack_54);
      if ((iStack_68 != 0) && (*(int *)(iStack_68 + -4) != 0)) {
        FUN_00f47380(iStack_68);
      }
      if ((pcVar2 != (char *)0x0) && (*(int *)(pcVar2 + -4) != 0)) {
        FUN_00f47380((int)pcVar2);
      }
      if (local_c0 != (int *)0x0) {
        (**(code **)(*local_c0 + 8))((void *)(local_c0));
      }
    }
  }
  if (param_1 != (void *)0x0) {
    FUN_004a6d20(param_1,(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
    pcVar2 = *(char **)((int)param_1 + 0x460);
    pcVar13 = pcVar2;
    do {
      pcVar12 = pcVar13;
      pcVar13 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    _Size = (int)pcVar12 - (int)pcVar2;
    if (_Size + 1 < 2) {
      pcVar13 = &_Src_01667bac;
      pfStack_8c = (float *)&DAT_01667bad;
    }
    else {
      pcVar13 = (char *)DoAllocateBuckets_e68c90(_Size + 1,"Editor",0);
      pfStack_8c = (float *)(pcVar13 + _Size + 1);
    }
    pcStack_94 = pcVar13;
    memcpy(pcVar13,pcVar2,_Size);
    pfStack_90 = (float *)(pcVar13 + ((int)pcVar12 - (int)pcVar2));
    *(char *)pfStack_90 = '\0';
    cVar5 = FUN_00555020((int *)&pcStack_94,"");
    if (cVar5 == '\0') {
      FUN_00572070(0xb07c3bbf,0x1e8bda2a,pcVar13);
      FUN_00435f40(0xb07c3bbf,0xfdedb725,local_9c,0);
    }
    if (*(char *)((int)local_98 + 0x20e) != '\0') {
      fVar18 = FUN_0048ca10(*(void **)((int)local_98 + 0x98));
      FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar18,0);
    }
    if ((1 < (int)pfStack_8c - (int)pcVar13) && (pcVar13 != (char *)0x0)) {
      FUN_00f47380((int)pcVar13);
    }
  }
  return local_b9;
}
#undef local_c0
#undef local_b9
#undef local_b8
#undef fStack_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef pcStack_94
#undef pfStack_90
#undef pfStack_8c
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef iStack_68
#undef iStack_64
#undef uStack_60
#undef aiStack_54

// FUN_00582d00 @ 0x00582d00 (SporeApp(V2).c:187146) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015eebec
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_00582d00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  short *unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_00580670(param_1,&local_10);
  (**(code **)**(undefined4 **)((int)param_1 + 0x98))((void *)(*(int *)((int)param_1 + 0x98)), local_10);
  FUN_005d6090(DAT_015eebec,unaff_ESI);
  if ((2 < (int)((int)local_c - (int)unaff_ESI & 0xfffffffeU)) && (unaff_ESI != (short *)0x0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015eebec
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// FUN_00582d70 @ 0x00582d70 (SporeApp(V2).c:187168) [ci_lift, frame]
void FUN_00582d70_ghidra(void *this, int param_1, int param_2_, int param_3)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  int *this_00;
  int *this_01;
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  this_01 = *(int **)((int)this + 0x360);
  iVar4 = 0;
  if (this_01 != (int *)0x0) {
    if (param_1 == 1) {
      if (param_2 == '\0') {
        this_00 = (int *)((int)this + 0x36c);
        if (param_3 == 0) {
          iVar4 = (*(int *)((int)this + 0x370) - *this_00) / 0x30;
          if (0 < iVar4) {
            iVar2 = 0;
            do {
              FUN_0059d110(*(void **)((int)this + 0x360),*(int **)(iVar2 + *this_00),local_c);
              puVar7 = local_c;
              iVar5 = 0;
              uVar6 = 0x3f1bf57;
              pvVar1 = (void *)FUN_00401050();
              FUN_0045af60(pvVar1,uVar6,iVar5,puVar7);
              FUN_0059c6e0(*(int **)((int)this + 0x360));
              iVar2 = iVar2 + 0x30;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          eastl_sp_vector_allocator_erase_c87d60(this_00,(undefined4 *)*this_00,*(undefined4 **)((int)this + 0x370));
          return;
        }
        iVar2 = (*(int *)((int)this + 0x370) - *this_00) / 0x30;
        if (0 < iVar2) {
          piVar3 = (int *)*this_00;
          do {
            if (*piVar3 == param_3) {
              FUN_0059d110(this_01,*(int **)(iVar4 * 0x30 + *this_00),local_c);
              puVar7 = local_c;
              iVar2 = 0;
              uVar6 = 0x3f1bf57;
              pvVar1 = (void *)FUN_00401050();
              FUN_0045af60(pvVar1,uVar6,iVar2,puVar7);
              FUN_0059c6e0(*(int **)((int)this + 0x360));
              FUN_0057ef50(this_00,(undefined4 *)(*this_00 + iVar4 * 0x30));
              return;
            }
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 0xc;
          } while (iVar4 < iVar2);
        }
      }
      else {
        iVar2 = *(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c);
        iVar4 = iVar2 >> 0x1f;
        if (iVar2 / 0x30 + iVar4 != iVar4) {
          FUN_0059d110(this_01,*(int **)(((*(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c)
                                          ) / 0x30) * 0x30 + -0x30 + *(int *)((int)this + 0x36c)),
                       local_c);
          puVar7 = local_c;
          iVar4 = 0;
          uVar6 = 0x3f1bf57;
          pvVar1 = (void *)FUN_00401050();
          FUN_0045af60(pvVar1,uVar6,iVar4,puVar7);
          FUN_0059c6e0(*(int **)((int)this + 0x360));
          *(int *)((int)this + 0x370) = *(int *)((int)this + 0x370) + -0x30;
          return;
        }
      }
    }
    else if (param_1 == 0) {
      if (*(int *)((int)this + 0x364) != 0) {
        if (*(char *)((int)this + 0x385) != '\0') {
          FUN_0057e340(this,0);
        }
        FUN_0059c6e0(*(int **)((int)this + 0x360));
        *(undefined4 *)((int)this + 0x364) = 0;
        return;
      }
    }
    else if ((param_1 == 2) && (*(int *)((int)this + 0x368) != 0)) {
      FUN_0059c6e0(this_01);
      *(undefined4 *)((int)this + 0x368) = 0;
      return;
    }
  }
  return;
}
#undef local_c

// FUN_00583c50 @ 0x00583c50 (SporeApp(V2).c:187641) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00583c50_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00583c94();
  extern uint LAB_00583ca9();
  extern uint LAB_00583f76();
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffb0;
  int *_Dst;
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
#define local_48 GHIDRA_FARR(uint, [7], 0x48)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
  
  if (*(char *)((int)this + 0x430) != '\0') {
    return;
  }
  iVar7 = *(int *)((int)this + 0x3f0);
  if ((iVar7 - *(int *)((int)this + 0x3f4) == *(int *)((int)this + 0x404)) || (iVar7 == 0)) {
    if ((char)param_1 != '\0') goto LAB_00583c94;
LAB_00583ca9: ;
    if (*(int *)((int)this + 0x400) != 0) {
      _Dst = *(int **)((int)this + 0x41c);
      iVar7 = *_Dst;
      *(int *)((int)this + 0x3f8) = iVar7;
      piVar3 = _Dst + 1;
      if (piVar3 < *(int **)((int)this + 0x420)) {
        memcpy(_Dst,piVar3,(int)*(int **)((int)this + 0x420) - (int)piVar3);
      }
      *(int *)((int)this + 0x420) = *(int *)((int)this + 0x420) + -4;
      uVar6 = *(int *)(*(int *)((int)this + 0x408) + iVar7 * 4) + 1;
      uVar4 = param_1;
      if (uVar6 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2)) {
        do {
          uVar2 = 0;
          uVar8 = uVar4;
          if (*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2 != 0) {
            puVar5 = *(uint **)((int)this + 0x408);
            do {
              uVar8 = uVar2;
              if (*puVar5 == uVar6) break;
              uVar2 = uVar2 + 1;
              puVar5 = puVar5 + 1;
              uVar8 = uVar4;
            } while (uVar2 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2))
            ;
          }
          piVar3 = (int *)(*(int *)((int)this + 0x408) + uVar8 * 4);
          *piVar3 = *piVar3 + -1;
          uVar6 = uVar6 + 1;
          uVar4 = uVar8;
        } while (uVar6 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2));
      }
      *(undefined4 *)(*(int *)((int)this + 0x408) + iVar7 * 4) = 0x23;
    }
  }
  else {
    if ((char)param_1 == '\0') goto LAB_00583f76;
LAB_00583c94: ;
    if (*(int *)((int)this + 0x400) == 0) goto LAB_00583ca9;
    iVar7 = *(int *)((int)this + 0x3f8);
  }
  if ((char)param_1 == '\0') {
    *(undefined4 *)((int)this + 0x3f4) = *(undefined4 *)((int)this + 0x3f0);
  }
  piVar3 = (int *)SP_ModelManager();
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  if ((*(char *)((int)this + 0x2f1) == '\0') || (*(int *)((int)this + 0x31c) != 1)) {
    uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x9138fd8d);
    if (uVar4 < 0x40) {
      local_48[(uVar4 >> 5) - 2] = local_48[(uVar4 >> 5) - 2] | 1 << ((byte)uVar4 & 0x1f);
    }
    uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x4fe3913,0);
    if (uVar4 < 0x40) {
      local_48[uVar4 >> 5] = local_48[uVar4 >> 5] | 1 << ((byte)uVar4 & 0x1f);
    }
    uVar9 = 0xfeb8df2;
  }
  else {
    uVar9 = 0x509991e7;
  }
  uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), uVar9);
  if (uVar4 < 0x40) {
    local_48[(uVar4 >> 5) - 2] = local_48[(uVar4 >> 5) - 2] | 1 << ((byte)uVar4 & 0x1f);
  }
  (**(code **)(**(int **)((int)this + 0x84) + 0x11c))((void *)(*(int *)((int)this + 0x84)), &stack0xffffffb0,local_48,4);
  iVar1 = **(int **)((int)this + 0x84);
  uVar9 = (**(code **)(iVar1 + 0x144))(0,4,1);
  (**(code **)(iVar1 + 0x140))(uVar9);
  FUN_004ad550(*(void **)((int)this + 0x98),local_48 + 3,'\0');
  local_48[0] = 0;
  FUN_004ad6f0(*(void **)((int)this + 0x98),(int *)&stack0xffffffb0);
  piVar3 = (int *)FUN_0067ddb0();
  (**(code **)(*piVar3 + 0x50))
            ((void *)(piVar3), &stack0xffffffb0,*(undefined4 *)((int)this + 0x3dc),0x6406f717,&stack0xffffffa4,
             *(undefined4 *)((int)this + 0x2b8),0);
  *(undefined1 *)((int)this + 0x430) = 1;
  piVar3 = (int *)FUN_0067ddb0();
  (**(code **)(*piVar3 + 0x30))
            ((void *)(piVar3), *(undefined4 *)((int)this + 0x84),*(undefined4 *)((int)this + 0x3dc),iVar7,4,0x62628f0)
  ;
  if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
    FUN_00f47380(iStack_2c);
  }
LAB_00583f76: ;
  *(int *)((int)this + 0x3f0) = *(int *)((int)this + 0x3f0) + 1;
  if (*(uint *)((int)this + 0x3fc) < *(uint *)((int)this + 0x3f0)) {
    uVar4 = 1;
    if (1 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2)) {
      do {
        param_1 = 0;
        if (*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2 != 0) {
          puVar5 = *(uint **)((int)this + 0x408);
          do {
            if (*puVar5 == uVar4) {
              puVar5 = *(uint **)((int)this + 0x420);
              if (puVar5 < *(uint **)((int)this + 0x424)) {
                *(uint **)((int)this + 0x420) = puVar5 + 1;
                if (puVar5 != (uint *)0x0) {
                  *puVar5 = param_1;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x41c),puVar5,&param_1);
              }
              break;
            }
            param_1 = param_1 + 1;
            puVar5 = puVar5 + 1;
          } while (param_1 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2))
          ;
        }
        uVar4 = uVar4 + 2;
      } while (uVar4 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2));
    }
    *(int *)((int)this + 0x400) = *(int *)((int)this + 0x3fc);
    *(int *)((int)this + 0x3fc) = *(int *)((int)this + 0x3fc) * 2;
    *(int *)((int)this + 0x404) = *(int *)((int)this + 0x404) * 2;
  }
  return;
}
#undef local_48
#undef iStack_2c

// FUN_00584300 @ 0x00584300 (SporeApp(V2).c:187894) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var]
#undef DAT_015eebec
#undef DAT_015fd918
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00584300_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_00627c70();
  undefined4 stack0xffffff7c;
  undefined4 stack0xffffff84;
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc8;
  uint *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
#define auStack_ec GHIDRA_FARR(uint, [19], 0xec)
#define apuStack_a0 GHIDRA_FARR(undefined1 *, [2], 0xa0)
#define auStack_98 GHIDRA_FARR(uint, [3], 0x98)
#define puStack_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined1 *, 0x88)
  undefined4 uVar12;
  undefined4 uVar13;
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  uStack_28 = 0x58431d;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x460));
  iVar10 = (int)this + 0x458;
  *(int *)iVar10 = iVar10;
  *(int *)((int)this + 0x45c) = iVar10;
  *(undefined4 *)((int)this + 0x460) = 0;
  *(undefined1 *)((int)this + 0x464) = 0;
  *(undefined4 *)((int)this + 0x468) = 0;
  *(int **)((int)this + 0x20) = param_1;
  piVar5 = (int *)(**(code **)(*param_1 + 0x50))((void *)(param_1));
  uStack_28 = 0xfcc521;
  piStack_2c = (int *)0x584351;
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  piStack_2c = (int *)0x58435b;
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))((void *)(*(int *)((int)this + 0x20)));
  piStack_2c = (int *)&LAB_00627c70;
  uStack_30 = 0x3d437e3;
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  pvVar11 = (void *)((int)this + 0x1b0);
  auStack_c[0] = 0x3d97a8e4;
  piVar5 = FUN_00643a40(pvVar11,auStack_c);
  *piVar5 = 0x3615a30b;
  auStack_c[0] = 0x2b978c46;
  piVar5 = FUN_00643a40(pvVar11,auStack_c);
  *piVar5 = 0x465c50ba;
  auStack_c[0] = 0x2399be55;
  piVar5 = FUN_00643a40(pvVar11,auStack_c);
  *piVar5 = -0x27e8329d;
  auStack_c[0] = 0x24682294;
  piVar5 = FUN_00643a40(pvVar11,auStack_c);
  *piVar5 = -0x66078f77;
  auStack_c[0] = 0x476a98c7;
  piVar5 = FUN_00643a40(pvVar11,auStack_c);
  *piVar5 = -0x694dbe79;
  auStack_c[0] = 0x438f6347;
  piVar5 = FUN_00643a40(pvVar11,auStack_c);
  *piVar5 = 0x1c7eca95;
  FUN_005a9b60();
  piVar5 = (int *)SP_MessageServer();
  if (piVar5 != (int *)0x0) {
    *(int **)((int)this + 0x5c0) = piVar5;
    *(int *)((int)this + 0x5c4) = (int)this + 0x10;
    *(undefined **)((int)this + 0x5c8) = &DAT_013f5c9c;
    *(undefined4 *)((int)this + 0x5cc) = 1;
    *(undefined4 *)((int)this + 0x5d0) = 0;
    if ((int)this + 0x10 != 0) {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    }
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  }
  FUN_006a17e0(DAT_015fd918,0x43,0);
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_005d5e40(puVar6);
  }
  piVar7 = DAT_015eebec;
  if (piVar5 != DAT_015eebec) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    DAT_015eebec = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = FUN_004b8af0(puVar6);
  }
  puVar2 = *(undefined4 **)((int)this + 0x90);
  if (puVar6 != puVar2) {
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = puVar6[1] + 1;
    }
    *(undefined4 **)((int)this + 0x90) = puVar6;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar10 = puVar2[1], puVar2[1] = iVar10 + -1, iVar10 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  FUN_004b8c10(*(int *)((int)this + 0x90));
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6[1] = 0;
    *puVar6 = &PTR_FUN_013f56b8;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
  }
  puVar2 = *(undefined4 **)((int)this + 0x434);
  if (puVar6 != puVar2) {
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = puVar6[1] + 1;
    }
    *(undefined4 **)((int)this + 0x434) = puVar6;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar10 = puVar2[1], puVar2[1] = iVar10 + -1, iVar10 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  FUN_0059ec80(*(void **)((int)this + 0x434),6);
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) != 0) {
    (**(code **)(**(int **)((int)this + 0x434) + 0x18))((void *)(*(int *)((int)this + 0x434)));
  }
  piVar5 = (int *)SP_ModelManager();
  if (piVar5 != (int *)0x0) {
    piVar7 = (int *)SP_LightingManager();
    piVar8 = (int *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
    piVar7 = *(int **)((int)this + 0x80);
    if (piVar8 != piVar7) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x80) = piVar8;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    piVar8 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
    piVar7 = *(int **)((int)this + 0x84);
    if (piVar8 != piVar7) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x84) = piVar8;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    piVar8 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
    piVar7 = *(int **)((int)this + 0x8c);
    if (piVar8 != piVar7) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x8c) = piVar8;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    piVar8 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
    piVar7 = *(int **)((int)this + 0x88);
    if (piVar8 != piVar7) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x88) = piVar8;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    (**(code **)(**(int **)((int)this + 0x84) + 0x140))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x140))((void *)(*(int *)((int)this + 0x84)));
    puStack_88 = (undefined1 *)0x58473c;
    (**(code **)(**(int **)((int)this + 0x84) + 0x140))((void *)(*(int *)((int)this + 0x84)));
    auStack_98[2] = *(undefined4 *)((int)this + 0x80);
    puStack_88 = (undefined1 *)0x0;
    puStack_8c = (undefined1 *)0x7;
    auStack_98[1] = 0x584757;
    (**(code **)(**(int **)((int)this + 0x84) + 0x140))((void *)(*(int *)((int)this + 0x84)));
    apuStack_a0[1] = *(undefined1 **)((int)this + 0x80);
    auStack_98[1] = 0;
    auStack_98[0] = 0;
    apuStack_a0[0] = (undefined1 *)0x584772;
    (**(code **)(**(int **)((int)this + 0x8c) + 0x140))((void *)(*(int *)((int)this + 0x8c)));
    auStack_ec[0x11] = *(undefined4 *)((int)this + 0x80);
    apuStack_a0[0] = &DAT_00000001;
    auStack_ec[0x12] = 0;
    auStack_ec[0x10] = 0x58478d;
    (**(code **)(**(int **)((int)this + 0x88) + 0x140))((void *)(*(int *)((int)this + 0x88)));
    auStack_ec[0x10] = 0;
    auStack_ec[0xf] = 0xfe39de0;
    auStack_ec[0xe] = 0x58479d;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x250);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[0xe] = 0;
    auStack_ec[0xd] = 0xfe39de0;
    auStack_ec[0xc] = 0x5847cc;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 600);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[0xc] = 0;
    auStack_ec[0xb] = 0x9138fd8d;
    auStack_ec[10] = 0x5847fb;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x220);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[10] = 0;
    auStack_ec[9] = 0x4fe3913;
    auStack_ec[8] = 0x58482a;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x220);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[8] = 0;
    auStack_ec[7] = 0xfeb8df2;
    auStack_ec[6] = 0x584859;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x220);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[6] = 0;
    auStack_ec[5] = 0x900c6cdd;
    auStack_ec[4] = 0x584888;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x220);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[4] = 0;
    auStack_ec[3] = 0x31390733;
    auStack_ec[2] = 0x5848b7;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x220);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[2] = 0;
    auStack_ec[1] = 0x31390732;
    auStack_ec[0] = 0x5848e6;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x220);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[0] = 0;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x1ba53ea);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x220);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x31390734,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x220);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x9138fd8d,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x228);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x4fe3913,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x228);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0xfeb8df2,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x228);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x9138fd8d,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x230);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x4fe3913,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x230);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0xfeb8df2,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x230);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x9138fd8d,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x238);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x4fe3913,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x238);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0xfeb8df2,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x238);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x509991e6,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x240);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x509991e6,0);
    if (uVar9 < 0x40) {
      puVar1 = (uint *)((int)this + (uVar9 >> 5) * 4 + 0x248);
      *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
    }
  }
  if (*(int *)((int)this + 0x84) != 0) {
    piVar5 = (int *)SP_ModelManager();
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      (&uStack_28)[uVar9 >> 5] = (&uStack_28)[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      (&uStack_30)[uVar9 >> 5] = (&uStack_30)[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      *(uint *)(&stack0xffffffc8 + (uVar9 >> 5) * 4) =
           *(uint *)(&stack0xffffffc8 + (uVar9 >> 5) * 4) | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      *(uint *)(&stack0xffffffc0 + (uVar9 >> 5) * 4) =
           *(uint *)(&stack0xffffffc0 + (uVar9 >> 5) * 4) | 1 << ((byte)uVar9 & 0x1f);
    }
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      *(uint *)(&stack0xffffffb8 + (uVar9 >> 5) * 4) =
           *(uint *)(&stack0xffffffb8 + (uVar9 >> 5) * 4) | 1 << ((byte)uVar9 & 0x1f);
    }
    (**(code **)(**(int **)((int)this + 0x84) + 0x11c))((void *)(*(int *)((int)this + 0x84)));
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      *(uint *)(&stack0xffffffa4 + (uVar9 >> 5) * 4) =
           *(uint *)(&stack0xffffffa4 + (uVar9 >> 5) * 4) | 1 << ((byte)uVar9 & 0x1f);
    }
    (**(code **)(**(int **)((int)this + 0x84) + 0x11c))((void *)(*(int *)((int)this + 0x84)));
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      *(uint *)(&stack0xffffff90 + (uVar9 >> 5) * 4) =
           *(uint *)(&stack0xffffff90 + (uVar9 >> 5) * 4) | 1 << ((byte)uVar9 & 0x1f);
    }
    puStack_88 = &stack0xffffff98;
    puStack_8c = &stack0xffffff90;
    auStack_98[2] = 0x584d2e;
    (**(code **)(**(int **)((int)this + 0x84) + 0x11c))((void *)(*(int *)((int)this + 0x84)));
    auStack_98[2] = 0;
    auStack_98[1] = 0x9138fd8d;
    auStack_98[0] = 0x584d4d;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      *(uint *)(&stack0xffffff7c + (uVar9 >> 5) * 4) =
           *(uint *)(&stack0xffffff7c + (uVar9 >> 5) * 4) | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_98[0] = 7;
    apuStack_a0[1] = &stack0xffffff84;
    apuStack_a0[0] = &stack0xffffff7c;
    auStack_ec[0x12] = 0x584d85;
    (**(code **)(**(int **)((int)this + 0x84) + 0x11c))((void *)(*(int *)((int)this + 0x84)));
    auStack_98[2] = 0;
    puStack_8c = (undefined1 *)0x0;
    puStack_88 = (undefined1 *)0x0;
    auStack_ec[0x12] = 0;
    auStack_ec[0x11] = 0x9138fd8d;
    auStack_ec[0x10] = 0x584da4;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      auStack_98[uVar9 >> 5] = auStack_98[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[0x10] = 0;
    auStack_ec[0xf] = 0x4fe3913;
    auStack_ec[0xe] = 0x584dcf;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      apuStack_a0[uVar9 >> 5] =
           (undefined1 *)((uint)apuStack_a0[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f));
    }
    auStack_ec[0xe] = 0;
    auStack_ec[0xd] = 0xfeb8df2;
    auStack_ec[0xc] = 0x584dfa;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      auStack_ec[(uVar9 >> 5) + 0x11] = auStack_ec[(uVar9 >> 5) + 0x11] | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[0xc] = 0;
    auStack_ec[0xb] = 0xfe39de0;
    auStack_ec[10] = 0x584e25;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      auStack_ec[(uVar9 >> 5) + 0xf] = auStack_ec[(uVar9 >> 5) + 0xf] | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[10] = 0;
    auStack_ec[9] = 0x900c6cdd;
    auStack_ec[8] = 0x584e50;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      auStack_ec[(uVar9 >> 5) + 0xd] = auStack_ec[(uVar9 >> 5) + 0xd] | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[8] = 0;
    auStack_ec[7] = 0x31390733;
    auStack_ec[6] = 0x584e7b;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      auStack_ec[(uVar9 >> 5) + 0xb] = auStack_ec[(uVar9 >> 5) + 0xb] | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[6] = 0;
    auStack_ec[5] = 0x31390732;
    auStack_ec[4] = 0x584ea6;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      auStack_ec[(uVar9 >> 5) + 9] = auStack_ec[(uVar9 >> 5) + 9] | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[4] = 0;
    auStack_ec[3] = 0x1ba53ea;
    auStack_ec[2] = 0x584ed1;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      auStack_ec[(uVar9 >> 5) + 7] = auStack_ec[(uVar9 >> 5) + 7] | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[2] = 0;
    auStack_ec[1] = 0x31390734;
    auStack_ec[0] = 0x584efc;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
    if (uVar9 < 0x40) {
      auStack_ec[(uVar9 >> 5) + 5] = auStack_ec[(uVar9 >> 5) + 5] | 1 << ((byte)uVar9 & 0x1f);
    }
    auStack_ec[0] = 0;
    (**(code **)(**(int **)((int)this + 0x84) + 0x11c))((void *)(*(int *)((int)this + 0x84)), auStack_ec + 5,auStack_ec + 7);
    auStack_ec[2] = 0;
    auStack_ec[3] = 0;
    auStack_ec[4] = 0;
    auStack_ec[5] = 0;
    uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x509991e6,0);
    if (uVar9 < 0x40) {
      auStack_ec[uVar9 >> 5] = auStack_ec[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f);
    }
    (**(code **)(**(int **)((int)this + 0x84) + 0x11c))((void *)(*(int *)((int)this + 0x84)), auStack_ec,auStack_ec + 2,5);
  }
  piVar5 = (int *)FUN_0067ddd0();
  uVar13 = 0;
  uVar12 = 0xe4c6e4;
  piVar7 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
  piVar5 = *(int **)((int)this + 0x94);
  if (piVar7 != piVar5) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)((int)this + 0x94) = piVar7;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)));
  piVar5 = (int *)FUN_008de1a0();
  if (piVar5 != (int *)0x0) {
    puVar6 = FUN_00926020(0xc,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00998820(puVar6);
    }
    piVar8 = *(int **)((int)this + 0x15c);
    if (piVar7 != piVar8) {
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      *(int **)((int)this + 0x15c) = piVar7;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))((void *)(piVar8));
      }
    }
    (**(code **)(*piVar5 + 0x44))((void *)(piVar5));
    FUN_00563de0();
    FUN_00563de0();
    iVar10 = DoAllocateBuckets_e68c90(0x174,"Editor",0);
    if (iVar10 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = (void *)FUN_007c3f70(iVar10);
    }
    *(void **)((int)this + 0x3d0) = pvVar11;
    SP_cViewer_Init(pvVar11,'\0');
    iVar10 = DoAllocateBuckets_e68c90(0x174,"Editor",0);
    if (iVar10 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = (void *)FUN_007c3f70(iVar10);
    }
    *(void **)((int)this + 0x3d4) = pvVar11;
    SP_cViewer_Init(pvVar11,'\0');
    iVar10 = DoAllocateBuckets_e68c90(0x174,"Editor",0);
    if (iVar10 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = (void *)FUN_007c3f70(iVar10);
    }
    *(void **)((int)this + 0x3cc) = pvVar11;
    SP_cViewer_Init(pvVar11,'\0');
    iVar10 = DoAllocateBuckets_e68c90(0x174,"Editor",0);
    if (iVar10 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = (void *)FUN_007c3f70(iVar10);
    }
    *(void **)((int)this + 0x3d8) = pvVar11;
    SP_cViewer_Init(pvVar11,'\0');
    iVar10 = DoAllocateBuckets_e68c90(0x174,"Editor",0);
    if (iVar10 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = (void *)FUN_007c3f70(iVar10);
    }
    *(void **)((int)this + 0x3dc) = pvVar11;
    SP_cViewer_Init(pvVar11,'\0');
    FUN_00584070((uint)this);
    piVar5 = (int *)FUN_006b1f90();
    if (piVar5 != (int *)0x0) {
      piVar7 = (int *)0x0;
      cVar4 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
      if (cVar4 != '\0') {
        piVar5 = (int *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
        iVar10 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
        if (iVar10 == 8) {
          *(undefined4 *)((int)this + 0x448) = uVar12;
          *(undefined4 *)((int)this + 0x44c) = uVar13;
        }
        (**(code **)(*piStack_2c + 0x24))((void *)(piStack_2c));
      }
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
    pcVar3 = *(code **)(*(int *)this + 0x50);
    *(undefined4 *)((int)this + 0x6c) = 0x43fa0000;
    (*pcVar3)((void *)(this));
    *(undefined4 *)((int)this + 0x580) = 0;
    *(undefined2 *)((int)this + 0x584) = 0;
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
    if (puVar6 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar6);
      *puVar6 = &PTR_LAB_013f5484;
      puVar6[4] = this;
    }
    piVar5 = (int *)FUN_0067de20();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
    if (puVar6 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar6);
      *puVar6 = &PTR_LAB_013f5578;
      puVar6[4] = this;
    }
    piVar5 = (int *)FUN_0067de20();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
    if (puVar6 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar6);
      *puVar6 = &PTR_LAB_013f54b8;
      puVar6[4] = this;
    }
    piVar5 = (int *)FUN_0067de20();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    puStack_88 = (undefined1 *)0x5852e7;
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
    if (puVar6 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar6);
      *puVar6 = &PTR_LAB_013f5528;
      puVar6[4] = this;
    }
    piVar5 = (int *)FUN_0067de20();
    uVar12 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    return CONCAT31((int3)((uint)uVar12 >> 8),1);
  }
  return 0;
}
#undef auStack_ec
#undef apuStack_a0
#undef auStack_98
#undef puStack_8c
#undef puStack_88
#undef uStack_30
#undef piStack_2c
#undef uStack_28
#undef auStack_c
#undef DAT_015eebec
#undef DAT_015fd918
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00585330 @ 0x00585330 (SporeApp(V2).c:188515) [ci_lift, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00585330_ghidra(void *this, int *param_1)
{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined3 extraout_var_00;
  int *piVar6;
  float10 fVar7;
  
  iVar3 = param_1[6];
  if (iVar3 == -0x71fb31e6) {
    FUN_00577130(this,(void *)param_1[4]);
  }
  else if (iVar3 == -0x7015f24c) {
    if (*(char *)((int)this + 0x20e) != '\0') {
      fVar7 = FUN_0048ca10(*(void **)((int)this + 0x98));
      FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar7,0);
    }
  }
  else if (iVar3 == 0x428e920) {
    FUN_005771f0(this,(void *)param_1[4]);
  }
  iVar3 = *(int *)(DAT_015fd918 + 0x3c);
  if (*(int *)(iVar3 + 0xdc) != 0) {
    iVar3 = param_1[6];
    if (iVar3 == -0x71fb31e6) {
      cVar1 = FUN_004a0ac0(*(void **)((int)this + 0x98));
      iVar3 = CONCAT31(extraout_var,cVar1);
      if ((cVar1 != '\0') && (*(char *)((int)this + 0x2b5) != '\0')) {
        iVar3 = FUN_00573390((int)this);
      }
    }
    else if (iVar3 == 0x428e920) {
      cVar1 = FUN_004a0ac0(*(void **)((int)this + 0x98));
      if ((cVar1 == '\0') && (*(char *)((int)this + 0x2b5) != '\0')) {
        FUN_00573330((int)this);
      }
      *(undefined1 *)(*(int *)((int)this + 0x4d8) + 1) = 1;
      iVar3 = FUN_00576140((int)this);
      if (((iVar3 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
         (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
        iVar3 = *(int *)((int)this + iVar3 * 0x14 + 0x508);
        *(undefined1 *)(iVar3 + 1) = 1;
      }
    }
    if ((*(int *)((int)this + 0x360) != 0) && (*(void **)((int)this + 0x150) != (void *)0x0)) {
      iVar4 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
      iVar3 = 0;
      if (iVar4 != 0) {
        if ((0.0 < (float)param_1[8]) && (param_1[3] != 0)) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
          uVar5 = FUN_0059cb80(*(void **)((int)this + 0x360),param_1);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        FUN_00582fe0(this,0,0);
        if (param_1[3] == 0) {
          param_1[3] = *(int *)((int)this + 0x364);
        }
        bVar2 = FUN_0059d300(*(void **)((int)this + 0x360),(uint)param_1);
        if (!bVar2) {
          uVar5 = FUN_0057e340(this,(uint)*(byte *)((int)this + 0x385));
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        iVar3 = FUN_0057e340(this,1);
        if (*(int *)((int)this + 0x31c) == 0) {
          cVar1 = FUN_0059cdb0(*(void **)((int)this + 0x360),*(uint *)((int)this + 0x364));
          iVar3 = CONCAT31(extraout_var_00,cVar1);
          if (cVar1 == '\0') {
            WindowManager();
            piVar6 = (int *)WindowManager();
            piVar6 = (int *)(**(code **)(*piVar6 + 4))((void *)(piVar6));
            iVar3 = (**(code **)(*piVar6 + 0xfc))((void *)(piVar6), 1);
            if ((char)iVar3 != '\0') {
              *(undefined4 *)((int)this + 0x480) = *(undefined4 *)((int)this + 0x28);
              *(undefined4 *)((int)this + 0x484) = *(undefined4 *)((int)this + 0x2c);
              piVar6 = (int *)FUN_00401060();
              uVar5 = 0;
              if (piVar6 != (int *)0x0) {
                uVar5 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x1012,0x3f800000,0x3e4ccccd,1);
              }
              *(undefined1 *)((int)this + 0x4d4) = 1;
              return CONCAT31((int3)((uint)uVar5 >> 8),1);
            }
          }
        }
        goto LAB_005855a0;
      }
    }
    if (param_1[6] == -0x71fb31e6) {
      iVar3 = FUN_0044b780(param_1[4]);
      if ((char)iVar3 != '\0') {
        iVar3 = FUN_00572330(this,(void *)param_1[4]);
      }
    }
  }
LAB_005855a0: ;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005855b0 @ 0x005855b0 (SporeApp(V2).c:188620) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005855b0_ghidra(void *param_1)
{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  bool bVar4;
  byte bVar5;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 local_4;
  byte bVar6;
  
  uVar1 = *(uint *)((int)param_1 + 0x3c);
  *(uint *)((int)param_1 + 0x3c) = uVar1 & 1;
  uVar9 = *(uint *)((int)param_1 + 0xf8);
  local_4 = (uint)((byte)(uVar9 >> 0x11) & 1) << 0x18;
  uVar3 = CONCAT21(GHIDRA_PART(ushort, local_4, 2),(char)(uVar9 >> 0x12)) & 0xffff01;
  GHIDRA_PART(ushort, local_4, 0) = (short)uVar3 << 8;
  GHIDRA_PART(uchar, local_4, 3) = (char)(uVar3 >> 0x10);
  uVar3 = (uint3)(CONCAT13(GHIDRA_PART(uchar, local_4, 3),CONCAT12((char)(uVar9 >> 0x10),(short)local_4)) >> 8);
  GHIDRA_PART(uint3, local_4, 1) = uVar3 & 0xff01ff;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  bVar4 = FUN_006a25a0(DAT_015fd918,0x68df418);
  if (bVar4) {
    bVar6 = (byte)(*(uint *)((int)param_1 + 0x100) >> 9);
    bVar5 = bVar6 & 1;
    local_4 = CONCAT31(uVar3,bVar6) & 0xff01ff01;
  }
  else {
    bVar5 = 0;
  }
  if ((((*(uint *)((int)param_1 + 0x100) >> 1 & 1) == 0) ||
      (*(char *)((int)param_1 + 0x2f4) == '\0')) || (*(char *)((int)param_1 + 0x2f5) == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((uVar9 >> 9 & 1) == 0) {
    if (((bVar4) && (GHIDRA_PART(uchar, local_4, 2) == '\0')) && ((GHIDRA_PART(uchar, local_4, 1) == '\0' && (bVar5 == 0)))) {
      FUN_0057c530(param_1,0x22,1);
      *(int *)((int)param_1 + 0x3c) = *(int *)((int)param_1 + 0x3c) + 0x200;
    }
  }
  else {
    *(undefined1 *)(*(int *)((int)param_1 + 0x4d8) + 0xe) = 1;
    iVar7 = FUN_00576140((int)param_1);
    if (((iVar7 < 6) && (*(int *)((int)param_1 + 0x1cc) != 0)) &&
       (*(char *)(*(int *)((int)param_1 + 0x1cc) + 0x6e) != '\0')) {
      *(undefined1 *)(*(int *)((int)param_1 + iVar7 * 0x14 + 0x508) + 0xe) = 1;
    }
    *(int *)((int)param_1 + 0x3c) = *(int *)((int)param_1 + 0x3c) + 0x80;
  }
  FUN_00573780(param_1,(byte)(*(uint *)((int)param_1 + 0x3c) >> 7) & 1);
  if (((((char)local_4 != '\0') && (GHIDRA_PART(uchar, local_4, 3) == '\0')) && (GHIDRA_PART(uchar, local_4, 2) == '\0')) &&
     ((GHIDRA_PART(uchar, local_4, 1) == '\0' && ((uVar9 >> 9 & 1) == 0)))) {
    *(int *)((int)param_1 + 0x3c) = *(int *)((int)param_1 + 0x3c) + 0x100;
  }
  if (*(int *)((int)param_1 + 0x31c) == 0) {
    if ((*(uint *)((int)param_1 + 0x3c) & 0x100) == 0) {
      iVar7 = FUN_00401020();
      pvVar8 = (void *)png_get_error_ptr_240dc0(iVar7);
      if (pvVar8 != (void *)0x0) {
        FUN_005ed6c0(pvVar8);
      }
    }
    else {
      FUN_00573520(param_1,*(int *)((int)param_1 + 0xcc));
    }
  }
  if (*(int *)((int)param_1 + 0x31c) == 1) {
    if (*(int *)((int)param_1 + 0x3c4) != 0) {
      uVar9 = FUN_005ca920(*(int *)((int)param_1 + 0x3c4));
      if ((char)uVar9 != '\0') {
        if (GHIDRA_PART(uchar, local_4, 1) == '\0') {
          if (GHIDRA_PART(uchar, local_4, 3) != '\0') {
            if (*(int *)((int)param_1 + 0x40) == 0) {
              *(int *)((int)param_1 + 0x3c) = *(int *)((int)param_1 + 0x3c) + 8;
            }
            else if (*(int *)((int)param_1 + 0x40) == 1) {
              *(int *)((int)param_1 + 0x3c) = *(int *)((int)param_1 + 0x3c) + 4;
            }
          }
          if (GHIDRA_PART(uchar, local_4, 2) != '\0') {
            *(int *)((int)param_1 + 0x3c) = *(int *)((int)param_1 + 0x3c) + 2;
          }
        }
        else {
          *(int *)((int)param_1 + 0x3c) = *(int *)((int)param_1 + 0x3c) + 0x10;
          iVar7 = *(int *)((int)param_1 + 0x44);
          iVar2 = *(int *)((int)param_1 + 0x3c);
          if (iVar7 == 0) {
            *(int *)((int)param_1 + 0x3c) = iVar2 + 0x60;
          }
          else if (iVar7 == 1) {
            *(int *)((int)param_1 + 0x3c) = iVar2 + 0x20;
          }
          else if (iVar7 == 2) {
            *(int *)((int)param_1 + 0x3c) = iVar2 + 0x40;
          }
        }
      }
    }
    if (uVar1 != *(uint *)((int)param_1 + 0x3c)) {
      return (undefined4)FUN_005820a0((int)param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00585890 @ 0x00585890 (SporeApp(V2).c:188787) [vcall_this]
uint FUN_00585890(void *this, uint param_1, undefined4 param_2)
{
  uint uVar1;
  
  FUN_00697a80((void *)((int)this + 0xf8),param_1);
  FUN_005855b0(this);
  if (*(int *)((int)this + 0x31c) == 2) {
    (**(code **)(**(int **)((int)this + 0x7c) + 0x20))((void *)(*(int *)((int)this + 0x7c)), param_1,param_2);
  }
  uVar1 = FUN_005855b0(this);
  if ((0xf < param_1) && (param_1 < 0x13)) {
    *(undefined4 *)((int)this + 0x30) = param_2;
  }
  return uVar1 & 0xffffff00;
}

// FUN_005858f0 @ 0x005858f0 (SporeApp(V2).c:188806) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_005858f0_ghidra(void *this, int param_1, double param_2_, double param_3_, uint param_4, int param_5_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  char param_5 = (char)param_5_;
  extern uint LAB_00585a3c();
  extern uint LAB_00585bf9();
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffcc;
  int *piVar1;
  bool bVar2;
  char cVar3;
  int *in_EAX;
  undefined3 extraout_var;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *this_00;
  uint uVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 uVar13;
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_20 GHIDRA_FARR(uint, [7], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  if (*(char *)((int)this + 0x397) != '\0') {
    return (uint)in_EAX & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x68) = 0;
  if (((param_4 & 1) != 0) && (*(int *)((int)this + 0x31c) != 2)) {
    *(undefined1 *)(*(int *)((int)this + 0x4d8) + 0xd) = 1;
    in_EAX = (int *)FUN_00576140((int)this);
    if (((int)in_EAX < 6) &&
       ((*(int *)((int)this + 0x1cc) != 0 && (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')
        ))) {
      *(undefined1 *)(*(int *)((int)this + (int)in_EAX * 0x14 + 0x508) + 0xd) = 1;
    }
  }
  if (((param_4 & 1) != 0) || (in_EAX = *(int **)((int)this + 0x31c), in_EAX == (int *)0x2)) {
    return (uint)in_EAX & 0xffffff00;
  }
  if (!((in_EAX != (int *)0x0) || (*(int *)((int)this + 0x148) != 0))) {
    if (*(char *)((int)this + 0x472) != '\0') {
      FUN_00582250(this,*(void **)((int)this + 0x48c),*(int **)((int)this + 0x490),param_1);
      *(float *)((int)this + 0x480) = param_2;
      *(float *)((int)this + 0x484) = param_3;
      *(undefined4 *)((int)this + 0x474) = 0;
      return CONCAT31(extraout_var,1);
    }
    puVar4 = (undefined4 *)((int)this + 0xd4);
    if (param_5 == '\0') {
      puVar4 = (undefined4 *)((int)this + 0xcc);
    }
    piVar7 = (int *)*puVar4;
    if (*(char *)((int)this + 0x143) != '\0') {
      bVar2 = false;
      piVar6 = piVar7;
      if (piVar7 == (int *)0x0) {
        if (((*(int **)((int)this + 0xe4) != (int *)0x0) &&
            (iVar5 = (**(code **)(**(int **)((int)this + 0xe4) + 0x10))((void *)(*(int *)((int)this + 0xe4))), iVar5 == 0x50e8e23)) &&
           (iVar5 = FUN_0047e6c0(*(int *)((int)this + 0xe4)), iVar5 != 0)) {
          piVar6 = (int *)FUN_0047e6c0(*(int *)((int)this + 0xe4));
          bVar2 = true;
          if (piVar6 != (int *)0x0) goto LAB_00585a3c;
        }
      }
      else {
  LAB_00585a3c: ;
        if ((((((uint)piVar6[0x373] >> 0xc & 1) != 0) || (((uint)piVar6[0x373] >> 0xd & 1) != 0)) ||
            (bVar2)) &&
           ((piVar1 = (int *)piVar6[0xcf], piVar1 != (int *)0x0 &&
            (((uint)piVar1[0x372] >> 7 & 1) == 0)))) {
          piVar6 = piVar1;
        }
        cVar3 = Summ_HasFlag3B3C((int)piVar6);
        if ((cVar3 == '\0') && (((uint)piVar6[0x372] >> 7 & 1) == 0)) {
          FUN_00448d60(piVar6);
        }
      }
    }
    cVar3 = FUN_00582250(this,piVar7,*(int **)((int)this + 0xe4),param_1);
    if (cVar3 == '\0') {
      in_EAX = (int *)FUN_005740e0(this,0x7ad67439);
      if ((char)in_EAX == '\0') goto LAB_00585bf9;
      piVar7 = (int *)FUN_0067dd10();
      pfVar12 = afStack_30;
      pfVar11 = &fStack_24;
      fVar9 = param_2;
      fVar10 = param_3;
      this_00 = (void *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7));
      FUN_007c4510(this_00,fVar9,fVar10,pfVar11,pfVar12);
      auStack_20[2] = 0;
      auStack_20[3] = 0;
      auStack_20[4] = 0;
      auStack_20[5] = 0;
      auStack_20[6] = 0;
      uStack_4 = 4;
      uStack_3 = 1;
      piVar7 = (int *)SP_ModelManager();
      uVar8 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x9138fd8d,0);
      if (uVar8 < 0x40) {
        auStack_20[uVar8 >> 5] = auStack_20[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
      }
      piVar7 = (int *)SP_ModelManager();
      uVar8 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x513cdfc1,0);
      if (uVar8 < 0x40) {
        (&uStack_28)[uVar8 >> 5] = (&uStack_28)[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
      }
      in_EAX = (int *)(**(code **)(**(int **)((int)this + 0x84) + 0x24))
                                ((void *)(*(int *)((int)this + 0x84)), &stack0xffffffcc,&stack0xffffffc0,0,0,0,&uStack_28,0,0);
      if ((in_EAX == (int *)0x0) || (in_EAX = in_EAX + 0x19, *in_EAX == 0)) goto LAB_00585bf9;
      piVar7 = (int *)FUN_004aa2a0(in_EAX);
      in_EAX = (int *)((uint)piVar7[0x372] >> 7);
      if (((uint)in_EAX & 1) == 0) goto LAB_00585bf9;
      if (param_5 == '\0') {
        FUN_00573c00(this,piVar7,-1);
      }
      FUN_00582250(this,piVar7,(int *)0x0,param_1);
      uVar13 = 0;
    }
    else {
      uVar13 = *(undefined4 *)((int)this + 0xe4);
    }
    in_EAX = (int *)FUN_0057e220(this,param_2,param_3,(int)piVar7,uVar13);
  }
LAB_00585bf9: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef afStack_30
#undef uStack_28
#undef fStack_24
#undef auStack_20
#undef uStack_4
#undef uStack_3

// FUN_00585d40 @ 0x00585d40 (SporeApp(V2).c:189000) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00585d40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00585fb5();
  extern uint LAB_00586157();
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  void *pvVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  float10 fVar12;
  undefined *puVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  char cVar17;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)((int)param_1 + 0x38c) == 1) {
    *(undefined1 *)((int)param_1 + 0x394) = 0;
    *(undefined1 *)((int)param_1 + 0x395) = 0;
    if ((*(int *)((int)param_1 + 0x360) != 0) &&
       (piVar7 = *(int **)(*(int *)((int)param_1 + 0x360) + 0x38), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0x50))((void *)(piVar7), 0);
    }
    iVar5 = *(int *)((int)param_1 + 0x9c);
    iVar4 = FUN_00574b40((int)param_1);
    *(int *)(iVar5 + 0xdc) = iVar4;
    if ((*(int *)((int)param_1 + 0x3f0) != 0) &&
       (iVar5 = FUN_006a2660(DAT_015fd918,0x5893ee8),
       (uint)(iVar5 * iVar5) < *(int *)((int)param_1 + 0x3f0) - 1U)) {
      FUN_00583c50(param_1,1);
    }
    *(undefined4 *)((int)param_1 + 0x38c) = 2;
  }
  if (*(int *)((int)param_1 + 0x38c) == 2) {
    if (*(int *)((int)param_1 + 0x3f0) != 0) {
      if (*(char *)((int)param_1 + 0x430) != '\0') {
        return;
      }
      local_1c = (undefined *)0xffffffff;
      local_18 = 0xffffffff;
      uVar6 = FUN_006a2660(DAT_015fd918,0x5893ed4);
      piVar7 = (int *)FUN_0067dd40();
      cVar3 = (char)&local_1c;
      (**(code **)(*piVar7 + 0xc4))((void *)(piVar7));
      puStack_14 = &_Src_01667bac;
      puStack_10 = &_Src_01667bac;
      puStack_c = &DAT_01667bad;
      FUN_005809a0(&puStack_14);
      iVar5 = FUN_006a2660(DAT_015fd918,0x5893ee8);
      uVar11 = iVar5 * iVar5;
      fVar12 = FUN_006a2710((int)DAT_015fd918,3.0889816e-35);
      fVar15 = (float)fVar12;
      if (*(int *)((int)param_1 + 0x3f0) - 1U < uVar11) {
        piVar7 = (int *)FUN_0067dda0();
        uVar11 = *(uint *)((int)param_1 + 0x3f0);
        uVar14 = 0;
      }
      else {
        piVar7 = (int *)FUN_0067dda0();
        uVar14 = *(undefined4 *)((int)param_1 + 0x408);
      }
      cVar17 = '\0';
      fVar16 = 1.4013e-45;
      puVar13 = puStack_14;
      pvVar8 = (void *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7), uStack_20,local_1c,uVar6);
      FUN_007c3410(pvVar8,(uint)puVar13,uVar14,uVar11,(uint)fVar15,fVar16,cVar17,cVar3);
      FUN_00584070((uint)param_1);
      if ((1 < iStack_8 - (int)puStack_10) && (puStack_10 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_10);
      }
    }
    if ((*(char *)((int)param_1 + 0x2f1) != '\0') && (*(int *)((int)param_1 + 0x154) != 0)) {
      if ((*(int *)((int)param_1 + 0x150) != 0) &&
         (cVar3 = FUN_004c58b0(*(int *)((int)param_1 + 0x150)), cVar3 != '\0')) {
        iVar5 = FUN_004adfe0(*(int *)((int)param_1 + 0x150));
        pvVar8 = (void *)FUN_00401080();
        nSPSkinner_cPaintSystem_CancelPaintRequest(pvVar8,iVar5);
      }
      FUN_004c4650(*(void **)((int)param_1 + 0x154),'\x01');
      FUN_004c5200(*(void **)((int)param_1 + 0x154),*(void **)((int)param_1 + 0x9c));
    }
    if ((*(int **)((int)param_1 + 0x360) != (int *)0x0) && (*(int *)((int)param_1 + 0x368) != 0)) {
      FUN_0059c6e0(*(int **)((int)param_1 + 0x360));
      *(undefined4 *)((int)param_1 + 0x368) = 0;
    }
    FUN_00582fe0(param_1,2,0);
    *(undefined4 *)((int)param_1 + 0x38c) = 3;
  }
  if (*(int *)((int)param_1 + 0x38c) == 3) {
    if (((*(char *)((int)param_1 + 0x2f1) != '\0') && (*(int *)((int)param_1 + 0x154) != 0)) &&
       (cVar3 = FUN_004c58b0(*(int *)((int)param_1 + 0x154)), cVar3 != '\0')) goto LAB_00585fb5;
    if (*(int *)((int)param_1 + 0x154) != 0) {
      FUN_004c4290(*(int *)((int)param_1 + 0x154));
    }
    if ((*(int *)((int)param_1 + 0x1cc) != 0) &&
       (*(int *)(*(int *)((int)param_1 + 0x98) + 0x58) == -0x205260af)) {
      fVar12 = FUN_006a2710((int)DAT_015fd918,4.6772892e-35);
      *(float *)((int)param_1 + 0x314) = (float)fVar12;
      FUN_00777ae0(0x236,(int)param_1 + 0x314,'\x01');
    }
    piVar7 = (int *)FUN_0067dd60();
    iVar5 = (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x4694e41,0x4694e48,0x100,0x100,1,0x208,0x15,8);
    FUN_00576650((int *)((int)param_1 + 0x290),iVar5);
    FUN_00580700(param_1,*(undefined4 **)((int)param_1 + 0x9c),*(int *)((int)param_1 + 0x84),0x100,
                 *(int *)((int)param_1 + 0x1f8),0x1c94703,*(int *)((int)param_1 + 0x290));
    *(undefined4 *)((int)param_1 + 0x38c) = 4;
  }
  if (*(int *)((int)param_1 + 0x38c) == 4) {
    if (*(char *)((int)param_1 + 0x394) == '\0') goto LAB_00585fb5;
    iVar5 = FUN_0067dcd0();
    local_1c = FUN_006b1f90();
    piVar7 = (int *)FUN_0067dd60();
    (**(code **)(*piVar7 + 0x68))((void *)(piVar7), *(undefined4 *)((int)param_1 + 0x290));
    piVar7 = *(int **)((int)param_1 + 0x290);
    if ((*(byte *)(piVar7 + 1) & 1) == 0) {
      piVar9 = (int *)FUN_0067dd60();
      (**(code **)(*piVar9 + 0x34))((void *)(piVar9), piVar7);
    }
    iVar4 = *(int *)((int)param_1 + 0x9c);
    iVar1 = *piVar7;
    puStack_14 = *(undefined **)(iVar4 + 0xc);
    puStack_10 = *(undefined **)(iVar4 + 0x10);
    uVar11 = *(uint *)(iVar4 + 0x14);
    if ((iVar1 != 0) && (iVar5 != 0)) {
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar10 == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
LAB_00586157: ;
        piVar9 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_009986e0(puVar10);
        if (piVar7 == (int *)0x0) goto LAB_00586157;
        (**(code **)*piVar7)((void *)(piVar7));
        piVar9 = piVar7 + 2;
      }
      piVar7[1] = iVar1;
      (**(code **)*piVar7)((void *)(piVar7));
      piVar9[2] = (int)puStack_14;
      piVar9[3] = 0x2f7d0004;
      piVar9[4] = uVar11 & 0xffffff01 | 1;
      (**(code **)(*piStack_24 + 0x20))((void *)(piStack_24), piVar9,0,iVar5,*(undefined4 *)((int)param_1 + 0x15c),0);
      pcVar2 = *(code **)*piVar7;
      piVar7[1] = 0;
      (*pcVar2)();
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    if (*(int *)((int)param_1 + 0x290) != 0) {
      piVar7 = (int *)(*(int *)((int)param_1 + 0x290) + 8);
      *(undefined4 *)((int)param_1 + 0x290) = 0;
      LOCK();
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      LOCK();
      iVar5 = *piVar7;
      *piVar7 = *piVar7;
      UNLOCK();
      if (iVar5 < 1) {
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar7 = *piVar7;
        UNLOCK();
      }
    }
    if (*(int *)((int)param_1 + 0x1cc) == 0) {
      uVar6 = 0x4694e35;
    }
    else {
      uVar6 = *(undefined4 *)(*(int *)((int)param_1 + 0x1cc) + 0xc);
    }
    piVar7 = (int *)FUN_0067dd60();
    iVar5 = (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), uVar6,0x4694e3b,0x80,0x80,1,0x208,0x15,8);
    FUN_00576650((int *)((int)param_1 + 0x28c),iVar5);
    FUN_00580700(param_1,*(undefined4 **)((int)param_1 + 0x9c),*(int *)((int)param_1 + 0x84),0x80,
                 *(int *)((int)param_1 + 0x1f8),0x1c94708,*(int *)((int)param_1 + 0x28c));
    *(undefined4 *)((int)param_1 + 0x38c) = 5;
  }
  if (*(int *)((int)param_1 + 0x38c) != 5) {
    return;
  }
  if (*(char *)((int)param_1 + 0x395) != '\0') {
    FUN_00577650(param_1);
    iVar5 = *(int *)((int)param_1 + 0x9c);
    local_1c = *(undefined **)(iVar5 + 0xc);
    local_18 = *(undefined4 *)(iVar5 + 0x10);
    puStack_14 = *(undefined **)(iVar5 + 0x14);
    if (*(char *)((int)param_1 + 0x310) == '\0') {
      *(undefined4 *)((int)param_1 + 0x1d0) = 0;
      *(undefined4 *)((int)param_1 + 0x1d4) = 0;
      *(undefined4 *)((int)param_1 + 0x1d8) = 0;
    }
    else {
      *(undefined **)((int)param_1 + 0x1d0) = local_1c;
      *(undefined4 *)((int)param_1 + 0x1d4) = local_18;
      *(undefined **)((int)param_1 + 0x1d8) = puStack_14;
    }
    FUN_00585c10((int)param_1);
    if (*(int *)((int)param_1 + 0x1a8) == 1) {
      *(undefined4 *)((int)param_1 + 0x1a4) = 0;
    }
    else {
      FUN_00573f70(param_1,1);
    }
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), &DAT_0165e841,&local_1c,0);
    if ((((*(int *)((int)param_1 + 0x150) != 0) &&
         (cVar3 = FUN_004c4630(*(int *)((int)param_1 + 0x150)), cVar3 != '\0')) &&
        (iVar5 = FUN_004adfe0(*(int *)((int)param_1 + 0x150)), iVar5 != 0)) &&
       (*(char *)(iVar5 + 0x6b) != '\0')) {
      pvVar8 = *(void **)((int)param_1 + 0x98);
      if (((*(int *)((int)param_1 + 0x154) == 0) ||
          (cVar3 = FUN_004c58b0(*(int *)((int)param_1 + 0x154)), cVar3 == '\0')) &&
         ((pvVar8 != (void *)0x0 && (*(void **)((int)param_1 + 0x150) != (void *)0x0)))) {
        FUN_004c5200(*(void **)((int)param_1 + 0x150),pvVar8);
      }
    }
    if (*(int *)((int)param_1 + 0x28c) != 0) {
      piVar7 = (int *)(*(int *)((int)param_1 + 0x28c) + 8);
      *(undefined4 *)((int)param_1 + 0x28c) = 0;
      LOCK();
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      LOCK();
      iVar5 = *piVar7;
      *piVar7 = *piVar7;
      UNLOCK();
      if (iVar5 < 1) {
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar7 = *piVar7;
        UNLOCK();
      }
    }
    FUN_006b2350();
    if ((*(int *)((int)param_1 + 0x1cc) != 0) &&
       (*(int *)(*(int *)((int)param_1 + 0x98) + 0x58) == -0x205260af)) {
      FUN_00777ae0(0x236,*(int *)((int)param_1 + 0x1cc) + 0x60,'\x01');
    }
    iVar5 = 0;
    uVar11 = 0x3f1bf53;
    pvVar8 = (void *)FUN_00401050();
    FUN_0045ae10(pvVar8,uVar11,iVar5);
    return;
  }
LAB_00585fb5: ;
  piVar7 = (int *)SP_Renderer();
  (**(code **)(*piVar7 + 0x84))((void *)(piVar7), 0x7fffffff);
  return;
}
#undef piStack_24
#undef uStack_20
#undef local_1c
#undef local_18
#undef puStack_14
#undef puStack_10
#undef puStack_c
#undef iStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00586410 @ 0x00586410 (SporeApp(V2).c:189273) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00586410_ghidra(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort *puVar5;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define auStack_10 GHIDRA_FARR(uint, [4], 0x10)
  
  if ((int)*(uint *)((int)this + 0x188) <
      *(int *)((int)this + 0x178) - *(int *)((int)this + 0x174) >> 2) {
    FUN_005e77e0((void *)((int)this + 0x174),*(uint *)((int)this + 0x188));
    FUN_00584160((void *)((int)this + 0x160),*(uint *)((int)this + 0x188));
  }
  piVar4 = param_2;
  if (0 < *(int *)((int)this + 0x188)) {
    *(undefined1 *)((int)this + 0x4b3) = 1;
  }
  local_14 = (int *)0x0;
  if (param_2 == (int *)0x0) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x2c,"Editor",0);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = 0;
      *piVar4 = (int)&PTR_LAB_014774a8;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      *(undefined1 *)(piVar4 + 5) = 0;
      *(undefined1 *)((int)piVar4 + 0x15) = 0;
      piVar4[6] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      piVar4[9] = 0;
      piVar4[10] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      local_14 = piVar4;
    }
    FUN_00574080(this,(int)local_14);
  }
  else {
    (**(code **)(*param_2 + 4))((void *)(param_2));
    local_14 = piVar4;
  }
  piVar4 = *(int **)((int)this + 0x164);
  if (piVar4 < *(int **)((int)this + 0x168)) {
    *(int **)((int)this + 0x164) = piVar4 + 1;
    if ((piVar4 != (int *)0x0) && (*piVar4 = (int)local_14, local_14 != (int *)0x0)) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
    }
  }
  else {
    FUN_005c8480((void *)((int)this + 0x160),piVar4,(int *)&local_14);
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,"Editor",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_004b9c70(puVar3);
  }
  param_2 = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  FUN_004af260(*(void **)((int)this + 0x98),piVar4);
  piVar1 = *(int **)((int)this + 0x178);
  if (piVar1 < *(int **)((int)this + 0x17c)) {
    *(int **)((int)this + 0x178) = piVar1 + 1;
    if ((piVar1 != (int *)0x0) && (*piVar1 = (int)piVar4, piVar4 != (int *)0x0)) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
  }
  else {
    FUN_006650c0((void *)((int)this + 0x174),piVar1,(int *)&param_2);
  }
  *(int *)((int)this + 0x188) = *(int *)((int)this + 0x188) + 1;
  if (*(void **)((int)this + 0x78) != (void *)0x0) {
    FUN_005dce40(*(void **)((int)this + 0x78),0);
    FUN_005dceb0(*(void **)((int)this + 0x78),(uint)(1 < *(int *)((int)this + 0x188)));
  }
  SetInStarManagerStressTest(*(void **)((int)this + 0x98),0);
  if (param_1 != '\0') {
    FUN_00583c50(this,0);
  }
  if (*(int *)((int)this + 0x31c) == 0) {
    if ((*(int *)((int)this + 0x360) != 0) && (*(int *)((int)this + 0x364) != 0)) {
      if (*(char *)((int)this + 0x385) != '\0') {
        FUN_0057e340(this,0);
      }
      FUN_0059c6e0(*(int **)((int)this + 0x360));
      *(undefined4 *)((int)this + 0x364) = 0;
    }
    *(undefined1 *)((int)this + 0x39a) = 1;
  }
  pvVar2 = *(void **)(*(int *)((int)this + 0x178) + -4);
  puVar5 = (ushort *)(**(code **)(**(int **)((int)this + 0x98) + 4))((void *)(*(int *)((int)this + 0x98)));
  puVar3 = (undefined4 *)FUN_0057ac00(this,auStack_10,pvVar2,puVar5);
  *(undefined4 *)((int)this + 0x48) = *puVar3;
  *(undefined4 *)((int)this + 0x4c) = puVar3[1];
  *(undefined4 *)((int)this + 0x50) = puVar3[2];
  *(undefined4 *)((int)this + 0x54) = puVar3[3];
  FUN_005dd7a0(*(int *)((int)this + 0x78));
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))((void *)(local_14));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef auStack_10

// FUN_00586690 @ 0x00586690 (SporeApp(V2).c:189388) [ci_lift]
void FUN_00586690_ghidra(void *param_1)
{
  *(undefined4 *)((int)param_1 + 0x188) = 0;
  FUN_00e25bd0((undefined4 *)((int)param_1 + 0x174),*(int **)((int)param_1 + 0x174),
               *(int **)((int)param_1 + 0x178));
  FUN_005c2170((void *)((int)param_1 + 0x160),*(int **)((int)param_1 + 0x160),
               *(int **)((int)param_1 + 0x164));
  FUN_00586410(param_1,'\0',(int *)0x0);
  FUN_005dceb0(*(void **)((int)param_1 + 0x78),0);
  FUN_005dce40(*(void **)((int)param_1 + 0x78),0);
  *(undefined1 *)((int)param_1 + 0x4b3) = 0;
  *(undefined1 *)((int)param_1 + 0x4b4) = 0;
  FUN_005dd7a0(*(int *)((int)param_1 + 0x78));
  return;
}

// FUN_00586960 @ 0x00586960 (SporeApp(V2).c:189534) [ci_lift, code_label, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00586960_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00586acb();
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define aiStack_54 GHIDRA_FARR(int, [21], 0x54)
  
  *(undefined1 *)((int)param_1 + 0x472) = 0;
  piVar3 = (int *)FUN_00401060();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0x1002,0,0,1);
  }
  if (*(int *)((int)param_1 + 0x48c) == 0) {
    if (*(int *)((int)param_1 + 0x490) == 0) goto LAB_00586acb;
    iVar4 = FUN_0047e6c0(*(int *)((int)param_1 + 0xe4));
    if (iVar4 != 0) {
      FUN_004a6f10(iVar4);
    }
    iVar4 = (**(code **)(**(int **)((int)param_1 + 0x490) + 0x10))((void *)(*(int *)((int)param_1 + 0x490)));
    if (iVar4 != 0x50e8e23) goto LAB_00586acb;
  }
  else {
    FUN_004a6f10(*(int *)((int)param_1 + 0x48c));
    uVar1 = *(uint *)(*(int *)((int)param_1 + 0x48c) + 0xdc8);
    if (((uVar1 >> 7 & 1) == 0) && ((uVar1 >> 0xb & 1) == 0)) goto LAB_00586acb;
  }
  cVar2 = FUN_004adc40(*(int *)((int)param_1 + 0x98));
  FUN_004adc20(*(void **)((int)param_1 + 0x98),0);
  iStack_68 = 0;
  iStack_64 = 0;
  uStack_60 = 0;
  FUN_004a0020(*(int *)(*(int *)((int)param_1 + 0x14c) + 0xec),&iStack_68,cVar2);
  FUN_00488850(aiStack_54);
  iVar4 = 0;
  iVar5 = iStack_64 - iStack_68 >> 2;
  if (0 < iVar5) {
    do {
      FUN_004891a0(aiStack_54,*(int *)(iStack_68 + iVar4 * 4),'\0','\0');
      FUN_0048a4c0((int)aiStack_54);
      FUN_00488980(aiStack_54);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  FUN_004adc20(*(void **)((int)param_1 + 0x98),cVar2);
  FUN_00488900(aiStack_54);
  if ((iStack_68 != 0) && (*(int *)(iStack_68 + -4) != 0)) {
    FUN_00f47380(iStack_68);
  }
LAB_00586acb: ;
  *(undefined4 *)((int)param_1 + 0x48c) = 0;
  *(undefined4 *)((int)param_1 + 0x490) = 0;
  if (*(void **)((int)param_1 + 0x14c) != (void *)0x0) {
    FUN_005d1600(*(void **)((int)param_1 + 0x14c),'\0');
  }
  return (undefined4)FUN_00586410(param_1,'\x01',(int *)0x0);
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_68
#undef iStack_64
#undef uStack_60
#undef aiStack_54

// FUN_00586b00 @ 0x00586b00 (SporeApp(V2).c:189600) [ci_lift, frame, vcall_this]
#undef DAT_015eebec
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_00586b00_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  void *pvVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  void *pvVar5;
  short *psVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  undefined4 uVar12;
  byte bVar13;
  int *piVar14;
  char cVar15;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined1, [20], 0x18)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)((int)this + 0x472) != '\0') {
    FUN_00586960(this);
  }
  if ((*(int *)((int)this + 0x380) != 0) &&
     (piVar14 = *(int **)((int)this + 0x380), piVar14 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x380) = 0;
    (**(code **)(*piVar14 + 8))((void *)(piVar14));
  }
  pvVar5 = *(void **)((int)this + 0x3a0);
  pvVar1 = *(void **)((int)this + 0x39c);
  memcpy(pvVar1,pvVar5,0);
  *(int *)((int)this + 0x3a0) = *(int *)((int)this + 0x3a0) + ((int)pvVar5 - (int)pvVar1 >> 2) * -4;
  piVar14 = *(int **)((int)this + 0xd0);
  if (piVar14 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xd0) = 0;
    (**(code **)(*piVar14 + 8))((void *)(piVar14));
  }
  piVar14 = *(int **)((int)this + 0x148);
  if (piVar14 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x148) = 0;
    (**(code **)(*piVar14 + 4))((void *)(piVar14));
  }
  piVar14 = *(int **)((int)this + 0xd4);
  if (piVar14 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xd4) = 0;
    (**(code **)(*piVar14 + 8))((void *)(piVar14));
  }
  piVar14 = *(int **)((int)this + 0xd8);
  if (piVar14 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xd8) = 0;
    (**(code **)(*piVar14 + 8))((void *)(piVar14));
  }
  piVar14 = *(int **)((int)this + 0xdc);
  if (piVar14 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xdc) = 0;
    (**(code **)(*piVar14 + 8))((void *)(piVar14));
  }
  piVar14 = *(int **)((int)this + 0xcc);
  if (piVar14 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xcc) = 0;
    (**(code **)(*piVar14 + 8))((void *)(piVar14));
  }
  if (*(int **)((int)this + 0x98) != (int *)0x0) {
    FUN_004ad330(*(int **)((int)this + 0x98));
  }
  if (*(int *)((int)this + 0x1cc) != 0) {
    (**(code **)(*(int *)((int)this + 0xc) + 0x10))
              ((void *)((int)this + 0xc), *(undefined4 *)(*(int *)((int)this + 0x1cc) + 0x50));
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar8 = *(undefined4 **)((int)this + 0x98);
    if (param_1 != puVar8) {
      param_1[2] = param_1[2] + 1;
      *(undefined4 **)((int)this + 0x98) = param_1;
      if (puVar8 != (undefined4 *)0x0) {
        iVar9 = puVar8[2];
        puVar8[2] = iVar9 + -1;
        if (iVar9 + -1 == 0) {
          puVar8[2] = 1;
          (**(code **)puVar8[1])((void *)(puVar8 + 1), 1);
        }
      }
    }
    afStack_24[0] = *(float *)(*(int *)((int)this + 0x98) + 0xc);
    afStack_24[2] = *(float *)(*(int *)((int)this + 0x98) + 0x14);
    afStack_24[1] = 4.110429e-37;
    piStack_30 = (int *)0x0;
    piVar4 = (int *)FUN_0067dcd0();
    piVar14 = piStack_30;
    if (piStack_30 != (int *)0x0) {
      piStack_30 = (int *)0x0;
      (**(code **)(*piVar14 + 4))((void *)(piVar14));
    }
    piVar14 = (int *)0x0;
    cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), afStack_24,&piStack_30,0,0,0,0);
    if (cVar2 != '\0') {
      if (piVar14 == (int *)0x0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0x30bdee3);
      }
      piStack_30 = (int *)&_Src_01667bac;
      puStack_2c = (undefined4 *)&_Src_01667bac;
      puStack_28 = &DAT_01667bae;
      FUN_00550cf0(pvVar5,&piStack_30);
      (**(code **)(*(int *)((int)this + 0xc) + 0x10))((void *)((int)this + 0xc), piStack_30);
      if ((2 < (int)((int)puStack_28 - (int)piStack_30 & 0xfffffffeU)) && (piStack_30 != (int *)0x0)
         ) {
        FUN_00f47380((int)piStack_30);
      }
    }
    piVar14 = (int *)((int)this + 0xc);
    FUN_005bfcc0(*(void **)((int)this + 0x358),piVar14);
    psVar6 = (short *)(**(code **)(*piVar14 + 4))((void *)(piVar14));
    FUN_005d6090(DAT_015eebec,psVar6);
    pvVar5 = DAT_015eebec;
    psVar6 = (short *)(**(code **)(*piVar14 + 4))((void *)(piVar14));
    FUN_005d60c0(pvVar5,psVar6);
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
    }
  }
  puVar8 = param_1;
  if ((*(int *)((int)this + 0x360) != 0) && (*(int *)((int)this + 0x364) != 0)) {
    if (*(char *)((int)this + 0x385) != '\0') {
      FUN_0057e340(this,0);
    }
    FUN_0059c6e0(*(int **)((int)this + 0x360));
    *(undefined4 *)((int)this + 0x364) = 0;
  }
  *(undefined1 *)((int)this + 0x4b2) = 0;
  *(undefined1 *)((int)this + 0x39a) = 1;
  FUN_004ada80(*(void **)((int)this + 0x98),*(undefined4 *)((int)this + 0x2b8));
  FUN_004adac0(*(void **)((int)this + 0x98),*(undefined4 *)((int)this + 700));
  FUN_004adae0(*(void **)((int)this + 0x98),*(undefined4 *)((int)this + 0x2c0));
  FUN_004adb20(*(void **)((int)this + 0x98),*(undefined4 *)((int)this + 0x2c4));
  FUN_004adc00(*(void **)((int)this + 0x98),*(undefined4 *)((int)this + 0x2d4));
  FUN_004ae260(*(void **)((int)this + 0x98),*(undefined4 **)((int)this + 0x84),
               *(int *)((int)this + 0x90),'\x01','\x01');
  SetSkinNeedsUpdating(*(void **)((int)this + 0x98),*(undefined1 *)((int)this + 0x470));
  SP_cSPEditorModel_SetChanged(*(void **)((int)this + 0x98),*(undefined1 *)((int)this + 0x471));
  FUN_004adb60(*(void **)((int)this + 0x98),*(undefined1 *)((int)this + 0x2f9));
  FUN_004abad0(*(void **)((int)this + 0x98),*(undefined4 *)((int)this + 0x304));
  if ((0.0 < *(float *)((int)this + 0x2d4)) &&
     (cVar2 = FUN_004a0ac0(*(void **)((int)this + 0x98)), cVar2 == '\0')) {
    fVar11 = FUN_0048cf00(*(void **)((int)this + 0x98));
    param_1 = (undefined4 *)ghidra_f2p((float)fVar11);
    if (ghidra_p2f((void *)(param_1)) < *(float *)((int)this + 0x2d4)) {
      param_1 = (undefined4 *)ghidra_f2p((*(float *)((int)this + 0x2d4) - ghidra_p2f((void *)(param_1))));
      FUN_004ad550(*(void **)((int)this + 0x98),auStack_18,'\0');
      piStack_30 = (int *)ghidra_f2p((fStack_4 + ghidra_p2f((void *)(param_1))));
      fVar11 = FUN_004adb40(*(int *)((int)this + 0x98));
      if ((float10)ghidra_p2f((void *)(piStack_30)) < fVar11) {
        FUN_004934d0(*(void **)((int)this + 0x98));
      }
    }
  }
  if (((*(int **)((int)this + 0x24) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)), 0x600c6b8,&param_1), cVar2 != '\0'
      )) && (*(short *)((int)param_1 + 0x12) == 10)) {
    puVar7 = FUN_0041ea00(param_1);
    if (*puVar7 != 0) {
      FUN_0046b8e0(afStack_24,*(void **)((int)this + 0x98),*puVar7);
      FUN_004934d0(*(void **)((int)this + 0x98));
    }
  }
  if (*(char *)((int)this + 0x2f2) != '\0') {
    if (*(int *)((int)this + 0x14c) != 0) {
      FUN_005d31b0(*(int *)((int)this + 0x14c));
    }
    if (*(char *)((int)this + 0x2f3) != '\0') {
      if (puVar8 == (undefined4 *)0x0) {
        FUN_005d36e0(*(void **)((int)this + 0x14c),*(int **)((int)this + 0x98),
                     *(undefined4 *)((int)this + 0x84),8);
      }
      else {
        FUN_005d3f10(*(void **)((int)this + 0x14c),*(void **)((int)this + 0x98),
                     *(undefined4 *)((int)this + 0x84));
      }
    }
  }
  if (*(char *)((int)this + 0x2f1) == '\0') {
    SP_EditorUtils_UpdateModelSkin(*(void **)((int)this + 0x98));
    if (*(int *)((int)this + 0x31c) == 1) {
      uVar10 = 0;
      iVar9 = FUN_004accf0(*(int *)((int)this + 0x98));
      if (0 < iVar9) {
        do {
          cVar15 = '\x01';
          cVar2 = '\0';
          bVar13 = 1;
          uVar12 = 3;
          pvVar5 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar10);
          FUN_0043a5e0(pvVar5,uVar12,bVar13,cVar2,cVar15);
          cVar2 = '\0';
          pvVar5 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar10);
          FUN_0043a830(pvVar5,cVar2);
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < iVar9);
      }
    }
  }
  else {
    if (*(int *)((int)this + 0x150) != 0) {
      uVar3 = FUN_004c4630(*(int *)((int)this + 0x150));
      puStack_28 = (undefined2 *)CONCAT31(GHIDRA_PART(uint3, puStack_28, 1),uVar3);
      FUN_004c4eb0(*(void **)((int)this + 0x150));
      FUN_004c3070(*(void **)((int)this + 0x150),this,*(undefined4 *)((int)this + 0x98),
                   *(undefined4 *)((int)this + 0x84));
      piStack_30 = (int *)0x3d4ccccd;
      param_1 = (undefined4 *)0x3ce56042;
      if (((*(int **)((int)this + 0x24) != (int *)0x0) &&
          (cVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)), 0x711306cd,&puStack_2c),
          cVar2 != '\0')) && (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
        puVar8 = FUN_0041ea70(puStack_2c);
        piStack_30 = (int *)*puVar8;
      }
      if (((*(int **)((int)this + 0x24) != (int *)0x0) &&
          (cVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)), 0x711306ce,&puStack_2c),
          cVar2 != '\0')) && (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
        puVar8 = FUN_0041ea70(puStack_2c);
        param_1 = (undefined4 *)*puVar8;
      }
      FUN_004c5100(*(void **)((int)this + 0x150),ghidra_p2f((void *)(piStack_30)),ghidra_p2f((void *)(param_1)));
      FUN_004c4650(*(void **)((int)this + 0x150),(char)puStack_28);
    }
    if (*(int *)((int)this + 0x31c) == 1) {
      FUN_00582fe0(this,0,0);
      FUN_0057e340(this,1);
      pvVar5 = *(void **)((int)this + 0x98);
      if ((((*(int *)((int)this + 0x154) == 0) ||
           (cVar2 = FUN_004c58b0(*(int *)((int)this + 0x154)), cVar2 == '\0')) &&
          (pvVar5 != (void *)0x0)) && (*(void **)((int)this + 0x150) != (void *)0x0)) {
        FUN_004c5200(*(void **)((int)this + 0x150),pvVar5);
      }
    }
  }
  FUN_0057c440();
  if (*(int *)(*(int *)((int)this + 0x98) + 0x58) == 0) {
    *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58) = **(undefined4 **)((int)this + 0x334);
  }
  if (*(char *)((int)this + 0x2f4) != '\0') {
    FUN_004adc20(*(void **)((int)this + 0x98),1);
  }
  if ((*(int *)((int)this + 0x1cc) == 0) ||
     (*(int *)(*(int *)((int)this + 0x98) + 0x10) != 0x2b978c46)) {
    pvVar5 = *(void **)((int)this + 0x58c);
    pvVar1 = *(void **)((int)this + 0x588);
    memcpy(pvVar1,pvVar5,0);
    *(int *)((int)this + 0x58c) =
         *(int *)((int)this + 0x58c) + ((int)pvVar5 - (int)pvVar1 >> 2) * -4;
  }
  else {
    FUN_0050d4e0((void *)((int)this + 0x588),(uint *)(*(int *)((int)this + 0x1cc) + 0x70));
  }
  SetInStarManagerStressTest(*(void **)((int)this + 0x98),0);
  return;
}
#undef piStack_30
#undef puStack_2c
#undef puStack_28
#undef afStack_24
#undef auStack_18
#undef fStack_4
#undef DAT_015eebec
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// FUN_00587270 @ 0x00587270 (SporeApp(V2).c:189867) [ci_lift, code_label, frame, vcall_this]
uint FUN_00587270_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  extern uint LAB_005874fc();
  extern uint LAB_0058755c();
  extern uint LAB_00587665();
  uint *puVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  byte bVar17;
  char cVar18;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  piVar2 = (int *)((int)this + 0x31c);
  iVar8 = *piVar2;
  if (((iVar8 == param_1) && (piVar11 = piVar2, param_2 == '\0')) ||
     ((piVar11 = *(int **)((int)this + 0x38c), piVar11 != (int *)0x0 && (piVar11 != (int *)0x6)))) {
    return (uint)piVar11 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x68) = 0;
  if (iVar8 == 0) {
    if (*(char *)((int)this + 0x472) != '\0') {
      FUN_00586960(this);
    }
  }
  else if (iVar8 == 1) {
    uVar14 = 0;
    iVar6 = FUN_004accf0(*(int *)((int)this + 0x98));
    if (0 < iVar6) {
      do {
        cVar18 = '\x01';
        cVar5 = '\0';
        bVar17 = 1;
        uVar16 = 0;
        pvVar7 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar14);
        FUN_0043a5e0(pvVar7,uVar16,bVar17,cVar5,cVar18);
        cVar5 = '\0';
        pvVar7 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar14);
        FUN_0043a830(pvVar7,cVar5);
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar6);
    }
    *(uint *)((int)this + 0x3c) = *(uint *)((int)this + 0x3c) & 0xfffffffe;
  }
  else if (iVar8 == 2) {
    iVar6 = FUN_00401050();
    iVar6 = FUN_0045b210(iVar6);
    if (iVar6 != 0) {
      iVar6 = FUN_00401050();
      FUN_0045b150(iVar6);
    }
    uVar14 = *(uint *)((int)this + 0x27c);
    if (uVar14 != 0) {
      iVar6 = 1;
      pvVar7 = (void *)FUN_00401050();
      FUN_0045ae10(pvVar7,uVar14,iVar6);
    }
    iVar6 = *(int *)((int)this + 0xa4);
    if (iVar6 != 0) {
      puVar10 = &DAT_015e505c;
      puVar15 = (undefined4 *)(iVar6 + 0x1c);
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar15 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar15 = puVar15 + 1;
      }
      *(ushort *)(iVar6 + 8) = *(ushort *)(iVar6 + 8) | 2;
      *(short *)(iVar6 + 10) = *(short *)(iVar6 + 10) + 1;
    }
    FUN_0062c340(*(int *)((int)this + 0x7c));
    if (*(int *)((int)this + 0xa8) != 0) {
      puVar1 = (uint *)(*(int *)((int)this + 0xa8) + 4);
      *puVar1 = *puVar1 | 1;
    }
    FUN_005dbb60(this,(undefined4 *)0x3);
    FUN_0059cf60(*(void **)((int)this + 0x360),*(uint *)((int)this + 0x364),1);
    GetEditorModelTranslationOffset(&local_18,*(void **)((int)this + 0x98));
    FUN_0059cf00(*(void **)((int)this + 0x360),*(uint *)((int)this + 0x364));
    iVar6 = FUN_0059cac0(*(int *)((int)this + 0x360));
    if (iVar6 != 0) {
      cVar5 = '\x01';
      pvVar7 = (void *)FUN_0059cac0(*(int *)((int)this + 0x360));
      FUN_0059aea0(pvVar7,cVar5);
    }
  }
  FUN_00573c00(this,(int *)0x0,-1);
  iVar6 = *(int *)((int)this + 0xd4);
  if (iVar6 != 0) {
    if ((*(uint *)(iVar6 + 0xdc8) >> 1 & 1) == 0) {
      if (*(int *)((int)this + 0xe4) != 0) {
        iVar13 = FUN_0047e6c0(*(int *)((int)this + 0xe4));
        if (iVar13 == iVar6) {
          FUN_00573d70(this,(int *)0x0);
        }
      }
      FUN_0043a9a0(*(void **)((int)this + 0xd4),'\0','\x01');
    }
    piVar11 = *(int **)((int)this + 0xd4);
    if (piVar11 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xd4) = 0;
      (**(code **)(*piVar11 + 8))((void *)(piVar11));
    }
  }
  if (*(char *)((int)this + 0xe8) != '\0') {
    *(undefined1 *)((int)this + 0xe8) = 0;
  }
  if (*(char *)((int)this + 0xe9) != '\0') {
    FUN_005772b0((int)this);
    *(undefined1 *)((int)this + 0xe9) = 0;
  }
  if (*(int *)((int)this + 0x150) == 0) {
LAB_005874fc: ;
    bVar3 = false;
  }
  else {
    cVar5 = FUN_004c4630(*(int *)((int)this + 0x150));
    if (cVar5 == '\0') goto LAB_005874fc;
    bVar3 = true;
  }
  pvVar7 = *(void **)((int)this + 0x150);
  if ((pvVar7 == (void *)0x0) || (param_1 == 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (bVar3) {
    if (!bVar4) {
      FUN_004c4650(pvVar7,'\0');
    }
  }
  else if (bVar4) {
    FUN_004c4650(pvVar7,'\x01');
    pvVar7 = *(void **)((int)this + 0x98);
    if (*(int *)((int)this + 0x154) != 0) {
      cVar5 = FUN_004c58b0(*(int *)((int)this + 0x154));
      if (cVar5 != '\0') goto LAB_0058755c;
    }
    if ((pvVar7 != (void *)0x0) && (*(void **)((int)this + 0x150) != (void *)0x0)) {
      FUN_004c5200(*(void **)((int)this + 0x150),pvVar7);
    }
  }
LAB_0058755c: ;
  FUN_005744b0(this,param_1);
  if ((*(int *)((int)this + 0x360) != 0) && (*(void **)((int)this + 0x150) != (void *)0x0)) {
    iVar6 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
    if ((iVar6 != 0) &&
       (((iVar8 == 0 && (*(int *)((int)this + 0x360) != 0)) && (*(int *)((int)this + 0x364) != 0))))
    {
      if (*(char *)((int)this + 0x385) != '\0') {
        FUN_0057e340(this,0);
      }
      FUN_0059c6e0(*(int **)((int)this + 0x360));
      *(undefined4 *)((int)this + 0x364) = 0;
    }
  }
  *piVar2 = param_1;
  if (*(int *)((int)this + 0x360) == 0) {
LAB_0058765d: ;
    if (*(char *)((int)this + 0x385) != '\0') {
LAB_00587665: ;
      if (iVar8 == 2) {
        FUN_0059cea0(*(void **)((int)this + 0x360),*(uint *)((int)this + 0x364),0.0,1);
      }
    }
  }
  else {
    if (*(void **)((int)this + 0x150) != (void *)0x0) {
      iVar6 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
      if ((iVar6 != 0) && (param_1 == 0)) {
        if (*(int *)((int)this + 0x360) == 0) goto LAB_0058765d;
        if (*(int *)((int)this + 0x364) != 0) {
          if (*(char *)((int)this + 0x385) != '\0') {
            FUN_0057e340(this,0);
          }
          FUN_0059c6e0(*(int **)((int)this + 0x360));
          *(undefined4 *)((int)this + 0x364) = 0;
        }
      }
    }
    if ((*(int *)((int)this + 0x360) == 0) || (*(void **)((int)this + 0x150) == (void *)0x0))
    goto LAB_0058765d;
    iVar6 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
    if (iVar6 == 0) goto LAB_0058765d;
    if (*(char *)((int)this + 0x385) != '\0') goto LAB_00587665;
    FUN_00582fe0(this,0,0);
    FUN_0057e340(this,1);
  }
  FUN_005794b0((int)this);
  if ((*(int *)((int)this + 0x360) != 0) &&
     (piVar11 = *(int **)(*(int *)((int)this + 0x360) + 0x38), piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 0x50))((void *)(piVar11), 0);
  }
  if (param_1 == 0) {
    if ((*(int *)((int)this + 0x360) != 0) && (*(void **)((int)this + 0x150) != (void *)0x0)) {
      iVar8 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
      if ((iVar8 != 0) && (*(char *)((int)this + 0x2b5) != '\0')) {
        FUN_00573330((int)this);
      }
    }
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
    if (puVar10 == (undefined4 *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)FUN_0059d960(puVar10);
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
    }
    iVar8 = FUN_0059d8b0(piVar11,0xcb52be29,0,*(undefined4 *)((int)this + 0x98),0,0,0,0,0xffffffff,
                         0x3f800000);
  }
  else {
    if (param_1 != 1) {
      iVar8 = param_1 + -2;
      if (iVar8 == 0) {
        *(undefined1 *)(*(int *)((int)this + 0x4d8) + 6) = 1;
        iVar8 = FUN_00576140((int)this);
        if (((iVar8 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
           (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
          piVar11 = (int *)((int)this + iVar8 * 0x14 + 0x508);
          *(undefined1 *)(iVar8 + 0x580 + (int)this) = *(undefined1 *)(*piVar11 + 6);
          *(undefined1 *)(*piVar11 + 6) = 1;
        }
        FUN_005dbb60(this,(undefined4 *)0x2);
        if (*(int **)((int)this + 0x358) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x358) + 0x1c))((void *)(*(int *)((int)this + 0x358)), 0);
        }
        if ((*(int *)((int)this + 0x360) != 0) && (*(void **)((int)this + 0x150) != (void *)0x0)) {
          iVar8 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
          if (iVar8 != 0) {
            FUN_00573390((int)this);
          }
        }
        if ((*(int *)((int)this + 0x360) != 0) &&
           (piVar11 = *(int **)(*(int *)((int)this + 0x360) + 0x38), piVar11 != (int *)0x0)) {
          (**(code **)(*piVar11 + 0x50))((void *)(piVar11), 1);
          iVar8 = FUN_0059cac0(*(int *)((int)this + 0x360));
          if ((iVar8 != 0) && (*(int *)(iVar8 + 8) != 0)) {
            uVar14 = 0;
            do {
              pfVar9 = (float *)FUN_004adca0(*(void **)((int)this + 0x98),auStack_c,uVar14);
              local_18 = *pfVar9;
              local_14 = pfVar9[1];
              local_10 = pfVar9[2];
              FUN_00a04550(*(void **)(iVar8 + 8),uVar14,&local_18);
              uVar14 = uVar14 + 1;
            } while ((int)uVar14 < 3);
          }
        }
        iVar8 = FUN_00401050();
        iVar8 = FUN_0045b210(iVar8);
        if (iVar8 != 0) {
          iVar8 = FUN_00401050();
          FUN_0045b150(iVar8);
        }
        uVar14 = *(uint *)((int)this + 0x278);
        if (uVar14 != 0) {
          iVar8 = 1;
          pvVar7 = (void *)FUN_00401050();
          FUN_0045ae10(pvVar7,uVar14,iVar8);
        }
        if (*(int *)((int)this + 0xa8) != 0) {
          puVar1 = (uint *)(*(int *)((int)this + 0xa8) + 4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        FUN_0062bf10(*(void **)((int)this + 0x7c));
        iVar8 = FUN_0059cf60(*(void **)((int)this + 0x360),*(uint *)((int)this + 0x364),0);
      }
      goto LAB_005879de;
    }
    *(undefined1 *)(*(int *)((int)this + 0x4d8) + 5) = 1;
    iVar8 = FUN_00576140((int)this);
    if (((iVar8 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
       (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
      *(undefined1 *)(*(int *)((int)this + iVar8 * 0x14 + 0x508) + 5) = 1;
    }
    if ((*(int *)((int)this + 0x360) != 0) && (*(void **)((int)this + 0x150) != (void *)0x0)) {
      iVar8 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
      if ((iVar8 != 0) && (*(char *)((int)this + 0x2b5) != '\0')) {
        FUN_00573330((int)this);
      }
    }
    uVar14 = 0;
    iVar8 = FUN_004accf0(*(int *)((int)this + 0x98));
    if (0 < iVar8) {
      do {
        cVar18 = '\x01';
        cVar5 = '\0';
        bVar17 = 1;
        uVar16 = 3;
        pvVar7 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar14);
        FUN_0043a5e0(pvVar7,uVar16,bVar17,cVar5,cVar18);
        cVar5 = '\0';
        pvVar7 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar14);
        FUN_0043a830(pvVar7,cVar5);
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar8);
    }
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
    if (puVar10 == (undefined4 *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)FUN_0059d960(puVar10);
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
    }
    FUN_0059d8b0(piVar11,0x565d8223,0,*(undefined4 *)((int)this + 0x98),0,0,0,0,0xffffffff,
                 0x3f800000);
    piVar12 = (int *)SP_MessageServer();
    iVar8 = (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0x578dedb,0,0);
  }
  if (piVar11 != (int *)0x0) {
    iVar8 = (**(code **)(*piVar11 + 8))((void *)(piVar11));
  }
LAB_005879de: ;
  if (*(char *)((int)this + 0x20e) != '\0') {
    iVar8 = FUN_00435f40(0x1d6253c0,0xbd5385c8,(float)*piVar2,0);
  }
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef auStack_c

// FUN_00587a20 @ 0x00587a20 (SporeApp(V2).c:190207) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_016f6ee0
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
#define DAT_016f6ee0 (*(undefined4 * *)GIMG(0x16f6ee0))
void FUN_00587a20_ghidra(int *param_1)
{
  undefined4 stack0xffffff88;
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  char cVar13;
  char cVar14;
  float fVar15;
  
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 0x34))();
  }
  FUN_006a1880(DAT_015fd918,0xb,param_1[0x114]);
  *(undefined1 *)(param_1 + 0xac) = 0;
  iVar4 = FUN_0067caf0();
  if (iVar4 != 0) {
    iVar4 = FUN_0067caf0();
    FUN_0067a120(iVar4);
  }
  LOCK();
  UNLOCK();
  (**(code **)(*param_1 + 0x44))((void *)(param_1));
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  *DAT_016f6ee0 = *DAT_016f6ee0 & 0xfffffffe;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  piVar5 = (int *)param_1[0xe0];
  if (piVar5 != (int *)0x0) {
    param_1[0xe0] = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  pvVar6 = (void *)FUN_0067cac0();
  RefreshHintsThunk(pvVar6);
  cVar13 = (char)param_1[0x51];
  cVar14 = '\x01';
  pvVar6 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar6,cVar13,cVar14);
  iVar4 = FUN_0067dd10();
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_0067dd10();
    fVar15 = (float)param_1[0x134];
    pvVar6 = (void *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
    FUN_007c53d0(pvVar6,fVar15);
  }
  piVar5 = (int *)param_1[0x12f];
  if (piVar5 != (int *)0x0) {
    param_1[0x12f] = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  FUN_005dbb60(param_1,(undefined4 *)&DAT_00000001);
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) != 0) {
    FUN_005dbb50();
  }
  piVar5 = (int *)FUN_0067de20();
  (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
  piVar5 = (int *)FUN_0067de40();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  if (param_1[0x73] != 0) {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Editor",0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)CheatObject_CheatObject(puVar7);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5[3] = *(int *)(param_1[0x73] + 0x90);
    piVar8 = (int *)piVar5[4];
    piVar3 = *(int **)(param_1[0x73] + 0x94);
    if (piVar3 != piVar8) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar5[4] = (int)piVar3;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    iVar4 = param_1[0x73];
    piVar5[6] = *(int *)(iVar4 + 0x10);
    piVar5[7] = *(int *)(iVar4 + 0x14);
    piVar5[8] = *(int *)(iVar4 + 0x18);
    piVar5[5] = *(int *)(param_1[0x26] + 0x58);
    *(undefined1 *)(piVar5 + 0x11) = 1;
    piVar8 = (int *)SP_MessageServer();
    (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
    piVar8 = (int *)param_1[0x73];
    if (piVar8 != (int *)0x0) {
      param_1[0x73] = 0;
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  iVar4 = FUN_0067dd10();
  if (iVar4 != 0) {
    FUN_00587270(param_1,0,'\x01');
  }
  iVar4 = FUN_0067cad0();
  iVar4 = FUN_006c10e0(iVar4);
  if ((iVar4 != 0) && (param_1[0x6b] != 0)) {
    iVar4 = FUN_0067cad0();
    piVar5 = (int *)FUN_006c10e0(iVar4);
    (**(code **)(*piVar5 + 0x140))((void *)(piVar5));
  }
  FUN_005772b0((int)param_1);
  FUN_00573c00(param_1,(int *)0x0,-1);
  iVar4 = param_1[0x35];
  if (iVar4 != 0) {
    if ((*(uint *)(iVar4 + 0xdc8) >> 1 & 1) == 0) {
      if (param_1[0x39] != 0) {
        iVar9 = FUN_0047e6c0(param_1[0x39]);
        if (iVar9 == iVar4) {
          FUN_00573d70(param_1,(int *)0x0);
        }
      }
      FUN_0043a9a0((void *)param_1[0x35],'\0','\x01');
    }
    piVar5 = (int *)param_1[0x35];
    if (piVar5 != (int *)0x0) {
      param_1[0x35] = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if ((char)param_1[0x3a] != '\0') {
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    FUN_005772b0((int)param_1);
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x34753a0);
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x34753a0);
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  }
  *(undefined1 *)((int)param_1 + 0x20e) = 0;
  iVar4 = FUN_00401050();
  FUN_0045ab30(iVar4);
  piVar5 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar5 + 0x98))((void *)(piVar5));
  if ((int *)param_1[0x26] != (int *)0x0) {
    FUN_004ad280((int *)param_1[0x26]);
    FUN_004ad330((int *)param_1[0x26]);
    iVar4 = param_1[0x26];
    if (iVar4 != 0) {
      param_1[0x26] = 0;
      iVar9 = *(int *)(iVar4 + 8) + -1;
      *(int *)(iVar4 + 8) = iVar9;
      if (iVar9 == 0) {
        *(undefined4 *)(iVar4 + 8) = 1;
        (*(code *)**(undefined4 **)(iVar4 + 4))((void *)(iVar4 + 4));
      }
    }
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    FUN_004ad280((int *)param_1[0x27]);
    FUN_004ad330((int *)param_1[0x27]);
    iVar4 = param_1[0x27];
    if (iVar4 != 0) {
      param_1[0x27] = 0;
      iVar9 = *(int *)(iVar4 + 8) + -1;
      *(int *)(iVar4 + 8) = iVar9;
      if (iVar9 == 0) {
        *(undefined4 *)(iVar4 + 8) = 1;
        (*(code *)**(undefined4 **)(iVar4 + 4))((void *)(iVar4 + 4));
      }
    }
  }
  if (param_1[0x53] != 0) {
    FUN_005d31b0(param_1[0x53]);
    piVar5 = (int *)param_1[0x53];
    if (piVar5 != (int *)0x0) {
      param_1[0x53] = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if ((void *)param_1[0x54] != (void *)0x0) {
    FUN_004c4eb0((void *)param_1[0x54]);
    piVar5 = (int *)param_1[0x54];
    if (piVar5 != (int *)0x0) {
      param_1[0x54] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((void *)param_1[0x55] != (void *)0x0) {
    FUN_004c4eb0((void *)param_1[0x55]);
    piVar5 = (int *)param_1[0x55];
    if (piVar5 != (int *)0x0) {
      param_1[0x55] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  iVar4 = FUN_00401020();
  iVar4 = EA_XML_XmlReader_SourcePath(iVar4);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0xb9) = *(undefined1 *)((int)param_1 + 0x4b6);
  }
  iVar4 = FUN_00401020();
  iVar4 = png_get_error_ptr_240dc0(iVar4);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0xb9) = *(undefined1 *)((int)param_1 + 0x4b6);
  }
  if ((int *)param_1[0x125] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x125] + 0x24))();
    piVar5 = (int *)param_1[0x125];
    if (piVar5 != (int *)0x0) {
      param_1[0x125] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((int *)param_1[0x126] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x126] + 0x24))();
    piVar5 = (int *)param_1[0x126];
    if (piVar5 != (int *)0x0) {
      param_1[0x126] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((int *)param_1[0x127] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x127] + 0x24))();
    piVar5 = (int *)param_1[0x127];
    if (piVar5 != (int *)0x0) {
      param_1[0x127] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((int *)param_1[0x128] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x128] + 0x24))();
    piVar5 = (int *)param_1[0x128];
    if (piVar5 != (int *)0x0) {
      param_1[0x128] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((int *)param_1[0x129] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x129] + 0x24))();
    piVar5 = (int *)param_1[0x129];
    if (piVar5 != (int *)0x0) {
      param_1[0x129] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((int *)param_1[0xa9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa9] + 0x18))();
    piVar5 = (int *)param_1[0xa9];
    if (piVar5 != (int *)0x0) {
      param_1[0xa9] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0xd4] != 0) {
    FUN_004581d0(param_1[0xd4]);
    piVar5 = (int *)param_1[0xd4];
    if (piVar5 != (int *)0x0) {
      param_1[0xd4] = 0;
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    }
  }
  if (param_1[0xd5] != 0) {
    FUN_00ed0660(param_1[0xd5]);
    piVar5 = (int *)param_1[0xd5];
    if (piVar5 != (int *)0x0) {
      param_1[0xd5] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0xd7] != 0) {
    FUN_0059a3b0(param_1[0xd7]);
    piVar5 = (int *)param_1[0xd7];
    if (piVar5 != (int *)0x0) {
      param_1[0xd7] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0xd6] != 0) {
    FUN_005bfb90(param_1[0xd6]);
    piVar5 = (int *)param_1[0xd6];
    if (piVar5 != (int *)0x0) {
      param_1[0xd6] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0x1f] != 0) {
    FUN_0062c910(param_1[0x1f]);
    piVar5 = (int *)param_1[0x1f];
    if (piVar5 != (int *)0x0) {
      param_1[0x1f] = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (param_1[0xa7] != 0) {
    FUN_004b27c0(param_1[0xa7]);
    piVar5 = (int *)param_1[0xa7];
    if (piVar5 != (int *)0x0) {
      param_1[0xa7] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0xa8] != 0) {
    FUN_004b27c0(param_1[0xa8]);
    piVar5 = (int *)param_1[0xa8];
    if (piVar5 != (int *)0x0) {
      param_1[0xa8] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0xef] != 0) {
    FUN_005cba90(param_1[0xef]);
    piVar5 = (int *)param_1[0xef];
    if (piVar5 != (int *)0x0) {
      param_1[0xef] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0xee] != 0) {
    FUN_005c5c20(param_1[0xee]);
    piVar5 = (int *)param_1[0xee];
    if (piVar5 != (int *)0x0) {
      param_1[0xee] = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (param_1[0xf1] != 0) {
    FUN_005cba90(param_1[0xf1]);
    piVar5 = (int *)param_1[0xf1];
    if (piVar5 != (int *)0x0) {
      param_1[0xf1] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0xf0] != 0) {
    FUN_005c5c20(param_1[0xf0]);
    piVar5 = (int *)param_1[0xf0];
    if (piVar5 != (int *)0x0) {
      param_1[0xf0] = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if ((void *)param_1[0x1e] != (void *)0x0) {
    FUN_005de870((void *)param_1[0x1e]);
    iVar4 = param_1[0x1e];
    if (iVar4 != 0) {
      param_1[0x1e] = 0;
      (**(code **)(*(int *)(iVar4 + 4) + 4))((void *)(iVar4 + 4));
    }
  }
  piVar5 = (int *)param_1[0x39];
  if (piVar5 != (int *)0x0) {
    param_1[0x39] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((undefined4 *)param_1[0x28] != (undefined4 *)0x0) {
    (**(code **)(**(int **)param_1[0x28] + 0x16c))();
    puVar7 = (undefined4 *)param_1[0x28];
    if (puVar7 != (undefined4 *)0x0) {
      param_1[0x28] = 0;
      if ((int)puVar7[0x10] < 2) {
        (**(code **)(*(int *)*puVar7 + 0x170))((void *)(*puVar7));
      }
      else {
        puVar7[0x10] = puVar7[0x10] + -1;
      }
    }
  }
  if ((undefined4 *)param_1[0x29] != (undefined4 *)0x0) {
    (**(code **)(**(int **)param_1[0x29] + 0x16c))();
    puVar7 = (undefined4 *)param_1[0x29];
    if (puVar7 != (undefined4 *)0x0) {
      param_1[0x29] = 0;
      if ((int)puVar7[0x10] < 2) {
        (**(code **)(*(int *)*puVar7 + 0x170))((void *)(*puVar7));
      }
      else {
        puVar7[0x10] = puVar7[0x10] + -1;
      }
    }
  }
  if ((undefined4 *)param_1[0x2a] != (undefined4 *)0x0) {
    (**(code **)(**(int **)param_1[0x2a] + 0x16c))();
    puVar7 = (undefined4 *)param_1[0x2a];
    if (puVar7 != (undefined4 *)0x0) {
      param_1[0x2a] = 0;
      if ((int)puVar7[0x10] < 2) {
        (**(code **)(*(int *)*puVar7 + 0x170))((void *)(*puVar7));
      }
      else {
        puVar7[0x10] = puVar7[0x10] + -1;
      }
    }
  }
  if ((undefined4 *)param_1[0x2b] != (undefined4 *)0x0) {
    (**(code **)(**(int **)param_1[0x2b] + 0x16c))();
    puVar7 = (undefined4 *)param_1[0x2b];
    if (puVar7 != (undefined4 *)0x0) {
      param_1[0x2b] = 0;
      if ((int)puVar7[0x10] < 2) {
        (**(code **)(*(int *)*puVar7 + 0x170))((void *)(*puVar7));
      }
      else {
        puVar7[0x10] = puVar7[0x10] + -1;
      }
    }
  }
  if (param_1[0xd8] != 0) {
    FUN_0059c640(param_1[0xd8]);
    puVar7 = (undefined4 *)param_1[0xd8];
    if (puVar7 != (undefined4 *)0x0) {
      param_1[0xd8] = 0;
      iVar4 = puVar7[1];
      puVar7[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        puVar7[1] = 1;
        (**(code **)*puVar7)((void *)(puVar7));
      }
    }
  }
  *(undefined1 *)((int)param_1 + 0x385) = 0;
  *(undefined1 *)(param_1 + 0xe1) = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 0x30))();
    piVar5 = (int *)param_1[0x52];
    if (piVar5 != (int *)0x0) {
      param_1[0x52] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = (int *)param_1[0x34];
  if (piVar5 != (int *)0x0) {
    param_1[0x34] = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  if ((int *)param_1[0xa5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa5] + 0x28))();
    (**(code **)(*(int *)param_1[0xa5] + 0x24))();
    piVar5 = (int *)param_1[0xa5];
    if (piVar5 != (int *)0x0) {
      param_1[0xa5] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 0x134))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 0x134))();
  }
  piVar5 = (int *)SP_ModelManager();
  (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  piVar5 = (int *)SP_Renderer();
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
  piVar5 = (int *)SP_Renderer();
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
  piVar5 = (int *)SP_Renderer();
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0xd);
  piVar5 = (int *)SP_Renderer();
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x1a);
  piVar5 = (int *)SP_Renderer();
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x11);
  piVar5 = (int *)SP_Renderer();
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x14);
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 0xc))(2);
    piVar5 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5), 0);
  }
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  piVar5 = (int *)param_1[0x175];
  if (piVar5 != (int *)0x0) {
    param_1[0x175] = 0;
    FUN_00571db0(piVar5,param_1[0x176],param_1[0x177],param_1[0x178],param_1[0x179]);
  }
  piVar5 = (int *)WindowManager();
  iVar4 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -4;
  }
  uVar11 = FUN_008130a0(iVar4);
  uVar10 = (uint)uVar11 - param_1[0x10e];
  uVar12 = 0x1002;
  puVar1 = (uint *)(param_1 + 0x112);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar10;
  param_1[0x113] =
       param_1[0x113] +
       (((int)((ulonglong)uVar11 >> 0x20) - param_1[0x10f]) -
       (uint)((uint)uVar11 < (uint)param_1[0x10e])) + (uint)CARRY4(uVar2,uVar10);
  pvVar6 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar6,uVar12);
  FUN_00777ae0(0x238,0,'\x01');
  FUN_00777ae0(0x236,0,'\x01');
  FUN_00421cf0((undefined4 *)&stack0xffffff88);
  return;
}
#undef DAT_015fd918
#undef DAT_016f6ee0
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f6ee0 (*(uint * *)GIMG(0x16f6ee0))

// FUN_0058a1e0 @ 0x0058a1e0 (SporeApp(V2).c:190939) [ci_lift]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0058a1e0_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  float10 fVar7;
  
  uVar6 = 0;
  if (param_1 != (undefined4 *)0x0) {
    FUN_00572220(param_1);
    FUN_00586b00(this,param_1);
    SP_cSPEditorUI_InitTypeGrid(*(int *)((int)this + 0x78));
    piVar2 = *(int **)((int)this + 0x338);
    piVar1 = *(int **)((int)this + 0x334);
    for (piVar4 = piVar1;
        (piVar4 != piVar2 && (*piVar4 != *(int *)(*(int *)((int)this + 0x98) + 0x58)));
        piVar4 = piVar4 + 1) {
    }
    if ((piVar4 == piVar2) && (((int)piVar2 - (int)piVar1 & 0xfffffffcU) == 4)) {
      *(int *)(*(int *)((int)this + 0x98) + 0x58) = *piVar1;
      *(undefined1 *)((int)this + 0x4b0) = 0;
      uVar6 = 1;
    }
    if (*(char *)((int)this + 0x20e) != '\0') {
      fVar7 = FUN_0048ca10(*(void **)((int)this + 0x98));
      FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar7,0);
      if (*(char *)((int)this + 0x20e) != '\0') {
        iVar5 = FUN_0048cc20(*(void **)((int)this + 0x98));
        FUN_00435f40(0x1d6253c0,0x5ee38119,(float)iVar5,0);
      }
    }
    FUN_004ae0f0(*(void **)((int)this + 0x98));
    FUN_005754c0((int)this);
    if ((*(int *)((int)this + 0x1cc) != 0) && (*(char *)(*(int *)((int)this + 0x1cc) + 100) != '\0')
       ) {
      FUN_0057bfb0(this);
    }
    FUN_00586690(this);
    if (*(void **)((int)this + 0x2a0) != (void *)0x0) {
      FUN_004b2800(*(void **)((int)this + 0x2a0),*(void **)((int)this + 0x98));
    }
  }
  bVar3 = FUN_006a25a0(DAT_015fd918,0x677d3ea);
  if (((bVar3) && (*(int *)(*(int *)((int)this + 0x98) + 0x58) == -0x205260af)) &&
     (*(int *)((int)this + 0x2a8) == 0x2b978c46)) {
    *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58) = 0x9ea3031a;
    uVar6 = 1;
  }
  *(undefined1 *)((int)this + 0x4b3) = uVar6;
  FUN_005dd7a0(*(int *)((int)this + 0x78));
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0058a350 @ 0x0058a350 (SporeApp(V2).c:190998) [ci_lift, code_label, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0058a350_ghidra(void *this, int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_0058a58c();
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  void *this_00;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  
  *(undefined4 *)((int)this + 0x1a8) = 1;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x1a4) = 1;
    FUN_005802f0(this,param_3,param_2);
  }
  else if (param_1 == 1) {
    if (*(char *)((int)this + 0x4b5) != '\0') {
      piVar4 = (int *)FUN_00607a60();
      cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      if (cVar1 == '\0') {
        puVar6 = (undefined4 *)(*(int *)((int)this + 0x98) + 0xc);
        iVar5 = FUN_00552300(puVar6);
        if (iVar5 == 1) {
          uVar3 = FUN_00641900(puVar6);
          if ((char)uVar3 == '\0') {
            FUN_00572430(puVar6);
          }
        }
      }
    }
    *(undefined4 *)((int)this + 0x1a4) = 0;
    FUN_0057e8a0((int)this);
  }
  else if (param_1 == 2) {
    *(undefined4 *)((int)this + 0x1a4) = 0;
    FUN_0057c1e0((int)this);
  }
  cVar1 = FUN_005dc450(*(int *)((int)this + 0x78));
  if (cVar1 != '\0') {
    FUN_005dd090(*(void **)((int)this + 0x78),'\0');
    FUN_005de690(*(void **)((int)this + 0x78),0,'\x01');
  }
  cVar7 = '\x01';
  cVar1 = '\0';
  this_00 = (void *)FUN_0067cac0();
  FUN_0067c420(this_00,cVar1,cVar7);
  if (*(int *)((int)this + 0x31c) == 2) {
    FUN_00587270(this,0,'\x01');
  }
  FUN_00573f20(this,*(uint *)((int)this + 0x19c));
  if (*(char *)((int)this + 0x191) != '\0') {
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))((void *)(*(int *)((int)this + 0x20)));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x29da727);
      if (iVar5 != 0) {
        FUN_005a2370(iVar5);
      }
    }
  }
  if (*(char *)((int)this + 400) != '\0') {
    FUN_005dd050(*(int *)((int)this + 0x78));
  }
  *(undefined4 *)((int)this + 0x198) = 0;
  if (((*(int *)((int)this + 0x194) != 0) && (*(int *)((int)this + 0x360) != 0)) &&
     (*(void **)((int)this + 0x150) != (void *)0x0)) {
    iVar5 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
    if ((iVar5 != 0) && (param_1 != 2)) {
      if (*(int *)((int)this + 0x364) == 0) {
        FUN_00582fe0(this,0,0);
        if (*(int *)((int)this + 0x364) == 0) goto LAB_0058a58c;
      }
      FUN_0057e340(this,1);
      piVar4 = *(int **)((int)this + 0x380);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x380) = 0;
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_0059d960(puVar6);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar4[3] = *(int *)((int)this + 0x364);
      piVar4[10] = *(int *)((int)this + 0x194);
      piVar4[6] = 0x248dca26;
      piVar4[4] = 0;
      piVar4[5] = *(int *)((int)this + 0x98);
      *(undefined1 *)(piVar4 + 7) = 0;
      piVar4[8] = 0;
      *(undefined1 *)(piVar4 + 9) = 0;
      bVar2 = FUN_0059d300(*(void **)((int)this + 0x360),(uint)piVar4);
      if (bVar2) {
        *(undefined4 *)((int)this + 0x198) = 1;
      }
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
LAB_0058a58c: ;
  return (undefined4)FUN_0057c0e0(this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0058a5a0 @ 0x0058a5a0 (SporeApp(V2).c:191110) [ci_lift, frame, regvars, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0058a5a0_ghidra(void *this, int param_1_, int param_2_)
{
  GHIDRA_FRAME(0x40);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  short *psVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  uint uVar9;
  int *this_00;
  int *this_01;
  int unaff_ESI;
  undefined4 unaff_EDI;
  uint *puVar10;
  undefined1 uVar11;
#define aiStack_40 GHIDRA_FARR(int, [4], 0x40)
#define aiStack_30 GHIDRA_FARR(int, [4], 0x30)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define auStack_10 GHIDRA_FARR(uint, [4], 0x10)
  
  uVar11 = (undefined1)((uint)unaff_EDI >> 0x18);
  if (1 < *(int *)((int)this + 0x188)) {
    *(undefined1 *)(*(int *)((int)this + 0x4d8) + 0xb) = 1;
    iVar5 = FUN_00576140((int)this);
    this_01 = (int *)0x0;
    if (((iVar5 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
       (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
      *(undefined1 *)(*(int *)((int)this + iVar5 * 0x14 + 0x508) + 0xb) = 1;
    }
    *(int *)((int)this + 0x188) = *(int *)((int)this + 0x188) + -1;
    piVar2 = *(int **)(*(int *)((int)this + 0x160) + -4 + *(int *)((int)this + 0x188) * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar1 = (int *)((int)this + 0xc);
    psVar6 = (short *)(**(code **)(*(int *)((int)this + 0xc) + 4))((void *)((int)this + 0xc));
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    FUN_00579a90(aiStack_20,psVar6);
    psVar6 = (short *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    FUN_00579a90(aiStack_30,psVar6);
    psVar6 = (short *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    aiStack_40[0] = 0;
    aiStack_40[1] = 0;
    aiStack_40[2] = 0;
    FUN_00579a90(aiStack_40,psVar6);
    piVar3 = *(int **)(*(int *)((int)this + 0x174) + -4 + *(int *)((int)this + 0x188) * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Editor",0);
    if (puVar7 != (undefined4 *)0x0) {
      this_01 = FUN_004ab690(puVar7);
      if (this_01 != (int *)0x0) {
        this_01[2] = this_01[2] + 1;
      }
    }
    FUN_004ae3b0(this_01,piVar3);
    iVar5 = *(int *)((int)this + 0x98);
    this_01[3] = *(int *)(iVar5 + 0xc);
    this_01[4] = *(int *)(iVar5 + 0x10);
    this_01[5] = *(int *)(iVar5 + 0x14);
    FUN_00586b00(this,this_01);
    (**(code **)*piVar1)((void *)(piVar1), aiStack_20[0]);
    (**(code **)(*piVar1 + 8))((void *)(piVar1), aiStack_40[3]);
    (**(code **)(*piVar1 + 0x10))((void *)(piVar1), piVar3);
    *(undefined1 *)((int)this + 0x4b4) = uVar11;
    FUN_0057c2f0(this,unaff_ESI);
    piVar1 = *(int **)(*(int *)((int)this + 0x174) + -4 + *(int *)((int)this + 0x188) * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    puVar8 = (ushort *)(**(code **)(**(int **)((int)this + 0x98) + 4))((void *)(*(int *)((int)this + 0x98)));
    puVar7 = (undefined4 *)FUN_0057ac00(this,auStack_10,piVar1,puVar8);
    *(undefined4 *)((int)this + 0x48) = *puVar7;
    *(undefined4 *)((int)this + 0x4c) = puVar7[1];
    *(undefined4 *)((int)this + 0x50) = puVar7[2];
    *(undefined4 *)((int)this + 0x54) = puVar7[3];
    FUN_005dd7a0(*(int *)((int)this + 0x78));
    bVar4 = FUN_006a25a0(DAT_015fd918,0x55d7ca1);
    if (!bVar4) {
      puVar10 = (uint *)0x0;
      puVar8 = (ushort *)(**(code **)(*this_01 + 4))((void *)(this_01));
      uVar9 = FUN_004edf40(puVar8,puVar10);
      if ((char)uVar9 == '\0') {
        *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x48) | 0x10;
      }
      else {
        *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x48) & 0xffffffef;
      }
    }
    if (*(int *)((int)this + 0x78) != 0) {
      FUN_005dd7a0(*(int *)((int)this + 0x78));
    }
    if (param_2 == '\0') {
      FUN_005e77e0((int *)((int)this + 0x174),*(uint *)((int)this + 0x188));
      FUN_00584160((void *)((int)this + 0x160),*(uint *)((int)this + 0x188));
    }
    if (param_1 != '\0') {
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar7 == (undefined4 *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = (int *)FUN_0059d960(puVar7);
        if (this_00 != (int *)0x0) {
          (**(code **)(*this_00 + 4))((void *)(this_00));
        }
      }
      FUN_0059d840(this_00,0xb23938bc,0,*(undefined4 *)((int)this + 0x98),0,0,0,0,0xffffffff,
                   0x3f800000);
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 8))((void *)(this_00));
      }
    }
    if ((param_2 != '\0') && (*(void **)((int)this + 0x78) != (void *)0x0)) {
      FUN_005dce40(*(void **)((int)this + 0x78),1);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar5 = this_01[2];
    this_01[2] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      this_01[2] = 1;
      (**(code **)this_01[1])((void *)(this_01 + 1), 1);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    if ((2 < (int)(aiStack_40[2] - aiStack_40[0] & 0xfffffffeU)) && (aiStack_40[0] != 0)) {
      FUN_00f47380(aiStack_40[0]);
    }
    if ((2 < (int)(aiStack_30[2] - aiStack_30[0] & 0xfffffffeU)) && (aiStack_30[0] != 0)) {
      FUN_00f47380(aiStack_30[0]);
    }
    if ((2 < (int)(aiStack_20[2] - aiStack_20[0] & 0xfffffffeU)) && (aiStack_20[0] != 0)) {
      FUN_00f47380(aiStack_20[0]);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(void **)((int)this + 0x78) != (void *)0x0) {
    FUN_005dceb0(*(void **)((int)this + 0x78),(uint)(*(int *)((int)this + 0x188) != 1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_40
#undef aiStack_30
#undef aiStack_20
#undef auStack_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0058ac10 @ 0x0058ac10 (SporeApp(V2).c:191386) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint FUN_0058ac10_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0058b14b();
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  int *piVar10;
  uint uVar11;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  float10 fVar12;
  float fVar13;
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define puStack_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define auStack_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  uVar11 = param_2;
  piVar10 = param_1;
  FUN_00697a50((void *)((int)this + 0xf8),(uint)param_1);
  FUN_005855b0(this);
  uVar4 = FUN_005855b0(this);
  if (*(char *)((int)this + 0x397) != '\0') {
    return uVar4 & 0xffffff00;
  }
  piVar5 = (int *)WindowManager();
  iVar6 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
  iVar7 = FUN_00401030();
  piVar5 = (int *)CONCAT31((int3)((uint)iVar7 >> 8),*(undefined1 *)(iVar7 + 0x1c));
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(iVar7 + 0x1c));
  if (*(int *)((int)this + 0x31c) == 2) {
    uVar8 = (**(code **)(**(int **)((int)this + 0x7c) + 0x1c))((void *)(*(int *)((int)this + 0x7c)), piVar10,uVar11);
    if ((char)uVar8 != '\0') goto LAB_0058b14b;
    piVar5 = (int *)CONCAT31((int3)((uint)uVar8 >> 8),(char)param_2);
  }
  uVar4 = uVar11 & 7;
  if ((uVar11 & 0x40) == 0) {
    cVar2 = (char)piVar5;
    switch((int)(param_1)) {
    case 0x8: ;
    case 0x2e: ;
      if ((iVar6 == 0) && (cVar2 == '\0')) {
        piVar5 = (int *)((int)this + 0xd4);
        if (((*(int *)((int)this + 0xd4) != 0) &&
            ((*(int *)((int)this + 0x148) == 0 &&
             ((*(uint *)(*(int *)((int)this + 0xd4) + 0xdc8) >> 7 & 1) == 0)))) &&
           (*(char *)((int)this + 0x472) == '\0')) {
          ObjectPtr_ObjectPtr(&param_1,piVar5);
          FUN_0057e790(this,(int *)0x0,'\x01');
          FUN_00573c00(this,(int *)0x0,-1);
          FUN_00573d70(this,(int *)0x0);
          piVar10 = *(int **)((int)this + 0xd0);
          if (piVar10 != (int *)0x0) {
            *(undefined4 *)((int)this + 0xd0) = 0;
            (**(code **)(*piVar10 + 8))((void *)(piVar10));
          }
          piVar10 = param_1;
          pvVar9 = (void *)param_1[0xcf];
          if (((param_1[0xfb] != 0) && (pvVar9 != (void *)0x0)) &&
             ((*(uint *)((int)pvVar9 + 0xdc8) >> 5 & 1) != 0)) {
            puVar1 = (undefined4 *)param_1[6];
            fVar12 = FUN_004adaa0(*(int *)((int)this + 0x98));
            fVar13 = (float)fVar12;
            iVar6 = FUN_004511d0((int)piVar10);
            piVar5 = FUN_004a0b70(puVar1,iVar6,(int)fVar13);
            if (piVar5 != (int *)0x0) {
              FUN_004abaf0(*(void **)((int)this + 0x98),piVar5);
              FUN_00435a10(piVar5,0xc,'\x01');
              if (*(int *)((int)pvVar9 + 0x3e0) != 0) {
                FUN_0044f420(piVar5,3);
              }
              FUN_00438700(pvVar9,piVar5);
              FUN_00449420(piVar10 + 0x18,0);
              FUN_00448e90(piVar5,(float *)(piVar10 + 0x12),'\0');
              fVar12 = FUN_0043eed0((int)piVar10);
              FUN_0043eb50(piVar5,(float)fVar12);
              FUN_004a7f30(piVar5,0,'\0');
            }
          }
          FUN_00435a10(piVar10,1,'\x01');
          iStack_4c = 0;
          iStack_48 = 0;
          uStack_44 = 0;
          FUN_0048c790((int)piVar10,&iStack_4c,'\0');
          if (piVar10[0xf8] != 0) {
            puStack_38 = auStack_20;
            puStack_34 = puStack_38;
            FUN_0049dd20(piVar10[0xf8],&puStack_38,'\x01');
            iVar7 = (int)puStack_34 - (int)puStack_38 >> 2;
            iVar6 = 0;
            if (0 < iVar7) {
              do {
                FUN_00435a10(*(void **)(puStack_38 + iVar6 * 4),1,'\x01');
                iVar6 = iVar6 + 1;
              } while (iVar6 < iVar7);
            }
            FUN_00453eb0((int *)&puStack_38);
          }
          iVar7 = 0;
          iVar6 = iStack_48 - iStack_4c >> 2;
          if (0 < iVar6) {
            do {
              FUN_00435a10(*(void **)(iStack_4c + iVar7 * 4),1,'\x01');
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar6);
          }
          FUN_004a6f10((int)piVar10);
          FUN_00586410(this,'\x01',(int *)0x0);
          FUN_00453eb0(&iStack_4c);
          uVar8 = (**(code **)(*piVar10 + 8))((void *)(piVar10));
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
      }
      break;
    case 0xd: ;
      if (((iVar6 == 0) && (cVar2 == '\0')) &&
         (piVar5 = (int *)FUN_00575eb0(this,'\0'), (char)piVar5 != '\0')) {
        uVar8 = FUN_005dfb40(*(void **)((int)this + 0x78));
LAB_0058b14b: ;
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      break;
    case 0x10: ;
    case 0x11: ;
    case 0x12: ;
      *(uint *)((int)this + 0x30) = uVar11;
      return (uint)piVar5 & 0xffffff00;
    case 0x1b: ;
      if (((iVar6 == 0) && (cVar2 == '\0')) &&
         (piVar5 = (int *)FUN_00575eb0(this,'\0'), (char)piVar5 != '\0')) {
        if ((*(int *)((int)this + 0xd4) == 0) && (*(char *)((int)this + 0xe9) == '\0')) {
          uVar8 = FUN_005dfd00(*(void **)((int)this + 0x78),(int *)0x10d);
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
        if ((*(int *)((int)this + 0x148) == 0) &&
           (piVar5 = (int *)FUN_0057e790(this,(int *)0x0,'\x01'),
           *(char *)((int)this + 0xe9) != '\0')) {
          piVar5 = (int *)FUN_005772b0((int)this);
          *(undefined1 *)((int)this + 0xe9) = 0;
        }
        return CONCAT31((int3)((uint)piVar5 >> 8),1);
      }
      break;
    case 0x26: ;
      if ((iVar6 == 0) && (cVar2 == '\0')) {
        uVar8 = FUN_005858f0(this,0x78,*(float *)((int)this + 0x28),*(float *)((int)this + 0x2c),
                             *(uint *)((int)this + 0x30),'\x01');
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      break;
    case 0x28: ;
      if ((iVar6 == 0) && (cVar2 == '\0')) {
        uVar8 = FUN_005858f0(this,-0x78,*(float *)((int)this + 0x28),*(float *)((int)this + 0x2c),
                             *(uint *)((int)this + 0x30),'\x01');
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      break;
    case 0x31: ;
      if ((*(byte *)((int)this + 0x3c) & 1) != 0) {
        FUN_005857c0(this,0);
        uVar8 = FUN_0057c530(this,0x13,1);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      break;
    case 0x32: ;
      if ((*(byte *)((int)this + 0x3c) & 1) != 0) {
        FUN_005857c0(this,1);
        uVar8 = FUN_0057c530(this,0x14,1);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      break;
    case 0x33: ;
      if ((*(byte *)((int)this + 0x3c) & 1) != 0) {
        FUN_00573480(this,1);
        uVar8 = FUN_0057c530(this,0x16,1);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      break;
    case 0x34: ;
      if ((*(byte *)((int)this + 0x3c) & 1) != 0) {
        if ((*(int *)((int)this + 0x3c4) != 0) &&
           (uVar11 = FUN_005ca920(*(int *)((int)this + 0x3c4)), (char)uVar11 != '\0')) {
          if ((*(int *)((int)this + 0x78) != 0) && (*(int *)((int)this + 0x44) != 2)) {
            *(undefined4 *)((int)this + 0x44) = 2;
          }
          iVar6 = 0x33c35a06;
          pvVar9 = (void *)FUN_0067cac0();
          FUN_0067c830(pvVar9,iVar6);
          *(uint *)((int)this + 0x3c) = (*(uint *)((int)this + 0x3c) & 0xffffffdf) + 0x40;
        }
        uVar8 = FUN_0057c530(this,0x17,1);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      break;
    case 0x35: ;
      if ((*(byte *)((int)this + 0x3c) & 1) != 0) {
        FUN_00573480(this,0);
        uVar8 = FUN_0057c530(this,0x18,1);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      break;
    case 0x42: ;
      if ((uVar4 == 0) && (piVar5 = *(int **)((int)DAT_015fd918 + 0x3c), piVar5[0x33] != 0)) {
        piVar5 = (int *)FUN_006a17e0(DAT_015fd918,0x36,piVar5[0x36] == 0);
      }
      if (((uVar11 == 0) && (piVar5 = (int *)FUN_00401040(), (char)piVar5[7] == '\0')) &&
         (piVar5 = (int *)FUN_00572520(), (char)piVar5 == '\0')) {
        if (*(int *)((int)this + 0x31c) != 2) {
LAB_0058b2b9: ;
          cVar2 = FUN_005dc2e0(*(int *)((int)this + 0x78));
          if ((cVar2 != '\0') && ((char)param_2 == '\0')) {
            uVar11 = FUN_005dfd00(*(void **)((int)this + 0x78),(int *)0x100);
            return uVar11 & 0xffffff00;
          }
          piVar10 = (int *)SP_MessageServer();
          uVar11 = (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0xf40f8fe4,0,0);
          return uVar11 & 0xffffff00;
        }
        piVar5 = (int *)FUN_006288c0(*(int *)((int)this + 0x7c));
        if ((char)piVar5 == '\0') {
          piVar10 = (int *)FUN_0067cb10();
          piVar5 = (int *)(**(code **)(*piVar10 + 0x30))((void *)(piVar10));
          if (((char)piVar5 == '\0') && (*(char *)(*(int *)((int)this + 0x7c) + 0x3709) == '\0'))
          goto LAB_0058b2b9;
        }
      }
      break;
    case 0x46: ;
      if ((((*(byte *)((int)this + 0x30) & 2) != 0) && (uVar4 != 6)) &&
         ((pvVar9 = *(void **)((int)this + 0xd4), pvVar9 != (void *)0x0 &&
          ((piVar5 = (int *)(*(uint *)((int)pvVar9 + 0xdcc) >> 0x19), ((uint)piVar5 & 1) != 0 &&
           ((*(uint *)((int)pvVar9 + 0xdc8) >> 5 & 1) == 0)))))) {
        FUN_00435a10(pvVar9,0x39,'\0');
        iVar6 = *(int *)((int)*(void **)((int)this + 0xd4) + 0x1c);
        iVar7 = FUN_0044e830(*(void **)((int)this + 0xd4),iVar6);
        if (iVar7 != 0) {
          FUN_00438f20(*(void **)((int)this + 0xd4),&iStack_4c,-iVar7,0);
          if (iStack_4c != iVar6) {
            FUN_00439110(*(void **)((int)this + 0xd4),-iVar7,'\0','\0','\0',0);
          }
          if (iStack_4c != *(int *)((int)*(void **)((int)this + 0xd4) + 0x1c)) {
            FUN_00439110(*(void **)((int)this + 0xd4),iVar7,'\0','\0','\0',0);
          }
        }
        FUN_00435a10(*(void **)((int)this + 0xd4),0x39,'\x01');
        uVar11 = FUN_00586410(this,'\x01',(int *)0x0);
        return uVar11 & 0xffffff00;
      }
      break;
    case 0x48: ;
      if (((uVar4 == 2) && (iVar6 == 0)) && (cVar2 == '\0')) {
        cVar2 = FUN_005dc300(*(int *)((int)this + 0x78));
        if (cVar2 != '\0') {
          uVar11 = FUN_005dd050(*(int *)((int)this + 0x78));
          return uVar11 & 0xffffff00;
        }
        uVar11 = FUN_005dd070(*(int *)((int)this + 0x78));
        return uVar11 & 0xffffff00;
      }
      if (uVar11 == 0) {
        piVar10 = (int *)FUN_0067cb10();
        piVar5 = (int *)(**(code **)(*piVar10 + 0x30))((void *)(piVar10));
        if (((char)piVar5 == '\0') && (*(char *)(*(int *)((int)this + 0x7c) + 0x3709) == '\0')) {
          uVar11 = FUN_00572260((int)this);
          return uVar11 & 0xffffff00;
        }
      }
      break;
    case 0x4e: ;
      piVar10 = (int *)FUN_0067dd00();
      piVar5 = (int *)(**(code **)(*piVar10 + 0x34))((void *)(piVar10));
      if ((((char)piVar5 == '\0') && (iVar6 == 0)) && ((char)param_2 == '\0')) {
        piVar10 = (int *)FUN_0067cb10();
        piVar5 = (int *)(**(code **)(*piVar10 + 0x30))((void *)(piVar10));
        if (((char)piVar5 == '\0') && (*(char *)(*(int *)((int)this + 0x7c) + 0x3709) == '\0')) {
          if (*(int *)((int)this + 0x31c) == 2) {
            bVar3 = FUN_006284a0(*(int *)((int)this + 0x7c));
            piVar5 = (int *)CONCAT31(extraout_var_00,bVar3);
            if ((!bVar3) ||
               (piVar5 = (int *)FUN_00628930(*(int *)((int)this + 0x7c)), (char)piVar5 == '\0'))
            break;
          }
          if (uVar4 == 0) {
            piVar5 = *(int **)((int)DAT_015fd918 + 0x3c);
            if (piVar5[0x33] != 0) {
              uVar11 = FUN_006a17e0(DAT_015fd918,0x34,piVar5[0x34] == 0);
              return uVar11 & 0xffffff00;
            }
          }
          else if (uVar4 == 2) {
            cVar2 = FUN_005dc2e0(*(int *)((int)this + 0x78));
            piVar5 = (int *)CONCAT31(extraout_var_01,cVar2);
            if (cVar2 != '\0') {
              piVar5 = (int *)FUN_005dfd00(*(void **)((int)this + 0x78),(int *)0x104);
            }
          }
        }
      }
      break;
    case 0x53: ;
      if (uVar4 == 2) {
        cVar2 = FUN_005dc2d0(*(int *)((int)this + 0x78));
        piVar5 = (int *)CONCAT31(extraout_var,cVar2);
        if (cVar2 != '\0') {
          piVar10 = (int *)FUN_0067cb10();
          piVar5 = (int *)(**(code **)(*piVar10 + 0x30))((void *)(piVar10));
          if (((char)piVar5 == '\0') && (*(char *)(*(int *)((int)this + 0x7c) + 0x3709) == '\0')) {
            uVar11 = FUN_005dfd00(*(void **)((int)this + 0x78),(int *)0x101);
            return uVar11 & 0xffffff00;
          }
        }
      }
      break;
    case 0x59: ;
      if ((uVar4 == 2) && (*(int *)((int)this + 0x31c) != 2)) {
        uVar11 = FUN_0058a950(this);
        return uVar11 & 0xffffff00;
      }
      break;
    case 0x5a: ;
      if ((uVar4 == 2) && (*(int *)((int)this + 0x31c) != 2)) {
        uVar11 = FUN_0058a5a0(this,'\x01','\x01');
        return uVar11 & 0xffffff00;
      }
      break;
    case 0xbf: ;
      if ((uVar11 == 0) || (uVar11 == 1)) {
        piVar10 = (int *)FUN_0067cb10();
        piVar5 = (int *)(**(code **)(*piVar10 + 0x30))((void *)(piVar10));
        if (((char)piVar5 == '\0') && (*(char *)(*(int *)((int)this + 0x7c) + 0x3709) == '\0')) {
          uVar11 = FUN_00572260((int)this);
          return uVar11 & 0xffffff00;
        }
      }
    }
  }
  return (uint)piVar5 & 0xffffff00;
}
#undef iStack_4c
#undef iStack_48
#undef uStack_44
#undef puStack_38
#undef puStack_34
#undef auStack_20
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0058b650 @ 0x0058b650 (SporeApp(V2).c:191736) [ci_lift, ramvar, regvars, stackref, vcall_this]
undefined1 FUN_0058b650_ghidra(void *this, int param_1)
{
  extern int iRam048e5976;
  undefined4 stack0xffffffc8;
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  int *unaff_EBP;
  uint uVar8;
  undefined4 unaff_retaddr;
  int *piVar9;
  int iVar10;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_4;
  
  if (param_1 != *(int *)((int)this + 0x34)) {
    return 0;
  }
  uVar8 = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  if (*(int *)((int)this + 0x31c) != 0) {
    if (*(int *)((int)this + 0x31c) != 2) {
      return 0;
    }
    (**(code **)(**(int **)((int)this + 0x7c) + 0x14))((void *)(*(int *)((int)this + 0x7c)));
    return 0;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  if ((param_1 == 0x3e9) || ((param_1 == 1000 && (*(int *)((int)this + 0x148) == 0)))) {
    cVar3 = '\x01';
    pvVar6 = (void *)FUN_0067cab0();
    FUN_008013d0(pvVar6,cVar3);
    *(undefined1 *)((int)this + 0x2b3) = 1;
    if (*(char *)((int)this + 0x2b4) == '\0') {
      return 0;
    }
    if (*(char *)((int)this + 0xe9) != '\0') {
      FUN_005772b0((int)this);
      *(undefined1 *)((int)this + 0xe9) = 0;
    }
    FUN_0057e790(this,(int *)0x0,'\x01');
    return 0;
  }
  if ((param_1 != 1000) && (param_1 != 0x3ea)) {
    return 0;
  }
  if (*(int *)((int)this + 0x148) == 0) {
    return 0;
  }
  iVar5 = *(int *)((int)this + 0xd0);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0x3ec) != 0)) {
    FUN_004a5e10(iVar5);
  }
  iVar5 = FUN_004accf0(*(int *)((int)this + 0x98));
  if (0 < iVar5) {
    do {
      iVar10 = -2;
      pvVar6 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar8);
      FUN_0044e980(pvVar6,iVar10);
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar5);
  }
  if (*(void **)((int)this + 0xd0) != (void *)0x0) {
    FUN_004a7f30(*(void **)((int)this + 0xd0),0,'\0');
  }
  uVar2 = (**(code **)(**(int **)((int)this + 0x148) + 0x10))
                    ((void *)(*(int *)((int)this + 0x148)), param_1,uStack_4,unaff_retaddr,param_1);
  cVar3 = (**(code **)(**(int **)((int)this + 0x148) + 0x34))((void *)(*(int *)((int)this + 0x148)));
  if ((cVar3 != '\0') && (*(int *)((int)this + 0xd0) != 0)) {
    FUN_004a88d0(0x3bbdccca);
  }
  FUN_004a1020(*(void **)((int)this + 0x98));
  if (*(char *)((int)this + 0xe0) == '\0') {
    piVar4 = *(int **)((int)this + 0xd0);
    piVar9 = *(int **)((int)this + 0xdc);
    if ((piVar4 == *(int **)((int)this + 0xdc)) &&
       (((piVar4 == (int *)0x0 || (((uint)piVar4[0x372] >> 2 & 1) != 0)) ||
        (piVar9 = piVar4, ((uint)piVar4[0x372] >> 1 & 1) != 0)))) {
      piVar9 = (int *)0x0;
    }
    FUN_0057e790(this,piVar9,'\x01');
  }
  else {
    FUN_0057e160(this,'\x01');
  }
  pvVar6 = *(void **)((int)this + 0xd0);
  bVar1 = false;
  if (pvVar6 != (void *)0x0) {
    if ((*(uint *)((int)pvVar6 + 0xdc8) >> 2 & 1) == 0) {
      if ((pvVar6 != (void *)0x0) && ((*(uint *)((int)pvVar6 + 0xdc8) >> 1 & 1) == 0)) {
        FUN_0044efb0(pvVar6);
        iVar5 = *(int *)((int)this + 0xd0);
        if ((iVar5 == 0) ||
           ((uVar7 = FUN_004a6120(iVar5), (char)uVar7 == '\0' ||
            (*(char *)((int)this + 0x2b1) != '\0')))) {
          FUN_004a6310(iVar5);
        }
        else {
          FUN_004a5e10(iVar5);
        }
        pvVar6 = *(void **)((int)this + 0xd0);
        if (*(int *)((int)pvVar6 + 0x3ec) != 0) {
          pvVar6 = (void *)FUN_004a5e10((int)pvVar6);
        }
        FUN_0048fde0(pvVar6);
      }
    }
    else {
      if (*(void **)((int)pvVar6 + 0x33c) != (void *)0x0) {
        FUN_00438a40(*(void **)((int)pvVar6 + 0x33c),pvVar6);
      }
      bVar1 = true;
    }
  }
  (**(code **)(**(int **)((int)this + 0x148) + 0x30))((void *)(*(int *)((int)this + 0x148)));
  piVar4 = *(int **)((int)this + 0x148);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x148) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  FUN_00577520(this);
  FUN_0057af00((uint *)&stack0xffffffc8,fStack_14,fStack_10,'\0');
  if (iRam048e5976 != 0) {
    piVar4 = (int *)FUN_004aa030((int *)0x48e5976);
    unaff_EBP = (int *)FUN_0047e6c0((int)piVar4);
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
      if (iVar5 == 0x50e8e23) {
        piVar9 = *(int **)((int)this + 0x150);
        iVar5 = FUN_0047e6c0((int)piVar4);
        FUN_004a6640(iVar5,piVar9);
      }
      iVar5 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
      if (iVar5 == 0x50a993c) {
        *(undefined1 *)((int)this + 0x140) = 0;
      }
      FUN_00573d70(this,piVar4);
      goto LAB_0058b9a0;
    }
  }
  if ((unaff_EBP != (int *)0x0) && (uVar7 = FUN_004a6120((int)unaff_EBP), (char)uVar7 != '\0')) {
    FUN_004a6640((int)unaff_EBP,*(int **)((int)this + 0x150));
  }
  FUN_00573c00(this,unaff_EBP,-1);
LAB_0058b9a0: ;
  if ((*(char *)(*(int *)((int)this + 0x98) + 0x51) != '\0') &&
     ((*(char *)((int)this + 0x2b1) == '\0' ||
      ((*(uint *)(*(int *)((int)this + 0xd0) + 0xdc8) >> 1 & 1) == 0)))) {
    FUN_00586410(this,'\x01',(int *)0x0);
  }
  piVar4 = *(int **)((int)this + 0xd0);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xd0) = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  if (bVar1) {
    FUN_0058a5a0(this,'\0','\0');
  }
  return uVar2;
}

// FUN_0058ba60 @ 0x0058ba60 (SporeApp(V2).c:191904) [code_label, frame, regvars, vcall_this]
undefined4 FUN_0058ba60(void *this, double param_1_, double param_2_, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_0058bccf();
  bool bVar1;
  bool bVar2;
  uint *in_EAX;
  int iVar3;
  void *this_00;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined3 extraout_var;
  uint uVar7;
  float fVar8;
  float fVar9;
  char cVar10;
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_1d = '\0';
  if (*(char *)((int)this + 0x472) != '\0') {
    fVar8 = (float)param_4;
    if (param_4 < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    fVar8 = fVar8 * 0.001 + *(float *)((int)this + 0x474);
    *(float *)((int)this + 0x474) = fVar8;
    if ((*(float *)((int)this + 0x478) <= fVar8) ||
       (fVar8 = param_1 - *(float *)((int)this + 0x480),
       fVar9 = param_2 - *(float *)((int)this + 0x484), in_EAX = (uint *)param_4,
       *(float *)((int)this + 0x47c) < SQRT(fVar9 * fVar9 + fVar8 * fVar8))) {
      in_EAX = (uint *)FUN_00586960(this);
    }
  }
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined1 *)((int)this + 0x38) = 0;
    if ((*(char *)((int)this + 0x385) != '\0') && (*(int *)((int)this + 0x31c) == 0)) {
      if (*(char *)((int)this + 0x4d4) == '\0') {
        in_EAX = (uint *)FUN_00573a60(this,param_1,param_2);
        if ((char)in_EAX != '\0') {
          *(undefined4 *)((int)this + 0x68) = 0;
          FUN_00577dd0((int)this);
          in_EAX = (uint *)FUN_00573970((int)this);
        }
      }
      else {
        fVar9 = param_2 - *(float *)((int)this + 0x484);
        fVar8 = param_1 - *(float *)((int)this + 0x480);
        if (*(float *)((int)this + 0x488) * *(float *)((int)this + 0x488) <
            fVar9 * fVar9 + fVar8 * fVar8) {
          in_EAX = (uint *)SP_cAppModeEditorBase_ShowCursor((int)this);
        }
      }
    }
    if (*(char *)((int)this + 0x472) == '\0') {
      if (*(int *)((int)this + 0x31c) == 0) {
        in_EAX = (uint *)0x0;
        if ((*(int *)((int)this + 0x148) == 0) && (*(int *)((int)this + 0x34) == 0)) {
          piVar5 = *(int **)((int)this + 0xe4);
          uVar7 = *(uint *)((int)this + 0xcc);
          if (piVar5 == (int *)0x0) {
  LAB_0058bccb: ;
            if (uVar7 != 0) {
  LAB_0058bccf: ;
              if ((*(uint *)(uVar7 + 0xdc8) >> 1 & 1) != 0) {
                uVar7 = 0;
              }
            }
          }
          else {
            if (uVar7 != 0) goto LAB_0058bccf;
            iVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
            if (iVar3 == 0x50e8e23) {
              uVar7 = FUN_0047e6c0((int)piVar5);
              goto LAB_0058bccb;
            }
          }
          FUN_0057af00((uint *)&local_1c,param_1,param_2,'\0');
          local_1d = cStack_8;
          if ((iStack_18 == 0) || (*(int *)(iStack_18 + 100) == 0)) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_004aa030((int *)(iStack_18 + 100));
          }
          FUN_00573d70(this,piVar5);
          if (*(int *)((int)this + 0xe4) == 0) {
            FUN_00573c00(this,local_1c,-1);
          }
          if ((local_1c != (int *)0x0) || (iStack_18 != 0)) {
            *(undefined4 *)((int)this + 0x68) = 0;
          }
          uVar6 = *(uint *)((int)this + 0xcc);
          if ((piVar5 != (int *)0x0) && (iVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5)), iVar3 == 0x50e8e23))
          {
            uVar6 = FUN_0047e6c0((int)piVar5);
          }
          bVar2 = FUN_004a60a0(uVar6,uVar7);
          in_EAX = (uint *)CONCAT31(extraout_var,bVar2);
          if ((!bVar2) && (uVar7 != uVar6)) {
            if ((uVar7 != 0) && (in_EAX = (uint *)FUN_004a6120(uVar7), (char)in_EAX != '\0')) {
              in_EAX = (uint *)FUN_004a6660(uVar7,'\0');
            }
            if ((uVar6 != 0) && (in_EAX = (uint *)FUN_004a6120(uVar6), (char)in_EAX != '\0')) {
              in_EAX = (uint *)FUN_004a6640(uVar6,*(int **)((int)this + 0x150));
            }
          }
        }
      }
      else {
        in_EAX = (uint *)(*(int *)((int)this + 0x31c) + -1);
        if (in_EAX == (uint *)0x0) {
          if (*(char *)((int)this + 0x2f1) == '\0') {
            FUN_005810a0((undefined4 *)((int)this + 0x39c));
            uVar7 = 0;
            iVar3 = FUN_004accf0(*(int *)((int)this + 0x98));
            if (0 < iVar3) {
              do {
                cVar10 = '\0';
                this_00 = (void *)FUN_004accb0(*(void **)((int)this + 0x98),uVar7);
                FUN_0043a830(this_00,cVar10);
                uVar7 = uVar7 + 1;
              } while ((int)uVar7 < iVar3);
            }
            in_EAX = FUN_0057af00((uint *)&local_1c,param_1,param_2,'\x01');
            *(uint *)((int)this + 0x3c) = *(uint *)((int)this + 0x3c) & 0xfffffffe;
            if ((*(int *)((int)this + 0x3c4) != 0) &&
               (in_EAX = (uint *)FUN_005ca920(*(int *)((int)this + 0x3c4)), (char)in_EAX != '\0')) {
              *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + 1;
              if ((local_1c != (int *)0x0) &&
                 ((((uint)local_1c[0x372] >> 3 & 1) == 0 &&
                  (FUN_00573c00(this,local_1c,local_4), *(int *)((int)this + 0xcc) != 0)))) {
                uVar4 = FUN_005820a0((int)this);
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
              uVar4 = FUN_00573c00(this,(int *)0x0,-1);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          goto LAB_0058be3d;
        }
      }
    }
    if (*(int *)((int)this + 0x14c) != 0) {
      iVar3 = *(int *)((int)this + 0xcc);
      if ((iVar3 == 0) || ((*(uint *)(iVar3 + 0xdc8) >> 7 & 1) != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      uVar7 = 0;
      if ((iVar3 == 0) || (uVar7 = *(uint *)(iVar3 + 0xdc8) >> 7, (uVar7 & 1) == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      in_EAX = (uint *)(uVar7 & 0xffffff00);
      if ((((*(char *)((int)this + 0x2b2) != '\0') && (*(int *)((int)this + 0x148) == 0)) && (!bVar2))
         && ((bVar1 || (local_1d != '\0')))) {
        in_EAX = (uint *)CONCAT31((int3)(uVar7 >> 8),1);
      }
      if ((char)in_EAX != *(char *)((int)this + 0xe8)) {
        *(char *)((int)this + 0xe8) = (char)in_EAX;
      }
    }
  }
LAB_0058be3d: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_1d
#undef local_1c
#undef iStack_18
#undef cStack_8
#undef local_4

// FUN_0058cee0 @ 0x0058cee0 (SporeApp(V2).c:192081) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0058cee0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  char extraout_AL;
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  char in_stack_00000018;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_14 = (undefined4 *)0x0;
  FUN_004badd0((int)param_1,&local_14,local_10);
  if (extraout_AL == '\0') {
    local_10[3] = 0;
    local_10[0] = 0x4000000;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_005721b0();
    uVar4 = 0;
    if (local_14 != (undefined4 *)0x0) {
      uVar4 = local_14[2] - 1;
      local_14[2] = uVar4;
      if (uVar4 == 0) {
        local_14[2] = 1;
        uVar4 = (**(code **)local_14[1])((void *)(local_14 + 1), 1);
      }
    }
  }
  else {
    bVar1 = FUN_004f3d60();
    if (bVar1) {
      *(undefined1 *)((int)this + 0x4b1) = 0;
      *(undefined1 *)((int)this + 0x4b2) = 1;
      iVar2 = FUN_00552300(param_1);
      *(bool *)((int)this + 0x4b0) = iVar2 == 1;
      FUN_0058a1e0(this,local_14);
      if (in_stack_00000018 != '\0') {
        if (*(char *)((int)this + 0x310) == '\0') {
          *(undefined4 *)((int)this + 0x1d0) = 0;
          *(undefined4 *)((int)this + 0x1d4) = 0;
          *(undefined4 *)((int)this + 0x1d8) = 0;
        }
        else {
          *(undefined4 *)((int)this + 0x1d0) = *param_1;
          *(undefined4 *)((int)this + 0x1d4) = param_1[1];
          *(undefined4 *)((int)this + 0x1d8) = param_1[2];
        }
        piVar3 = (int *)WindowManager();
        iVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar2 + -4;
        }
        uVar5 = FUN_008130a0(iVar2);
        *(undefined8 *)((int)this + 0x440) = uVar5;
      }
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))((void *)(*(int *)((int)this + 0x20)));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
      }
      (**(code **)(*piVar3 + 0x50))((void *)(piVar3));
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))((void *)(*(int *)((int)this + 0x20)));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if (piVar3 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
      }
      FUN_005a22d0(iVar2);
      iVar2 = FUN_00584070((uint)this);
      if (local_14 != (undefined4 *)0x0) {
        iVar2 = local_14[2] + -1;
        local_14[2] = iVar2;
        if (iVar2 == 0) {
          local_14[2] = 1;
          iVar2 = (**(code **)local_14[1])((void *)(local_14 + 1), 1);
        }
      }
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    local_10[3] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[0] = 0x4000000;
    FUN_005721b0();
    uVar4 = 0;
    if (local_14 != (undefined4 *)0x0) {
      uVar4 = local_14[2] - 1;
      local_14[2] = uVar4;
      if (uVar4 == 0) {
        local_14[2] = 1;
        uVar4 = (**(code **)local_14[1])((void *)(local_14 + 1), 1);
        return uVar4 & 0xffffff00;
      }
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_14
#undef local_10

// FUN_0058d1c0 @ 0x0058d1c0 (SporeApp(V2).c:192196) [ci_lift, frame, vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
void FUN_0058d1c0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  float10 fVar7;
  undefined8 uVar8;
#define auStack_10 GHIDRA_FARR(uint, [4], 0x10)
  
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))((void *)(*(int *)((int)this + 0x20)));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
  }
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))((void *)(*(int *)((int)this + 0x20)));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  if (piVar3 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
  }
  FUN_005a22d0(iVar4);
  FUN_005754c0((int)this);
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x1c))((void *)(*(int *)((int)this + 0x24)), 0x503d2f60);
    if (cVar2 != '\0') {
      if (param_1 == '\0') {
        puVar5 = (undefined4 *)FUN_00574990(this,auStack_10);
      }
      else {
        puVar5 = (undefined4 *)FUN_00574900(this,auStack_10);
      }
      FUN_0058cee0(this,puVar5);
      *(undefined1 *)((int)this + 0x4b1) = 1;
      if (*(void **)((int)this + 0x150) != (void *)0x0) {
        iVar4 = FUN_004c49e0(*(void **)((int)this + 0x150),1);
        if ((iVar4 != 0) &&
           ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))
           ) {
          FUN_004b76c0(*(void **)((int)this + 0x98),*(int **)((int)this + 0x3c0));
        }
      }
      FUN_00586690(this);
      pvVar1 = *(void **)(*(int *)((int)this + 0x178) + -4);
      puVar6 = (ushort *)(**(code **)(**(int **)((int)this + 0x98) + 4))((void *)(*(int *)((int)this + 0x98)));
      puVar5 = (undefined4 *)FUN_0057ac00(this,auStack_10,pvVar1,puVar6);
      *(undefined4 *)((int)this + 0x48) = *puVar5;
      *(undefined4 *)((int)this + 0x4c) = puVar5[1];
      *(undefined4 *)((int)this + 0x50) = puVar5[2];
      *(undefined4 *)((int)this + 0x54) = puVar5[3];
      FUN_005dd7a0(*(int *)((int)this + 0x78));
      goto LAB_0058d357;
    }
  }
  *(undefined1 *)((int)this + 0x4b1) = 1;
  FUN_00586b00(this,(undefined4 *)0x0);
  FUN_00586690(this);
  if ((*(int *)((int)this + 0x29c) != 0) &&
     (iVar4 = *(int *)(*(int *)((int)this + 0x29c) + 0x144), iVar4 != 0)) {
    FUN_004b2bb0(*(void **)((int)this + 0x2a0),iVar4);
  }
LAB_0058d357: ;
  *(undefined1 *)((int)this + 0x4b0) = 0;
  FUN_00582d00(this);
  *(undefined1 *)((int)this + 0x4b3) = 0;
  *(undefined1 *)((int)this + 0x4b4) = 0;
  FUN_005dd7a0(*(int *)((int)this + 0x78));
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  piVar3 = (int *)WindowManager();
  iVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -4;
  }
  uVar8 = FUN_008130a0(iVar4);
  *(undefined8 *)((int)this + 0x440) = uVar8;
  if (*(char *)((int)this + 0x20e) != '\0') {
    fVar7 = FUN_0048ca10(*(void **)((int)this + 0x98));
    FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar7,0);
    if (*(char *)((int)this + 0x20e) != '\0') {
      iVar4 = FUN_0048cc20(*(void **)((int)this + 0x98));
      FUN_00435f40(0x1d6253c0,0x5ee38119,(float)iVar4,0);
    }
  }
  return;
}
#undef auStack_10
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00591690 @ 0x00591690 (SporeApp(V2).c:192298) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00591690_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x210);
  extern uint LAB_00591a89();
  undefined4 stack0xfffffde0;
  undefined4 stack0xfffffde4;
  char cVar1;
  char extraout_AL;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  ushort *puVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
#define local_210 GHIDRA_FVAR(int *, 0x210)
#define local_20c GHIDRA_FVAR(int *, 0x20c)
#define auStack_208 GHIDRA_FARR(undefined4, [3], 0x208)
#define local_1fc GHIDRA_FARR(undefined4, [2], 0x1fc)
#define local_1f4 GHIDRA_FVAR(int, 0x1f4)
#define local_1ec GHIDRA_FVAR(int, 0x1ec)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define local_1b8 GHIDRA_FVAR(int, 0x1b8)
#define local_1b4 GHIDRA_FVAR(int, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int, 0x1b0)
#define local_1a0 GHIDRA_FARR(undefined4, [89], 0x1a0)
#define aiStack_3c GHIDRA_FARR(int, [13], 0x3c)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  pfnAPC_010829f0();
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x24) == -0x5d1af66d) {
      piVar6 = (int *)FUN_0067dce0();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x14))((void *)(piVar6), 2,0);
      cVar1 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 1000);
      if (cVar1 == '\0') {
        return 0;
      }
      **(undefined1 **)((int)this + 0x4d8) = 1;
      iVar3 = FUN_00576140((int)this);
      if (((iVar3 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
         (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
        **(undefined1 **)((int)this + iVar3 * 0x14 + 0x508) = 1;
      }
      FUN_00575f20((int)this);
      piVar6 = (int *)((int)this + 0xd0);
      if (*(int *)((int)this + 0xd0) != 0) {
        return 1;
      }
      piVar8 = (int *)*piVar6;
      if (piVar8 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar8 + 8))((void *)(piVar8));
      }
      FUN_0057d710(this,(float *)(param_1 + 0xc),ghidra_p2f((void *)(piVar6)),
                   (char)*(undefined4 *)((int)this + 0x28));
      if (*piVar6 == 0) {
        return 1;
      }
      FUN_00577dd0((int)this);
      uVar10 = FUN_00577620((int)this);
      if ((char)uVar10 != '\0') {
        FUN_00573970((int)this);
      }
      SP_cAppModeEditorBase_ShowCursor((int)this);
      uVar2 = (**(code **)(*(int *)this + 0x2c))
                        ((void *)(this), 1000,*(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x2c),0)
      ;
      FUN_00574850(this,*piVar6);
      return uVar2;
    }
    if (*(int *)(param_1 + 0x24) != -0x36248865) {
      return 1;
    }
    piVar6 = (int *)FUN_0067dce0();
    piVar8 = (int *)0x2;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x14))((void *)(piVar6), 2,0);
    cVar1 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 1000);
    if (cVar1 != '\0') {
      FUN_0057c530(this,0,1);
      FUN_00575f20((int)this);
      if (*(int *)((int)this + 0xd0) != 0) {
        return 1;
      }
      piVar6 = (int *)PropertyManager();
      iVar3 = *piVar6;
      piVar11 = FUN_00a16f40((int *)&stack0xfffffde4);
      uVar10 = *(undefined4 *)(iStack_8 + 0x14);
      piVar6 = *(int **)(iStack_8 + 0xc);
      cVar1 = (**(code **)(iVar3 + 0x2c))(piVar6,uVar10,piVar11);
      if ((cVar1 != '\0') &&
         (uVar12 = FUN_006a1250(piVar8,0x22e8410,&stack0xfffffde0,piVar6,uVar10),
         (char)uVar12 != '\0')) {
        cVar1 = (char)*(undefined4 *)((int)this + 0x28);
        piVar8 = FUN_00c463d0((int *)((int)this + 0xd0));
        FUN_0057d710(this,(float *)&stack0xfffffde0,ghidra_p2f((void *)(piVar8)),cVar1);
        FUN_00577dd0((int)this);
        uVar10 = FUN_00577620((int)this);
        if ((char)uVar10 != '\0') {
          FUN_00573970((int)this);
        }
        SP_cAppModeEditorBase_ShowCursor((int)this);
        uVar2 = (**(code **)(*(int *)this + 0x2c))
                          ((void *)(this), 1000,*(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x2c),
                           0);
        FUN_00574850(this,*(int *)((int)this + 0xd0));
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        return uVar2;
      }
      if (piVar8 == (int *)0x0) {
        return 1;
      }
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
      return 1;
    }
    return 0;
  }
  if (param_2 != -0x1333c9a9) {
    return 1;
  }
  *(undefined1 *)(*(int *)((int)this + 0x4d8) + 0xc) = 1;
  iVar3 = FUN_00576140((int)this);
  if (((iVar3 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
     (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
    *(undefined1 *)(*(int *)((int)this + iVar3 * 0x14 + 0x508) + 0xc) = 1;
  }
  uVar12 = *(uint *)(param_1 + 0x24);
  if (0xbd110a25 < uVar12) {
    if (uVar12 != 0xdee3d8a8) {
      return 1;
    }
    if (*(int *)((int)this + 0x3c4) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_005ca940(*(int *)((int)this + 0x3c4));
    }
    if (*(int *)((int)this + 0x98) != 0) {
      pvVar5 = *(void **)((int)this + 0x3c4);
      GHIDRA_PART(uchar, local_20c, 0) = '\x01';
      iVar4 = FUN_005ca9c0((int)pvVar5);
      iVar4 = SP_cSPPaletteUI_GetCategoryUI(pvVar5,iVar4);
      if ((iVar4 != 0) && (cVar1 = FUN_005c2e80(iVar4), cVar1 == '\0')) {
        GHIDRA_PART(uchar, local_20c, 0) = '\0';
      }
      uVar10 = FUN_004bb860(*(uint *)(*(int *)((int)this + 0x98) + 0x58));
      FUN_004b24c0(local_1a0);
      FUN_004b26e0(local_1a0,uVar10);
      uVar10 = FUN_004b29b0(local_1a0,*(undefined4 *)(param_1 + 0xc),(char)local_20c);
      if ((char)uVar10 != '\0') {
        FUN_004b2f80(local_1a0,*(void **)((int)this + 0x98),-1);
        *(undefined1 *)((int)this + 0x4b2) = 1;
        FUN_00586410(this,'\0',(int *)0x0);
        pvVar5 = *(void **)((int)this + 0x98);
        if ((((*(int *)((int)this + 0x154) == 0) ||
             (cVar1 = FUN_004c58b0(*(int *)((int)this + 0x154)), cVar1 == '\0')) &&
            (pvVar5 != (void *)0x0)) && (*(void **)((int)this + 0x150) != (void *)0x0)) {
          FUN_004c5200(*(void **)((int)this + 0x150),pvVar5);
        }
        if (iVar3 == -1) {
          iVar3 = 0;
          do {
            iVar4 = aiStack_3c[iVar3];
            if (iVar4 != 0) {
              FUN_00421c80(local_1fc,0);
              local_1cc = 0x5090434;
              local_1e4 = 0;
              local_1f4 = iVar4;
              local_1ec = iVar3;
              piVar6 = (int *)SP_MessageServer();
              (**(code **)(*piVar6 + 0x14))((void *)(piVar6), local_1cc,local_1fc,0);
              FUN_00421cf0(local_1fc);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 3);
        }
        DAT_015e4eec = DAT_015e4eec + 1;
        FUN_00435f40(0x1d6253c0,0xbd1e7359,(float)DAT_015e4eec,0);
        puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
        if (puVar7 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_0059d960(puVar7);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        FUN_0059d8b0(piVar6,0x9e810fb3,0,*(undefined4 *)((int)this + 0x98),0,0,0,0,0xffffffff,
                     0x3f800000);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      FUN_004b25e0(local_1a0);
      return 1;
    }
    return 1;
  }
  if (uVar12 == 0xbd110a25) {
    FUN_004a88d0(0x108a5376);
    DAT_015e4eec = DAT_015e4eec + 1;
    FUN_00435f40(0x1d6253c0,0x8b9ebc64,(float)DAT_015e4eec,0);
    return 1;
  }
  if (uVar12 != 0x674ab27) {
    if (uVar12 != 0x17d37d90) {
      return 1;
    }
    if (*(int *)((int)this + 0x98) == 0) {
      return 1;
    }
    if (*(int *)((int)this + 0x2a0) == 0) {
      return 1;
    }
    if (*(int *)((int)this + 0x3c4) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_005ca930(*(int *)((int)this + 0x3c4));
    }
    FUN_004b2bb0(*(void **)((int)this + 0x2a0),*(undefined4 *)(param_1 + 0xc));
    if (iVar3 != -1) {
      pvVar5 = *(void **)((int)this + 0x3c4);
      iVar4 = FUN_005ca9c0((int)pvVar5);
      pvVar5 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar5,iVar4);
      if ((pvVar5 != (void *)0x0) && (cVar1 = FUN_005c2e80((int)pvVar5), cVar1 == '\0')) {
        FUN_005c2d30(pvVar5,&local_1bc);
        FUN_004b3c70(*(void **)((int)this + 0x2a0),local_1b8,local_1b4,local_1b0,iVar3);
      }
    }
    FUN_004b2f80(*(void **)((int)this + 0x2a0),*(void **)((int)this + 0x98),iVar3);
    *(undefined1 *)((int)this + 0x4b2) = 1;
    FUN_00586410(this,'\x01',(int *)0x0);
    FUN_00421c80(local_1fc,0);
    local_1f4 = *(undefined4 *)(param_1 + 0xc);
    local_1cc = 0x5090434;
    local_1e4 = 0;
    local_1ec = iVar3;
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), local_1cc,local_1fc,0);
    FUN_004a88d0(0xb6da7093);
    DAT_015e4eec = DAT_015e4eec + 1;
    FUN_00435f40(0x1d6253c0,0x401b14c3,(float)DAT_015e4eec,0);
    FUN_00421cf0(auStack_208);
    return 1;
  }
  if (*(int *)((int)this + 0x98) == 0) {
    return 1;
  }
  iVar3 = FUN_004bb860(*(uint *)(*(int *)((int)this + 0x98) + 0x58));
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x1a0,"Editor",0);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = FUN_004b24c0(puVar7);
  }
  FUN_00572660(&local_20c,puVar7);
  piVar6 = local_20c;
  FUN_004b26e0(local_20c,iVar3);
  puVar13 = (uint *)0x0;
  local_210 = (int *)0x0;
  piVar8 = FUN_005766b0((int *)&local_210);
  FUN_004badd0(param_1 + 0xc,piVar8,puVar13);
  if (extraout_AL != '\0') {
    iVar4 = 0;
    uVar12 = 0x811c9dc5;
    puVar9 = (ushort *)(**(code **)(*local_210 + 4))((void *)(local_210));
    local_20c = (int *)EA_Hash_FNV1_String16(puVar9,uVar12,iVar4);
    uVar10 = FUN_004bbe90(iVar3);
    if ((char)uVar10 == '\0') {
      uVar10 = SP_cSPEditorPaintTheme_IsRegionPaintType(iVar3);
      if ((char)uVar10 == '\0') goto LAB_00591a89;
      FUN_004b4930(piVar6,local_210,*(int **)((int)this + 0x3c0),(int)local_20c);
    }
    else {
      FUN_004b4470(piVar6,local_210,*(int **)((int)this + 0x3c0),(int)local_20c);
    }
    FUN_004b2f80(piVar6,*(void **)((int)this + 0x98),-1);
    FUN_004b2800(*(void **)((int)this + 0x2a0),*(void **)((int)this + 0x98));
    *(undefined1 *)((int)this + 0x4b2) = 1;
    local_20c = (int *)0x0;
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Editor",0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_00572ae0(puVar7);
    }
    FUN_00572620(&local_20c,piVar8);
    piVar8 = local_20c;
    FUN_00574080(this,(int)local_20c);
    piVar8[6] = *(int *)(param_1 + 0xc);
    piVar8[7] = *(int *)(param_1 + 0x10);
    piVar8[8] = *(int *)(param_1 + 0x14);
    piVar8[9] = -1;
    piVar8[10] = param_1;
    FUN_00586410(this,'\0',piVar8);
    if ((*(void **)((int)this + 0x150) != (void *)0x0) &&
       (iVar3 = FUN_004c49e0(*(void **)((int)this + 0x150),1), iVar3 != 0)) {
      pvVar5 = *(void **)((int)this + 0x98);
      if (((*(int *)((int)this + 0x154) == 0) ||
          (cVar1 = FUN_004c58b0(*(int *)((int)this + 0x154)), cVar1 == '\0')) &&
         ((pvVar5 != (void *)0x0 && (*(void **)((int)this + 0x150) != (void *)0x0)))) {
        FUN_004c5200(*(void **)((int)this + 0x150),pvVar5);
      }
    }
    FUN_004a88d0(0xb6da7093);
    DAT_015e4eec = DAT_015e4eec + 1;
    FUN_00435f40(0x1d6253c0,0x401b14c3,(float)DAT_015e4eec,0);
    (**(code **)(*piVar8 + 8))((void *)(piVar8));
  }
LAB_00591a89: ;
  FUN_004a9ae0((int *)&local_210);
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  return 1;
}
#undef local_210
#undef local_20c
#undef auStack_208
#undef local_1fc
#undef local_1f4
#undef local_1ec
#undef local_1e4
#undef local_1cc
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1a0
#undef aiStack_3c
#undef iStack_8

// FUN_005dc4d0 @ 0x005dc4d0 (SporeApp(V2).c:235744) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_005dc4d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [4], 0x48)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  if (param_1 == 0x56b7488) {
    return (undefined4)FUN_0064bc50(-0x24e7b535,this,0x54acb9f1);
  }
  FUN_00644b10(local_48);
  uVar1 = FUN_00573050(*(int *)((int)this + 0x5c));
  if ((char)uVar1 == '\0') {
    local_48[0] = FUN_005723e0(*(int *)((int)this + 0x5c));
  }
  else {
    local_48[0] = FUN_005723f0(*(int *)((int)this + 0x5c));
  }
  local_18 = 0x54acb9f1;
  local_10 = this;
  uVar1 = FUN_00573950(*(int *)((int)this + 0x5c));
  local_38 = (undefined1)uVar1;
  FUN_0064a990(local_48);
  return (undefined4)FUN_00644b60((int)local_48);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_38
#undef local_18
#undef local_10

// FUN_005df8f0 @ 0x005df8f0 (SporeApp(V2).c:237573) [ci_lift, code_label, frame, vcall_this]
uint FUN_005df8f0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_005dfa7f();
  extern uint LAB_005dfacf();
  char cVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define auStack_20 GHIDRA_FARR(uint, [4], 0x20)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar3 = (int *)FUN_0067dcd0();
  local_24 = (int *)0x0;
  *(undefined1 *)((int)this + 0xd0) = 1;
  if (piVar3 == (int *)0x0) {
LAB_005dfacf: ;
    uVar6 = FUN_005721b0();
  }
  else {
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &param_1,&local_24,0,0,0,0);
    if ((cVar1 == '\0') || (local_24 == (int *)0x0)) goto LAB_005dfacf;
    pvVar4 = (void *)(**(code **)(*local_24 + 0xc))((void *)(local_24), 0x3c609f8);
    if (pvVar4 == (void *)0x0) goto LAB_005dfacf;
    puVar5 = (uint *)FUN_00572160(auStack_10);
    FUN_004bac30(pvVar4,auStack_20,*puVar5);
    FUN_00572160(auStack_10);
    bVar2 = FUN_004f3d60();
    if (!bVar2) {
      uVar6 = FUN_005721b0();
      if (local_24 != (int *)0x0) {
        uVar6 = (**(code **)(*local_24 + 4))((void *)(local_24));
        return uVar6 & 0xffffff00;
      }
      return uVar6 & 0xffffff00;
    }
    FUN_00432f10(*(int *)((int)pvVar4 + 0x18));
    uVar6 = FUN_00573070(*(void **)((int)this + 0x5c),(int)pvVar4);
    if ((char)uVar6 == '\0') {
      *(undefined1 *)((int)this + 0xd0) = 0;
LAB_005dfa7f: ;
      *(undefined4 *)((int)this + 0xbc) = param_1;
      *(undefined4 *)((int)this + 0xc0) = param_2;
      *(undefined4 *)((int)this + 0xc4) = param_3;
      *(undefined4 *)((int)this + 0xcc) = 0x100;
      uVar7 = FUN_005df470(this,(int *)0x100);
      if (local_24 != (int *)0x0) {
        uVar7 = (**(code **)(*local_24 + 4))((void *)(local_24));
      }
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    uVar7 = FUN_00573050(*(int *)((int)this + 0x5c));
    if ((char)uVar7 != '\0') goto LAB_005dfa7f;
    iVar8 = -0x3bac3a;
    pvVar4 = (void *)FUN_0067cac0();
    uVar6 = FUN_0067c830(pvVar4,iVar8);
  }
  if (local_24 != (int *)0x0) {
    uVar6 = (**(code **)(*local_24 + 4))((void *)(local_24));
  }
  return uVar6 & 0xffffff00;
}
#undef local_24
#undef auStack_20
#undef auStack_10

// FUN_00628ca0 @ 0x00628ca0 (SporeApp(V2).c:287316) [ci_lift]
void FUN_00628ca0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  char cVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3614) + 0x360);
  iVar2 = FUN_0059cac0(iVar1);
  if (iVar2 != 0) {
    cVar5 = param_1;
    pvVar3 = (void *)FUN_0059cac0(iVar1);
    FUN_0059aea0(pvVar3,cVar5);
  }
  for (iVar2 = (*(int *)(*(int *)((int)this + 0x3614) + 0x370) -
               *(int *)(*(int *)((int)this + 0x3614) + 0x36c)) / 0x30; iVar2 != 0;
      iVar2 = iVar2 + -1) {
    iVar4 = FUN_0059cac0(iVar1);
    if (iVar4 != 0) {
      cVar5 = param_1;
      pvVar3 = (void *)FUN_0059cac0(iVar1);
      FUN_0059aea0(pvVar3,cVar5);
    }
  }
  return;
}

// FUN_0062ba10 @ 0x0062ba10 (SporeApp(V2).c:289038) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0062ba10_ghidra(void *this, int param_1)
{
  char *pcVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(char *)((int)this + 0x36d0) != '\0') {
    if (param_1 == -1) {
      iVar3 = FUN_00629110((int)this);
      this_00 = *(void **)((int)this + 0x3614);
      uVar4 = (*(int *)((int)this_00 + 0x370) - *(int *)((int)this_00 + 0x36c)) / 0x30 - 1;
      FUN_00582d70(this_00,1,'\x01',0);
    }
    else {
      iVar3 = *(int *)((int)this + param_1 * 4 + 0x36d8);
      uVar4 = FUN_00629180(this,iVar3);
      FUN_00582d70(*(void **)((int)this + 0x3614),1,'\0',iVar3);
      *(undefined4 *)((int)this + param_1 * 4 + 0x36d8) = 0;
    }
    iVar2 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
    if (uVar4 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar2) / 0x30)) {
      *(undefined1 *)(uVar4 * 0x30 + 0x19 + iVar2) = 0;
    }
    *(undefined4 *)((int)this + uVar4 * 4 + 0x40) = 0;
    FUN_0062b980(this,iVar3);
    pcVar1 = (char *)((int)this + 0x36d0);
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      FUN_00635760(*(void **)((int)this + 0xc),0x4066678);
      FUN_00635760(*(void **)((int)this + 0xc),0x40666b8);
      (**(code **)(*(int *)((int)this + 0x3588) + 0xc))
                ((void *)((int)this + 0x3588), *(undefined4 *)(*(int *)((int)this + 0x3614) + 0x364),0x4373694,0,1,0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bb6650 @ 0x00bb6650 (SporeApp(V2).c:1237048) [ci_lift, vcall_this]
undefined1 FUN_00bb6650_ghidra(int param_1)
{
  LPCWSTR pWVar1;
  char cVar2;
  int *piVar3;
  short *psVar4;
  undefined1 uVar5;
  undefined1 uStack_11;
  LPCWSTR pWStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  piVar3 = (int *)FUN_0067cb40();
  (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
  FUN_00bb6390(param_1);
  piVar3 = (int *)FUN_006b1f90();
  psVar4 = (short *)(**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  pWStack_10 = (LPCWSTR)0x0;
  uStack_c = 0;
  iStack_8 = 0;
  FUN_00579a90(&pWStack_10,psVar4);
  pWVar1 = pWStack_10;
  cVar2 = FUN_00932890(pWStack_10,'\x01');
  if (cVar2 != '\0') {
    cVar2 = Create_02aa20(pWVar1);
    if (cVar2 != '\0') {
      uVar5 = 1;
      uStack_11 = 1;
      goto LAB_00bb66c8;
    }
  }
  uVar5 = 0;
  uStack_11 = 0;
LAB_00bb66c8: ;
  if ((2 < (int)(iStack_8 - (int)pWVar1 & 0xfffffffeU)) && (pWVar1 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar1);
    uVar5 = uStack_11;
  }
  return uVar5;
}

// FUN_01277f40 @ 0x01277f40 (SporeApp(V2).c:2397698) [code_label, frame]
void FUN_01277f40(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00572880();
  extern uint LAB_00576880();
  extern uint LAB_0057cde0();
  extern uint LAB_00584230();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mNumEditorEntries";
  local_3c[1] = (char *)0x5344d71;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x4ec;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d100;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mActionStatus";
  local_3c[1] = (char *)0x5344d70;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00584230;
  local_14 = FUN_005767f0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_0057efa0;
  local_3c[2] = (char *)0x4d8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d13c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumEditorEntriesByEditor";
  local_3c[1] = (char *)0x63bdb1a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00576880;
  local_14 = (code *)&LAB_00572880;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x4f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d178;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mActionStatusByEditor [kEditorTypeCell]";
  local_3c[1] = (char *)0x63bdb1b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00584230;
  local_14 = FUN_005767f0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_0057efa0;
  local_3c[2] = (char *)0x508;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d1b4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mActionStatusByEditor [kEditorTypeCreature]";
  local_3c[1] = (char *)0x63bdb1c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00584230;
  local_14 = FUN_005767f0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_0057efa0;
  local_3c[2] = (char *)0x51c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d1f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_0057efa0;
  local_3c[0] = "mActionStatusByEditor [kEditorTypeBuilding]";
  local_3c[1] = (char *)0x63bdb1d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00584230;
  local_14 = FUN_005767f0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[2] = (char *)0x530;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d22c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_0057efa0;
  local_3c[0] = "mActionStatusByEditor [kEditorTypeVehicle]";
  local_3c[1] = (char *)0x63bdb1e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00584230;
  local_14 = FUN_005767f0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[2] = (char *)0x544;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d268;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_0057efa0;
  local_3c[0] = (char *)((int)">mActionStatusByEditor [kEditorTypeAccessories]" + 1);
  local_3c[1] = (char *)0x63bdb1f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00584230;
  local_14 = FUN_005767f0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[2] = (char *)0x558;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d2a4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
