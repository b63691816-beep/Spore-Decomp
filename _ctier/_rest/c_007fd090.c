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
    piVar7 = (int *)VisitWindowTreeBreadthFirst(ppppiVar1,namespace_sTreeFocusVisitorFunc,&uStack_20);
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

// cSPUICursorManager_GetFactoryType @ 0x008012c0 (SporeApp(V2).c:615124)
undefined4 * cSPUICursorManager_GetFactoryType(void *this, uint param_1_)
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
  
  HelpWFun();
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

// png_get_error_ptr_240dc0 @ 0x00801920 (SporeApp(V2).c:615417)
undefined4 png_get_error_ptr_240dc0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x48);
}

// FUN_00801950 @ 0x00801950 (SporeApp(V2).c:615437)
uint FUN_00801950(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)((int)this + 0x50);
  if ((piVar1 != (int *)0x0) && (*(void **)((int)this + 0x54) != (void *)0x0)) {
    uVar2 = SetWindowImageFromLayout(piVar1,*(void **)((int)this + 0x54),param_1,0xffffffff);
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
  AddWindowCallback((int *)*puVar6,((int)LAB_00803710),0x41,0,(uint)param_1);
  (**(code **)(*(int *)*puVar6 + 0x7c))((void *)(*puVar6), 0x40,1);
  piVar4 = (int *)(**(code **)(*(int *)*puVar6 + 0x10))((void *)(*puVar6));
  (**(code **)(*piVar4 + 0xe8))((void *)(piVar4), *puVar6);
  iVar1 = *piVar2;
  uVar7 = (**(code **)(iVar1 + 4))();
  (**(code **)(iVar1 + 0x4c))(0,uVar7);
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), 1,*puVar6);
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), 0,*puVar6);
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  HelpWFun();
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
    HelpWFun();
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

// HelpWFun @ 0x00804ed0 (SporeApp(V2).c:617939) [ci_lift, unknown_ret, vcall_this]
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

// HelpFF @ 0x00804f10 (SporeApp(V2).c:617957) [vcall_this]
void HelpFF(void)
{
  int *piVar1;
  
  piVar1 = (int *)WindowManager();
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  FUN_00812ff0();
  return;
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
