/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007fd090 @ 0x007fd090 (SporeApp(V2).c:613129)
int * FUN_007fd090(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_005701b0(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    iVar2 = FUN_007fcf40(this,puVar1,param_2);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    *param_1 = (int)puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}

// FUN_007fd140 @ 0x007fd140 (SporeApp(V2).c:613150) [frame, vcall_this]
#undef DAT_0164b418
#define DAT_0164b418 (*(int *)GIMG(0x164b418))
void FUN_007fd140(int *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != (int *)0x0) {
    local_8 = 1;
    FUN_0056f3e0(&DAT_0164b414,&local_24,(uint *)&param_1);
    if (local_24 == local_20) {
      local_c = DAT_0164b418;
    }
    else {
      local_c = local_24;
    }
    if (local_c == DAT_0164b418) {
      local_14 = param_1;
      local_10 = local_8;
      FUN_007fd090(&DAT_0164b414,local_1c,(uint *)&local_14);
      (**(code **)*param_1)((void *)(param_1));
    }
    else {
      *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
      local_8 = *(int *)(local_c + 4);
    }
    if (local_8 == 1) {
      (**(code **)(*param_1 + 0x9c))((void *)(param_1));
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0164b418
#define DAT_0164b418 (*(undefined4 * *)GIMG(0x164b418))

// FUN_007fd200 @ 0x007fd200 (SporeApp(V2).c:613189) [vcall_this]
void FUN_007fd200(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  char cVar2;
  int *local_18;
  uint local_c;
  
  uVar1 = *(uint *)((int)this + 0x10);
  local_c = ~param_1 & *(uint *)((int)this + 0x10);
  if (param_2 != '\0') {
    local_c = local_c | param_1;
  }
  if (uVar1 != local_c) {
    *(uint *)((int)this + 0x10) = local_c;
    if (*(int *)((int)this + 0x38) == 0) {
      local_18 = (int *)0x0;
    }
    else {
      local_18 = (int *)(**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)));
    }
    if (((local_18 != (int *)0x0) && (((uVar1 ^ local_c) & 1) != 0)) &&
       (cVar2 = (**(code **)(**(int **)((int)this + 0x38) + 0x54))((void *)(*(int *)((int)this + 0x38))), cVar2 != '\0')) {
      if ((*(uint *)((int)this + 0x10) & 1) == 0) {
        FUN_007fcff0(local_18);
      }
      else {
        FUN_007fd140(local_18);
      }
    }
  }
  return;
}

// FUN_007fd2d0 @ 0x007fd2d0 (SporeApp(V2).c:613225) [vcall_this]
undefined4 FUN_007fd2d0(void *param_1, int param_2, int param_3)
{
  undefined4 *local_18;
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_c = *(int **)(param_2 + 4);
  local_8 = (int *)FUN_007f53c0(param_1,param_3);
  for (local_10 = 0; local_10 < *(uint *)(param_3 + 0x14); local_10 = local_10 + 1) {
    local_18 = (undefined4 *)0x0;
    if ((int *)*local_8 != (int *)0x0) {
      (**(code **)(*(int *)*local_8 + 4))((void *)(*local_8));
    }
    if ((int *)*local_c != (int *)0x0) {
      local_18 = (undefined4 *)(**(code **)(*(int *)*local_c + 0xc))((void *)(*local_c), 0x2439c2f);
      if (local_18 != (undefined4 *)0x0) {
        (**(code **)*local_18)((void *)(local_18));
      }
    }
    *local_8 = (int)local_18;
    local_8 = local_8 + 1;
    local_c = local_c + 1;
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}

// FUN_007fd390 @ 0x007fd390 (SporeApp(V2).c:613255) [vcall_this]
undefined4 FUN_007fd390(undefined4 *param_1, void *param_2, int param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)FUN_007f53c0(param_2,param_3);
  local_8 = (undefined4 *)(**(code **)*param_4)((void *)(param_4), *(int *)(param_3 + 0x14) << 2,4);
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    param_1[1] = local_8;
    param_1[2] = *(undefined4 *)(param_3 + 0x14);
    *param_1 = &DAT_01415b14;
    for (local_10 = 0; local_10 < *(uint *)(param_3 + 0x14); local_10 = local_10 + 1) {
      *local_8 = *local_c;
      local_c = local_c + 1;
      param_1 = local_8 + 1;
      local_8 = param_1;
    }
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return uVar1;
}

// FUN_007fd430 @ 0x007fd430 (SporeApp(V2).c:613285)
undefined4 FUN_007fd430(undefined4 *param_1, void *param_2, int param_3)
{
  int iVar1;
  
  *param_1 = &DAT_01415b14;
  iVar1 = FUN_007f53c0(param_2,param_3);
  param_1[1] = iVar1;
  param_1[2] = *(undefined4 *)(param_3 + 0x14);
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_007fd460 @ 0x007fd460 (SporeApp(V2).c:613299)
undefined4 * FUN_007fd460(undefined4 *param_1)
{
  FUN_007fb880(param_1);
  *param_1 = &PTR_LAB_01415c80;
  param_1[1] = &PTR_LAB_01415ce4;
  param_1[3] = 0x3f800000;
  return param_1;
}

// FUN_007fd4a0 @ 0x007fd4a0 (SporeApp(V2).c:613311) [vcall_this, vcall_this_var]
void FUN_007fd4a0(void *this, int param_1, int param_2, int param_3)
{
  code *pcVar1;
  
  (**(code **)(*(int *)this + 0x24))((void *)(this));
  pcVar1 = *(code **)(*(int *)this + 0x60);
  *(int *)((int)this + 0x20) = param_2;
  *(int *)((int)this + 0x24) = param_3;
  *(int *)((int)this + 0xc) = param_1;
  (*pcVar1)((void *)(this));
  return;
}

// FUN_007fd570 @ 0x007fd570 (SporeApp(V2).c:613327)
undefined4 * FUN_007fd570(void *this, undefined4 param_1, undefined4 param_2)
{
  FUN_007fb880(this);
  *(undefined4 *)((int)this + 0xc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined ***)this = &PTR_LAB_01415cf8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01415ce4;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  return this;
}

// FUN_007fd610 @ 0x007fd610 (SporeApp(V2).c:613341)
undefined4 * FUN_007fd610(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  FUN_007fb880(this);
  *(undefined1 *)((int)this + 0x48) = param_1;
  *(undefined ***)this = &PTR_LAB_01415d60;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01415ce4;
  *(undefined1 *)((int)this + 0x49) = 0;
  *(undefined4 *)((int)this + 0x4c) = 1;
  return this;
}

// FUN_007fd650 @ 0x007fd650 (SporeApp(V2).c:613355) [vcall_this, vcall_this_var]
void FUN_007fd650(void *this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  code *pcVar1;
  
  if (param_6 != -1) {
    *(int *)((int)this + 0x4c) = param_6;
  }
  (**(code **)(*(int *)this + 0x24))((void *)(this));
  pcVar1 = *(code **)(*(int *)this + 0x60);
  *(int *)((int)this + 0x20) = param_2;
  *(int *)((int)this + 0x24) = param_3;
  *(int *)((int)this + 0x10) = param_4;
  *(int *)((int)this + 0x14) = param_5;
  *(int *)((int)this + 0xc) = param_1;
  (*pcVar1)((void *)(this));
  *(undefined1 *)((int)this + 0x49) = 1;
  return;
}

// FUN_007fd6b0 @ 0x007fd6b0 (SporeApp(V2).c:613378) [vcall_this]
void FUN_007fd6b0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  
  if ((*(float *)((int)this + 0x14) <= 0.0) &&
     (cVar1 = (**(code **)(*(int *)this + 0x38))((void *)(this)), cVar1 == '\0')) {
    return;
  }
  FUN_007fab80(this,param_1);
  (**(code **)(*(int *)this + 0x24))((void *)(this));
  return;
}

// FUN_007fd700 @ 0x007fd700 (SporeApp(V2).c:613394)
bool FUN_007fd700(int *param_1)
{
  float fVar1;
  bool bVar2;
  float10 fVar3;
  float10 fVar4;
  
  if ((float)param_1[5] < 0.0) {
    bVar2 = FUN_007fad40(param_1);
    return bVar2;
  }
  fVar1 = (float)param_1[0xf];
  if ((float)param_1[0x10] < fVar1) {
    fVar4 = (float10)1.4426950408889634 *
            -(((float10)fVar1 - (float10)(float)param_1[0x10]) * (float10)(float)param_1[5]);
    fVar3 = ROUND(fVar4);
    fVar4 = (float10)f2xm1(fVar4 - fVar3);
    fVar3 = (float10)fscale((float10)1 + fVar4,fVar3);
    if (fVar3 < (float10)0.001) {
      if ((float)param_1[3] <= fVar1 && fVar1 != (float)param_1[3]) {
        return true;
      }
      return false;
    }
  }
  return false;
}

// FUN_007fd790 @ 0x007fd790 (SporeApp(V2).c:613425) [vcall_this]
float10 FUN_007fd790(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = 1.0;
  fVar4 = param_2 - (float)param_1[0x10];
  if (0.0 < fVar4) {
    fVar1 = (float)param_1[5];
    if (fVar1 <= 0.0) {
      if ((fVar1 < 0.0) && ((float)param_1[0x11] < param_2)) {
        fVar4 = (float)param_1[0x11] - (float)param_1[0x10];
      }
    }
    else {
      fVar3 = (float10)1.4426950408889634 * -((float10)fVar1 * (float10)fVar4);
      fVar2 = ROUND(fVar3);
      fVar3 = (float10)f2xm1(fVar3 - fVar2);
      fVar2 = (float10)fscale((float10)1 + fVar3,fVar2);
      fVar5 = (float)fVar2;
    }
    param_2 = fVar4;
    fVar2 = (float10)(**(code **)(*param_1 + 100))((void *)(param_1), param_2,fVar5);
    return (float10)1 - fVar2 * (float10)param_2;
  }
  return (float10)0.0;
}

// FUN_007fd9d0 @ 0x007fd9d0 (SporeApp(V2).c:613459) [vcall_this]
void FUN_007fd9d0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415dd0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fda00 @ 0x007fda00 (SporeApp(V2).c:613474) [vcall_this]
void FUN_007fda00(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415df0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fda30 @ 0x007fda30 (SporeApp(V2).c:613489) [dup_call_guess]
UMSFreeThreadProxy * FUN_007fda30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy_dup2(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fda50 @ 0x007fda50 (SporeApp(V2).c:613501) [vcall_this]
void FUN_007fda50(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415e10;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fdab0 @ 0x007fdab0 (SporeApp(V2).c:613516) [frame]
undefined4 * FUN_007fdab0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  DWORD *this;
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  FUN_007fbbc0(param_1);
  this = param_1 + 0x12;
  *param_1 = &PTR_LAB_01415f18;
  param_1[1] = &PTR_LAB_01415f08;
  param_1[3] = &PTR_LAB_01415ef8;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_0093a560(this,5,'\0');
  FUN_007fd200(param_1,0x80,'\x01');
  FUN_007fd200(param_1,0x100,'\x01');
  if (param_1[0x16] == 1) {
    uVar1 = rdtsc();
    *this = (DWORD)uVar1;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x13] = (int)((ulonglong)uVar1 >> 0x20);
    return param_1;
  }
  QueryPerformanceCounter(&local_8);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *this = local_8.s.LowPart;
  param_1[0x13] = local_8.s.HighPart;
  return param_1;
}
#undef local_8

// SetTimeFunction @ 0x007fdb60 (SporeApp(V2).c:613552) [vcall_this]
void SetTimeFunction(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x3c);
  if (param_1 != piVar1) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)((int)this + 0x3c) = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
  }
  return;
}

// SetValueInterpolator @ 0x007fdb90 (SporeApp(V2).c:613572) [vcall_this]
void SetValueInterpolator(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x40);
  if (param_1 != piVar1) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)((int)this + 0x40) = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
  }
  return;
}

// FUN_007fdbc0 @ 0x007fdbc0 (SporeApp(V2).c:613592) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
uint FUN_007fdbc0_ghidra(void *this, int param_1, int param_2)
{
  extern uint LAB_007fdce0();
  char extraout_AL;
  char extraout_AL_00;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint uVar1;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uStack_4;
  
  FUN_007f9b80();
  if (param_1 == 0xc) {
    if ((*(int *)((int)this + 0x30) != 0) && (*(int *)((int)this + 0x34) != 0)) {
      lVar6 = FUN_0093a3a0((uint *)((int)this + 0x3c));
      (**(code **)(**(int **)((int)this + 0x30) + 0x2c))
                ((void *)(*(int *)((int)this + 0x30)), (float)lVar6 * *(float *)((int)this + 0x50) - *(float *)((int)this + 0x38));
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 0x30) + 0x18))((void *)(*(int *)((int)this + 0x30)));
      (**(code **)(**(int **)((int)this + 0x34) + 0x18))((void *)(*(int *)((int)this + 0x34)), (float)fVar5,0);
      uStack_4 = (undefined4)((ulonglong)lVar6 >> 0x20);
      *(undefined4 *)((int)this + 0x38) = uStack_4;
      (**(code **)(**(int **)((int)this + 0x30) + 0x3c))((void *)(*(int *)((int)this + 0x30)));
      uVar2 = extraout_var_01;
      if (extraout_AL_00 == '\0') goto LAB_007fdce0;
    }
    (**(code **)(*(int *)((int)this + -0xc) + 0x1c))((void *)((int)this + -0xc), 0);
    uVar2 = extraout_var_02;
  }
  else {
    uVar2 = extraout_var;
    if (param_1 == 0x15) {
      piVar3 = *(int **)((int)this + 0x30);
      if ((piVar3 != (int *)0x0) && (*(int **)((int)this + 0x34) != (int *)0x0)) {
        uVar7 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
        iVar4 = **(int **)((int)this + 0x34);
LAB_007fdc2b: ;
        fVar5 = (float10)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), uVar7);
        uVar1 = (**(code **)(iVar4 + 0x18))((float)fVar5);
        return uVar1 & 0xffffff00;
      }
    }
    else if ((param_1 == 0x24f6efa) && (*(int **)((int)this + 0x30) != (int *)0x0)) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x30))((void *)(*(int *)((int)this + 0x30)), *(int *)(param_2 + 0x10) == 0);
      (**(code **)(*(int *)((int)this + -0xc) + 0x18))((void *)((int)this + -0xc));
      uVar2 = extraout_var_00;
      if (extraout_AL == '\0') {
        iVar4 = **(int **)((int)this + 0x34);
        piVar3 = *(int **)((int)this + 0x30);
        uVar7 = 0;
        goto LAB_007fdc2b;
      }
    }
  }
LAB_007fdce0: ;
  return (uint)uVar2 << 8;
}

// FUN_007fdd10 @ 0x007fdd10 (SporeApp(V2).c:613658) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 FUN_007fdd10_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  
  cVar2 = (**(code **)(*(int *)this + 0x18))((void *)(this));
  bVar3 = FUN_007fb3b0(this,param_1);
  if (bVar3) {
    if ((*(int **)((int)this + 0x3c) != (int *)0x0) && (*(int **)((int)this + 0x38) != (int *)0x0))
    {
      iVar1 = **(int **)((int)this + 0x3c);
      iVar4 = (**(code **)(**(int **)((int)this + 0x38) + 0x44))((void *)(*(int *)((int)this + 0x38)));
      (**(code **)(iVar1 + 0x30))(iVar4 == 0);
    }
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(int *)this + 0x18))((void *)(this));
      if (cVar2 != '\0') {
        if (*(int **)((int)this + 0x3c) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x3c) + 0x24))((void *)(*(int *)((int)this + 0x3c)));
        }
        lVar5 = FUN_0093a3a0((uint *)((int)this + 0x48));
        *(float *)((int)this + 0x44) = (float)lVar5 * *(float *)((int)this + 0x5c);
      }
    }
    return 1;
  }
  return 0;
}

// FUN_007fddb0 @ 0x007fddb0 (SporeApp(V2).c:613693)
void FUN_007fddb0(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_01415f64;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_007fdf70 @ 0x007fdf70 (SporeApp(V2).c:613704) [vcall_this]
void FUN_007fdf70(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_007fddb0(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fdfa0 @ 0x007fdfa0 (SporeApp(V2).c:613717) [vcall_this]
void FUN_007fdfa0(int param_1)
{
  void *this;
  undefined4 uVar1;
  
  if (((*(int **)(param_1 + 0x40) != (int *)0x0) &&
      (this = (void *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))((void *)(*(int *)(param_1 + 0x40)), 0x254a4bb),
      this != (void *)0x0)) && (*(int *)(param_1 + 0x38) != 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))((void *)(*(int *)(param_1 + 0x38)));
    FUN_00985db0(this,uVar1);
  }
  return;
}

// FUN_007fe040 @ 0x007fe040 (SporeApp(V2).c:613734) [vcall_this]
void FUN_007fe040(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415f84;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fe070 @ 0x007fe070 (SporeApp(V2).c:613749)
undefined4 * FUN_007fe070(undefined4 *param_1)
{
  FUN_007fbbc0(param_1);
  param_1[0xf] = 0;
  *param_1 = &PTR_LAB_01415fe8;
  param_1[1] = &PTR_LAB_01415fd4;
  param_1[3] = &PTR_LAB_01415fc4;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = 0x7fffffff;
  param_1[0x12] = 0x7fffffff;
  return param_1;
}

// FUN_007fe130 @ 0x007fe130 (SporeApp(V2).c:613766) [vcall_this]
int FUN_007fe130(int param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  this = (int *)(param_1 + 0x40);
  if ((*(int **)(param_1 + 0x40) != (int *)0x0) &&
     (((iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40))), iVar2 == 0 ||
       ((*(int *)(param_1 + 0x44) != 0x7fffffff &&
        (iVar2 = (**(code **)(*(int *)*this + 0x1c))((void *)(*this)), iVar2 != *(int *)(param_1 + 0x44))))) &&
      (piVar3 = (int *)*this, piVar3 != (int *)0x0)))) {
    *this = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (*this == 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 == 3) {
      if (*(int *)(param_1 + 0x38) == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0x58))((void *)(*(int *)(param_1 + 0x38)));
      }
      piVar1 = (int *)*this;
      if (piVar3 != piVar1) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *this = (int)piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      iVar2 = (**(code **)(*(int *)*this + 0x10))((void *)(*this));
      if ((iVar2 == 0) && (piVar3 = (int *)*this, piVar3 != (int *)0x0)) {
        *this = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        return *this;
      }
    }
    else if (*(int *)(param_1 + 0x44) == 0x7fffffff) {
      if (((*(int *)(param_1 + 0x38) != 0) &&
          (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0x1c))((void *)(*(int *)(param_1 + 0x38))), piVar3 != (int *)0x0)
          ) && (iVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3)), iVar2 != 0)) {
        FUN_00b5f950(this,piVar3);
        return *this;
      }
    }
    else {
      if (iVar2 == 0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))((void *)(*(int *)(param_1 + 0x38)));
        if (iVar2 == 0) goto LAB_007fe31b;
        piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0x1c))((void *)(*(int *)(param_1 + 0x38)));
        piVar3 = (int *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
        if ((piVar3 == (int *)0x0) || (iVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3)), iVar2 == 0))
        goto LAB_007fe31b;
        piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      else {
        if (iVar2 == 1) {
          if (((*(int *)(param_1 + 0x38) != 0) &&
              (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0x1c))((void *)(*(int *)(param_1 + 0x38))),
              piVar3 != (int *)0x0)) &&
             (piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3)), piVar3 != (int *)0x0)) {
            while (*this == 0) {
              iVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
              if (iVar2 == *(int *)(param_1 + 0x44)) {
                FUN_00b5f950(this,piVar3);
              }
              piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
              if (piVar3 == (int *)0x0) {
                return *this;
              }
            }
          }
          goto LAB_007fe31b;
        }
        if (((iVar2 != 2) || (*(int *)(param_1 + 0x38) == 0)) ||
           (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0x1c))((void *)(*(int *)(param_1 + 0x38))), piVar3 == (int *)0x0
           )) goto LAB_007fe31b;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), *(undefined4 *)(param_1 + 0x44),1);
      FUN_00b5f950(this,piVar3);
    }
  }
LAB_007fe31b: ;
  return *this;
}

// FUN_007fe330 @ 0x007fe330 (SporeApp(V2).c:613860) [vcall_this]
undefined4 * FUN_007fe330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01415f18;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01415f08;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01415ef8;
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 4))((void *)(*(int *)((int)this + 0x3c)));
    *(undefined4 *)((int)this + 0x3c) = 0;
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 4))((void *)(*(int *)((int)this + 0x40)));
    *(undefined4 *)((int)this + 0x40) = 0;
  }
  FUN_007fb320(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fe390 @ 0x007fe390 (SporeApp(V2).c:613883) [vcall_this]
undefined4 * FUN_007fe390(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_LAB_01415fe8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01415fd4;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01415fc4;
  piVar1 = *(int **)((int)this + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x40) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 4))((void *)(*(int *)((int)this + 0x40)));
  }
  FUN_007fb320(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fe7b0 @ 0x007fe7b0 (SporeApp(V2).c:613908)
void * FUN_007fe7b0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x255e38d) {
    pvVar1 = (void *)FUN_007fa180(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_007fe7d0 @ 0x007fe7d0 (SporeApp(V2).c:613922) [frame, vcall_this]
bool FUN_007fe7d0(void *this, int param_1_, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  char cVar1;
  bool bVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  bVar2 = false;
  local_4 = -1;
  cVar1 = FUN_007fa520((int)this + 0x1c,4,&local_4);
  if (cVar1 != '\0') {
    switch(*(undefined4 *)((int)this + 0x8c)) {
    case 0: ;
      if ((param_1 == '\0') || (bVar2 = false, param_2 != '\0')) {
        (**(code **)(*(int *)((int)this + 0x18) + 0x48))((void *)((int)this + 0x18), param_1 == '\0');
        return param_1 == '\0';
      }
      break;
    case 1: ;
      if ((param_1 != '\0') || (bVar2 = false, param_2 != '\0')) {
        (**(code **)(*(int *)((int)this + 0x18) + 0x48))((void *)((int)this + 0x18), param_1 != '\0');
        return (bool)param_1;
      }
      break;
    case 2: ;
      bVar2 = true;
      (**(code **)(*(int *)((int)this + 0x18) + 0x48))((void *)((int)this + 0x18), param_1 == '\0');
      break;
    case 3: ;
      (**(code **)(*(int *)((int)this + 0x18) + 0x48))((void *)((int)this + 0x18), param_1 != '\0');
      return true;
    }
  }
  return bVar2;
}
#undef local_4

// FUN_007fe930 @ 0x007fe930 (SporeApp(V2).c:613960)
void * FUN_007fe930(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x25611e9) {
    pvVar1 = (void *)FUN_007fa180(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_007fe950 @ 0x007fe950 (SporeApp(V2).c:613974) [vcall_this]
undefined4 FUN_007fe950(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xee3f516e);
    return uVar1;
  }
  return 0;
}

// FUN_007fe970 @ 0x007fe970 (SporeApp(V2).c:613988) [vcall_this]
undefined4 FUN_007fe970(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    return uVar1;
  }
  return 0;
}

// FUN_007fea60 @ 0x007fea60 (SporeApp(V2).c:614002) [vcall_this]
void FUN_007fea60(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014161f4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007fea90 @ 0x007fea90 (SporeApp(V2).c:614017)
undefined4 * FUN_007fea90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014161c4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014161ac;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014162a4;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0141619c;
  *(undefined ***)((int)this + 0x18) = &PTR_LAB_01416140;
  FUN_007fc200(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007fead0 @ 0x007fead0 (SporeApp(V2).c:614034) [vcall_this]
undefined4 FUN_007fead0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x84);
  if (iVar1 != 0x7fffffff) {
    return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == param_1);
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
    if (iVar1 == param_1) {
      return 1;
    }
  }
  return 0;
}

// FUN_007feb10 @ 0x007feb10 (SporeApp(V2).c:614054) [vcall_this]
void FUN_007feb10(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01416214;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007feb70 @ 0x007feb70 (SporeApp(V2).c:614069) [vcall_this]
void FUN_007feb70(void *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_007fa1d0(param_1);
  uVar1 = *(undefined4 *)((int)param_1 + 0x80);
  piVar2 = (int *)GetServer();
  if ((piVar2 != (int *)0x0) && (*(char *)((int)param_1 + 0x7c) != '\0')) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (int)param_1 + 0x10,uVar1,0xffffd8f1);
    *(undefined1 *)((int)param_1 + 0x7c) = 0;
  }
  uVar1 = *(undefined4 *)((int)param_1 + 0x80);
  piVar2 = (int *)GetServer();
  if (((piVar2 != (int *)0x0) && (*(char *)((int)param_1 + 0x7c) == '\0')) &&
     (*(int **)((int)param_1 + 0x14) != (int *)0x0)) {
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x14) + 0x1c))((void *)(*(int *)((int)param_1 + 0x14)));
    uVar4 = FUN_007fead0(param_1,iVar3);
    if ((char)uVar4 == '\0') {
      (**(code **)(*piVar2 + 0x20))((void *)(piVar2), (int)param_1 + 0x10,uVar1);
      *(undefined1 *)((int)param_1 + 0x7c) = 1;
    }
  }
  (**(code **)(*(int *)((int)param_1 + 0x18) + 0x3c))((void *)((int)param_1 + 0x18), 0);
  return;
}

// FUN_007fec00 @ 0x007fec00 (SporeApp(V2).c:614101) [vcall_this]
void FUN_007fec00(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)((int)this + 0x80);
  if (param_1 != iVar2) {
    piVar1 = (int *)GetServer();
    if ((piVar1 != (int *)0x0) && (*(char *)((int)this + 0x7c) != '\0')) {
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), (int)this + 0x10,iVar2,0xffffd8f1);
      *(undefined1 *)((int)this + 0x7c) = 0;
    }
    *(int *)((int)this + 0x80) = param_1;
    piVar1 = (int *)GetServer();
    if (((piVar1 != (int *)0x0) && (*(char *)((int)this + 0x7c) == '\0')) &&
       (*(int **)((int)this + 0x14) != (int *)0x0)) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
      uVar3 = FUN_007fead0(this,iVar2);
      if ((char)uVar3 == '\0') {
        (**(code **)(*piVar1 + 0x20))((void *)(piVar1), (int)this + 0x10,param_1);
        *(undefined1 *)((int)this + 0x7c) = 1;
      }
    }
  }
  return;
}

// FUN_007fec90 @ 0x007fec90 (SporeApp(V2).c:614132) [vcall_this]
void FUN_007fec90(void *this, int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 != *(int *)((int)this + 0x84)) {
    uVar1 = *(undefined4 *)((int)this + 0x80);
    piVar2 = (int *)GetServer();
    if ((piVar2 != (int *)0x0) && (*(char *)((int)this + 0x7c) != '\0')) {
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (int)this + 0x10,uVar1,0xffffd8f1);
      *(undefined1 *)((int)this + 0x7c) = 0;
    }
    *(int *)((int)this + 0x84) = param_1;
    uVar1 = *(undefined4 *)((int)this + 0x80);
    piVar2 = (int *)GetServer();
    if (((piVar2 != (int *)0x0) && (*(char *)((int)this + 0x7c) == '\0')) &&
       (*(int **)((int)this + 0x14) != (int *)0x0)) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
      uVar4 = FUN_007fead0(this,iVar3);
      if ((char)uVar4 == '\0') {
        (**(code **)(*piVar2 + 0x20))((void *)(piVar2), (int)this + 0x10,uVar1);
        *(undefined1 *)((int)this + 0x7c) = 1;
      }
    }
  }
  return;
}

// FUN_007fed20 @ 0x007fed20 (SporeApp(V2).c:614165) [code_label, regvars, vcall_this]
uint FUN_007fed20(void *this, int *param_1, int *param_2, int *param_3)
{
  extern uint LAB_007fee47();
  int *in_EAX;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  
  piVar5 = param_3;
  piVar2 = param_2;
  piVar8 = (int *)0x0;
  *param_1 = 0;
  if (param_2 < (int *)0x25a5f96) {
    if (param_2 != (int *)0x25a5f95) {
      if (param_2 < (int *)0x25a5f85) {
        if (param_2 != (int *)0x25a5f84) {
          if (param_2 == (int *)0x249f699) {
            piVar8 = (int *)&DAT_00000001;
          }
          else if (param_2 != (int *)0x25a5f5a) goto LAB_007ff0b6;
          if ((param_3 == (int *)0x0) || ((param_3[2] == 10 && ((int *)param_3[3] == piVar8)))) {
            param_3 = (int *)0x0;
            piVar1 = FUN_00c463d0((int *)&param_3);
            FUN_007fcc40(piVar1,(int)piVar2);
            if (piVar5 == (int *)0x0) {
              piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0x14))((void *)(*(int *)((int)this + 0x14)));
              iVar3 = (**(code **)(*piVar2 + 0x48))((void *)(piVar2), piVar8);
            }
            else {
              iVar3 = piVar5[6];
            }
            piVar5 = param_3;
            piVar2 = (int *)((int)this + 0x14);
            puVar4 = (undefined4 *)FUN_007fe950(piVar2);
            FUN_007fa6d0(piVar5,0,puVar4);
            piVar5 = param_3;
            param_3[4] = (uint)(iVar3 == *piVar2);
            iVar3 = (**(code **)(*(int *)*piVar2 + 0x1c))((void *)(*piVar2));
            piVar5[6] = iVar3;
            *param_1 = (int)param_3;
            (**(code **)(*param_3 + 4))((void *)(param_3));
            if (param_3 != (int *)0x0) {
              (**(code **)(*param_3 + 8))((void *)(param_3));
              return (uint)(*param_1 != 0);
            }
            goto LAB_007ff0b6;
          }
          return (uint)in_EAX & 0xffffff00;
        }
        goto LAB_007feebf;
      }
      if (param_2 != (int *)0x25a5f8e) goto LAB_007ff0b6;
    }
LAB_007fee47: ;
    if (*(int **)((int)this + 0x14) != (int *)0x0) {
      in_EAX = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)), 0x8ed27e7a);
      piVar8 = in_EAX;
    }
    if ((param_3 != (int *)0x0) && ((param_3[2] != 0x13 || (piVar8 == (int *)0x0)))) {
      return (uint)in_EAX & 0xffffff00;
    }
    uVar7 = 0;
    if (piVar2 == (int *)0x25a5f8e) {
      uVar7 = 8;
      in_EAX = (int *)0x0;
    }
    else if (piVar2 == (int *)0x25a5f95) {
      uVar7 = 2;
      in_EAX = (int *)0x0;
    }
    else {
      in_EAX = (int *)((int)piVar2 + -0x25a5f9a);
      if (in_EAX == (int *)0x0) {
        uVar7 = (int)piVar2 + 0xfda5a06a;
      }
    }
    if ((param_3 != (int *)0x0) && ((uVar7 & (param_3[4] ^ param_3[3])) == 0)) return (uint)in_EAX & 0xffffff00;
    param_2 = (int *)0x0;
    FUN_007fcc40(&param_2,(int)piVar2);
    uVar6 = (**(code **)(**(int **)((int)this + 0x14) + 0x2c))((void *)(*(int *)((int)this + 0x14)));
    if (piVar8 == (int *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xee3f516e);
    }
    FUN_007fa6d0(param_2,0,puVar4);
    piVar2 = param_2;
    param_2[4] = uVar6 & uVar7;
    iVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
    piVar2[6] = iVar3;
    *param_1 = (int)param_2;
    (**(code **)(*param_2 + 4))((void *)(param_2));
    piVar2 = param_2;
  }
  else {
    if (param_2 == (int *)0x25a5f9a) goto LAB_007fee47;
    if (param_2 == (int *)0x25a61c5) {
      if ((param_3 != (int *)0x0) && (param_3[2] == 0x287259f6)) {
        iVar3 = 0x25a61c5;
        param_3 = (int *)0x0;
        piVar2 = FUN_00c463d0((int *)&param_3);
        FUN_007fcc40(piVar2,iVar3);
        piVar5 = (int *)FUN_005c2570((int *)((int)this + 0x14));
        piVar2 = param_3;
        puVar4 = (undefined4 *)FUN_007fe970(piVar5);
        FUN_007fa6d0(piVar2,0,puVar4);
        piVar2 = param_3;
        param_3[4] = 1;
        iVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
        piVar2[6] = iVar3;
        *param_1 = (int)param_3;
        (**(code **)(*param_3 + 4))((void *)(param_3));
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 8))((void *)(param_3));
          return (uint)(*param_1 != 0);
        }
      }
      goto LAB_007ff0b6;
    }
    if (param_2 != (int *)0x25c8cb3) goto LAB_007ff0b6;
LAB_007feebf: ;
    in_EAX = param_3;
    if ((param_3 != (int *)0x0) && ((param_3[2] != 0xe || (param_3[3] != 1)))) return (uint)in_EAX & 0xffffff00;
    uVar7 = 0;
    if (param_2 == (int *)0x25a5f84) {
      uVar7 = 1;
    }
    else if (param_2 == (int *)0x25c8cb3) {
      uVar7 = 2;
    }
    if ((param_3 != (int *)0x0) && ((uVar7 & (param_3[5] ^ param_3[4])) == 0)) return (uint)in_EAX & 0xffffff00;
    param_3 = (int *)0x0;
    piVar5 = FUN_00c463d0((int *)&param_3);
    FUN_007fcc40(piVar5,(int)piVar2);
    uVar6 = (**(code **)(**(int **)((int)this + 0x14) + 0x28))((void *)(*(int *)((int)this + 0x14)));
    piVar2 = param_3;
    puVar4 = (undefined4 *)FUN_007fe950((int *)((int)this + 0x14));
    FUN_007fa6d0(piVar2,0,puVar4);
    piVar2 = param_3;
    param_3[4] = uVar6 & uVar7;
    iVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
    piVar2[6] = iVar3;
    *param_1 = (int)param_3;
    (**(code **)(*param_3 + 4))((void *)(param_3));
    piVar2 = param_3;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
LAB_007ff0b6: ;
  return (uint)(*param_1 != 0);
}

// FUN_007ff0d0 @ 0x007ff0d0 (SporeApp(V2).c:614327) [vcall_this]
uint FUN_007ff0d0(void *this, int *param_1, int *param_2)
{
  void *this_00;
  int *piVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  piVar1 = param_2;
  piVar3 = (int *)FUN_007fc880(this,param_1,(int)param_2);
  if (param_1 < (int *)0x1d) {
    piVar1 = (int *)piVar1[6];
    if (param_1 == (int *)0x11) {
      uVar5 = *(undefined4 *)((int)this + 0x70);
      this_00 = (void *)((int)this + -0x10);
      piVar3 = (int *)GetServer();
      if (((piVar3 != (int *)0x0) && (*(char *)((int)this + 0x6c) == '\0')) &&
         (*(int **)((int)this + 4) != (int *)0x0)) {
        iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)));
        uVar4 = FUN_007fead0(this_00,iVar7);
        if ((char)uVar4 == '\0') {
          (**(code **)(*piVar3 + 0x20))((void *)(piVar3), this,uVar5);
          *(undefined1 *)((int)this + 0x6c) = 1;
        }
      }
      bVar2 = (**(code **)(**(int **)((int)this + 4) + 0x28))((void *)(*(int *)((int)this + 4)));
      *(byte *)((int)this + 0x79) = bVar2 & 1;
      param_2 = (int *)0x0;
      iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)));
      uVar5 = FUN_007fead0(this_00,iVar7);
      piVar8 = (int *)0x0;
      if (((char)uVar5 == '\0') ||
         (uVar6 = FUN_007fed20(this_00,(int *)&param_2,*(int **)((int)this + 0x70),(int *)0x0),
         piVar8 = param_2, (char)uVar6 == '\0')) {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x7c))((void *)(*(int *)((int)this + 4)), 1,0);
      }
      else {
        param_2[8] = 1;
        piVar3 = (int *)(**(code **)(*(int *)this + 4))((void *)(this), param_2[0xc],param_2);
        if (*(char *)((int)this + 0x78) != '\0') {
          piVar3 = (int *)FUN_007fa390(piVar8[0xc],piVar8,'\0');
        }
      }
      if (piVar8 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar8 + 8))((void *)(piVar8));
      }
    }
    else {
      piVar3 = (int *)((int)param_1 + -0x12);
      if (piVar3 == (int *)0x0) {
        uVar5 = *(undefined4 *)((int)this + 0x70);
        piVar3 = (int *)GetServer();
        if ((piVar3 != (int *)0x0) && (*(char *)((int)this + 0x6c) != '\0')) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3), this,uVar5,0xffffd8f1);
          *(undefined1 *)((int)this + 0x6c) = 0;
        }
      }
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      param_2 = (int *)0x0;
      iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)));
      piVar3 = (int *)FUN_007fead0((void *)((int)this + -0x10),iVar7);
      if ((char)piVar3 != '\0') {
        piVar3 = (int *)FUN_007fed20((void *)((int)this + -0x10),(int *)&param_2,
                                     *(int **)((int)this + 0x70),piVar1);
        piVar1 = param_2;
        if ((char)piVar3 != '\0') {
          param_2[8] = 0;
          piVar3 = (int *)(**(code **)(*(int *)this + 4))((void *)(this), param_2[0xc],param_2);
          if (*(char *)((int)this + 0x78) != '\0') {
            piVar3 = (int *)FUN_007fa390(piVar1[0xc],piVar1,'\x01');
          }
        }
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
    }
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_007ff290 @ 0x007ff290 (SporeApp(V2).c:614416) [code_label, regvars, vcall_this]
uint FUN_007ff290(void *this, int *param_1, int *param_2)
{
  extern uint LAB_007ff333();
  extern uint LAB_007ff3ef();
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  uint3 uVar8;
  int *piVar7;
  undefined3 extraout_var;
  bool bVar9;
  
  uVar6 = FUN_007ff0d0(this,param_1,param_2);
  if (param_1 != *(int **)((int)this + 0x70)) goto LAB_007ff3ef;
  if (param_1 < (int *)0x25a5f96) {
    if (param_1 != (int *)0x25a5f95) {
      uVar8 = (uint3)(uVar6 >> 8);
      if (param_1 < (int *)0x25a5f85) {
        if (((param_1 != (int *)0x25a5f84) && (param_1 != (int *)0x249f699)) &&
           (param_1 != (int *)0x25a5f5a)) {
          return (uint)uVar8 << 8;
        }
      }
      else if (param_1 != (int *)0x25a5f8e) {
        return (uint)uVar8 << 8;
      }
    }
  }
  else if (((param_1 != (int *)0x25a5f9a) && (param_1 != (int *)0x25a61c5)) &&
          (param_1 != (int *)0x25c8cb3)) goto LAB_007ff3ef;
  bVar9 = param_2[8] != 0;
  uVar2 = param_2[6];
  uVar3 = *(uint *)((int)this + 0x74);
  if (uVar3 == 0x7fffffff) {
    uVar6 = 0x7fffffff;
    if ((*(int **)((int)this + 4) == (int *)0x0) ||
       (uVar6 = (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4))), uVar6 != uVar2))
    goto LAB_007ff361;
LAB_007ff333: ;
    if ((bVar9) || (piVar7 = (int *)FUN_007fa690(param_2,0), piVar7 == (int *)0x0))
    goto LAB_007ff369;
    piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xeeee8218);
  }
  else {
    uVar6 = CONCAT31((int3)(uVar3 >> 8),uVar3 == uVar2);
    if (uVar3 == uVar2) goto LAB_007ff333;
LAB_007ff361: ;
    if (!bVar9) goto LAB_007ff3ef;
LAB_007ff369: ;
    piVar7 = (int *)0x0;
  }
  piVar4 = *(int **)((int)this + 0x68);
  if (piVar7 != piVar4) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)((int)this + 0x68) = piVar7;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (bVar9) {
    bVar1 = *(byte *)((int)this + 0x79);
    bVar5 = (**(code **)(**(int **)((int)this + 4) + 0x28))((void *)(*(int *)((int)this + 4)));
    if (bVar1 != (bVar5 & 1)) {
      (**(code **)(**(int **)((int)this + 4) + 0x7c))((void *)(*(int *)((int)this + 4)), 1,CONCAT31((int3)((uint)piVar4 >> 8),bVar1));
    }
  }
  bVar9 = FUN_007fe7d0((void *)((int)this + -0x10),param_2[4] != 0,bVar9);
  uVar6 = CONCAT31(extraout_var,bVar9);
  if (bVar9) {
    uVar6 = (**(code **)(*(int *)((int)this + 8) + 0x3c))((void *)((int)this + 8), 1);
  }
LAB_007ff3ef: ;
  return uVar6 & 0xffffff00;
}

// FUN_007ff400 @ 0x007ff400 (SporeApp(V2).c:614497)
undefined4 * FUN_007ff400(void *this, int param_1, int param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  FUN_007fbf40(this);
  *(undefined1 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined1 *)((int)this + 0x88) = 0;
  *(undefined ***)this = &PTR_FUN_014161c4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014161ac;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014162a4;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0141619c;
  *(undefined ***)((int)this + 0x18) = &PTR_LAB_01416140;
  *(undefined1 *)((int)this + 0x89) = 1;
  FUN_007fec00(this,param_1);
  FUN_007fec90(this,param_2);
  *(undefined1 *)((int)this + 0x88) = param_3;
  return this;
}

// FUN_007ff470 @ 0x007ff470 (SporeApp(V2).c:614519)
undefined4 * FUN_007ff470(void *this, undefined4 param_1, int param_2, int param_3, uint param_4_)
{
  undefined1 param_4 = (undefined1)param_4_;
  FUN_007ff400(this,param_2,param_3,param_4);
  *(undefined ***)this = &PTR_FUN_014162cc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014162b4;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014162a4;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_01416294;
  *(undefined ***)((int)this + 0x18) = &PTR_LAB_01416238;
  *(undefined4 *)((int)this + 0x8c) = 3;
  return this;
}

// FUN_007ff510 @ 0x007ff510 (SporeApp(V2).c:614535)
undefined4 * FUN_007ff510(undefined4 *param_1)
{
  FUN_007fba00(param_1);
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  *param_1 = &PTR_LAB_014163f8;
  param_1[1] = &PTR_LAB_014163e8;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xff000000;
  return param_1;
}

// FUN_007ff570 @ 0x007ff570 (SporeApp(V2).c:614550) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_007ff570_ghidra(void *this, double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  int iVar1;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x10) != 0) && (param_2 == 0)) {
    if ((*(char *)((int)this + 0xd) != '\0') && (*(char *)((int)this + 0xc) == '\0')) {
      (**(code **)(*(int *)this + 0x28))((void *)(this));
      *(undefined1 *)((int)this + 0xc) = 1;
    }
    iVar1 = **(int **)((int)this + 0x10);
    uVar2 = FUN_007f5eb0(*(uint *)((int)this + 0x18),*(uint *)((int)this + 0x14),param_1);
    (**(code **)(iVar1 + 0x5c))(uVar2);
  }
  return;
}

// cSPUIBehaviorWinInterpolatorShadeColor_copy_from_value_from_window @ 0x007ff600 (SporeApp(V2).c:614570) [vcall_this]
void cSPUIBehaviorWinInterpolatorShadeColor_copy_from_value_from_window(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}

// FUN_007ff620 @ 0x007ff620 (SporeApp(V2).c:614582)
undefined4 * FUN_007ff620(undefined4 *param_1)
{
  FUN_007fba00(param_1);
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  *param_1 = &PTR_LAB_0141642c;
  param_1[1] = &PTR_LAB_014163e8;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  return param_1;
}

// FUN_007ff740 @ 0x007ff740 (SporeApp(V2).c:614598) [vcall_this]
void FUN_007ff740(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01416480;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007ff770 @ 0x007ff770 (SporeApp(V2).c:614613) [vcall_this]
void FUN_007ff770(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014164a0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007ff7a0 @ 0x007ff7a0 (SporeApp(V2).c:614628) [dup_call_resolved]
UMSFreeThreadProxy * FUN_007ff7a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy_dup2(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007ff7c0 @ 0x007ff7c0 (SporeApp(V2).c:614640) [frame, vcall_this]
void FUN_007ff7c0(void *this, double param_1_, void *param_2)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float fVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x10) != 0) {
    if (param_2 == (void *)0x0) {
      *(undefined1 *)((int)this + 0x20) = 1;
      if ((*(char *)((int)this + 0xd) != '\0') && (*(char *)((int)this + 0xc) == '\0')) {
        (**(code **)(*(int *)this + 0x28))((void *)(this));
        *(undefined1 *)((int)this + 0xc) = 1;
      }
      (**(code **)(**(int **)((int)this + 0x10) + 0x98))((void *)(*(int *)((int)this + 0x10)));
      fVar1 = (1.0 - param_1) * *(float *)((int)this + 0x1c) +
              *(float *)((int)this + 0x18) * param_1;
      *(float *)((int)this + 0x14) = fVar1;
      if (ABS(fVar1) < 0.03) {
        *(undefined4 *)((int)this + 0x14) = 0x3cf5c28f;
        return;
      }
      if (ABS(1.0 - fVar1) < 0.03) {
        *(undefined4 *)((int)this + 0x14) = 0x3f800000;
      }
    }
    else if (*(char *)((int)this + 0x20) != '\0') {
      local_c = *(float *)((int)this + 0x14);
      local_4 = 0x3f800000;
      local_8 = local_c;
      EA_UTFWin_Transform_Scale(param_2,&local_c);
      return;
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// namespace_sTreeFocusVisitorFunc @ 0x007ff8f0 (SporeApp(V2).c:614680) [vcall_this]
undefined4 namespace_sTreeFocusVisitorFunc(int *param_1, char *param_2)
{
  int *piVar1;
  
  if (*param_2 == '\0') {
    piVar1 = (int *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1), *(undefined4 *)(param_2 + 4));
    if (piVar1 != param_1) {
      *param_2 = '\0';
      return 1;
    }
  }
  *param_2 = '\x01';
  return 0;
}

// FUN_007ff9c0 @ 0x007ff9c0 (SporeApp(V2).c:614699) [vcall_this]
void FUN_007ff9c0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01416580;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007ff9f0 @ 0x007ff9f0 (SporeApp(V2).c:614714)
undefined4 * FUN_007ff9f0(undefined4 *param_1)
{
  FUN_007fbb20(param_1);
  *param_1 = &PTR_LAB_014165b0;
  param_1[1] = &PTR_LAB_014165a0;
  param_1[6] = 1;
  param_1[7] = 0;
  param_1[8] = 0x7fffffff;
  param_1[9] = 0x7fffffff;
  param_1[10] = 0;
  return param_1;
}

// FUN_007ffa50 @ 0x007ffa50 (SporeApp(V2).c:614730) [vcall_this]
int FUN_007ffa50(int param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  this = (int *)(param_1 + 0x1c);
  if ((*(int **)(param_1 + 0x1c) != (int *)0x0) &&
     (((iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))((void *)(*(int *)(param_1 + 0x1c))), iVar2 == 0 ||
       ((*(int *)(param_1 + 0x20) != 0x7fffffff &&
        (iVar2 = (**(code **)(*(int *)*this + 0x1c))((void *)(*this)), iVar2 != *(int *)(param_1 + 0x20))))) &&
      (piVar3 = (int *)*this, piVar3 != (int *)0x0)))) {
    *this = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (*this == 0) {
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 == 3) {
      if (*(int *)(param_1 + 0x14) == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x58))((void *)(*(int *)(param_1 + 0x14)));
      }
      piVar1 = (int *)*this;
      if (piVar3 != piVar1) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *this = (int)piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      iVar2 = (**(code **)(*(int *)*this + 0x10))((void *)(*this));
      if ((iVar2 == 0) && (piVar3 = (int *)*this, piVar3 != (int *)0x0)) {
        *this = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        return *this;
      }
    }
    else if (*(int *)(param_1 + 0x20) == 0x7fffffff) {
      if (((*(int *)(param_1 + 0x14) != 0) &&
          (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x1c))((void *)(*(int *)(param_1 + 0x14))), piVar3 != (int *)0x0)
          ) && (iVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3)), iVar2 != 0)) {
        FUN_00b5f950(this,piVar3);
        return *this;
      }
    }
    else {
      if (iVar2 == 0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))((void *)(*(int *)(param_1 + 0x14)));
        if (iVar2 == 0) goto LAB_007ffc3b;
        piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x1c))((void *)(*(int *)(param_1 + 0x14)));
        piVar3 = (int *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
        if ((piVar3 == (int *)0x0) || (iVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3)), iVar2 == 0))
        goto LAB_007ffc3b;
        piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      else {
        if (iVar2 == 1) {
          if (((*(int *)(param_1 + 0x14) != 0) &&
              (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x1c))((void *)(*(int *)(param_1 + 0x14))),
              piVar3 != (int *)0x0)) &&
             (piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3)), piVar3 != (int *)0x0)) {
            while (*this == 0) {
              iVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
              if (iVar2 == *(int *)(param_1 + 0x20)) {
                FUN_00b5f950(this,piVar3);
              }
              piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
              if (piVar3 == (int *)0x0) {
                return *this;
              }
            }
          }
          goto LAB_007ffc3b;
        }
        if (((iVar2 != 2) || (*(int *)(param_1 + 0x14) == 0)) ||
           (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x1c))((void *)(*(int *)(param_1 + 0x14))), piVar3 == (int *)0x0
           )) goto LAB_007ffc3b;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), *(undefined4 *)(param_1 + 0x20),1);
      FUN_00b5f950(this,piVar3);
    }
  }
LAB_007ffc3b: ;
  return *this;
}

// FUN_007ffc70 @ 0x007ffc70 (SporeApp(V2).c:614824) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
uint FUN_007ffc70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd0;
  int ****ppppiVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int ****ppppiVar6;
  int *piVar7;
  undefined4 unaff_EBX;
  int *piVar8;
  bool bVar9;
  char cVar10;
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
  
  ppppiVar1 = (int ****)FUN_007ffa50(param_1);
  if (ppppiVar1 == (int ****)0x0) {
    return 0;
  }
  piVar2 = (int *)(*(code *)(*ppppiVar1)[5])((void *)(ppppiVar1));
  piVar7 = *(int **)(param_1 + 0x18);
  cVar10 = false;
  switch((int)(piVar7)) {
  case 0x0: ;
    uVar5 = (*(code *)(*ppppiVar1)[10])((void *)(ppppiVar1));
    return uVar5 & 0xffffff01;
  case 0x1: ;
    uVar5 = (*(code *)(*ppppiVar1)[10])((void *)(ppppiVar1));
    return CONCAT31((int3)(uVar5 >> 8),(char)(uVar5 >> 1)) & 0xffffff01;
  case 0x2: ;
    if (piVar2 != (int *)0x0) {
      ppppiVar6 = (int ****)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 1);
      return CONCAT31((int3)((uint)ppppiVar6 >> 8),ppppiVar6 == ppppiVar1);
    }
    break;
  case 0x3: ;
    if (piVar2 != (int *)0x0) {
      ppppiVar6 = (int ****)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 0);
      return CONCAT31((int3)((uint)ppppiVar6 >> 8),ppppiVar6 == ppppiVar1);
    }
    break;
  case 0x4: ;
    if (piVar2 == (int *)0x0) break;
    ppppiVar6 = (int ****)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 0);
    if (ppppiVar6 == ppppiVar1) goto LAB_007ffd4e;
    ppppiVar6 = (int ****)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 1);
    bVar9 = ppppiVar6 == ppppiVar1;
    goto LAB_007ffd48;
  case 0x5: ;
    uVar5 = (*(code *)(*ppppiVar1)[0xb])((void *)(ppppiVar1));
    return CONCAT31((int3)(uVar5 >> 8),(char)(uVar5 >> 2)) & 0xffffff01;
  case 0x6: ;
    ppppiVar6 = (int ****)(*(code *)(*ppppiVar1)[0xb])((void *)(ppppiVar1));
    if (((uint)ppppiVar6 & 1) == 0) goto LAB_007fffcf;
    ppppiVar6 = (int ****)(*(code *)(*ppppiVar1)[0xb])((void *)(ppppiVar1));
    bVar9 = ((uint)ppppiVar6 & 0x1e) == 0;
LAB_007ffd48: ;
    if (bVar9) {
LAB_007ffd4e: ;
      return CONCAT31((int3)((uint)ppppiVar6 >> 8),1);
    }
LAB_007fffcf: ;
    return (uint)ppppiVar6 & 0xffffff00;
  case 0x7: ;
    uVar5 = (*(code *)(*ppppiVar1)[0xb])((void *)(ppppiVar1));
    return CONCAT31((int3)(uVar5 >> 8),(char)(uVar5 >> 3)) & 0xffffff01;
  case 0x8: ;
    uVar5 = (*(code *)(*ppppiVar1)[0xb])((void *)(ppppiVar1));
    return CONCAT31((int3)(uVar5 >> 8),(char)(uVar5 >> 1)) & 0xffffff01;
  case 0x9: ;
    uVar5 = (*(code *)(*ppppiVar1)[0xb])((void *)(ppppiVar1));
    return CONCAT31((int3)(uVar5 >> 8),(char)(uVar5 >> 4)) & 0xffffff01;
  case 0xa: ;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &uStack_20);
    (*(code *)(*ppppiVar1)[0x31])((void *)(ppppiVar1), &uStack_1c,unaff_EBX,uStack_20);
    puVar3 = (uint *)(*(code *)(*ppppiVar1)[0xe])((void *)(ppppiVar1));
    uStack_20 = *puVar3;
    uStack_1c = puVar3[1];
    uStack_18 = puVar3[2];
    uStack_14 = puVar3[3];
    uVar5 = FUN_005f2350(&uStack_20,(float *)&stack0xffffffd0);
    return uVar5;
  case 0xb: ;
    if (*(int *)(param_1 + 0x24) != 0x7fffffff) {
      iVar4 = (*(code *)(*ppppiVar1)[0x3c])((void *)(ppppiVar1), *(int *)(param_1 + 0x24),0);
      return CONCAT31((int3)((uint)iVar4 >> 8),iVar4 != 0);
    }
    break;
  case 0xc: ;
    if ((*(int *)(param_1 + 0x24) != 0x7fffffff) &&
       (piVar2 = (int *)(*(code *)(*ppppiVar1)[4])((void *)(ppppiVar1)), piVar7 = piVar2, piVar2 != (int *)0x0)) {
      while ((bool)cVar10 == false) {
        piVar7 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
        cVar10 = piVar7 == *(int **)(param_1 + 0x24);
      }
    }
    break;
  case 0xd: ;
    iVar4 = (*(code *)(*ppppiVar1)[0xc])((void *)(ppppiVar1));
    return CONCAT31((int3)((uint)iVar4 >> 8),*(int *)(param_1 + 0x24) == iVar4);
  case 0xe: ;
    iVar4 = (*(code *)(*ppppiVar1)[0x29])((void *)(ppppiVar1));
    return CONCAT31((int3)((uint)iVar4 >> 8),*(int *)(param_1 + 0x24) == iVar4);
  case 0xf: ;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 0x44))((void *)(*(int *)(param_1 + 0x14)));
      return CONCAT31((int3)((uint)iVar4 >> 8),iVar4 != 0);
    }
    break;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
    if (*(int *)(param_1 + 0x14) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x1c))((void *)(*(int *)(param_1 + 0x14)));
      piVar2 = piVar7;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x58))((void *)(*(int *)(param_1 + 0x14)));
      piVar8 = piVar7;
    }
    if ((piVar2 != (int *)0x0) && (piVar8 != (int *)0x0)) {
      iVar4 = *(int *)(param_1 + 0x18);
      if (iVar4 == 0x10) {
        uVar5 = (**(code **)(*piVar8 + 0xf8))((void *)(piVar8), piVar2);
        return uVar5;
      }
      ppppiVar6 = (int ****)(**(code **)(*piVar2 + 0xf8))((void *)(piVar2), piVar8);
      if (iVar4 == 0x11) {
        return (uint)ppppiVar6;
      }
      if (((char)ppppiVar6 != '\0') ||
         (ppppiVar6 = (int ****)(**(code **)(*piVar8 + 0xf8))((void *)(piVar8), piVar2), (char)ppppiVar6 != '\0'))
      goto LAB_007ffd4e;
      goto LAB_007fffcf;
    }
    break;
  case 0x13: ;
    uStack_20 = uStack_20 & 0xffffff00;
    uStack_1c = 1;
    piVar7 = (int *)VisitWindowTreeBreadthFirst_409700(ppppiVar1,namespace_sTreeFocusVisitorFunc,&uStack_20);
    cVar10 = (char)uStack_20;
  }
  return CONCAT31((int3)((uint)piVar7 >> 8),cVar10);
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_00800060 @ 0x00800060 (SporeApp(V2).c:614981) [dup_call_resolved, vcall_this]
UMSFreeThreadProxy * FUN_00800060(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_LAB_014165b0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014165a0;
  piVar1 = *(int **)((int)this + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy_dup3(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_008005f0 @ 0x008005f0 (SporeApp(V2).c:615005) [vcall_this]
void FUN_008005f0(void)
{
  int iVar1;
  int *piVar2;
  
  if (DAT_0164bbd9 == '\0') {
    DAT_0164bbd9 = '\x01';
    iVar1 = GetServer();
    DAT_0164bbd8 = iVar1 == 0;
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543400,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543404,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543408,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_0154340c,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543440,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_0154343c,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543438,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543410,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543414,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543418,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_0154341c,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543420,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543424,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_0154342c,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543428,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543430,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543434,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543444,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543448,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_0154344c,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543450,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543454,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543458,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_0154345c,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543460,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543464,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543468,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_0154346c,0);
    piVar2 = (int *)EA_COM_GetFactoryRegistry();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &PTR_PTR_01543470,0);
  }
  return;
}

// FUN_008011f0 @ 0x008011f0 (SporeApp(V2).c:615079)
void FUN_008011f0(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_00c6a960_01416e9c;
  param_1[1] = &PTR_LAB_01416e8c;
  param_1[0x1e] = &PTR_purecall_013eb938;
  FUN_00828670(param_1);
  return;
}

// thunk_FUN_00c6a960 @ 0x? (SporeApp(V2).c:615091)
void thunk_FUN_00c6a960(int param_1)
{
  FUN_00c6a960(param_1);
  return;
}

// thunk_FUN_007b86e0 @ 0x? (SporeApp(V2).c:615100)
int thunk_FUN_007b86e0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_007b86e0(param_1);
  return iVar1;
}

// FUN_00801280 @ 0x00801280 (SporeApp(V2).c:615111)
undefined4 * FUN_00801280(undefined4 *param_1)
{
  FUN_008286d0(param_1);
  param_1[0x1e] = &PTR_purecall_01442690;
  *param_1 = &PTR_thunk_FUN_00c6a960_01416e9c;
  param_1[1] = &PTR_LAB_01416e8c;
  param_1[0x1e] = &PTR_LAB_01416ec4;
  return param_1;
}

// FUN_008012c0 @ 0x008012c0 (SporeApp(V2).c:615124)
undefined4 * FUN_008012c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_00c6a960_01416e9c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01416e8c;
  *(undefined ***)((int)this + 0x78) = &PTR_purecall_013eb938;
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00801360 @ 0x00801360 (SporeApp(V2).c:615139) [vcall_this]
void FUN_00801360(int param_1)
{
  int *piVar1;
  
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  if (*(int *)(param_1 + 0x58) == 1) {
    FUN_008027e0(param_1);
    piVar1 = (int *)FUN_0067dd00();
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 1);
  }
  return;
}

// FUN_00801380 @ 0x00801380 (SporeApp(V2).c:615155) [vcall_this]
void FUN_00801380(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((0 < *(int *)(param_1 + 0x58)) &&
     (iVar1 = *(int *)(param_1 + 0x58) + -1, *(int *)(param_1 + 0x58) = iVar1, iVar1 == 0)) {
    piVar2 = (int *)FUN_0067dd00();
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0);
    FUN_008027e0(param_1);
    return;
  }
  return;
}

// FUN_008013b0 @ 0x008013b0 (SporeApp(V2).c:615173)
undefined4 FUN_008013b0(int param_1)
{
  if (*(int *)(param_1 + 0x30) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x1c);
  }
  return 0;
}

// cSPUICursorManager_GetLocalCursor @ 0x008013c0 (SporeApp(V2).c:615184)
undefined4 cSPUICursorManager_GetLocalCursor(int param_1)
{
  if (*(int *)(param_1 + 0x2c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1c);
  }
  return 0;
}

// FUN_008013d0 @ 0x008013d0 (SporeApp(V2).c:615195) [regvars, vcall_this]
undefined4 FUN_008013d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 in_EAX;
  undefined3 uVar2;
  int *piVar1;
  undefined3 extraout_var;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)((int)this + 0x40) != param_1) {
    *(char *)((int)this + 0x40) = param_1;
    piVar1 = (int *)FUN_0067dcf0();
    (**(code **)(*piVar1 + 0x78))((void *)(piVar1), *(undefined1 *)((int)this + 0x40));
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}

// FUN_00801400 @ 0x00801400 (SporeApp(V2).c:615215)
undefined1 FUN_00801400(int param_1)
{
  return *(undefined1 *)(param_1 + 0x40);
}

// FUN_00801410 @ 0x00801410 (SporeApp(V2).c:615223)
void FUN_00801410(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x42) = param_1;
  FUN_008027e0((int)this);
  return;
}

// FUN_00801450 @ 0x00801450 (SporeApp(V2).c:615233) [ci_lift, unknown_ret]
undefined4 FUN_00801450_ghidra(int *param_1, int *param_2)
{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00804ed0();
  *param_1 = (int)local_8;
  *param_2 = (int)local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008014a0 @ 0x008014a0 (SporeApp(V2).c:615247)
void FUN_008014a0(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_01416f24;
  return;
}

// FUN_008014b0 @ 0x008014b0 (SporeApp(V2).c:615257)
void FUN_008014b0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01416f14;
  return;
}

// FUN_008014c0 @ 0x008014c0 (SporeApp(V2).c:615266) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_008014c0_ghidra(int *param_1)
{
  extern uint LAB_008015e8();
  uint *puVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  uint *puVar4;
  void *this;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  
  if ((char)param_1[10] == '\0') {
    piVar3 = (int *)FUN_009512c0();
    puVar4 = FUN_009512d0(0x20c,4,"UI/UI/Cursor info parent window",piVar3);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      FUN_00962a10(puVar4);
      *puVar4 = (uint)&PTR_FUN_01414b10;
      puVar4 = puVar4 + 1;
      *puVar4 = (uint)&PTR_FUN_014431e8;
    }
    puVar1 = (uint *)param_1[0x13];
    if (puVar4 != puVar1) {
      if (puVar4 != (uint *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
      param_1[0x13] = (int)puVar4;
      if (puVar1 != (uint *)0x0) {
        (**(code **)(*puVar1 + 4))((void *)(puVar1));
      }
    }
    (**(code **)(*(int *)param_1[0x13] + 0x7c))();
    uVar8 = 1;
    (**(code **)(*(int *)param_1[0x13] + 0x7c))();
    (**(code **)(*(int *)param_1[0x13] + 0xac))();
    uVar7 = 0x5b598fa;
    this = (void *)thunk_FUN_0080fee0();
    piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar7);
    (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), param_1[0x13]);
    (**(code **)(*(int *)param_1[0x13] + 0x68))(0x3f800000,0x3f800000);
    FUN_00804ed0();
    (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar8,0);
    piVar5 = (int *)FUN_009512c0();
    puVar4 = FUN_009512d0(0x20c,4,"UI/CursorWindow",piVar5);
    if (puVar4 == (uint *)0x0) {
  LAB_008015e8: ;
      piVar5 = (int *)0x0;
    }
    else {
      puVar6 = FUN_00962a10(puVar4);
      if (puVar6 == (undefined4 *)0x0) goto LAB_008015e8;
      piVar5 = puVar6 + 1;
    }
    piVar2 = (int *)param_1[0x14];
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      param_1[0x14] = (int)piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    (**(code **)(*(int *)param_1[0x14] + 0x7c))(0x10,1);
    (**(code **)(*(int *)param_1[0x14] + 0x7c))(1,0);
    (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), param_1[0x14]);
    (**(code **)(*(int *)param_1[0x14] + 0x68))(0x42000000,0x42000000);
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/DropCursorIcons",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar6);
    }
    piVar5 = (int *)param_1[0x15];
    if (piVar3 != piVar5) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      param_1[0x15] = (int)piVar3;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
    in_EAX = cSPUILayout_Init_fb5740((void *)param_1[0x15],L"DropCursorIcons",0x40464100,'\x01',0x5b598fa);
    if ((char)in_EAX != '\0') {
      in_EAX = FUN_00810590((void *)param_1[0x15],0);
    }
    *(undefined1 *)(param_1 + 10) = 1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_008017f0 @ 0x008017f0 (SporeApp(V2).c:615366) [regvars, vcall_this]
undefined4 FUN_008017f0(void *this, int *param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x48);
  piVar3 = (int *)((int)this + 0x48);
  if (param_1 != piVar1) {
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
        (**(code **)(**(int **)((int)this + 0x4c) + 0xdc))((void *)(*(int *)((int)this + 0x4c)));
      }
      (**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
    }
    in_EAX = (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))((void *)(*(int *)((int)this + 0x4c)));
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (param_1 != (int *)0x0) {
      uVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
      if ((char)uVar2 != '\0') {
        piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        if (piVar1 != (int *)0x0) {
          FUN_00b5f950(piVar3,param_1);
          piVar3 = piVar1;
          (**(code **)(**(int **)((int)this + 0x4c) + 0xd8))((void *)(*(int *)((int)this + 0x4c)));
          (**(code **)(*piVar1 + 100))((void *)(piVar1));
          (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))((void *)(*(int *)((int)this + 0x4c)), 1,1);
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
          FUN_00804ed0();
          in_EAX = (**(code **)(*(int *)this + 0x38))((void *)(this), 0,piVar3);
          goto LAB_008018f6;
        }
        uVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
      }
      return uVar2 & 0xffffff00;
    }
  }
LAB_008018f6: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// png_get_error_ptr_240dc0 @ 0x00801920 (SporeApp(V2).c:615417)
undefined4 png_get_error_ptr_240dc0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x48);
}

// FUN_00801930 @ 0x00801930 (SporeApp(V2).c:615425) [vcall_this]
void FUN_00801930(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x41) = (char)param_1;
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))((void *)(*(int *)((int)this + 0x4c)), 1,param_1);
  }
  return;
}

// FUN_00801950 @ 0x00801950 (SporeApp(V2).c:615437)
uint FUN_00801950(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)((int)this + 0x50);
  if ((piVar1 != (int *)0x0) && (*(void **)((int)this + 0x54) != (void *)0x0)) {
    uVar2 = FUN_00806a60(piVar1,*(void **)((int)this + 0x54),param_1,0xffffffff);
    return uVar2;
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00801980 @ 0x00801980 (SporeApp(V2).c:615453) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00801980_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  char *pcVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  *(char *)((int)this + 0x44) = param_1;
  if (*(int *)((int)this + 0x50) != 0) {
    local_4 = this;
    if (param_1 == '\0') {
      FUN_008027e0((int)this);
    }
    else {
      pcVar1 = &param_1;
      (**(code **)(*(int *)this + 0x34))((void *)(this), &local_4,pcVar1);
      (**(code **)(**(int **)((int)this + 0x50) + 100))((void *)(*(int *)((int)this + 0x50)), (float)(int)pcVar1,(float)(int)local_4);
    }
    (**(code **)(**(int **)((int)this + 0x50) + 0x7c))((void *)(*(int *)((int)this + 0x50)), 1,*(undefined1 *)((int)this + 0x44));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_008019f0 @ 0x008019f0 (SporeApp(V2).c:615479) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
void FUN_008019f0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000000;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0x801a01;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0x801a1a;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_10 = local_8;
  puStack_14 = (undefined4 *)0x5c770db7;
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (ppiStack_10 == (int **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppiStack_10)[9])((void *)(ppiStack_10), 0x1bae779);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_14);
      DAT_015435bc = *puVar4;
    }
    if (&stack0x00000000 == &DAT_0000000c) {
      return;
    }
    cVar2 = (*(code *)unaff_ESI[9])(0x1bae783,&puStack_14);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_ESI);
      DAT_015435c0 = *puVar4;
    }
  }
  if (ppiStack_10 != (int **)0x0) {
    (*(code *)(*ppiStack_10)[1])((void *)(ppiStack_10));
  }
  return;
}
#undef puStack_14
#undef ppiStack_10
#undef local_8

// FUN_00801b60 @ 0x00801b60 (SporeApp(V2).c:615529) [frame]
bool FUN_00801b60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if (local_4 == (void *)((int)this + 0x10)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)local_4 + 0x14;
  }
  if (iVar1 != *(int *)((int)this + 0x30)) {
    *(int *)((int)this + 0x30) = iVar1;
    FUN_008027e0((int)this);
  }
  return iVar1 != 0;
}
#undef local_4

// FUN_00801bb0 @ 0x00801bb0 (SporeApp(V2).c:615552) [frame]
bool FUN_00801bb0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if (local_4 != (void *)((int)this + 0x10)) {
    iVar1 = (int)local_4 + 0x14;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x2c))) {
      *(int *)((int)this + 0x2c) = iVar1;
      FUN_008027e0((int)this);
    }
    return iVar1 != 0;
  }
  return false;
}
#undef local_4

// FUN_00801c80 @ 0x00801c80 (SporeApp(V2).c:615573)
undefined4 * FUN_00801c80(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}

// FUN_00801cf0 @ 0x00801cf0 (SporeApp(V2).c:615603) [ci_lift, unknown_ret]
undefined4 FUN_00801cf0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,&DAT_013f6b3c,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    FUN_00801c80(piVar1 + 5,param_3 + 1);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00801e90 @ 0x00801e90 (SporeApp(V2).c:615630)
void FUN_00801e90(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar2 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  iVar1 = param_2[5];
  if ((2 < (int)(param_2[7] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar2;
  return;
}

// FUN_00801ef0 @ 0x00801ef0 (SporeApp(V2).c:615650)
void FUN_00801ef0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00801ef0((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((2 < (int)(param_1[7] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_00801f40 @ 0x00801f40 (SporeApp(V2).c:615671) [code_label]
undefined4 * FUN_00801f40(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00801f95();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00801f95;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00801f95: ;
  FUN_00801cf0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00801fd0 @ 0x00801fd0 (SporeApp(V2).c:615714) [ci_lift, vcall_unknown_this]
void FUN_00801fd0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01416fe8;
  param_1[2] = &PTR_LAB_01416fd4;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  FUN_00801ef0((undefined4 *)param_1[6]);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013effb8;
  return;
}

// FUN_00802160 @ 0x00802160 (SporeApp(V2).c:615788) [frame]
undefined4 FUN_00802160(void *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00802050(param_1,0x1001,L"STD_None",'\x01',0,0);
  FUN_00802050(param_1,0x1005,L"STD_Center",'\0',0,0);
  FUN_00802050(param_1,0x1004,L"STD_IBeam",'\0',0,0);
  FUN_00802050(param_1,0x1006,L"cursor_link",'\0',0,0);
  FUN_00802050(param_1,0x1007,L"STD_Help",'\0',0,0);
  FUN_00802050(param_1,0x1008,L"STD_SizeNS",'\0',0,0);
  FUN_00802050(param_1,0x1009,L"STD_SizeWE",'\0',0,0);
  FUN_00802050(param_1,0x100a,L"STD_SizeNWSE",'\0',0,0);
  FUN_00802050(param_1,0x100b,L"STD_SizeNESW",'\0',0,0);
  FUN_00802050(param_1,0x100c,L"STD_SizeAll",'\0',0,0);
  FUN_00802050(param_1,0x100d,L"cursor-dragselect",'\x01',0,0);
  FUN_00802050(param_1,0x1002,L"cursor-default",'\x01',0,0);
  FUN_00802050(param_1,0x1011,L"cursor-default-debug",'\x01',0,0);
  FUN_00802050(param_1,0x1003,L"cursor-wait",'\x01',0,0);
  FUN_00802050(param_1,0x1024,L"cursor-active-wait",'\x01',0,0);
  FUN_00802050(param_1,0x100e,L"cursor-magicwand",'\x01',0,0);
  FUN_00802050(param_1,0x100f,L"cursor-paint",'\x01',0,0);
  FUN_00802050(param_1,0x1010,L"cursor-eyedropper",'\x01',0,0);
  FUN_00802050(param_1,0x1012,L"cursor-default-alpha01",'\x01',0,0);
  FUN_00802050(param_1,0x1013,L"cursor-default-alpha02",'\x01',0,0);
  FUN_00802050(param_1,0x1014,L"cursor-default-alpha03",'\x01',0,0);
  FUN_00802050(param_1,0x1015,L"cursor-default-alpha04",'\x01',0,0);
  FUN_00802050(param_1,0x1016,L"cursor-default-alpha05",'\x01',0,0);
  FUN_00802050(param_1,0x1017,L"cursor-default-alpha06",'\x01',0,0);
  FUN_00802050(param_1,0x1018,L"cursor-default-alpha07",'\x01',0,0);
  FUN_00802050(param_1,0x1019,L"cursor-default-alpha08",'\x01',0,0);
  FUN_00802050(param_1,0x101a,L"cursor-default-alpha09",'\x01',0,0);
  FUN_00802050(param_1,0x101b,L"STD_Center-alpha01",'\x01',0,0);
  FUN_00802050(param_1,0x101c,L"STD_Center-alpha02",'\x01',0,0);
  FUN_00802050(param_1,0x101d,L"STD_Center-alpha03",'\x01',0,0);
  FUN_00802050(param_1,0x101e,L"STD_Center-alpha04",'\x01',0,0);
  FUN_00802050(param_1,0x101f,L"STD_Center-alpha05",'\x01',0,0);
  FUN_00802050(param_1,0x1020,L"STD_Center-alpha06",'\x01',0,0);
  FUN_00802050(param_1,0x1021,L"STD_Center-alpha07",'\x01',0,0);
  FUN_00802050(param_1,0x1022,L"STD_Center-alpha08",'\x01',0,0);
  FUN_00802050(param_1,0x1023,L"STD_Center-alpha09",'\x01',0,0);
  local_8 = 0x1003;
  sym_1_find_5c3d00((void *)((int)param_1 + 0xc),&local_4,&local_8);
  if (local_4 != (int)param_1 + 0x10) {
    *(int *)((int)param_1 + 0x3c) = local_4 + 0x14;
    return CONCAT31((int3)((uint)(local_4 + 0x14) >> 8),1);
  }
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_008024e0 @ 0x008024e0 (SporeApp(V2).c:615842) [frame]
bool FUN_008024e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  bool bVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  piVar2 = local_4;
  if (local_4 != (int *)((int)this + 0x10)) {
    piVar1 = local_4 + 5;
    if (piVar1 == *(int **)((int)this + 0x30)) {
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    if (piVar1 == *(int **)((int)this + 0x2c)) {
      *(undefined4 *)((int)this + 0x2c) = 0;
    }
    if (piVar1 == *(int **)((int)this + 0x38)) {
      *(undefined4 *)((int)this + 0x38) = 0;
    }
    if (piVar1 == *(int **)((int)this + 0x34)) {
      *(undefined4 *)((int)this + 0x34) = 0;
    }
    bVar3 = FUN_008027a0(this,(int)local_4);
    FUN_00801e90((void *)((int)this + 0xc),&param_1,piVar2);
    if ((*(char *)((int)this + 0x40) != '\0') && (*(int *)((int)this + 0x38) != 0)) {
      FUN_008027e0((int)this);
    }
    return bVar3;
  }
  return false;
}
#undef local_4

// FUN_00802580 @ 0x00802580 (SporeApp(V2).c:615879) [regvars]
undefined4 FUN_00802580(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      piVar1 = *(int **)(param_1 + 0x14);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      eastl_RBTreeIncrement(piVar1);
      RBTreeErase(piVar1,(int *)(param_1 + 0x10));
      iVar2 = piVar1[5];
      if ((2 < (int)(piVar1[7] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
      in_EAX = FUN_00f47380((int)piVar1);
    } while (*(int *)(param_1 + 0x20) != 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_008025e0 @ 0x008025e0 (SporeApp(V2).c:615904) [ci_lift]
undefined4 * FUN_008025e0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_01416fe8;
  param_1[2] = &PTR_LAB_01416fd4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  *(undefined1 *)((int)param_1 + 0x42) = 1;
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  FUN_008019f0();
  return param_1;
}

// FUN_00802660 @ 0x00802660 (SporeApp(V2).c:615947)
undefined4 * FUN_00802660(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00801fd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_00802680 @ 0x00802680 (SporeApp(V2).c:615959) [regvars]
undefined4 FUN_00802680(void *param_1)
{
  undefined4 in_EAX;
  
  if (*(char *)((int)param_1 + 0x28) != '\0') {
    FUN_008017f0(param_1,(int *)0x0);
    in_EAX = FUN_00802580((int)param_1);
    *(undefined4 *)((int)param_1 + 0x38) = 0;
    *(undefined4 *)((int)param_1 + 0x34) = 0;
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0x28) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_008026b0 @ 0x008026b0 (SporeApp(V2).c:615979)
bool FUN_008026b0(LPCWSTR param_1, int param_2)
{
  HANDLE pvVar1;
  
  pvVar1 = LoadImageW((HINSTANCE)0x0,param_1,2,0,0,0x10);
  *(HANDLE *)(param_2 + 0x14) = pvVar1;
  return pvVar1 != (HANDLE)0x0;
}

// FUN_008026e0 @ 0x008026e0 (SporeApp(V2).c:615991) [ci_lift, frame, regvars, vcall_this]
bool FUN_008026e0_ghidra(DWORD *param_1)
{
  GHIDRA_FRAME(0x40);
  HICON hIcon;
  DWORD DVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  BOOL BVar5;
  int *unaff_EBX;
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
  DWORD DStack_38;
  DWORD DStack_34;
  HBITMAP pHStack_30;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define apiStack_c GHIDRA_FARR(int *, [3], 0xc)
  
  param_1[6] = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  pHStack_30 = (HBITMAP)0x802704;
  piVar3 = (int *)FUN_008de1a0();
  DStack_38 = *param_1;
  pHStack_30 = (HBITMAP)0x2393c07;
  DStack_34 = 0x2393756;
  puStack_3c = &local_20;
  (**(code **)(*piVar3 + 0x78))((void *)(piVar3));
  piVar4 = (int *)FUN_008de1a0();
  piVar3 = apiStack_c[0];
  if (apiStack_c[0] != (int *)0x0) {
    apiStack_c[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &pHStack_30,apiStack_c,0,0,0,0);
  if (cVar2 != '\0') {
    hIcon = (HICON)unaff_EBX[5];
    BVar5 = GetIconInfo(hIcon,(PICONINFO)&puStack_3c);
    if (BVar5 != 0) {
      param_1[4] = DStack_38;
      param_1[5] = DStack_34;
    }
    param_1[6] = (DWORD)hIcon;
  }
  DVar1 = param_1[6];
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return DVar1 != 0;
}
#undef puStack_3c
#undef local_20
#undef local_1c
#undef local_18
#undef apiStack_c

// FUN_008027a0 @ 0x008027a0 (SporeApp(V2).c:616046)
bool FUN_008027a0(void *this, int param_1)
{
  HCURSOR hCursor;
  BOOL BVar1;
  bool bVar2;
  
  if (param_1 == (int)this + 0x10) {
    return false;
  }
  hCursor = *(HCURSOR *)(param_1 + 0x2c);
  bVar2 = true;
  if (hCursor != (HCURSOR)0x0) {
    BVar1 = DestroyCursor(hCursor);
    bVar2 = BVar1 != 0;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return bVar2;
}

// FUN_008027e0 @ 0x008027e0 (SporeApp(V2).c:616068) [ci_lift, code_label, vcall_this]
void FUN_008027e0_ghidra(int param_1)
{
  extern uint LAB_0080280f();
  DWORD *pDVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x58) < 1) {
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 == 0) {
      if (*(char *)(param_1 + 0x42) == '\0') {
        iVar3 = *(int *)(param_1 + 0x34);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x2c);
      }
      if (iVar3 == 0) goto LAB_0080280f;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x3c);
  }
  *(int *)(param_1 + 0x38) = iVar3;
LAB_0080280f: ;
  pDVar1 = *(DWORD **)(param_1 + 0x38);
  uVar5 = 0;
  if ((pDVar1 != (DWORD *)0x0) &&
     ((pDVar1[6] != 0 || ((*pDVar1 != pDVar1[1] && (bVar2 = FUN_008026e0(pDVar1), bVar2)))))) {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x18);
  }
  piVar4 = (int *)FUN_0067dcf0();
  (**(code **)(*piVar4 + 0x80))((void *)(piVar4), uVar5);
  return;
}

// FUN_00802850 @ 0x00802850 (SporeApp(V2).c:616110) [ci_lift]
bool FUN_00802850_ghidra(void *this, int param_1)
{
  bool bVar1;
  
  if (param_1 == (int)this + 0x10) {
    return false;
  }
  bVar1 = FUN_008026e0((DWORD *)(param_1 + 0x14));
  return bVar1;
}

// FUN_00802890 @ 0x00802890 (SporeApp(V2).c:616124) [vcall_this]
int * FUN_00802890(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x10),0x14a4606,'\x01');
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  if (iVar2 == param_1) {
    return piVar1;
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), param_1,1);
  return piVar1;
}

// FUN_008028e0 @ 0x008028e0 (SporeApp(V2).c:616144) [regvars, vcall_this]
undefined4 FUN_008028e0(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    in_EAX = FUN_00811ad0((void *)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00802950 @ 0x00802950 (SporeApp(V2).c:616163) [frame, vcall_this]
void FUN_00802950(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pcStack_c GHIDRA_FVAR(char *, 0xc)
#define puStack_4 GHIDRA_FVAR(uint *, 0x4)
  
  if (*(int *)((int)this + 0x28) != 0) {
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x28) + 4) + 0x14))((void *)(*(int *)((int)this + 0x28) + 4));
    if (piVar2 != (int *)0x0) {
      uStack_14 = 0x10001;
      uStack_10 = 1;
      pcStack_c = param_1;
      do {
        cVar1 = *pcStack_c;
        pcStack_c = pcStack_c + 1;
      } while (cVar1 != '\0');
      pcStack_c = pcStack_c + (1 - (int)(param_1 + 1));
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      puStack_4 = FUN_004bfc40(*(void **)((int)this + 0x48),
                               (int)(pcVar3 + (int)(pcStack_c + (1 - (int)(param_2 + 1)))),4);
      puVar5 = puStack_4;
      do {
        cVar1 = *param_1;
        *(char *)puVar5 = cVar1;
        param_1 = param_1 + 1;
        puVar5 = (uint *)((int)puVar5 + 1);
      } while (cVar1 != '\0');
      pcVar3 = pcStack_c + (int)puStack_4;
      do {
        cVar1 = *param_2;
        *pcVar3 = cVar1;
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (*(int *)((int)this + 0x28) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)((int)this + 0x28) + 4;
      }
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0,iVar4,auStack_1c);
    }
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10
#undef pcStack_c
#undef puStack_4

// FUN_00802a20 @ 0x00802a20 (SporeApp(V2).c:616223)
void FUN_00802a20(void *this, uint param_1)
{
  if (*(void **)((int)this + 0x28) != (void *)0x0) {
    FUN_0096acd0(*(void **)((int)this + 0x28),param_1);
    return;
  }
  return;
}

// FUN_00802a30 @ 0x00802a30 (SporeApp(V2).c:616235) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00802a30_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x10),0x14a4606,'\x01');
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    if (puVar3 != &DAT_014a4606) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), &DAT_014a4606,1);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_1);
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x10),0x14a4606,'\x01');
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        puVar3 = (undefined *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
        if (puVar3 != &DAT_014a4608) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), &DAT_014a4608,1);
        }
      }
      piVar4 = (int *)WindowManager();
      if ((piVar4 != (int *)0x0) && (piVar2 != (int *)0x0)) {
        if ((char)param_1 != '\0') {
          (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 0,piVar2);
          return GHIDRA_UNKNOWN_RET;
        }
        piVar5 = (int *)(**(code **)(*piVar4 + 0x48))((void *)(piVar4), 0);
        if (piVar2 == piVar5) {
          iVar1 = *piVar4;
          uVar6 = (**(code **)(iVar1 + 0x84))();
          (**(code **)(iVar1 + 0x4c))(0,uVar6);
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00802b20 @ 0x00802b20 (SporeApp(V2).c:616283) [vcall_this]
uint FUN_00802b20(int param_1)
{
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x10),0x14a4606,'\x01');
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    if (puVar2 != &DAT_014a4606) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), &DAT_014a4606,1);
    }
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      return uVar3 & 1;
    }
  }
  return 0;
}

// FUN_00802b80 @ 0x00802b80 (SporeApp(V2).c:616306) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00802b80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
  
  if (DAT_0164bee8 != 1.0) {
    DAT_0164bee8 = 1.0;
    aiStack_1c[1] = 0x802bba;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xa4))((void *)(*(int *)(param_1 + 0x2c)));
    aiStack_1c[1] =
         ((((int)(DAT_0164bee8 * 255.0) & 0xffU) << 8 | uVar1 >> 0x10 & 0xff) << 8 |
         uVar1 >> 8 & 0xff) << 8 | uVar1 & 0xff;
    aiStack_1c[0] = 0x802c01;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xac))((void *)(*(int *)(param_1 + 0x2c)));
    aiStack_1c[0] = 0x802c0e;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x90))((void *)(*(int *)(param_1 + 0x2c)));
    aiStack_1c[0] = 0x802c13;
    piVar2 = (int *)WindowManager();
    aiStack_1c[0] = 0x802c1c;
    piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    aiStack_1c[0] = 1;
    (**(code **)(*piVar2 + 0xf0))((void *)(piVar2), &DAT_014a4606);
    piVar2 = (int *)WindowManager();
    piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    aiStack_1c[1] = (**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x1945b27,1);
    iVar6 = 0;
    do {
      piVar2 = (int *)aiStack_1c[iVar6];
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        if (iVar3 != 0) {
          if (DAT_0164bee8 <= 0.5) {
            piVar4 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
            pcVar5 = *(code **)(*piVar4 + 0xec);
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
            pcVar5 = *(code **)(*piVar4 + 0xe8);
          }
          (*pcVar5)(piVar2);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    FUN_00969ae0(DAT_0164bee8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_1c

// FUN_00802cd0 @ 0x00802cd0 (SporeApp(V2).c:616363) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00802cd0_ghidra(void *param_1)
{
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  int *piVar3;
  uint *this;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  
  if ((*(int *)((int)param_1 + 0x28) == 0) &&
     (in_EAX = cSPUILayout_Init_fb5740((void *)((int)param_1 + 0x10),L"DebugConsole",0x40464100,'\x01',
                            0x5b598f6), (char)in_EAX != '\0')) {
    piVar2 = FUN_00802890(param_1,0x14a4607);
    piVar3 = *(int **)((int)param_1 + 0x2c);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x2c) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    iVar1 = (int)param_1 + 4;
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x104))((void *)(*(int *)((int)param_1 + 0x2c)));
    piVar3 = (int *)FUN_009512c0();
    this = FUN_009512d0(0x870,4,"UI/DebugConsole",piVar3);
    if (this == (uint *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_0096b0b0(this,1);
    }
    piVar2 = *(int **)((int)param_1 + 0x28);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)param_1 + 0x28) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)((int)param_1 + 0x28) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)((int)param_1 + 0x28) + 4;
    }
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0xd8))((void *)(*(int *)((int)param_1 + 0x2c)));
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x38))((void *)(*(int *)((int)param_1 + 0x2c)));
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x38))((void *)(*(int *)((int)param_1 + 0x2c)));
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0x60))((void *)(*(int *)((int)param_1 + 0x28) + 4));
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0x104))((void *)(*(int *)((int)param_1 + 0x28) + 4), iVar1);
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0xcc))((void *)(*(int *)((int)param_1 + 0x28) + 4), &stack0xffffffd8);
    piVar3 = (int *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0xd0))
                              ((void *)(*(int *)((int)param_1 + 0x28) + 4), &stack0xffffffd8);
    if (iVar4 != *piVar3) {
      do {
        piVar3 = (int *)(iVar4 + -4);
        iVar5 = (**(code **)(*(int *)(iVar4 + -4) + 0xc))((void *)(iVar4 + -4), 0x2ef0c885);
        if (iVar5 != 0) {
          (**(code **)(*piVar3 + 0x50))((void *)(piVar3), &DAT_014a460a);
          (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar1);
          break;
        }
        piVar3 = (int *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x28) + 4) + 0xd0))
                                  ((void *)(*(int *)((int)param_1 + 0x28) + 4), &stack0xffffffd0);
      } while (iVar4 != *piVar3);
    }
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x10),0x14a4606,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      puVar6 = (undefined *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      if (puVar6 != &DAT_014a4606) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), &DAT_014a4606,1);
      }
    }
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &stack0xffffffd8);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar1);
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x10),0x14a4606,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      puVar6 = (undefined *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      if (puVar6 != &DAT_014a4608) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), &DAT_014a4608,1);
      }
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar1);
    in_EAX = FUN_00802b80((int)param_1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00803020 @ 0x00803020 (SporeApp(V2).c:616466)
undefined4 * FUN_00803020(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01417604;
  param_1[1] = &PTR_LAB_014175e8;
  param_1[2] = &PTR_LAB_014175d8;
  cSPUILayout_cSPUILayout(param_1 + 4);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  uVar3 = DoAllocateBuckets_e68c90(64000,"UI/DebugConsole",0);
  param_1[0x13] = uVar3;
  piVar4 = (int *)DoAllocateBuckets_e68c90(4,"UI/DebugConsole",0);
  if (piVar4 == (int *)0x0) {
    param_1[0x12] = 0;
    return param_1;
  }
  puVar1 = (undefined4 *)param_1[0x13];
  *piVar4 = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x86421357;
    *(undefined4 *)(*piVar4 + 4) = 0xf9f0;
    iVar2 = *piVar4;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 8;
    *(int *)(iVar2 + 0x18) = *(int *)(*piVar4 + 4) + -8;
    *(int *)(iVar2 + 0x1c) = iVar2 + 0x10;
    *(int *)(*piVar4 + 8) = *(int *)(*piVar4 + 4) + -8;
    *(int **)(*piVar4 + 0xc) = (int *)(iVar2 + 0x18);
    param_1[0x12] = piVar4;
    return param_1;
  }
  *piVar4 = 0;
  param_1[0x12] = piVar4;
  return param_1;
}

// FUN_00803140 @ 0x00803140 (SporeApp(V2).c:616516) [ci_lift, vcall_unknown_this]
void FUN_00803140_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x12];
  *param_1 = &PTR_FUN_01417604;
  param_1[1] = &PTR_LAB_014175e8;
  param_1[2] = &PTR_LAB_014175d8;
  if (piVar1 != (int *)0x0) {
    if ((*piVar1 != 0) && ((*(uint *)(*piVar1 + 0x10) & 0x40000000) != 0)) {
      FUN_004bca10(piVar1);
    }
    *piVar1 = 0;
    FUN_00f47380((int)piVar1);
  }
  FUN_00f47380(param_1[0x13]);
  FUN_0084aad0((int *)param_1[0xc],(int *)param_1[0xd]);
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  FUN_00811fe0(param_1 + 4);
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00803200 @ 0x00803200 (SporeApp(V2).c:616554)
undefined4 * FUN_00803200(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00803140(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00803220 @ 0x00803220 (SporeApp(V2).c:616566) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00803220_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffb0;
  float fVar1;
  float fVar2;
  undefined *puVar3;
  int *piVar4;
  LPCWSTR pWVar5;
  int *piVar6;
  short *psVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int iVar12;
  bool bVar13;
  uint uVar14;
#define aiStack_4c GHIDRA_FARR(int, [2], 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (puVar3 != &DAT_014a4608) {
    puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if (((puVar3 == &DAT_014a4609) ||
        (puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1)), puVar3 == &DAT_014a4607)) ||
       (puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1)), puVar3 == &DAT_014a460a)) {
      puVar3 = (undefined *)0x0;
      switch(param_1[2]) {
      case 6: ;
      case 7: ;
      case 8: ;
        puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
        if (puVar3 != &DAT_014a460a) {
          iVar9 = param_1[3];
          aiStack_4c[0] = param_1[4];
          piVar4 = param_1;
          piVar6 = aiStack_20;
          for (iVar12 = 7; iVar12 != 0; iVar12 = iVar12 + -1) {
            *piVar6 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar6 = piVar6 + 1;
          }
          piVar4 = (int *)WindowManager();
          piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
          (**(code **)(*param_1 + 0xc0))((void *)(param_1), &stack0xffffff98,iVar9,aiStack_4c[0]);
          puVar10 = (undefined4 *)(**(code **)(*piVar4 + 0xc4))((void *)(piVar4), aiStack_4c);
          pcStack_2c = (char *)*puVar10;
          fStack_28 = (float)puVar10[1];
          piVar6 = (int *)WindowManager();
          puVar3 = (undefined *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6), 0,piVar4,auStack_38,0);
        }
        if (param_1[2] == 6) {
          piVar4 = FUN_00802890((void *)((int)this + -4),0x14a4608);
          puVar3 = (undefined *)0x0;
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)WindowManager();
            uVar14 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
            return uVar14 & 0xffffff00;
          }
        }
        break;
      case 9: ;
        piVar4 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x24) + 4) + 0x14))((void *)(*(int *)((int)this + 0x24) + 4));
        uVar14 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0);
        return uVar14 & 0xffffff00;
      case 0x10: ;
        puVar3 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
        if ((puVar3 == &DAT_014a4607) && (*(int *)((int)this + 0x24) != 0)) {
          iVar9 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
          fVar1 = *(float *)(iVar9 + 0xc);
          fVar2 = *(float *)(iVar9 + 4);
          pfVar11 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
          fStack_28 = pfVar11[2] - *pfVar11;
          pcStack_30 = (char *)0x0;
          pcStack_2c = (char *)0x0;
          fStack_24 = fVar1 - fVar2;
          puVar3 = (undefined *)(**(code **)(*(int *)(*(int *)((int)this + 0x24) + 4) + 0x60))((void *)(*(int *)((int)this + 0x24) + 4));
        }
      }
      goto switchD_00803536_caseD_a;
    }
    puVar3 = (undefined *)param_1[2];
    if (puVar3 == (undefined *)0x10001) {
      iVar9 = param_1[3];
      if (iVar9 == 0) {
        FUN_0096a860(*(void **)((int)this + 0x24),(short *)param_1[6],param_1[4] + param_1[6]);
        uVar8 = FUN_004bcab0(*(void **)((int)this + 0x44),param_1[6]);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      if (iVar9 == 1) {
        FUN_0096a9b0(*(void **)((int)this + 0x24),(LPCWSTR)param_1[6],param_1[4] + param_1[6]);
        uVar8 = FUN_004bcab0(*(void **)((int)this + 0x44),param_1[6]);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      iVar9 = iVar9 + -2;
      if (iVar9 == 0) {
        uVar8 = FUN_0096ab30(*(void **)((int)this + 0x24));
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      goto LAB_008033b6;
    }
    bVar13 = puVar3 == (undefined *)0x287259f6;
LAB_00803500: ;
    if (bVar13) {
      uVar14 = FUN_00802a30((void *)((int)this + -4),0);
      return uVar14 & 0xffffff00;
    }
switchD_00803536_caseD_a: ;
    return (uint)puVar3 & 0xffffff00;
  }
  puVar3 = &DAT_014a4608;
  if (*(int *)(param_2 + 8) != 1) goto switchD_00803536_caseD_a;
  piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  puVar3 = (undefined *)0x0;
  if (piVar4 == (int *)0x0) goto switchD_00803536_caseD_a;
  puVar3 = *(undefined **)(param_2 + 0x10);
  if (puVar3 == (undefined *)0xd) {
    uVar8 = 0;
    if (*(int *)(param_2 + 0x14) == 0) {
      uVar14 = 0xffffffff;
      pWVar5 = (LPCWSTR)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
      EA_ConvertToString8(&iStack_40,pWVar5,uVar14);
      if (iStack_3c == iStack_40) {
        FUN_00802a30((void *)((int)this + -4),0);
      }
      else {
        FUN_0057cb10(&pcStack_30,&iStack_40);
        FUN_0068cd40(&pcStack_30,0,"> ");
        FUN_00802950((void *)((int)this + -4),pcStack_30,"Info");
        piVar6 = (int *)FUN_0067de20();
        (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        psVar7 = (short *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
        FUN_0041df50(&stack0xffffffb0,psVar7);
        FUN_00553f10((int *)((int)this + 0x2c),(int *)&stack0xffffffb0);
        FUN_00933960((int *)&stack0xffffffb0);
        *(int *)((int)this + 0x40) =
             (*(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 4) + -1;
        FUN_00530670((int *)&pcStack_30);
      }
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
      uVar8 = FUN_00530670(&iStack_44);
    }
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  if (puVar3 != (undefined *)0x26) {
    if (puVar3 != (undefined *)0x28) {
      if (puVar3 != (undefined *)0x1b) goto switchD_00803536_caseD_a;
      bVar13 = *(int *)(param_2 + 0x14) == 0;
      goto LAB_00803500;
    }
    puVar3 = *(undefined **)((int)this + 0x2c);
    if ((puVar3 == *(undefined **)((int)this + 0x30)) ||
       ((*(int *)((int)this + 0x30) - (int)puVar3 >> 4) - 1U < *(uint *)((int)this + 0x40)))
    goto switchD_00803536_caseD_a;
    psVar7 = (short *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
    FUN_0041df50(&pcStack_30,psVar7);
    if (pcStack_30 != pcStack_2c) {
      if (*(uint *)((int)this + 0x40) <
          (*(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 4) - 1U) {
        iVar9 = *(uint *)((int)this + 0x40) + 1;
        goto LAB_00803395;
      }
      goto LAB_008033ad;
    }
    goto LAB_00803398;
  }
  puVar3 = *(undefined **)((int)this + 0x2c);
  if (puVar3 == *(undefined **)((int)this + 0x30)) goto switchD_00803536_caseD_a;
  psVar7 = (short *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
  FUN_0041df50(&pcStack_30,psVar7);
  if (pcStack_30 == pcStack_2c) {
LAB_00803398: ;
    (**(code **)(*piVar4 + 0x60))((void *)(piVar4));
  }
  else if (*(int *)((int)this + 0x40) != 0) {
    iVar9 = *(int *)((int)this + 0x40) + -1;
LAB_00803395: ;
    *(int *)((int)this + 0x40) = iVar9;
    goto LAB_00803398;
  }
LAB_008033ad: ;
  iVar9 = FUN_00933960((int *)&pcStack_30);
LAB_008033b6: ;
  return CONCAT31((int3)((uint)iVar9 >> 8),1);
}
#undef aiStack_4c
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef auStack_38
#undef pcStack_30
#undef pcStack_2c
#undef fStack_28
#undef fStack_24
#undef aiStack_20

// FUN_00803750 @ 0x00803750 (SporeApp(V2).c:616762) [frame, vcall_this]
void FUN_00803750(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_14 = *param_2;
  local_4 = param_2;
  piVar1 = (int *)FUN_00957f30();
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0,param_1,local_1c,0);
  return;
}
#undef local_1c
#undef local_14
#undef local_4

// FUN_00803790 @ 0x00803790 (SporeApp(V2).c:616779) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00803790_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = *(undefined4 *)((int)this + 0x3c);
  local_1c = *(undefined4 *)((int)this + 0x2c);
  local_20 = param_1;
  local_14 = *(undefined4 *)((int)this + 0x34);
  local_10 = (int)this + 4;
  local_18 = *(undefined4 *)((int)this + 0x30);
  local_c = 0;
  local_8 = 0;
  switch(param_1) {
  case 0x7be2444: ;
    if (*(char *)(param_2 + 0x11) != '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(param_2 + 8))(*(undefined4 *)(param_2 + 0xc),&local_20);
    *(undefined1 *)(param_2 + 0x11) = 1;
    iVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x24))((void *)(*(int *)((int)this + 0x38)));
    goto LAB_00803856;
  case 0x7be2445: ;
    if ((*(char *)(param_2 + 0x11) == '\0') &&
       (FUN_00803790(this,0x7be2444,param_2), *(char *)(param_2 + 0x11) == '\0')) {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(param_2 + 8))(*(undefined4 *)(param_2 + 0xc),&local_20);
    iVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x24))((void *)(*(int *)((int)this + 0x38)));
LAB_00803856: ;
    if (local_8 != iVar1) {
      (**(code **)(**(int **)((int)this + 0x38) + 0x78))((void *)(*(int *)((int)this + 0x38)), local_8);
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 0x7be2446: ;
    if (*(char *)(param_2 + 0x11) != '\0') {
      (**(code **)(param_2 + 8))(*(undefined4 *)(param_2 + 0xc),&local_20);
      *(undefined1 *)(param_2 + 0x11) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 0x7be2447: ;
    if (*(char *)(param_2 + 0x11) != '\0') {
      (**(code **)(param_2 + 8))(*(undefined4 *)(param_2 + 0xc),&local_20);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008038d0 @ 0x008038d0 (SporeApp(V2).c:616839) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_008038d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = (int)this + 4;
  iVar2 = (int)this + 0x18;
  local_10 = iVar1;
  if ((*(int *)((int)this + 0xc) == *(int *)((int)this + 0x20)) &&
     (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x24))) {
    FUN_00803790(this,param_1,iVar1);
    if (param_1 != 0x7be2447) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    if (param_1 == 0x7be2447) {
      FUN_00803790(this,0x7be2447,iVar2);
      local_1c = *(undefined4 *)((int)this + 0x2c);
      local_4 = *(undefined4 *)((int)this + 0x3c);
      local_14 = *(undefined4 *)((int)this + 0x34);
      local_18 = *(undefined4 *)((int)this + 0x30);
      local_20 = 0x7be2446;
      local_c = 0;
      local_8 = 0;
      if (*(char *)((int)this + 0x29) != '\0') {
        (**(code **)((int)this + 0x20))(*(undefined4 *)((int)this + 0x24),&local_20);
        *(undefined1 *)((int)this + 0x29) = 0;
      }
      local_1c = *(undefined4 *)((int)this + 0x2c);
      local_4 = *(undefined4 *)((int)this + 0x3c);
      local_14 = *(undefined4 *)((int)this + 0x34);
      local_18 = *(undefined4 *)((int)this + 0x30);
      local_20 = 0x7be2446;
      local_c = 0;
      local_8 = 0;
      if (*(char *)((int)this + 0x15) == '\0') {
        return GHIDRA_UNKNOWN_RET;
      }
      local_10 = iVar1;
      (**(code **)((int)this + 0xc))(*(undefined4 *)((int)this + 0x10),&local_20);
      *(undefined1 *)((int)this + 0x15) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(char *)((int)this + 0x28) == '\0') {
      if (param_1 != 0x7be2444) {
        if (param_1 == 0x7be2445) {
          return (undefined4)FUN_00803790(this,0x7be2445,iVar1);
        }
        if (param_1 != 0x7be2446) {
          return GHIDRA_UNKNOWN_RET;
        }
      }
      FUN_00803790(this,param_1,iVar1);
      return (undefined4)FUN_00803790(this,param_1,iVar2);
    }
    if (param_1 == 0x7be2444) {
      FUN_00803790(this,0x7be2444,iVar2);
      local_1c = *(undefined4 *)((int)this + 0x2c);
      local_4 = *(undefined4 *)((int)this + 0x3c);
      local_14 = *(undefined4 *)((int)this + 0x34);
      local_18 = *(undefined4 *)((int)this + 0x30);
      local_20 = 0x7be2446;
      local_c = 0;
      local_8 = 0;
      if (*(char *)((int)this + 0x15) == '\0') {
        return GHIDRA_UNKNOWN_RET;
      }
      (**(code **)((int)this + 0xc))(*(undefined4 *)((int)this + 0x10),&local_20);
      *(undefined1 *)((int)this + 0x15) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_1 != 0x7be2445) {
      if (param_1 != 0x7be2446) {
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_00803790(this,0x7be2446,iVar2);
      return (undefined4)FUN_00803790(this,0x7be2444,iVar1);
    }
    FUN_00803790(this,0x7be2445,iVar2);
  }
  local_1c = *(undefined4 *)((int)this + 0x2c);
  local_4 = *(undefined4 *)((int)this + 0x3c);
  local_14 = *(undefined4 *)((int)this + 0x34);
  local_18 = *(undefined4 *)((int)this + 0x30);
  local_20 = 0x7be2446;
  local_c = 0;
  local_8 = 0;
  if (*(char *)((int)this + 0x15) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  (**(code **)((int)this + 0xc))(*(undefined4 *)((int)this + 0x10),&local_20);
  *(undefined1 *)((int)this + 0x15) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00803b40 @ 0x00803b40 (SporeApp(V2).c:616949) [code_label, regvars]
undefined4 FUN_00803b40(int *param_1)
{
  extern uint LAB_00803730();
  int iVar1;
  int in_EAX;
  
  if (param_1[2] == 0) {
    in_EAX = param_1[1];
    if (in_EAX == 0) {
      iVar1 = *param_1;
      if (iVar1 != 0) {
        param_1[3] = iVar1;
        param_1[2] = (int)&LAB_00803730;
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
      return 0;
    }
    param_1[3] = in_EAX;
    param_1[2] = (int)FUN_00803750;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00803b70 @ 0x00803b70 (SporeApp(V2).c:616974) [vcall_this]
undefined4 * FUN_00803b70(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 4) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)this + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  return this;
}

// FUN_00803bd0 @ 0x00803bd0 (SporeApp(V2).c:617001) [ci_lift, code_label, frame, reloc_const_lab, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00803bd0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x48);
  char param_1 = (char)param_1_;
  extern uint LAB_00803710();
  void *this_00;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined1, 0x38)
#define uStack_37 GHIDRA_FVAR(undefined1, 0x37)
#define pcStack_2c GHIDRA_FVAR(code *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int *)((int)this + 0xc) != 0) {
    if (param_1 != '\0') {
      FUN_008038d0(this,0x7be2447);
    }
    local_1c = *(undefined4 *)((int)this + 0x2c);
    local_4 = *(undefined4 **)((int)this + 0x3c);
    local_14 = *(undefined4 *)((int)this + 0x34);
    iVar4 = (int)this + 4;
    local_18 = *(undefined4 *)((int)this + 0x30);
    local_20 = 0x7be2446;
    local_c = 0;
    local_8 = (int *)0x0;
    if (*(char *)((int)this + 0x29) != '\0') {
      local_10 = (void *)iVar4;
      (**(code **)((int)this + 0x20))(*(undefined4 *)((int)this + 0x24),&local_20);
      *(undefined1 *)((int)this + 0x29) = 0;
    }
    local_1c = *(undefined4 *)((int)this + 0x2c);
    local_4 = *(undefined4 **)((int)this + 0x3c);
    local_14 = *(undefined4 *)((int)this + 0x34);
    local_18 = *(undefined4 *)((int)this + 0x30);
    local_20 = 0x7be2446;
    local_c = 0;
    local_8 = (int *)0x0;
    local_10 = (void *)iVar4;
    if (*(char *)((int)this + 0x15) != '\0') {
      (**(code **)((int)this + 0xc))(*(undefined4 *)((int)this + 0x10),&local_20);
      *(undefined1 *)((int)this + 0x15) = 0;
    }
  }
  piVar1 = *(int **)((int)this + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    piVar3 = *(int **)((int)this + 0x38);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x38) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    RemoveWindowCallback(piVar1,((int)LAB_00803710));
    piVar3 = (int *)FUN_00957f30();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 1,piVar1);
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0,piVar1);
      iVar4 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      if (iVar4 != 0) {
        piVar5 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), piVar1);
      }
      FUN_00804f50('\x01');
      local_c = *piVar3;
      uVar6 = (**(code **)(local_c + 4))();
      (**(code **)(local_c + 0x4c))(0,uVar6);
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)((int)this + 0xc) != 0) {
    puVar2 = *(undefined4 **)((int)this + 0x3c);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    piVar1 = *(int **)((int)this + 8);
    this_00 = (void *)((int)this + 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    uStack_28 = *(undefined4 *)((int)this + 0x10);
    pcStack_2c = *(code **)((int)this + 0xc);
    piVar3 = *(int **)((int)this + 0x3c);
    local_20 = 0x7be2441;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_c = 0;
    local_8 = (int *)0x0;
    local_10 = this_00;
    local_4 = puVar2;
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x3c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 1;
    uStack_37 = 0;
    FUN_00803b70(this_00,&uStack_48);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 1;
    uStack_37 = 0;
    FUN_00803b70((void *)((int)this + 0x18),&uStack_48);
    (*pcStack_2c)(uStack_28,&local_20);
    piVar3 = (int *)GetServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), local_20,&local_20,0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_37
#undef pcStack_2c
#undef uStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00803e60 @ 0x00803e60 (SporeApp(V2).c:617137) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00803e60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00803730();
  undefined4 *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(code *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined1, 0x44)
#define local_43 GHIDRA_FVAR(undefined1, 0x43)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_1c = *(undefined4 *)((int)param_1 + 0x2c);
  local_4 = *(undefined4 *)((int)param_1 + 0x3c);
  local_14 = *(undefined4 *)((int)param_1 + 0x34);
  local_18 = *(undefined4 *)((int)param_1 + 0x30);
  local_c = &local_54;
  puVar3 = (undefined4 *)((int)param_1 + 4);
  local_54 = (int *)0x0;
  local_50 = (int *)0x0;
  local_4c = (code *)0x0;
  local_48 = (int *)0x0;
  local_44 = 1;
  local_43 = 0;
  local_20 = 0x7be2442;
  local_8 = 0;
  local_10 = puVar3;
  piVar1 = (int *)FUN_00957f30();
  if (piVar1 != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x38) + 0x7c))((void *)(*(int *)((int)param_1 + 0x38)), 0x10,1);
    iVar2 = (**(code **)(*piVar1 + 0x44))((void *)(piVar1), (int)param_1 + 0x2c);
    (**(code **)(**(int **)((int)param_1 + 0x38) + 0x7c))((void *)(*(int *)((int)param_1 + 0x38)), 0x10,0);
    if (iVar2 != 0) {
      puStack_28 = &local_20;
      uStack_38 = local_20;
      piVar1 = (int *)FUN_00957f30();
      (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0,iVar2,&uStack_40,0);
    }
  }
  if (local_4c == (code *)0x0) {
    if (local_50 == (int *)0x0) {
      if (local_54 == (int *)0x0) {
        piVar1 = (int *)GetServer();
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7be2442,&local_20,0);
      }
      else {
        local_48 = local_54;
        local_4c = (code *)&LAB_00803730;
      }
    }
    else {
      local_48 = local_50;
      local_4c = FUN_00803750;
    }
    if (local_4c == (code *)0x0) {
      if (local_50 == (int *)0x0) {
        if (local_54 == (int *)0x0) {
          FUN_00803b70(&local_54,puVar3);
        }
        else {
          local_48 = local_54;
          local_4c = (code *)&LAB_00803730;
        }
      }
      else {
        local_48 = local_50;
        local_4c = FUN_00803750;
      }
    }
  }
  this = (undefined4 *)((int)param_1 + 0x18);
  if ((*(code **)((int)param_1 + 0x20) != local_4c) || (*(int **)((int)param_1 + 0x24) != local_48))
  {
    if ((*(int *)((int)param_1 + 0x20) != *(int *)((int)param_1 + 0xc)) ||
       (*(int *)((int)param_1 + 0x24) != *(int *)((int)param_1 + 0x10))) {
      uStack_3c = *(undefined4 *)((int)param_1 + 0x2c);
      uStack_24 = *(undefined4 *)((int)param_1 + 0x3c);
      uStack_34 = *(undefined4 *)((int)param_1 + 0x34);
      uStack_38 = *(undefined4 *)((int)param_1 + 0x30);
      uStack_40 = 0x7be2446;
      uStack_2c = 0;
      puStack_28 = (undefined4 *)0x0;
      puStack_30 = puVar3;
      if (*(char *)((int)param_1 + 0x29) != '\0') {
        (**(code **)((int)param_1 + 0x20))(*(undefined4 *)((int)param_1 + 0x24),&uStack_40);
        *(undefined1 *)((int)param_1 + 0x29) = 0;
      }
    }
    FUN_00803b70(this,&local_54);
    if ((*(int *)((int)param_1 + 0xc) != *(int *)((int)param_1 + 0x20)) ||
       (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x24))) {
      if (*(char *)((int)param_1 + 0x28) != '\0') {
        FUN_00803790(param_1,0x7be2444,(int)this);
        uStack_3c = *(undefined4 *)((int)param_1 + 0x2c);
        uStack_24 = *(undefined4 *)((int)param_1 + 0x3c);
        uStack_34 = *(undefined4 *)((int)param_1 + 0x34);
        uStack_38 = *(undefined4 *)((int)param_1 + 0x30);
        uStack_40 = 0x7be2446;
        uStack_2c = 0;
        puStack_28 = (undefined4 *)0x0;
        puStack_30 = puVar3;
        if (*(char *)((int)param_1 + 0x15) != '\0') {
          (**(code **)((int)param_1 + 0xc))(*(undefined4 *)((int)param_1 + 0x10),&uStack_40);
          *(undefined1 *)((int)param_1 + 0x15) = 0;
        }
        goto LAB_008040bc;
      }
      FUN_00803790(param_1,0x7be2444,(int)puVar3);
      puVar3 = this;
    }
    FUN_00803790(param_1,0x7be2444,(int)puVar3);
  }
LAB_008040bc: ;
  if (local_50 != (int *)0x0) {
    (**(code **)(*local_50 + 4))((void *)(local_50));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_43
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef puStack_30
#undef uStack_2c
#undef puStack_28
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008040e0 @ 0x008040e0 (SporeApp(V2).c:617276) [ci_lift, code_label, frame, regvars, reloc_const_lab, stackref, vcall_this, vcall_unknown_this]
uint FUN_008040e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00803710();
  undefined4 stack0xffffffbc;
  int iVar1;
  uint in_EAX;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *unaff_retaddr;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int *)((int)param_1 + 0xc) != 0) {
    return in_EAX & 0xffffff00;
  }
  piVar2 = (int *)FUN_00957f30();
  uVar3 = (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  uVar3 = (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  if (uVar3 != 0) return uVar3 & 0xffffff00;
  piVar4 = (int *)((int)param_1 + 4);
  FUN_00803b70(piVar4,puStack_4);
  uVar3 = FUN_00803b40(piVar4);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  FUN_00b5f950((undefined4 *)((int)param_1 + 0x3c),unaff_retaddr);
  uStack_c = *(undefined4 *)((int)param_1 + 0x3c);
  uStack_1c = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  *(undefined1 *)((int)param_1 + 0x14) = 1;
  uStack_28 = 0x7be2440;
  uStack_24 = 0;
  uStack_20 = 0;
  piStack_18 = piVar4;
  (**(code **)((int)param_1 + 0xc))(*(undefined4 *)((int)param_1 + 0x10),&uStack_28);
  piVar4 = (int *)GetServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uStack_28,&uStack_28,0);
  piVar4 = (int *)FUN_009512c0();
  puVar5 = FUN_009512d0(0x20c,4,"DragDropCaptureWin",piVar4);
  if (puVar5 != (uint *)0x0) {
    puVar6 = FUN_007f3160(puVar5);
    if (puVar6 != (undefined4 *)0x0) {
      piVar4 = puVar6 + 1;
      goto LAB_008041e6;
    }
  }
  piVar4 = (int *)0x0;
LAB_008041e6: ;
  puVar6 = (undefined4 *)((int)param_1 + 0x38);
  FUN_00b5f950(puVar6,piVar4);
  (**(code **)(*(int *)*puVar6 + 0x6c))((void *)(*puVar6), &stack0xffffffbc);
  (**(code **)(*(int *)*puVar6 + 0x50))((void *)(*puVar6), 0x7bf9347);
  piVar4 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
  (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), *puVar6);
  FUN_008085d0((int *)*puVar6,((int)LAB_00803710),0x41,0,(uint)param_1);
  (**(code **)(*(int *)*puVar6 + 0x7c))((void *)(*puVar6), 0x40,1);
  piVar4 = (int *)(**(code **)(*(int *)*puVar6 + 0x10))((void *)(*puVar6));
  (**(code **)(*piVar4 + 0xe8))((void *)(piVar4), *puVar6);
  iVar1 = *piVar2;
  uVar7 = (**(code **)(iVar1 + 4))();
  (**(code **)(iVar1 + 0x4c))(0,uVar7);
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), 1,*puVar6);
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), 0,*puVar6);
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  FUN_00804ed0();
  FUN_00803b70((void *)((int)param_1 + 0x18),(undefined4 *)((int)param_1 + 4));
  uVar3 = FUN_008038d0(param_1,0x7be2444);
  return uVar3 & 0xffffff00;
}
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef piStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef puStack_4

// FUN_008042f0 @ 0x008042f0 (SporeApp(V2).c:617363) [ci_lift, frame, vcall_unknown_this]
undefined4 FUN_008042f0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
#define local_24 GHIDRA_FVAR(char, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar1 = false;
  bVar2 = false;
  local_24 = '\0';
  local_4 = 0;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 1: ;
    if (*(int *)(param_2 + 0x10) != 0x1b) goto switchD_00804320_caseD_2;
    FUN_00804ed0();
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_2 + 0x14);
  case 0x1c: ;
    bVar1 = true;
    local_24 = '\0';
    break;
  case 2: ;
  case 5: ;
  case 9: ;
  case 10: ;
  case 0x1b: ;
    goto switchD_00804320_caseD_2;
  default: ;
    return 0;
  case 6: ;
  case 8: ;
    bVar2 = true;
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 7: ;
    bVar1 = true;
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_2 + 0xc);
    local_24 = '\x01';
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_2 + 0x14);
  }
  local_4 = FUN_00803e60(this);
  if (bVar1) {
    uVar3 = FUN_00803bd0(this,local_24);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (bVar2) {
    local_10 = (int)this + 4;
    if (((*(int *)((int)this + 0xc) == *(int *)((int)this + 0x20)) &&
        (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x24))) ||
       (*(char *)((int)this + 0x28) == '\0')) {
      local_4 = FUN_00803790(this,0x7be2445,local_10);
    }
    else {
      FUN_00803790(this,0x7be2445,(int)this + 0x18);
      local_1c = *(undefined4 *)((int)this + 0x2c);
      local_14 = *(undefined4 *)((int)this + 0x34);
      local_c = 0;
      local_8 = 0;
      local_4 = *(undefined4 *)((int)this + 0x3c);
      local_18 = *(undefined4 *)((int)this + 0x30);
      local_20 = 0x7be2446;
      if (*(char *)((int)this + 0x15) != '\0') {
        uVar3 = (**(code **)((int)this + 0xc))(*(undefined4 *)((int)this + 0x10),&local_20);
        *(undefined1 *)((int)this + 0x15) = 0;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
switchD_00804320_caseD_2: ;
  return CONCAT31((int3)((uint)local_4 >> 8),1);
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008044a0 @ 0x008044a0 (SporeApp(V2).c:617448) [vcall_this]
undefined4 * FUN_008044a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01417694;
  FUN_00803bd0(this,'\0');
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 4))((void *)(*(int *)((int)this + 0x3c)));
  }
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 4))((void *)(*(int *)((int)this + 0x38)));
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00804500 @ 0x00804500 (SporeApp(V2).c:617475) [code_label]
#undef _DAT_0164c078
#undef _DAT_0164c07c
#undef _DAT_0164c084
#undef _DAT_0164c088
#undef _DAT_0164c090
#undef _DAT_0164c098
#undef _DAT_0164c09c
#undef _DAT_0164c0a4
#undef _DAT_0164c0a8
#undef _DAT_0164c0ac
#undef _DAT_0164c0b8
#define _DAT_0164c078 (*(undefined4 *)GIMG(0x164c078))
#define _DAT_0164c07c (*(undefined4 *)GIMG(0x164c07c))
#define _DAT_0164c084 (*(undefined4 *)GIMG(0x164c084))
#define _DAT_0164c088 (*(undefined4 *)GIMG(0x164c088))
#define _DAT_0164c090 (*(undefined4 *)GIMG(0x164c090))
#define _DAT_0164c098 (*(undefined4 *)GIMG(0x164c098))
#define _DAT_0164c09c (*(undefined4 *)GIMG(0x164c09c))
#define _DAT_0164c0a4 (*(undefined4 *)GIMG(0x164c0a4))
#define _DAT_0164c0a8 (*(undefined4 *)GIMG(0x164c0a8))
#define _DAT_0164c0ac (*(undefined4 *)GIMG(0x164c0ac))
#define _DAT_0164c0b8 (*(undefined4 *)GIMG(0x164c0b8))
undefined * FUN_00804500(void)
{
  extern uint LAB_013c0510();
  if ((_DAT_0164c0b8 & 1) == 0) {
    _DAT_0164c0b8 = _DAT_0164c0b8 | 1;
    _DAT_0164c078 = &PTR_FUN_01417694;
    _DAT_0164c07c = 0;
    DAT_0164c080 = 0;
    _DAT_0164c084 = 0;
    _DAT_0164c088 = 0;
    DAT_0164c08c = 1;
    DAT_0164c08d = 0;
    _DAT_0164c090 = 0;
    DAT_0164c094 = 0;
    _DAT_0164c098 = 0;
    _DAT_0164c09c = 0;
    DAT_0164c0a0 = 1;
    DAT_0164c0a1 = 0;
    _DAT_0164c0a4 = 0;
    _DAT_0164c0a8 = 0;
    _DAT_0164c0ac = 0;
    DAT_0164c0b0 = 0;
    DAT_0164c0b4 = 0;
    _atexit((_func_4879 *)&LAB_013c0510);
  }
  return &DAT_0164c078;
}
#undef _DAT_0164c078
#undef _DAT_0164c07c
#undef _DAT_0164c084
#undef _DAT_0164c088
#undef _DAT_0164c090
#undef _DAT_0164c098
#undef _DAT_0164c09c
#undef _DAT_0164c0a4
#undef _DAT_0164c0a8
#undef _DAT_0164c0ac
#undef _DAT_0164c0b8

// FUN_008045a0 @ 0x008045a0 (SporeApp(V2).c:617505) [ci_lift, vcall_this]
uint FUN_008045a0_ghidra(void *this, int *param_1)
{
  undefined1 uVar1;
  uint uVar2;
  int *local_10;
  
  local_10 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    local_10 = param_1;
  }
  uVar2 = FUN_008040e0(this);
  uVar1 = (undefined1)uVar2;
  if (local_10 != (int *)0x0) {
    uVar2 = (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar1);
}

// Pause_003bb0 @ 0x008046c0 (SporeApp(V2).c:617527) [vcall_this]
void Pause_003bb0(int *param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x34))((void *)(param_1));
    if (cVar1 == '\0') {
      param_1[0xe] = param_1[0xe] | 2;
    }
  }
                    // WARNING: Could not recover jumptable at 0x008046e7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x34))((void *)(param_1));
  return;
}

// Resume @ 0x008046f0 (SporeApp(V2).c:617547) [vcall_this]
void Resume(int *param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x34))((void *)(param_1));
  if (cVar1 != '\0') {
    param_1[0xe] = param_1[0xe] & 0xfffffffd;
  }
                    // WARNING: Could not recover jumptable at 0x0080470a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  return;
}

// FUN_00804730 @ 0x00804730 (SporeApp(V2).c:617564) [ci_lift, code_label, unknown_ret, vcall_this, vcall_this_var]
undefined4 FUN_00804730_ghidra(void *this, int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_008047a7();
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)((int)this + 0x48) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = *(int *)((int)this + 0x28);
  iVar2 = *(int *)((int)this + 0x34);
  iVar4 = (**(code **)(**(int **)((int)this + 0x44) + 0x10))((void *)(*(int *)((int)this + 0x44)));
  iVar5 = iVar4 + -1;
  if (param_3 != '\0') {
    param_1 = param_1 + (uint)(param_2 == 0) * 2 + -1;
  }
  pcVar3 = *(code **)(**(int **)((int)this + 0x44) + 0x20);
  if (iVar1 == param_2) {
    if (iVar1 == 0) {
      if (param_1 <= iVar2) {
LAB_008047a7: ;
        (*pcVar3)((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,iVar2);
        return GHIDRA_UNKNOWN_RET;
      }
      (*pcVar3)((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,iVar5);
      iVar5 = 0;
    }
    else {
      if (iVar2 <= param_1) goto LAB_008047a7;
      (*pcVar3)((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,0);
    }
  }
  else if (iVar1 == 0) {
    (*pcVar3)((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,0);
    if (iVar2 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar5 = 1;
  }
  else {
    (*pcVar3)((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,iVar5);
    if (iVar5 <= iVar2) {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar5 = iVar4 + -2;
  }
  (**(code **)(**(int **)((int)this + 0x44) + 0x20))
            ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x48),(int)this + 0x4c,iVar5,iVar2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008048c0 @ 0x008048c0 (SporeApp(V2).c:617620) [vcall_this]
void FUN_008048c0(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_01417804;
  *piVar1 = (int)&PTR_FUN_01417790;
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0);
  if ((*(byte *)(param_1 + 0x17) & 4) != 0) {
    FUN_0093db80(param_1 + 0x13,'\0');
  }
  *piVar1 = (int)&PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// SP_cSPPlayModeAnimPanelInfo_AddRef @ 0x00804910 (SporeApp(V2).c:617639)
void SP_cSPPlayModeAnimPanelInfo_AddRef(int param_1)
{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}

// FUN_00804920 @ 0x00804920 (SporeApp(V2).c:617648) [ci_lift, frame, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_00804920_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  local_2 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  local_4 = 0;
  puVar3 = FUN_00542b80((void *)((int)this + 0x44),local_14);
  if ((local_4 & 4) != 0) {
    puVar3 = (undefined4 *)FUN_0093db80(local_14,'\0');
  }
  piVar1 = *(int **)((int)this + 0x3c);
  if (param_1 != piVar1) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      *(undefined4 *)((int)this + 0x2c) = uVar4;
      (**(code **)(**(int **)((int)this + 0x3c) + 4))((void *)(*(int *)((int)this + 0x3c)));
    }
    (**(code **)(*(int *)this + 0x28))((void *)(this));
    *(int **)((int)this + 0x3c) = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
      iVar5 = (**(code **)(**(int **)((int)this + 0x3c) + 0x10))((void *)(*(int *)((int)this + 0x3c)));
      *(int *)((int)this + 0x28) = iVar5;
      *(float *)((int)this + 0x10) = 1.0 / ((float)iVar5 - 1e-05);
      if (iVar5 == 0) {
        *(undefined4 *)((int)this + 0x14) = 0x3f800000;
      }
      iVar5 = *(int *)this;
      uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x2c))((void *)(*(int *)((int)this + 0x3c)));
      (**(code **)(iVar5 + 0x4c))(uVar4);
      iVar5 = *(int *)this;
      uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x1c))((void *)(*(int *)((int)this + 0x3c)));
      (**(code **)(iVar5 + 0x20))(uVar4);
      iVar5 = *(int *)this;
      uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x28))((void *)(*(int *)((int)this + 0x3c)));
      (**(code **)(iVar5 + 0x44))(uVar4);
      iVar5 = (**(code **)(*(int *)this + 0x48))((void *)(this));
      if ((iVar5 == 0) && (*(int *)((int)this + 0x2c) != 0)) {
        *(undefined4 *)((int)this + 0x2c) = 0;
        uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)), 0);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      iVar5 = (**(code **)(*(int *)this + 0x48))((void *)(this));
      if ((iVar5 == 1) &&
         (iVar5 = *(int *)((int)this + 0x28) + -1, *(int *)((int)this + 0x2c) != iVar5)) {
        *(int *)((int)this + 0x2c) = iVar5;
      }
      uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)), *(undefined4 *)((int)this + 0x2c));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    pcVar2 = *(code **)(*(int *)this + 0x4c);
    *(undefined4 *)((int)this + 0x10) = 0x3f800000;
    (*pcVar2)((void *)(this), 0);
    puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x20))((void *)(this), 1000);
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}
#undef local_14
#undef local_4
#undef local_2

// FUN_00804ab0 @ 0x00804ab0 (SporeApp(V2).c:617718) [ci_lift, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00804ab0_ghidra(int *param_1)
{
  code *pcVar1;
  char cVar2;
  int iVar3;
  
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  cVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (cVar2 != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x48);
    param_1[0xe] = param_1[0xe] | 1;
    iVar3 = (*pcVar1)((void *)(param_1));
    if ((iVar3 == 0) && (param_1[0xb] != 0)) {
      param_1[0xb] = 0;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x48))((void *)(param_1));
      if ((iVar3 == 1) && (param_1[0xb] != param_1[10] + -1)) {
        param_1[0xb] = param_1[10] + -1;
      }
    }
    (**(code **)(*(int *)param_1[0xf] + 0x14))(param_1[0xb]);
    FUN_00804730(param_1 + -2,param_1[0xb],param_1[8],'\0');
  }
                    // WARNING: Could not recover jumptable at 0x00804b24. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  return;
}

// FUN_00804b30 @ 0x00804b30 (SporeApp(V2).c:617751) [code_label, vcall_this, vcall_this_var]
undefined4 FUN_00804b30(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00804beb();
  extern uint LAB_00804d79();
  extern uint LAB_00804ded();
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  
  iVar4 = (**(code **)(*(int *)this + 0x38))((void *)(this));
  if ((((char)iVar4 == '\0') || (iVar4 = (**(code **)(*(int *)this + 0x34))((void *)(this)), (char)iVar4 != '\0'))
     && (param_2 == '\0')) goto LAB_00804ded;
  iVar1 = *(int *)((int)this + 0x2c);
  iVar4 = (**(code **)(*(int *)this + 0x48))((void *)(this));
  fVar9 = (float)(int)param_1 + *(float *)((int)this + 8);
  *(float *)((int)this + 8) = fVar9;
  iVar8 = iVar1;
  if (*(float *)((int)this + 0x18) <= fVar9 && fVar9 != *(float *)((int)this + 0x18)) {
    param_1 = *(float *)((int)this + 0x1c) * fVar9;
    iVar5 = (int)param_1;
    fVar9 = (float)iVar5;
    *(float *)((int)this + 8) = *(float *)((int)this + 8) - fVar9 * *(float *)((int)this + 0x18);
    iVar4 = iVar5;
    if ((0 < iVar5) && (iVar4 = *(int *)((int)this + 0x28), 1 < iVar4)) {
      if (*(int *)((int)this + 0x20) == 0) {
        iVar7 = iVar5 + iVar1;
        iVar8 = iVar7;
        if (iVar4 <= iVar7) {
          iVar2 = *(int *)((int)this + 0x24);
          if (iVar2 == 2) {
LAB_00804beb: ;
            iVar8 = iVar4 + -1;
LAB_00804d7b: ;
            *(uint *)((int)this + 0x38) = *(uint *)((int)this + 0x38) & 0xfffffffe;
          }
          else if (iVar2 == 0) {
            param_1 = (float)iVar7 * *(float *)((int)this + 0x10);
            iVar4 = (int)param_1;
            iVar8 = iVar7 - *(int *)((int)this + 0x28) * iVar4;
          }
          else if (iVar2 == 1) {
            iVar7 = iVar4 * 2 + -2;
            if (iVar7 <= iVar5) {
              param_1 = *(float *)((int)this + 0x14) * fVar9;
              iVar5 = iVar5 - (int)param_1 * iVar7;
            }
            iVar4 = *(int *)((int)this + 0x28);
            iVar8 = iVar5 + iVar1;
            if (iVar4 <= iVar8) {
              iVar4 = iVar4 * 2 + -1;
              if (iVar4 < iVar8) {
                iVar8 = iVar8 - iVar7;
              }
              else {
                iVar4 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 1);
                iVar8 = iVar7 - iVar8;
              }
            }
          }
          else {
            iVar8 = iVar1;
            if (iVar2 == 3) {
              *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + 1;
              if (*(int *)((int)this + 0x30) <= *(int *)((int)this + 0x34)) goto LAB_00804beb;
              param_1 = (float)iVar7 * *(float *)((int)this + 0x10);
              iVar4 = (int)param_1;
              iVar8 = iVar7 - *(int *)((int)this + 0x28) * iVar4;
            }
          }
        }
      }
      else if ((*(int *)((int)this + 0x20) == 1) &&
              (iVar7 = iVar1 - iVar5, iVar8 = iVar7, iVar7 < 0)) {
        iVar2 = *(int *)((int)this + 0x24);
        if (iVar2 == 2) {
LAB_00804d79: ;
          iVar8 = 0;
          goto LAB_00804d7b;
        }
        if (iVar2 == 0) {
          param_1 = (float)((iVar7 - iVar4) + 1) * *(float *)((int)this + 0x10);
          iVar4 = (int)param_1;
          iVar8 = iVar7 - *(int *)((int)this + 0x28) * iVar4;
        }
        else if (iVar2 == 1) {
          iVar7 = iVar4 * 2 + -2;
          if (iVar7 <= iVar5) {
            param_1 = *(float *)((int)this + 0x14) * fVar9;
            iVar4 = (int)param_1 * iVar7;
            iVar5 = iVar5 - iVar4;
          }
          iVar8 = iVar1 - iVar5;
          if (iVar8 < 0) {
            iVar4 = -*(int *)((int)this + 0x28);
            if (iVar4 < iVar8) {
              iVar4 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 0);
              iVar8 = -iVar8;
            }
            else {
              iVar8 = iVar8 + iVar7;
            }
          }
        }
        else {
          iVar8 = iVar1;
          if (iVar2 == 3) {
            *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + 1;
            if (*(int *)((int)this + 0x30) <= *(int *)((int)this + 0x34)) goto LAB_00804d79;
            param_1 = (float)((iVar7 - iVar4) + 1) * *(float *)((int)this + 0x10);
            iVar4 = (int)param_1;
            iVar8 = iVar7 - *(int *)((int)this + 0x28) * iVar4;
          }
        }
      }
    }
  }
  if (iVar1 != iVar8) {
    pcVar3 = *(code **)(*(int *)this + 0x60);
    *(int *)((int)this + 0x2c) = iVar8;
    iVar4 = (*pcVar3)((void *)(this));
    if (iVar4 == 1) {
      iVar4 = (**(code **)(*(int *)this + 0x68))((void *)(this));
      if ((char)iVar4 != '\0') {
        (**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)), iVar8);
        FUN_00804730((void *)((int)this + -8),iVar1,(int)param_1,'\x01');
        uVar6 = (**(code **)(*(int *)this + 0x6c))((void *)(this), 0);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else {
      (**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)), iVar8);
      iVar4 = FUN_00804730((void *)((int)this + -8),iVar1,(int)param_1,'\x01');
    }
  }
LAB_00804ded: ;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_00804e20 @ 0x00804e20 (SporeApp(V2).c:617895)
undefined4 * FUN_00804e20(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01417718;
  *param_1 = &PTR_FUN_01417804;
  param_1[2] = &PTR_FUN_01417790;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  FUN_00804920(param_1 + 2,(int *)0x0);
  return param_1;
}

// FUN_00804e70 @ 0x00804e70 (SporeApp(V2).c:617916) [ci_lift, regvars, vcall_this]
undefined4 * FUN_00804e70_ghidra(undefined4 *param_1)
{
  int *piVar1;
  byte unaff_retaddr;
  
  piVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_01417804;
  *piVar1 = (int)&PTR_FUN_01417790;
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0);
  if ((*(byte *)(param_1 + 0x17) & 4) != 0) {
    FUN_0093db80(param_1 + 0x13,'\0');
  }
  *piVar1 = (int)&PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  if ((unaff_retaddr & 1) != 0) {
    FUN_00951330((int)param_1);
  }
  return param_1;
}

// FUN_00804ed0 @ 0x00804ed0 (SporeApp(V2).c:617939) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00804ed0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 != 0) {
    FUN_00812f70();
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00812f70();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00804f10 @ 0x00804f10 (SporeApp(V2).c:617957) [vcall_this]
void FUN_00804f10(void)
{
  int *piVar1;
  
  piVar1 = (int *)WindowManager();
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  FUN_00812ff0();
  return;
}

// FUN_00804f50 @ 0x00804f50 (SporeApp(V2).c:617970) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00804f50_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 != 0) {
    FUN_008130c0((void *)(iVar2 + -4),param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_008130c0((void *)0x0,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00804f80 @ 0x00804f80 (SporeApp(V2).c:617988) [vcall_this]
void FUN_00804f80(double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  
  piVar1 = (int *)WindowManager();
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  FUN_00813040(param_1,param_2,param_3,param_4);
  return;
}

// FUN_00804fc0 @ 0x00804fc0 (SporeApp(V2).c:618001) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00804fc0_ghidra(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  uint uVar1;
  undefined4 uStack_8;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
    uStack_8 = (int)(longlong)ROUND(param_2 * 255.0);
    if ((uVar1 & 0xff000000) != uStack_8 << 0x18) {
      (**(code **)(*param_1 + 0x5c))((void *)(param_1), uVar1 & 0xffffff | uStack_8 << 0x18);
                    // WARNING: Could not recover jumptable at 0x00805032. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x90))((void *)(param_1));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00805040 @ 0x00805040 (SporeApp(V2).c:618025) [vcall_this]
float10 FUN_00805040(int *param_1)
{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    return (float10)1;
  }
  uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
  return (float10)(uVar1 >> 0x18) * (float10)0.003921569;
}

// thunk_FUN_0080fee0 @ 0x00805070 (SporeApp(V2).c:618039)
undefined4 thunk_FUN_0080fee0(void)
{
  return DAT_0164cf5c;
}

// FUN_00805080 @ 0x00805080 (SporeApp(V2).c:618047) [vcall_this]
float10 FUN_00805080(void)
{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)WindowManager();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    if (iVar2 != 0) {
      fVar3 = FUN_00813070(iVar2 + -4);
      return fVar3;
    }
  }
  return (float10)0;
}

// SPUIHelpers_IsWindowVisibleRecursive @ 0x008050b0 (SporeApp(V2).c:618067) [regvars, vcall_this]
uint SPUIHelpers_IsWindowVisibleRecursive(int *param_1)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    while (in_EAX = (**(code **)(*param_1 + 0x28))((void *)(param_1)), (in_EAX & 1) != 0) {
      param_1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      if (param_1 == (int *)0x0) {
        return 1;
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_008050f0 @ 0x008050f0 (SporeApp(V2).c:618085) [vcall_this]
undefined4 FUN_008050f0(int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  do {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      iVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
                    // WARNING: Could not recover jumptable at 0x00805147. Too many branches
                    // WARNING: Treating indirect jump as call
        uVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
        return uVar3;
      }
    }
    param_1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  } while( true );
}

// SPUIHelpers_IsWindowParent @ 0x00805150 (SporeApp(V2).c:618114) [regvars, vcall_this]
uint SPUIHelpers_IsWindowParent(int *param_1, int *param_2)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    for (; in_EAX = 0, param_2 != (int *)0x0; param_2 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2))) {
      if (param_1 == param_2) {
        return CONCAT31((int3)((uint)param_2 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00805180 @ 0x00805180 (SporeApp(V2).c:618131) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00805180_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 != 0) {
    return (undefined4)C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA(iVar2 + -4);
  }
  return (undefined4)C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA(0);
  return GHIDRA_UNKNOWN_RET;
}
