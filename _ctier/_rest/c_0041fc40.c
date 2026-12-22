/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0041fc40 @ 0x0041fc40 (SporeApp(V2).c:20193) [frame]
undefined4 * FUN_0041fc40(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  bool bVar2;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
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
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0041fcd4: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_004251b0(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_004252b0(this,local_1c);
        }
        local_18[4] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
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
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_0041fcd4;
    }
    local_3c = (uint *)local_3c[4];
  } while( true );
}
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0041fe00 @ 0x0041fe00 (SporeApp(V2).c:20255) [frame]
undefined4 * FUN_0041fe00(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  bool bVar2;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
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
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0041fe94: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_00425240(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_004252b0(this,local_1c);
        }
        local_18[4] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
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
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_0041fe94;
    }
    local_3c = (uint *)local_3c[4];
  } while( true );
}
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0041ffc0 @ 0x0041ffc0 (SporeApp(V2).c:20317) [frame]
void FUN_0041ffc0(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = 0xc;
    local_c = *(void **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0xc;
    if (local_c != (void *)0x0) {
      memset(local_c,0,0xc);
    }
  }
  else {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    FUN_004e3e10(param_1,*(undefined4 **)((int)param_1 + 4),&local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00420050 @ 0x00420050 (SporeApp(V2).c:20345)
undefined4 * FUN_00420050(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return this;
}

// FUN_00420090 @ 0x00420090 (SporeApp(V2).c:20357) [ci_lift]
void * FUN_00420090_ghidra(void *param_1)
{
  FUN_00425860(param_1,0);
  return param_1;
}

// FUN_004200b0 @ 0x004200b0 (SporeApp(V2).c:20368) [frame]
void FUN_004200b0(int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  FUN_00420050(local_14,param_1 + 2);
  while (local_14[0] != param_1[6]) {
    FUN_00401f20(local_14[0]);
    FUN_004253c0(local_14);
  }
  FUN_00501ef0(param_1);
  return;
}
#undef local_14

// FUN_00420120 @ 0x00420120 (SporeApp(V2).c:20384) [frame]
uint * FUN_00420120(void *this, uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
#define local_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  puVar1 = FUN_00565740((void *)(param_2 * 0x2c + (int)this),local_30);
  FUN_004258b0(&local_20,(void *)(param_2 * 0x2c + (int)this),this,(int)this + 0x160,puVar1);
  FUN_004258f0(&local_20);
  *param_1 = local_20;
  FUN_00420050(param_1 + 1,local_1c);
  param_1[5] = local_c;
  param_1[6] = local_8;
  return param_1;
}
#undef local_30
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_004201a0 @ 0x004201a0 (SporeApp(V2).c:20406) [frame]
uint * FUN_004201a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
#define local_20 GHIDRA_FARR(uint, [7], 0x20)
  
  puVar1 = FUN_00420200(this,local_20);
  *param_1 = *puVar1;
  FUN_00420050(param_1 + 1,puVar1 + 1);
  param_1[5] = puVar1[5];
  param_1[6] = puVar1[6];
  return param_1;
}
#undef local_20

// FUN_00420200 @ 0x00420200 (SporeApp(V2).c:20422) [frame]
uint * FUN_00420200(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
#define local_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  puVar1 = FUN_00565740(this,local_30);
  FUN_004258b0(&local_20,this,this,(int)this + 0x160,puVar1);
  FUN_004258f0(&local_20);
  *param_1 = local_20;
  FUN_00420050(param_1 + 1,local_1c);
  param_1[5] = local_c;
  param_1[6] = local_8;
  return param_1;
}
#undef local_30
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_00420270 @ 0x00420270 (SporeApp(V2).c:20444) [frame]
uint * FUN_00420270(void *this, uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
#define local_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  puVar1 = FUN_00565760((void *)(param_2 * 0x2c + (int)this),local_30);
  FUN_004258b0(&local_20,(void *)(param_2 * 0x2c + (int)this),this,(int)this + 0x160,puVar1);
  FUN_004258f0(&local_20);
  *param_1 = local_20;
  FUN_00420050(param_1 + 1,local_1c);
  param_1[5] = local_c;
  param_1[6] = local_8;
  return param_1;
}
#undef local_30
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_004202f0 @ 0x004202f0 (SporeApp(V2).c:20466) [frame]
undefined4 * FUN_004202f0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_20 GHIDRA_FARR(undefined1, [28], 0x20)
  
  puVar1 = FUN_00420350(this,local_20);
  *param_1 = *puVar1;
  FUN_00420050(param_1 + 1,puVar1 + 1);
  param_1[5] = puVar1[5];
  param_1[6] = puVar1[6];
  return param_1;
}
#undef local_20

// FUN_00420350 @ 0x00420350 (SporeApp(V2).c:20482) [frame]
void * FUN_00420350(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
  
  puVar1 = FUN_00503630(local_14);
  FUN_004258b0(param_1,(int)this + 0x160,this,(int)this + 0x160,puVar1);
  return param_1;
}
#undef local_14

// FUN_00420440 @ 0x00420440 (SporeApp(V2).c:20531)
void FUN_00420440(int param_1)
{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 8; local_8 = local_8 + 1) {
    FUN_004256e0(local_8 * 0x2c + param_1);
  }
  return;
}

// FUN_00420480 @ 0x00420480 (SporeApp(V2).c:20544)
int FUN_00420480(int param_1)
{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 8; local_c = local_c + 1) {
    iVar1 = FUN_00425450(local_c * 0x2c + param_1);
    local_8 = iVar1 + local_8;
  }
  return local_8;
}

// FUN_004204d0 @ 0x004204d0 (SporeApp(V2).c:20561)
void FUN_004204d0(void *this, undefined4 *param_1, int param_2)
{
  FUN_00425530((void *)(param_2 * 0x2c + (int)this),param_1);
  return;
}

// FUN_004204f0 @ 0x004204f0 (SporeApp(V2).c:20570)
void FUN_004204f0(void *this, undefined4 *param_1, int param_2)
{
  FUN_004254c0((void *)(param_2 * 0x2c + (int)this),param_1);
  return;
}

// FUN_00420510 @ 0x00420510 (SporeApp(V2).c:20579) [regvars]
undefined4 FUN_00420510(int param_1)
{
  bool bVar1;
  int in_EAX;
  uint3 extraout_var;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    bVar1 = FUN_00425430(local_8 * 0x2c + param_1);
    if (!bVar1) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return (uint)extraout_var << 8;
}

// FUN_00420560 @ 0x00420560 (SporeApp(V2).c:20602)
void FUN_00420560(int param_1)
{
  bool bVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return;
    }
    bVar1 = FUN_00425430(local_8 * 0x2c + param_1);
    if (!bVar1) break;
    local_8 = local_8 + 1;
  }
  FUN_004255a0(local_8 * 0x2c + param_1);
  return;
}

// FUN_004205b0 @ 0x004205b0 (SporeApp(V2).c:20623)
undefined4 FUN_004205b0(int param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 0;
    }
    bVar1 = FUN_00425430(local_8 * 0x2c + param_1);
    if (!bVar1) break;
    local_8 = local_8 + 1;
  }
  uVar2 = FUN_00501e20(local_8 * 0x2c + param_1);
  return uVar2;
}

// FUN_00420600 @ 0x00420600 (SporeApp(V2).c:20647)
void FUN_00420600(int *param_1)
{
  int *piVar1;
  int *local_8;
  
  piVar1 = (int *)param_1[1];
  for (local_8 = (int *)*param_1; local_8 < piVar1; local_8 = local_8 + 1) {
    if (*local_8 != 0) {
      FUN_00402420(*local_8);
    }
  }
  FUN_00425990(param_1);
  return;
}

// FUN_00420660 @ 0x00420660 (SporeApp(V2).c:20665) [ci_lift, unknown_ret]
undefined4 FUN_00420660_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
  }
  else {
    FUN_00425a80(this,*(int **)((int)this + 4),param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004206f0 @ 0x004206f0 (SporeApp(V2).c:20687)
void FUN_004206f0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
    }
  }
  else {
    FUN_00425d30(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00420770 @ 0x00420770 (SporeApp(V2).c:20709)
void FUN_00420770(void *this, ushort *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    if (this_00 != (void *)0x0) {
      FUN_0040ce80(this_00,param_1);
    }
  }
  else {
    FUN_00425f90(this,*(ushort **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004207e0 @ 0x004207e0 (SporeApp(V2).c:20729)
void FUN_004207e0(void *this, uint param_1)
{
  int iVar1;
  undefined4 local_30;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      local_30 = (void *)0x0;
    }
    else {
      local_30 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
    }
    memcpy(local_30,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_30;
    *(void **)((int)this + 4) = (void *)((int)local_30 + (*(int *)((int)this + 4) - iVar1 >> 2) * 4)
    ;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 4;
  }
  return;
}

// FUN_004208f0 @ 0x004208f0 (SporeApp(V2).c:20758)
void FUN_004208f0(undefined4 *param_1)
{
  FUN_004769b0(param_1,(void *)*param_1,(void *)param_1[1]);
  return;
}

// FUN_00420920 @ 0x00420920 (SporeApp(V2).c:20769)
void FUN_00420920(int *param_1)
{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 1) {
    if (*local_14 != 0) {
      FUN_00404f90((undefined4 *)*local_14);
    }
  }
  FUN_004c0b80(param_1);
  return;
}

// FUN_00420980 @ 0x00420980 (SporeApp(V2).c:20787)
void FUN_00420980(undefined4 *param_1)
{
  FUN_00426280(param_1,(int *)*param_1,(int *)param_1[1]);
  return;
}

// FUN_004209b0 @ 0x004209b0 (SporeApp(V2).c:20796)
void FUN_004209b0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 4) {
  }
  FUN_004c0b80((int *)param_1);
  return;
}

// FUN_004209f0 @ 0x004209f0 (SporeApp(V2).c:20809)
int FUN_004209f0(void *this, uint param_1)
{
  int iVar1;
  void *pvVar2;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((void *)((int)this + 0x10),param_1);
    *(int *)((int)this + 8) = iVar1;
    pvVar2 = eastl_hashtable_DoAllocateBuckets_567260(*(int *)((int)this + 8));
    *(void **)((int)this + 4) = pvVar2;
  }
  return (int)this;
}

// FUN_00420ab0 @ 0x00420ab0 (SporeApp(V2).c:20837)
void FUN_00420ab0(int param_1)
{
  FUN_0042ac80(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00420b10 @ 0x00420b10 (SporeApp(V2).c:20850) [frame]
undefined4 * FUN_00420b10(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FARR(undefined4, [8], 0x24)
  
  if (this != param_1) {
    FUN_00426320(local_24,param_1);
    FUN_00426430(this,local_24);
    FUN_00420ab0((int)local_24);
  }
  return this;
}
#undef local_24

// FUN_00420b50 @ 0x00420b50 (SporeApp(V2).c:20865) [ci_lift, frame]
undefined4 * FUN_00420b50_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 uVar1;
  uint uVar2;
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = FUN_00401bf0(*param_2);
  local_8 = local_10 % *(uint *)((int)this + 8);
  local_34 = *(int **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_34 == (int *)0x0) {
      local_c = (int *)0x0;
LAB_00420bdc: ;
      if (local_c == (int *)0x0) {
        local_50 = local_24;
      }
      else {
        local_50 = local_1c;
      }
      uVar1 = local_50[1];
      *param_1 = *local_50;
      param_1[1] = uVar1;
      return param_1;
    }
    uVar2 = FUN_00401ca0(*param_2,*local_34);
    if ((uVar2 & 0xff) != 0) {
      local_c = local_34;
      goto LAB_00420bdc;
    }
    local_34 = (int *)local_34[2];
  } while( true );
}
#undef local_50
#undef local_34
#undef local_24
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00420c70 @ 0x00420c70 (SporeApp(V2).c:20907) [frame]
undefined4 * FUN_00420c70(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_20 GHIDRA_FARR(char, [4], 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = param_2;
  local_14 = FUN_00401bf0(*param_2);
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_48 = *(int **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_48 == (int *)0x0) {
      local_c = (int *)0x0;
LAB_00420d02: ;
      if (local_c == (int *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_004265b0(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_00426640(this,local_1c);
        }
        local_18[2] = *(int *)(*(int *)((int)this + 4) + local_8 * 4);
        *(int **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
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
    uVar2 = FUN_00401ca0(*local_10,*local_48);
    if ((uVar2 & 0xff) != 0) {
      local_c = local_48;
      goto LAB_00420d02;
    }
    local_48 = (int *)local_48[2];
  } while( true );
}
#undef local_48
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00420e30 @ 0x00420e30 (SporeApp(V2).c:20964)
uint * FUN_00420e30(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  uint local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = param_1[1] - *param_1;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this) < uVar3) {
      pvVar4 = FUN_00426950(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 1) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             ((*(int *)((int)this + 4) - *(int *)this) + *param_1) - (int)*param_1);
      FUN_00475bd0((void *)((*(int *)((int)this + 4) - *(int *)this) + *param_1),param_1[1],
                   *(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      pvVar5 = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (int)pvVar5 + (uVar2 - (int)pvVar4); local_bc < *(uint *)((int)this + 4);
          local_bc = local_bc + 1) {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3;
  }
  return this;
}

// eastl_sp_vector_allocator_push_back_018d00 @ 0x00421080 (SporeApp(V2).c:21009)
void eastl_sp_vector_allocator_push_back_018d00(void *this, undefined1 *param_1)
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
    eastl_sp_vector_allocator_DoInsertValue_013740(this,*(undefined1 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004210f0 @ 0x004210f0 (SporeApp(V2).c:21029) [frame]
int * FUN_004210f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [3], 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = FUN_0042dd00(*(int **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(int **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    local_8 = FUN_00426cc0(this,local_8,local_14);
  }
  return local_8 + 1;
}
#undef local_14
#undef local_8

// FUN_00421190 @ 0x00421190 (SporeApp(V2).c:21048)
void FUN_00421190(uint *param_1)
{
  uint uVar1;
  uint local_18;
  
  uVar1 = param_1[1];
  for (local_18 = *param_1; local_18 < uVar1; local_18 = local_18 + 8) {
    if (*(int *)(local_18 + 4) != 0) {
      FUN_00404f90(*(undefined4 **)(local_18 + 4));
    }
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00421230 @ 0x00421230 (SporeApp(V2).c:21070)
void FUN_00421230(int *param_1)
{
  uint *puVar1;
  uint *local_2c;
  
  puVar1 = (uint *)param_1[1];
  for (local_2c = (uint *)*param_1; local_2c < puVar1; local_2c = local_2c + 6) {
    FUN_00421190(local_2c);
  }
  FUN_004fd940(param_1);
  return;
}

// FUN_00421290 @ 0x00421290 (SporeApp(V2).c:21089)
int * FUN_00421290(void *this, int *param_1)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  uint *local_e4;
  uint *local_b0;
  uint *local_ac;
  void *local_68;
  uint *local_64;
  uint *local_4c;
  
  if (param_1 != this) {
    uVar5 = (param_1[1] - *param_1) / 0x18;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < uVar5) {
      pvVar6 = FUN_00427100(this,uVar5,(int *)*param_1,(int *)param_1[1]);
      puVar1 = *(uint **)((int)this + 4);
      for (local_4c = *(uint **)this; local_4c < puVar1; local_4c = local_4c + 6) {
        FUN_00421190(local_4c);
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(void **)this = pvVar6;
      *(uint *)((int)this + 8) = uVar5 * 0x18 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < uVar5) {
      local_68 = *(void **)this;
      iVar2 = *(int *)((int)this + 4);
      iVar3 = *(int *)this;
      iVar4 = *param_1;
      for (local_64 = (uint *)*param_1;
          local_64 != (uint *)(((iVar2 - iVar3) / 0x18) * 0x18 + iVar4); local_64 = local_64 + 6) {
        FUN_0042d990(local_68,local_64);
        *(char *)((int)local_68 + 0x14) = (char)local_64[5];
        local_68 = (void *)((int)local_68 + 0x18);
      }
      FUN_00427160((int *)(((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18 + *param_1),
                   (int *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_b0 = *(uint **)this;
      puVar1 = (uint *)param_1[1];
      for (local_ac = (uint *)*param_1; local_ac != puVar1; local_ac = local_ac + 6) {
        FUN_0042d990(local_b0,local_ac);
        *(char *)(local_b0 + 5) = (char)local_ac[5];
        local_b0 = local_b0 + 6;
      }
      puVar1 = *(uint **)((int)this + 4);
      for (local_e4 = local_b0; local_e4 < puVar1; local_e4 = local_e4 + 6) {
        FUN_00421190(local_e4);
      }
    }
    *(uint *)((int)this + 4) = uVar5 * 0x18 + *(int *)this;
  }
  return this;
}

// FUN_004215f0 @ 0x004215f0 (SporeApp(V2).c:21154)
void FUN_004215f0(void *this, uint *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    if (this_00 != (void *)0x0) {
      FUN_0042ad20(this_00,(int *)param_1);
      *(char *)((int)this_00 + 0x14) = (char)param_1[5];
    }
  }
  else {
    FUN_00426e30(this,*(uint **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00421670 @ 0x00421670 (SporeApp(V2).c:21175)
uint * FUN_00421670(void *this, uint *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_a4;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar4 = (int)(param_1[1] - *param_1) >> 4;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < uVar4) {
      puVar5 = FUN_00427210(this,uVar4,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x10
          ) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(uint *)((int)this + 8) = uVar4 * 0x10 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < uVar4) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)((iVar1 - iVar2 >> 4) * 0x10 + uVar3); local_4c = local_4c + 4)
      {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50[3] = local_4c[3];
        local_50 = local_50 + 4;
      }
      FUN_00427270((undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar5 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar5; local_90 = local_90 + 4) {
        *local_94 = *local_90;
        local_94[1] = local_90[1];
        local_94[2] = local_90[2];
        local_94[3] = local_90[3];
        local_94 = local_94 + 4;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 4)
      {
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0x10 + *(int *)this;
  }
  return this;
}

// FUN_00421950 @ 0x00421950 (SporeApp(V2).c:21242) [ci_lift, frame]
undefined4 * FUN_00421950_ghidra(void *this, undefined4 *param_1, uint *param_2)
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
LAB_004219bc: ;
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
      goto LAB_004219bc;
    }
    local_2c = (uint *)local_2c[2];
  } while( true );
}
#undef local_48
#undef local_2c
#undef local_24
#undef local_1c
#undef local_c

// FUN_00421a50 @ 0x00421a50 (SporeApp(V2).c:21278) [frame]
undefined4 * FUN_00421a50(void *this, undefined4 *param_1, uint *param_2)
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
LAB_00421ac2: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = eastl_hashtable_DoAllocateNode_567200(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_00427320(this,local_1c);
        }
        local_18[2] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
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
      goto LAB_00421ac2;
    }
    local_40 = (uint *)local_40[2];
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

// FUN_00421bf0 @ 0x00421bf0 (SporeApp(V2).c:21333) [frame, vcall_this]
void FUN_00421bf0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = (int *)0x0;
    FUN_0042aeb0(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),(int *)&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  else {
    FUN_00533500(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}
#undef local_8

// FUN_00421c80 @ 0x00421c80 (SporeApp(V2).c:21354)
undefined4 * FUN_00421c80(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x30) = param_1;
  *(undefined ***)this = &PTR_FUN_013eb918;
  *(undefined ***)this = &PTR_FUN_013eb90c;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013eb90c;
  *(undefined ***)this = &PTR_FUN_013eb844;
  *(undefined4 *)((int)this + 0x38) = 0;
  return this;
}

// FUN_00421cf0 @ 0x00421cf0 (SporeApp(V2).c:21371) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00421cf0_ghidra(undefined4 *param_1)
{
  int local_8;
  
  *param_1 = &PTR_FUN_013eb844;
  for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
    if (((1 << ((byte)local_8 & 0x1f) & param_1[0xe]) != 0) && (param_1[local_8 * 2 + 2] != 0)) {
      (**(code **)(*(int *)param_1[local_8 * 2 + 2] + 4))();
    }
  }
  *param_1 = &PTR_FUN_013eb90c;
  *param_1 = &PTR_FUN_013eb918;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00421d70 @ 0x00421d70 (SporeApp(V2).c:21391)
void FUN_00421d70(uint *param_1)
{
  uint uVar1;
  uint local_18;
  
  uVar1 = param_1[1];
  for (local_18 = *param_1; local_18 < uVar1; local_18 = local_18 + 0x20) {
    FUN_005477e0(local_18);
  }
  FUN_004273f0((int *)param_1);
  return;
}

// FUN_00421dd0 @ 0x00421dd0 (SporeApp(V2).c:21409)
void FUN_00421dd0(int *param_1)
{
  int *piVar1;
  int *local_2c;
  
  piVar1 = (int *)param_1[1];
  for (local_2c = (int *)*param_1; local_2c < piVar1; local_2c = local_2c + 0xe) {
    FUN_00429480(local_2c);
  }
  FUN_00427440(param_1);
  return;
}

// FUN_00421e30 @ 0x00421e30 (SporeApp(V2).c:21425)
void FUN_00421e30(int *param_1)
{
  void *pvVar1;
  void *local_14;
  
  pvVar1 = (void *)param_1[1];
  for (local_14 = (void *)*param_1; local_14 < pvVar1; local_14 = (void *)((int)local_14 + 0x18)) {
    FUN_00429410(local_14,0);
  }
  FUN_004fd940(param_1);
  return;
}

// FUN_00421e80 @ 0x00421e80 (SporeApp(V2).c:21441)
void FUN_00421e80(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0xc) = param_2;
  EA_ArgScript_cCommandBase_OnRegister(this,param_1);
  return;
}

// FUN_00421eb0 @ 0x00421eb0 (SporeApp(V2).c:21451) [vcall_this]
undefined4 FUN_00421eb0(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x3c609f8);
  }
  return local_14;
}

// FUN_00421f00 @ 0x00421f00 (SporeApp(V2).c:21467) [frame]
uint * FUN_00421f00(uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
  
  if (*param_1 != param_1[6]) {
    FUN_00425380(param_1 + 1,local_14);
    FUN_004258f0(param_1);
  }
  return param_1;
}
#undef local_14

// FUN_00421f40 @ 0x00421f40 (SporeApp(V2).c:21481)
void FUN_00421f40(void *this, undefined4 param_1)
{
  *(code **)this = FUN_00427600;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_00421f60 @ 0x00421f60 (SporeApp(V2).c:21491) [vcall_this]
undefined4 FUN_00421f60(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x30bdee3);
  }
  return local_14;
}

// FUN_00421fb0 @ 0x00421fb0 (SporeApp(V2).c:21507)
void FUN_00421fb0(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    if (this_00 != (void *)0x0) {
      FUN_00511140(this_00,param_1);
    }
  }
  else {
    FUN_00427640(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00422020 @ 0x00422020 (SporeApp(V2).c:21527)
uint * FUN_00422020(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2 ^ 0x80000000;
  param_1[1] = uVar1 ^ 0x80000000;
  param_1[2] = uVar2 ^ 0x80000000;
  return param_1;
}

// FUN_004220b0 @ 0x004220b0 (SporeApp(V2).c:21543)
void FUN_004220b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
    }
  }
  else {
    FUN_00427c70(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00422140 @ 0x00422140 (SporeApp(V2).c:21565) [ci_lift, regvars, stackref]
uint * FUN_00422140_ghidra(uint *param_1, uint param_2, int param_3)
{
  undefined4 stack0x00000040;
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  int in_stack_00000028;
  
  while( true ) {
    if ((param_2 == in_stack_00000024) &&
       ((param_2 == in_stack_00000020 || (param_3 == in_stack_00000028)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar2 = (int *)FUN_005658b0(&param_3);
    uVar3 = FUN_004221f0(&stack0x00000040,piVar2);
    if ((uVar3 & 0xff) != 0) break;
    FUN_00421f00(&param_2);
  }
  *param_1 = param_2;
  FUN_00420050(param_1 + 1,&param_3);
  param_1[5] = in_stack_0000001c;
  param_1[6] = in_stack_00000020;
  return param_1;
}

// FUN_004221f0 @ 0x004221f0 (SporeApp(V2).c:21599) [frame]
undefined4 FUN_004221f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  local_10 = param_1[3];
  if ((local_10 == **(uint **)this) &&
     (local_10 = (uint)*(ushort *)(*(int *)this + 6), *(ushort *)((int)param_1 + 0x12) == local_10))
  {
    piVar1 = *(int **)((int)this + 4);
    if ((*param_1 == *piVar1) && ((param_1[1] == piVar1[1] && (param_1[2] == piVar1[2])))) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
    if (local_10 != 0) {
      local_14 = 1;
      goto LAB_00422275;
    }
  }
  local_14 = 0;
LAB_00422275: ;
  return CONCAT31((int3)(local_10 >> 8),local_14);
}
#undef local_14
#undef local_10

// FUN_00422280 @ 0x00422280 (SporeApp(V2).c:21629)
void FUN_00422280(void *this, undefined4 param_1)
{
  FUN_0068f9f0(this,FUN_004280f0,param_1);
  return;
}

// FUN_004222a0 @ 0x004222a0 (SporeApp(V2).c:21638)
void FUN_004222a0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x30) {
  }
  FUN_00428130((int *)param_1);
  return;
}

// FUN_004222e0 @ 0x004222e0 (SporeApp(V2).c:21651) [frame]
void FUN_004222e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
#define local_34 GHIDRA_FARR(undefined4, [12], 0x34)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x30) < param_1) {
    FUN_0042b600(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x30,local_34);
  }
  else {
    FUN_00501d70(this,(undefined4 *)(param_1 * 0x30 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_34

// FUN_00422360 @ 0x00422360 (SporeApp(V2).c:21669)
void FUN_00422360(void *this, undefined4 param_1)
{
  FUN_0068f9f0(this,FUN_00428190,param_1);
  return;
}

// FUN_00422380 @ 0x00422380 (SporeApp(V2).c:21678)
void FUN_00422380(void *this, undefined4 *param_1)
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
    FUN_004281d0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004223f0 @ 0x004223f0 (SporeApp(V2).c:21698)
void FUN_004223f0(void *this, undefined4 param_1)
{
  *(code **)this = FUN_00428410;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_00422410 @ 0x00422410 (SporeApp(V2).c:21708)
void FUN_00422410(void *this, undefined4 param_1)
{
  *(code **)this = FUN_00428490;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_00422430 @ 0x00422430 (SporeApp(V2).c:21718)
uint * FUN_00422430(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = (param_2 - (int)param_1) / 0xc;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 3] < *param_3) {
      param_1 = param_1 + iVar1 * 3 + 3;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// FUN_004224b0 @ 0x004224b0 (SporeApp(V2).c:21737) [ci_lift, frame, regvars, stackref]
float * FUN_004224b0_ghidra(float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x150);
  undefined4 stack0x00000018;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
#define local_14c GHIDRA_FARR(float, [3], 0x14c)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FARR(float, [3], 0x13c)
#define local_130 GHIDRA_FARR(float, [3], 0x130)
#define local_124 GHIDRA_FARR(float, [3], 0x124)
#define local_118 GHIDRA_FARR(float, [3], 0x118)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FARR(float, [3], 0x108)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FARR(uint, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FARR(float, [3], 0xcc)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FARR(float, [3], 0x88)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(uint, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 3.0;
  local_18 = 3.0;
  local_7c = 4.0;
  local_8c = 5.0;
  local_9c = 2.0;
  local_10c = 2.0;
  local_140 = 0.5;
  pfVar7 = (float *)&stack0x00000018;
  pfVar6 = (float *)&stack0x00000018;
  pfVar5 = (float *)&stack0x00000018;
  pfVar4 = param_5;
  pfVar1 = FUN_0041de40(local_14,&local_8,param_4);
  pfVar2 = FUN_0041de40(local_24,&local_18,param_3);
  pfVar3 = (float *)FUN_00422020(local_30,(uint *)param_2);
  pfVar2 = FUN_0041dc10(local_3c,pfVar3,pfVar2);
  pfVar1 = FUN_0041db10(local_48,pfVar2,pfVar1);
  pfVar4 = FUN_0041dc10(local_54,pfVar1,pfVar4);
  pfVar5 = FUN_0041dca0(local_60,pfVar4,pfVar5);
  pfVar6 = FUN_0041dca0(local_6c,pfVar5,pfVar6);
  pfVar5 = FUN_0041dca0(local_78,pfVar6,pfVar7);
  pfVar7 = (float *)&stack0x00000018;
  pfVar6 = (float *)&stack0x00000018;
  pfVar4 = FUN_0041de40(local_88,&local_7c,param_4);
  pfVar1 = FUN_0041de40(local_98,&local_8c,param_3);
  pfVar2 = FUN_0041de40(local_a8,&local_9c,param_2);
  pfVar1 = FUN_0041db10(local_b4,pfVar2,pfVar1);
  pfVar4 = FUN_0041dc10(local_c0,pfVar1,pfVar4);
  pfVar4 = FUN_0041db10(local_cc,pfVar4,param_5);
  pfVar6 = FUN_0041dca0(local_d8,pfVar4,pfVar6);
  pfVar6 = FUN_0041dca0(local_e4,pfVar6,pfVar7);
  pfVar7 = (float *)&stack0x00000018;
  pfVar4 = (float *)FUN_00422020(local_f0,(uint *)param_2);
  pfVar4 = FUN_0041dc10(local_fc,pfVar4,param_4);
  pfVar7 = FUN_0041dca0(local_108,pfVar4,pfVar7);
  pfVar4 = FUN_0041de40(local_118,&local_10c,param_3);
  pfVar7 = FUN_0041dc10(local_124,pfVar4,pfVar7);
  pfVar7 = FUN_0041dc10(local_130,pfVar7,pfVar6);
  pfVar7 = FUN_0041dc10(local_13c,pfVar7,pfVar5);
  pfVar7 = FUN_0041de40(local_14c,&local_140,pfVar7);
  *param_1 = *pfVar7;
  param_1[1] = pfVar7[1];
  param_1[2] = pfVar7[2];
  return param_1;
}
#undef local_14c
#undef local_140
#undef local_13c
#undef local_130
#undef local_124
#undef local_118
#undef local_10c
#undef local_108
#undef local_fc
#undef local_f0
#undef local_e4
#undef local_d8
#undef local_cc
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_9c
#undef local_98
#undef local_8c
#undef local_88
#undef local_7c
#undef local_78
#undef local_6c
#undef local_60
#undef local_54
#undef local_48
#undef local_3c
#undef local_30
#undef local_24
#undef local_18
#undef local_14
#undef local_8

// FUN_00422740 @ 0x00422740 (SporeApp(V2).c:21828) [frame]
int * FUN_00422740(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = (int)this + 0x18;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_14 = (int)this + 0xc;
  *(int *)((int)this + 0x10) = local_8;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x100;
  local_18 = param_2;
  FUN_0042bfa0(this,param_1,&local_18);
  return this;
}
#undef local_18
#undef local_14
#undef local_8

// FUN_004227d0 @ 0x004227d0 (SporeApp(V2).c:21851)
void FUN_004227d0(void *this, undefined4 param_1)
{
  *(code **)this = FUN_004288c0;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_004227f0 @ 0x004227f0 (SporeApp(V2).c:21861)
void FUN_004227f0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
    }
  }
  else {
    FUN_00428900(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00422880 @ 0x00422880 (SporeApp(V2).c:21885)
int * FUN_00422880(void *this, int param_1, short *param_2)
{
  short *local_c;
  
  for (local_c = param_2; *local_c != 0; local_c = local_c + 1) {
  }
  FUN_00428b90(this,(void *)(*(int *)this + param_1 * 2),param_2,
               (uint)(param_2 + ((int)local_c - (int)param_2 >> 1)));
  return this;
}

// WString_Erase @ 0x004228e0 (SporeApp(V2).c:21899) [ci_lift, frame]
int * FUN_004228e0_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = (*(int *)((int)this + 4) - *(int *)this >> 1) - param_1;
  if (local_8 < param_2) {
    local_14 = &local_8;
  }
  else {
    local_14 = &param_2;
  }
  FUN_0042e2f0(this,(void *)(*(int *)this + param_1 * 2),
               (void *)(*(int *)this + param_1 * 2 + *local_14 * 2));
  return this;
}
#undef local_14
#undef local_8

// FUN_00422950 @ 0x00422950 (SporeApp(V2).c:21919) [vcall_this]
undefined4 FUN_00422950(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))((void *)(param_1 + 4), 0x226a1de,this);
  }
  return uVar1;
}

// FUN_00422990 @ 0x00422990 (SporeApp(V2).c:21935)
void FUN_00422990(void *this, undefined4 param_1)
{
  *(code **)this = FUN_00428ec0;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_004229b0 @ 0x004229b0 (SporeApp(V2).c:21945)
void FUN_004229b0(void *this, undefined4 param_1)
{
  *(code **)this = FUN_00428f00;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_004229d0 @ 0x004229d0 (SporeApp(V2).c:21955)
void FUN_004229d0(void *this, undefined4 param_1)
{
  *(code **)this = FUN_00428f40;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_004229f0 @ 0x004229f0 (SporeApp(V2).c:21965) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004229f0_ghidra(void *this, undefined4 param_1)
{
  return (undefined4)FUN_0068f9f0(this,FUN_00428f80,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00422a10 @ 0x00422a10 (SporeApp(V2).c:21974)
void FUN_00422a10(void *this, undefined4 param_1)
{
  FUN_0068f9f0(this,FUN_00428fc0,param_1);
  return;
}

// FUN_00422a30 @ 0x00422a30 (SporeApp(V2).c:21983) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00422a30_ghidra(void *this, undefined4 param_1)
{
  return (undefined4)FUN_0068f9f0(this,FUN_00428f40,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00422a50 @ 0x00422a50 (SporeApp(V2).c:21992) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00422a50_ghidra(void *this, undefined4 param_1)
{
  return (undefined4)FUN_0068f9f0(this,FUN_00429000,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00422a70 @ 0x00422a70 (SporeApp(V2).c:22001) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00422a70_ghidra(void *this, undefined4 param_1)
{
  return (undefined4)FUN_0068f9f0(this,FUN_00429040,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00422a90 @ 0x00422a90 (SporeApp(V2).c:22010)
void FUN_00422a90(void *this, undefined4 param_1)
{
  FUN_0068f9f0(this,FUN_00429080,param_1);
  return;
}

// FUN_00422ab0 @ 0x00422ab0 (SporeApp(V2).c:22019) [vcall_this]
undefined4 FUN_00422ab0(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xe6bce5);
  }
  return local_14;
}

// FUN_00422b00 @ 0x00422b00 (SporeApp(V2).c:22035)
void * FUN_00422b00(void *this, void *param_1, uint *param_2)
{
  bool bVar1;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if (local_10[4] == *param_2) {
      if (local_10[6] == param_2[2]) {
        bVar1 = (uint)local_10[5] < param_2[1];
      }
      else {
        bVar1 = (uint)local_10[6] < param_2[2];
      }
    }
    else {
      bVar1 = (uint)local_10[4] < *param_2;
    }
    if (bVar1) {
      local_10 = (undefined4 *)*local_10;
    }
    else {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
  }
  if (local_8 != (undefined4 *)((int)this + 4)) {
    if (*param_2 == local_8[4]) {
      if (param_2[2] == local_8[6]) {
        bVar1 = param_2[1] < (uint)local_8[5];
      }
      else {
        bVar1 = param_2[2] < (uint)local_8[6];
      }
    }
    else {
      bVar1 = *param_2 < (uint)local_8[4];
    }
    if (!bVar1) {
      eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
      return param_1;
    }
  }
  eastl_rbtree_iterator_rbtree_iterator(param_1,(int)this + 4);
  return param_1;
}

// FUN_00422c50 @ 0x00422c50 (SporeApp(V2).c:22087)
undefined4 * FUN_00422c50(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = eastl_RBTreeIncrement((int *)*param_1);
  *param_1 = piVar1;
  return param_1;
}

// FUN_00422c80 @ 0x00422c80 (SporeApp(V2).c:22099)
int * FUN_00422c80(void *this, int param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &_Src_01667bac;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + 2;
  return this;
}

// FUN_00422cf0 @ 0x00422cf0 (SporeApp(V2).c:22114)
int * FUN_00422cf0(void *this, int param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &_Src_01667bac;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + 1;
  return this;
}

// FUN_00422d60 @ 0x00422d60 (SporeApp(V2).c:22129)
void FUN_00422d60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_0042c2a0(this,param_1,param_2);
  return;
}

// FUN_00422d90 @ 0x00422d90 (SporeApp(V2).c:22138)
void FUN_00422d90(void *this, ushort *param_1, ushort *param_2)
{
  FUN_0042c500(this,param_1,param_2);
  return;
}

// FUN_00422dc0 @ 0x00422dc0 (SporeApp(V2).c:22147)
void FUN_00422dc0(void *this, void *param_1, int param_2)
{
  FUN_0042c750(this,param_1,param_2);
  return;
}

// FUN_00422df0 @ 0x00422df0 (SporeApp(V2).c:22156)
void FUN_00422df0(void *this, int *param_1, int *param_2)
{
  FUN_0042c950(this,param_1,param_2);
  return;
}

// FUN_00422e20 @ 0x00422e20 (SporeApp(V2).c:22165)
undefined1 * FUN_00422e20(void *this, undefined1 *param_1)
{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 1)) {
    *(undefined1 *)this = *param_1;
    *(undefined2 *)((int)this + 0x12) = 1;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    FUN_0093dd80(this,1,0,param_1,1,1);
  }
  return this;
}

// FUN_00422eb0 @ 0x00422eb0 (SporeApp(V2).c:22184)
undefined4 * FUN_00422eb0(void *this, undefined4 *param_1)
{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 9)) {
    *(undefined4 *)this = *param_1;
    *(undefined2 *)((int)this + 0x12) = 9;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    FUN_0093dd80(this,9,0,param_1,4,1);
  }
  return this;
}

// FUN_00422f40 @ 0x00422f40 (SporeApp(V2).c:22203)
undefined4 * FUN_00422f40(void *this, undefined4 *param_1)
{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 0x20)) {
    *(undefined4 *)this = *param_1;
    *(undefined4 *)((int)this + 4) = param_1[1];
    *(undefined4 *)((int)this + 8) = param_1[2];
    *(undefined2 *)((int)this + 0x12) = 0x20;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    FUN_0093dd80(this,0x20,0,param_1,0xc,1);
  }
  return this;
}

// FUN_00422fd0 @ 0x00422fd0 (SporeApp(V2).c:22224) [vcall_this]
void * FUN_00422fd0(void *this, undefined2 *param_1)
{
  int *piVar1;
  
  FUN_0040ce80(this,param_1);
  FUN_0040ce80((void *)((int)this + 0x38),param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x38);
  piVar1 = (int *)((int)this + 0x74);
  *piVar1 = *(int *)(param_1 + 0x3a);
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  piVar1 = (int *)((int)this + 0x78);
  *piVar1 = *(int *)(param_1 + 0x3c);
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  return this;
}

// FUN_00423080 @ 0x00423080 (SporeApp(V2).c:22247)
undefined4 * FUN_00423080(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_00401b80((void *)((int)this + 0x10),param_1 + 4);
  return this;
}

// FUN_004230e0 @ 0x004230e0 (SporeApp(V2).c:22260)
undefined4 * FUN_004230e0(void *this, uint param_1)
{
  FUN_00421cf0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00423110 @ 0x00423110 (SporeApp(V2).c:22272)
undefined4 * FUN_00423110(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x30) = param_1;
  *(undefined ***)this = &PTR_FUN_013eb918;
  *(undefined ***)this = &PTR_FUN_013eb90c;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013eb90c;
  return this;
}

// FUN_00423160 @ 0x00423160 (SporeApp(V2).c:22287)
float * FUN_00423160(float *param_1, float *param_2, float *param_3)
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
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = param_3[7];
  fVar2 = param_2[2];
  fVar3 = param_3[4];
  fVar4 = param_2[1];
  fVar5 = param_3[1];
  fVar6 = *param_2;
  fVar7 = param_3[8];
  fVar8 = param_2[2];
  fVar9 = param_3[5];
  fVar10 = param_2[1];
  fVar11 = param_3[2];
  fVar12 = *param_2;
  *param_1 = *param_3 * *param_2 + param_3[3] * param_2[1] + param_3[6] * param_2[2];
  param_1[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_1[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  return param_1;
}

// FUN_00423250 @ 0x00423250 (SporeApp(V2).c:22323)
undefined1 FUN_00423250(float *param_1, float *param_2)
{
  uint uVar1;
  
  uVar1 = FUN_004232c0(param_1,param_2);
  if ((((uVar1 & 0xff) != 0) && (uVar1 = FUN_004232c0(param_1 + 3,param_2 + 3), (uVar1 & 0xff) != 0)
      ) && (uVar1 = FUN_004232c0(param_1 + 6,param_2 + 6), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_004232c0 @ 0x004232c0 (SporeApp(V2).c:22338)
undefined4 FUN_004232c0(float *param_1, float *param_2)
{
  float *pfVar1;
  float fVar2;
  undefined2 uVar4;
  undefined3 uVar3;
  undefined1 local_8;
  
  fVar2 = *param_1;
  uVar3 = CONCAT21((short)((uint)param_1 >> 0x10),
                   (fVar2 == *param_2) << 6 | (NAN(fVar2) || NAN(*param_2)) << 2 | 2U |
                   fVar2 < *param_2);
  if (fVar2 == *param_2) {
    fVar2 = param_1[1];
    pfVar1 = param_2 + 1;
    uVar4 = (undefined2)((uint)param_2 >> 0x10);
    uVar3 = CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                           fVar2 < *pfVar1);
    if (fVar2 == *pfVar1) {
      fVar2 = param_1[2];
      pfVar1 = param_2 + 2;
      uVar3 = CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                             fVar2 < *pfVar1);
      if (fVar2 == *pfVar1) {
        local_8 = 1;
        goto LAB_00423311;
      }
    }
  }
  local_8 = 0;
LAB_00423311: ;
  return CONCAT31(uVar3,local_8);
}

// FUN_00423320 @ 0x00423320 (SporeApp(V2).c:22375) [frame]
void * FUN_00423320(void *param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x30);
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(float, [9], 0x28)
  
  for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
    local_28[local_2c * 3] =
         *(float *)(param_2 + local_2c * 0xc) * *param_3 +
         *(float *)(param_2 + 4 + local_2c * 0xc) * param_3[3] +
         *(float *)(param_2 + 8 + local_2c * 0xc) * param_3[6];
    local_28[local_2c * 3 + 1] =
         *(float *)(param_2 + local_2c * 0xc) * param_3[1] +
         *(float *)(param_2 + 4 + local_2c * 0xc) * param_3[4] +
         *(float *)(param_2 + 8 + local_2c * 0xc) * param_3[7];
    local_28[local_2c * 3 + 2] =
         *(float *)(param_2 + local_2c * 0xc) * param_3[2] +
         *(float *)(param_2 + 4 + local_2c * 0xc) * param_3[5] +
         *(float *)(param_2 + 8 + local_2c * 0xc) * param_3[8];
  }
  FUN_0041cb40(param_1,local_28);
  return param_1;
}
#undef local_2c
#undef local_28

// FUN_004234b0 @ 0x004234b0 (SporeApp(V2).c:22401) [frame]
int * FUN_004234b0(void *this, undefined4 param_1, WCHAR *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    local_c = FUN_00939950(*(int *)((int)this + 4),0,param_1,param_2);
  }
  else {
    local_c = FUN_00939950(*(int *)((int)this + 4),
                           *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1,param_1,param_2);
  }
  if (local_c < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (local_c < 0) {
      local_14 = (*(int *)((int)this + 4) - *(int *)this >> 1) << 1;
      local_18 = 7;
      if (local_14 < 8) {
        local_38 = &local_18;
      }
      else {
        local_38 = &local_14;
      }
      for (local_10 = *local_38; (local_c < 0 && (local_10 < 1000000)); local_10 = local_10 << 1) {
        FUN_00429520(this,local_10);
        local_c = FUN_00939950(*(int *)this + local_8 * 2,(local_10 + 1) - local_8,param_1,param_2);
      }
    }
  }
  else {
    FUN_00429520(this,local_8 + local_c);
    local_c = FUN_00939950(*(int *)this + local_8 * 2,local_c + 1,param_1,param_2);
  }
  if (-1 < local_c) {
    *(int *)((int)this + 4) = *(int *)this + local_8 * 2 + local_c * 2;
  }
  return this;
}
#undef local_38
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00423650 @ 0x00423650 (SporeApp(V2).c:22447)
int * FUN_00423650(void *this, void *param_1, undefined2 *param_2)
{
  uint uVar1;
  
  uVar1 = (int)param_2 - (int)param_1 >> 1;
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < uVar1) {
    memcpy(*(void **)this,param_1,(*(int *)((int)this + 4) - *(int *)this >> 1) << 1);
    FUN_00429580(this,(undefined2 *)
                      ((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),param_2);
  }
  else {
    memcpy(*(void **)this,param_1,uVar1 << 1);
    FUN_0042e2f0(this,(void *)(*(int *)this + uVar1 * 2),*(void **)((int)this + 4));
  }
  return this;
}

// FUN_00423700 @ 0x00423700 (SporeApp(V2).c:22467) [ci_lift, frame]
uint FUN_00423700_ghidra(void *this, short *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x28);
  short *psVar1;
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(short *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_3 <= local_8) {
    if (param_3 == 0) {
      if (param_2 < local_8) {
        local_28 = &param_2;
      }
      else {
        local_28 = &local_8;
      }
      return *local_28;
    }
    local_14[0] = local_8 - param_3;
    if (param_2 < local_14[0]) {
      local_24 = &param_2;
    }
    else {
      local_24 = local_14;
    }
    local_c = (short *)(*(int *)this + *local_24 * 2 + param_3 * 2);
    psVar1 = FUN_004297f0(*(short **)this,local_c,param_1,param_1 + param_3);
    if (psVar1 != local_c) {
      return (int)psVar1 - *(int *)this >> 1;
    }
  }
  return 0xffffffff;
}
#undef local_28
#undef local_24
#undef local_14
#undef local_c
#undef local_8

// FUN_004237d0 @ 0x004237d0 (SporeApp(V2).c:22506) [ci_lift, unknown_ret]
undefined4 FUN_004237d0_ghidra(int *param_1)
{
  if (1 < param_1[2] - *param_1 >> 1) {
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00423820 @ 0x00423820 (SporeApp(V2).c:22519)
void FUN_00423820(void *this, void *param_1, int param_2)
{
  void *_Dst;
  
  FUN_00429760(this,(param_2 - (int)param_1 >> 1) + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,param_1,(param_2 - (int)param_1 >> 1) << 1);
  *(void **)((int)this + 4) = (void *)((int)_Dst + (param_2 - (int)param_1 >> 1) * 2);
  **(undefined2 **)((int)this + 4) = 0;
  return;
}

// FUN_00423890 @ 0x00423890 (SporeApp(V2).c:22534)
uint FUN_00423890(uint param_1, uint param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  uint uVar1;
  
  for (; (uVar1 = param_2, param_2 < param_1 &&
         (uVar1 = param_1, *(short *)(param_1 - 2) != param_3)); param_1 = param_1 - 2) {
  }
  return uVar1;
}

// FUN_004238c0 @ 0x004238c0 (SporeApp(V2).c:22547)
void * FUN_004238c0(void *this, void *param_1, ushort *param_2)
{
  ushort *puVar1;
  void *local_1c;
  void *local_14;
  ushort *local_10;
  
  puVar1 = *(ushort **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0x1c) {
    FUN_00537dc0(local_14,local_10);
    local_14 = (void *)((int)local_14 + 0x38);
  }
  for (local_1c = local_14; local_1c < *(void **)((int)this + 4);
      local_1c = (void *)((int)local_1c + 0x38)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x38) * -0x38
  ;
  return param_1;
}

// FUN_00423960 @ 0x00423960 (SporeApp(V2).c:22571)
void FUN_00423960(void *this, ushort *param_1, ushort *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_c8;
  int local_c4;
  void *local_34;
  ushort *local_30;
  ushort *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_c4 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_c4 == 0) {
      local_c4 = 1;
    }
    else {
      local_c4 = local_c4 << 1;
    }
    if (local_c4 == 0) {
      local_c8 = (void *)0x0;
    }
    else {
      local_c8 = (void *)FUN_0042dee0((int)this + 0xc,local_c4 * 0x38,4,0);
    }
    pvVar2 = FUN_00429ce0(*(undefined2 **)this,param_1,local_c8);
    if (pvVar2 != (void *)0x0) {
      FUN_0040ce80(pvVar2,param_2);
    }
    pvVar2 = FUN_00429ce0(param_1,*(undefined2 **)((int)this + 4),(void *)((int)pvVar2 + 0x38));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_c8;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_c4 * 0x38 + (int)local_c8);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(ushort **)((int)this + 4))) {
      local_8 = param_2 + 0x1c;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0040ce80(*(void **)((int)this + 4),(undefined2 *)(*(int *)((int)this + 4) + -0x38));
    }
    local_34 = *(void **)((int)this + 4);
    local_30 = (ushort *)(*(int *)((int)this + 4) + -0x38);
    while (local_30 != param_1) {
      local_30 = local_30 + -0x1c;
      local_34 = (void *)((int)local_34 + -0x38);
      FUN_00537dc0(local_34,local_30);
    }
    FUN_00537dc0(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
  }
  return;
}

// FUN_00423be0 @ 0x00423be0 (SporeApp(V2).c:22632)
int * FUN_00423be0(void *this, uint param_1)
{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_0042dee0((int)this + 0xc,param_1,1,0);
  }
  *(undefined4 *)this = local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(uint *)((int)this + 8) = *(int *)this + param_1;
  return this;
}

// FUN_00423c40 @ 0x00423c40 (SporeApp(V2).c:22651) [ci_lift, unknown_ret]
undefined4 FUN_00423c40_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *local_84;
  int local_80;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_80 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_80 == 0) {
      local_80 = 1;
    }
    else {
      local_80 = local_80 << 1;
    }
    if (local_80 == 0) {
      local_84 = (void *)0x0;
    }
    else {
      local_84 = (void *)FUN_0042dee0((int)this + 0xc,local_80 << 2,4,0);
    }
    pvVar6 = *(void **)this;
    pvVar5 = memcpy(local_84,pvVar6,(int)param_1 - (int)pvVar6);
    piVar1 = (int *)((int)pvVar5 + ((int)param_1 - (int)pvVar6 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar6 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_84;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_84 + local_80 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
    }
    FUN_0042e6e0(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    iVar2 = *local_8;
    if (iVar2 != *param_1) {
      puVar3 = (undefined4 *)*param_1;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
      }
      *param_1 = iVar2;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0040f360(puVar3);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00423ef0 @ 0x00423ef0 (SporeApp(V2).c:22723)
int * FUN_00423ef0(void *this, int param_1, int *param_2, int *param_3)
{
  undefined4 local_44;
  
  if (param_1 == 0) {
    local_44 = (int *)0x0;
  }
  else {
    local_44 = (int *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  FUN_00423f50(param_2,param_3,local_44);
  return local_44;
}

// FUN_00423f50 @ 0x00423f50 (SporeApp(V2).c:22740)
int * FUN_00423f50(int *param_1, int *param_2, int *param_3)
{
  int *local_30;
  int *local_1c;
  
  local_1c = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 1) {
    if ((local_1c != (int *)0x0) && (*local_1c = *local_30, *local_1c != 0)) {
      LOCK();
      *(int *)(*local_1c + 4) = *(int *)(*local_1c + 4) + 1;
      UNLOCK();
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}

// FUN_00424010 @ 0x00424010 (SporeApp(V2).c:22760)
void FUN_00424010(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *local_a0;
  int local_9c;
  undefined4 *local_7c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_9c = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_9c == 0) {
      local_9c = 1;
    }
    else {
      local_9c = local_9c << 1;
    }
    if (local_9c == 0) {
      local_a0 = (void *)0x0;
    }
    else {
      local_a0 = (void *)FUN_0042dee0((int)this + 0xc,local_9c * 0x18,4,0);
    }
    pvVar3 = FUN_00424340(*(undefined4 **)this,param_1,local_a0);
    if (pvVar3 != (void *)0x0) {
      FUN_00511140(pvVar3,param_2);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    pvVar3 = FUN_00512000(param_1,puVar2,(void *)((int)pvVar3 + 0x18));
    for (local_7c = param_1; local_7c != puVar2; local_7c = local_7c + 6) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_a0;
    *(void **)((int)this + 4) = pvVar3;
    *(void **)((int)this + 8) = (void *)(local_9c * 0x18 + (int)local_a0);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 6;
    }
    pvVar3 = *(void **)((int)this + 4);
    if (pvVar3 != (void *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      FUN_004098a0(pvVar3,(undefined4 *)(iVar1 + -0x18));
      FUN_004098a0((void *)((int)pvVar3 + 0xc),(undefined4 *)(iVar1 + -0xc));
    }
    local_34 = *(undefined4 **)((int)this + 4);
    local_30 = (undefined4 *)(*(int *)((int)this + 4) + -0x18);
    while (local_30 != param_1) {
      local_34[-3] = local_30[-3];
      local_34[-2] = local_30[-2];
      local_34[-1] = local_30[-1];
      local_34[-6] = local_30[-6];
      local_34[-5] = local_30[-5];
      local_34[-4] = local_30[-4];
      local_34 = local_34 + -6;
      local_30 = local_30 + -6;
    }
    param_1[3] = local_8[3];
    param_1[4] = local_8[4];
    param_1[5] = local_8[5];
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
  }
  return;
}

// FUN_00424340 @ 0x00424340 (SporeApp(V2).c:22839)
void * FUN_00424340(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_28;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 6) {
    if (local_20 != (void *)0x0) {
      FUN_00511140(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x18);
  }
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 6) {
  }
  return local_20;
}

// FUN_004243e0 @ 0x004243e0 (SporeApp(V2).c:22862)
void FUN_004243e0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      FUN_00404f90((undefined4 *)*param_1);
    }
  }
  return;
}

// FUN_00424430 @ 0x00424430 (SporeApp(V2).c:22875)
void FUN_00424430(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *local_84;
  int local_80;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_80 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_80 == 0) {
      local_80 = 1;
    }
    else {
      local_80 = local_80 << 1;
    }
    if (local_80 == 0) {
      local_84 = (void *)0x0;
    }
    else {
      local_84 = (void *)FUN_0042dee0((int)this + 0xc,local_80 << 2,4,0);
    }
    pvVar6 = *(void **)this;
    pvVar5 = memcpy(local_84,pvVar6,(int)param_1 - (int)pvVar6);
    piVar1 = (int *)((int)pvVar5 + ((int)param_1 - (int)pvVar6 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      UNLOCK();
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar6 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_84;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_84 + local_80 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      LOCK();
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      UNLOCK();
    }
    FUN_0042e760(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    iVar2 = *local_8;
    if (iVar2 != *param_1) {
      puVar3 = (undefined4 *)*param_1;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
      *param_1 = iVar2;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00404f90(puVar3);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_004246e0 @ 0x004246e0 (SporeApp(V2).c:22953) [frame]
undefined4 * FUN_004246e0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
  }
  local_8 = local_40;
  FUN_0047a500(&local_c,param_2,param_3,local_40);
  return local_8;
}
#undef local_40
#undef local_c
#undef local_8

// FUN_00424770 @ 0x00424770 (SporeApp(V2).c:22973)
undefined4 * FUN_00424770(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_10;
  undefined4 *local_c;
  
  local_10 = param_3;
  for (local_c = param_1; local_c != param_2; local_c = local_c + 4) {
    *local_10 = *local_c;
    local_10[1] = local_c[1];
    local_10[2] = local_c[2];
    local_10[3] = local_c[3];
    local_10 = local_10 + 4;
  }
  return local_10;
}

// FUN_004247f0 @ 0x004247f0 (SporeApp(V2).c:22994)
int * FUN_004247f0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *local_3c;
  int *local_28;
  int *local_24;
  
  piVar1 = *(int **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != piVar1; local_24 = local_24 + 1) {
    FUN_004e4350(local_28,local_24);
    local_28 = local_28 + 1;
  }
  piVar1 = *(int **)((int)this + 4);
  for (local_3c = local_28; local_3c < piVar1; local_3c = local_3c + 1) {
    if (*local_3c != 0) {
      FUN_00453540((undefined4 *)*local_3c);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}

// FUN_004248c0 @ 0x004248c0 (SporeApp(V2).c:23020)
void FUN_004248c0(void *this, ushort *param_1, ushort *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_b0;
  int local_ac;
  void *local_2c;
  ushort *local_28;
  ushort *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_ac = (*(int *)((int)this + 4) - *(int *)this) / 0x7c;
    if (local_ac == 0) {
      local_ac = 1;
    }
    else {
      local_ac = local_ac << 1;
    }
    if (local_ac == 0) {
      local_b0 = (void *)0x0;
    }
    else {
      local_b0 = (void *)FUN_0042dee0((int)this + 0xc,local_ac * 0x7c,4,0);
    }
    pvVar2 = FUN_0042a680(*(undefined2 **)this,param_1,local_b0);
    if (pvVar2 != (void *)0x0) {
      FUN_00422fd0(pvVar2,param_2);
    }
    pvVar2 = FUN_0042a680(param_1,*(undefined2 **)((int)this + 4),(void *)((int)pvVar2 + 0x7c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_b0;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_ac * 0x7c + (int)local_b0);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(ushort **)((int)this + 4))) {
      local_8 = param_2 + 0x3e;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00422fd0(*(void **)((int)this + 4),(undefined2 *)(*(int *)((int)this + 4) + -0x7c));
    }
    local_2c = *(void **)((int)this + 4);
    local_28 = (ushort *)(*(int *)((int)this + 4) + -0x7c);
    while (local_28 != param_1) {
      local_28 = local_28 + -0x3e;
      local_2c = (void *)((int)local_2c + -0x7c);
      FUN_00429370(local_2c,local_28);
    }
    FUN_00429370(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x7c;
  }
  return;
}

// FUN_00424b40 @ 0x00424b40 (SporeApp(V2).c:23081)
void FUN_00424b40(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00424ba0 @ 0x00424ba0 (SporeApp(V2).c:23094)
void * FUN_00424ba0(void *this, int param_1, undefined2 *param_2, undefined2 *param_3)
{
  undefined4 local_54;
  
  if (param_1 == 0) {
    local_54 = (void *)0x0;
  }
  else {
    local_54 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x7c,4,0);
  }
  FUN_00424c00(param_2,param_3,local_54);
  return local_54;
}

// FUN_00424c00 @ 0x00424c00 (SporeApp(V2).c:23111)
void * FUN_00424c00(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  undefined2 *local_40;
  void *local_1c;
  
  local_1c = param_3;
  for (local_40 = param_1; local_40 != param_2; local_40 = local_40 + 0x3e) {
    if (local_1c != (void *)0x0) {
      FUN_00422fd0(local_1c,local_40);
    }
    local_1c = (void *)((int)local_1c + 0x7c);
  }
  return local_1c;
}

// FUN_00424ca0 @ 0x00424ca0 (SporeApp(V2).c:23129)
void FUN_00424ca0(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00424cf0 @ 0x00424cf0 (SporeApp(V2).c:23142)
void FUN_00424cf0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_8c;
  int local_88;
  void *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_88 = *(int *)((int)this + 4) - *(int *)this >> 5;
    if (local_88 == 0) {
      local_88 = 1;
    }
    else {
      local_88 = local_88 << 1;
    }
    if (local_88 == 0) {
      local_8c = (void *)0x0;
    }
    else {
      local_8c = (void *)FUN_0042dee0((int)this + 0xc,local_88 << 5,4,0);
    }
    pvVar2 = FUN_0042a730(*(undefined4 **)this,param_1,local_8c);
    if (pvVar2 != (void *)0x0) {
      FUN_00423080(pvVar2,param_2);
    }
    pvVar2 = FUN_0042a730(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x20));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_8c;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_88 * 0x20 + (int)local_8c);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 8;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00423080(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x20));
    }
    local_2c = *(void **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x20);
    while (local_28 != param_1) {
      local_28 = local_28 + -8;
      local_2c = (void *)((int)local_2c + -0x20);
      FUN_00424f10(local_2c,local_28);
    }
    FUN_00424f10(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
  }
  return;
}

// FUN_00424f10 @ 0x00424f10 (SporeApp(V2).c:23203)
undefined4 * FUN_00424f10(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_00424f70((void *)((int)this + 0x10),param_1 + 4);
  return this;
}

// FUN_00424f70 @ 0x00424f70 (SporeApp(V2).c:23216) [vcall_this]
undefined4 * FUN_00424f70(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined2 *)((int)this + 8) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)((int)this + 10) = *(undefined2 *)((int)param_1 + 10);
  piVar3 = (int *)((int)this + 0xc);
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)*piVar3) {
    piVar2 = (int *)*piVar3;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *piVar3 = (int)puVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00425010 @ 0x00425010 (SporeApp(V2).c:23244)
void * FUN_00425010(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_30;
  void *local_1c;
  
  local_1c = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 8) {
    if (local_1c != (void *)0x0) {
      FUN_00423080(local_1c,local_30);
    }
    local_1c = (void *)((int)local_1c + 0x20);
  }
  return local_1c;
}

// FUN_004250b0 @ 0x004250b0 (SporeApp(V2).c:23262)
void FUN_004250b0(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00425110 @ 0x00425110 (SporeApp(V2).c:23275)
void * FUN_00425110(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_3c;
  void *local_1c;
  
  local_1c = param_3;
  for (local_3c = param_1; local_3c != param_2; local_3c = local_3c + 0x23) {
    if (local_1c != (void *)0x0) {
      FUN_0042cba0(local_1c,local_3c);
    }
    local_1c = (void *)((int)local_1c + 0x8c);
  }
  return local_1c;
}

// FUN_004251b0 @ 0x004251b0 (SporeApp(V2).c:23293) [vcall_this]
undefined4 * FUN_004251b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x18,8,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    piVar2 = puVar1 + 2;
    *piVar2 = param_1[2];
    if (*piVar2 != 0) {
      (*(code *)**(undefined4 **)*piVar2)((void *)(*piVar2));
    }
  }
  puVar1[4] = 0;
  return puVar1;
}

// FUN_00425240 @ 0x00425240 (SporeApp(V2).c:23315)
undefined4 * FUN_00425240(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x18,8,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
  }
  puVar1[4] = 0;
  return puVar1;
}

// FUN_004252b0 @ 0x004252b0 (SporeApp(V2).c:23333)
void FUN_004252b0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = eastl_hashtable_DoAllocateBuckets_567260(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[4];
      puVar1[4] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
      *(uint **)((int)pvVar3 + (uVar2 % param_1) * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar3;
  return;
}

// FUN_00425380 @ 0x00425380 (SporeApp(V2).c:23360) [frame]
void * FUN_00425380(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
  
  FUN_00420050(local_14,this);
  FUN_004253c0(this);
  FUN_00420050(param_1,local_14);
  return param_1;
}
#undef local_14

// FUN_004253c0 @ 0x004253c0 (SporeApp(V2).c:23373)
int * FUN_004253c0(int *param_1)
{
  *param_1 = *param_1 + 0x30;
  if (*param_1 == param_1[2]) {
    param_1[3] = param_1[3] + 4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0xc0;
    *param_1 = param_1[1];
  }
  return param_1;
}

// FUN_00425430 @ 0x00425430 (SporeApp(V2).c:23388)
bool FUN_00425430(int param_1)
{
  return *(int *)(param_1 + 8) == *(int *)(param_1 + 0x18);
}

// FUN_00425450 @ 0x00425450 (SporeApp(V2).c:23396)
int FUN_00425450(int param_1)
{
  return (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) / 0x30 + -4 +
         (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x14) >> 2) * 4 +
         (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) / 0x30;
}

// FUN_004254c0 @ 0x004254c0 (SporeApp(V2).c:23406)
void FUN_004254c0(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
    FUN_0042a9b0(this,param_1);
  }
  else {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -0x30;
    if (*(void **)((int)this + 8) != (void *)0x0) {
      FUN_004063d0(*(void **)((int)this + 8),param_1);
    }
  }
  return;
}

// FUN_00425530 @ 0x00425530 (SporeApp(V2).c:23423)
void FUN_00425530(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(int *)((int)this + 0x18) + 0x30 == *(int *)((int)this + 0x20)) {
    FUN_0042aa60(this,param_1);
  }
  else {
    this_00 = *(void **)((int)this + 0x18);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 0x30;
    if (this_00 != (void *)0x0) {
      FUN_004063d0(this_00,param_1);
    }
  }
  return;
}

// FUN_004255a0 @ 0x004255a0 (SporeApp(V2).c:23445)
void FUN_004255a0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 8) + 0x30 == *(int *)(param_1 + 0x10)) {
    FUN_0042ab10(param_1);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x30;
    FUN_00401f20(iVar1);
  }
  return;
}

// FUN_00425600 @ 0x00425600 (SporeApp(V2).c:23463) [ci_lift, frame]
void * FUN_00425600_ghidra(void *this, void *param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
#define local_30 GHIDRA_FARR(undefined1, [23], 0x30)
#define local_19 GHIDRA_FVAR(undefined1, 0x19)
#define local_18 GHIDRA_FARR(undefined4, [4], 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_19 = 0;
  FUN_0042a820(local_18,&param_2);
  local_8 = (param_2 - param_3) / 0x30 + -4 + (param_5 - *(int *)((int)this + 0x14) >> 2) * 4 +
            (*(int *)((int)this + 0x10) - *(int *)((int)this + 8)) / 0x30;
  uVar1 = FUN_00425450((int)this);
  if (local_8 < (int)(uVar1 >> 1)) {
    FUN_0042a900(local_18,(undefined4 *)((int)this + 8),&param_2);
    FUN_004255a0((int)this);
  }
  else {
    FUN_0042a8b0(&param_2,local_30,local_18,(undefined4 *)((int)this + 0x18));
    FUN_0042a950((int)this);
  }
  FUN_0042a870((void *)((int)this + 8),param_1,local_8);
  return param_1;
}
#undef local_30
#undef local_19
#undef local_18
#undef local_8

// FUN_004256e0 @ 0x004256e0 (SporeApp(V2).c:23497)
void FUN_004256e0(int param_1)
{
  uint uVar1;
  uint local_18;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    for (local_10 = *(uint *)(param_1 + 8); local_10 < *(uint *)(param_1 + 0x18);
        local_10 = local_10 + 0x30) {
      FUN_00401f20(local_10);
    }
  }
  else {
    for (local_8 = *(uint *)(param_1 + 8); local_8 < *(uint *)(param_1 + 0x10);
        local_8 = local_8 + 0x30) {
      FUN_00401f20(local_8);
    }
    for (local_c = *(uint *)(param_1 + 0x1c); local_c < *(uint *)(param_1 + 0x18);
        local_c = local_c + 0x30) {
      FUN_00401f20(local_c);
    }
    FUN_00569260(*(int *)(param_1 + 0x1c));
  }
  local_14 = *(uint **)(param_1 + 0x14);
  while (local_14 = local_14 + 1, local_14 < *(uint **)(param_1 + 0x24)) {
    uVar1 = *local_14;
    for (local_18 = *local_14; local_18 < uVar1 + 0xc0; local_18 = local_18 + 0x30) {
      FUN_00401f20(local_18);
    }
    FUN_00569260(*local_14);
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_00425860 @ 0x00425860 (SporeApp(V2).c:23541)
undefined4 * FUN_00425860(void *this, uint param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_00503630((undefined4 *)((int)this + 8));
  FUN_00503630((undefined4 *)((int)this + 0x18));
  FUN_0042ab80(this,param_1);
  return this;
}

// FUN_004258f0 @ 0x004258f0 (SporeApp(V2).c:23568) [frame]
void FUN_004258f0(uint *param_1)
{
  GHIDRA_FRAME(0x28);
  bool bVar1;
  uint *puVar2;
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
  
  puVar2 = FUN_00565760((void *)*param_1,local_14);
  if (param_1[1] == *puVar2) {
    do {
      *param_1 = *param_1 + 0x2c;
      if (param_1[6] <= *param_1) break;
      bVar1 = FUN_00425430(*param_1);
    } while (bVar1);
    if (*param_1 < param_1[6]) {
      puVar2 = FUN_00565740((void *)*param_1,local_24);
      param_1[1] = *puVar2;
      param_1[2] = puVar2[1];
      param_1[3] = puVar2[2];
      param_1[4] = puVar2[3];
    }
  }
  return;
}
#undef local_24
#undef local_14

// FUN_00425990 @ 0x00425990 (SporeApp(V2).c:23596) [ci_lift, unknown_ret]
undefined4 FUN_00425990_ghidra(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004259e0 @ 0x004259e0 (SporeApp(V2).c:23611)
int * FUN_004259e0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *local_24;
  
  local_24 = FUN_0042eaa0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; local_24 < piVar1; local_24 = local_24 + 1) {
    if (*local_24 != 0) {
      FUN_00402420(*local_24);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}

// FUN_00425a80 @ 0x00425a80 (SporeApp(V2).c:23630) [ci_lift, unknown_ret]
undefined4 FUN_00425a80_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_84;
  int local_80;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_80 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_80 == 0) {
      local_80 = 1;
    }
    else {
      local_80 = local_80 << 1;
    }
    if (local_80 == 0) {
      local_84 = (void *)0x0;
    }
    else {
      local_84 = (void *)FUN_0042dee0((int)this + 0xc,local_80 << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_84,pvVar5,(int)param_1 - (int)pvVar5);
    piVar1 = (int *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar5 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = local_84;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_84 + local_80 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
    FUN_0042eb20(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    iVar2 = *local_8;
    if (iVar2 != *param_1) {
      iVar3 = *param_1;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        FUN_00402420(iVar3);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
