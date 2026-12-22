/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004cc540 @ 0x004cc540 (SporeApp(V2).c:96871) [ci_lift, code_label, frame]
void FUN_004cc540_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  extern uint LAB_004cc5a8();
  longlong lVar1;
  ulonglong uVar2;
#define local_24 GHIDRA_FARR(uint, [6], 0x24)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_9 = '\x01';
  local_8 = *(undefined4 *)((int)this + 0x120);
  if (param_2 == '\0') {
    if (*(char *)((int)this + 0x104) == '\0') goto LAB_004cc5a8;
    lVar1 = FUN_0093a3a0((uint *)((int)this + 0x108));
    if ((float)lVar1 * *(float *)((int)this + 0x11c) < 0.2) goto LAB_004cc5a8;
  }
  local_9 = '\0';
LAB_004cc5a8: ;
  FUN_004c73f0(*param_1,param_1[1] - *param_1 >> 2,(int *)((int)this + 0xc0));
  if (local_9 == '\0') {
    FUN_004ca430(this,*(float *)((int)this + 0x124));
    *(undefined1 *)((int)this + 0x105) = 1;
  }
  else {
    FUN_0093a560(local_24,4,'\x01');
    FUN_004ca430(this,*(float *)((int)this + 0x128));
    uVar2 = FUN_0093a5e0(local_24);
    if ((uint)uVar2 < 0x15) {
      if ((uint)uVar2 < 0xf) {
        *(float *)((int)this + 0x128) =
             *(float *)((int)this + 0x128) +
             (*(float *)((int)this + 0x124) - *(float *)((int)this + 0x128)) * 0.4;
      }
    }
    else {
      *(float *)((int)this + 0x128) =
           *(float *)((int)this + 0x128) +
           (*(float *)((int)this + 0x120) - *(float *)((int)this + 0x128)) * 0.1;
    }
    *(undefined1 *)((int)this + 0x105) = 0;
  }
  return;
}
#undef local_24
#undef local_9
#undef local_8

// FUN_004cc6f0 @ 0x004cc6f0 (SporeApp(V2).c:96917) [frame]
void FUN_004cc6f0(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined8 uVar1;
#define local_14 GHIDRA_FARR(LARGE_INTEGER, [2], 0x14)
  
  if (*(int *)(param_1 + 0x118) == 1) {
    uVar1 = rdtsc();
    *(DWORD *)(param_1 + 0x108) = (DWORD)uVar1;
    *(int *)(param_1 + 0x10c) = (int)((ulonglong)uVar1 >> 0x20);
  }
  else {
    QueryPerformanceCounter(local_14);
    *(DWORD *)(param_1 + 0x108) = local_14[0].s.LowPart;
    *(undefined4 *)(param_1 + 0x10c) = local_14[0].s.HighPart;
  }
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  return;
}
#undef local_14

// FUN_004cc760 @ 0x004cc760 (SporeApp(V2).c:96940)
undefined1 FUN_004cc760(int param_1)
{
  longlong lVar1;
  
  if (((*(char *)(param_1 + 0x104) != '\0') && (*(char *)(param_1 + 0x105) == '\0')) &&
     (lVar1 = FUN_0093a3a0((uint *)(param_1 + 0x108)),
     0.2 <= (float)lVar1 * *(float *)(param_1 + 0x11c))) {
    return 1;
  }
  return 0;
}

// FUN_004cca40 @ 0x004cca40 (SporeApp(V2).c:97005)
void FUN_004cca40(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  
  if (*(int *)((int)this + 0xe0) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xe0) + 4);
    if (param_1 == '\0') {
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    else {
      *puVar1 = *puVar1 | 1;
    }
  }
  return;
}

// FUN_004ccae0 @ 0x004ccae0 (SporeApp(V2).c:97024) [ci_lift, frame, regvars, stackref]
uint FUN_004ccae0_ghidra(void *this)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000004;
  undefined4 stack0x00000010;
  bool bVar1;
  float *pfVar2;
  undefined3 extraout_var;
  uint uVar4;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float *in_stack_0000001c;
  float *in_stack_00000020;
  float *in_stack_00000024;
  char in_stack_00000028;
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  void *pvVar3;
  
  pfVar2 = FUN_00449c20(local_10,&stack0x00000010);
  fStack00000010 = *pfVar2;
  fStack00000014 = pfVar2[1];
  fStack00000018 = pfVar2[2];
  pvVar3 = this;
  if (*(int *)((int)this + 0x34) != 0) {
    bVar1 = FUN_00526430((int *)(*(int *)((int)this + 0x34) + 8));
    pvVar3 = (void *)CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      uVar4 = FUN_0050bd90(*(void **)((int)this + 0x34),(float *)&stack0x00000004,&stack0x00000010,
                           in_stack_00000028,(uint *)0x0,in_stack_00000024,(float *)0x0,
                           in_stack_0000001c,in_stack_00000020);
      return uVar4;
    }
  }
  return (uint)pvVar3 & 0xffffff00;
}
#undef local_10

// FUN_004ccb70 @ 0x004ccb70 (SporeApp(V2).c:97064) [ci_lift, frame, regvars, stackref]
int FUN_004ccb70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0x00000004;
  bool bVar1;
  float *pfVar2;
  float10 fVar3;
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_c = 0xffffffff;
  local_5 = '\0';
  if (((*(int *)(param_1 + 0x38) != 0) && (bVar1 = FUN_00526430((int *)(param_1 + 0x20)), !bVar1))
     && (bVar1 = FUN_00526430((int *)(param_1 + 0xc0)), !bVar1)) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    ByteFixedBuf_Identity(local_14);
    ForceGrid_Apply(*(void **)(param_1 + 0x38),(float *)&stack0x00000004,&local_20);
    bVar1 = FUN_00526430((int *)&local_20);
    if (!bVar1) {
      local_24 = 0.0;
      local_28 = (int)(local_1c - local_20) >> 3;
      for (local_2c = 0; local_2c < local_28; local_2c = local_2c + 1) {
        local_30 = *(uint *)(local_20 + local_2c * 8);
        local_34 = *(float *)(local_20 + 4 + local_2c * 8);
        if (local_24 < local_34) {
          local_c = local_30 & 0x7fffffff;
          local_5 = (local_30 & 0x80000000) != 0;
          local_24 = local_34;
        }
      }
    }
    FUN_004cddd0(&local_20);
  }
  if (local_c == 0xffffffff) {
    local_44 = 3.4028235e+38;
    local_40 = 0;
    local_3c = *(int **)(param_1 + 0xc4);
    for (local_38 = *(int **)(param_1 + 0xc0); local_38 != local_3c; local_38 = local_38 + 1) {
      local_48 = *local_38;
      if (((*(uint *)(local_48 + 0xdc8) & 0x400) != 0) &&
         ((*(uint *)(local_48 + 0xdc8) & 0x80) != 0)) {
        FUN_004a5d10(local_54,local_48);
        fVar3 = (float10)FUN_004a5c40(local_48);
        local_5c = (float)fVar3;
        pfVar2 = FUN_0041db10(local_78,local_54,(float *)&stack0x00000004);
        local_6c = *pfVar2;
        local_68 = pfVar2[1];
        local_64 = pfVar2[2];
        fVar3 = FUN_0040ae50();
        local_58 = (float)(fVar3 - (float10)local_5c);
        if (local_58 < local_44) {
          local_40 = local_48;
          local_44 = local_58;
        }
      }
    }
  }
  else if (local_5 == '\0') {
    local_40 = *(int *)(*(int *)(param_1 + 0xc0) + local_c * 4);
  }
  else {
    local_40 = *(int *)(*(int *)(param_1 + 0xc0) +
                       (uint)*(byte *)(*(int *)(param_1 + 0x20) + local_c) * 4);
  }
  return local_40;
}
#undef local_78
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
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
#undef local_14
#undef local_c
#undef local_5

// FUN_004cced0 @ 0x004cced0 (SporeApp(V2).c:97159) [ci_lift, vcall_unknown_this]
undefined8 FUN_004cced0_ghidra(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xe0) + 0x16c))
              (*(undefined4 **)(param_1 + 0xe0),0);
    piVar4 = (int *)(param_1 + 0xe0);
    if (*piVar4 != 0) {
      puVar1 = (undefined4 *)*piVar4;
      *piVar4 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0040f360(puVar1);
      }
    }
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    UnregisterModelById(*(uint *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  piVar4 = (int *)(param_1 + 0xfc);
  if (*piVar4 != 0) {
    iVar2 = *piVar4;
    *piVar4 = 0;
    if (iVar2 != 0) {
      uVar5 = FUN_00402420(iVar2);
      piVar4 = (int *)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar3 = (int *)(param_1 + 0x100);
  uVar5 = CONCAT44(piVar4,piVar3);
  if (*piVar3 != 0) {
    iVar2 = *piVar3;
    uVar5 = CONCAT44(piVar3,iVar2);
    *piVar3 = 0;
    if (iVar2 != 0) {
      uVar5 = FUN_00402420(iVar2);
    }
  }
  return uVar5;
}

// FUN_004cd020 @ 0x004cd020 (SporeApp(V2).c:97208) [vcall_this]
void FUN_004cd020(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0067dd70();
  uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
  *(undefined4 *)((int)this + 0xd4) = uVar2;
  return;
}

// FUN_004cd060 @ 0x004cd060 (SporeApp(V2).c:97222)
void FUN_004cd060(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if (0.0 < param_1) {
    *(float *)((int)this + 0x120) = param_1;
  }
  if (0.0 < param_2) {
    *(float *)((int)this + 0x124) = param_2;
    *(float *)((int)this + 0x128) = param_2;
  }
  return;
}

// FUN_004cd0c0 @ 0x004cd0c0 (SporeApp(V2).c:97237)
int * FUN_004cd0c0(void *this, uint param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x100;
  FUN_004cd790(this,param_1);
  return this;
}

// FUN_004cd140 @ 0x004cd140 (SporeApp(V2).c:97253)
int * FUN_004cd140(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x400;
  return param_1;
}

// FUN_004cd1b0 @ 0x004cd1b0 (SporeApp(V2).c:97268) [ci_lift, frame]
void * FUN_004cd1b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_1c[0] = 0;
  eastl_fixed_pool_base_init(local_1c,(int)param_1 + 0x7c,0x100,0x10,4);
  local_10 = (int)param_1 + 0x17c;
  local_c = 0x10;
  local_8 = (int)param_1 + 0x34;
  local_14 = (int)param_1 + 0x7c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_004cd2f0(param_1,uVar1);
  FUN_004cd340(param_1,0x461c4000);
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004cd240 @ 0x004cd240 (SporeApp(V2).c:97292) [frame]
int FUN_004cd240(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
#define local_34 GHIDRA_FARR(int, [3], 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(uint, [4], 0x20)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_004cdad0(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_20[3] = *local_10;
  if (local_c[0] == local_20[3]) {
    local_28 = 0xffffffff;
    local_24 = 0xbf800000;
    local_20[0] = *param_1;
    local_20[1] = 0xffffffff;
    local_20[2] = 0xbf800000;
    FUN_004cdbd0(this,local_34,local_20);
    local_c[0] = local_34[0];
  }
  return local_c[0] + 4;
}
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef local_c

// FUN_004cd2f0 @ 0x004cd2f0 (SporeApp(V2).c:97319) [ci_lift]
void * FUN_004cd2f0_ghidra(void *this, uint param_1)
{
  FUN_004cd960(this,param_1);
  return this;
}

// FUN_004cd340 @ 0x004cd340 (SporeApp(V2).c:97328) [frame]
void FUN_004cd340(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_14 = param_1;
  local_10 = 0x40000000;
  local_c = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  local_8 = this;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_14,*(uint *)((int)this + 0xc));
  if (*(uint *)((int)local_8 + 8) < uVar1) {
    FUN_004ce8b0(local_8,uVar1);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004cd3c0 @ 0x004cd3c0 (SporeApp(V2).c:97353) [ci_lift, frame, unknown_ret]
undefined4 FUN_004cd3c0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = 0;
    FUN_004cea40(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),&local_8);
  }
  else {
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8

// FUN_004cd440 @ 0x004cd440 (SporeApp(V2).c:97371) [frame]
void FUN_004cd440(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    local_c = 0;
    local_8 = 0;
    FUN_004cef00(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),&local_c);
  }
  else {
    FUN_00530c80(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_c
#undef local_8

// FUN_004cd4c0 @ 0x004cd4c0 (SporeApp(V2).c:97391) [frame]
void FUN_004cd4c0(void *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FARR(undefined4, [15], 0x40)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x38;
  }
  else {
    FUN_004cde80(param_1,*(undefined4 **)((int)param_1 + 4),local_40);
  }
  return;
}
#undef local_40

// FUN_004cd530 @ 0x004cd530 (SporeApp(V2).c:97409)
void FUN_004cd530(uint *param_1)
{
  uint uVar1;
  uint local_1c;
  uint local_8;
  
  uVar1 = param_1[1];
  for (local_1c = *param_1; local_1c < uVar1; local_1c = local_1c + 0x34) {
    for (local_8 = *(uint *)(local_1c + 0xc); local_8 < *(uint *)(local_1c + 0x10);
        local_8 = local_8 + 4) {
    }
    FUN_004c0b80((int *)(local_1c + 0xc));
  }
  FUN_00547c90((int *)param_1);
  return;
}

// FUN_004cd5b0 @ 0x004cd5b0 (SporeApp(V2).c:97429) [frame]
void FUN_004cd5b0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_38 GHIDRA_FARR(undefined4, [3], 0x38)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x34) < param_1) {
    FUN_004ce9d0((int *)&local_2c);
    FUN_004cf2c0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x34,local_38);
    for (local_50 = local_2c; local_50 < local_28; local_50 = local_50 + 4) {
    }
    FUN_004c0b80((int *)&local_2c);
  }
  else {
    FUN_004ce110(this,(void *)(param_1 * 0x34 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_50
#undef local_38
#undef local_2c
#undef local_28

// FUN_004cd690 @ 0x004cd690 (SporeApp(V2).c:97453) [frame]
void FUN_004cd690(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(undefined4, [5], 0x18)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14) < param_1) {
    FUN_004cf770(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x14,local_18);
  }
  else {
    FUN_00455ae0(this,(undefined4 *)(param_1 * 0x14 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_18

// FUN_004cd710 @ 0x004cd710 (SporeApp(V2).c:97471)
void FUN_004cd710(void *this, uint param_1, undefined4 *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    FUN_004cfc00(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),param_2);
  }
  else {
    FUN_004ce200(this,(undefined4 *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}

// FUN_004cd790 @ 0x004cd790 (SporeApp(V2).c:97487) [frame]
void FUN_004cd790(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = 0;
    FUN_004d0080(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),&local_8);
  }
  else {
    FUN_004ce270(this,(undefined4 *)(*(int *)this + param_1 * 4),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_8

// FUN_004cd810 @ 0x004cd810 (SporeApp(V2).c:97505)
void FUN_004cd810(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_004ce310(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004cd880 @ 0x004cd880 (SporeApp(V2).c:97525)
void FUN_004cd880(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 1) {
  }
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_004cd8f0 @ 0x004cd8f0 (SporeApp(V2).c:97542)
void FUN_004cd8f0(void *this, undefined1 *param_1)
{
  undefined1 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined1 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_004ce550(this,*(undefined1 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004cd960 @ 0x004cd960 (SporeApp(V2).c:97562) [ci_lift, regvars]
void * FUN_004cd960_ghidra(void *this, uint param_1)
{
  int iVar1;
  void *pvVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_004cde10((void *)((int)this + 0x1c),in_stack_0000001c);
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((void *)((int)this + 0x10),param_1);
    *(int *)((int)this + 8) = iVar1;
    pvVar2 = FUN_004ce7e0(this,*(uint *)((int)this + 8));
    *(void **)((int)this + 4) = pvVar2;
  }
  return this;
}

// FUN_004cda30 @ 0x004cda30 (SporeApp(V2).c:97592)
void FUN_004cda30(void *param_1)
{
  uint *puVar1;
  
  FUN_004d0430(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  puVar1 = *(uint **)((int)param_1 + 4);
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != (uint *)*(uint *)((int)param_1 + 0x30))) {
    if ((puVar1 < *(uint *)((int)param_1 + 0x24)) || (*(uint *)((int)param_1 + 0x28) <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = *(uint *)((int)param_1 + 0x1c);
      *(uint *)((int)param_1 + 0x1c) = (uint)puVar1;
    }
  }
  return;
}

// FUN_004cdad0 @ 0x004cdad0 (SporeApp(V2).c:97614) [ci_lift, frame]
undefined4 * FUN_004cdad0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_2c = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_2c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_004cdb3c: ;
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if (*param_2 == *local_2c) {
      local_c = local_2c;
      goto LAB_004cdb3c;
    }
    local_2c = (uint *)local_2c[3];
  } while( true );
}
#undef local_48
#undef local_2c
#undef local_24
#undef local_1c
#undef local_c

// FUN_004cdbd0 @ 0x004cdbd0 (SporeApp(V2).c:97650) [frame]
undefined4 * FUN_004cdbd0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define local_20 GHIDRA_FARR(char, [4], 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_40 = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_40 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_004cdc42: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_004ce770(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_004ce8b0(this,local_1c);
        }
        local_18[3] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if (*param_2 == *local_40) {
      local_c = local_40;
      goto LAB_004cdc42;
    }
    local_40 = (uint *)local_40[3];
  } while( true );
}
#undef local_40
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004cdd70 @ 0x004cdd70 (SporeApp(V2).c:97705)
bool FUN_004cdd70(int param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = FUN_011fd7e0(param_1);
  if (iVar1 != 0) {
    param_2[2] = iVar1;
    param_2[1] = (uint)*(byte *)(DAT_016f65a0 + 0xf) * *param_2 + param_2[2];
  }
  return iVar1 != 0;
}

// FUN_004cddd0 @ 0x004cddd0 (SporeApp(V2).c:97720)
void FUN_004cddd0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 8) {
  }
  RawVec8_dealloc((int *)param_1);
  return;
}

// FUN_004cde10 @ 0x004cde10 (SporeApp(V2).c:97733)
undefined4 * FUN_004cde10(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)this = 0;
  eastl_fixed_pool_base_init(this,iVar1,0x100,0x10,4);
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0xc) = iVar1 + 0x100;
  *(undefined4 *)((int)this + 0x10) = 0x10;
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_004cde80 @ 0x004cde80 (SporeApp(V2).c:97750)
void FUN_004cde80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_d0;
  int local_cc;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_cc = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_cc == 0) {
      local_cc = 1;
    }
    else {
      local_cc = local_cc << 1;
    }
    if (local_cc == 0) {
      local_d0 = (void *)0x0;
    }
    else {
      local_d0 = (void *)FUN_0042dee0((int)this + 0xc,local_cc * 0x38,4,0);
    }
    pvVar1 = FUN_004c1d80(*(undefined4 **)this,param_1,local_d0);
    if (pvVar1 != (void *)0x0) {
      FUN_0047bb70(pvVar1,param_2);
    }
    pvVar1 = FUN_004c1d80(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar1 + 0x38));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_d0;
    *(void **)((int)this + 4) = pvVar1;
    *(void **)((int)this + 8) = (void *)(local_cc * 0x38 + (int)local_d0);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0xe;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0047bb70(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x38));
    }
    local_34 = *(undefined4 **)((int)this + 4);
    local_30 = (undefined4 *)(*(int *)((int)this + 4) + -0x38);
    while (local_30 != param_1) {
      local_30 = local_30 + -0xe;
      local_34 = local_34 + -0xe;
      puVar3 = local_30;
      puVar4 = local_34;
      for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *local_8;
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
  }
  return;
}

// FUN_004ce110 @ 0x004ce110 (SporeApp(V2).c:97825)
void * FUN_004ce110(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_44;
  uint local_30;
  void *local_28;
  undefined4 *local_24;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != puVar1; local_24 = local_24 + 0xd) {
    FUN_004d1030(local_28,local_24);
    local_28 = (void *)((int)local_28 + 0x34);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_44 = local_28; local_44 < pvVar2; local_44 = (void *)((int)local_44 + 0x34)) {
    for (local_30 = *(uint *)((int)local_44 + 0xcU); local_30 < *(uint *)((int)local_44 + 0x10);
        local_30 = local_30 + 4) {
    }
    FUN_004c0b80((int *)((int)local_44 + 0xcU));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x34) * -0x34
  ;
  return param_1;
}

// FUN_004ce200 @ 0x004ce200 (SporeApp(V2).c:97855)
undefined4 * FUN_004ce200(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *local_18;
  
  for (local_18 = FUN_00424770(param_2,*(undefined4 **)((int)this + 4),param_1);
      local_18 < *(undefined4 **)((int)this + 4); local_18 = local_18 + 4) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

// FUN_004ce270 @ 0x004ce270 (SporeApp(V2).c:97869)
undefined4 * FUN_004ce270(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 1) {
    *local_14 = *local_10;
    local_14 = local_14 + 1;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 1) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}

// FUN_004ce310 @ 0x004ce310 (SporeApp(V2).c:97891)
void FUN_004ce310(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c << 2,4,0);
    }
    pvVar4 = *(void **)this;
    pvVar3 = memcpy(local_60,pvVar4,(int)param_1 - (int)pvVar4);
    puVar1 = (undefined4 *)((int)pvVar3 + ((int)param_1 - (int)pvVar4 >> 2) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar5 = *(int *)((int)this + 4);
    pvVar4 = memcpy(puVar1 + 1,param_1,iVar5 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + (iVar5 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 4) + -4);
    }
    iVar5 = *(int *)((int)this + 4) + -4;
    memmove((void *)(*(int *)((int)this + 4) + (iVar5 - (int)param_1 >> 2) * -4),param_1,
            iVar5 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_004ce550 @ 0x004ce550 (SporeApp(V2).c:97952)
void FUN_004ce550(void *this, undefined1 *param_1, undefined1 *param_2)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined1 *puVar4;
  void *pvVar5;
  void *local_60;
  uint local_5c;
  undefined1 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    iVar2 = *(int *)((int)this + 4) - *(int *)this;
    if (iVar2 == 0) {
      local_5c = 1;
    }
    else {
      local_5c = iVar2 * 2;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c,1,0);
    }
    pvVar5 = *(void **)this;
    pvVar3 = memcpy(local_60,pvVar5,(int)param_1 - (int)pvVar5);
    puVar4 = (undefined1 *)((int)pvVar3 + ((int)param_1 - (int)pvVar5));
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = *param_2;
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar5 = memcpy(puVar4 + 1,param_1,iVar2 - (int)param_1);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_60;
    *(int *)((int)this + 4) = (int)pvVar5 + (iVar2 - (int)param_1);
    *(uint *)((int)this + 8) = (int)local_60 + local_5c;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined1 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined1 **)((int)this + 4) != (undefined1 *)0x0) {
      **(undefined1 **)((int)this + 4) = *(undefined1 *)(*(int *)((int)this + 4) + -1);
    }
    iVar2 = *(int *)((int)this + 4) + -1;
    memmove((void *)(*(int *)((int)this + 4) - (iVar2 - (int)param_1)),param_1,iVar2 - (int)param_1)
    ;
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  }
  return;
}

// FUN_004ce770 @ 0x004ce770 (SporeApp(V2).c:98013)
undefined4 * FUN_004ce770(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d04a0((int *)((int)this + 0x1c),0x10,4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  puVar1[3] = 0;
  return puVar1;
}

// FUN_004ce7e0 @ 0x004ce7e0 (SporeApp(V2).c:98030)
void * FUN_004ce7e0(void *this, uint param_1)
{
  undefined4 local_8;
  
  if ((param_1 & 0x3fffffff) == 3) {
    local_8 = (void *)FUN_004ce850((int *)((int)this + 0x1c));
  }
  else {
    local_8 = *(void **)((int)this + 0x30);
  }
  memset(local_8,0,param_1 << 2);
  *(undefined4 *)((int)local_8 + param_1 * 4) = 0xffffffff;
  return local_8;
}

// FUN_004ce850 @ 0x004ce850 (SporeApp(V2).c:98048)
int FUN_004ce850(int *param_1)
{
  int local_8;
  
  if (*param_1 == 0) {
    local_8 = DoAllocateBuckets_e68c90(param_1[4],"Editor",0);
  }
  else {
    local_8 = *param_1;
    *param_1 = *(int *)*param_1;
  }
  return local_8;
}

// FUN_004ce8b0 @ 0x004ce8b0 (SporeApp(V2).c:98065)
void FUN_004ce8b0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = FUN_004ce7e0(this,param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[3];
      puVar1[3] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
      *(uint **)((int)pvVar3 + (uVar2 % param_1) * 4) = puVar1;
    }
  }
  puVar1 = *(uint **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar1 != (uint *)*(uint *)((int)this + 0x30))) {
    if ((puVar1 < *(uint *)((int)this + 0x24)) || (*(uint *)((int)this + 0x28) <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = *(uint *)((int)this + 0x1c);
      *(uint *)((int)this + 0x1c) = (uint)puVar1;
    }
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar3;
  return;
}

// FUN_004ce9d0 @ 0x004ce9d0 (SporeApp(V2).c:98099)
int * FUN_004ce9d0(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x10;
  return param_1;
}

// FUN_004cea40 @ 0x004cea40 (SporeApp(V2).c:98114) [ci_lift, frame, unknown_ret]
undefined4 FUN_004cea40_ghidra(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xf8);
  void *pvVar1;
  int iVar2;
#define local_f8 GHIDRA_FVAR(void *, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_bc GHIDRA_FVAR(void *, 0xbc)
#define local_b6 GHIDRA_FVAR(undefined1, 0xb6)
#define local_b5 GHIDRA_FVAR(undefined1, 0xb5)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_a8 GHIDRA_FVAR(void *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_8e GHIDRA_FVAR(undefined1, 0x8e)
#define local_8d GHIDRA_FVAR(undefined1, 0x8d)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_f0 = 1;
    }
    else {
      local_f0 = local_1c << 1;
    }
    local_24 = local_f0;
    if (local_1c + param_2 < local_f0) {
      local_f4 = local_f0;
    }
    else {
      local_f4 = local_1c + param_2;
    }
    local_14 = local_f4;
    if (local_f4 == 0) {
      local_f8 = (void *)0x0;
    }
    else {
      local_f8 = (void *)FUN_0042dee0((int)this + 0xc,local_f4 << 2,4,0);
    }
    local_20 = local_f8;
    local_bc = *(void **)this;
    local_b5 = 1;
    iVar2 = (int)param_1 - (int)local_bc;
    pvVar1 = memcpy(local_f8,local_bc,(int)param_1 - (int)local_bc);
    local_c4 = (undefined4 *)((int)pvVar1 + (iVar2 >> 2) * 4);
    local_b6 = 1;
    local_b4 = local_c4;
    local_18 = local_c4;
    FUN_004ab450(&local_c8,local_c4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined4 *)((int)pvVar1 + (iVar2 - (int)param_1 >> 2) * 4);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_20;
    *(undefined4 **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) + param_2 * -4);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      FUN_004d1240(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_5c = local_8 + -param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove(local_8 + -((int)local_5c - (int)param_1 >> 2),param_1,(int)local_5c - (int)param_1);
      for (local_64 = param_1; local_64 != param_1 + param_2; local_64 = local_64 + 1) {
        *local_64 = local_c;
      }
    }
    else {
      local_78 = *(undefined4 **)((int)this + 4);
      local_74 = local_78;
      local_6c = local_78;
      FUN_004ab450(&local_70,local_78,param_2 - local_10,&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      local_a8 = *(void **)((int)this + 4);
      local_a4 = local_8;
      local_a0 = param_1;
      local_88 = local_8;
      local_8c = param_1;
      local_98 = local_8;
      local_94 = param_1;
      local_8e = 1;
      local_8d = 1;
      local_9c = local_a8;
      local_84 = local_a8;
      FUN_004d1240(&local_7c,param_1,(int)local_8,local_a8);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      for (local_b0 = param_1; local_b0 != local_8; local_b0 = local_b0 + 1) {
        *local_b0 = local_c;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b6
#undef local_b5
#undef local_b4
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_8e
#undef local_8d
#undef local_8c
#undef local_88
#undef local_84
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef local_5c
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004cef00 @ 0x004cef00 (SporeApp(V2).c:98270) [frame]
void FUN_004cef00(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x100);
  undefined4 uVar1;
  int iVar2;
#define local_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_20 == 0) {
      local_f4 = 1;
    }
    else {
      local_f4 = local_20 << 1;
    }
    local_28 = local_f4;
    if (local_20 + param_2 < local_f4) {
      local_f8 = local_f4;
    }
    else {
      local_f8 = local_20 + param_2;
    }
    local_18 = local_f8;
    if (local_f8 == 0) {
      local_fc = (undefined4 *)0x0;
    }
    else {
      local_fc = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_f8 << 3,4,0);
    }
    local_24 = local_fc;
    local_1c = FUN_004554f0(*(undefined4 **)this,param_1,local_fc);
    FUN_0052c8f0(local_1c,param_2,param_3);
    local_1c = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),local_1c + param_2 * 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 **)((int)this + 4) = local_1c;
    *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_14 = *(int *)((int)this + 4) - (int)param_1 >> 3;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_14) {
      FUN_00541450(&local_2c,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -8),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 8;
      local_54 = local_8;
      local_50 = local_8 + param_2 * -2;
      while (local_50 != param_1) {
        uVar1 = local_50[-1];
        local_54[-2] = local_50[-2];
        local_54[-1] = uVar1;
        local_54 = local_54 + -2;
        local_50 = local_50 + -2;
      }
      for (local_58 = param_1; local_58 != param_1 + param_2 * 2; local_58 = local_58 + 2) {
        *local_58 = local_10;
        local_58[1] = local_c;
      }
    }
    else {
      FUN_0052c8f0(*(undefined4 **)((int)this + 4),param_2 - local_14,&local_10);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_14) * 8;
      FUN_004d0960(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 8;
      for (local_94 = param_1; local_94 != local_8; local_94 = local_94 + 2) {
        *local_94 = local_10;
        local_94[1] = local_c;
      }
    }
  }
  return;
}
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_94
#undef local_58
#undef local_54
#undef local_50
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004cf2c0 @ 0x004cf2c0 (SporeApp(V2).c:98366) [frame]
void FUN_004cf2c0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x170);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_16c GHIDRA_FVAR(undefined4 *, 0x16c)
#define local_168 GHIDRA_FVAR(uint, 0x168)
#define local_164 GHIDRA_FVAR(uint, 0x164)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FARR(undefined4, [3], 0x3c)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x34) < param_2) {
    local_4c = (*(int *)((int)this + 4) - *(int *)this) / 0x34;
    if (local_4c == 0) {
      local_164 = 1;
    }
    else {
      local_164 = local_4c << 1;
    }
    local_54 = local_164;
    if (local_4c + param_2 < local_164) {
      local_168 = local_164;
    }
    else {
      local_168 = local_4c + param_2;
    }
    local_44 = local_168;
    if (local_168 == 0) {
      local_16c = (undefined4 *)0x0;
    }
    else {
      local_16c = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_168 * 0x34,4,0);
    }
    local_50 = local_16c;
    local_48 = FUN_004d0a40(*(undefined4 **)this,param_1,local_16c);
    FUN_004d0d40(local_48,param_2,param_3);
    puVar3 = local_48 + param_2 * 0xd;
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar4 = FUN_004d10b0(param_1,puVar1,puVar3);
    FUN_004d1130((int)param_1,(int)puVar1,(int)puVar3);
    iVar2 = *(int *)this;
    local_48 = puVar4;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_50;
    *(undefined4 **)((int)this + 4) = local_48;
    *(undefined4 **)((int)this + 8) = local_50 + local_44 * 0xd;
  }
  else if (param_2 != 0) {
    FUN_004098a0(local_3c,param_3);
    FUN_004d08c0(&local_30,param_3 + 3);
    local_40 = (*(int *)((int)this + 4) - (int)param_1) / 0x34;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_40) {
      FUN_004d0c90(&local_58,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x34),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x34 + *(int *)((int)this + 4);
      local_80 = local_8;
      local_7c = local_8 + param_2 * -0xd;
      while (local_7c != param_1) {
        local_80[-0xd] = local_7c[-0xd];
        local_80[-0xc] = local_7c[-0xc];
        local_80[-0xb] = local_7c[-0xb];
        FUN_0041d140(local_80 + -10,local_7c + -10);
        local_80 = local_80 + -0xd;
        local_7c = local_7c + -0xd;
      }
      for (local_94 = param_1; local_94 != param_1 + param_2 * 0xd; local_94 = local_94 + 0xd) {
        FUN_004d1030(local_94,local_3c);
      }
    }
    else {
      FUN_004d0d40(*(undefined4 **)((int)this + 4),param_2 - local_40,local_3c);
      *(uint *)((int)this + 4) = (param_2 - local_40) * 0x34 + *(int *)((int)this + 4);
      FUN_004d0a00(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_40 * 0x34 + *(int *)((int)this + 4);
      for (local_e4 = param_1; local_e4 != local_8; local_e4 = local_e4 + 0xd) {
        FUN_004d1030(local_e4,local_3c);
      }
    }
    for (local_e8 = local_30; local_e8 < local_2c; local_e8 = local_e8 + 4) {
    }
    FUN_004c0b80((int *)&local_30);
  }
  return;
}
#undef local_16c
#undef local_168
#undef local_164
#undef local_e8
#undef local_e4
#undef local_94
#undef local_80
#undef local_7c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_8

// FUN_004cf770 @ 0x004cf770 (SporeApp(V2).c:98472) [frame]
void FUN_004cf770(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x120);
  undefined4 *puVar1;
  int iVar2;
#define local_11c GHIDRA_FVAR(undefined4 *, 0x11c)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    local_2c = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    if (local_2c == 0) {
      local_114 = 1;
    }
    else {
      local_114 = local_2c << 1;
    }
    local_34 = local_114;
    if (local_2c + param_2 < local_114) {
      local_118 = local_114;
    }
    else {
      local_118 = local_2c + param_2;
    }
    local_24 = local_118;
    if (local_118 == 0) {
      local_11c = (undefined4 *)0x0;
    }
    else {
      local_11c = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_118 * 0x14,4,0);
    }
    local_30 = local_11c;
    local_28 = FUN_004d0ac0(*(undefined4 **)this,param_1,local_11c);
    FUN_004d0e90(local_28,param_2,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)FUN_004d0f30(param_1,puVar1,local_28 + param_2 * 5);
    for (local_f4 = param_1; local_f4 != puVar1; local_f4 = local_f4 + 5) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_30;
    *(undefined4 **)((int)this + 4) = local_28;
    *(undefined4 **)((int)this + 8) = local_30 + local_24 * 5;
  }
  else if (param_2 != 0) {
    local_1c = *param_3;
    local_38 = &local_18;
    FUN_00501290(local_38,param_3 + 1);
    local_20 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_20) {
      FUN_004d0dd0(&local_3c,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x14),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x14 + *(int *)((int)this + 4);
      local_64 = local_8;
      local_60 = local_8 + param_2 * -5;
      while (local_60 != param_1) {
        local_64[-5] = local_60[-5];
        local_64[-4] = local_60[-4];
        local_64[-3] = local_60[-3];
        local_64[-2] = local_60[-2];
        local_64[-1] = local_60[-1];
        local_64 = local_64 + -5;
        local_60 = local_60 + -5;
      }
      for (local_68 = param_1; local_68 != param_1 + param_2 * 5; local_68 = local_68 + 5) {
        *local_68 = local_1c;
        local_68[1] = local_18;
        local_68[2] = local_14;
        local_68[3] = local_10;
        local_68[4] = local_c;
      }
    }
    else {
      FUN_004d0e90(*(undefined4 **)((int)this + 4),param_2 - local_20,&local_1c);
      *(uint *)((int)this + 4) = (param_2 - local_20) * 0x14 + *(int *)((int)this + 4);
      FUN_004d0a80(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_20 * 0x14 + *(int *)((int)this + 4);
      for (local_a8 = param_1; local_a8 != local_8; local_a8 = local_a8 + 5) {
        *local_a8 = local_1c;
        local_a8[1] = local_18;
        local_a8[2] = local_14;
        local_a8[3] = local_10;
        local_a8[4] = local_c;
      }
    }
  }
  return;
}
#undef local_11c
#undef local_118
#undef local_114
#undef local_f4
#undef local_a8
#undef local_68
#undef local_64
#undef local_60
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
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004cfc00 @ 0x004cfc00 (SporeApp(V2).c:98585) [frame]
void FUN_004cfc00(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x108);
  undefined4 *puVar1;
  int iVar2;
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4) < param_2) {
    local_28 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_28 == 0) {
      local_100 = 1;
    }
    else {
      local_100 = local_28 << 1;
    }
    local_30 = local_100;
    if (local_28 + param_2 < local_100) {
      local_104 = local_100;
    }
    else {
      local_104 = local_28 + param_2;
    }
    local_20 = local_104;
    if (local_104 == 0) {
      local_108 = (undefined4 *)0x0;
    }
    else {
      local_108 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_104 << 4,4,0);
    }
    local_2c = local_108;
    local_24 = FUN_00476950(*(undefined4 **)this,param_1,local_108);
    uninitialized_fill_n_impl(local_24,param_2,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    local_24 = FUN_0047c1c0(param_1,puVar1,local_24 + param_2 * 4);
    for (local_e0 = param_1; local_e0 != puVar1; local_e0 = local_e0 + 4) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_2c;
    *(undefined4 **)((int)this + 4) = local_24;
    *(undefined4 **)((int)this + 8) = local_2c + local_20 * 4;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    local_c = param_3[3];
    local_1c = *(int *)((int)this + 4) - (int)param_1 >> 4;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_1c) {
      FUN_0047a500(&local_34,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x10),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x10 + *(int *)((int)this + 4);
      FUN_004d0b20(param_1,local_8 + param_2 * -4,local_8);
      for (local_60 = param_1; local_60 != param_1 + param_2 * 4; local_60 = local_60 + 4) {
        *local_60 = local_18;
        local_60[1] = local_14;
        local_60[2] = local_10;
        local_60[3] = local_c;
      }
    }
    else {
      uninitialized_fill_n_impl(*(undefined4 **)((int)this + 4),param_2 - local_1c,&local_18);
      *(uint *)((int)this + 4) = (param_2 - local_1c) * 0x10 + *(int *)((int)this + 4);
      FUN_0047a4c0(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_1c * 0x10 + *(int *)((int)this + 4);
      for (local_a0 = param_1; local_a0 != local_8; local_a0 = local_a0 + 4) {
        *local_a0 = local_18;
        local_a0[1] = local_14;
        local_a0[2] = local_10;
        local_a0[3] = local_c;
      }
    }
  }
  return;
}
#undef local_108
#undef local_104
#undef local_100
#undef local_e0
#undef local_a0
#undef local_60
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004d0080 @ 0x004d0080 (SporeApp(V2).c:98683) [frame]
void FUN_004d0080(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xf8);
  int iVar1;
#define local_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_f0 = 1;
    }
    else {
      local_f0 = local_1c << 1;
    }
    local_24 = local_f0;
    if (local_1c + param_2 < local_f0) {
      local_f4 = local_f0;
    }
    else {
      local_f4 = local_1c + param_2;
    }
    local_14 = local_f4;
    if (local_f4 == 0) {
      local_f8 = (undefined4 *)0x0;
    }
    else {
      local_f8 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_f4 << 2,2,0);
    }
    local_20 = local_f8;
    local_18 = FUN_00477200(*(undefined4 **)this,param_1,local_f8);
    FUN_004d0fd0(local_18,param_2,param_3);
    local_18 = FUN_00477200(param_1,*(undefined4 **)((int)this + 4),local_18 + param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_20;
    *(undefined4 **)((int)this + 4) = local_18;
    *(undefined4 **)((int)this + 8) = local_20 + local_14;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_10) {
      FUN_004d0f60(&local_28,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -4),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_50 = local_8;
      local_4c = local_8 + -param_2;
      while (local_4c != param_1) {
        local_4c = local_4c + -1;
        local_50 = local_50 + -1;
        *local_50 = *local_4c;
      }
      for (local_54 = param_1; local_54 != param_1 + param_2; local_54 = local_54 + 1) {
        *local_54 = local_c;
      }
    }
    else {
      FUN_004d0fd0(*(undefined4 **)((int)this + 4),param_2 - local_10,&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      FUN_004d0b90(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      for (local_90 = param_1; local_90 != local_8; local_90 = local_90 + 1) {
        *local_90 = local_c;
      }
    }
  }
  return;
}
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_90
#undef local_54
#undef local_50
#undef local_4c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004d0430 @ 0x004d0430 (SporeApp(V2).c:98772)
void FUN_004d0430(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(undefined4 **)(param_1 + local_8 * 4);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)local_c[3];
      FUN_004d0c20(this,local_c);
      local_c = puVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_004d04a0 @ 0x004d04a0 (SporeApp(V2).c:98793)
int FUN_004d04a0(int *param_1, int param_2, uint param_3)
{
  int iVar1;
  
  if (param_3 < 9) {
    if (param_2 == 0x10) {
      iVar1 = FUN_004ce850(param_1);
    }
    else {
      iVar1 = param_1[5];
    }
  }
  else if (param_2 == 0x10) {
    iVar1 = FUN_004ce850(param_1);
  }
  else {
    iVar1 = param_1[5];
  }
  return iVar1;
}

// FUN_004d04f0 @ 0x004d04f0 (SporeApp(V2).c:98817)
void FUN_004d04f0(void *this, void *param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 local_68;
  undefined4 local_50;
  
  uVar2 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar2) {
    pvVar3 = Vec4Base_AllocCopyB(this,uVar2,param_1,param_2);
    for (local_50 = *(uint *)this; local_50 < *(uint *)((int)this + 4); local_50 = local_50 + 4) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar3;
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 4;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar2) {
    pvVar3 = (void *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4);
    memcpy(*(void **)this,param_1,(int)pvVar3 - (int)param_1);
    pvVar3 = FUN_00511f70(pvVar3,param_2,*(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar3;
  }
  else {
    pvVar3 = memcpy(*(void **)this,param_1,param_2 - (int)param_1);
    pvVar3 = (void *)((int)pvVar3 + (param_2 - (int)param_1 >> 2) * 4);
    for (local_68 = pvVar3; local_68 < *(void **)((int)this + 4);
        local_68 = (void *)((int)local_68 + 4)) {
    }
    *(void **)((int)this + 4) = pvVar3;
  }
  return;
}

// FUN_004d06e0 @ 0x004d06e0 (SporeApp(V2).c:98858)
void FUN_004d06e0(void *this, void *param_1, int param_2)
{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 local_68;
  undefined4 local_50;
  
  uVar1 = param_2 - (int)param_1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < uVar1) {
    pvVar2 = FUN_00426950(this,uVar1,param_1,param_2);
    for (local_50 = *(uint *)this; local_50 < *(uint *)((int)this + 4); local_50 = local_50 + 1) {
    }
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = pvVar2;
    *(uint *)((int)this + 4) = *(int *)this + uVar1;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this) < uVar1) {
    pvVar2 = (void *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1);
    memcpy(*(void **)this,param_1,(int)pvVar2 - (int)param_1);
    iVar3 = FUN_00475bd0(pvVar2,param_2,*(void **)((int)this + 4));
    *(int *)((int)this + 4) = iVar3;
  }
  else {
    pvVar2 = memcpy(*(void **)this,param_1,param_2 - (int)param_1);
    uVar1 = (int)pvVar2 + (param_2 - (int)param_1);
    for (local_68 = uVar1; local_68 < *(uint *)((int)this + 4); local_68 = local_68 + 1) {
    }
    *(uint *)((int)this + 4) = uVar1;
  }
  return;
}

// FUN_004d08c0 @ 0x004d08c0 (SporeApp(V2).c:98898)
int * FUN_004d08c0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x10;
  FUN_0042c750(this,(void *)*param_1,param_1[1]);
  return this;
}

// FUN_004d0960 @ 0x004d0960 (SporeApp(V2).c:98914)
undefined4 * FUN_004d0960(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *local_28;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 2) {
    if (local_1c != (undefined4 *)0x0) {
      uVar1 = local_28[1];
      *local_1c = *local_28;
      local_1c[1] = uVar1;
    }
    local_1c = local_1c + 2;
  }
  return local_1c;
}

// FUN_004d0a00 @ 0x004d0a00 (SporeApp(V2).c:98935) [frame]
undefined4 FUN_004d0a00(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004d0c90(&local_8,param_1,param_2,param_3);
  return local_8;
}
#undef local_8

// FUN_004d0a40 @ 0x004d0a40 (SporeApp(V2).c:98946)
undefined4 * FUN_004d0a40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_004d10b0(param_1,param_2,param_3);
  FUN_004d1130((int)param_1,(int)param_2,(int)param_3);
  return puVar1;
}

// FUN_004d0a80 @ 0x004d0a80 (SporeApp(V2).c:98958) [frame]
undefined4 FUN_004d0a80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004d0dd0(&local_8,param_1,param_2,param_3);
  return local_8;
}
#undef local_8

// FUN_004d0ac0 @ 0x004d0ac0 (SporeApp(V2).c:98969)
undefined4 * FUN_004d0ac0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *local_20;
  
  puVar1 = FUN_004d11a0(param_1,param_2,param_3);
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 5) {
  }
  return puVar1;
}

// FUN_004d0b20 @ 0x004d0b20 (SporeApp(V2).c:98983)
undefined4 * FUN_004d0b20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_10;
  undefined4 *local_c;
  
  local_10 = param_3;
  local_c = param_2;
  while (local_c != param_1) {
    local_10[-4] = local_c[-4];
    local_10[-3] = local_c[-3];
    local_10[-2] = local_c[-2];
    local_10[-1] = local_c[-1];
    local_10 = local_10 + -4;
    local_c = local_c + -4;
  }
  return local_10;
}

// FUN_004d0b90 @ 0x004d0b90 (SporeApp(V2).c:99004)
undefined4 * FUN_004d0b90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_28;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 1) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_28;
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}

// FUN_004d0c20 @ 0x004d0c20 (SporeApp(V2).c:99022)
void FUN_004d0c20(void *this, undefined4 *param_1)
{
  if (param_1 != *(undefined4 **)((int)this + 0x30)) {
    if ((param_1 < *(undefined4 **)((int)this + 0x24)) ||
       (*(undefined4 **)((int)this + 0x28) <= param_1)) {
      FUN_00f47380((int)param_1);
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0x1c) = param_1;
    }
  }
  return;
}

// FUN_004d0c90 @ 0x004d0c90 (SporeApp(V2).c:99040)
undefined4 * FUN_004d0c90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xd) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
      FUN_004d08c0(local_8 + 3,param_2 + 3);
    }
    local_8 = local_8 + 0xd;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004d0d40 @ 0x004d0d40 (SporeApp(V2).c:99062)
void FUN_004d0d40(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
      FUN_004d08c0(local_8 + 3,param_3 + 3);
    }
    local_8 = local_8 + 0xd;
  }
  return;
}

// FUN_004d0dd0 @ 0x004d0dd0 (SporeApp(V2).c:99082)
undefined4 * FUN_004d0dd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
      local_8[3] = param_2[3];
      local_8[4] = param_2[4];
    }
    local_8 = local_8 + 5;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004d0e90 @ 0x004d0e90 (SporeApp(V2).c:99105)
void FUN_004d0e90(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
      local_8[3] = param_3[3];
      local_8[4] = param_3[4];
    }
    local_8 = local_8 + 5;
  }
  return;
}

// FUN_004d0f30 @ 0x004d0f30 (SporeApp(V2).c:99126) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004d0f30_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  return (undefined4)FUN_004d11a0(param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004d0f60 @ 0x004d0f60 (SporeApp(V2).c:99135)
undefined4 * FUN_004d0f60(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004d0fd0 @ 0x004d0fd0 (SporeApp(V2).c:99154)
void FUN_004d0fd0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
    }
    local_8 = local_8 + 1;
  }
  return;
}

// FUN_004d1030 @ 0x004d1030 (SporeApp(V2).c:99171)
undefined4 * FUN_004d1030(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  this_00 = (undefined4 *)((int)this + 0xc);
  if (this_00 != param_1 + 3) {
    FUN_004769b0(this_00,(void *)*this_00,*(void **)((int)this + 0x10));
    FUN_0042c750(this_00,(void *)param_1[3],param_1[4]);
  }
  return this;
}

// FUN_004d10b0 @ 0x004d10b0 (SporeApp(V2).c:99189)
undefined4 * FUN_004d10b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0xd) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      FUN_004d08c0(param_3 + 3,param_1 + 3);
    }
    param_3 = param_3 + 0xd;
  }
  return param_3;
}

// FUN_004d1130 @ 0x004d1130 (SporeApp(V2).c:99208)
int FUN_004d1130(int param_1, int param_2, int param_3)
{
  undefined4 local_8;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    for (local_8 = *(uint *)(param_1 + 0xc); local_8 < *(uint *)(param_1 + 0x10);
        local_8 = local_8 + 4) {
    }
    FUN_004c0b80((int *)(param_1 + 0xc));
    param_3 = param_3 + 0x34;
  }
  return param_3;
}

// FUN_004d11a0 @ 0x004d11a0 (SporeApp(V2).c:99225)
undefined4 * FUN_004d11a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return param_3;
}

// FUN_004d1240 @ 0x004d1240 (SporeApp(V2).c:99243)
int * FUN_004d1240(int *param_1, void *param_2, int param_3, void *param_4)
{
  void *pvVar1;
  
  pvVar1 = memcpy(param_4,param_2,param_3 - (int)param_2);
  *param_1 = (int)((int)pvVar1 + (param_3 - (int)param_2 >> 2) * 4);
  return param_1;
}

// FUN_004d12a0 @ 0x004d12a0 (SporeApp(V2).c:99255)
#undef DAT_0150c890
#undef DAT_0150c894
#undef DAT_0150c898
#undef DAT_0150c89c
#undef DAT_0150c8a0
#undef DAT_0150c8a4
#undef DAT_0150c8a8
#define DAT_0150c890 (*(undefined4 *)GIMG(0x150c890))
#define DAT_0150c894 (*(undefined4 *)GIMG(0x150c894))
#define DAT_0150c898 (*(undefined4 *)GIMG(0x150c898))
#define DAT_0150c89c (*(undefined4 *)GIMG(0x150c89c))
#define DAT_0150c8a0 (*(undefined4 *)GIMG(0x150c8a0))
#define DAT_0150c8a4 (*(undefined4 *)GIMG(0x150c8a4))
#define DAT_0150c8a8 (*(undefined4 *)GIMG(0x150c8a8))
float10 FUN_004d12a0(uint param_1)
{
  float local_8;
  
  local_8 = 100.0;
  switch(((int)param_1 < 0) - 1 & param_1) {
  case 0: ;
    local_8 = DAT_0150c890;
    break;
  case 1: ;
    local_8 = DAT_0150c894;
    break;
  case 2: ;
    local_8 = DAT_0150c898;
    break;
  case 3: ;
    local_8 = DAT_0150c89c;
    break;
  case 4: ;
    local_8 = DAT_0150c8a0;
    break;
  case 5: ;
    local_8 = DAT_0150c8a4;
    break;
  case 6: ;
    local_8 = DAT_0150c8a8;
  }
  return (float10)local_8;
}
#undef DAT_0150c890
#undef DAT_0150c894
#undef DAT_0150c898
#undef DAT_0150c89c
#undef DAT_0150c8a0
#undef DAT_0150c8a4
#undef DAT_0150c8a8
#define DAT_0150c890 (*(float *)GIMG(0x150c890))
#define DAT_0150c894 (*(float *)GIMG(0x150c894))
#define DAT_0150c898 (*(float *)GIMG(0x150c898))
#define DAT_0150c89c (*(float *)GIMG(0x150c89c))
#define DAT_0150c8a0 (*(float *)GIMG(0x150c8a0))
#define DAT_0150c8a4 (*(float *)GIMG(0x150c8a4))
#define DAT_0150c8a8 (*(float *)GIMG(0x150c8a8))

// FUN_004d1370 @ 0x004d1370 (SporeApp(V2).c:99288) [frame, vcall_this]
undefined4 FUN_004d1370(int param_1)
{
  GHIDRA_FRAME(0x28);
  bool bVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = FUN_00432f10(param_1);
  local_8 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_20 = local_8;
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_c,DAT_015d9950,&local_8);
  if (local_8 != (int *)0x0) {
    local_10 = 0x5deb6a5;
    local_24 = local_8;
    if (((local_8 == (int *)0x0) ||
        (cVar3 = (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x5deb6a5,&local_28), cVar3 == '\0')) ||
       (*(short *)((int)local_28 + 0x12) != 9)) {
      bVar1 = false;
    }
    else {
      puVar5 = FUN_0041e990(local_28);
      local_14 = *puVar5;
      bVar1 = true;
    }
    if (bVar1) {
      local_18 = local_14;
      if (local_8 == (int *)0x0) {
        return local_14;
      }
      (**(code **)(*local_8 + 4))((void *)(local_8));
      return local_18;
    }
  }
  local_1c = 0;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return local_1c;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004d1470 @ 0x004d1470 (SporeApp(V2).c:99347) [vcall_this]
bool FUN_004d1470(int *param_1, undefined4 param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  
  cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), param_2);
  if (cVar2 == '\0') {
    *param_4 = 0;
    *param_3 = 0;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
    puVar3 = FUN_004e1a20(puVar3);
    uVar1 = puVar3[1];
    *param_3 = *puVar3;
    *param_4 = uVar1;
  }
  return cVar2 != '\0';
}

// FUN_004d1510 @ 0x004d1510 (SporeApp(V2).c:99371) [ci_lift, frame, regvars, stackref]
uint FUN_004d1510_ghidra(int *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  iVar3 = 0;
  local_8 = (undefined4 *)0x0;
  uVar2 = FUN_006a0990(param_1,param_2,(int)&stack0xfffffff4,&local_8,0);
  if ((uVar2 & 0xff) != 0) {
    if (iVar3 == 1) {
      *param_3 = *local_8;
      param_3[1] = local_8[1];
      param_3[2] = local_8[2];
      param_3[3] = *local_8;
      param_3[4] = local_8[1];
      uVar1 = local_8[2];
      param_3[5] = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    if (1 < iVar3) {
      *param_3 = *local_8;
      param_3[1] = local_8[1];
      param_3[2] = local_8[2];
      param_3[3] = local_8[3];
      param_3[4] = local_8[4];
      param_3[5] = local_8[5];
      return CONCAT31((int3)((uint)(param_3 + 3) >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_8

// FUN_004d3570 @ 0x004d3570 (SporeApp(V2).c:100285) [ci_lift, frame, regvars, stackref]
undefined4 FUN_004d3570_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000008;
  undefined4 uVar1;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  eastl_hashtable_find_const(param_1,local_c,(uint *)&stack0x00000008);
  if (local_c[0] == *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c[0] + 0xc);
  }
  return uVar1;
}
#undef local_c

// FUN_004d35d0 @ 0x004d35d0 (SporeApp(V2).c:100303) [ci_lift, frame, regvars, stackref]
undefined4 FUN_004d35d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000008;
  undefined4 uVar1;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  eastl_hashtable_find_const(param_1,local_c,(uint *)&stack0x00000008);
  if (local_c[0] == *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
    uVar1 = 0;
  }
  else if (*(uint *)(local_c[0] + 0xc) < 6) {
    uVar1 = *(undefined4 *)(local_c[0] + 0xc);
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}
#undef local_c

// FUN_004d3640 @ 0x004d3640 (SporeApp(V2).c:100324) [ci_lift, frame, regvars, stackref]
undefined4 FUN_004d3640_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000008;
  undefined4 uVar1;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  eastl_hashtable_find_const(param_1,local_c,(uint *)&stack0x00000008);
  if (local_c[0] == *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c[0] + 4);
  }
  return uVar1;
}
#undef local_c

// FUN_004d36a0 @ 0x004d36a0 (SporeApp(V2).c:100344) [ci_lift, frame, regvars, stackref]
#undef _DAT_015d9c4c
#undef _DAT_015d9c50
#undef _DAT_015d9c54
#undef _DAT_015d9c58
#undef _DAT_015d9c5c
#define _DAT_015d9c4c (*(undefined4 *)GIMG(0x15d9c4c))
#define _DAT_015d9c50 (*(undefined4 *)GIMG(0x15d9c50))
#define _DAT_015d9c54 (*(undefined4 *)GIMG(0x15d9c54))
#define _DAT_015d9c58 (*(undefined4 *)GIMG(0x15d9c58))
#define _DAT_015d9c5c (*(undefined4 *)GIMG(0x15d9c5c))
undefined * FUN_004d36a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000008;
  undefined *puVar1;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  eastl_hashtable_find_const(param_1,local_c,(uint *)&stack0x00000008);
  if (local_c[0] == *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
    if ((DAT_015d9c60 & 1) == 0) {
      DAT_015d9c60 = DAT_015d9c60 | 1;
      _DAT_015d9c4c = 0;
      _DAT_015d9c50 = 0;
      _DAT_015d9c54 = 0;
      _DAT_015d9c58 = 0;
      _DAT_015d9c5c = 0;
    }
    puVar1 = &DAT_015d9c4c;
  }
  else {
    puVar1 = (undefined *)(local_c[0] + 4);
  }
  return puVar1;
}
#undef local_c
#undef _DAT_015d9c4c
#undef _DAT_015d9c50
#undef _DAT_015d9c54
#undef _DAT_015d9c58
#undef _DAT_015d9c5c

// FUN_004d3760 @ 0x004d3760 (SporeApp(V2).c:100370) [vcall_this]
undefined4 * FUN_004d3760(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f08c4;
  param_1[2] = 0;
  param_1[3] = 1;
  param_1[4] = 0;
  FUN_006b5060(param_1 + 5);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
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
  param_1[0x27] = 0x40a00000;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0x41200000;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0x40a00000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0x41a00000;
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined1 *)((int)param_1 + 0x101) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 2;
  param_1[0x43] = 0;
  param_1[0x44] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined1 *)((int)param_1 + 0x115) = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0;
  piVar1 = param_1 + 0x4c;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  return param_1;
}

// FUN_004d3b50 @ 0x004d3b50 (SporeApp(V2).c:100452)
undefined4 * FUN_004d3b50(void *this, uint param_1)
{
  FUN_004d3b80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004d3b80 @ 0x004d3b80 (SporeApp(V2).c:100464) [ci_lift, vcall_unknown_this]
void FUN_004d3b80_ghidra(undefined4 *param_1)
{
  uint local_5c;
  uint local_48;
  uint local_34;
  uint local_20;
  uint local_c;
  
  *param_1 = &PTR_FUN_013f08c4;
  if (param_1[0x4c] != 0) {
    (**(code **)(*(int *)param_1[0x4c] + 4))();
  }
  for (local_c = param_1[0x38]; local_c < (uint)param_1[0x39]; local_c = local_c + 4) {
  }
  FUN_00425990(param_1 + 0x38);
  for (local_20 = param_1[0x33]; local_20 < (uint)param_1[0x34]; local_20 = local_20 + 4) {
  }
  FUN_00425990(param_1 + 0x33);
  for (local_34 = param_1[0x2e]; local_34 < (uint)param_1[0x2f]; local_34 = local_34 + 4) {
  }
  FUN_00425990(param_1 + 0x2e);
  for (local_48 = param_1[0x17]; local_48 < (uint)param_1[0x18]; local_48 = local_48 + 4) {
  }
  FUN_00425990(param_1 + 0x17);
  for (local_5c = param_1[0x12]; local_5c < (uint)param_1[0x13]; local_5c = local_5c + 4) {
  }
  FUN_00425990(param_1 + 0x12);
  SP_cString_cString(param_1 + 5);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_004d3cd0 @ 0x004d3cd0 (SporeApp(V2).c:100499)
undefined4 FUN_004d3cd0(void *this, uint param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2;
  if ((uVar1 == 0) || (uVar1 <= param_1)) {
    uVar2 = 0x4330667;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0x48) + param_1 * 4);
  }
  return uVar2;
}

// FUN_004d3d20 @ 0x004d3d20 (SporeApp(V2).c:100517)
undefined4 FUN_004d3d20(int param_1)
{
  return *(undefined4 *)(param_1 + 0x118);
}

// FUN_004d3d40 @ 0x004d3d40 (SporeApp(V2).c:100525)
undefined4 FUN_004d3d40(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x70);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x74);
  }
  return uVar1;
}

// FUN_004d3d70 @ 0x004d3d70 (SporeApp(V2).c:100541)
float10 FUN_004d3d70(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  float fVar1;
  
  if (param_2 == '\0') {
    fVar1 = *(float *)(param_1 + 0x134);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x138);
  }
  return (float10)fVar1;
}

// FUN_004d3da0 @ 0x004d3da0 (SporeApp(V2).c:100557)
void FUN_004d3da0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x134) = param_1;
  *(undefined4 *)((int)this + 0x138) = param_2;
  return;
}

// FUN_004d3dd0 @ 0x004d3dd0 (SporeApp(V2).c:100567) [ci_lift]
void * FUN_004d3dd0_ghidra(void *this, int *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  int local_2c;
  
  FUN_004e0370(this);
  local_2c = 3;
  do {
    local_2c = local_2c + -1;
  } while (-1 < local_2c);
  *(undefined4 *)((int)this + 0x504) = 0;
  *(undefined4 *)((int)this + 0x508) = 0;
  *(undefined4 *)((int)this + 0x50c) = 0;
  *(undefined4 *)((int)this + 0x510) = 0;
  *(undefined4 *)((int)this + 0x514) = 0;
  *(undefined4 *)((int)this + 0x518) = 0;
  piVar1 = (int *)((int)this + 0x51c);
  *piVar1 = 0;
  *(undefined4 *)((int)this + 0x520) = 0;
  *(undefined4 *)((int)this + 0x524) = 0;
  *piVar1 = (int)&_Src_01667bac;
  *(int *)((int)this + 0x520) = *piVar1;
  *(int *)((int)this + 0x524) = *piVar1 + 2;
  piVar1 = (int *)((int)this + 0x52c);
  *piVar1 = 0;
  *(undefined4 *)((int)this + 0x530) = 0;
  *(undefined4 *)((int)this + 0x534) = 0;
  *piVar1 = (int)&_Src_01667bac;
  *(int *)((int)this + 0x530) = *piVar1;
  *(int *)((int)this + 0x534) = *piVar1 + 2;
  *(undefined4 *)((int)this + 0x53c) = 0;
  *(undefined4 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0;
  *(undefined4 *)((int)this + 0x548) = 0;
  *(undefined4 *)((int)this + 0x54c) = 0;
  *(undefined4 *)((int)this + 0x550) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0x42c80000;
  *(undefined4 *)((int)this + 0x570) = 0x43480000;
  *(undefined4 *)((int)this + 0x574) = 0;
  *(undefined1 *)((int)this + 0x578) = 0;
  *(undefined4 *)((int)this + 0x57c) = 0;
  *(undefined4 *)((int)this + 0x588) = 1;
  *(undefined4 *)((int)this + 0x58c) = 0;
  *(undefined4 *)((int)this + 0x590) = 0;
  *(undefined4 *)((int)this + 0x594) = 0;
  *(undefined4 *)((int)this + 0x598) = 0;
  *(undefined4 *)((int)this + 0x59c) = 0;
  *(undefined4 *)((int)this + 0x5a0) = 0;
  *(undefined4 *)((int)this + 0x5a4) = 0;
  *(undefined4 *)((int)this + 0x5a8) = 0;
  *(undefined4 *)((int)this + 0x5ac) = 0;
  *(undefined4 *)((int)this + 0x5b0) = 0;
  *(undefined4 *)((int)this + 0x5b4) = 0;
  *(undefined4 *)((int)this + 0x5b8) = 0;
  *(undefined4 *)((int)this + 0x5bc) = 0;
  *(undefined4 *)((int)this + 0x5c0) = 0;
  *(undefined4 *)((int)this + 0x5c4) = 0;
  *(undefined4 *)((int)this + 0x5c8) = 5000;
  *(undefined4 *)((int)this + 0x5cc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x5d0) = 2;
  *(undefined4 *)((int)this + 0x5d4) = 0;
  *(undefined4 *)((int)this + 0x5d8) = 0;
  *(undefined4 *)((int)this + 0x5dc) = 0;
  *(undefined4 *)((int)this + 0x5e0) = 0;
  *(undefined4 *)((int)this + 0x5e4) = 0;
  *(undefined4 *)((int)this + 0x5e8) = 0;
  *(undefined4 *)((int)this + 0x5ec) = 0;
  *(undefined4 *)((int)this + 0x5f0) = 0;
  *(undefined4 *)((int)this + 0x5f8) = 0;
  *(undefined4 *)((int)this + 0x5fc) = 0;
  *(undefined4 *)((int)this + 0x600) = 0;
  *(undefined4 *)((int)this + 0x604) = 0;
  *(undefined4 *)((int)this + 0x608) = 0;
  *(undefined4 *)((int)this + 0x60c) = 0;
  *(undefined4 *)((int)this + 0x610) = 0;
  *(undefined4 *)((int)this + 0x614) = 0;
  *(undefined4 *)((int)this + 0x61c) = 0;
  *(undefined4 *)((int)this + 0x640) = 0;
  *(undefined4 *)((int)this + 0x648) = 0;
  *(undefined4 *)((int)this + 0x64c) = 0;
  *(undefined4 *)((int)this + 0x650) = 0;
  *(undefined4 *)((int)this + 0x654) = 0;
  *(undefined4 *)((int)this + 0x658) = 0;
  *(undefined4 *)((int)this + 0x65c) = 0;
  *(undefined4 *)((int)this + 0x660) = 0;
  *(undefined4 *)((int)this + 0x664) = 0;
  *(undefined4 *)((int)this + 0x668) = 0;
  *(undefined4 *)((int)this + 0x66c) = 0;
  *(undefined4 *)((int)this + 0x670) = 0;
  *(undefined4 *)((int)this + 0x674) = 0;
  *(undefined4 *)((int)this + 0x678) = 0;
  *(undefined4 *)((int)this + 0x67c) = 0;
  *(undefined4 *)((int)this + 0x680) = 0;
  *(undefined4 *)((int)this + 0x684) = 0;
  *(undefined4 *)((int)this + 0x688) = 0;
  *(undefined4 *)((int)this + 0x68c) = 0;
  *(undefined4 *)((int)this + 0x690) = 0;
  *(undefined4 *)((int)this + 0x694) = 0;
  *(undefined4 *)((int)this + 0x698) = 0;
  *(undefined4 *)((int)this + 0x69c) = 0;
  *(undefined4 *)((int)this + 0x6a0) = 0;
  *(undefined4 *)((int)this + 0x6a4) = 0;
  *(undefined4 *)((int)this + 0x6a8) = 0;
  *(undefined4 *)((int)this + 0x6ac) = 0;
  *(undefined4 *)((int)this + 0x6b0) = 0;
  *(undefined4 *)((int)this + 0x6b4) = 0;
  *(undefined4 *)((int)this + 0x6b8) = 0;
  *(undefined4 *)((int)this + 0x6bc) = 0;
  *(undefined4 *)((int)this + 0x6c0) = 0;
  *(undefined1 *)((int)this + 0x6cc) = param_2;
  *(undefined4 *)((int)this + 0x6d0) = 0;
  FUN_00540470((int *)((int)this + 0x6d4));
  FUN_004e07d0((int *)((int)this + 0x6d4));
  FUN_00540470((int *)((int)this + 0x73c));
  FUN_004e07d0((int *)((int)this + 0x73c));
  FUN_004e0500((int *)((int)this + 0x7a4));
  *(undefined1 *)((int)this + 0x80c) = 0;
  *(undefined1 *)((int)this + 0x80d) = 0;
  FUN_004e0500((int *)((int)this + 0x810));
  FUN_004e0500((int *)((int)this + 0x878));
  FUN_004e0500((int *)((int)this + 0x8e0));
  FUN_004e0500((int *)((int)this + 0x948));
  FUN_004e0500((int *)((int)this + 0x9b0));
  *(int *)((int)this + 0x504) = *param_1;
  *(int *)((int)this + 0x508) = param_1[1];
  *(int *)((int)this + 0x50c) = param_1[2];
  *(int *)((int)this + 0x510) = *param_1;
  *(int *)((int)this + 0x514) = param_1[1];
  *(int *)((int)this + 0x518) = param_1[2];
  if ((*param_1 != 0) && (*(uint *)((int)this + 0x518) >> 0x1e == 1)) {
    SP_SetKeyVariant((int)this + 0x510,1);
  }
  return this;
}

// FUN_004d44e0 @ 0x004d44e0 (SporeApp(V2).c:100705) [ci_lift, unknown_ret]
undefined4 FUN_004d44e0_ghidra(void *param_1)
{
  undefined4 local_44;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  for (local_8 = *(uint *)((int)param_1 + 0x9b0); local_8 < *(uint *)((int)param_1 + 0x9b4);
      local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)((int)param_1 + 0x9b0));
  for (local_10 = *(uint *)((int)param_1 + 0x948); local_10 < *(uint *)((int)param_1 + 0x94c);
      local_10 = local_10 + 4) {
  }
  FUN_00425990((int *)((int)param_1 + 0x948));
  for (local_18 = *(uint *)((int)param_1 + 0x8e0); local_18 < *(uint *)((int)param_1 + 0x8e4);
      local_18 = local_18 + 4) {
  }
  FUN_00425990((int *)((int)param_1 + 0x8e0));
  for (local_20 = *(uint *)((int)param_1 + 0x878); local_20 < *(uint *)((int)param_1 + 0x87c);
      local_20 = local_20 + 4) {
  }
  FUN_00425990((int *)((int)param_1 + 0x878));
  for (local_28 = *(uint *)((int)param_1 + 0x810); local_28 < *(uint *)((int)param_1 + 0x814);
      local_28 = local_28 + 4) {
  }
  FUN_00425990((int *)((int)param_1 + 0x810));
  for (local_30 = *(uint *)((int)param_1 + 0x7a4); local_30 < *(uint *)((int)param_1 + 0x7a8);
      local_30 = local_30 + 4) {
  }
  FUN_00425990((int *)((int)param_1 + 0x7a4));
  FUN_004e3210(*(int **)((int)param_1 + 0x73c),*(int **)((int)param_1 + 0x740));
  FUN_00425990((int *)((int)param_1 + 0x73c));
  FUN_00432d60((int *)((int)param_1 + 0x6d4));
  for (local_44 = *(uint *)((int)param_1 + 0x6b8); local_44 < *(uint *)((int)param_1 + 0x6bc);
      local_44 = local_44 + 0x38) {
  }
  FUN_00427440((int *)((int)param_1 + 0x6b8));
  FUN_004237d0((int *)((int)param_1 + 0x52c));
  FUN_004237d0((int *)((int)param_1 + 0x51c));
  FUN_004e0a60(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004d46b0 @ 0x004d46b0 (SporeApp(V2).c:100755)
float10 FUN_004d46b0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x5ac) * (float10)0.025 * (float10)100.0;
}

// FUN_004d46d0 @ 0x004d46d0 (SporeApp(V2).c:100763)
uint FUN_004d46d0(void *this, int param_1)
{
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if ((uint)(*(int *)((int)this + 0x6d8) - *(int *)((int)this + 0x6d4) >> 2) <= local_8) {
      return 0xffffffff;
    }
    if (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_8 * 4) + 8) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

// FUN_004d4750 @ 0x004d4750 (SporeApp(V2).c:100781)
uint FUN_004d4750(void *this, int param_1)
{
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if ((uint)(*(int *)((int)this + 0x6d8) - *(int *)((int)this + 0x6d4) >> 2) <= local_8) {
      return 0xffffffff;
    }
    if (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_8 * 4) + 0x10) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

// FUN_004d47d0 @ 0x004d47d0 (SporeApp(V2).c:100799)
undefined4 FUN_004d47d0(void *this, undefined4 param_1)
{
  undefined4 local_2c;
  undefined4 local_1c;
  
  switch(param_1) {
  case 0x1e: ;
    local_2c = *(undefined4 *)((int)this + 0x5d4);
    break;
  case 0x1f: ;
    local_2c = *(undefined4 *)((int)this + 0x5d8);
    break;
  case 0x20: ;
    local_2c = *(undefined4 *)((int)this + 0x5dc);
    break;
  case 0x21: ;
    local_2c = *(undefined4 *)((int)this + 0x5e0);
    break;
  case 0x22: ;
    local_2c = *(undefined4 *)((int)this + 0x5e8);
    break;
  case 0x23: ;
    local_2c = *(undefined4 *)((int)this + 0x5f0);
    break;
  case 0x24: ;
    local_2c = *(undefined4 *)((int)this + 0x5ec);
    break;
  case 0x25: ;
    local_2c = *(undefined4 *)((int)this + 0x5e4);
    break;
  default: ;
    local_2c = 0;
    break;
  case 0x3d: ;
    local_2c = *(undefined4 *)((int)this + 0x64c);
    break;
  case 0x3e: ;
    local_2c = *(undefined4 *)((int)this + 0x650);
    break;
  case 0x40: ;
    local_2c = *(undefined4 *)((int)this + 0x654);
    break;
  case 0x41: ;
    local_2c = *(undefined4 *)((int)this + 0x658);
    break;
  case 0x42: ;
    local_2c = *(undefined4 *)((int)this + 0x65c);
    break;
  case 0x43: ;
    local_2c = *(undefined4 *)((int)this + 0x660);
    break;
  case 0x44: ;
    local_2c = *(undefined4 *)((int)this + 0x664);
    break;
  case 0x45: ;
    local_2c = *(undefined4 *)((int)this + 0x668);
    break;
  case 0x46: ;
    local_1c = (undefined4)(longlong)ROUND(*(float *)((int)this + 0x66c));
    local_2c = local_1c;
    break;
  case 0x47: ;
    local_2c = *(undefined4 *)((int)this + 0x670);
    break;
  case 0x48: ;
    local_2c = *(undefined4 *)((int)this + 0x674);
    break;
  case 0x49: ;
    local_2c = *(undefined4 *)((int)this + 0x678);
    break;
  case 0x4a: ;
    local_2c = *(undefined4 *)((int)this + 0x67c);
    break;
  case 0x4b: ;
    local_2c = *(undefined4 *)((int)this + 0x680);
    break;
  case 0x4c: ;
    local_2c = *(undefined4 *)((int)this + 0x684);
    break;
  case 0x4d: ;
    local_2c = *(undefined4 *)((int)this + 0x688);
    break;
  case 0x4e: ;
    local_2c = *(undefined4 *)((int)this + 0x68c);
    break;
  case 0x4f: ;
    local_2c = *(undefined4 *)((int)this + 0x690);
    break;
  case 0x50: ;
    local_2c = *(undefined4 *)((int)this + 0x614);
    break;
  case 0x51: ;
    local_2c = *(undefined4 *)((int)this + 0x698);
    break;
  case 0x52: ;
    local_2c = *(undefined4 *)((int)this + 0x69c);
    break;
  case 0x53: ;
    local_2c = *(undefined4 *)((int)this + 0x6a0);
    break;
  case 0x54: ;
    local_2c = *(undefined4 *)((int)this + 0x6a4);
    break;
  case 0x55: ;
    local_2c = *(undefined4 *)((int)this + 0x6a8);
    break;
  case 0x56: ;
    local_2c = *(undefined4 *)((int)this + 0x6ac);
    break;
  case 0x57: ;
    local_2c = (undefined4)(longlong)ROUND(*(float *)((int)this + 0x644));
  }
  return local_2c;
}

// FUN_004d4ad0 @ 0x004d4ad0 (SporeApp(V2).c:100917) [frame]
void FUN_004d4ad0(int param_1)
{
  GHIDRA_FRAME(0x140);
  int iVar1;
#define local_13c GHIDRA_FVAR(uint *, 0x13c)
#define local_138 GHIDRA_FVAR(uint *, 0x138)
#define local_134 GHIDRA_FVAR(uint *, 0x134)
#define local_130 GHIDRA_FVAR(uint *, 0x130)
#define local_12c GHIDRA_FVAR(uint *, 0x12c)
#define local_128 GHIDRA_FVAR(uint *, 0x128)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(void *, 0x70)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_00540470(&local_74);
  FUN_004e07d0((int *)&local_74);
  local_128 = (uint *)(param_1 + 0x5ec);
  if (*local_128 < *(uint *)(param_1 + 0x5f0)) {
    local_128 = (uint *)(param_1 + 0x5f0);
  }
  local_12c = (uint *)(param_1 + 0x5e8);
  if (*local_12c < *(uint *)(param_1 + 0x5e4)) {
    local_12c = (uint *)(param_1 + 0x5e4);
  }
  if (*local_12c < *local_128) {
    local_130 = local_128;
  }
  else {
    local_130 = local_12c;
  }
  local_8 = *local_130;
  local_134 = (uint *)(param_1 + 0x5e0);
  if (*local_134 < *(uint *)(param_1 + 0x5dc)) {
    local_134 = (uint *)(param_1 + 0x5dc);
  }
  local_138 = (uint *)(param_1 + 0x5d4);
  if (*local_138 < *(uint *)(param_1 + 0x5d8)) {
    local_138 = (uint *)(param_1 + 0x5d8);
  }
  if (*local_138 < *local_134) {
    local_13c = local_134;
  }
  else {
    local_13c = local_138;
  }
  local_c = *local_13c;
  if (local_8 < local_c) {
    *(undefined4 *)(param_1 + 0x6b4) = 2;
  }
  else if (local_c < local_8) {
    *(undefined4 *)(param_1 + 0x6b4) = 1;
  }
  if (*(uint *)(param_1 + 0x5e8) == local_8) {
    local_78 = 0x22;
    push_back_0173a0(&local_74,&local_78);
  }
  if (*(uint *)(param_1 + 0x5e4) == local_8) {
    local_7c = 0x25;
    push_back_0173a0(&local_74,&local_7c);
  }
  if (*(uint *)(param_1 + 0x5ec) == local_8) {
    local_80 = 0x24;
    push_back_0173a0(&local_74,&local_80);
  }
  if (*(uint *)(param_1 + 0x5f0) == local_8) {
    local_84 = 0x23;
    push_back_0173a0(&local_74,&local_84);
  }
  iVar1 = FUN_00a68fb0(&DAT_01601760,((int)local_70 - (int)local_74 >> 2) - 1);
  *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)((int)local_74 + iVar1 * 4);
  FUN_004769b0(&local_74,local_74,local_70);
  if (*(uint *)(param_1 + 0x5d4) == local_8) {
    local_88 = 0x1e;
    push_back_0173a0(&local_74,&local_88);
  }
  if (*(uint *)(param_1 + 0x5dc) == local_8) {
    local_8c = 0x20;
    push_back_0173a0(&local_74,&local_8c);
  }
  if (*(uint *)(param_1 + 0x5d8) == local_8) {
    local_90 = 0x1f;
    push_back_0173a0(&local_74,&local_90);
  }
  if (*(uint *)(param_1 + 0x5e0) == local_8) {
    local_94 = 0x21;
    push_back_0173a0(&local_74,&local_94);
  }
  if ((int)local_70 - (int)local_74 >> 2 == 0) {
    *(undefined4 *)(param_1 + 0x624) = 0x1e;
  }
  else {
    iVar1 = size((int *)&local_74);
    iVar1 = FUN_00a68fb0(&DAT_01601760,iVar1 - 1);
    *(undefined4 *)(param_1 + 0x624) = *(undefined4 *)((int)local_74 + iVar1 * 4);
  }
  FUN_004e1bf0((uint *)&local_74);
  return;
}
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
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
#undef local_c
#undef local_8

// FUN_004d4f10 @ 0x004d4f10 (SporeApp(V2).c:101029) [ci_lift, frame, vcall_this]
undefined1 FUN_004d4f10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  cVar1 = FUN_004bafc0(param_1,(int *)&local_8);
  if (cVar1 == '\0') {
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    uVar2 = 0;
  }
  else {
    *(int *)((int)this + 0x504) = *param_1;
    *(int *)((int)this + 0x508) = param_1[1];
    *(int *)((int)this + 0x50c) = param_1[2];
    *(int *)((int)this + 0x510) = *param_1;
    *(int *)((int)this + 0x514) = param_1[1];
    *(int *)((int)this + 0x518) = param_1[2];
    if (*(uint *)((int)this + 0x518) >> 0x1e == 1) {
      SP_SetKeyVariant((int)this + 0x510,1);
    }
    uVar3 = FUN_004d5020(this,(int)local_8);
    uVar2 = (undefined1)uVar3;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return uVar2;
}
#undef local_8

// FUN_004d8c10 @ 0x004d8c10 (SporeApp(V2).c:102203) [ci_lift, frame]
void FUN_004d8c10_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x470);
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define local_46c GHIDRA_FVAR(int *, 0x46c)
#define local_468 GHIDRA_FVAR(char *, 0x468)
#define local_448 GHIDRA_FVAR(uint, 0x448)
#define local_43c GHIDRA_FVAR(int, 0x43c)
#define local_430 GHIDRA_FVAR(uint, 0x430)
#define local_42c GHIDRA_FARR(int, [5], 0x42c)
#define local_418 GHIDRA_FVAR(int, 0x418)
#define local_414 GHIDRA_FVAR(int, 0x414)
#define local_410 GHIDRA_FVAR(undefined4, 0x410)
#define local_40c GHIDRA_FVAR(uint, 0x40c)
#define local_408 GHIDRA_FARR(undefined1, [1024], 0x408)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  if (param_2 == '\0') {
    local_468 = (char *)((int)this + 0x80c);
  }
  else {
    local_468 = (char *)((int)this + 0x80d);
  }
  local_8 = local_468;
  if (*local_468 == '\0') {
    local_40c = 0;
    memset(local_408,0,0x3f8);
    local_430 = 0;
    iVar1 = *(int *)(**(int **)(param_1 + 0x17c) + 0x388);
    iVar2 = *(int *)(**(int **)(param_1 + 0x17c) + 900);
    for (; local_430 < (uint)((iVar1 - iVar2) / 0x468); local_430 = local_430 + 1) {
      iVar4 = local_430 * 0x468 + *(int *)(**(int **)(param_1 + 0x17c) + 900);
      if (*(uint *)(iVar4 + 0x21c) < 0xff) {
        *(uint *)(local_408 + *(int *)(iVar4 + 0x21c) * 4 + -4) = local_430;
      }
    }
    local_418 = (int)this + 0x948;
    local_414 = (int)this + 0x9b0;
    local_410 = 0;
    if (param_2 == '\0') {
      local_46c = local_42c;
    }
    else {
      local_46c = &local_418;
    }
    for (local_43c = 0; local_46c[local_43c] != 0; local_43c = local_43c + 1) {
      piVar3 = (int *)local_46c[local_43c];
      local_448 = 0;
      iVar1 = piVar3[1];
      iVar2 = *piVar3;
      for (; local_448 < (uint)(iVar1 - iVar2 >> 2); local_448 = local_448 + 1) {
        *(undefined4 *)(*piVar3 + local_448 * 4) =
             *(undefined4 *)(local_408 + *(int *)(*piVar3 + local_448 * 4) * 4 + -4);
      }
    }
    *local_8 = '\x01';
  }
  return;
}
#undef local_46c
#undef local_468
#undef local_448
#undef local_43c
#undef local_430
#undef local_42c
#undef local_418
#undef local_414
#undef local_410
#undef local_40c
#undef local_408
#undef local_8

// FUN_004d8ee0 @ 0x004d8ee0 (SporeApp(V2).c:102268)
int FUN_004d8ee0(void *this, int param_1)
{
  FUN_004d8c10(this,param_1,'\0');
  return (int)this + 0x810;
}

// FUN_004d8f10 @ 0x004d8f10 (SporeApp(V2).c:102277)
int FUN_004d8f10(void *this, int param_1)
{
  bool bVar1;
  undefined4 local_1c;
  
  bVar1 = *(int *)(**(int **)(param_1 + 0x17c) + 0x31c) == *(int *)((int)this + 0x518);
  FUN_004d8c10(this,param_1,bVar1);
  if (bVar1) {
    local_1c = (int)this + 0x948;
  }
  else {
    local_1c = (int)this + 0x878;
  }
  return local_1c;
}

// FUN_004d8f90 @ 0x004d8f90 (SporeApp(V2).c:102296)
int FUN_004d8f90(void *this, int param_1)
{
  bool bVar1;
  undefined4 local_1c;
  
  bVar1 = *(int *)(**(int **)(param_1 + 0x17c) + 0x31c) == *(int *)((int)this + 0x518);
  FUN_004d8c10(this,param_1,bVar1);
  if (bVar1) {
    local_1c = (int)this + 0x9b0;
  }
  else {
    local_1c = (int)this + 0x8e0;
  }
  return local_1c;
}

// FUN_004d9010 @ 0x004d9010 (SporeApp(V2).c:102315) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004d9010_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_004d8ee0(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004d9050 @ 0x004d9050 (SporeApp(V2).c:102333) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004d9050_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_004d8f90(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004d9070 @ 0x004d9070 (SporeApp(V2).c:102342)
int FUN_004d9070(int param_1)
{
  return *(int *)(param_1 + 0x814) - *(int *)(param_1 + 0x810) >> 2;
}

// FUN_004da440 @ 0x004da440 (SporeApp(V2).c:102909)
int * FUN_004da440(int *param_1)
{
  int local_f4;
  int local_ec;
  int local_e4;
  int local_dc;
  int local_d4;
  int local_cc;
  int local_c4;
  int local_bc;
  int local_b4;
  int local_ac;
  int local_a4;
  int local_9c;
  int local_94;
  int local_8c;
  int local_84;
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;
  int local_24;
  int local_1c;
  int local_14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 2;
  param_1[4] = 0;
  param_1[5] = 0;
  local_14 = 2;
  do {
    local_14 = local_14 + -1;
  } while (-1 < local_14);
  local_1c = 2;
  do {
    local_1c = local_1c + -1;
  } while (-1 < local_1c);
  local_24 = 2;
  do {
    local_24 = local_24 + -1;
  } while (-1 < local_24);
  local_2c = 2;
  do {
    local_2c = local_2c + -1;
  } while (-1 < local_2c);
  local_34 = 2;
  do {
    local_34 = local_34 + -1;
  } while (-1 < local_34);
  local_3c = 2;
  do {
    local_3c = local_3c + -1;
  } while (-1 < local_3c);
  local_44 = 2;
  do {
    local_44 = local_44 + -1;
  } while (-1 < local_44);
  local_4c = 2;
  do {
    local_4c = local_4c + -1;
  } while (-1 < local_4c);
  local_54 = 2;
  do {
    local_54 = local_54 + -1;
  } while (-1 < local_54);
  local_5c = 2;
  do {
    local_5c = local_5c + -1;
  } while (-1 < local_5c);
  local_64 = 2;
  do {
    local_64 = local_64 + -1;
  } while (-1 < local_64);
  local_6c = 2;
  do {
    local_6c = local_6c + -1;
  } while (-1 < local_6c);
  local_74 = 2;
  do {
    local_74 = local_74 + -1;
  } while (-1 < local_74);
  local_7c = 2;
  do {
    local_7c = local_7c + -1;
  } while (-1 < local_7c);
  local_84 = 2;
  do {
    local_84 = local_84 + -1;
  } while (-1 < local_84);
  local_8c = 2;
  do {
    local_8c = local_8c + -1;
  } while (-1 < local_8c);
  local_94 = 2;
  do {
    local_94 = local_94 + -1;
  } while (-1 < local_94);
  local_9c = 2;
  do {
    local_9c = local_9c + -1;
  } while (-1 < local_9c);
  local_a4 = 2;
  do {
    local_a4 = local_a4 + -1;
  } while (-1 < local_a4);
  local_ac = 2;
  do {
    local_ac = local_ac + -1;
  } while (-1 < local_ac);
  local_b4 = 2;
  do {
    local_b4 = local_b4 + -1;
  } while (-1 < local_b4);
  local_bc = 2;
  do {
    local_bc = local_bc + -1;
  } while (-1 < local_bc);
  local_c4 = 2;
  do {
    local_c4 = local_c4 + -1;
  } while (-1 < local_c4);
  local_cc = 2;
  do {
    local_cc = local_cc + -1;
  } while (-1 < local_cc);
  local_d4 = 2;
  do {
    local_d4 = local_d4 + -1;
  } while (-1 < local_d4);
  local_dc = 2;
  do {
    local_dc = local_dc + -1;
  } while (-1 < local_dc);
  local_e4 = 2;
  do {
    local_e4 = local_e4 + -1;
  } while (-1 < local_e4);
  local_ec = 2;
  do {
    local_ec = local_ec + -1;
  } while (-1 < local_ec);
  local_f4 = 2;
  do {
    local_f4 = local_f4 + -1;
  } while (-1 < local_f4);
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0x7f7fffff;
  param_1[199] = 0x7f7fffff;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = -1;
  param_1[0xcc] = 0;
  *(undefined1 *)(param_1 + 0xcd) = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0x3f800000;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 1;
  param_1[0xdc] = 1;
  param_1[0xdd] = 0x41200000;
  param_1[0xde] = 0x41700000;
  param_1[0xdf] = 0x42700000;
  param_1[0xe0] = 0x43200000;
  param_1[0xe1] = 0x3fa00000;
  *(undefined1 *)(param_1 + 0xe2) = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0x3f800000;
  param_1[0xe6] = 0x3f800000;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  ByteFixedBuf_Identity(param_1 + 0xea);
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  ByteFixedBuf_Identity(param_1 + 0xef);
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  ByteFixedBuf_Identity(param_1 + 0xf4);
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  ByteFixedBuf_Identity(param_1 + 0xfa);
  param_1[0xfc] = 4;
  param_1[0xfd] = 2;
  param_1[0xfe] = 0;
  param_1[0xff] = 1;
  param_1[0x100] = 5;
  param_1[0x101] = 1;
  param_1[0x102] = 3;
  param_1[0x103] = 6;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 1;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  return param_1;
}

// FUN_004db1b0 @ 0x004db1b0 (SporeApp(V2).c:103159) [ci_lift, vcall_unknown_this]
void FUN_004db1b0_ghidra(int *param_1)
{
  uint local_48;
  uint local_34;
  uint local_20;
  uint local_c;
  
  if (param_1[0x10f] != 0) {
    (**(code **)(*(int *)param_1[0x10f] + 4))();
  }
  for (local_c = param_1[0xf7]; local_c < (uint)param_1[0xf8]; local_c = local_c + 4) {
  }
  FUN_00425990(param_1 + 0xf7);
  for (local_20 = param_1[0xf1]; local_20 < (uint)param_1[0xf2]; local_20 = local_20 + 4) {
  }
  FUN_00425990(param_1 + 0xf1);
  for (local_34 = param_1[0xec]; local_34 < (uint)param_1[0xed]; local_34 = local_34 + 4) {
  }
  FUN_00425990(param_1 + 0xec);
  for (local_48 = param_1[0xe7]; local_48 < (uint)param_1[0xe8]; local_48 = local_48 + 4) {
  }
  FUN_00425990(param_1 + 0xe7);
  FUN_004237d0(param_1);
  return;
}

// FUN_004db2c0 @ 0x004db2c0 (SporeApp(V2).c:103188) [ci_lift]
undefined4 * FUN_004db2c0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013f08ec;
  FUN_005640f0(param_1 + 1);
  FUN_005640f0(param_1 + 9);
  FUN_005640f0(param_1 + 0x11);
  FUN_005640f0(param_1 + 0x19);
  FUN_005640f0(param_1 + 0x21);
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_005640f0(param_1 + 0x2c);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  return param_1;
}

// FUN_004db3b0 @ 0x004db3b0 (SporeApp(V2).c:103212)
undefined4 * FUN_004db3b0(void *this, uint param_1)
{
  FUN_004db3e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004db3e0 @ 0x004db3e0 (SporeApp(V2).c:103224)
void FUN_004db3e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f08ec;
  FUN_004dcaa0((int)param_1);
  if (param_1[0x34] != 0) {
    FUN_004039f0(param_1 + 0x34);
  }
  FUN_004e1480((int)(param_1 + 0x2c));
  FUN_004e0f20((int)(param_1 + 0x21));
  FUN_004e0f20((int)(param_1 + 0x19));
  FUN_004e0f20((int)(param_1 + 0x11));
  FUN_004e0f20((int)(param_1 + 9));
  FUN_004e0f20((int)(param_1 + 1));
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_004db620 @ 0x004db620 (SporeApp(V2).c:103301) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_004db620_ghidra(void *this, int *param_1, int param_2, int param_3, uint param_4)
{
  undefined4 local_8;
  
  *(int **)this = param_1;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 8) = param_3;
  *(uint *)((int)this + 0xc) = param_4;
  *(undefined4 *)((int)this + 0x10) = 0;
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && (*(int *)((int)this + 8) != 0)) {
    for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
      (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,*(undefined4 *)(param_3 + local_8 * 4));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004dc730 @ 0x004dc730 (SporeApp(V2).c:103761)
undefined4 FUN_004dc730(void)
{
  return DAT_015d9670;
}

// FUN_004dc920 @ 0x004dc920 (SporeApp(V2).c:103843)
undefined4 FUN_004dc920(void)
{
  return DAT_015d9674;
}

// FUN_004dc930 @ 0x004dc930 (SporeApp(V2).c:103851)
undefined4 FUN_004dc930(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2b978c46;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_004dcaa0 @ 0x004dcaa0 (SporeApp(V2).c:103904) [frame, vcall_this]
#undef DAT_015d9780
#define DAT_015d9780 (*(undefined4 *)GIMG(0x15d9780))
void FUN_004dcaa0(int param_1)
{
  GHIDRA_FRAME(0x48);
  void *pvVar1;
  int *piVar2;
#define local_48 GHIDRA_FARR(int, [2], 0x48)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_004039f0((int *)(param_1 + 0xd0));
  local_c = 0;
  local_8 = (int *)0x0;
  piVar2 = FUN_00564140((void *)(param_1 + 4),local_18);
  local_c = *piVar2;
  local_8 = (int *)piVar2[1];
  while( true ) {
    local_1c = (int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
    local_20 = *local_1c;
    if (local_c == local_20) break;
    local_28 = *(void **)(local_c + 0xc);
    local_24 = local_28;
    if (local_28 != (void *)0x0) {
      FUN_004d44e0(local_28);
      FUN_00f47380((int)local_24);
    }
    FUN_0051d140(&local_c);
  }
  FUN_004e3590(*(int *)(param_1 + 8),*(uint *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar2 = FUN_00564140((void *)(param_1 + 0x44),local_30);
  local_c = *piVar2;
  local_8 = (int *)piVar2[1];
  while( true ) {
    local_34 = (int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x4c) * 4);
    local_38 = *local_34;
    if (local_c == local_38) break;
    local_40 = *(void **)(local_c + 0xc);
    local_3c = local_40;
    if (local_40 != (void *)0x0) {
      FUN_004d44e0(local_40);
      FUN_00f47380((int)local_3c);
    }
    FUN_0051d140(&local_c);
  }
  FUN_004e3590(*(int *)(param_1 + 0x48),*(uint *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x50) = 0;
  piVar2 = FUN_00564140((void *)(param_1 + 0x84),local_48);
  local_c = *piVar2;
  local_8 = (int *)piVar2[1];
  while (local_c != *(int *)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x8c) * 4)) {
    pvVar1 = *(void **)(local_c + 0xc);
    if (pvVar1 != (void *)0x0) {
      FUN_004d44e0(pvVar1);
      FUN_00f47380((int)pvVar1);
    }
    local_c = *(int *)(local_c + 0x10);
    while (local_c == 0) {
      local_8 = local_8 + 1;
      local_c = *local_8;
    }
  }
  FUN_004e3590(*(int *)(param_1 + 0x88),*(uint *)(param_1 + 0x8c));
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_004e3590(*(int *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004e3590(*(int *)(param_1 + 0x68),*(uint *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x70) = 0;
  FUN_004e3760(*(int *)(param_1 + 0xb4),*(uint *)(param_1 + 0xb8));
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_004247f0(&DAT_015d9780,DAT_015d9780,DAT_015d9784);
  local_10 = (int *)FUN_0067de20();
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 0x1c))((void *)(local_10), PTR_s_species_query_0150c908);
  }
  return;
}
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d9780
#define DAT_015d9780 (*(int * *)GIMG(0x15d9780))

// FUN_004df2d0 @ 0x004df2d0 (SporeApp(V2).c:104884)
float10 FUN_004df2d0(float *param_1)
{
  float10 fVar1;
  
  fVar1 = FUN_004b8900((int *)&DAT_01601760,(double)*param_1,(double)param_1[1]);
  return (float10)(float)fVar1;
}

// FUN_004df3e0 @ 0x004df3e0 (SporeApp(V2).c:104924)
void FUN_004df3e0(void *this, int param_1)
{
  FUN_004df310(this,(int *)(param_1 + 0x504));
  return;
}

// FUN_004df400 @ 0x004df400 (SporeApp(V2).c:104933)
int FUN_004df400(int param_1)
{
  return param_1 + 0xa4;
}

// FUN_004df6d0 @ 0x004df6d0 (SporeApp(V2).c:105040) [frame]
void * FUN_004df6d0(void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
#define local_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar2 = FUN_004e0f80(param_1,local_18,param_2);
  local_8 = piVar2[1];
  local_c = *piVar2;
  if ((local_c == *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) ||
     (*(int *)(local_c + 0xc) == 0)) {
    local_10 = (void *)0x0;
  }
  else {
    local_10 = *(void **)(local_c + 0xc);
    if (*(int *)((int)local_10 + 0x53c) == 0) {
      FUN_004d34f0();
      cVar1 = FUN_004d4f10(local_10,(int *)((int)local_10 + 0x504));
      if (cVar1 == '\0') {
        local_10 = (void *)0x0;
      }
    }
  }
  return local_10;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_004df790 @ 0x004df790 (SporeApp(V2).c:105072)
undefined4 FUN_004df790(void *this, uint *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e0050(this,0xdada0591,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004df830(this,param_1,iVar1,param_2);
  }
  return uVar2;
}

// FUN_004df7d0 @ 0x004df7d0 (SporeApp(V2).c:105090)
undefined4 FUN_004df7d0(void *this, uint *param_1, undefined4 param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e0050(this,param_2,0);
  if (iVar1 == 0) {
    iVar1 = FUN_004e0050(this,0xdada0591,0);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004df830(this,param_1,iVar1,param_3);
  }
  return uVar2;
}

// FUN_004df830 @ 0x004df830 (SporeApp(V2).c:105111) [frame]
uint FUN_004df830(void *this, uint *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xb0);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
#define local_ac GHIDRA_FARR(undefined1, [16], 0xac)
#define local_9c GHIDRA_FARR(uint, [6], 0x9c)
#define local_84 GHIDRA_FARR(int, [3], 0x84)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FARR(undefined4, [2], 0x68)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [8], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(int *, [11], 0x38)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_004e0f80((void *)((int)this + 100),&local_c,param_1);
  local_5c = (int *)(*(int *)((int)this + 0x68) + *(int *)((int)this + 0x6c) * 4);
  local_60 = *local_5c;
  if (local_c == local_60) {
    piVar2 = FUN_004e0f80((void *)((int)this + 0x84),local_68,param_1);
    local_c = *piVar2;
    local_8 = (int *)piVar2[1];
    local_6c = (int *)(*(int *)((int)this + 0x88) + *(int *)((int)this + 0x8c) * 4);
    local_70 = *local_6c;
    if (local_c != local_70) {
      local_78 = *(void **)(local_c + 0xc);
      local_74 = local_78;
      if (local_78 != (void *)0x0) {
        FUN_004d44e0(local_78);
        FUN_00f47380((int)local_74);
      }
      FUN_004e11e0((void *)((int)this + 0x84),local_84,local_c,local_8);
    }
    local_50 = (void *)0x0;
    local_4c = (void *)0x0;
    local_48 = 0;
    ByteFixedBuf_Identity(local_44);
    FUN_004e17e0(&local_50,2);
    puVar3 = FUN_00558960(local_ac,0x3cc89b1,0,-0x6ec4dc42);
    FUN_004e18e0(&local_50,puVar3);
    FUN_004e1780(local_9c);
    FUN_00540470(local_38);
    FUN_004e0810((int *)local_38);
    FUN_004cd3c0(local_38,1);
    local_3c = FUN_004d2200((int *)local_38,param_2,1,0,'\0',(uint *)&local_50);
    if (local_3c == 0) {
      local_3c = FUN_004d2200((int *)local_38,param_2,1,0,'\x01',(uint *)&local_50);
    }
    if (local_3c == 0) {
      FUN_004e1bf0((uint *)local_38);
      uVar5 = FUN_004e1780((uint *)&local_50);
      uVar5 = uVar5 & 0xffffff00;
    }
    else {
      local_58 = *local_38[0];
      *param_3 = *(undefined4 *)(local_58 + 0x504);
      param_3[1] = *(undefined4 *)(local_58 + 0x508);
      param_3[2] = *(undefined4 *)(local_58 + 0x50c);
      piVar2 = (int *)FUN_004e0560((void *)((int)this + 100),param_1);
      *piVar2 = local_58;
      FUN_004e1bf0((uint *)local_38);
      FUN_004e39a0(local_50,local_4c);
      uVar4 = FUN_004ab0d0((int *)&local_50);
      uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    iVar1 = *(int *)(local_c + 0xc);
    *param_3 = *(undefined4 *)(iVar1 + 0x504);
    param_3[1] = *(undefined4 *)(iVar1 + 0x508);
    param_3[2] = *(undefined4 *)(iVar1 + 0x50c);
    uVar5 = CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return uVar5;
}
#undef local_ac
#undef local_9c
#undef local_84
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_c
#undef local_8
