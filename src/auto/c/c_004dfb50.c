/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004dfb50 @ 0x004dfb50 (SporeApp(V2).c:105202) [frame]
char FUN_004dfb50(void *this, void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x20);
  void *pvVar1;
  bool bVar2;
  undefined4 *puVar3;
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_14 = *(uint *)((int)param_1 + 0x504);
  local_10 = *(uint *)((int)param_1 + 0x508);
  local_c = *(uint *)((int)param_1 + 0x50c);
  local_8 = param_1;
  if (param_1 == (void *)0x0) {
    local_15 = '\0';
  }
  else {
    local_15 = FUN_004d4f10(param_1,(int *)param_2);
    if (local_15 != '\0') {
      if (((local_14 == *param_2) && (local_10 == param_2[1])) && (local_c == param_2[2])) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        FUN_004e0f80((void *)((int)this + 4),local_20,param_2);
        if ((local_20[0] != *(int *)(*(int *)((int)this + 8) + *(int *)((int)this + 0xc) * 4)) &&
           (pvVar1 = *(void **)(local_20[0] + 0xc), pvVar1 != (void *)0x0)) {
          FUN_004d44e0(pvVar1);
          FUN_00f47380((int)pvVar1);
        }
        puVar3 = (undefined4 *)FUN_004e0560((void *)((int)this + 4),param_2);
        *puVar3 = local_8;
        eastl_hashtable_erase((void *)((int)this + 4),&local_14);
        puVar3 = (undefined4 *)FUN_004e0560((void *)((int)this + 0x24),&local_14);
        *puVar3 = local_8;
      }
      if (((local_14 == *(uint *)((int)this + 0xa4)) && (local_10 == *(uint *)((int)this + 0xa8)))
         && (local_c == *(uint *)((int)this + 0xac))) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        FUN_004df310(this,(int *)param_2);
      }
    }
  }
  return local_15;
}
#undef local_20
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004dfd50 @ 0x004dfd50 (SporeApp(V2).c:105261) [frame, vcall_this]
int FUN_004dfd50(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0xb0);
  undefined4 *puVar1;
  int iVar2;
#define local_b0 GHIDRA_FVAR(uint *, 0xb0)
#define local_90 GHIDRA_FARR(undefined1, [16], 0x90)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_6c GHIDRA_FARR(undefined1, [16], 0x6c)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_0067cb40();
  if (local_8 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    puVar1 = FUN_00558960(local_6c,0x2dd90af,0,0x438f6347);
    eastl_ConstraintVectorBase_ConstraintVectorBase(&local_3c,1);
    FUN_004e3d60(local_3c,1,puVar1);
    local_38 = local_3c + 9;
    FUN_004e39a0(local_5c,local_58);
    FUN_004ab0d0((int *)&local_5c);
    if (param_3 != -1) {
      puVar1 = FUN_00558960(local_90,0x2dc9d1e,0,param_3);
      FUN_004e18e0(&local_3c,puVar1);
      FUN_004e39a0(local_80,local_7c);
      FUN_004ab0d0((int *)&local_80);
    }
    local_28 = (uint *)0x0;
    local_24 = (uint *)0x0;
    local_20 = 0;
    (**(code **)(*local_8 + 0x24))((void *)(local_8), &local_28,param_2,&local_3c);
    local_10 = 0;
    local_14 = local_24;
    for (local_c = local_28; (iVar2 = local_10, local_10 < param_2 && (local_c != local_14));
        local_c = local_c + 3) {
      local_40 = local_c;
      if (local_c[2] != 0) {
        local_44 = FUN_004df440(this,local_c);
        if (local_44 == (void *)0x0) {
          (**(code **)(*local_8 + 0x74))((void *)(local_8), local_40,0);
        }
        else {
          *(void **)(*param_1 + local_10 * 4) = local_44;
          local_10 = local_10 + 1;
        }
      }
    }
    for (local_b0 = local_28; local_b0 < local_24; local_b0 = local_b0 + 3) {
    }
    FUN_005156b0((int *)&local_28);
    FUN_004e1780((uint *)&local_3c);
  }
  return iVar2;
}
#undef local_b0
#undef local_90
#undef local_80
#undef local_7c
#undef local_6c
#undef local_5c
#undef local_58
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004dff50 @ 0x004dff50 (SporeApp(V2).c:105332) [frame]
int FUN_004dff50(void *this, int *param_1, undefined4 param_2, int param_3, int param_4, int param_5_)
{
  GHIDRA_FRAME(0x10);
  char param_5 = (char)param_5_;
  int iVar1;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_004e14e0((void *)((int)this + 0xb0),local_c,&param_2);
  if (local_c[0] == *(int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004dfff0(param_1,local_c[0] + 4,param_3,param_4,param_5);
  }
  return iVar1;
}
#undef local_c

// FUN_004dfff0 @ 0x004dfff0 (SporeApp(V2).c:105351) [frame]
int FUN_004dfff0(int *param_1, int param_2, int param_3, int param_4, int param_5_)
{
  GHIDRA_FRAME(0x18);
  char param_5 = (char)param_5_;
  int iVar1;
#define local_18 GHIDRA_FARR(uint, [5], 0x18)
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  iVar1 = FUN_004d2200(param_1,param_2,param_3,param_4,param_5,local_18);
  FUN_004e1780(local_18);
  return iVar1;
}
#undef local_18

// FUN_004e0050 @ 0x004e0050 (SporeApp(V2).c:105367) [frame]
int FUN_004e0050(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
#define local_28 GHIDRA_FARR(undefined4, [2], 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  local_10 = 0;
  FUN_004e14e0((void *)((int)this + 0xb0),local_c,&param_1);
  local_1c = (int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4);
  local_20 = *local_1c;
  if ((local_c[0] != local_20) && (local_10 = local_c[0] + 4, param_2 != 0)) {
    local_14 = param_2 - 1;
    if (local_14 < (uint)(*(int *)(local_c[0] + 0x3cc) - *(int *)(local_c[0] + 0x3c8) >> 2)) {
      local_18 = *(uint *)(*(int *)(local_c[0] + 0x3c8) + local_14 * 4);
      piVar1 = FUN_004e14e0((void *)((int)this + 0xb0),local_28,&local_18);
      if (*piVar1 != *(int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4)) {
        local_10 = *piVar1 + 4;
      }
    }
  }
  return local_10;
}
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_004e01b0 @ 0x004e01b0 (SporeApp(V2).c:105398) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004e01b0_ghidra(void *param_1)
{
  return (undefined4)FUN_004e0050(param_1,0xaed08dd4,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004e01d0 @ 0x004e01d0 (SporeApp(V2).c:105407) [frame]
void FUN_004e01d0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  switch(param_1[3]) {
  case 0: ;
    local_c = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    FUN_004e0e80((void *)((int)this + 0x6d4),(int *)&local_c);
    if (local_c != (undefined4 *)0x0) {
      FUN_00453540(local_c);
    }
    break;
  case 1: ;
    local_8 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    FUN_004e0e80((void *)((int)this + 0x6d4),(int *)&local_8);
    if (local_8 != (undefined4 *)0x0) {
      FUN_00453540(local_8);
    }
    break;
  case 2: ;
    if (param_1[2] == 0xe) {
      *(undefined4 *)((int)this + 0x544) = param_1[0x2d];
    }
    local_10 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    FUN_004e0e80((void *)((int)this + 0x6d4),(int *)&local_10);
    if (local_10 != (undefined4 *)0x0) {
      FUN_00453540(local_10);
    }
    break;
  case 3: ;
    local_14 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    FUN_004e0e80((void *)((int)this + 0x73c),(int *)&local_14);
    if (local_14 != (undefined4 *)0x0) {
      FUN_00453540(local_14);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e0370 @ 0x004e0370 (SporeApp(V2).c:105464) [ci_lift, frame]
void * FUN_004e0370_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_1c[0] = 0;
  eastl_fixed_pool_base_init(local_1c,(int)param_1 + 0xbc,0x380,0x1c,4);
  local_10 = (int)param_1 + 0x43c;
  local_c = 0x1c;
  local_8 = (int)param_1 + 0x34;
  local_14 = (int)param_1 + 0xbc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_004e0700(param_1,uVar1);
  FUN_004e0750(param_1,0x461c4000);
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e0400 @ 0x004e0400 (SporeApp(V2).c:105488) [frame]
int FUN_004e0400(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x50);
#define local_4c GHIDRA_FARR(int, [3], 0x4c)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(uint, [7], 0x2c)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_004e0be0(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_2c[6] = *local_10;
  if (local_c[0] == local_2c[6]) {
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c[0] = *param_1;
    local_2c[1] = 0;
    local_2c[2] = 0;
    local_2c[3] = 0;
    local_2c[4] = 0;
    local_2c[5] = 0;
    FUN_004e0ce0(this,local_4c,local_2c);
    local_c[0] = local_4c[0];
  }
  return local_c[0] + 4;
}
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_10
#undef local_c

// FUN_004e0500 @ 0x004e0500 (SporeApp(V2).c:105524)
int * FUN_004e0500(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x50;
  return param_1;
}

// FUN_004e0560 @ 0x004e0560 (SporeApp(V2).c:105539) [frame]
int FUN_004e0560(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
#define local_34 GHIDRA_FARR(int, [3], 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_004e0f80(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_28 = 0;
    local_24 = *param_1;
    local_20 = param_1[1];
    local_1c = param_1[2];
    local_18 = 0;
    FUN_004e12c0(this,local_34,&local_24);
    local_c[0] = local_34[0];
  }
  return local_c[0] + 0xc;
}
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_004e0600 @ 0x004e0600 (SporeApp(V2).c:105569) [frame]
int FUN_004e0600(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8a8);
  int *piVar1;
#define local_8a8 GHIDRA_FARR(int, [3], 0x8a8)
#define local_89c GHIDRA_FARR(int, [272], 0x89c)
#define local_45c GHIDRA_FVAR(uint, 0x45c)
#define local_458 GHIDRA_FARR(int, [272], 0x458)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_004e14e0(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    piVar1 = FUN_004da440(local_89c);
    local_45c = *param_1;
    FUN_004e1cb0(local_458,piVar1);
    FUN_004e15e0(this,local_8a8,&local_45c);
    local_18 = local_8a8[0] + 4;
    FUN_004db1b0(local_458);
    FUN_004db1b0(local_89c);
  }
  else {
    local_18 = local_c[0] + 4;
  }
  return local_18;
}
#undef local_8a8
#undef local_89c
#undef local_45c
#undef local_458
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_004e0700 @ 0x004e0700 (SporeApp(V2).c:105602) [ci_lift]
void * FUN_004e0700_ghidra(void *this, uint param_1)
{
  FUN_004e0990(this,param_1);
  return this;
}

// FUN_004e0750 @ 0x004e0750 (SporeApp(V2).c:105611) [frame]
void FUN_004e0750(void *this, undefined4 param_1)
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
    FUN_004e30f0(local_8,uVar1);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e07d0 @ 0x004e07d0 (SporeApp(V2).c:105636)
void FUN_004e07d0(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x50;
  return;
}

// FUN_004e0810 @ 0x004e0810 (SporeApp(V2).c:105648)
void FUN_004e0810(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x14;
  return;
}

// FUN_004e0850 @ 0x004e0850 (SporeApp(V2).c:105660) [ci_lift, regvars, stackref]
void * FUN_004e0850_ghidra(void *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  FUN_004234b0(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}

// FUN_004e0880 @ 0x004e0880 (SporeApp(V2).c:105669)
void FUN_004e0880(void *this, uint param_1)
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
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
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

// FUN_004e0990 @ 0x004e0990 (SporeApp(V2).c:105698) [ci_lift, regvars]
void * FUN_004e0990_ghidra(void *this, uint param_1)
{
  int iVar1;
  void *pvVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_004e2f20((void *)((int)this + 0x1c),in_stack_0000001c);
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((void *)((int)this + 0x10),param_1);
    *(int *)((int)this + 8) = iVar1;
    pvVar2 = FUN_004e3080(this,*(uint *)((int)this + 8));
    *(void **)((int)this + 4) = pvVar2;
  }
  return this;
}

// FUN_004e0a60 @ 0x004e0a60 (SporeApp(V2).c:105728)
void FUN_004e0a60(void *param_1)
{
  uint *puVar1;
  
  FUN_004e3010(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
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

// eastl_hashtable_find_const @ 0x004e0b00 (SporeApp(V2).c:105750) [ci_lift, frame]
undefined4 * FUN_004e0b00_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 uVar1;
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_2c = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_2c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_004e0b6c: ;
      if (local_c == (uint *)0x0) {
        local_40 = local_24;
      }
      else {
        local_40 = local_1c;
      }
      uVar1 = local_40[1];
      *param_1 = *local_40;
      param_1[1] = uVar1;
      return param_1;
    }
    if (*param_2 == *local_2c) {
      local_c = local_2c;
      goto LAB_004e0b6c;
    }
    local_2c = (uint *)local_2c[6];
  } while( true );
}
#undef local_40
#undef local_2c
#undef local_24
#undef local_1c
#undef local_c

// FUN_004e0be0 @ 0x004e0be0 (SporeApp(V2).c:105786) [ci_lift, frame]
undefined4 * FUN_004e0be0_ghidra(void *this, undefined4 *param_1, uint *param_2)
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
LAB_004e0c4c: ;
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
      goto LAB_004e0c4c;
    }
    local_2c = (uint *)local_2c[6];
  } while( true );
}
#undef local_48
#undef local_2c
#undef local_24
#undef local_1c
#undef local_c

// FUN_004e0ce0 @ 0x004e0ce0 (SporeApp(V2).c:105822) [frame]
undefined4 * FUN_004e0ce0(void *this, undefined4 *param_1, uint *param_2)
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
LAB_004e0d52: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_004e2f90(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_004e30f0(this,local_1c);
        }
        local_18[6] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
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
      goto LAB_004e0d52;
    }
    local_40 = (uint *)local_40[6];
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

// FUN_004e0e80 @ 0x004e0e80 (SporeApp(V2).c:105877) [ci_lift, unknown_ret]
undefined4 FUN_004e0e80_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
    }
  }
  else {
    FUN_004e3260(this,*(int **)((int)this + 4),param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004e0f20 @ 0x004e0f20 (SporeApp(V2).c:105897)
void FUN_004e0f20(int param_1)
{
  FUN_004e3590(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_004e0f80 @ 0x004e0f80 (SporeApp(V2).c:105910) [ci_lift, frame]
undefined4 * FUN_004e0f80_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  bool bVar2;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_28 = *(uint **)(*(int *)((int)this + 4) +
                       ((*param_2 ^ param_2[2]) % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_004e1016: ;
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
    if (((*param_2 == *local_28) && (param_2[1] == local_28[1])) && (param_2[2] == local_28[2])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_004e1016;
    }
    local_28 = (uint *)local_28[4];
  } while( true );
}
#undef local_48
#undef local_28
#undef local_24
#undef local_1c
#undef local_c

// eastl_hashtable_erase @ 0x004e10a0 (SporeApp(V2).c:105954) [code_label]
int eastl_hashtable_erase(void *this, uint *param_1)
{
  extern uint LAB_004e11c7();
  int iVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  int *local_8;
  
  iVar1 = *(int *)((int)this + 0xc);
  for (local_8 = (int *)(*(int *)((int)this + 4) +
                        ((*param_1 ^ param_1[2]) % *(uint *)((int)this + 8)) * 4); *local_8 != 0;
      local_8 = (int *)(*local_8 + 0x10)) {
    puVar2 = (uint *)*local_8;
    if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) break;
  }
  do {
    if (*local_8 == 0) {
LAB_004e11c7: ;
      return iVar1 - *(int *)((int)this + 0xc);
    }
    puVar2 = (uint *)*local_8;
    if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (!bVar4) goto LAB_004e11c7;
    iVar3 = *local_8;
    *local_8 = *(int *)(iVar3 + 0x10);
    FUN_00f47380(iVar3);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  } while( true );
}

// FUN_004e11e0 @ 0x004e11e0 (SporeApp(V2).c:105998)
int * FUN_004e11e0(void *this, int *param_1, int param_2, int *param_3)
{
  int local_18;
  int local_10;
  int *local_c;
  int local_8;
  
  local_c = param_3;
  local_10 = *(int *)(param_2 + 0x10);
  while (local_10 == 0) {
    local_c = local_c + 1;
    local_10 = *local_c;
  }
  local_8 = *param_3;
  if (local_8 == param_2) {
    *param_3 = *(int *)(local_8 + 0x10);
  }
  else {
    for (local_18 = *(int *)(local_8 + 0x10); local_18 != param_2;
        local_18 = *(int *)(local_18 + 0x10)) {
      local_8 = local_18;
    }
    *(undefined4 *)(local_8 + 0x10) = *(undefined4 *)(local_18 + 0x10);
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  *param_1 = local_10;
  param_1[1] = (int)local_c;
  return param_1;
}

// FUN_004e12c0 @ 0x004e12c0 (SporeApp(V2).c:106032) [frame]
undefined4 * FUN_004e12c0(void *this, undefined4 *param_1, uint *param_2)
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
  local_14 = *param_2 ^ param_2[2];
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_004e135c: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_004e3520(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_004e3600(this,local_1c);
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
    if (((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) && (param_2[2] == local_3c[2])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_004e135c;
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

// FUN_004e1480 @ 0x004e1480 (SporeApp(V2).c:106094)
void FUN_004e1480(int param_1)
{
  FUN_004e3760(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_004e14e0 @ 0x004e14e0 (SporeApp(V2).c:106107) [ci_lift, frame]
undefined4 * FUN_004e14e0_ghidra(void *this, undefined4 *param_1, uint *param_2)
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
LAB_004e154f: ;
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
      goto LAB_004e154f;
    }
    local_2c = (uint *)local_2c[0x111];
  } while( true );
}
#undef local_48
#undef local_2c
#undef local_24
#undef local_1c
#undef local_c

// FUN_004e15e0 @ 0x004e15e0 (SporeApp(V2).c:106143) [frame]
undefined4 * FUN_004e15e0(void *this, undefined4 *param_1, uint *param_2)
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
LAB_004e1655: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_004e36e0(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_004e37f0(this,local_1c);
        }
        local_18[0x111] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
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
      goto LAB_004e1655;
    }
    local_40 = (uint *)local_40[0x111];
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

// FUN_004e1780 @ 0x004e1780 (SporeApp(V2).c:106200) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004e1780_ghidra(uint *param_1)
{
  uint uVar1;
  uint local_8;
  
  uVar1 = param_1[1];
  for (local_8 = *param_1; local_8 < uVar1; local_8 = local_8 + 0x24) {
    FUN_004e1780((uint *)(local_8 + 0x10));
  }
  return (undefined4)FUN_004ab0d0((int *)param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004e17e0 @ 0x004e17e0 (SporeApp(V2).c:106216)
void FUN_004e17e0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *local_4c;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x24) < param_1) {
    if (param_1 == 0) {
      local_4c = (undefined4 *)0x0;
    }
    else {
      local_4c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0x24,0,0);
    }
    FUN_004e3d90(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_4c);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_4c;
    *(undefined4 **)((int)this + 4) = local_4c + ((*(int *)((int)this + 4) - iVar1) / 0x24) * 9;
    *(uint *)((int)this + 8) = param_1 * 0x24 + *(int *)this;
  }
  return;
}

// FUN_004e18e0 @ 0x004e18e0 (SporeApp(V2).c:106244)
void FUN_004e18e0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      uVar2 = param_1[3];
      puVar1[2] = param_1[2];
      puVar1[3] = uVar2;
      uVar2 = param_1[3];
      puVar1[2] = param_1[2];
      puVar1[3] = uVar2;
      eastl_ConstraintVector_ConstraintVector(puVar1 + 4,param_1 + 4);
    }
  }
  else {
    FUN_004e39d0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004e19a0 @ 0x004e19a0 (SporeApp(V2).c:106273) [ci_lift, unknown_ret]
undefined4 FUN_004e19a0_ghidra(void *this, undefined4 *param_1)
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
    FUN_004e3e10(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004e1a20 @ 0x004e1a20 (SporeApp(V2).c:106295)
undefined4 * FUN_004e1a20(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 0x30) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = (undefined4 *)FUN_006bb5d0();
  }
  return local_8;
}

// FUN_004e1a90 @ 0x004e1a90 (SporeApp(V2).c:106319) [ci_lift, code_label, frame, regvars, stackref]
int FUN_004e1a90_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_004e1bdd();
  undefined4 stack0xffffff7c;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  bool bVar4;
  undefined4 uVar5;
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_4c GHIDRA_FARR(undefined1, [12], 0x4c)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  KeyMap_lower_bound(this,&local_8,param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_c,(int)this + 4);
  if (local_8 != local_c) {
    puVar1 = (uint *)FUN_00564f50(&local_8);
    if (*param_1 == *puVar1) {
      if (param_1[2] == puVar1[2]) {
        bVar4 = param_1[1] < puVar1[1];
      }
      else {
        bVar4 = param_1[2] < puVar1[2];
      }
    }
    else {
      bVar4 = *param_1 < *puVar1;
    }
    if (!bVar4) goto LAB_004e1bdd;
  }
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_2c = *param_1;
  local_28 = param_1[1];
  local_24 = param_1[2];
  FUN_0050d440(&local_20,(int *)&local_40);
  puVar1 = &local_2c;
  uVar5 = extraout_ECX;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffff7c,&local_8);
  piVar2 = FUN_004e4070(this,local_4c,uVar5,puVar1);
  local_8 = *piVar2;
  for (local_58 = local_20; local_58 < local_1c; local_58 = local_58 + 4) {
  }
  FUN_00425990((int *)&local_20);
  for (local_6c = local_40; local_6c < local_3c; local_6c = local_6c + 4) {
  }
  FUN_00425990((int *)&local_40);
LAB_004e1bdd: ;
  iVar3 = FUN_00564f50(&local_8);
  return iVar3 + 0xc;
}
#undef local_6c
#undef local_58
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_004e1bf0 @ 0x004e1bf0 (SporeApp(V2).c:106384) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004e1bf0_ghidra(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 4) {
  }
  return (undefined4)FUN_00425990((int *)param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004e1c30 @ 0x004e1c30 (SporeApp(V2).c:106397) [frame, vcall_this]
undefined4 FUN_004e1c30(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((param_1 != (int *)0x0) &&
     (cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,&local_8), cVar1 != '\0')) {
    puVar2 = FUN_004e41c0(local_8);
    param_3 = *puVar2;
  }
  return param_3;
}
#undef local_8

// FUN_004e1c70 @ 0x004e1c70 (SporeApp(V2).c:106414) [frame, vcall_this]
float10 FUN_004e1c70(int *param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((param_1 != (int *)0x0) &&
     (cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,&local_8), cVar1 != '\0')) {
    pfVar2 = (float *)FUN_004e4230(local_8);
    param_3 = *pfVar2;
  }
  return (float10)param_3;
}
#undef local_8

// FUN_004e1cb0 @ 0x004e1cb0 (SporeApp(V2).c:106431) [vcall_this]
undefined4 * FUN_004e1cb0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int local_160;
  undefined4 *local_15c;
  void *local_158;
  int local_154;
  undefined4 *local_150;
  void *local_14c;
  int local_148;
  undefined4 *local_144;
  void *local_140;
  int local_13c;
  undefined4 *local_138;
  void *local_134;
  int local_130;
  undefined4 *local_12c;
  void *local_128;
  int local_124;
  undefined4 *local_120;
  void *local_11c;
  int local_118;
  undefined4 *local_114;
  void *local_110;
  int local_10c;
  undefined4 *local_108;
  void *local_104;
  int local_100;
  undefined4 *local_fc;
  void *local_f8;
  int local_f4;
  undefined4 *local_f0;
  void *local_ec;
  int local_e8;
  undefined4 *local_e4;
  void *local_e0;
  int local_dc;
  undefined4 *local_d8;
  void *local_d4;
  int local_d0;
  undefined4 *local_cc;
  void *local_c8;
  int local_c4;
  undefined4 *local_c0;
  void *local_bc;
  int local_b8;
  undefined4 *local_b4;
  void *local_b0;
  int local_ac;
  undefined4 *local_a8;
  void *local_a4;
  int local_a0;
  undefined4 *local_9c;
  void *local_98;
  int local_94;
  undefined4 *local_90;
  void *local_8c;
  int local_88;
  undefined4 *local_84;
  void *local_80;
  int local_7c;
  undefined4 *local_78;
  void *local_74;
  int local_70;
  undefined4 *local_6c;
  void *local_68;
  int local_64;
  undefined4 *local_60;
  void *local_5c;
  int local_58;
  undefined4 *local_54;
  void *local_50;
  int local_4c;
  undefined4 *local_48;
  void *local_44;
  int local_40;
  undefined4 *local_3c;
  void *local_38;
  int local_34;
  undefined4 *local_30;
  void *local_2c;
  int local_28;
  undefined4 *local_24;
  void *local_20;
  int local_1c;
  undefined4 *local_18;
  void *local_14;
  int local_10;
  undefined4 *local_c;
  void *local_8;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00423820(this,(void *)*param_1,param_1[1]);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  local_10 = 2;
  local_c = param_1 + 6;
  local_8 = (void *)((int)this + 0x18);
  while (local_10 = local_10 + -1, -1 < local_10) {
    FUN_004098a0(local_8,local_c);
    local_8 = (void *)((int)local_8 + 0xc);
    local_c = local_c + 3;
  }
  local_1c = 2;
  local_18 = param_1 + 0xc;
  local_14 = (void *)((int)this + 0x30);
  while (local_1c = local_1c + -1, -1 < local_1c) {
    FUN_004098a0(local_14,local_18);
    local_14 = (void *)((int)local_14 + 0xc);
    local_18 = local_18 + 3;
  }
  local_28 = 2;
  local_24 = param_1 + 0x12;
  local_20 = (void *)((int)this + 0x48);
  while (local_28 = local_28 + -1, -1 < local_28) {
    FUN_004098a0(local_20,local_24);
    local_20 = (void *)((int)local_20 + 0xc);
    local_24 = local_24 + 3;
  }
  local_34 = 2;
  local_30 = param_1 + 0x18;
  local_2c = (void *)((int)this + 0x60);
  while (local_34 = local_34 + -1, -1 < local_34) {
    FUN_004098a0(local_2c,local_30);
    local_2c = (void *)((int)local_2c + 0xc);
    local_30 = local_30 + 3;
  }
  local_40 = 2;
  local_3c = param_1 + 0x1e;
  local_38 = (void *)((int)this + 0x78);
  while (local_40 = local_40 + -1, -1 < local_40) {
    FUN_004098a0(local_38,local_3c);
    local_38 = (void *)((int)local_38 + 0xc);
    local_3c = local_3c + 3;
  }
  local_4c = 2;
  local_48 = param_1 + 0x24;
  local_44 = (void *)((int)this + 0x90);
  while (local_4c = local_4c + -1, -1 < local_4c) {
    FUN_004098a0(local_44,local_48);
    local_44 = (void *)((int)local_44 + 0xc);
    local_48 = local_48 + 3;
  }
  local_58 = 2;
  local_54 = param_1 + 0x2a;
  local_50 = (void *)((int)this + 0xa8);
  while (local_58 = local_58 + -1, -1 < local_58) {
    FUN_004098a0(local_50,local_54);
    local_50 = (void *)((int)local_50 + 0xc);
    local_54 = local_54 + 3;
  }
  local_64 = 2;
  local_60 = param_1 + 0x30;
  local_5c = (void *)((int)this + 0xc0);
  while (local_64 = local_64 + -1, -1 < local_64) {
    FUN_004098a0(local_5c,local_60);
    local_5c = (void *)((int)local_5c + 0xc);
    local_60 = local_60 + 3;
  }
  local_70 = 2;
  local_6c = param_1 + 0x36;
  local_68 = (void *)((int)this + 0xd8);
  while (local_70 = local_70 + -1, -1 < local_70) {
    FUN_004098a0(local_68,local_6c);
    local_68 = (void *)((int)local_68 + 0xc);
    local_6c = local_6c + 3;
  }
  local_7c = 2;
  local_78 = param_1 + 0x3c;
  local_74 = (void *)((int)this + 0xf0);
  while (local_7c = local_7c + -1, -1 < local_7c) {
    FUN_004098a0(local_74,local_78);
    local_74 = (void *)((int)local_74 + 0xc);
    local_78 = local_78 + 3;
  }
  local_88 = 2;
  local_84 = param_1 + 0x42;
  local_80 = (void *)((int)this + 0x108);
  while (local_88 = local_88 + -1, -1 < local_88) {
    FUN_004098a0(local_80,local_84);
    local_80 = (void *)((int)local_80 + 0xc);
    local_84 = local_84 + 3;
  }
  local_94 = 2;
  local_90 = param_1 + 0x48;
  local_8c = (void *)((int)this + 0x120);
  while (local_94 = local_94 + -1, -1 < local_94) {
    FUN_004098a0(local_8c,local_90);
    local_8c = (void *)((int)local_8c + 0xc);
    local_90 = local_90 + 3;
  }
  local_a0 = 2;
  local_9c = param_1 + 0x4e;
  local_98 = (void *)((int)this + 0x138);
  while (local_a0 = local_a0 + -1, -1 < local_a0) {
    FUN_004098a0(local_98,local_9c);
    local_98 = (void *)((int)local_98 + 0xc);
    local_9c = local_9c + 3;
  }
  local_ac = 2;
  local_a8 = param_1 + 0x54;
  local_a4 = (void *)((int)this + 0x150);
  while (local_ac = local_ac + -1, -1 < local_ac) {
    FUN_004098a0(local_a4,local_a8);
    local_a4 = (void *)((int)local_a4 + 0xc);
    local_a8 = local_a8 + 3;
  }
  local_b8 = 2;
  local_b4 = param_1 + 0x5a;
  local_b0 = (void *)((int)this + 0x168);
  while (local_b8 = local_b8 + -1, -1 < local_b8) {
    FUN_004098a0(local_b0,local_b4);
    local_b0 = (void *)((int)local_b0 + 0xc);
    local_b4 = local_b4 + 3;
  }
  local_c4 = 2;
  local_c0 = param_1 + 0x60;
  local_bc = (void *)((int)this + 0x180);
  while (local_c4 = local_c4 + -1, -1 < local_c4) {
    FUN_004098a0(local_bc,local_c0);
    local_bc = (void *)((int)local_bc + 0xc);
    local_c0 = local_c0 + 3;
  }
  local_d0 = 2;
  local_cc = param_1 + 0x66;
  local_c8 = (void *)((int)this + 0x198);
  while (local_d0 = local_d0 + -1, -1 < local_d0) {
    FUN_004098a0(local_c8,local_cc);
    local_c8 = (void *)((int)local_c8 + 0xc);
    local_cc = local_cc + 3;
  }
  local_dc = 2;
  local_d8 = param_1 + 0x6c;
  local_d4 = (void *)((int)this + 0x1b0);
  while (local_dc = local_dc + -1, -1 < local_dc) {
    FUN_004098a0(local_d4,local_d8);
    local_d4 = (void *)((int)local_d4 + 0xc);
    local_d8 = local_d8 + 3;
  }
  local_e8 = 2;
  local_e4 = param_1 + 0x72;
  local_e0 = (void *)((int)this + 0x1c8);
  while (local_e8 = local_e8 + -1, -1 < local_e8) {
    FUN_004098a0(local_e0,local_e4);
    local_e0 = (void *)((int)local_e0 + 0xc);
    local_e4 = local_e4 + 3;
  }
  local_f4 = 2;
  local_f0 = param_1 + 0x78;
  local_ec = (void *)((int)this + 0x1e0);
  while (local_f4 = local_f4 + -1, -1 < local_f4) {
    FUN_004098a0(local_ec,local_f0);
    local_ec = (void *)((int)local_ec + 0xc);
    local_f0 = local_f0 + 3;
  }
  local_100 = 2;
  local_fc = param_1 + 0x7e;
  local_f8 = (void *)((int)this + 0x1f8);
  while (local_100 = local_100 + -1, -1 < local_100) {
    FUN_004098a0(local_f8,local_fc);
    local_f8 = (void *)((int)local_f8 + 0xc);
    local_fc = local_fc + 3;
  }
  local_10c = 2;
  local_108 = param_1 + 0x84;
  local_104 = (void *)((int)this + 0x210);
  while (local_10c = local_10c + -1, -1 < local_10c) {
    FUN_004098a0(local_104,local_108);
    local_104 = (void *)((int)local_104 + 0xc);
    local_108 = local_108 + 3;
  }
  local_118 = 2;
  local_114 = param_1 + 0x8a;
  local_110 = (void *)((int)this + 0x228);
  while (local_118 = local_118 + -1, -1 < local_118) {
    FUN_004098a0(local_110,local_114);
    local_110 = (void *)((int)local_110 + 0xc);
    local_114 = local_114 + 3;
  }
  local_124 = 2;
  local_120 = param_1 + 0x90;
  local_11c = (void *)((int)this + 0x240);
  while (local_124 = local_124 + -1, -1 < local_124) {
    FUN_004098a0(local_11c,local_120);
    local_11c = (void *)((int)local_11c + 0xc);
    local_120 = local_120 + 3;
  }
  local_130 = 2;
  local_12c = param_1 + 0x96;
  local_128 = (void *)((int)this + 600);
  while (local_130 = local_130 + -1, -1 < local_130) {
    FUN_004098a0(local_128,local_12c);
    local_128 = (void *)((int)local_128 + 0xc);
    local_12c = local_12c + 3;
  }
  local_13c = 2;
  local_138 = param_1 + 0x9c;
  local_134 = (void *)((int)this + 0x270);
  while (local_13c = local_13c + -1, -1 < local_13c) {
    FUN_004098a0(local_134,local_138);
    local_134 = (void *)((int)local_134 + 0xc);
    local_138 = local_138 + 3;
  }
  local_148 = 2;
  local_144 = param_1 + 0xa2;
  local_140 = (void *)((int)this + 0x288);
  while (local_148 = local_148 + -1, -1 < local_148) {
    FUN_004098a0(local_140,local_144);
    local_140 = (void *)((int)local_140 + 0xc);
    local_144 = local_144 + 3;
  }
  local_154 = 2;
  local_150 = param_1 + 0xa8;
  local_14c = (void *)((int)this + 0x2a0);
  while (local_154 = local_154 + -1, -1 < local_154) {
    FUN_004098a0(local_14c,local_150);
    local_14c = (void *)((int)local_14c + 0xc);
    local_150 = local_150 + 3;
  }
  local_160 = 2;
  local_15c = param_1 + 0xae;
  local_158 = (void *)((int)this + 0x2b8);
  while (local_160 = local_160 + -1, -1 < local_160) {
    FUN_004098a0(local_158,local_15c);
    local_158 = (void *)((int)local_158 + 0xc);
    local_15c = local_15c + 3;
  }
  *(undefined4 *)((int)this + 0x2d0) = param_1[0xb4];
  *(undefined4 *)((int)this + 0x2d4) = param_1[0xb5];
  *(undefined4 *)((int)this + 0x2d8) = param_1[0xb6];
  *(undefined4 *)((int)this + 0x2dc) = param_1[0xb7];
  *(undefined4 *)((int)this + 0x2e0) = param_1[0xb8];
  *(undefined4 *)((int)this + 0x2e4) = param_1[0xb9];
  *(undefined4 *)((int)this + 0x2e8) = param_1[0xba];
  *(undefined4 *)((int)this + 0x2ec) = param_1[0xbb];
  *(undefined4 *)((int)this + 0x2f0) = param_1[0xbc];
  *(undefined4 *)((int)this + 0x2f4) = param_1[0xbd];
  *(undefined4 *)((int)this + 0x2f8) = param_1[0xbe];
  *(undefined4 *)((int)this + 0x2fc) = param_1[0xbf];
  *(undefined4 *)((int)this + 0x300) = param_1[0xc0];
  *(undefined4 *)((int)this + 0x304) = param_1[0xc1];
  *(undefined4 *)((int)this + 0x308) = param_1[0xc2];
  *(undefined4 *)((int)this + 0x30c) = param_1[0xc3];
  *(undefined4 *)((int)this + 0x310) = param_1[0xc4];
  *(undefined4 *)((int)this + 0x314) = param_1[0xc5];
  *(undefined4 *)((int)this + 0x318) = param_1[0xc6];
  *(undefined4 *)((int)this + 0x31c) = param_1[199];
  *(undefined4 *)((int)this + 800) = param_1[200];
  *(undefined4 *)((int)this + 0x324) = param_1[0xc9];
  *(undefined4 *)((int)this + 0x328) = param_1[0xca];
  *(undefined4 *)((int)this + 0x32c) = param_1[0xcb];
  *(undefined4 *)((int)this + 0x330) = param_1[0xcc];
  *(undefined1 *)((int)this + 0x334) = *(undefined1 *)(param_1 + 0xcd);
  *(undefined4 *)((int)this + 0x338) = param_1[0xce];
  *(undefined4 *)((int)this + 0x33c) = param_1[0xcf];
  *(undefined4 *)((int)this + 0x340) = param_1[0xd0];
  *(undefined4 *)((int)this + 0x344) = param_1[0xd1];
  *(undefined4 *)((int)this + 0x348) = param_1[0xd2];
  *(undefined4 *)((int)this + 0x34c) = param_1[0xd3];
  *(undefined4 *)((int)this + 0x350) = param_1[0xd4];
  *(undefined4 *)((int)this + 0x354) = param_1[0xd5];
  *(undefined4 *)((int)this + 0x358) = param_1[0xd6];
  *(undefined4 *)((int)this + 0x35c) = param_1[0xd7];
  *(undefined4 *)((int)this + 0x360) = param_1[0xd8];
  *(undefined4 *)((int)this + 0x364) = param_1[0xd9];
  *(undefined4 *)((int)this + 0x368) = param_1[0xda];
  *(undefined4 *)((int)this + 0x36c) = param_1[0xdb];
  *(undefined4 *)((int)this + 0x370) = param_1[0xdc];
  *(undefined4 *)((int)this + 0x374) = param_1[0xdd];
  *(undefined4 *)((int)this + 0x378) = param_1[0xde];
  *(undefined4 *)((int)this + 0x37c) = param_1[0xdf];
  *(undefined4 *)((int)this + 0x380) = param_1[0xe0];
  *(undefined4 *)((int)this + 900) = param_1[0xe1];
  *(undefined1 *)((int)this + 0x388) = *(undefined1 *)(param_1 + 0xe2);
  *(undefined1 *)((int)this + 0x389) = *(undefined1 *)((int)param_1 + 0x389);
  *(undefined4 *)((int)this + 0x38c) = param_1[0xe3];
  *(undefined4 *)((int)this + 0x390) = param_1[0xe4];
  *(undefined4 *)((int)this + 0x394) = param_1[0xe5];
  *(undefined4 *)((int)this + 0x398) = param_1[0xe6];
  FUN_0050d440((void *)((int)this + 0x39c),param_1 + 0xe7);
  FUN_0050d440((void *)((int)this + 0x3b0),param_1 + 0xec);
  FUN_0050d440((void *)((int)this + 0x3c4),param_1 + 0xf1);
  *(undefined4 *)((int)this + 0x3d8) = param_1[0xf6];
  FUN_0050d440((void *)((int)this + 0x3dc),param_1 + 0xf7);
  *(undefined4 *)((int)this + 0x3f0) = param_1[0xfc];
  *(undefined4 *)((int)this + 0x3f4) = param_1[0xfd];
  *(undefined4 *)((int)this + 0x3f8) = param_1[0xfe];
  *(undefined4 *)((int)this + 0x3fc) = param_1[0xff];
  *(undefined4 *)((int)this + 0x400) = param_1[0x100];
  *(undefined4 *)((int)this + 0x404) = param_1[0x101];
  *(undefined4 *)((int)this + 0x408) = param_1[0x102];
  *(undefined4 *)((int)this + 0x40c) = param_1[0x103];
  *(undefined4 *)((int)this + 0x410) = param_1[0x104];
  *(undefined4 *)((int)this + 0x414) = param_1[0x105];
  *(undefined4 *)((int)this + 0x418) = param_1[0x106];
  *(undefined4 *)((int)this + 0x41c) = param_1[0x107];
  *(undefined4 *)((int)this + 0x420) = param_1[0x108];
  *(undefined4 *)((int)this + 0x424) = param_1[0x109];
  *(undefined4 *)((int)this + 0x428) = param_1[0x10a];
  *(undefined4 *)((int)this + 0x42c) = param_1[0x10b];
  *(undefined4 *)((int)this + 0x430) = param_1[0x10c];
  *(undefined4 *)((int)this + 0x434) = param_1[0x10d];
  *(undefined4 *)((int)this + 0x438) = param_1[0x10e];
  piVar1 = (int *)((int)this + 0x43c);
  *piVar1 = param_1[0x10f];
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  return this;
}

// FUN_004e2f20 @ 0x004e2f20 (SporeApp(V2).c:106847)
undefined4 * FUN_004e2f20(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)this = 0;
  eastl_fixed_pool_base_init(this,iVar1,0x380,0x1c,4);
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0xc) = iVar1 + 0x380;
  *(undefined4 *)((int)this + 0x10) = 0x1c;
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_004e2f90 @ 0x004e2f90 (SporeApp(V2).c:106864)
undefined4 * FUN_004e2f90(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004e43c0((int *)((int)this + 0x1c),0x1c,4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return puVar1;
}

// FUN_004e3010 @ 0x004e3010 (SporeApp(V2).c:106884)
void FUN_004e3010(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(undefined4 **)(param_1 + local_8 * 4);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)local_c[6];
      FUN_004d0c20(this,local_c);
      local_c = puVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_004e3080 @ 0x004e3080 (SporeApp(V2).c:106905)
void * FUN_004e3080(void *this, uint param_1)
{
  undefined4 local_8;
  
  if ((param_1 & 0x3fffffff) == 6) {
    local_8 = (void *)FUN_004ce850((int *)((int)this + 0x1c));
  }
  else {
    local_8 = *(void **)((int)this + 0x30);
  }
  memset(local_8,0,param_1 << 2);
  *(undefined4 *)((int)local_8 + param_1 * 4) = 0xffffffff;
  return local_8;
}

// FUN_004e30f0 @ 0x004e30f0 (SporeApp(V2).c:106923)
void FUN_004e30f0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = FUN_004e3080(this,param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[6];
      puVar1[6] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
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

// FUN_004e3210 @ 0x004e3210 (SporeApp(V2).c:106959)
void FUN_004e3210(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      FUN_00453540((undefined4 *)*param_1);
    }
  }
  return;
}

// FUN_004e3260 @ 0x004e3260 (SporeApp(V2).c:106972)
void FUN_004e3260(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_88;
  int local_84;
  void *local_3c;
  int *local_38;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_84 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_84 == 0) {
      local_84 = 1;
    }
    else {
      local_84 = local_84 << 1;
    }
    if (local_84 == 0) {
      local_88 = (void *)0x0;
    }
    else {
      local_88 = (void *)FUN_0042dee0((int)this + 0xc,local_84 << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_88,pvVar5,(int)param_1 - (int)pvVar5);
    piVar1 = (int *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar5 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = local_88;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_88 + local_84 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
    }
    local_3c = *(void **)((int)this + 4);
    local_38 = (int *)(*(int *)((int)this + 4) + -4);
    while (local_38 != param_1) {
      local_38 = local_38 + -1;
      local_3c = (void *)((int)local_3c + -4);
      FUN_004e4350(local_3c,local_38);
    }
    FUN_004e4350(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_004e3520 @ 0x004e3520 (SporeApp(V2).c:107041)
undefined4 * FUN_004e3520(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x14,4,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
  }
  puVar1[4] = 0;
  return puVar1;
}

// FUN_004e3590 @ 0x004e3590 (SporeApp(V2).c:107059)
void FUN_004e3590(int param_1, uint param_2)
{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x10);
      FUN_00f47380(local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_004e3600 @ 0x004e3600 (SporeApp(V2).c:107080)
void FUN_004e3600(void *this, uint param_1)
{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  uint local_10;
  
  pvVar2 = eastl_hashtable_DoAllocateBuckets_567260(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar3 = (*puVar1 ^ puVar1[2]) % param_1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[4];
      puVar1[4] = *(uint *)((int)pvVar2 + uVar3 * 4);
      *(uint **)((int)pvVar2 + uVar3 * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar2;
  return;
}

// FUN_004e36e0 @ 0x004e36e0 (SporeApp(V2).c:107107)
undefined4 * FUN_004e36e0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x448,4,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    FUN_004e1cb0(puVar1 + 1,param_1 + 1);
  }
  puVar1[0x111] = 0;
  return puVar1;
}

// FUN_004e3760 @ 0x004e3760 (SporeApp(V2).c:107125)
void FUN_004e3760(int param_1, uint param_2)
{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x444);
      FUN_004db1b0((int *)(local_c + 4));
      FUN_00f47380(local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_004e37f0 @ 0x004e37f0 (SporeApp(V2).c:107147)
void FUN_004e37f0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = eastl_hashtable_DoAllocateBuckets_567260(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[0x111];
      puVar1[0x111] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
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

// eastl_ConstraintVector_ConstraintVector @ 0x004e38d0 (SporeApp(V2).c:107174) [frame]
int * eastl_ConstraintVector_ConstraintVector(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = (param_1[1] - *param_1) / 0x24;
  if (local_8 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,local_8 * 0x24,0,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = local_8 * 0x24 + *(int *)this;
  FUN_004e4ad0(&local_c,(undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 *)((int)this + 4) = local_c;
  return this;
}
#undef local_40
#undef local_c
#undef local_8

// FUN_004e39a0 @ 0x004e39a0 (SporeApp(V2).c:107198) [ci_lift, unknown_ret]
undefined4 FUN_004e39a0_ghidra(void *param_1, void *param_2)
{
  for (; param_1 < param_2; param_1 = (void *)((int)param_1 + 0x24)) {
    FUN_004e4310(param_1,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004e39d0 @ 0x004e39d0 (SporeApp(V2).c:107209) [ci_lift, unknown_ret]
undefined4 FUN_004e39d0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_98;
  int local_94;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_94 = (*(int *)((int)this + 4) - *(int *)this) / 0x24;
    if (local_94 == 0) {
      local_94 = 1;
    }
    else {
      local_94 = local_94 << 1;
    }
    if (local_94 == 0) {
      local_98 = (undefined4 *)0x0;
    }
    else {
      local_98 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_94 * 0x24,0,0);
    }
    puVar3 = FUN_004e3d90(*(undefined4 **)this,param_1,local_98);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      uVar2 = param_2[3];
      puVar3[2] = param_2[2];
      puVar3[3] = uVar2;
      uVar2 = param_2[3];
      puVar3[2] = param_2[2];
      puVar3[3] = uVar2;
      eastl_ConstraintVector_ConstraintVector(puVar3 + 4,param_2 + 4);
    }
    puVar3 = FUN_004e3d90(param_1,*(undefined4 **)((int)this + 4),puVar3 + 9);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_98;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_98 + local_94 * 9;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 9;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar1 + -0x24);
      puVar3[1] = *(undefined4 *)(iVar1 + -0x20);
      uVar2 = *(undefined4 *)(iVar1 + -0x18);
      puVar3[2] = *(undefined4 *)(iVar1 + -0x1c);
      puVar3[3] = uVar2;
      uVar2 = *(undefined4 *)(iVar1 + -0x18);
      puVar3[2] = *(undefined4 *)(iVar1 + -0x1c);
      puVar3[3] = uVar2;
      eastl_ConstraintVector_ConstraintVector(puVar3 + 4,(int *)(iVar1 + -0x14));
    }
    FUN_004e4f60(param_1,(undefined4 *)(*(int *)((int)this + 4) + -0x24),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    uVar2 = local_8[3];
    param_1[2] = local_8[2];
    param_1[3] = uVar2;
    uVar2 = local_8[3];
    param_1[2] = local_8[2];
    param_1[3] = uVar2;
    FUN_004e4410(param_1 + 4,local_8 + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// eastl_ConstraintVectorBase_ConstraintVectorBase @ 0x004e3cf0 (SporeApp(V2).c:107290)
int * eastl_ConstraintVectorBase_ConstraintVectorBase(void *this, int param_1)
{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_0042dee0((int)this + 0xc,param_1 * 0x24,0,0);
  }
  *(undefined4 *)this = local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = param_1 * 0x24 + *(int *)this;
  return this;
}

// FUN_004e3d60 @ 0x004e3d60 (SporeApp(V2).c:107309)
void FUN_004e3d60(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  FUN_004e4700(param_1,param_2,param_3);
  return;
}

// FUN_004e3d90 @ 0x004e3d90 (SporeApp(V2).c:107320)
undefined4 * FUN_004e3d90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *local_50;
  
  puVar1 = uninitialized_copy_TreeItem(param_1,param_2,param_3);
  for (local_50 = param_1; local_50 != param_2; local_50 = local_50 + 9) {
    FUN_004e1780(local_50 + 4);
  }
  return puVar1;
}

// FUN_004e3e10 @ 0x004e3e10 (SporeApp(V2).c:107335) [ci_lift, unknown_ret]
undefined4 FUN_004e3e10_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c * 0xc,4,0);
    }
    puVar2 = FUN_0050f8b0(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
    }
    puVar2 = FUN_0050f8b0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 3);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 3;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 3;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = *(undefined4 *)(iVar1 + -0xc);
      puVar2[1] = *(undefined4 *)(iVar1 + -8);
      puVar2[2] = *(undefined4 *)(iVar1 + -4);
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0xc);
    while (local_28 != param_1) {
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -3;
      local_28 = local_28 + -3;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004e4070 @ 0x004e4070 (SporeApp(V2).c:107406) [ci_lift, regvars, stackref]
void * FUN_004e4070_ghidra(void *this, void *param_1, undefined4 param_2, uint *param_3)
{
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)0x0;
  puVar2 = param_3;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffe4,&param_2);
  KeyMap_DoInsertValue(this,param_1,piVar1,puVar2);
  return param_1;
}

// KeyMap_lower_bound @ 0x004e40b0 (SporeApp(V2).c:107421)
void * KeyMap_lower_bound(void *this, void *param_1, uint *param_2)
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
  eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  return param_1;
}

// KeyMap_DoNuke @ 0x004e4170 (SporeApp(V2).c:107456)
void KeyMap_DoNuke(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    KeyMap_DoNuke((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_004e49e0(param_1,0);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_004e41c0 @ 0x004e41c0 (SporeApp(V2).c:107473)
undefined4 * FUN_004e41c0(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 9) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = &DAT_015d9c68;
  }
  return local_8;
}

// FUN_004e4230 @ 0x004e4230 (SporeApp(V2).c:107497)
undefined4 * FUN_004e4230(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 0xd) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = &DAT_015d9c6c;
  }
  return local_8;
}

// FUN_004e42a0 @ 0x004e42a0 (SporeApp(V2).c:107521)
undefined4 * FUN_004e42a0(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 1) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = (undefined4 *)&DAT_015d9c70;
  }
  return local_8;
}

// FUN_004e4310 @ 0x004e4310 (SporeApp(V2).c:107545)
int FUN_004e4310(void *this, uint param_1)
{
  FUN_004e1780((uint *)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_004e4350 @ 0x004e4350 (SporeApp(V2).c:107557)
int * FUN_004e4350(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  if (iVar1 != *(int *)this) {
    puVar2 = *(undefined4 **)this;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(int *)this = iVar1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00453540(puVar2);
    }
  }
  return this;
}

// FUN_004e43c0 @ 0x004e43c0 (SporeApp(V2).c:107579)
int FUN_004e43c0(int *param_1, int param_2, uint param_3)
{
  int iVar1;
  
  if (param_3 < 9) {
    if (param_2 == 0x1c) {
      iVar1 = FUN_004ce850(param_1);
    }
    else {
      iVar1 = param_1[5];
    }
  }
  else if (param_2 == 0x1c) {
    iVar1 = FUN_004ce850(param_1);
  }
  else {
    iVar1 = param_1[5];
  }
  return iVar1;
}

// FUN_004e4410 @ 0x004e4410 (SporeApp(V2).c:107605)
uint * FUN_004e4410(void *this, uint *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_ac;
  uint local_38;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) / 0x24;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x24) < uVar3) {
      puVar4 = FUN_004e4a40(this,uVar3,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      uVar1 = *(uint *)((int)this + 4);
      for (local_38 = *(uint *)this; local_38 < uVar1; local_38 = local_38 + 0x24) {
        FUN_004e1780((uint *)(local_38 + 0x10));
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)this = puVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x24 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x24) < uVar3) {
      FUN_004e4fd0((undefined4 *)*param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x24) * 0x24 + *param_1),
                   *(undefined4 **)this);
      FUN_004e46c0((undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x24) * 0x24 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_ac = FUN_004e4fd0((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
      puVar4 = *(undefined4 **)((int)this + 4);
      for (; local_ac < puVar4; local_ac = local_ac + 9) {
        FUN_004e4310(local_ac,0);
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x24 + *(int *)this;
  }
  return this;
}

// FUN_004e46c0 @ 0x004e46c0 (SporeApp(V2).c:107653) [frame]
undefined4 FUN_004e46c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004e4ad0(&local_8,param_1,param_2,param_3);
  return local_8;
}
#undef local_8

// FUN_004e4700 @ 0x004e4700 (SporeApp(V2).c:107664)
void FUN_004e4700(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      uVar1 = param_3[3];
      local_8[2] = param_3[2];
      local_8[3] = uVar1;
      uVar1 = param_3[3];
      local_8[2] = param_3[2];
      local_8[3] = uVar1;
      eastl_ConstraintVector_ConstraintVector(local_8 + 4,param_3 + 4);
    }
    local_8 = local_8 + 9;
  }
  return;
}

// KeyMap_DoInsertValue @ 0x004e47a0 (SporeApp(V2).c:107690) [frame]
void * KeyMap_DoInsertValue(void *this, void *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  bool bVar2;
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FARR(undefined4 *, [2], 0xc)
  
  if ((param_2 == *(int **)((int)this + 4)) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      iVar1 = *(int *)((int)this + 4);
      if (*(uint *)(iVar1 + 0x10) == *param_3) {
        if (*(uint *)(iVar1 + 0x18) == param_3[2]) {
          bVar2 = *(uint *)(iVar1 + 0x14) < param_3[1];
        }
        else {
          bVar2 = *(uint *)(iVar1 + 0x18) < param_3[2];
        }
      }
      else {
        bVar2 = *(uint *)(iVar1 + 0x10) < *param_3;
      }
      if (bVar2) {
        FUN_004e4c30(this,param_1,*(undefined4 **)((int)this + 4),param_3,'\0');
        return param_1;
      }
    }
    KeyMap_DoInsertValue_4e4d80(this,local_1c,param_3);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_1c);
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator_5673e0(local_c,&param_2);
    FUN_00422c50(local_c);
    if (param_2[4] == *param_3) {
      if (param_2[6] == param_3[2]) {
        bVar2 = (uint)param_2[5] < param_3[1];
      }
      else {
        bVar2 = (uint)param_2[6] < param_3[2];
      }
    }
    else {
      bVar2 = (uint)param_2[4] < *param_3;
    }
    if (bVar2) {
      if (*param_3 == local_c[0][4]) {
        if (param_3[2] == local_c[0][6]) {
          bVar2 = param_3[1] < (uint)local_c[0][5];
        }
        else {
          bVar2 = param_3[2] < (uint)local_c[0][6];
        }
      }
      else {
        bVar2 = *param_3 < (uint)local_c[0][4];
      }
      if (bVar2) {
        if (*param_2 != 0) {
          FUN_004e4c30(this,param_1,local_c[0],param_3,'\x01');
          return param_1;
        }
        FUN_004e4c30(this,param_1,param_2,param_3,'\0');
        return param_1;
      }
    }
    KeyMap_DoInsertValue_4e4d80(this,local_14,param_3);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_14);
  }
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_c

// FUN_004e49e0 @ 0x004e49e0 (SporeApp(V2).c:107764)
int FUN_004e49e0(void *this, uint param_1)
{
  undefined4 local_8;
  
  for (local_8 = *(uint *)((int)this + 0x1c); local_8 < *(uint *)((int)this + 0x20);
      local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)((int)this + 0x1c));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_004e4a40 @ 0x004e4a40 (SporeApp(V2).c:107781) [frame]
undefined4 * FUN_004e4a40(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 == 0) {
    local_44 = (undefined4 *)0x0;
  }
  else {
    local_44 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0x24,0,0);
  }
  local_8 = local_44;
  FUN_004e4ad0(&local_c,param_2,param_3,local_44);
  return local_8;
}
#undef local_44
#undef local_c
#undef local_8

// FUN_004e4ad0 @ 0x004e4ad0 (SporeApp(V2).c:107801)
undefined4 * FUN_004e4ad0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 9) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      uVar1 = param_2[3];
      local_8[2] = param_2[2];
      local_8[3] = uVar1;
      uVar1 = param_2[3];
      local_8[2] = param_2[2];
      local_8[3] = uVar1;
      eastl_ConstraintVector_ConstraintVector(local_8 + 4,param_2 + 4);
    }
    local_8 = local_8 + 9;
  }
  *param_1 = local_8;
  return param_1;
}

// uninitialized_copy_TreeItem @ 0x004e4b90 (SporeApp(V2).c:107829)
undefined4 * uninitialized_copy_TreeItem(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      uVar1 = param_1[3];
      param_3[2] = param_1[2];
      param_3[3] = uVar1;
      uVar1 = param_1[3];
      param_3[2] = param_1[2];
      param_3[3] = uVar1;
      eastl_ConstraintVector_ConstraintVector(param_3 + 4,param_1 + 4);
    }
    param_3 = param_3 + 9;
  }
  return param_3;
}

// FUN_004e4c30 @ 0x004e4c30 (SporeApp(V2).c:107853)
void * FUN_004e4c30(void *this, void *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  bool bVar2;
  int local_10;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (*param_3 == param_2[4]) {
      if (param_3[2] == param_2[6]) {
        bVar2 = param_3[1] < (uint)param_2[5];
      }
      else {
        bVar2 = param_3[2] < (uint)param_2[6];
      }
    }
    else {
      bVar2 = *param_3 < (uint)param_2[4];
    }
    if (!bVar2) {
      local_10 = 1;
      goto LAB_004e4cc2;
    }
  }
  local_10 = 0;
LAB_004e4cc2: ;
  piVar1 = (int *)FUN_004e4d10(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_004e4d10 @ 0x004e4d10 (SporeApp(V2).c:107889)
int FUN_004e4d10(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x30,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
    FUN_0050d440((void *)(iVar1 + 0x1c),param_1 + 3);
  }
  return iVar1;
}

// KeyMap_DoInsertValue_4e4d80 @ 0x004e4d80 (SporeApp(V2).c:107906) [frame]
void * KeyMap_DoInsertValue_4e4d80(void *this, void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  bool bVar2;
#define local_29 GHIDRA_FVAR(bool, 0x29)
#define local_28 GHIDRA_FARR(undefined1, [5], 0x28)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
#define local_22 GHIDRA_FVAR(undefined1, 0x22)
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    if (*param_2 == local_14[4]) {
      if (param_2[2] == local_14[6]) {
        local_29 = param_2[1] < (uint)local_14[5];
      }
      else {
        local_29 = param_2[2] < (uint)local_14[6];
      }
    }
    else {
      local_29 = *param_2 < (uint)local_14[4];
    }
    local_5 = local_29;
    local_c = local_14;
    if (local_29 == false) {
      local_14 = (int *)*local_14;
    }
    else {
      local_14 = (int *)local_14[1];
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_004e4c30(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if (local_c[4] == *param_2) {
    if (local_c[6] == param_2[2]) {
      bVar2 = (uint)local_c[5] < param_2[1];
    }
    else {
      bVar2 = (uint)local_c[6] < param_2[2];
    }
  }
  else {
    bVar2 = (uint)local_c[4] < *param_2;
  }
  if (bVar2) {
    FUN_004e4c30(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = eastl_rbtree_iterator_rbtree_iterator(local_28,local_c);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}
#undef local_29
#undef local_28
#undef local_23
#undef local_22
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_004e4f60 @ 0x004e4f60 (SporeApp(V2).c:107986)
undefined4 * FUN_004e4f60(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  while (param_2 != param_1) {
    param_3[-9] = param_2[-9];
    param_3[-8] = param_2[-8];
    uVar1 = param_2[-6];
    param_3[-7] = param_2[-7];
    param_3[-6] = uVar1;
    uVar1 = param_2[-6];
    param_3[-7] = param_2[-7];
    param_3[-6] = uVar1;
    FUN_004e4410(param_3 + -5,param_2 + -5);
    param_2 = param_2 + -9;
    param_3 = param_3 + -9;
  }
  return param_3;
}

// FUN_004e4fd0 @ 0x004e4fd0 (SporeApp(V2).c:108009)
undefined4 * FUN_004e4fd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    uVar1 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar1;
    uVar1 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar1;
    FUN_004e4410(param_3 + 4,param_1 + 4);
    param_3 = param_3 + 9;
  }
  return param_3;
}

// FUN_004e5050 @ 0x004e5050 (SporeApp(V2).c:108031) [frame, vcall_this]
undefined4 * FUN_004e5050(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = FUN_00432f10(param_2);
  if (local_c == -1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_8 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar4 = local_c;
    uVar5 = DAT_015d9ed8;
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_c,DAT_015d9ed8,&local_8);
    if (local_8 != (int *)0x0) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      uVar3 = FUN_006a1250(local_8,0x4aa3989,&local_18,iVar4,uVar5);
      if ((uVar3 & 0xff) != 0) {
        *param_1 = local_18;
        param_1[1] = local_14;
        param_1[2] = local_10;
        if (local_8 == (int *)0x0) {
          return param_1;
        }
        (**(code **)(*local_8 + 4))((void *)(local_8));
        return param_1;
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e5180 @ 0x004e5180 (SporeApp(V2).c:108090) [frame, vcall_this]
undefined1 FUN_004e5180(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
#define local_5d GHIDRA_FVAR(undefined1, 0x5d)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004e5050(local_10,param_2);
  if (local_10[0] == 0) {
    local_5d = 0;
  }
  else {
    FUN_004e8850((int)param_1);
    local_14 = (int *)0x0;
    piVar1 = (int *)PropertyManager();
    piVar3 = local_14;
    if (local_14 != (int *)0x0) {
      local_14 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_10[0],local_8,&local_14);
    local_1c = 0;
    local_15 = 0;
    uVar2 = FUN_006a0ae0(local_14,(int *)0x4aa3838,(int)&local_1c,&local_20,local_10[0]);
    local_15 = (char)uVar2;
    if ((0 < local_1c) && (local_15 != '\0')) {
      local_24 = 0;
      iVar4 = local_10[0];
      uVar2 = local_8;
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        local_30 = (int *)0x0;
        piVar1 = (int *)PropertyManager();
        piVar3 = local_30;
        if (local_30 != (int *)0x0) {
          local_30 = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        (**(code **)(*piVar1 + 0x2c))
                  ((void *)(piVar1), *(undefined4 *)(local_20 + local_28 * 0xc),0xaf028f41,&local_30);
        FUN_006a12a0(local_30,0x6286814,local_2c,iVar4,uVar2);
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        FUN_006a1250(local_30,0x4a20fe7,&local_40,iVar4,uVar2);
        local_38 = 0x40464100;
        local_3c = 0x510a95b;
        local_44 = 0;
        FUN_006a0ae0(local_30,(int *)0x4a20feb,(int)&local_44,&local_34,iVar4);
        for (local_48 = 0; local_48 < local_44; local_48 = local_48 + 1) {
          local_58 = local_24;
          local_54 = local_40;
          local_50 = local_3c;
          local_4c = local_38;
          local_5c = *(int *)(local_34 + local_48 * 0xc);
          piVar3 = (int *)FUN_004e88a0(param_1,&local_5c);
          *piVar3 = local_58;
          piVar3[1] = local_54;
          piVar3[2] = local_50;
          piVar3[3] = local_4c;
          local_24 = local_24 + 1;
        }
        if (local_30 != (int *)0x0) {
          (**(code **)(*local_30 + 4))((void *)(local_30));
        }
      }
    }
    local_5d = 1;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
    }
  }
  return local_5d;
}
#undef local_5d
#undef local_5c
#undef local_58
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
#undef local_15
#undef local_14
#undef local_10
#undef local_8

// FUN_004e5410 @ 0x004e5410 (SporeApp(V2).c:108189) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_004e5410_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_004e5576();
  undefined4 stack0x00000004;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int in_stack_00000010;
  int *in_stack_00000014;
  float in_stack_00000018;
#define local_30 GHIDRA_FARR(int, [5], 0x30)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (0x1a4e0708 < in_stack_00000010) {
    if (in_stack_00000010 < 0x4178b8e9) {
      if (in_stack_00000010 == 0x4178b8e8) {
LAB_004e5576: ;
        local_8 = (int *)0x0;
        piVar2 = FUN_0041d870((int *)&local_8);
        cVar1 = FUN_004bafc0((int *)&stack0x00000004,piVar2);
        if (cVar1 != '\0') {
          local_c = FUN_004d1370(in_stack_00000010);
          FUN_004e87f0((int)local_8,in_stack_00000014,local_c,in_stack_00000018);
          if (local_8 != (int *)0x0) {
            (**(code **)(*local_8 + 4))((void *)(local_8));
          }
          return 1;
        }
        if (local_8 == (int *)0x0) {
          return 0;
        }
        (**(code **)(*local_8 + 4))((void *)(local_8));
        return 0;
      }
      if (in_stack_00000010 < 0x2a5147aa) {
        if (((in_stack_00000010 == 0x2a5147a9) || (in_stack_00000010 == 0x1f2a25b6)) ||
           (in_stack_00000010 == 0x2090a11b)) goto LAB_004e5600;
      }
      else if (in_stack_00000010 == 0x372e2c04) goto LAB_004e5576;
    }
    else if (in_stack_00000010 < 0x65672adf) {
      if (in_stack_00000010 == 0x65672ade) goto LAB_004e5576;
      if ((in_stack_00000010 == 0x441cd3e6) || (in_stack_00000010 == 0x449c040f)) goto LAB_004e5600;
    }
    else if (in_stack_00000010 == 0x7d433fad) goto LAB_004e5600;
    goto LAB_004e57ab;
  }
  if (in_stack_00000010 != 0x1a4e0708) {
    if (-0x3f48bd79 < in_stack_00000010) {
      if (in_stack_00000010 < -0x205260ae) {
        if (in_stack_00000010 == -0x205260af) {
          local_18 = (int *)0x0;
          piVar3 = (int *)FUN_0067dcd0();
          piVar2 = local_18;
          if (local_18 != (int *)0x0) {
            local_18 = (int *)0x0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &stack0x00000004,&local_18,0,0,0,0);
          if (cVar1 != '\0') {
            local_1c = FUN_00421eb0((int *)&local_18);
            if (local_1c != 0) {
              FUN_004e6c10(local_1c,in_stack_00000014);
              if (local_18 != (int *)0x0) {
                (**(code **)(*local_18 + 4))((void *)(local_18));
              }
              return 1;
            }
            if (local_18 != (int *)0x0) {
              (**(code **)(*local_18 + 4))((void *)(local_18));
            }
            return 0;
          }
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))((void *)(local_18));
          }
          return 0;
        }
        if (in_stack_00000010 == -0x3ea96a26) goto LAB_004e5600;
        if (in_stack_00000010 == -0x333ca3ba) goto LAB_004e5576;
      }
      else if (in_stack_00000010 == -0x98f55bd) goto LAB_004e5600;
LAB_004e57ab: ;
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      FUN_004e7990(local_30,in_stack_00000010);
      (**(code **)(*in_stack_00000014 + 0x14))((void *)(in_stack_00000014), local_30);
      FUN_004b5440(local_30);
      return 0;
    }
    if (in_stack_00000010 != -0x3f48bd79) {
      if (in_stack_00000010 < -0x615cfce5) {
        if (in_stack_00000010 == -0x615cfce6) goto LAB_004e5576;
        if ((in_stack_00000010 == -0x7069c235) || (in_stack_00000010 == -0x65282b56))
        goto LAB_004e5600;
      }
      else if (in_stack_00000010 == -0x43efbe1a) goto LAB_004e5600;
      goto LAB_004e57ab;
    }
  }
LAB_004e5600: ;
  local_10 = (int *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  piVar2 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &stack0x00000004,&local_10,0,0,0,0);
  if (cVar1 != '\0') {
    local_14 = FUN_00421eb0((int *)&local_10);
    if (local_14 != 0) {
      FUN_004e7da0(local_14,in_stack_00000014);
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
      }
      return 1;
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    return 0;
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
    return 0;
  }
  return 0;
}
#undef local_30
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e57f0 @ 0x004e57f0 (SporeApp(V2).c:108329) [regvars]
uint FUN_004e57f0(int param_1)
{
  char cVar1;
  uint in_EAX;
  
  if (param_1 != 0) {
    cVar1 = FUN_0044c030(param_1);
    in_EAX = 0;
    if (((cVar1 != '\0') && (in_EAX = 0, (*(uint *)(param_1 + 0xdc8) & 2) == 0)) &&
       (in_EAX = 0, (*(uint *)(param_1 + 0xdc8) & 4) == 0)) {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_004e58c0 @ 0x004e58c0 (SporeApp(V2).c:108348) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_004e58c0_ghidra(int *param_1)
{
  undefined4 stack0xfffffff8;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0x4abbb0d;
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (cVar1 != '\0') {
    uVar4 = 0;
    uVar2 = FUN_006a12a0(param_1,0x4abbb0d,&stack0xfffffff8,uVar3,0);
    if ((uVar2 & 0xff) != 0) {
      return uVar4;
    }
  }
  return 0;
}

// FUN_004e5910 @ 0x004e5910 (SporeApp(V2).c:108370)
undefined1 FUN_004e5910(int param_1)
{
  undefined1 local_8;
  
  if ((((param_1 == -0x5d759818) || (param_1 == 0x2dfb4f9f)) || (param_1 == -0x205f2941)) ||
     ((param_1 == -0x26434610 || (param_1 == 0x521a15d5)))) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

// FUN_004e5960 @ 0x004e5960 (SporeApp(V2).c:108391) [ci_lift, frame, vcall_this]
void FUN_004e5960_ghidra(int *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x60);
  char cVar1;
  int *piVar2;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_58 GHIDRA_FARR(undefined4 *, [3], 0x58)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = param_1[2];
  local_c = FUN_005a9050();
  if (local_c != (undefined **)0x0) {
    local_14 = 0;
    local_10 = (int)local_c[1] - (int)*local_c >> 2;
    for (; local_14 < local_10; local_14 = local_14 + 1) {
      local_3c = (undefined4 *)(*local_c + local_14 * 4);
      local_18 = (int *)*local_3c;
      local_1c = FUN_004e58c0(local_18);
      cVar1 = FUN_004e5910(local_1c);
      if (cVar1 == '\0') {
        local_24 = (int *)0x0;
        local_2c = 0;
        local_28 = param_2[1] - *param_2 >> 2;
        for (; local_2c < local_28; local_2c = local_2c + 1) {
          local_40 = (int *)(*param_2 + local_2c * 4);
          local_44 = *local_40;
          local_48 = *(int **)(local_44 + 0xc0);
          if (local_48 == local_18) {
            local_4c = (undefined4 *)(*param_2 + local_2c * 4);
            local_24 = (int *)*local_4c;
          }
        }
        if (local_24 == (int *)0x0) {
          local_34 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Editor",0);
          if (local_34 == (undefined4 *)0x0) {
            local_60 = (int *)0x0;
          }
          else {
            local_60 = FUN_005e5a70(local_34);
          }
          local_24 = local_60;
          (**(code **)(*local_60 + 0x10))((void *)(local_60), local_18);
          local_24[6] = 0;
          local_38 = local_24;
          if (local_24 != (int *)0x0) {
            (**(code **)*local_24)((void *)(local_24));
          }
          FUN_004b54b0(param_2,(int *)&local_38);
          if (local_38 != (int *)0x0) {
            (**(code **)(*local_38 + 4))((void *)(local_38));
          }
        }
        local_20 = FUN_004e6920(local_18[2]);
        if (local_20 != 0) {
          local_30 = 0;
          if (((param_1 != (int *)0x0) &&
              (cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), local_20,local_58), cVar1 != '\0')) &&
             (*(short *)((int)local_58[0] + 0x12) == 9)) {
            piVar2 = FUN_0041e990(local_58[0]);
            local_30 = *piVar2;
          }
          local_24[6] = (int)((float)local_30 + (float)local_24[6]);
          if ((*(char *)((int)local_24 + 0x4d) != '\0') &&
             ((float)local_24[7] <= (float)local_24[6] && (float)local_24[6] != (float)local_24[7]))
          {
            local_24[6] = local_24[7];
          }
        }
      }
      else if (local_1c == -0x205f2941) {
        *param_3 = *param_3 | 1;
      }
      else if (local_1c == -0x26434610) {
        *param_3 = *param_3 | 2;
      }
      else if (local_1c == 0x521a15d5) {
        *param_3 = *param_3 | 4;
      }
    }
  }
  return;
}
#undef local_60
#undef local_58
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
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e5d00 @ 0x004e5d00 (SporeApp(V2).c:108520) [frame, vcall_this]
void FUN_004e5d00(void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x110);
  int *piVar1;
  int *piVar2;
#define local_110 GHIDRA_FVAR(int *, 0x110)
#define local_10c GHIDRA_FVAR(int *, 0x10c)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_1c = FUN_00459370(0x4d18efd,0);
  local_c = (int *)0x0;
  if (local_1c != 0) {
    piVar1 = (int *)PropertyManager();
    piVar2 = FUN_0041d870((int *)&local_c);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_1c,0x1b68db4,piVar2);
  }
  local_20 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Editor",0);
  if (local_20 == (undefined4 *)0x0) {
    local_10c = (int *)0x0;
  }
  else {
    local_10c = FUN_005e5a70(local_20);
  }
  local_8 = local_10c;
  (**(code **)(*local_10c + 0x10))((void *)(local_10c), local_c);
  local_8[6] = 0x40400000;
  local_8[7] = 0x40400000;
  local_24 = local_8;
  if (local_8 != (int *)0x0) {
    (**(code **)*local_8)((void *)(local_8));
  }
  FUN_004b54b0(param_1,(int *)&local_24);
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 4))((void *)(local_24));
  }
  local_28 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Editor",0);
  if (local_28 == (undefined4 *)0x0) {
    local_110 = (int *)0x0;
  }
  else {
    local_110 = FUN_005e5a70(local_28);
  }
  local_10 = (int *)0x0;
  local_18 = local_110;
  if ((((*param_2 & 4) == 0) && ((*param_2 & 1) == 0)) && ((*param_2 & 2) == 0)) {
    local_14 = FUN_00459370(0x4d192a14,0);
  }
  else if ((((*param_2 & 4) == 0) && ((*param_2 & 1) == 0)) && ((*param_2 & 2) != 0)) {
    local_14 = FUN_00459370(0x4d192a2,0);
  }
  else if ((((*param_2 & 4) == 0) && ((*param_2 & 1) != 0)) && ((*param_2 & 2) == 0)) {
    local_14 = FUN_00459370(0x4d192a1,0);
  }
  else if ((((*param_2 & 4) == 0) && ((*param_2 & 1) != 0)) && ((*param_2 & 2) != 0)) {
    local_14 = FUN_00459370(0x177209ee,0);
  }
  else if ((((*param_2 & 4) == 0) || ((*param_2 & 1) != 0)) || ((*param_2 & 2) != 0)) {
    if ((((*param_2 & 4) == 0) || ((*param_2 & 1) != 0)) || ((*param_2 & 2) == 0)) {
      if ((((*param_2 & 4) == 0) || ((*param_2 & 1) == 0)) || ((*param_2 & 2) != 0)) {
        if ((((*param_2 & 4) != 0) && ((*param_2 & 1) != 0)) && ((*param_2 & 2) != 0)) {
          local_14 = FUN_00459370(0x50c34699,0);
        }
      }
      else {
        local_14 = FUN_00459370(0xf613df04,0);
      }
    }
    else {
      local_14 = FUN_00459370(0x64e7222b,0);
    }
  }
  else {
    local_14 = FUN_00459370(0x4d192a3,0);
  }
  piVar2 = (int *)PropertyManager();
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_14,0x1b68db4,&local_10);
  (**(code **)(*local_18 + 0x10))((void *)(local_18), local_10);
  local_18[6] = 0;
  local_2c = local_18;
  if (local_18 != (int *)0x0) {
    (**(code **)*local_18)((void *)(local_18));
  }
  FUN_004b54b0(param_1,(int *)&local_2c);
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))((void *)(local_2c));
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return;
}
#undef local_110
#undef local_10c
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

// FUN_004e6720 @ 0x004e6720 (SporeApp(V2).c:108631) [frame, vcall_this]
void FUN_004e6720(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
  uint uVar2;
  int *piVar3;
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FARR(undefined4, [2], 0x34)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = 0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = 0;
  ByteFixedBuf_Identity(local_10);
  local_24 = 0;
  local_20 = FUN_004accf0((int)param_1);
  for (; (int)local_24 < local_20; local_24 = local_24 + 1) {
    local_28 = FUN_004accb0(param_1,local_24);
    for (local_44 = local_1c; (local_44 != local_18 && (*local_44 != local_28));
        local_44 = local_44 + 1) {
    }
    if ((local_44 == local_18) && (uVar2 = FUN_004e57f0(local_28), (uVar2 & 0xff) != 0)) {
      push_back_0173a0(&local_1c,&local_28);
      if (*(int *)(local_28 + 0x3e0) == 0) {
        if (*(int *)(local_28 + 0x3e4) != 0) {
          local_38 = *(undefined4 *)(local_28 + 0x3e4);
          push_back_0173a0(&local_1c,&local_38);
        }
      }
      else {
        local_34[0] = *(undefined4 *)(local_28 + 0x3e0);
        push_back_0173a0(&local_1c,local_34);
      }
      local_2c = (int *)0x0;
      piVar3 = (int *)PropertyManager();
      piVar1 = local_2c;
      if (local_2c != (int *)0x0) {
        local_2c = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar3 + 0x2c))
                ((void *)(piVar3), *(undefined4 *)(local_28 + 0x1c),*(undefined4 *)(local_28 + 0x20),&local_2c);
      FUN_004e5960(local_2c,param_2,&local_8);
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 4))((void *)(local_2c));
      }
    }
  }
  FUN_004e5d00(param_2,&local_8);
  for (local_80 = local_1c; local_80 < local_18; local_80 = local_80 + 1) {
  }
  FUN_00425990((int *)&local_1c);
  return;
}
#undef local_80
#undef local_44
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_004e6920 @ 0x004e6920 (SporeApp(V2).c:108699)
undefined4 FUN_004e6920(uint param_1)
{
  if (param_1 < 0x9052db46) {
    if (param_1 == 0x9052db45) {
      return 0x4d18efd;
    }
    if (param_1 < 0x2d94dcd8) {
      if (param_1 == 0x2d94dcd7) {
        return 0x32f92e6;
      }
      if (param_1 == 0x2b2d090b) {
        return 0x11b79a77;
      }
      if (param_1 == 0x2bfee57a) {
        return 0xb3e30313;
      }
    }
    else {
      if (param_1 == 0x6701d2bb) {
        return 0x11b79a76;
      }
      if (param_1 == 0x8a30ddc4) {
        return 0x11b79a71;
      }
    }
  }
  else if (param_1 < 0xb40fb63c) {
    if (param_1 == 0xb40fb63b) {
      return 0x11b79a75;
    }
    if (param_1 == 0x91c3bf70) {
      return 0x11b79302;
    }
    if (param_1 == 0xab97cd36) {
      return 0x66783b4;
    }
  }
  else if (param_1 == 0xefd1720c) {
    return 0x11b79a72;
  }
  return 0;
}

// FUN_004e6a10 @ 0x004e6a10 (SporeApp(V2).c:108745) [frame, vcall_this]
void FUN_004e6a10(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int *piVar2;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_34 GHIDRA_FARR(undefined4, [2], 0x34)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_1 != 0) {
    local_8 = 0;
    local_1c = (int *)0x0;
    local_18 = (int *)0x0;
    local_14 = 0;
    ByteFixedBuf_Identity(local_10);
    local_24 = 0;
    local_20 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8;
    for (; local_24 < local_20; local_24 = local_24 + 1) {
      for (local_44 = local_1c; (local_44 != local_18 && (*local_44 != local_24));
          local_44 = local_44 + 1) {
      }
      if (local_44 == local_18) {
        local_28 = (undefined4 *)(local_24 * 0x1d8 + *(int *)(param_1 + 0x98));
        local_2c = (int *)0x0;
        piVar2 = (int *)PropertyManager();
        piVar1 = local_2c;
        if (local_2c != (int *)0x0) {
          local_2c = (int *)0x0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_28[1],*local_28,&local_2c);
        FUN_004e5960(local_2c,param_2,&local_8);
        push_back_0173a0(&local_1c,&local_24);
        if (local_28[3] != -1) {
          local_34[0] = local_28[3];
          push_back_0173a0(&local_1c,local_34);
        }
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))((void *)(local_2c));
        }
      }
    }
    FUN_004e5d00(param_2,&local_8);
    for (local_60 = local_1c; local_60 < local_18; local_60 = local_60 + 1) {
    }
    FUN_00425990((int *)&local_1c);
  }
  return;
}
#undef local_60
#undef local_44
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_004e6bc0 @ 0x004e6bc0 (SporeApp(V2).c:108806) [frame, vcall_this]
void FUN_004e6bc0(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(int, [5], 0x18)
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  FUN_004e6720(param_1,local_18);
  (**(code **)(*param_2 + 0x14))((void *)(param_2), local_18);
  FUN_004b5440(local_18);
  return;
}
#undef local_18

// FUN_004e6c10 @ 0x004e6c10 (SporeApp(V2).c:108822) [frame, vcall_this]
void FUN_004e6c10(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(int, [5], 0x18)
  
  if (param_1 != 0) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    FUN_004e6a10(param_1,local_18);
    (**(code **)(*param_2 + 0x14))((void *)(param_2), local_18);
    FUN_004b5440(local_18);
  }
  return;
}
#undef local_18

// FUN_004e6c60 @ 0x004e6c60 (SporeApp(V2).c:108840) [float_local]
void FUN_004e6c60(int param_1, int param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_c;
  
  fVar1 = *(float *)(param_2 + 0x18);
  fVar3 = *(float *)(param_3 + 0x18);
  fVar2 = *(float *)(param_1 + 0x18) + fVar1 + fVar3;
  local_c = fVar2;
  if (fVar2 < 20.0) {
    local_c = 20.0;
  }
  *(float *)(param_1 + 0x20) = (*(float *)(param_1 + 0x18) / local_c) * 100.0;
  *(float *)(param_2 + 0x20) = (fVar1 / local_c) * 100.0;
  *(float *)(param_3 + 0x20) = (fVar3 / local_c) * 100.0;
  if (20.0 <= fVar2) {
    dVar5 = floor((double)*(float *)(param_1 + 0x20));
    dVar6 = floor((double)*(float *)(param_2 + 0x20));
    dVar7 = floor((double)*(float *)(param_3 + 0x20));
    fVar1 = (float)dVar7 + (float)dVar5 + (float)dVar6;
    dVar5 = floor((double)*(float *)(param_1 + 0x20));
    fVar3 = *(float *)(param_1 + 0x20) - (float)dVar5;
    dVar5 = floor((double)*(float *)(param_2 + 0x20));
    fVar2 = *(float *)(param_2 + 0x20) - (float)dVar5;
    dVar5 = floor((double)*(float *)(param_3 + 0x20));
    fVar4 = *(float *)(param_3 + 0x20) - (float)dVar5;
    if (fVar1 == 100.0) {
      dVar5 = floor((double)*(float *)(param_1 + 0x20));
      *(float *)(param_1 + 0x20) = (float)dVar5;
      dVar5 = floor((double)*(float *)(param_2 + 0x20));
      *(float *)(param_2 + 0x20) = (float)dVar5;
      dVar5 = floor((double)*(float *)(param_3 + 0x20));
      *(float *)(param_3 + 0x20) = (float)dVar5;
    }
    else if (fVar1 == 99.0) {
      if ((fVar3 < fVar2) || (fVar3 < fVar4)) {
        if ((fVar2 < fVar3) || (fVar2 < fVar4)) {
          dVar5 = floor((double)*(float *)(param_3 + 0x20));
          *(float *)(param_3 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_2 + 0x20));
          *(float *)(param_2 + 0x20) = (float)dVar5;
          dVar5 = floor((double)*(float *)(param_1 + 0x20));
          *(float *)(param_1 + 0x20) = (float)dVar5;
        }
        else {
          dVar5 = floor((double)*(float *)(param_2 + 0x20));
          *(float *)(param_2 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_1 + 0x20));
          *(float *)(param_1 + 0x20) = (float)dVar5;
          dVar5 = floor((double)*(float *)(param_3 + 0x20));
          *(float *)(param_3 + 0x20) = (float)dVar5;
        }
      }
      else {
        dVar5 = floor((double)*(float *)(param_1 + 0x20));
        *(float *)(param_1 + 0x20) = (float)dVar5 + 1.0;
        dVar5 = floor((double)*(float *)(param_2 + 0x20));
        *(float *)(param_2 + 0x20) = (float)dVar5;
        dVar5 = floor((double)*(float *)(param_3 + 0x20));
        *(float *)(param_3 + 0x20) = (float)dVar5;
      }
    }
    else if (fVar1 == 98.0) {
      if ((fVar2 < fVar4) || (fVar3 < fVar4)) {
        if ((fVar3 < fVar2) || (fVar4 < fVar2)) {
          dVar5 = floor((double)*(float *)(param_3 + 0x20));
          *(float *)(param_3 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_2 + 0x20));
          *(float *)(param_2 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_1 + 0x20));
          *(float *)(param_1 + 0x20) = (float)dVar5;
        }
        else {
          dVar5 = floor((double)*(float *)(param_2 + 0x20));
          *(float *)(param_2 + 0x20) = (float)dVar5;
          dVar5 = floor((double)*(float *)(param_1 + 0x20));
          *(float *)(param_1 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_3 + 0x20));
          *(float *)(param_3 + 0x20) = (float)dVar5 + 1.0;
        }
      }
      else {
        dVar5 = floor((double)*(float *)(param_1 + 0x20));
        *(float *)(param_1 + 0x20) = (float)dVar5 + 1.0;
        dVar5 = floor((double)*(float *)(param_2 + 0x20));
        *(float *)(param_2 + 0x20) = (float)dVar5 + 1.0;
        dVar5 = floor((double)*(float *)(param_3 + 0x20));
        *(float *)(param_3 + 0x20) = (float)dVar5;
      }
    }
    else {
      dVar5 = floor((double)*(float *)(param_3 + 0x20));
      *(float *)(param_3 + 0x20) = (float)dVar5 + 1.0;
      dVar5 = floor((double)*(float *)(param_2 + 0x20));
      *(float *)(param_2 + 0x20) = (float)dVar5 + 1.0;
      dVar5 = floor((double)*(float *)(param_1 + 0x20));
      *(float *)(param_1 + 0x20) = (float)dVar5 + 1.0;
    }
  }
  return;
}

// FUN_004e7610 @ 0x004e7610 (SporeApp(V2).c:108981) [code_label, frame, vcall_this]
void FUN_004e7610(int *param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_004e78bb();
  extern uint LAB_004e78c4();
  int *piVar1;
  int *piVar2;
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_1c = param_1[1] - *param_1 >> 3;
  local_c = (int *)0x0;
  local_20 = (int *)0x0;
  local_8 = (int *)0x0;
  local_28 = FUN_00458e00(param_3);
  for (local_2c = 0; local_2c < local_1c; local_2c = local_2c + 1) {
    local_30 = (int *)0x0;
    local_38 = FUN_00459370(*(uint *)(*param_1 + local_2c * 8),0);
    piVar2 = (int *)PropertyManager();
    piVar1 = local_30;
    if (local_30 != (int *)0x0) {
      local_30 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_38,0x1b68db4,&local_30);
    local_3c = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Editor",0);
    if (local_3c == (undefined4 *)0x0) {
      local_58 = (int *)0x0;
    }
    else {
      local_58 = FUN_005e5a70(local_3c);
    }
    local_34 = local_58;
    (**(code **)(*local_58 + 0x10))((void *)(local_58), local_30);
    local_34[6] = *(int *)(*param_1 + 4 + local_2c * 8);
    if ((*(char *)((int)local_34 + 0x4d) != '\0') &&
       ((float)local_34[7] <= (float)local_34[6] && (float)local_34[6] != (float)local_34[7])) {
      local_34[6] = local_34[7];
    }
    if (local_34[9] == local_28) {
      local_c = local_34;
    }
    else if (local_34[9] == 0x34d6bd1e) {
      local_20 = local_34;
    }
    else if (local_34[9] == 0x5979cecb) {
      local_8 = local_34;
    }
    local_40 = local_34;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)((void *)(local_34));
    }
    FUN_004b54b0(param_2,(int *)&local_40);
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 4))((void *)(local_40));
    }
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 4))((void *)(local_30));
    }
  }
  FUN_004e6c60((int)local_c,(int)local_20,(int)local_8);
  local_18 = 0;
  if (param_3 < 0x1a4e0709) {
    if (param_3 != 0x1a4e0708) {
      if (param_3 < -0x43efbe19) {
        if (param_3 != -0x43efbe1a) {
          if (param_3 == -0x7069c235) goto LAB_004e78bb;
          if (param_3 == -0x671fc3f3) goto LAB_004e78c4;
          if (param_3 != -0x65282b56) goto LAB_004e78cb;
        }
      }
      else {
        if (param_3 == -0x3ea96a26) goto LAB_004e78bb;
        if (param_3 != -0x98f55bd) goto LAB_004e78cb;
      }
LAB_004e78b2: ;
      local_18 = 0;
      goto LAB_004e78cb;
    }
  }
  else if (param_3 < 0x441cd3e7) {
    if (param_3 != 0x441cd3e6) {
      if (param_3 != 0x1f2a25b6) {
        if (param_3 == 0x2090a11b) goto LAB_004e78c4;
        if (param_3 != 0x2a5147a9) goto LAB_004e78cb;
      }
LAB_004e78bb: ;
      local_18 = 1;
      goto LAB_004e78cb;
    }
  }
  else if (param_3 != 0x449c040f) {
    if (param_3 != 0x7d433fad) goto LAB_004e78cb;
    goto LAB_004e78b2;
  }
LAB_004e78c4: ;
  local_18 = 2;
LAB_004e78cb: ;
  local_14 = 0.0;
  local_24 = 0.0;
  local_10 = 0.0;
  FUN_004e7460(local_18,(float)local_c[6] * 0.1,(float)local_20[6] * 0.1,(float)local_8[6] * 0.1,
               &local_14,&local_24,&local_10);
  local_c[6] = (int)local_14;
  local_20[6] = (int)local_24;
  local_8[6] = (int)local_10;
  FUN_004e7990(param_2,param_3);
  return;
}
#undef local_58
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
#undef local_10
#undef local_c
#undef local_8

// FUN_004e7990 @ 0x004e7990 (SporeApp(V2).c:109107) [frame, vcall_this]
void FUN_004e7990(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int *piVar2;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = 0;
  if (param_2 < 0x1f2a25b7) {
    if (param_2 == 0x1f2a25b6) {
      local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_ReligiousSea",0x811c9dc5,1);
    }
    else if (param_2 < -0x43efbe19) {
      if (param_2 == -0x43efbe1a) {
        local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_ColonyLand",0x811c9dc5,1);
      }
      else if (param_2 < -0x6616d0fa) {
        if (param_2 == -0x6616d0fb) {
          local_8 = EA_Hash_FNV1_String8((byte *)"Building_CityHall",0x811c9dc5,1);
        }
        else if (param_2 == -0x7069c235) {
          local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_MilitarySea",0x811c9dc5,1);
        }
        else if (param_2 == -0x671fc3f3) {
          local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_UFO",0x811c9dc5,1);
        }
      }
      else if (param_2 == -0x65282b56) {
        local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_ReligiousLand",0x811c9dc5,1);
      }
    }
    else if (param_2 == -0x3ea96a26) {
      local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_ColonySea",0x811c9dc5,1);
    }
    else if (param_2 == -0x98f55bd) {
      local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_EconomicLand",0x811c9dc5,1);
    }
    else if (param_2 == 0x1a4e0708) {
      local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_EconomicAir",0x811c9dc5,1);
    }
  }
  else if (param_2 < 0x47c10954) {
    if (param_2 == 0x47c10953) {
      local_8 = EA_Hash_FNV1_String8((byte *)"Building_Factory",0x811c9dc5,1);
    }
    else if (param_2 < 0x441cd3e7) {
      if (param_2 == 0x441cd3e6) {
        local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_MilitaryAir",0x811c9dc5,1);
      }
      else if (param_2 == 0x2090a11b) {
        local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_ColonyAir",0x811c9dc5,1);
      }
      else if (param_2 == 0x2a5147a9) {
        local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_EconomicSea",0x811c9dc5,1);
      }
    }
    else if (param_2 == 0x449c040f) {
      local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_ReligiousAir",0x811c9dc5,1);
    }
  }
  else if (param_2 == 0x4e3f7777) {
    local_8 = EA_Hash_FNV1_String8((byte *)"Building_House",0x811c9dc5,1);
  }
  else if (param_2 == 0x72c49181) {
    local_8 = EA_Hash_FNV1_String8((byte *)GIMG(0x13f0e88),0x811c9dc5,1);
  }
  else if (param_2 == 0x7d433fad) {
    local_8 = EA_Hash_FNV1_String8((byte *)"Vehicle_MilitaryLand",0x811c9dc5,1);
  }
  if (local_8 != 0) {
    local_c = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar1 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_8,0x1b68db4,&local_c);
    local_14 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Editor",0);
    if (local_14 == (undefined4 *)0x0) {
      local_30 = (int *)0x0;
    }
    else {
      local_30 = FUN_005e5a70(local_14);
    }
    local_10 = local_30;
    (**(code **)(*local_30 + 0x10))((void *)(local_30), local_c);
    local_18 = local_10;
    if (local_10 != (int *)0x0) {
      (**(code **)*local_10)((void *)(local_10));
    }
    FUN_004b54b0(param_1,(int *)&local_18);
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return;
}
#undef local_30
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e7da0 @ 0x004e7da0 (SporeApp(V2).c:109216) [frame, vcall_this]
void FUN_004e7da0(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FARR(int, [5], 0x18)
  
  if (param_1 != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    FUN_00433210(param_1,(int *)&local_2c);
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    FUN_004e7610((int *)&local_2c,local_18,*(int *)(param_1 + 0x18));
    (**(code **)(*param_2 + 0x14))((void *)(param_2), local_18);
    FUN_004b5440(local_18);
    for (local_4c = local_2c; local_4c < local_28; local_4c = local_4c + 8) {
    }
    RawVec8_dealloc((int *)&local_2c);
  }
  return;
}
#undef local_4c
#undef local_2c
#undef local_28
#undef local_24
#undef local_18

// FUN_004e7e50 @ 0x004e7e50 (SporeApp(V2).c:109245) [frame, vcall_this]
void FUN_004e7e50(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(int, [5], 0x18)
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  FUN_004e7990(local_18,*(int *)(param_1 + 0x18));
  (**(code **)(*param_2 + 0x14))((void *)(param_2), local_18);
  FUN_004b5440(local_18);
  return;
}
#undef local_18

// FUN_004e7eb0 @ 0x004e7eb0 (SporeApp(V2).c:109266) [ci_lift, frame, vcall_this]
void FUN_004e7eb0_ghidra(int param_1, int *param_2, uint param_3, double param_4_)
{
  GHIDRA_FRAME(0xb28);
  float param_4 = (float)param_4_;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
#define local_b24 GHIDRA_FVAR(undefined4 *, 0xb24)
#define local_b20 GHIDRA_FVAR(int *, 0xb20)
#define local_b10 GHIDRA_FVAR(char, 0xb10)
#define local_b08 GHIDRA_FVAR(int *, 0xb08)
#define local_afc GHIDRA_FVAR(int *, 0xafc)
#define local_a84 GHIDRA_FARR(int, [3], 0xa84)
#define local_a78 GHIDRA_FVAR(undefined4 *, 0xa78)
#define local_a74 GHIDRA_FVAR(undefined4 *, 0xa74)
#define local_a70 GHIDRA_FVAR(int, 0xa70)
#define local_a69 GHIDRA_FVAR(char, 0xa69)
#define local_a68 GHIDRA_FVAR(int, 0xa68)
#define local_a64 GHIDRA_FVAR(uint, 0xa64)
#define local_a60 GHIDRA_FVAR(float, 0xa60)
#define local_a59 GHIDRA_FVAR(undefined1, 0xa59)
#define local_a58 GHIDRA_FVAR(int *, 0xa58)
#define local_a51 GHIDRA_FVAR(undefined1, 0xa51)
#define local_a50 GHIDRA_FVAR(uint, 0xa50)
#define local_a4c GHIDRA_FVAR(int *, 0xa4c)
#define local_a48 GHIDRA_FVAR(int *, 0xa48)
#define local_a44 GHIDRA_FVAR(int, 0xa44)
#define local_a40 GHIDRA_FVAR(int, 0xa40)
#define local_a3c GHIDRA_FVAR(int *, 0xa3c)
#define local_a38 GHIDRA_FVAR(float, 0xa38)
#define local_a34 GHIDRA_FVAR(int *, 0xa34)
#define local_a30 GHIDRA_FVAR(int, 0xa30)
#define local_a2c GHIDRA_FARR(undefined4, [347], 0xa2c)
#define local_4c0 GHIDRA_FVAR(float, 0x4c0)
#define local_428 GHIDRA_FVAR(uint, 0x428)
#define local_424 GHIDRA_FVAR(int, 0x424)
#define local_420 GHIDRA_FVAR(int, 0x420)
#define local_358 GHIDRA_FVAR(int, 0x358)
#define local_354 GHIDRA_FVAR(int, 0x354)
#define local_2f0 GHIDRA_FVAR(int, 0x2f0)
#define local_2ec GHIDRA_FVAR(int, 0x2ec)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != 0) {
    local_a84[0] = 0;
    local_a84[1] = 0;
    local_a84[2] = 0;
    FUN_004d3dd0(local_a2c,local_a84,0);
    FUN_004d5020(local_a2c,param_1);
    local_8 = (local_354 - local_358 >> 2) + (local_2ec - local_2f0 >> 2);
    local_a64 = FUN_00459370(0x31c3e5b2,0);
    local_a3c = (int *)0x0;
    if (local_a64 != 0) {
      piVar1 = (int *)PropertyManager();
      piVar2 = FUN_0041d870((int *)&local_a3c);
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_a64,0xdd91ac58,piVar2);
    }
    fVar5 = FUN_004d12a0(param_3);
    local_a38 = (float)fVar5;
    FUN_00421bf0(param_2,local_8 + 3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      local_afc = (int *)0x0;
    }
    else {
      local_afc = FUN_005e5a70(puVar3);
    }
    local_a34 = local_afc;
    (**(code **)(*local_afc + 0x10))((void *)(local_afc), local_a3c);
    local_a34[6] = (int)(float)local_428;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      local_b08 = (int *)0x0;
    }
    else {
      local_b08 = FUN_005e5a70(puVar3);
    }
    local_10 = local_b08;
    local_a58 = (int *)0x0;
    piVar1 = (int *)PropertyManager();
    piVar2 = FUN_0041d870((int *)&local_a58);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x5ce214c5,0xdd91ac58,piVar2);
    (**(code **)(*local_10 + 0x10))((void *)(local_10), local_a58);
    local_10[6] = (int)(local_a38 + local_4c0);
    if (0.0 < param_4) {
      local_10[6] = (int)param_4;
    }
    piVar1 = (int *)*param_2;
    local_a44 = 1;
    if (local_a34 != (int *)*piVar1) {
      piVar2 = (int *)*piVar1;
      if (local_a34 != (int *)0x0) {
        (**(code **)*local_a34)((void *)(local_a34));
      }
      *piVar1 = (int)local_a34;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)(*param_2 + local_a44 * 4);
    local_a44 = local_a44 + 1;
    if (local_10 != (int *)*piVar1) {
      piVar2 = (int *)*piVar1;
      if (local_10 != (int *)0x0) {
        (**(code **)*local_10)((void *)(local_10));
      }
      *piVar1 = (int)local_10;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_a30 = local_2ec - local_2f0 >> 2;
    local_a40 = local_354 - local_358 >> 2;
    local_a59 = local_420 != 0;
    local_a51 = local_424 != 0;
    if (((bool)local_a59) && ((bool)local_a51)) {
      local_b10 = '\x01';
    }
    else {
      local_b10 = '\0';
    }
    local_9 = local_b10;
    local_a48 = (int *)0x0;
    local_a60 = (float)(uint)(local_420 + local_424);
    if (local_b10 == '\0') {
      if ((bool)local_a59) {
        local_a50 = FUN_00459370(0x22e785c,0);
      }
      else if ((bool)local_a51) {
        local_a50 = FUN_00459370(0x22e7847,0);
      }
      else {
        local_a50 = FUN_00459370(0x4d18c4c,0);
      }
    }
    else {
      local_a50 = FUN_00459370(0x4d18972,0);
    }
    piVar2 = (int *)PropertyManager();
    piVar1 = local_a48;
    if (local_a48 != (int *)0x0) {
      local_a48 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_a50,0xdd91ac58,&local_a48);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      local_b20 = (int *)0x0;
    }
    else {
      local_b20 = FUN_005e5a70(puVar3);
    }
    local_a4c = local_b20;
    (**(code **)(*local_b20 + 0x10))((void *)(local_b20), local_a48);
    local_a4c[6] = (int)local_a60;
    piVar1 = (int *)(*param_2 + local_a44 * 4);
    local_a44 = local_a44 + 1;
    if (local_a4c != (int *)*piVar1) {
      piVar2 = (int *)*piVar1;
      if (local_a4c != (int *)0x0) {
        (**(code **)*local_a4c)((void *)(local_a4c));
      }
      *piVar1 = (int)local_a4c;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    for (local_a68 = local_a44; local_a68 < local_8 + local_a44; local_a68 = local_a68 + 1) {
      local_a70 = local_a68 - local_a44;
      if (local_a70 < local_354 - local_358 >> 2) {
        local_a74 = *(undefined4 **)(local_358 + local_a70 * 4);
      }
      else {
        local_a74 = *(undefined4 **)(local_2f0 + (local_a70 - (local_354 - local_358 >> 2)) * 4);
      }
      iVar4 = FUN_004e58c0((int *)local_a74[0x4c]);
      local_a69 = FUN_004e5910(iVar4);
      if (local_a69 == '\0') {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"Editor",0);
        if (puVar3 == (undefined4 *)0x0) {
          local_b24 = (undefined4 *)0x0;
        }
        else {
          local_b24 = FUN_005e5b60(puVar3);
        }
        local_a78 = local_b24;
        FUN_005e5950(local_b24,local_a2c,local_a74);
        piVar1 = (int *)(*param_2 + local_a68 * 4);
        if (local_a78 != (undefined4 *)*piVar1) {
          piVar2 = (int *)*piVar1;
          if (local_a78 != (undefined4 *)0x0) {
            (**(code **)*local_a78)((void *)(local_a78));
          }
          *piVar1 = (int)local_a78;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
      else {
        piVar1 = (int *)(*param_2 + local_a68 * 4);
        if (*piVar1 != 0) {
          piVar2 = (int *)*piVar1;
          *piVar1 = 0;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
    }
    if (local_a48 != (int *)0x0) {
      (**(code **)(*local_a48 + 4))((void *)(local_a48));
    }
    if (local_a58 != (int *)0x0) {
      (**(code **)(*local_a58 + 4))((void *)(local_a58));
    }
    if (local_a3c != (int *)0x0) {
      (**(code **)(*local_a3c + 4))((void *)(local_a3c));
    }
    FUN_004d44e0(local_a2c);
  }
  return;
}
#undef local_b24
#undef local_b20
#undef local_b10
#undef local_b08
#undef local_afc
#undef local_a84
#undef local_a78
#undef local_a74
#undef local_a70
#undef local_a69
#undef local_a68
#undef local_a64
#undef local_a60
#undef local_a59
#undef local_a58
#undef local_a51
#undef local_a50
#undef local_a4c
#undef local_a48
#undef local_a44
#undef local_a40
#undef local_a3c
#undef local_a38
#undef local_a34
#undef local_a30
#undef local_a2c
#undef local_4c0
#undef local_428
#undef local_424
#undef local_420
#undef local_358
#undef local_354
#undef local_2f0
#undef local_2ec
#undef local_10
#undef local_9
#undef local_8

// FUN_004e87f0 @ 0x004e87f0 (SporeApp(V2).c:109495) [frame, vcall_this]
void FUN_004e87f0(int param_1, int *param_2, uint param_3, double param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_4 = (float)param_4_;
#define local_18 GHIDRA_FARR(int, [5], 0x18)
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  FUN_004e7eb0(param_1,local_18,param_3,param_4);
  (**(code **)(*param_2 + 0x14))((void *)(param_2), local_18);
  FUN_004b5440(local_18);
  return;
}
#undef local_18

// FUN_004e8850 @ 0x004e8850 (SporeApp(V2).c:109511)
void FUN_004e8850(int param_1)
{
  FUN_004e8a30(*(undefined4 **)(param_1 + 0xc));
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

// FUN_004e88a0 @ 0x004e88a0 (SporeApp(V2).c:109525) [ci_lift, code_label, frame, regvars, stackref]
int FUN_004e88a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_004e8968();
  undefined4 stack0xffffffb4;
  int *piVar1;
  int iVar2;
#define local_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(int, [6], 0x20)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004e89c0(this,&local_8,param_1);
  eastl_rbtree_iterator_rbtree_iterator(local_20 + 5,(int)this + 4);
  if (local_8 != local_20[5]) {
    piVar1 = (int *)FUN_00564f50(&local_8);
    if (*piVar1 <= *param_1) goto LAB_004e8968;
  }
  local_30 = 0;
  local_24 = 0;
  local_20[0] = *param_1;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  piVar1 = local_20;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffb4,&local_8);
  piVar1 = FUN_004e8980(this,local_38,local_24,piVar1);
  local_8 = *piVar1;
LAB_004e8968: ;
  iVar2 = FUN_00564f50(&local_8);
  return iVar2 + 4;
}
#undef local_38
#undef local_30
#undef local_24
#undef local_20
#undef local_8

// FUN_004e8980 @ 0x004e8980 (SporeApp(V2).c:109560) [ci_lift, regvars, stackref]
void * FUN_004e8980_ghidra(void *this, void *param_1, undefined4 param_2, int *param_3)
{
  undefined4 stack0xffffffe4;
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)0x0;
  piVar2 = param_3;
  eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffffe4,&param_2);
  FUN_004e8a80(this,param_1,piVar1,piVar2);
  return param_1;
}

// FUN_004e89c0 @ 0x004e89c0 (SporeApp(V2).c:109575)
void * FUN_004e89c0(void *this, void *param_1, int *param_2)
{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if ((int)local_10[4] < *param_2) {
      local_10 = (undefined4 *)*local_10;
    }
    else {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
  }
  eastl_rbtree_iterator_rbtree_iterator(param_1,local_8);
  return param_1;
}

// FUN_004e8a30 @ 0x004e8a30 (SporeApp(V2).c:109598)
void FUN_004e8a30(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_004e8a30((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_004e8a80 @ 0x004e8a80 (SporeApp(V2).c:109614) [frame]
void * FUN_004e8a80(void *this, void *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FARR(undefined4 *, [2], 0xc)
  
  if ((param_2 == *(int **)((int)this + 4)) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) == 0) || (*param_3 <= *(int *)(*(int *)((int)this + 4) + 0x10)))
    {
      FUN_004e8da0(this,local_1c,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_1c);
    }
    else {
      FUN_004e8be0(this,param_1,*(undefined4 **)((int)this + 4),param_3,'\0');
    }
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator_5673e0(local_c,&param_2);
    FUN_00422c50(local_c);
    if ((param_2[4] < *param_3) && (*param_3 < (int)local_c[0][4])) {
      if (*param_2 == 0) {
        FUN_004e8be0(this,param_1,param_2,param_3,'\0');
      }
      else {
        FUN_004e8be0(this,param_1,local_c[0],param_3,'\x01');
      }
    }
    else {
      FUN_004e8da0(this,local_14,param_3);
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,local_14);
    }
  }
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_c

// FUN_004e8be0 @ 0x004e8be0 (SporeApp(V2).c:109652)
void * FUN_004e8be0(void *this, void *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)FUN_004e8d30(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_004e8c80 @ 0x004e8c80 (SporeApp(V2).c:109675) [vcall_this]
int * FUN_004e8c80(int *param_1, int *param_2, int *param_3)
{
  int *local_2c;
  int *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 1) {
    if ((local_1c != (int *)0x0) && (*local_1c = *local_2c, *local_1c != 0)) {
      (*(code *)**(undefined4 **)*local_1c)((void *)(*local_1c));
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}

// FUN_004e8d30 @ 0x004e8d30 (SporeApp(V2).c:109693)
int FUN_004e8d30(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x24,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
    *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
    *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  }
  return iVar1;
}

// FUN_004e8da0 @ 0x004e8da0 (SporeApp(V2).c:109711) [frame]
void * FUN_004e8da0(void *this, void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
#define local_28 GHIDRA_FARR(undefined1, [5], 0x28)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
#define local_22 GHIDRA_FVAR(undefined1, 0x22)
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_004e8be0(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = eastl_RBTreeDecrement(local_c);
  }
  if (local_c[4] < *param_2) {
    FUN_004e8be0(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = eastl_rbtree_iterator_rbtree_iterator(local_28,local_c);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}
#undef local_28
#undef local_23
#undef local_22
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_004e8ee0 @ 0x004e8ee0 (SporeApp(V2).c:109767) [vcall_this]
undefined4 * FUN_004e8ee0(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      (*(code *)**(undefined4 **)*local_8)((void *)(*local_8));
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004e8f70 @ 0x004e8f70 (SporeApp(V2).c:109785) [vcall_this]
undefined4 * FUN_004e8f70(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = 0;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  param_1[2] = DAT_015da588;
  param_1[3] = DAT_015da58c;
  param_1[4] = DAT_015da590;
  param_1[5] = DAT_015da588;
  param_1[6] = DAT_015da58c;
  param_1[7] = DAT_015da590;
  FUN_0041cb40(param_1 + 8,&DAT_015da458);
  param_1[0x11] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return param_1;
}

// FUN_004e9500 @ 0x004e9500 (SporeApp(V2).c:109920) [vcall_this]
char FUN_004e9500(void *this, int param_1, int param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  
  *(int *)this = param_1;
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + 0x10) == 0)) ||
     (*(int *)(*(int *)this + 0x18) == 0)) {
    cVar3 = '\0';
  }
  else {
    piVar1 = *(int **)(*(int *)this + 0x18);
    piVar4 = (int *)((int)this + 4);
    if (*piVar4 != 0) {
      piVar2 = (int *)*piVar4;
      *piVar4 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar1 + 0x114))
                      ((void *)(piVar1), *(undefined4 *)(*(int *)this + 0x10),param_2,piVar4,param_3);
    if (cVar3 != '\0') {
      *(int *)((int)this + 0x44) = param_2;
      *(undefined1 *)((int)this + 0x48) = param_3;
    }
  }
  return cVar3;
}

// FUN_004e95e0 @ 0x004e95e0 (SporeApp(V2).c:109953) [ci_lift, dup_call_resolved, frame, vcall_this]
void FUN_004e95e0_ghidra(void *this, float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x148);
  undefined2 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_12c GHIDRA_FARR(float, [3], 0x12c)
#define local_120 GHIDRA_FARR(float, [3], 0x120)
#define local_114 GHIDRA_FARR(float, [3], 0x114)
#define local_108 GHIDRA_FARR(undefined1, [48], 0x108)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FARR(float, [3], 0xcc)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(undefined2, [28], 0x9c)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [9], 0x34)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if ((*(int *)this != 0) && (*(int *)((int)this + 4) != 0)) {
    local_64 = *(undefined4 *)(*(int *)this + 0x18);
    local_3c = *(undefined4 *)(*(int *)this + 0x10);
    local_38 = *(float *)(*(int *)this + 0x1d8);
    local_144 = 3;
    do {
      local_144 = local_144 + -1;
    } while (-1 < local_144);
    (**(code **)(**(int **)((int)this + 4) + 0xc))((void *)(*(int *)((int)this + 4)));
    pfVar2 = local_60;
    puVar1 = FUN_004363d0(*(void **)this,local_9c);
    FUN_0049ef80(puVar1,(int)pfVar2);
    pfVar2 = FUN_0041dca0(local_a8,local_48,(float *)((int)this + 0x1c));
    pfVar3 = FUN_0041dca0(local_b4,local_54,(float *)((int)this + 0x18));
    pfVar4 = FUN_0041dca0(local_c0,local_60,(float *)((int)this + 0x14));
    pfVar3 = FUN_0041dc10(local_cc,pfVar4,pfVar3);
    pfVar2 = FUN_0041dc10(local_d8,pfVar3,pfVar2);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
    FUN_00499f10(local_34);
    puVar5 = _Unchecked_idl0_T_dup2(local_108,(int)this + 0x20,local_34);
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *param_2 = *puVar5;
      puVar5 = puVar5 + 1;
      param_2 = param_2 + 1;
    }
    pfVar2 = &local_38;
    pfVar3 = _Unchecked_idl0_T(local_114,(float *)((int)this + 8),local_34);
    pfVar2 = FUN_0041dca0(local_120,pfVar3,pfVar2);
    pfVar2 = FUN_0041dc10(local_12c,&local_10,pfVar2);
    *param_1 = *pfVar2;
    param_1[1] = pfVar2[1];
    param_1[2] = pfVar2[2];
  }
  return;
}
#undef local_144
#undef local_12c
#undef local_120
#undef local_114
#undef local_108
#undef local_d8
#undef local_cc
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_9c
#undef local_64
#undef local_60
#undef local_54
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_10
#undef local_c
#undef local_8

// FUN_004e9950 @ 0x004e9950 (SporeApp(V2).c:110024) [frame, vcall_this]
void FUN_004e9950(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar2 = (int *)FUN_00401010();
  uVar6 = param_1;
  uVar7 = param_3;
  local_8 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  if (local_8 != (int *)0x0) {
    uVar3 = FUN_006a1250(local_8,0x3a3b9d21,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    uVar3 = FUN_006a1250(local_8,0x18c1dbe0,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    uVar3 = FUN_006a1250(local_8,0xf48eb09,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    local_c = 0x22e8410;
    uVar3 = FUN_006a1250(local_8,0x22e8410,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) == 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    else {
      local_10 = (int *)0x0;
      piVar4 = (int *)FUN_0067dcd0();
      piVar2 = local_10;
      if (local_10 != (int *)0x0) {
        local_10 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &param_1,&local_10,0,0,0,0);
      if ((local_10 != (int *)0x0) && (iVar5 = FUN_00421eb0((int *)&local_10), iVar5 != 0)) {
        piVar2 = (int *)(iVar5 + 0x98);
        local_20 = 0;
        iVar5 = *(int *)(iVar5 + 0x9c);
        iVar1 = *piVar2;
        for (; local_20 < (iVar5 - iVar1) / 0x1d8; local_20 = local_20 + 1) {
          param_3 = *(undefined4 *)(local_20 * 0x1d8 + *piVar2);
          param_1 = *(undefined4 *)(*piVar2 + 4 + local_20 * 0x1d8);
          FUN_004e9950(param_1,param_2,param_3,param_4);
        }
      }
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
      }
    }
  }
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_004e9b40 @ 0x004e9b40 (SporeApp(V2).c:110091) [frame, vcall_this]
void FUN_004e9b40(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0x2196ad5;
  local_14 = 0xbd110a25;
  local_c = 0xdee3d8a8;
  local_10 = 0xb0e066a7;
  piVar1 = (int *)FUN_00401010();
  uVar3 = param_1;
  uVar4 = param_3;
  local_18 = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  if (local_18 != (int *)0x0) {
    local_1c = 0;
    uVar2 = FUN_006a12a0(local_18,0x2196ad5,&local_1c,uVar3,uVar4);
    if ((uVar2 & 0xff) != 0) {
      if (local_1c == -0x42eef5db) {
        FUN_004e19a0(param_4,&param_1);
      }
      else if (local_1c == -0x211c2758) {
        local_24 = 0;
        uVar2 = FUN_006a0ae0(local_18,(int *)0xb0e066a7,(int)&local_24,&local_20,uVar3);
        if ((uVar2 & 0xff) != 0) {
          for (local_28 = 0; local_28 < local_24; local_28 = local_28 + 1) {
            if (*(int *)(local_20 + local_28 * 0xc) != 0) {
              FUN_004e19a0(param_4,(undefined4 *)(local_28 * 0xc + local_20));
            }
          }
        }
      }
    }
  }
  return;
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

// FUN_004e9c40 @ 0x004e9c40 (SporeApp(V2).c:110141) [vcall_this]
void FUN_004e9c40(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_00401010();
  uVar3 = param_1;
  uVar4 = param_3;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_006a1250(piVar1,0xf45f59d7,&param_1,uVar3,uVar4);
    if ((uVar2 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
  }
  return;
}

// FUN_004e9ca0 @ 0x004e9ca0 (SporeApp(V2).c:110164) [ci_lift, frame, vcall_this]
void FUN_004e9ca0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(byte, [12], 0x18)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = (int *)0x0;
  local_8 = FUN_00432f10(-0x205260af);
  piVar1 = (int *)PropertyManager();
  piVar2 = FUN_0041d870((int *)&local_c);
  uVar5 = local_8;
  uVar6 = DAT_015daa00;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_8,DAT_015daa00,piVar2);
  if (local_c != (int *)0x0) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
    local_18[8] = 0;
    local_18[9] = 0;
    local_18[10] = 0;
    local_18[0xb] = 0;
    uVar3 = FUN_006a1250(local_c,0xf5cbe065,local_18,uVar5,uVar6);
    if ((uVar3 & 0xff) != 0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
      if (puVar4 == (undefined4 *)0x0) {
        local_48 = (int *)0x0;
      }
      else {
        local_48 = (int *)FUN_005c5e30(puVar4);
      }
      local_1c = local_48;
      if (local_48 != (int *)0x0) {
        (**(code **)(*local_48 + 4))((void *)(local_48));
      }
      if (local_1c != (int *)0x0) {
        uVar3 = FUN_005c6340(local_1c,local_18,(int *)0xdfad9f51);
        if ((uVar3 & 0xff) != 0) {
          puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
          if (puVar4 == (undefined4 *)0x0) {
            local_50 = (int *)0x0;
          }
          else {
            local_50 = (int *)FUN_005c7b80(puVar4);
          }
          local_20 = local_50;
          if (local_50 != (int *)0x0) {
            (**(code **)(*local_50 + 4))((void *)(local_50));
          }
          if (local_20 != (int *)0x0) {
            FUN_005c7bc0(local_20,local_1c);
            local_24 = SP_cSPPaletteCursor_Reset(local_20,(undefined4 *)0x0,(int *)0x0,(int *)0x0,
                                    (undefined4 *)0x0);
            while (local_24 != 0) {
              local_34 = *(undefined4 *)(local_24 + 0xc);
              local_30 = *(undefined4 *)(local_24 + 0x10);
              local_2c = *(undefined4 *)(local_24 + 0x14);
              piVar1 = (int *)FUN_00401010();
              local_28 = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1), local_34,local_2c);
              if (local_28 != (int *)0x0) {
                FUN_004e9c40(local_34,local_30,local_2c,param_1);
                uVar3 = FUN_006a1250(local_28,0x3a3b9d21,&local_34,uVar5,uVar6);
                if ((uVar3 & 0xff) != 0) {
                  FUN_004e9c40(local_34,local_30,local_2c,param_1);
                }
                uVar3 = FUN_006a1250(local_28,0x18c1dbe0,&local_34,uVar5,uVar6);
                if ((uVar3 & 0xff) != 0) {
                  FUN_004e9c40(local_34,local_30,local_2c,param_1);
                }
                uVar3 = FUN_006a1250(local_28,0xf48eb09,&local_34,uVar5,uVar6);
                if ((uVar3 & 0xff) != 0) {
                  FUN_004e9c40(local_34,local_30,local_2c,param_1);
                }
              }
              local_24 = FUN_005c7e20(local_20,(undefined4 *)0x0,(int *)0x0,(int *)0x0,
                                      (undefined4 *)0x0);
            }
          }
          if (local_20 != (int *)0x0) {
            (**(code **)(*local_20 + 8))((void *)(local_20));
          }
        }
      }
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 8))((void *)(local_1c));
      }
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return;
}
#undef local_50
#undef local_48
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef local_8

// FUN_004e9fc0 @ 0x004e9fc0 (SporeApp(V2).c:110280) [ci_lift, vcall_this]
void FUN_004e9fc0_ghidra(byte *param_1, void *param_2, int param_3)
{
  undefined4 *puVar1;
  uint uVar2;
  int *local_30;
  int *local_28;
  int local_10;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_28 = (int *)0x0;
  }
  else {
    local_28 = (int *)FUN_005c5e30(puVar1);
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
    uVar2 = FUN_005c6340(local_28,param_1,(int *)0xffffffff);
    if ((uVar2 & 0xff) != 0) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (puVar1 == (undefined4 *)0x0) {
        local_30 = (int *)0x0;
      }
      else {
        local_30 = (int *)FUN_005c7b80(puVar1);
      }
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 4))((void *)(local_30));
        FUN_005c7bc0(local_30,local_28);
        local_10 = SP_cSPPaletteCursor_Reset(local_30,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
        while (local_10 != 0) {
          if (param_3 == 0) {
            FUN_004e9950(*(undefined4 *)(local_10 + 0xc),*(undefined4 *)(local_10 + 0x10),
                         *(undefined4 *)(local_10 + 0x14),param_2);
          }
          else if (param_3 == 1) {
            FUN_004e9b40(*(undefined4 *)(local_10 + 0xc),*(undefined4 *)(local_10 + 0x10),
                         *(undefined4 *)(local_10 + 0x14),param_2);
          }
          local_10 = FUN_005c7e20(local_30,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0
                                 );
        }
      }
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 8))((void *)(local_30));
      }
    }
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 8))((void *)(local_28));
  }
  return;
}

// FUN_004ea190 @ 0x004ea190 (SporeApp(V2).c:110337) [frame]
void FUN_004ea190(int param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 < 0x372e2c05) {
    if (((param_1 != 0x372e2c04) && (param_1 != -0x615cfce6)) && (param_1 != -0x333ca3ba)) {
      if (param_1 != -0x205260af) {
        return;
      }
      local_8 = 0x40616000;
      local_10 = 0xc15cfa84;
      local_c = 0;
      FUN_004e19a0(param_2,&local_10);
      return;
    }
  }
  else if ((param_1 != 0x4178b8e8) && (param_1 != 0x65672ade)) {
    return;
  }
  local_14 = 0x40626000;
  local_1c = 0xd05c53a3;
  local_18 = 0;
  FUN_004e19a0(param_2,&local_1c);
  FUN_004e19a0(param_2,(undefined4 *)&DAT_015dacc8);
  FUN_004e19a0(param_2,(undefined4 *)&DAT_015dabcc);
  if (param_3 != 0x5bf8f774) {
    FUN_004e9ca0(param_2);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ea310 @ 0x004ea310 (SporeApp(V2).c:110378) [frame, vcall_this]
void FUN_004ea310(int param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0x78);
  char cVar1;
  int *piVar2;
  char *pcVar3;
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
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
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  local_9 = '\0';
  local_10 = 0x300de90b;
  if (param_3 == 0) {
    param_3 = FUN_00432f10(param_1);
  }
  piVar2 = (int *)PropertyManager();
  local_74 = FUN_0041d870((int *)&local_8);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_3,DAT_015daa00,local_74);
  if ((((local_8 != (int *)0x0) && (local_8 != (int *)0x0)) &&
      (cVar1 = (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x300de90b,&local_78), cVar1 != '\0')) &&
     (*(short *)((int)local_78 + 0x12) == 1)) {
    pcVar3 = (char *)FUN_0041e920(local_78);
    local_9 = *pcVar3;
  }
  if (local_9 == '\0') {
    local_38 = 0x406a0200;
    local_40 = 0x2ec624b7;
    local_3c = 0;
    FUN_004e19a0(param_2,&local_40);
    local_44 = 0x406a0200;
    local_4c = 0x2ec624b4;
    local_48 = 0;
    FUN_004e19a0(param_2,&local_4c);
    local_50 = 0x406a0200;
    local_58 = 0x2ec624b5;
    local_54 = 0;
    FUN_004e19a0(param_2,&local_58);
    local_5c = 0x406a0200;
    local_64 = 0x2ec624b2;
    local_60 = 0;
    FUN_004e19a0(param_2,&local_64);
    local_68 = 0x406a0200;
    local_70 = 0x2ec624b3;
    local_6c = 0;
    FUN_004e19a0(param_2,&local_70);
  }
  else {
    local_2c = FUN_004ea720(0x6a,2);
    local_34 = 0x8ec5176c;
    local_30 = 0;
    local_14 = FUN_004ea720(0x6a,2);
    local_1c = 0xcf48a38f;
    local_18 = 0;
    local_20 = FUN_004ea720(0x6a,2);
    local_28 = 0xdd5391a5;
    local_24 = 0;
    FUN_004e19a0(param_2,&local_34);
    FUN_004e19a0(param_2,&local_1c);
    FUN_004e19a0(param_2,&local_28);
  }
  FUN_004a9b10((int *)&local_8);
  return;
}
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
#undef local_9
#undef local_8

// FUN_004ea720 @ 0x004ea720 (SporeApp(V2).c:110471)
uint FUN_004ea720(uint param_1, uint param_2)
{
  return (param_1 & 0xff) << 0x10 | 0x40000000 | (param_2 & 0xff) << 8;
}

// FUN_004ea780 @ 0x004ea780 (SporeApp(V2).c:110479) [frame, vcall_this]
void FUN_004ea780(int param_1, int param_2, void *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 < 0x4178b8e9) {
    if (param_1 == 0x4178b8e8) {
      FUN_004ea780(0x65672ade,param_2,param_3,param_4);
    }
    else if (param_1 == -0x333ca3ba) {
      FUN_004ea780(0x372e2c04,param_2,param_3,param_4);
    }
    else if (param_1 == 0x372e2c04) {
      FUN_004ea780(-0x615cfce6,param_2,param_3,param_4);
    }
  }
  else if (param_1 == 0x65672ade) {
    FUN_004ea780(-0x333ca3ba,param_2,param_3,param_4);
  }
  if (((param_2 == 0x7a926123) && (param_1 == -0x615cfce6)) && (param_4 != 0x5bf8f774)) {
    FUN_004ea780(-0x205260af,0x7a926123,param_3,param_4);
  }
  local_c = (int *)0x0;
  local_8 = FUN_00432f10(param_1);
  if (param_4 != 0) {
    local_8 = param_4;
  }
  piVar2 = (int *)PropertyManager();
  piVar1 = local_c;
  if (local_c != (int *)0x0) {
    local_c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar4 = local_8;
  uVar5 = DAT_015daa00;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_8,DAT_015daa00,&local_c);
  if (local_c != (int *)0x0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    uVar3 = FUN_006a1250(local_c,param_2,&local_18,iVar4,uVar5);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_3,&local_18);
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ea920 @ 0x004ea920 (SporeApp(V2).c:110544) [ci_lift, frame, vcall_this]
void FUN_004ea920_ghidra(int param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x178);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
#define local_174 GHIDRA_FVAR(uint, 0x174)
#define local_164 GHIDRA_FVAR(uint *, 0x164)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_144 GHIDRA_FVAR(uint *, 0x144)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_11c GHIDRA_FVAR(int *, 0x11c)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b0 GHIDRA_FARR(undefined1, [16], 0xb0)
#define local_a0 GHIDRA_FVAR(ushort, 0xa0)
#define local_9e GHIDRA_FVAR(undefined2, 0x9e)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FARR(undefined1, [16], 0x7c)
#define local_6c GHIDRA_FVAR(ushort, 0x6c)
#define local_6a GHIDRA_FVAR(undefined2, 0x6a)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FARR(uint, [3], 0x64)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_14 GHIDRA_FARR(uint, [4], 0x14)
  
  FUN_00540470(&local_98);
  FUN_004ea780(param_1,-0xa341f9b,&local_98,param_3);
  FUN_00540470(&local_58);
  for (local_b8 = 0; local_b8 < (uint)((int)(local_94 - local_98) / 0xc); local_b8 = local_b8 + 1) {
    FUN_004e9fc0((byte *)(local_b8 * 0xc + local_98),&local_58,0);
  }
  FUN_004ea190(param_1,&local_58,param_3);
  FUN_004f6b70(local_58,local_54);
  puVar8 = local_54;
  piVar1 = FUN_004f6830((int *)local_58,(int *)local_54);
  FUN_0050f740(&local_58,piVar1,puVar8);
  FUN_00540470(&local_44);
  FUN_004ea780(param_1,0x7a926123,&local_44,param_3);
  if (((((((param_1 == 0x7d433fad) || (param_1 == -0x7069c235)) || (param_1 == 0x441cd3e6)) ||
        ((param_1 == -0x98f55bd || (param_1 == 0x2a5147a9)))) ||
       ((param_1 == 0x1a4e0708 || ((param_1 == -0x65282b56 || (param_1 == 0x1f2a25b6)))))) ||
      (param_1 == 0x449c040f)) ||
     ((((param_1 == -0x43efbe1a || (param_1 == -0x3ea96a26)) || (param_1 == 0x2090a11b)) ||
      ((param_1 == -0x671fc3f3 || (param_1 == -0x3f48bd79)))))) {
    FUN_004ea780(-0x6616d0fb,0x7a926123,&local_44,param_3);
  }
  if (((param_1 == -0x6616d0fb) || (param_1 == 0x4e3f7777)) ||
     ((param_1 == -0x422ea0c3 || ((param_1 == 0x47c10953 || (param_1 == 0x72c49181)))))) {
    FUN_004ea780(0x7d433fad,0x7a926123,&local_44,param_3);
  }
  if (param_3 == -0x1b93c7e2) {
    FUN_004ea780(-0x615cfce6,0x7a926123,&local_44,0);
  }
  FUN_00540470(&local_28);
  iVar2 = local_40 - local_44;
  for (local_bc = 0; local_bc < (uint)(iVar2 / 0xc); local_bc = local_bc + 1) {
    FUN_004e9fc0((byte *)(local_bc * 0xc + local_44),&local_28,1);
  }
  FUN_004ea310(param_1,&local_28,param_3);
  FUN_004f6b70(local_28,local_24);
  puVar8 = local_24;
  piVar1 = FUN_004f6830((int *)local_28,(int *)local_24);
  FUN_0050f740(&local_28,piVar1,puVar8);
  local_9c = (int *)0x0;
  local_2c = FUN_00432f10(param_1);
  if (param_3 != 0) {
    local_2c = param_3;
  }
  piVar1 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_9c);
  iVar2 = local_2c;
  uVar6 = DAT_015daa00;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_2c,DAT_015daa00,piVar3);
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  if (local_9c != (int *)0x0) {
    FUN_006a1250(local_9c,0xf5cbe065,local_14,iVar2,uVar6);
  }
  local_64[0] = 0;
  local_64[1] = 0;
  local_64[2] = 0;
  if (local_9c != (int *)0x0) {
    FUN_006a1250(local_9c,0x7a926123,local_64,iVar2,uVar6);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_11c = (int *)0x0;
  }
  else {
    local_11c = (int *)FUN_006a1c40(puVar4);
  }
  local_80 = local_11c;
  if (local_11c != (int *)0x0) {
    (**(code **)*local_11c)((void *)(local_11c));
  }
  local_6c = 0;
  local_6a = 0;
  FUN_0093dd80(local_7c,0x20,0x98,local_58,0xc,((int)local_54 - (int)local_58) / 0xc);
  (**(code **)(*local_80 + 0x14))((void *)(local_80), 0x53878d0,local_7c);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_128 = (int *)0x0;
  }
  else {
    local_128 = (int *)FUN_006a1c40(puVar4);
  }
  local_30 = local_128;
  if (local_128 != (int *)0x0) {
    (**(code **)*local_128)((void *)(local_128));
  }
  local_a0 = 0;
  local_9e = 0;
  FUN_0093dd80(local_b0,0x20,0x98,local_28,0xc,((int)local_24 - (int)local_28) / 0xc);
  (**(code **)(*local_30 + 0x14))((void *)(local_30), 0x53878d0,local_b0);
  local_84 = local_14[0] & 0xff | 0x406b7b00;
  local_68 = local_64[0] & 0xff | 0x406b7b00;
  local_14[3] = param_2;
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1), local_80,local_14[3],local_84);
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1), local_30,local_14[3],local_68);
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = local_80;
  uVar7 = 0;
  uVar6 = 0;
  puVar5 = FUN_006b1f90();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), piVar1,0,puVar5,uVar6,uVar7);
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = local_30;
  uVar7 = 0;
  uVar6 = 0;
  puVar5 = FUN_006b1f90();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), piVar1,0,puVar5,uVar6,uVar7);
  if ((local_a0 & 4) != 0) {
    FUN_0093db80(local_b0,'\0');
  }
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 4))((void *)(local_30));
  }
  if ((local_6c & 4) != 0) {
    FUN_0093db80(local_7c,'\0');
  }
  if (local_80 != (int *)0x0) {
    (**(code **)(*local_80 + 4))((void *)(local_80));
  }
  if (local_9c != (int *)0x0) {
    (**(code **)(*local_9c + 4))((void *)(local_9c));
  }
  for (local_144 = local_28; local_144 < local_24; local_144 = local_144 + 3) {
  }
  FUN_005156b0((int *)&local_28);
  for (local_154 = local_44; local_154 < local_40; local_154 = local_154 + 0xc) {
  }
  FUN_005156b0((int *)&local_44);
  for (local_164 = local_58; local_164 < local_54; local_164 = local_164 + 3) {
  }
  FUN_005156b0((int *)&local_58);
  for (local_174 = local_98; local_174 < local_94; local_174 = local_174 + 0xc) {
  }
  FUN_005156b0((int *)&local_98);
  return;
}
#undef local_174
#undef local_164
#undef local_154
#undef local_144
#undef local_128
#undef local_11c
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_a0
#undef local_9e
#undef local_9c
#undef local_98
#undef local_94
#undef local_84
#undef local_80
#undef local_7c
#undef local_6c
#undef local_6a
#undef local_68
#undef local_64
#undef local_58
#undef local_54
#undef local_44
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14

// FUN_004eb270 @ 0x004eb270 (SporeApp(V2).c:110727) [code_label, frame, vcall_this]
void FUN_004eb270(uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_004eb489();
  bool bVar1;
  char cVar2;
  int *piVar3;
  void *this;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined **, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_ac = param_1 & 0xff | 0x406b7b00;
  local_30 = local_ac;
  FUN_00540470(&local_18);
  local_2c = &PTR_FUN_013eb898;
  local_28 = 0xffffffff;
  local_24 = local_30;
  local_20 = &DAT_00b1b104;
  local_1c = 0xffffffff;
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_18,&local_2c,0);
  local_34 = 0;
  do {
    if ((uint)((int)(local_14 - local_18) / 0xc) <= local_34) {
      local_2c = &PTR_FUN_013eb394;
      FUN_00540520(&local_18);
      return;
    }
    local_3c = (int *)0x0;
    local_38 = (undefined4 *)(local_34 * 0xc + local_18);
    piVar3 = (int *)PropertyManager();
    local_b0 = FUN_0041d870((int *)&local_3c);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *local_38,local_38[2],local_b0);
    if (local_3c != (int *)0x0) {
      local_50 = 0x53878d0;
      local_40 = 0x769eeee;
      local_48 = 0x1b8716d6;
      iVar6 = 0;
      this = (void *)FUN_0067dea0();
      local_4c = (undefined4 *)SP_cPackManager_GetPackInfoForIndex(this,iVar6);
      if (local_4c == (undefined4 *)0x0) {
        local_10c = 1;
      }
      else {
        local_10c = *local_4c;
      }
      local_44 = local_10c;
      local_b4 = local_3c;
      if (local_3c == (int *)0x0) {
LAB_004eb489: ;
        local_c0 = local_10c;
      }
      else {
        cVar2 = (**(code **)(*local_3c + 0x24))((void *)(local_3c), 0x1b8716d6,&local_b8);
        if (cVar2 == '\0') goto LAB_004eb489;
        puVar4 = FUN_004e41c0(local_b8);
        local_c0 = *puVar4;
      }
      local_44 = local_c0;
      cVar2 = (**(code **)(*local_3c + 0x1c))((void *)(local_3c), 0x53878d0);
      if (cVar2 != '\0') {
        local_54 = (undefined4 *)0x0;
        (**(code **)(*local_3c + 0x20))((void *)(local_3c), 0x53878d0,&local_54);
        if ((*(ushort *)(local_54 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_54 + 0x12) == 0) {
            local_c4 = 0;
          }
          else {
            local_c4 = 1;
          }
        }
        else {
          local_c4 = local_54[2];
        }
        FUN_004f6630(param_2,local_c4);
        local_58 = 0;
        if ((*(ushort *)(local_54 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_54 + 0x12) == 0) {
            local_c8 = 0;
          }
          else {
            local_c8 = 1;
          }
        }
        else {
          local_c8 = local_54[2];
        }
        local_5c = local_c8;
        for (; local_58 < local_5c; local_58 = local_58 + 1) {
          if ((*(ushort *)(local_54 + 4) & 0x30) == 0) {
            if (*(short *)((int)local_54 + 0x12) == 0) {
              local_cc = (undefined4 *)0x0;
            }
            else {
              local_cc = local_54;
            }
          }
          else {
            local_cc = (undefined4 *)*local_54;
          }
          local_60 = local_cc + local_58 * 3;
          local_a4 = *local_60;
          local_a0 = local_60[1];
          local_9c = local_60[2];
          local_98 = local_44;
          Vec16_push_back(param_2,&local_a4);
        }
      }
      cVar2 = (**(code **)(*local_3c + 0x1c))((void *)(local_3c), 0x769eeee);
      if (cVar2 != '\0') {
        local_64 = (undefined4 *)0x0;
        (**(code **)(*local_3c + 0x20))((void *)(local_3c), 0x769eeee,&local_64);
        if ((*(ushort *)(local_64 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_64 + 0x12) == 0) {
            local_d8 = 0;
          }
          else {
            local_d8 = 1;
          }
        }
        else {
          local_d8 = local_64[2];
        }
        FUN_004f6630(param_2,local_d8);
        local_68 = 0;
        if ((*(ushort *)(local_64 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_64 + 0x12) == 0) {
            local_dc = 0;
          }
          else {
            local_dc = 1;
          }
        }
        else {
          local_dc = local_64[2];
        }
        local_6c = local_dc;
        for (; local_68 < local_6c; local_68 = local_68 + 1) {
          if ((*(ushort *)(local_64 + 4) & 0x30) == 0) {
            if (*(short *)((int)local_64 + 0x12) == 0) {
              local_e0 = (undefined4 *)0x0;
            }
            else {
              local_e0 = local_64;
            }
          }
          else {
            local_e0 = (undefined4 *)*local_64;
          }
          local_84 = local_e0 + local_68 * 3;
          local_88 = local_84[2] & 0xff;
          FUN_00540470(&local_80);
          FUN_004eb270(local_88,&local_80);
          for (local_90 = 0; local_90 < (uint)((int)(local_7c - local_80) >> 4);
              local_90 = local_90 + 1) {
            piVar5 = (int *)(local_90 * 0x10 + local_80);
            piVar3 = (int *)param_2[1];
            for (local_f0 = (int *)*param_2; local_f0 != piVar3; local_f0 = local_f0 + 4) {
              cVar2 = FUN_004eb930(local_f0,piVar5);
              if ((cVar2 == '\0') || (local_f0[3] != piVar5[3])) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) break;
            }
            local_8c = local_f0;
            if (local_f0 == (int *)param_2[1]) {
              Vec16_push_back(param_2,(undefined4 *)(local_90 * 0x10 + local_80));
            }
          }
          for (local_100 = local_80; local_100 < local_7c; local_100 = local_100 + 0x10) {
          }
          FUN_00554b10((int *)&local_80);
        }
      }
    }
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 4))((void *)(local_3c));
    }
    local_34 = local_34 + 1;
  } while( true );
}
#undef local_10c
#undef local_100
#undef local_f0
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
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

// FUN_004eb930 @ 0x004eb930 (SporeApp(V2).c:110961)
undefined1 FUN_004eb930(int *param_1, int *param_2)
{
  undefined1 local_8;
  
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

// FUN_004eb980 @ 0x004eb980 (SporeApp(V2).c:110977)
void FUN_004eb980(void)
{
  int local_c;
  
  for (local_c = 0; local_c < 0x1b; local_c = local_c + 1) {
    FUN_004ea920(*(int *)(&DAT_0150ca00 + local_c * 4),1,0);
  }
  FUN_004ea920(-0x615cfce6,1,0x5bf8f774);
  FUN_004ea920(-0x615cfce6,1,-0x1b93c7e2);
  return;
}

// FUN_004eba00 @ 0x004eba00 (SporeApp(V2).c:111002)
void FUN_004eba00(uint *param_1)
{
  if ((*param_1 & 0x10) != 0) {
    *param_1 = *param_1 | 0x100000;
    *param_1 = *param_1 | 0x200000;
  }
  if ((*param_1 & 0x200) != 0) {
    *param_1 = *param_1 | 0x400000;
    *param_1 = *param_1 | 0x800000;
    *param_1 = *param_1 | 0x1000000;
    *param_1 = *param_1 | 0x2000000;
  }
  *param_1 = *param_1 | 0x4000000;
  return;
}

// FUN_004ebe20 @ 0x004ebe20 (SporeApp(V2).c:111033) [frame, reloc_const, vcall_this]
#undef DAT_015da6e0
#undef DAT_015da784
#undef DAT_015da7c4
#undef DAT_015da7ec
#undef DAT_015da9c8
#undef DAT_015daa40
#undef DAT_015dac10
#define DAT_015da6e0 (*(int *)GIMG(0x15da6e0))
#define DAT_015da784 (*(int *)GIMG(0x15da784))
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7ec (*(uint *)GIMG(0x15da7ec))
#define DAT_015da9c8 (*(undefined4 *)GIMG(0x15da9c8))
#define DAT_015daa40 (*(uint *)GIMG(0x15daa40))
#define DAT_015dac10 (*(uint *)GIMG(0x15dac10))
void FUN_004ebe20(void)
{
  GHIDRA_FRAME(0x120);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_120 GHIDRA_FVAR(uint, 0x120)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_108 GHIDRA_FVAR(uint, 0x108)
#define local_d0 GHIDRA_FARR(uint, [19], 0xd0)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(int, [7], 0x3c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (DAT_015da6e4 == '\0') {
    local_14 = 0xcc271289;
    local_8 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = FUN_0041d870((int *)&local_8);
    uVar8 = 0xcc271289;
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
    if (local_8 != (int *)0x0) {
      local_3c[2] = 0x530593e;
      local_48 = 0x56c4406;
      local_3c[3] = 0x56c4407;
      local_3c[4] = 0x56c4408;
      local_3c[1] = 0x14975ade;
      local_44 = 0x56c4409;
      local_40 = 0x56c440a;
      local_50 = 0x56c440b;
      local_4c = 0x665f744;
      local_20 = 0x6779140;
      local_1c = 0x6786653;
      local_3c[5] = 0x67b80bc;
      FUN_00410370(local_8,0x530593e,&DAT_015da6e0);
      local_18 = 0x5304e04;
      FUN_006a1400(local_8,0x5304e04,&DAT_015da7d4,uVar8,piVar3);
      FUN_004f6510(&DAT_015da7d4,0x22);
      FUN_004f6510(&DAT_015da7d4,0x23);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c4407,(int)local_3c,local_3c + 6,uVar8);
      for (local_54 = 0; local_54 < local_3c[0]; local_54 = local_54 + 1) {
        if ((*(int *)(local_3c[6] + local_54 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_54 * 4), uVar5 < 0x80)) {
          (&DAT_015da784)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da784)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da784);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c4408,(int)local_3c,local_3c + 6,uVar8);
      for (local_58 = 0; local_58 < local_3c[0]; local_58 = local_58 + 1) {
        if (*(int *)(local_3c[6] + local_58 * 4) == -1) {
          for (local_108 = 0; local_108 < 4; local_108 = local_108 + 1) {
            (&DAT_015da7c4)[local_108] = (&DAT_015da7c4)[local_108] | (&DAT_015da784)[local_108];
          }
        }
        else {
          uVar5 = *(uint *)(local_3c[6] + local_58 * 4);
          if (uVar5 < 0x80) {
            (&DAT_015da7c4)[uVar5 >> 5] =
                 1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da7c4)[uVar5 >> 5];
          }
        }
      }
      FUN_004eba00(&DAT_015da7c4);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x14975ade,(int)local_3c,local_3c + 6,uVar8);
      for (local_5c = 0; local_5c < local_3c[0]; local_5c = local_5c + 1) {
        uVar5 = *(uint *)(local_3c[6] + local_5c * 4);
        if (uVar5 < 0x80) {
          (&DAT_015da9c8)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da9c8)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da9c8);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x665f744,(int)local_3c,local_3c + 6,uVar8);
      for (local_60 = 0; local_60 < local_3c[0]; local_60 = local_60 + 1) {
        uVar5 = *(uint *)(local_3c[6] + local_60 * 4);
        if (uVar5 < 0x80) {
          (&DAT_015da8e0)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da8e0)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da8e0);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c4409,(int)local_3c,local_3c + 6,uVar8);
      for (local_64 = 0; local_64 < local_3c[0]; local_64 = local_64 + 1) {
        if (*(int *)(local_3c[6] + local_64 * 4) == -1) {
          for (local_118 = 0; local_118 < 4; local_118 = local_118 + 1) {
            (&DAT_015dab94)[local_118] = (&DAT_015dab94)[local_118] | (&DAT_015da7c4)[local_118];
          }
        }
        else {
          uVar5 = *(uint *)(local_3c[6] + local_64 * 4);
          if (uVar5 < 0x80) {
            (&DAT_015dab94)[uVar5 >> 5] =
                 1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015dab94)[uVar5 >> 5];
          }
        }
      }
      FUN_004eba00(&DAT_015dab94);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c440a,(int)local_3c,local_3c + 6,uVar8);
      for (local_68 = 0; local_68 < local_3c[0]; local_68 = local_68 + 1) {
        if (*(int *)(local_3c[6] + local_68 * 4) == -1) {
          for (local_120 = 0; local_120 < 4; local_120 = local_120 + 1) {
            (&DAT_015daa40)[local_120] = (&DAT_015daa40)[local_120] | (&DAT_015dab94)[local_120];
          }
        }
        else {
          uVar5 = *(uint *)(local_3c[6] + local_68 * 4);
          if (uVar5 < 0x80) {
            (&DAT_015daa40)[uVar5 >> 5] =
                 1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015daa40)[uVar5 >> 5];
          }
        }
      }
      FUN_004eba00(&DAT_015daa40);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c440b,(int)local_3c,local_3c + 6,uVar8);
      for (local_6c = 0; local_6c < local_3c[0]; local_6c = local_6c + 1) {
        if ((*(int *)(local_3c[6] + local_6c * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_6c * 4), uVar5 < 0x80)) {
          (&DAT_015da7ec)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da7ec)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da7ec);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x6779140,(int)local_3c,local_3c + 6,uVar8);
      for (local_70 = 0; local_70 < local_3c[0]; local_70 = local_70 + 1) {
        if ((*(int *)(local_3c[6] + local_70 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_70 * 4), uVar5 < 0x80)) {
          (&DAT_015dac10)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015dac10)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015dac10);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x6786653,(int)local_3c,local_3c + 6,uVar8);
      for (local_74 = 0; local_74 < local_3c[0]; local_74 = local_74 + 1) {
        if ((*(int *)(local_3c[6] + local_74 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_74 * 4), uVar5 < 0x80)) {
          (&DAT_015dab18)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015dab18)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015dab18);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x67b80bc,(int)local_3c,local_3c + 6,uVar8);
      for (local_78 = 0; local_78 < local_3c[0]; local_78 = local_78 + 1) {
        if ((*(int *)(local_3c[6] + local_78 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_78 * 4), uVar5 < 0x80)) {
          (&DAT_015da80c)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da80c)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da80c);
      FUN_004f65d0(((int)GIMG(0x15da860)));
    }
    local_80 = 0x1b;
    for (local_7c = 0; local_7c < local_80; local_7c = local_7c + 1) {
      local_d0[0x12] = FUN_00432f10(*(int *)(&DAT_0150ca00 + local_7c * 4));
      local_84 = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar2 = local_84;
      if (local_84 != (int *)0x0) {
        local_84 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_d0[0x12],DAT_015daa00,&local_84);
      if (cVar1 != '\0') {
        local_d0[0xc] = 0;
        local_d0[0xd] = 0;
        local_d0[0xe] = 0;
        uVar5 = FUN_006a1250(local_84,0xf5cbe065,local_d0 + 0xc,uVar8,piVar3);
        if ((uVar5 & 0xff) != 0) {
          puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da960,local_d0 + 0xc);
          FUN_004eb270(local_d0[0xc],puVar6);
        }
        local_d0[0xf] = 0;
        local_d0[0x10] = 0;
        local_d0[0x11] = 0;
        uVar5 = FUN_006a1250(local_84,0x7a926123,local_d0 + 0xf,uVar8,piVar3);
        if ((uVar5 & 0xff) != 0) {
          puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da884,local_d0 + 0xf);
          FUN_004eb270(local_d0[0xf],puVar6);
        }
      }
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))((void *)(local_84));
      }
    }
    local_10 = 0xe46c381e;
    local_c = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar2 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    uVar8 = local_10;
    uVar7 = DAT_015daa00;
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_10,DAT_015daa00,&local_c);
    if (cVar1 != '\0') {
      local_d0[6] = 0;
      local_d0[7] = 0;
      local_d0[8] = 0;
      uVar5 = FUN_006a1250(local_c,0xf5cbe065,local_d0 + 6,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da960,local_d0 + 6);
        FUN_004eb270(local_d0[6],puVar6);
      }
      local_d0[9] = 0;
      local_d0[10] = 0;
      local_d0[0xb] = 0;
      uVar5 = FUN_006a1250(local_c,0x7a926123,local_d0 + 9,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da884,local_d0 + 9);
        FUN_004eb270(local_d0[9],puVar6);
      }
    }
    local_10 = 0xef18a560;
    piVar3 = (int *)PropertyManager();
    piVar2 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    uVar8 = local_10;
    uVar7 = DAT_015daa00;
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_10,DAT_015daa00,&local_c);
    if (cVar1 != '\0') {
      local_d0[0] = 0;
      local_d0[1] = 0;
      local_d0[2] = 0;
      uVar5 = FUN_006a1250(local_c,0xf5cbe065,local_d0,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da960,local_d0);
        FUN_004eb270(local_d0[0],puVar6);
      }
      local_d0[3] = 0;
      local_d0[4] = 0;
      local_d0[5] = 0;
      uVar5 = FUN_006a1250(local_c,0x7a926123,local_d0 + 3,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da884,local_d0 + 3);
        FUN_004eb270(local_d0[3],puVar6);
      }
    }
    DAT_015da6e4 = '\x01';
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return;
}
#undef local_120
#undef local_118
#undef local_108
#undef local_d0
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015da6e0
#undef DAT_015da784
#undef DAT_015da7c4
#undef DAT_015da7ec
#undef DAT_015da9c8
#undef DAT_015daa40
#undef DAT_015dac10
#define DAT_015da6e0 (*(undefined4 *)GIMG(0x15da6e0))
#define DAT_015da784 (*(undefined4 *)GIMG(0x15da784))
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7ec (*(undefined4 *)GIMG(0x15da7ec))
#define DAT_015da9c8 (*(uint *)GIMG(0x15da9c8))
#define DAT_015daa40 (*(undefined4 *)GIMG(0x15daa40))
#define DAT_015dac10 (*(undefined4 *)GIMG(0x15dac10))

// FUN_004ecec0 @ 0x004ecec0 (SporeApp(V2).c:111333) [frame, vcall_this]
uint FUN_004ecec0(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_d GHIDRA_FVAR(byte, 0xd)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_d = 0;
  local_c = *(int *)(param_1 + 0x18);
  local_8 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar5 = FUN_0041d870((int *)&local_8);
  uVar9 = DAT_015daa00;
  uVar6 = FUN_00432f10(local_c);
  uVar7 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar6,uVar9,piVar5);
  if (local_8 == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      uVar7 = *param_2 | 8;
      *param_2 = uVar7;
    }
    uVar7 = uVar7 & 0xffffff00;
  }
  else {
    if (local_8 != (int *)0x0) {
      FUN_00407190(local_8,0x300de90b,&local_d);
    }
    local_20 = (uint)local_d;
    if (local_20 == 0) {
      piVar4 = (int *)(param_1 + 0x98);
      local_20 = 0;
      iVar1 = *(int *)(param_1 + 0x9c);
      iVar2 = *piVar4;
      for (; (int)local_20 < (iVar1 - iVar2) / 0x1d8; local_20 = local_20 + 1) {
        iVar3 = *(int *)(*piVar4 + 0xd4 + local_20 * 0x1d8);
        for (local_28 = 0; (int)local_28 < iVar3; local_28 = local_28 + 1) {
          if (*(int *)(local_20 * 0x1d8 + *piVar4 + 0xf8 + local_28 * 4) == 0) {
            if (param_2 != (uint *)0x0) {
              local_28 = *param_2 | 8;
              *param_2 = local_28;
            }
            if (local_8 != (int *)0x0) {
              local_28 = (**(code **)(*local_8 + 4))((void *)(local_8));
            }
            return local_28 & 0xffffff00;
          }
          piVar5 = (int *)FUN_00401010();
          iVar8 = (**(code **)(*piVar5 + 0x58))
                            ((void *)(piVar5), *(undefined4 *)(local_20 * 0x1d8 + *piVar4 + 0xf8 + local_28 * 4),
                             0x406a0200);
          if (iVar8 == 0) {
            uVar7 = 0;
            if (param_2 != (uint *)0x0) {
              uVar7 = *param_2 | 8;
              *param_2 = uVar7;
            }
            if (local_8 != (int *)0x0) {
              uVar7 = (**(code **)(*local_8 + 4))((void *)(local_8));
            }
            return uVar7 & 0xffffff00;
          }
        }
      }
    }
    if (param_2 != (uint *)0x0) {
      local_20 = *param_2 & 0xfffffff7;
      *param_2 = local_20;
    }
    if (local_8 != (int *)0x0) {
      local_20 = (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    uVar7 = CONCAT31((int3)(local_20 >> 8),1);
  }
  return uVar7;
}
#undef local_28
#undef local_20
#undef local_d
#undef local_c
#undef local_8

// FUN_004ed320 @ 0x004ed320 (SporeApp(V2).c:111427) [frame, vcall_this]
uint FUN_004ed320(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_12 GHIDRA_FVAR(char, 0x12)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = (uint *)(param_1 + 0x98);
  local_10 = 0;
  local_c = (int)(*(int *)(param_1 + 0x9c) - *local_8) / 0x1d8;
  do {
    if (local_c <= (int)local_10) {
      if (param_2 != (uint *)0x0) {
        local_10 = *param_2 & 0xffffffbf;
        *param_2 = local_10;
      }
      return CONCAT31((int3)(local_10 >> 8),1);
    }
    piVar2 = (int *)FUN_00401010();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x58))
                              ((void *)(piVar2), *(undefined4 *)(local_10 * 0x1d8 + *local_8 + 4),
                               *(undefined4 *)(local_10 * 0x1d8 + *local_8));
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
      if (param_2 != (uint *)0x0) {
        uVar3 = *param_2 | 0x40;
        *param_2 = uVar3;
      }
      return uVar3 & 0xffffff00;
    }
    local_12 = '\x01';
    FUN_00407190(piVar2,0x8e31d974,&local_12);
    local_11 = '\x01';
    FUN_00407190(piVar2,0x6a96f17,&local_11);
    if ((local_12 == '\0') && (local_11 != '\0')) {
      local_60 = 1;
    }
    else {
      local_60 = 0;
    }
    iVar1 = *(int *)(*local_8 + 8 + local_10 * 0x1d8);
    if (((iVar1 < 0) || (local_c <= iVar1)) && (local_60 != 0)) {
      if (param_2 != (uint *)0x0) {
        local_60 = *param_2 | 0x40;
        *param_2 = local_60;
      }
      return local_60 & 0xffffff00;
    }
    iVar1 = *(int *)(*local_8 + 0xc + local_10 * 0x1d8);
    if ((-1 < iVar1) && (iVar1 < local_c)) {
      if (*(uint *)(*local_8 + 0xc + iVar1 * 0x1d8) != local_10) {
        if (param_2 != (uint *)0x0) {
          local_8 = (uint *)(*param_2 | 0x40);
          *param_2 = (uint)local_8;
        }
        return (uint)local_8 & 0xffffff00;
      }
      iVar1 = *(int *)(*local_8 + 8 + iVar1 * 0x1d8);
      if (((-1 < iVar1) && (iVar1 < local_c)) &&
         ((*(char *)(*local_8 + 0x81 + local_10 * 0x1d8) == '\0' &&
          ((iVar1 != *(int *)(*local_8 + 8 + local_10 * 0x1d8) &&
           (uVar3 = *local_8,
           *(int *)(iVar1 * 0x1d8 + *local_8 + 0xc) != *(int *)(uVar3 + 8 + local_10 * 0x1d8)))))))
      {
        if (param_2 != (uint *)0x0) {
          uVar3 = *param_2 | 0x40;
          *param_2 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
    }
    local_10 = local_10 + 1;
  } while( true );
}
#undef local_60
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_004ed7f0 @ 0x004ed7f0 (SporeApp(V2).c:111514)
uint FUN_004ed7f0(int param_1, uint *param_2)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint local_10;
  
  piVar2 = (int *)(param_1 + 0x98);
  local_10 = 0;
  do {
    if ((*(int *)(param_1 + 0x9c) - *piVar2) / 0x1d8 <= (int)local_10) {
      if (param_2 != (uint *)0x0) {
        local_10 = *param_2 & 0xffff7fff;
        *param_2 = local_10;
      }
      return CONCAT31((int3)(local_10 >> 8),1);
    }
    uVar1 = *(uint *)(*piVar2 + 0xc + local_10 * 0x1d8);
    uVar3 = (*(int *)(param_1 + 0x9c) - *piVar2) / 0x1d8;
    if (uVar1 < uVar3) {
      if (*(uint *)(*piVar2 + 0xc + uVar1 * 0x1d8) != local_10) {
        if (param_2 != (uint *)0x0) {
          piVar2 = (int *)(*param_2 | 0x8000);
          *param_2 = (uint)piVar2;
        }
        return (uint)piVar2 & 0xffffff00;
      }
    }
    else if (uVar1 != 0xffffffff) {
      if (param_2 != (uint *)0x0) {
        uVar3 = *param_2 | 0x8000;
        *param_2 = uVar3;
      }
      return uVar3 & 0xffffff00;
    }
    local_10 = local_10 + 1;
  } while( true );
}

// FUN_004eda30 @ 0x004eda30 (SporeApp(V2).c:111563) [frame, vcall_this]
uint FUN_004eda30(int param_1, int param_2, uint *param_3)
{
  GHIDRA_FRAME(0x200);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define local_1f8 GHIDRA_FVAR(undefined4, 0x1f8)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_c = *(int *)(param_1 + 0x18);
  local_5 = '\0';
  if (local_c < 0x372e2c05) {
    if ((local_c != 0x372e2c04) &&
       (((local_c != -0x615cfce6 && (local_c != -0x333ca3ba)) && (local_c != -0x205260af))))
    goto LAB_004edaab;
  }
  else if ((local_c != 0x4178b8e8) && (local_c != 0x65672ade)) goto LAB_004edaab;
  local_5 = '\x01';
LAB_004edaab: ;
  if (local_5 == '\0') {
    local_1c = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8;
    if ((int)local_1c < param_2) {
      if (param_3 != (uint *)0x0) {
        local_1c = *param_3 | 4;
        *param_3 = local_1c;
      }
      local_1c = local_1c & 0xffffff00;
    }
    else {
      if (param_3 != (uint *)0x0) {
        local_1c = *param_3 & 0xfffffffb;
        *param_3 = local_1c;
      }
      local_1c = CONCAT31((int3)(local_1c >> 8),1);
    }
  }
  else {
    local_14 = 0;
    local_10 = (int *)(param_1 + 0x98);
    local_1c = 0;
    local_18 = (*(int *)(param_1 + 0x9c) - *local_10) / 0x1d8;
    for (; (int)local_1c < local_18; local_1c = local_1c + 1) {
      FUN_004721e0(&local_1fc,(undefined4 *)(local_1c * 0x1d8 + *local_10));
      local_24 = (int *)0x0;
      piVar1 = (int *)PropertyManager();
      piVar2 = FUN_0041d870((int *)&local_24);
      uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_1f8,local_1fc,piVar2);
      if (local_24 == (int *)0x0) {
        if (param_3 != (uint *)0x0) {
          uVar3 = *param_3 | 4;
          *param_3 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
      local_1d = '\0';
      if (local_24 != (int *)0x0) {
        FUN_00407190(local_24,0xafff3a14,&local_1d);
      }
      if (local_1d != '\0') {
        local_14 = local_14 + 1;
      }
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 4))((void *)(local_24));
      }
    }
    if (local_14 < 2) {
      if (param_3 != (uint *)0x0) {
        local_1c = *param_3 | 4;
        *param_3 = local_1c;
      }
      local_1c = local_1c & 0xffffff00;
    }
    else {
      local_1c = CONCAT31((int3)(local_1c >> 8),1);
    }
  }
  return local_1c;
}
#undef local_1fc
#undef local_1f8
#undef local_24
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_004edeb0 @ 0x004edeb0 (SporeApp(V2).c:111654) [regvars]
undefined4 FUN_004edeb0(undefined4 param_1, uint *param_2)
{
  uint in_EAX;
  
  if (param_2 != (uint *)0x0) {
    in_EAX = *param_2 & 0xfffeffff;
    *param_2 = in_EAX;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_004edf40 @ 0x004edf40 (SporeApp(V2).c:111676) [code_label, frame]
uint FUN_004edf40(ushort *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_004edfa2();
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  bool bVar4;
#define local_1c GHIDRA_FVAR(ushort *, 0x1c)
#define local_14 GHIDRA_FVAR(ushort *, 0x14)
#define local_10 GHIDRA_FVAR(ushort *, 0x10)
#define local_c GHIDRA_FVAR(ushort *, 0xc)
#define local_8 GHIDRA_FVAR(ushort, 0x8)
  
  local_8 = *param_1;
  local_10 = &DAT_013ec468;
  local_14 = param_1;
  puVar2 = local_14;
  do {
    local_14 = puVar2;
    uVar1 = *local_14;
    bVar4 = uVar1 < *local_10;
    if (uVar1 != *local_10) {
LAB_004edfa2: ;
      local_14 = (ushort *)((1 - (uint)bVar4) - (uint)(bVar4 != 0));
      local_1c = local_14;
      goto LAB_004edfaa;
    }
    if (uVar1 == 0) break;
    uVar1 = local_14[1];
    bVar4 = uVar1 < local_10[1];
    if (uVar1 != local_10[1]) goto LAB_004edfa2;
    local_10 = local_10 + 2;
    puVar2 = local_14 + 2;
  } while (uVar1 != 0);
  local_1c = (ushort *)0x0;
LAB_004edfaa: ;
  if (local_1c == (ushort *)0x0) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 | 0x100000;
      local_14 = (ushort *)(*param_2 | 0x10);
      *param_2 = (uint)local_14;
    }
    uVar3 = (uint)local_14 & 0xffffff00;
  }
  else {
    local_c = (ushort *)0x0;
    while ((((int)local_c < 0x100 && (local_8 != 0)) && (local_8 != 0))) {
      local_8 = param_1[(int)local_c];
      uVar3 = FUN_004f6ab0(&DAT_015da7d4,local_8,0);
      if (uVar3 != 0xffffffff) {
        if (param_2 != (uint *)0x0) {
          *param_2 = *param_2 | 0x200000;
          uVar3 = *param_2 | 0x10;
          *param_2 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
      local_14 = (ushort *)((int)local_c + 1);
      local_c = local_14;
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 & 0xffdfffff;
      *param_2 = *param_2 & 0xffefffff;
      local_14 = (ushort *)(*param_2 & 0xffffffef);
      *param_2 = (uint)local_14;
    }
    uVar3 = CONCAT31((int3)((uint)local_14 >> 8),1);
  }
  return uVar3;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ee3b0 @ 0x004ee3b0 (SporeApp(V2).c:111752) [vcall_this]
uint FUN_004ee3b0(int param_1, uint *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint local_10;
  
  piVar3 = (int *)(param_1 + 0x98);
  local_10 = 0;
  iVar1 = *(int *)(param_1 + 0x9c);
  iVar2 = *piVar3;
  while( true ) {
    if ((iVar1 - iVar2) / 0x1d8 <= (int)local_10) {
      if (param_2 != (uint *)0x0) {
        local_10 = *param_2 & 0xffffbfff;
        *param_2 = local_10;
      }
      return CONCAT31((int3)(local_10 >> 8),1);
    }
    piVar4 = (int *)FUN_00401010();
    iVar5 = (**(code **)(*piVar4 + 0x58))
                      ((void *)(piVar4), *(undefined4 *)(local_10 * 0x1d8 + *piVar3 + 4),
                       *(undefined4 *)(local_10 * 0x1d8 + *piVar3));
    if (iVar5 == 0) break;
    local_10 = local_10 + 1;
  }
  uVar6 = 0;
  if (param_2 != (uint *)0x0) {
    uVar6 = *param_2 | 0x4000;
    *param_2 = uVar6;
  }
  return uVar6 & 0xffffff00;
}

// FUN_004ee560 @ 0x004ee560 (SporeApp(V2).c:111797) [frame, vcall_this]
uint FUN_004ee560(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
#define local_30 GHIDRA_FARR(undefined4 *, [2], 0x30)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = (uint *)(param_1 + 0x98);
  local_10 = 0;
  local_c = (int)(*(int *)(param_1 + 0x9c) - *local_8) / 0x1d8;
  while( true ) {
    if (local_c <= (int)local_10) {
      if (param_2 != (uint *)0x0) {
        local_10 = *param_2 & 0xffffff7f;
        *param_2 = local_10;
      }
      return CONCAT31((int3)(local_10 >> 8),1);
    }
    piVar2 = (int *)FUN_00401010();
    local_20 = (undefined4 *)(local_10 * 0x1d8 + *local_8);
    local_24 = local_10 * 0x1d8 + *local_8;
    local_18 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(undefined4 *)(local_24 + 4),*local_20);
    if (local_18 == (int *)0x0) break;
    cVar1 = (**(code **)(*local_18 + 0x1c))((void *)(local_18), 0xf023ed73);
    if (cVar1 != '\0') {
      if (((local_18 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xf023ed73,&local_28), cVar1 != '\0')) &&
         (*(short *)((int)local_28 + 0x12) == 0xd)) {
        pfVar4 = (float *)FUN_0041ea70(local_28);
        local_1c = *pfVar4;
      }
      uVar3 = *local_8;
      pfVar4 = (float *)(uVar3 + 0x10 + local_10 * 0x1d8);
      if (*pfVar4 <= local_1c - 1.5258789e-05 && local_1c - 1.5258789e-05 != *pfVar4) {
        if (param_2 != (uint *)0x0) {
          uVar3 = *param_2 | 0x80;
          *param_2 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
    }
    cVar1 = (**(code **)(*local_18 + 0x1c))((void *)(local_18), 0xf023ed79);
    if (cVar1 != '\0') {
      if (((local_18 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xf023ed79,local_30), cVar1 != '\0')) &&
         (*(short *)((int)local_30[0] + 0x12) == 0xd)) {
        pfVar4 = (float *)FUN_0041ea70(local_30[0]);
        local_14 = *pfVar4;
      }
      uVar3 = *local_8;
      if (local_14 + 1.5258789e-05 < *(float *)(uVar3 + 0x10 + local_10 * 0x1d8)) {
        if (param_2 != (uint *)0x0) {
          uVar3 = *param_2 | 0x80;
          *param_2 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
    }
    local_10 = local_10 + 1;
  }
  uVar3 = 0;
  if (param_2 != (uint *)0x0) {
    uVar3 = *param_2 | 0x80;
    *param_2 = uVar3;
  }
  return uVar3 & 0xffffff00;
}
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

// FUN_004ee930 @ 0x004ee930 (SporeApp(V2).c:111878) [vcall_this]
undefined4 FUN_004ee930(uint param_1, int param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_2 + 0x98);
  if (param_1 < (uint)((*(int *)(param_2 + 0x9c) - *piVar1) / 0x1d8)) {
    piVar3 = (int *)FUN_00401010();
    uVar2 = (**(code **)(*piVar3 + 0x58))
                      ((void *)(piVar3), *(undefined4 *)(param_1 * 0x1d8 + *piVar1 + 4),
                       *(undefined4 *)(param_1 * 0x1d8 + *piVar1));
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// FUN_004ee9b0 @ 0x004ee9b0 (SporeApp(V2).c:111908) [frame, vcall_this]
uint FUN_004ee9b0(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x90);
  char cVar1;
  uint uVar2;
  undefined3 uVar5;
  int *piVar3;
  char *pcVar4;
#define local_90 GHIDRA_FARR(undefined4 *, [2], 0x90)
#define local_88 GHIDRA_FARR(undefined4 *, [2], 0x88)
#define local_80 GHIDRA_FARR(undefined4 *, [13], 0x80)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_42 GHIDRA_FVAR(char, 0x42)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(char *, 0x3c)
#define local_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2a GHIDRA_FVAR(char, 0x2a)
#define local_29 GHIDRA_FVAR(char, 0x29)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_1f GHIDRA_FVAR(char, 0x1f)
#define local_1e GHIDRA_FVAR(byte, 0x1e)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_10 = *(int *)(param_1 + 0x18);
  local_9 = '\0';
  if (local_10 < 0x372e2c05) {
    if ((local_10 != 0x372e2c04) &&
       (((local_10 != -0x615cfce6 && (local_10 != -0x333ca3ba)) && (local_10 != -0x205260af))))
    goto LAB_004eea2b;
  }
  else if ((local_10 != 0x4178b8e8) && (local_10 != 0x65672ade)) goto LAB_004eea2b;
  local_9 = '\x01';
LAB_004eea2b: ;
  if (local_9 == '\0') {
    uVar2 = 0;
    if (param_2 != (uint *)0x0) {
      uVar2 = *param_2 & 0xf7ffffff;
      *param_2 = uVar2;
    }
    uVar5 = (undefined3)(uVar2 >> 8);
  }
  else {
    local_8 = (int *)(param_1 + 0x98);
    local_18 = 0;
    local_14 = (char *)((*(int *)(param_1 + 0x9c) - *local_8) / 0x1d8);
    for (; (int)local_18 < (int)local_14; local_18 = local_18 + 1) {
      piVar3 = (int *)FUN_00401010();
      local_48 = (undefined4 *)(local_18 * 0x1d8 + *local_8);
      local_4c = local_18 * 0x1d8 + *local_8;
      local_1c = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3), *(undefined4 *)(local_4c + 4),*local_48);
      if (local_1c == (int *)0x0) {
        uVar2 = 0;
        if (param_2 != (uint *)0x0) {
          uVar2 = *param_2 | 0x8000000;
          *param_2 = uVar2;
        }
        return uVar2 & 0xffffff00;
      }
      local_1d = '\0';
      FUN_00407190(local_1c,0x4ff31eec,&local_1d);
      if (local_1d != '\0') {
        local_28 = *(uint *)(*local_8 + 8 + local_18 * 0x1d8);
        local_24 = (int *)FUN_004ee930(local_28,param_1);
        if (local_24 == (int *)0x0) {
          uVar2 = 0;
          if (param_2 != (uint *)0x0) {
            uVar2 = *param_2 | 0x8000000;
            *param_2 = uVar2;
          }
          return uVar2 & 0xffffff00;
        }
        local_1f = '\0';
        FUN_00407190(local_24,0x4ff31eec,&local_1f);
        local_29 = '\0';
        FUN_00407190(local_24,0x6ff31f12,&local_29);
        local_1e = 0;
        FUN_00407190(local_24,0xafff3a14,&local_1e);
        pcVar4 = (char *)(uint)local_1e;
        if ((pcVar4 == (char *)0x0) && ((local_1f == '\0' || (local_29 == '\0')))) {
          uVar2 = 0;
          if (param_2 != (uint *)0x0) {
            uVar2 = *param_2 | 0x8000000;
            *param_2 = uVar2;
          }
          return uVar2 & 0xffffff00;
        }
        local_2a = '\0';
        if (((local_1c != (int *)0x0) &&
            (pcVar4 = (char *)(**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x6ff31f12,local_80),
            ((uint)pcVar4 & 0xff) != 0)) &&
           (pcVar4 = (char *)(uint)*(ushort *)((int)local_80[0] + 0x12), pcVar4 == &DAT_00000001)) {
          pcVar4 = (char *)FUN_0041e920(local_80[0]);
          local_2a = *pcVar4;
        }
        if (local_2a != '\0') {
          local_34 = 0;
          local_30 = 0;
          local_35 = '\x01';
          local_3c = (char *)0x0;
          while (local_3c < local_14) {
            if (*(uint *)(*local_8 + 8 + (int)local_3c * 0x1d8) == local_18) {
              local_40 = (int *)FUN_004ee930((uint)local_3c,param_1);
              local_42 = '\0';
              if (((local_40 != (int *)0x0) &&
                  (cVar1 = (**(code **)(*local_40 + 0x24))((void *)(local_40), 0x4ff31eec,local_88), cVar1 != '\0')) &&
                 (*(short *)((int)local_88[0] + 0x12) == 1)) {
                pcVar4 = (char *)FUN_0041e920(local_88[0]);
                local_42 = *pcVar4;
              }
              local_41 = '\0';
              if (((local_40 != (int *)0x0) &&
                  (cVar1 = (**(code **)(*local_40 + 0x24))((void *)(local_40), 0x6ff31f12,local_90), cVar1 != '\0')) &&
                 (*(short *)((int)local_90[0] + 0x12) == 1)) {
                pcVar4 = (char *)FUN_0041e920(local_90[0]);
                local_41 = *pcVar4;
              }
              if ((local_41 == '\0') || (local_42 == '\0')) {
                if (local_42 != '\0') {
                  local_30 = local_30 + 1;
                }
              }
              else {
                local_34 = local_34 + 1;
              }
            }
            pcVar4 = local_3c + 1;
            local_3c = pcVar4;
          }
          if (local_35 == '\0') {
            if (param_2 != (uint *)0x0) {
              pcVar4 = (char *)(*param_2 | 0x8000000);
              *param_2 = (uint)pcVar4;
            }
            return (uint)pcVar4 & 0xffffff00;
          }
          if ((local_30 == 0) && (local_34 == 0)) {
            if (param_2 != (uint *)0x0) {
              pcVar4 = (char *)(*param_2 | 0x8000000);
              *param_2 = (uint)pcVar4;
            }
            return (uint)pcVar4 & 0xffffff00;
          }
        }
      }
    }
    if (param_2 != (uint *)0x0) {
      local_18 = *param_2 & 0xf7ffffff;
      *param_2 = local_18;
    }
    uVar5 = (undefined3)(local_18 >> 8);
  }
  return CONCAT31(uVar5,1);
}
#undef local_90
#undef local_88
#undef local_80
#undef local_4c
#undef local_48
#undef local_42
#undef local_41
#undef local_40
#undef local_3c
#undef local_35
#undef local_34
#undef local_30
#undef local_2a
#undef local_29
#undef local_28
#undef local_24
#undef local_1f
#undef local_1e
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_004ef190 @ 0x004ef190 (SporeApp(V2).c:112083) [ci_lift, frame, vcall_this]
undefined1 FUN_004ef190_ghidra(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x68);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  char *pcVar6;
  float10 fVar7;
  undefined4 uVar8;
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_3d GHIDRA_FVAR(undefined1, 0x3d)
#define local_3c GHIDRA_FVAR(undefined1, 0x3c)
#define local_3b GHIDRA_FVAR(undefined1, 0x3b)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_c = (int *)(param_1 + 0x98);
  local_18 = *(int *)(param_1 + 0x18);
  local_14 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_14);
  uVar8 = DAT_015daa00;
  local_44 = piVar3;
  uVar4 = FUN_00432f10(local_18);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar4,uVar8,piVar3);
  if (local_14 == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 | 0x100;
    }
    local_39 = 0;
  }
  else {
    if (local_14 != (int *)0x0) {
      local_4c = local_14;
      if (((local_14 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_14 + 0x24))((void *)(local_14), 0x700db77d,&local_48), cVar1 != '\0')) &&
         (*(short *)((int)local_48 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_48);
        local_1c = *pfVar5;
      }
      local_54 = local_14;
      if (((local_14 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_14 + 0x24))((void *)(local_14), 0x2704959d,&local_50), cVar1 != '\0')) &&
         (*(short *)((int)local_50 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_50);
        local_10 = *pfVar5;
      }
      local_5c = local_14;
      if (((local_14 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_14 + 0x24))((void *)(local_14), 0x44c7f29f,&local_58), cVar1 != '\0')) &&
         (*(short *)((int)local_58 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_58);
        local_8 = *pfVar5;
      }
      local_1c = local_1c / 2.0;
      local_24 = 0;
      local_20 = (local_c[1] - *local_c) / 0x1d8;
      for (; local_24 < local_20; local_24 = local_24 + 1) {
        local_25 = '\0';
        piVar2 = (int *)FUN_00401010();
        local_60 = (undefined4 *)(local_24 * 0x1d8 + *local_c);
        local_64 = local_24 * 0x1d8 + *local_c;
        local_2c = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(undefined4 *)(local_64 + 4),*local_60);
        if (local_2c == (int *)0x0) {
          if (param_2 != (uint *)0x0) {
            *param_2 = *param_2 | 0x100;
          }
          local_3a = 0;
          if (local_14 == (int *)0x0) {
            return 0;
          }
          (**(code **)(*local_14 + 4))((void *)(local_14));
          return local_3a;
        }
        if (((local_2c != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538a895,&local_68), cVar1 != '\0')) &&
           (*(short *)((int)local_68 + 0x12) == 1)) {
          pcVar6 = (char *)FUN_0041e920(local_68);
          local_25 = *pcVar6;
        }
        if (local_25 == '\0') {
          if ((local_10 < *(float *)(local_24 * 0x1d8 + *local_c + 0x1c)) ||
             (pfVar5 = (float *)(local_24 * 0x1d8 + *local_c + 0x1c),
             *pfVar5 <= local_8 && local_8 != *pfVar5)) {
            if (param_2 != (uint *)0x0) {
              *param_2 = *param_2 | 0x100;
            }
            local_3b = 0;
            if (local_14 == (int *)0x0) {
              return 0;
            }
            (**(code **)(*local_14 + 4))((void *)(local_14));
            return local_3b;
          }
          local_38 = *(undefined4 *)(local_24 * 0x1d8 + *local_c + 0x14);
          local_34 = *(undefined4 *)(local_24 * 0x1d8 + *local_c + 0x18);
          fVar7 = (float10)ghidra_CIsqrt();
          local_30 = (float)fVar7;
          if (local_1c < local_30) {
            if (param_2 != (uint *)0x0) {
              *param_2 = *param_2 | 0x100;
            }
            local_3c = 0;
            if (local_14 == (int *)0x0) {
              return 0;
            }
            (**(code **)(*local_14 + 4))((void *)(local_14));
            return local_3c;
          }
        }
      }
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 & 0xfffffeff;
    }
    local_3d = 1;
    local_39 = local_3d;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
      local_39 = local_3d;
    }
  }
  return local_39;
}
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
#undef local_3d
#undef local_3c
#undef local_3b
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ef880 @ 0x004ef880 (SporeApp(V2).c:112236) [frame]
undefined4 FUN_004ef880(int param_1, undefined4 param_2, uint *param_3)
{
  GHIDRA_FRAME(0x80);
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_d GHIDRA_FVAR(char, 0xd)
  
  local_d = '\x01';
  piVar2 = (int *)FUN_004f6720(&DAT_015da960,&param_2);
  bVar1 = FUN_00526430(piVar2);
  uVar3 = (uint)bVar1;
  if (uVar3 == 0) {
    local_20 = 0;
    while (((int)local_20 < (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8 &&
           (local_d != '\0'))) {
      piVar5 = (int *)(local_20 * 0x1d8 + *(int *)(param_1 + 0x98));
      for (local_80 = (int *)*piVar2; local_80 != (int *)piVar2[1]; local_80 = local_80 + 4) {
        if ((local_80[2] == *piVar5) && (*local_80 == piVar5[1])) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) break;
      }
      if (local_80 == (int *)piVar2[1]) {
        local_d = '\0';
      }
      local_20 = local_20 + 1;
    }
    if (param_3 != (uint *)0x0) {
      if (local_d == '\0') {
        local_20 = *param_3 | 0x20;
        *param_3 = local_20;
      }
      else {
        local_20 = *param_3 & 0xffffffdf;
        *param_3 = local_20;
      }
    }
    uVar4 = CONCAT31((int3)(local_20 >> 8),local_d);
  }
  else {
    if (param_3 != (uint *)0x0) {
      uVar3 = *param_3 & 0xffffffdf;
      *param_3 = uVar3;
    }
    uVar4 = CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar4;
}
#undef local_80
#undef local_20
#undef local_d

// FUN_004efb20 @ 0x004efb20 (SporeApp(V2).c:112302) [frame, vcall_this]
char FUN_004efb20(int param_1, undefined4 param_2, uint *param_3)
{
  GHIDRA_FRAME(0xc0);
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_42 GHIDRA_FVAR(char, 0x42)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_32 GHIDRA_FVAR(char, 0x32)
#define local_31 GHIDRA_FVAR(char, 0x31)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_9 = '\x01';
  local_15 = '\0';
  local_14 = *(int *)(param_1 + 0x18);
  local_10 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar4 = FUN_0041d870((int *)&local_10);
  uVar7 = DAT_015daa00;
  local_48 = piVar4;
  uVar5 = FUN_00432f10(local_14);
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar5,uVar7,piVar4);
  if (local_10 == (int *)0x0) {
    if (param_3 != (uint *)0x0) {
      *param_3 = *param_3 | 0x40000;
    }
    local_31 = '\0';
  }
  else {
    if ((((local_10 != (int *)0x0) && (local_10 != (int *)0x0)) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x300de90b,&local_4c), cVar1 != '\0')) &&
       (*(short *)((int)local_4c + 0x12) == 1)) {
      pcVar6 = (char *)FUN_0041e920(local_4c);
      local_15 = *pcVar6;
    }
    local_8 = (int *)FUN_004f6720(&DAT_015da884,&param_2);
    bVar2 = FUN_00526430(local_8);
    if (bVar2) {
      if (param_3 != (uint *)0x0) {
        *param_3 = *param_3 & 0xfffbffff;
      }
      local_32 = '\x01';
      local_31 = local_32;
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
        local_31 = local_32;
      }
    }
    else {
      if (local_15 == '\0') {
        local_20 = (int *)(param_1 + 0x98);
        local_24 = 0;
        local_2c = 0;
        local_28 = (*(int *)(param_1 + 0x9c) - *local_20) / 0x1d8;
        while ((local_2c < local_28 && (local_9 != '\0'))) {
          local_24 = local_2c * 0x1d8 + *local_20;
          for (local_30 = 0; local_30 < *(int *)(local_24 + 0xd4); local_30 = local_30 + 1) {
            local_40 = *(int *)(local_24 + 0xf8 + local_30 * 4);
            for (local_c0 = (int *)*local_8;
                (local_c0 != (int *)local_8[1] && (*local_c0 != local_40)); local_c0 = local_c0 + 4)
            {
            }
            if (local_c0 == (int *)local_8[1]) {
              if (param_3 != (uint *)0x0) {
                *param_3 = *param_3 | 0x40000;
              }
              local_41 = '\0';
              if (local_10 == (int *)0x0) {
                return '\0';
              }
              (**(code **)(*local_10 + 4))((void *)(local_10));
              return local_41;
            }
          }
          local_2c = local_2c + 1;
        }
      }
      else {
        for (local_1c = 0; local_1c < 3; local_1c = local_1c + 1) {
          if (*(int *)(param_1 + 0x20 + local_1c * 4) != 0) {
            local_38 = *(int *)(param_1 + 0x20 + local_1c * 4);
            for (local_a4 = (int *)*local_8;
                (local_a4 != (int *)local_8[1] && (*local_a4 != local_38)); local_a4 = local_a4 + 4)
            {
            }
            if (local_a4 == (int *)local_8[1]) {
              if (param_3 != (uint *)0x0) {
                *param_3 = *param_3 | 0x40000;
              }
              local_39 = '\0';
              if (local_10 == (int *)0x0) {
                return '\0';
              }
              (**(code **)(*local_10 + 4))((void *)(local_10));
              return local_39;
            }
          }
        }
      }
      if (param_3 != (uint *)0x0) {
        if (local_9 == '\0') {
          *param_3 = *param_3 | 0x40000;
        }
        else {
          *param_3 = *param_3 & 0xfffbffff;
        }
      }
      local_42 = local_9;
      local_31 = local_9;
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
        local_31 = local_42;
      }
    }
  }
  return local_31;
}
#undef local_c0
#undef local_a4
#undef local_4c
#undef local_48
#undef local_42
#undef local_41
#undef local_40
#undef local_39
#undef local_38
#undef local_32
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_004f01f0 @ 0x004f01f0 (SporeApp(V2).c:112465) [dup_call_resolved, frame, vcall_this]
undefined1 FUN_004f01f0(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x2f8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
#define local_2f8 GHIDRA_FVAR(undefined4 *, 0x2f8)
#define local_2f4 GHIDRA_FVAR(int *, 0x2f4)
#define local_2f0 GHIDRA_FVAR(undefined4 *, 0x2f0)
#define local_2ec GHIDRA_FVAR(int *, 0x2ec)
#define local_2e8 GHIDRA_FVAR(undefined4 *, 0x2e8)
#define local_2e4 GHIDRA_FVAR(int *, 0x2e4)
#define local_2e0 GHIDRA_FVAR(undefined4 *, 0x2e0)
#define local_2dc GHIDRA_FVAR(int *, 0x2dc)
#define local_2d8 GHIDRA_FVAR(undefined4, 0x2d8)
#define local_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define local_2d0 GHIDRA_FVAR(undefined4, 0x2d0)
#define local_2cc GHIDRA_FVAR(undefined1, 0x2cc)
#define local_2cb GHIDRA_FVAR(undefined1, 0x2cb)
#define local_2ca GHIDRA_FVAR(undefined1, 0x2ca)
#define local_2c9 GHIDRA_FVAR(undefined1, 0x2c9)
#define local_2c8 GHIDRA_FARR(undefined1, [36], 0x2c8)
#define local_2a4 GHIDRA_FARR(undefined4, [9], 0x2a4)
#define local_27f GHIDRA_FVAR(undefined1, 0x27f)
#define local_27e GHIDRA_FVAR(undefined1, 0x27e)
#define local_27d GHIDRA_FVAR(undefined1, 0x27d)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_278 GHIDRA_FVAR(ushort, 0x278)
#define local_276 GHIDRA_FVAR(short, 0x276)
#define local_274 GHIDRA_FVAR(undefined4, 0x274)
#define local_270 GHIDRA_FVAR(undefined4, 0x270)
#define local_26c GHIDRA_FVAR(undefined4, 0x26c)
#define local_268 GHIDRA_FVAR(undefined4, 0x268)
#define local_264 GHIDRA_FARR(undefined4, [9], 0x264)
#define local_240 GHIDRA_FARR(float, [3], 0x240)
#define local_234 GHIDRA_FARR(undefined1, [15], 0x234)
#define local_225 GHIDRA_FVAR(char, 0x225)
#define local_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_220 GHIDRA_FVAR(undefined4, 0x220)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_1ec GHIDRA_FARR(float, [9], 0x1ec)
#define local_1c8 GHIDRA_FARR(undefined1, [52], 0x1c8)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FARR(undefined1, [328], 0x190)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(float, [6], 0x20)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  local_24 = (int *)(param_1 + 0x98);
  local_2d8 = 0x800000;
  local_2d4 = 0x800000;
  local_2d0 = 0x800000;
  local_3c[0] = 1.1754944e-38;
  local_3c[1] = 1.1754944e-38;
  local_3c[2] = 1.1754944e-38;
  local_28 = 1.1754944e-38;
  if (param_2 != (uint *)0x0) {
    *param_2 = *param_2 & 0xffbfffff;
    *param_2 = *param_2 & 0xff7fffff;
    *param_2 = *param_2 & 0xfeffffff;
    *param_2 = *param_2 & 0xfffffdff;
    *param_2 = *param_2 & 0xfdffffff;
  }
  local_30 = *(int *)(param_1 + 0x18);
  local_2c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_2c);
  uVar9 = DAT_015daa00;
  local_2dc = piVar3;
  uVar4 = FUN_00432f10(local_30);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar4,uVar9,piVar3);
  if (local_2c == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 | 0x200;
    }
    local_27d = 0;
  }
  else {
    if (local_2c != (int *)0x0) {
      local_2e4 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538b032,&local_2e0), cVar1 != '\0')) &&
         (*(short *)((int)local_2e0 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_2e0);
        local_3c[0] = *pfVar5;
      }
      local_2ec = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538b033,&local_2e8), cVar1 != '\0')) &&
         (*(short *)((int)local_2e8 + 0x12) == 0xd)) {
        puVar6 = FUN_0041ea70(local_2e8);
        local_3c[1] = (float)*puVar6;
      }
      local_2f4 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538b031,&local_2f0), cVar1 != '\0')) &&
         (*(short *)((int)local_2f0 + 0x12) == 0xd)) {
        puVar6 = FUN_0041ea70(local_2f0);
        local_3c[2] = (float)*puVar6;
      }
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538b034,&local_2f8), cVar1 != '\0')) &&
         (*(short *)((int)local_2f8 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_2f8);
        local_28 = *pfVar5;
      }
    }
    if ((local_24[1] - *local_24) / 0x1d8 == 0) {
      if (param_2 != (uint *)0x0) {
        *param_2 = *param_2 | 0x400000;
        *param_2 = *param_2 | 0x800000;
        *param_2 = *param_2 | 0x1000000;
        *param_2 = *param_2 | 0x200;
        *param_2 = *param_2 | 0x2000000;
      }
      local_27e = 1;
      local_27d = local_27e;
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 4))((void *)(local_2c));
        local_27d = local_27e;
      }
    }
    else {
      FUN_00409c00(local_20);
      local_5 = (local_24[1] - *local_24) / 0x1d8 != 0;
      local_44 = 0;
      local_40 = (local_24[1] - *local_24) / 0x1d8;
      for (; local_44 < local_40; local_44 = local_44 + 1) {
        FUN_004721e0(&local_224,(undefined4 *)(local_44 * 0x1d8 + *local_24));
        piVar2 = (int *)FUN_00401010();
        local_48 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), local_220,local_224);
        if (local_48 != (int *)0x0) {
          (**(code **)*local_48)((void *)(local_48));
        }
        if (local_48 == (int *)0x0) {
          if (param_2 != (uint *)0x0) {
            *param_2 = *param_2 | 0x200;
          }
          local_27f = 0;
          if (local_2c == (int *)0x0) {
            return 0;
          }
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          return local_27f;
        }
        if (local_48 != (int *)0x0) {
          FUN_00409c00(local_240);
          piVar2 = (int *)FUN_00401010();
          local_225 = (**(code **)(*piVar2 + 0x54))
                                ((void *)(piVar2), local_220,local_224,local_190,local_194,local_240,local_234);
          if (local_225 == '\0') {
            local_5 = false;
          }
          else {
            FUN_00409930(&local_278);
            local_274 = local_210;
            local_270 = local_20c;
            local_26c = local_208;
            local_278 = local_278 | 4;
            local_276 = local_276 + 1;
            puVar6 = _Unchecked_idl0_T_dup2(local_2c8,(int)local_1c8,local_1ec);
            FUN_00402ab0(local_2a4);
            puVar8 = local_2a4;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar6 = local_2a4;
            puVar8 = local_264;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            }
            local_278 = local_278 | 2;
            local_268 = local_214;
            local_276 = local_276 + 2;
            FUN_00409dd0(local_240,&local_278);
            FUN_0043f050(local_20,local_240);
          }
        }
        if (local_48 != (int *)0x0) {
          (**(code **)(*local_48 + 4))((void *)(local_48));
        }
      }
      if (local_5 == false) {
        local_2c9 = 1;
        local_27d = local_2c9;
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          local_27d = local_2c9;
        }
      }
      else if (local_28 <= local_20[5]) {
        for (local_27c = 0; local_27c < 3; local_27c = local_27c + 1) {
          if (ABS(local_20[local_27c + 3] - local_20[local_27c]) < local_3c[local_27c]) {
            if (param_2 != (uint *)0x0) {
              if (local_27c == 0) {
                *param_2 = *param_2 | 0x400000;
              }
              else if (local_27c == 1) {
                *param_2 = *param_2 | 0x800000;
              }
              else if (local_27c == 2) {
                *param_2 = *param_2 | 0x1000000;
              }
              *param_2 = *param_2 | 0x200;
            }
            local_2cb = 0;
            if (local_2c == (int *)0x0) {
              return 0;
            }
            (**(code **)(*local_2c + 4))((void *)(local_2c));
            return local_2cb;
          }
        }
        local_2cc = 1;
        local_27d = local_2cc;
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          local_27d = local_2cc;
        }
      }
      else {
        if (param_2 != (uint *)0x0) {
          *param_2 = *param_2 | 0x2000000;
          *param_2 = *param_2 | 0x200;
        }
        local_2ca = 0;
        local_27d = local_2ca;
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          local_27d = local_2ca;
        }
      }
    }
  }
  return local_27d;
}
#undef local_2f8
#undef local_2f4
#undef local_2f0
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2d0
#undef local_2cc
#undef local_2cb
#undef local_2ca
#undef local_2c9
#undef local_2c8
#undef local_2a4
#undef local_27f
#undef local_27e
#undef local_27d
#undef local_27c
#undef local_278
#undef local_276
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_240
#undef local_234
#undef local_225
#undef local_224
#undef local_220
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_1ec
#undef local_1c8
#undef local_194
#undef local_190
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_5

// FUN_004f1350 @ 0x004f1350 (SporeApp(V2).c:112737) [frame, vcall_this]
undefined1 FUN_004f1350(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x2a8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  char *pcVar6;
  uint *puVar7;
  float10 fVar8;
  undefined4 uVar9;
#define local_2a4 GHIDRA_FVAR(undefined4 *, 0x2a4)
#define local_2a0 GHIDRA_FVAR(int *, 0x2a0)
#define local_29c GHIDRA_FVAR(undefined4 *, 0x29c)
#define local_298 GHIDRA_FVAR(int *, 0x298)
#define local_294 GHIDRA_FVAR(undefined4 *, 0x294)
#define local_290 GHIDRA_FVAR(int *, 0x290)
#define local_28c GHIDRA_FVAR(undefined4 *, 0x28c)
#define local_288 GHIDRA_FVAR(int *, 0x288)
#define local_284 GHIDRA_FVAR(undefined4 *, 0x284)
#define local_280 GHIDRA_FVAR(int *, 0x280)
#define local_27c GHIDRA_FVAR(int *, 0x27c)
#define local_278 GHIDRA_FVAR(undefined4 *, 0x278)
#define local_274 GHIDRA_FVAR(int *, 0x274)
#define local_270 GHIDRA_FVAR(undefined4 *, 0x270)
#define local_26c GHIDRA_FVAR(int *, 0x26c)
#define local_268 GHIDRA_FVAR(undefined4 *, 0x268)
#define local_264 GHIDRA_FVAR(int *, 0x264)
#define local_260 GHIDRA_FVAR(undefined4 *, 0x260)
#define local_25c GHIDRA_FVAR(int *, 0x25c)
#define local_258 GHIDRA_FVAR(undefined4 *, 0x258)
#define local_254 GHIDRA_FVAR(int *, 0x254)
#define local_250 GHIDRA_FVAR(undefined4 *, 0x250)
#define local_24c GHIDRA_FVAR(int *, 0x24c)
#define local_248 GHIDRA_FVAR(undefined1, 0x248)
#define local_247 GHIDRA_FVAR(undefined1, 0x247)
#define local_246 GHIDRA_FVAR(undefined1, 0x246)
#define local_245 GHIDRA_FVAR(undefined1, 0x245)
#define local_244 GHIDRA_FVAR(undefined1, 0x244)
#define local_243 GHIDRA_FVAR(undefined1, 0x243)
#define local_242 GHIDRA_FVAR(undefined1, 0x242)
#define local_241 GHIDRA_FVAR(undefined1, 0x241)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FVAR(undefined4, 0x23c)
#define local_238 GHIDRA_FVAR(undefined4, 0x238)
#define local_230 GHIDRA_FVAR(int, 0x230)
#define local_1bb GHIDRA_FVAR(char, 0x1bb)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_51 GHIDRA_FVAR(char, 0x51)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2d GHIDRA_FVAR(char, 0x2d)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = (int *)(param_1 + 0x98);
  local_14 = 0.0;
  local_19 = '\0';
  local_38 = *(int *)(param_1 + 0x18);
  local_2c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_2c);
  uVar9 = DAT_015daa00;
  local_24c = piVar3;
  uVar4 = FUN_00432f10(local_38);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar4,uVar9,piVar3);
  if (local_2c == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 | 1;
    }
    local_241 = 0;
  }
  else {
    if (local_2c != (int *)0x0) {
      local_254 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x9187aee3,&local_250), cVar1 != '\0')) &&
         (*(short *)((int)local_250 + 0x12) == 9)) {
        piVar2 = FUN_0041e990(local_250);
        local_c = *piVar2;
      }
      local_25c = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x47c1d1b,&local_258), cVar1 != '\0')) &&
         (*(short *)((int)local_258 + 0x12) == 9)) {
        piVar2 = FUN_0041e990(local_258);
        local_3c = *piVar2;
      }
      local_264 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x4dbc51f,&local_260), cVar1 != '\0')) &&
         (*(short *)((int)local_260 + 0x12) == 9)) {
        piVar2 = FUN_0041e990(local_260);
        local_8 = *piVar2;
      }
      local_26c = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x66f72ae,&local_268), cVar1 != '\0')) &&
         (*(short *)((int)local_268 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_268);
        local_14 = *pfVar5;
      }
      local_274 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x684a675,&local_270), cVar1 != '\0')) &&
         (*(short *)((int)local_270 + 0x12) == 9)) {
        piVar2 = FUN_0041e990(local_270);
        local_40 = *piVar2;
      }
      local_27c = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x300dd020,&local_278), cVar1 != '\0')) &&
         (*(short *)((int)local_278 + 0x12) == 1)) {
        pcVar6 = (char *)FUN_0041e920(local_278);
        local_19 = *pcVar6;
      }
    }
    local_10 = 0;
    local_34 = 0;
    local_28 = 0;
    local_24 = 0.0;
    local_18 = 0;
    local_2d = '\0';
    local_48 = 0;
    local_44 = (local_20[1] - *local_20) / 0x1d8;
    for (; local_48 < local_44; local_48 = local_48 + 1) {
      FUN_004721e0(&local_23c,(undefined4 *)(local_48 * 0x1d8 + *local_20));
      local_60 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      local_280 = FUN_0041d870((int *)&local_60);
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_238,local_23c,local_280);
      if (local_60 == (int *)0x0) {
        if (param_2 != (uint *)0x0) {
          *param_2 = *param_2 | 1;
        }
        local_242 = 0;
        if (local_2c == (int *)0x0) {
          return 0;
        }
        (**(code **)(*local_2c + 4))((void *)(local_2c));
        return local_242;
      }
      local_5c = 0;
      local_4c = 0;
      local_50 = 0;
      local_58 = 1;
      local_240 = 0.0;
      local_51 = '\0';
      if (local_60 == (int *)0x0) {
LAB_004f1a99: ;
        local_50 = (uint)(local_50 != 2);
        if (((local_19 != '\0') && (local_51 == '\0')) && ((local_230 == -1 && (local_1bb == '\0')))
           ) {
          local_5c = local_5c << 1;
          local_4c = local_4c << 1;
          local_50 = local_50 << 1;
          local_240 = local_240 * 2.0;
          local_58 = local_58 << 1;
        }
        local_28 = local_28 + local_50;
        local_34 = local_34 + local_4c;
        local_10 = local_10 + local_5c;
        local_24 = local_24 + local_240;
        local_18 = local_18 + local_58;
        if (local_60 != (int *)0x0) {
          (**(code **)(*local_60 + 4))((void *)(local_60));
        }
      }
      else {
        local_2d = '\0';
        local_288 = local_60;
        if (((local_60 != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x2437197,&local_284), cVar1 != '\0')) &&
           (*(short *)((int)local_284 + 0x12) == 1)) {
          pcVar6 = (char *)FUN_0041e920(local_284);
          local_2d = *pcVar6;
        }
        if (local_2d == '\0') {
          local_290 = local_60;
          if (((local_60 != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x51fa9dfa,&local_28c), cVar1 != '\0')) &&
             (*(short *)((int)local_28c + 0x12) == 9)) {
            piVar2 = FUN_0041e990(local_28c);
            local_5c = *piVar2;
          }
          local_298 = local_60;
          if (((local_60 != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x3c652302,&local_294), cVar1 != '\0')) &&
             (*(short *)((int)local_294 + 0x12) == 9)) {
            piVar2 = FUN_0041e990(local_294);
            local_4c = *piVar2;
          }
          local_2a0 = local_60;
          if (((local_60 != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x4460b63,&local_29c), cVar1 != '\0')) &&
             (*(short *)((int)local_29c + 0x12) == 9)) {
            puVar7 = FUN_0041e990(local_29c);
            local_50 = *puVar7;
          }
          if (((local_60 != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0xafff3a14,&local_2a4), cVar1 != '\0')) &&
             (*(short *)((int)local_2a4 + 0x12) == 1)) {
            pcVar6 = (char *)FUN_0041e920(local_2a4);
            local_51 = *pcVar6;
          }
          piVar2 = (int *)FUN_00401010();
          fVar8 = (float10)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), local_60);
          local_240 = (float)fVar8;
          goto LAB_004f1a99;
        }
        if (local_60 != (int *)0x0) {
          (**(code **)(*local_60 + 4))((void *)(local_60));
        }
      }
    }
    if ((local_8 == -1) || (local_28 <= local_8)) {
      if ((local_c == -1) || (local_10 <= local_3c)) {
        if ((local_3c == -1) || (local_34 <= local_c)) {
          if ((local_14 <= 0.0) || (local_24 <= local_14)) {
            if (((float)local_40 <= 0.0) || (local_18 <= local_40)) {
              if (param_2 != (uint *)0x0) {
                *param_2 = *param_2 & 0xfffffffe;
              }
              local_248 = 1;
              local_241 = local_248;
              if (local_2c != (int *)0x0) {
                (**(code **)(*local_2c + 4))((void *)(local_2c));
                local_241 = local_248;
              }
            }
            else {
              if (param_2 != (uint *)0x0) {
                *param_2 = *param_2 | 1;
              }
              local_247 = 0;
              local_241 = local_247;
              if (local_2c != (int *)0x0) {
                (**(code **)(*local_2c + 4))((void *)(local_2c));
                local_241 = local_247;
              }
            }
          }
          else {
            if (param_2 != (uint *)0x0) {
              *param_2 = *param_2 | 1;
            }
            local_246 = 0;
            local_241 = local_246;
            if (local_2c != (int *)0x0) {
              (**(code **)(*local_2c + 4))((void *)(local_2c));
              local_241 = local_246;
            }
          }
        }
        else {
          if (param_2 != (uint *)0x0) {
            *param_2 = *param_2 | 1;
          }
          local_245 = 0;
          local_241 = local_245;
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))((void *)(local_2c));
            local_241 = local_245;
          }
        }
      }
      else {
        if (param_2 != (uint *)0x0) {
          *param_2 = *param_2 | 1;
        }
        local_244 = 0;
        local_241 = local_244;
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          local_241 = local_244;
        }
      }
    }
    else {
      if (param_2 != (uint *)0x0) {
        *param_2 = *param_2 | 1;
      }
      local_243 = 0;
      local_241 = local_243;
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 4))((void *)(local_2c));
        local_241 = local_243;
      }
    }
  }
  return local_241;
}
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_247
#undef local_246
#undef local_245
#undef local_244
#undef local_243
#undef local_242
#undef local_241
#undef local_240
#undef local_23c
#undef local_238
#undef local_230
#undef local_1bb
#undef local_60
#undef local_5c
#undef local_58
#undef local_51
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2d
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004f1ff0 @ 0x004f1ff0 (SporeApp(V2).c:113051) [frame, vcall_this]
float10 FUN_004f1ff0(int param_1)
{
  GHIDRA_FRAME(0x218);
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_208 GHIDRA_FVAR(undefined4 *, 0x208)
#define local_204 GHIDRA_FVAR(int *, 0x204)
#define local_200 GHIDRA_FVAR(int *, 0x200)
#define local_1f8 GHIDRA_FVAR(int, 0x1f8)
#define local_1f4 GHIDRA_FVAR(undefined4, 0x1f4)
#define local_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = (int *)(param_1 + 0x98);
  local_10 = 0.0;
  local_8 = 0;
  local_18 = 0;
  local_14 = (*(int *)(param_1 + 0x9c) - *local_c) / 0x1d8;
  for (; local_18 < local_14; local_18 = local_18 + 1) {
    FUN_004721e0(&local_1f4,(undefined4 *)(local_18 * 0x1d8 + *local_c));
    local_1c = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = local_1c;
    if (local_1c != (int *)0x0) {
      local_200 = local_1c;
      local_1c = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_1f0,local_1f4,&local_1c);
    if (local_1c != (int *)0x0) {
      local_204 = local_1c;
      if (((local_1c == (int *)0x0) ||
          (cVar2 = (**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x2166464,&local_208), cVar2 == '\0')) ||
         (*(short *)((int)local_208 + 0x12) != 9)) {
        bVar1 = false;
      }
      else {
        piVar4 = FUN_0041e990(local_208);
        local_8 = *piVar4;
        bVar1 = true;
      }
      if (bVar1) {
        local_1f8 = *(int *)(*local_c + 0xc + local_18 * 0x1d8);
        if ((local_1f8 < 0) || (local_14 <= local_1f8)) {
          local_218 = 1.0;
        }
        else {
          local_218 = 0.5;
        }
        local_10 = (float)local_8 * local_218 + local_10;
      }
    }
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))((void *)(local_1c));
    }
  }
  return (float10)local_10;
}
#undef local_218
#undef local_208
#undef local_204
#undef local_200
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004f21e0 @ 0x004f21e0 (SporeApp(V2).c:113120)
bool FUN_004f21e0(int param_1, int param_2)
{
  float10 fVar1;
  
  fVar1 = FUN_004f1ff0(param_1);
  return (float)fVar1 <= (float)param_2;
}
