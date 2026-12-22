/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00425d30 @ 0x00425d30 (SporeApp(V2).c:23707)
void FUN_00425d30(void *this, undefined4 *param_1, undefined4 *param_2)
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
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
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
  return;
}

// FUN_00425f90 @ 0x00425f90 (SporeApp(V2).c:23778)
void FUN_00425f90(void *this, ushort *param_1, ushort *param_2)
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
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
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

// FUN_00426220 @ 0x00426220 (SporeApp(V2).c:23839)
void FUN_00426220(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00426280 @ 0x00426280 (SporeApp(V2).c:23854)
int * FUN_00426280(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *local_3c;
  
  local_3c = FUN_0042d4a0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; local_3c < piVar1; local_3c = local_3c + 1) {
    if (*local_3c != 0) {
      FUN_00404f90((undefined4 *)*local_3c);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}

// FUN_00426320 @ 0x00426320 (SporeApp(V2).c:23873)
undefined4 * FUN_00426320(void *this, undefined4 *param_1)
{
  void *pvVar1;
  int *piVar2;
  int *local_10;
  int *local_c;
  uint local_8;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  if (*(int *)((int)this + 0xc) == 0) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    pvVar1 = eastl_hashtable_DoAllocateBuckets_567260(*(int *)((int)this + 8));
    *(void **)((int)this + 4) = pvVar1;
    for (local_8 = 0; local_8 < (uint)param_1[2]; local_8 = local_8 + 1) {
      local_c = (int *)(*(int *)((int)this + 4) + local_8 * 4);
      for (local_10 = *(int **)(param_1[1] + local_8 * 4); local_10 != (int *)0x0;
          local_10 = (int *)local_10[2]) {
        piVar2 = FUN_004265b0(this,local_10);
        *local_c = (int)piVar2;
        local_c = (int *)(*local_c + 8);
      }
    }
  }
  return this;
}

// FUN_00426430 @ 0x00426430 (SporeApp(V2).c:23918)
void FUN_00426430(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)this + 0x10);
  uVar2 = *(undefined4 *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  uVar1 = *(undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 4) = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  param_1[3] = uVar1;
  return;
}

// FUN_004265b0 @ 0x004265b0 (SporeApp(V2).c:23948)
int * FUN_004265b0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0042dee0((int)this + 0x1c,0xc,4,0);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *param_1;
    if (*piVar1 != 0) {
      LOCK();
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      UNLOCK();
    }
    piVar1[1] = param_1[1];
  }
  piVar1[2] = 0;
  return piVar1;
}

// FUN_00426640 @ 0x00426640 (SporeApp(V2).c:23969)
void FUN_00426640(void *this, uint param_1)
{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  uint local_10;
  
  pvVar2 = eastl_hashtable_DoAllocateBuckets_567260(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (piVar1 = *(int **)(*(int *)((int)this + 4) + local_10 * 4), piVar1 != (int *)0x0) {
      uVar3 = FUN_00401bf0(*piVar1);
      *(int *)(*(int *)((int)this + 4) + local_10 * 4) = piVar1[2];
      piVar1[2] = *(int *)((int)pvVar2 + (uVar3 % param_1) * 4);
      *(int **)((int)pvVar2 + (uVar3 % param_1) * 4) = piVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar2;
  return;
}

// eastl_sp_vector_allocator_DoInsertValue_013740 @ 0x00426730 (SporeApp(V2).c:23996)
void eastl_sp_vector_allocator_DoInsertValue_013740(void *this, undefined1 *param_1, undefined1 *param_2)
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
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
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

// FUN_00426950 @ 0x00426950 (SporeApp(V2).c:24057)
void * FUN_00426950(void *this, uint param_1, void *param_2, int param_3)
{
  undefined4 local_54;
  
  if (param_1 == 0) {
    local_54 = (void *)0x0;
  }
  else {
    local_54 = (void *)FUN_0042dee0((int)this + 0xc,param_1,1,0);
  }
  FUN_00475bd0(param_2,param_3,local_54);
  return local_54;
}

// FUN_004269b0 @ 0x004269b0 (SporeApp(V2).c:24074)
uint * FUN_004269b0(void *this, uint *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_a4;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar5) {
      puVar6 = FUN_0056a0e0(this,uVar5,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 8) {
      }
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(undefined4 **)this = puVar6;
      *(uint *)((int)this + 8) = *(int *)this + uVar5 * 8;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < uVar5) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(uVar3 + (iVar1 - iVar2 >> 3) * 8); local_4c = local_4c + 2) {
        uVar4 = local_4c[1];
        *local_50 = *local_4c;
        local_50[1] = uVar4;
        local_50 = local_50 + 2;
      }
      FUN_004d0960((undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar6 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar6; local_90 = local_90 + 2) {
        uVar4 = local_90[1];
        *local_94 = *local_90;
        local_94[1] = uVar4;
        local_94 = local_94 + 2;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 2)
      {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 8;
  }
  return this;
}

// FUN_00426c70 @ 0x00426c70 (SporeApp(V2).c:24137)
void FUN_00426c70(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00426cc0 @ 0x00426cc0 (SporeApp(V2).c:24148)
int * FUN_00426cc0(void *this, int *param_1, int *param_2)
{
  int *local_8;
  
  if ((param_1 == *(int **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = FUN_0042dd00(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = FUN_0042dd00(*(int **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(int **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (int *)FUN_00565c80(this,local_8,param_2);
  }
  return local_8;
}

// FUN_00426d90 @ 0x00426d90 (SporeApp(V2).c:24167)
undefined4 * FUN_00426d90(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = FUN_0042dd00(*(int **)this,*(int *)((int)this + 4),param_2);
  if ((piVar1 == *(int **)((int)this + 4)) || (*param_2 < *piVar1)) {
    *param_1 = piVar1;
    param_1[1] = piVar1;
  }
  else {
    *param_1 = piVar1;
    param_1[1] = piVar1 + 2;
  }
  return param_1;
}

// FUN_00426e30 @ 0x00426e30 (SporeApp(V2).c:24186)
void FUN_00426e30(void *this, uint *param_1, uint *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_a4;
  int local_a0;
  void *local_30;
  uint *local_2c;
  uint *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_a0 == 0) {
      local_a0 = 1;
    }
    else {
      local_a0 = local_a0 << 1;
    }
    if (local_a0 == 0) {
      local_a4 = (void *)0x0;
    }
    else {
      local_a4 = (void *)FUN_0042dee0((int)this + 0xc,local_a0 * 0x18,4,0);
    }
    pvVar2 = FUN_0042adf0(*(uint **)this,param_1,local_a4);
    if (pvVar2 != (void *)0x0) {
      FUN_0042ad20(pvVar2,(int *)param_2);
      *(char *)((int)pvVar2 + 0x14) = (char)param_2[5];
    }
    pvVar2 = FUN_0042adf0(param_1,*(uint **)((int)this + 4),(void *)((int)pvVar2 + 0x18));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_a4;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_a0 * 0x18 + (int)local_a4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(uint **)((int)this + 4))) {
      local_8 = param_2 + 6;
    }
    pvVar2 = *(void **)((int)this + 4);
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      FUN_0042ad20(pvVar2,(int *)(iVar1 + -0x18));
      *(undefined1 *)((int)pvVar2 + 0x14) = *(undefined1 *)(iVar1 + -4);
    }
    local_30 = *(void **)((int)this + 4);
    local_2c = (uint *)(*(int *)((int)this + 4) + -0x18);
    while (local_2c != param_1) {
      FUN_0042d990((void *)((int)local_30 + -0x18),local_2c + -6);
      *(char *)((int)local_30 + -4) = (char)local_2c[-1];
      local_30 = (void *)((int)local_30 + -0x18);
      local_2c = local_2c + -6;
    }
    FUN_0042d990(param_1,local_8);
    *(char *)(param_1 + 5) = (char)local_8[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
  }
  return;
}

// FUN_00427100 @ 0x00427100 (SporeApp(V2).c:24253)
void * FUN_00427100(void *this, int param_1, int *param_2, int *param_3)
{
  undefined4 local_64;
  
  if (param_1 == 0) {
    local_64 = (void *)0x0;
  }
  else {
    local_64 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x18,4,0);
  }
  FUN_00427160(param_2,param_3,local_64);
  return local_64;
}

// FUN_00427160 @ 0x00427160 (SporeApp(V2).c:24270)
void * FUN_00427160(int *param_1, int *param_2, void *param_3)
{
  int *local_50;
  void *local_1c;
  
  local_1c = param_3;
  for (local_50 = param_1; local_50 != param_2; local_50 = local_50 + 6) {
    if (local_1c != (void *)0x0) {
      FUN_0042ad20(local_1c,local_50);
      *(char *)((int)local_1c + 0x14) = (char)local_50[5];
    }
    local_1c = (void *)((int)local_1c + 0x18);
  }
  return local_1c;
}

// FUN_00427210 @ 0x00427210 (SporeApp(V2).c:24289)
undefined4 * FUN_00427210(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_3c;
  
  if (param_1 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
  }
  FUN_00427270(param_2,param_3,local_3c);
  return local_3c;
}

// FUN_00427270 @ 0x00427270 (SporeApp(V2).c:24306)
undefined4 * FUN_00427270(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_28;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 4) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_28;
      local_1c[1] = local_28[1];
      local_1c[2] = local_28[2];
      local_1c[3] = local_28[3];
    }
    local_1c = local_1c + 4;
  }
  return local_1c;
}

// FUN_00427320 @ 0x00427320 (SporeApp(V2).c:24327)
void FUN_00427320(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = eastl_hashtable_DoAllocateBuckets_567260(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[2];
      puVar1[2] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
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

// FUN_004273f0 @ 0x004273f0 (SporeApp(V2).c:24354)
void FUN_004273f0(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00427440 @ 0x00427440 (SporeApp(V2).c:24367)
void FUN_00427440(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_004274a0 @ 0x004274a0 (SporeApp(V2).c:24380)
void FUN_004274a0(uint *param_1, uint *param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *local_80;
  uint *local_7c;
  uint *local_6c;
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = ((int)param_2 - (int)param_1) / 0xc; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_0042b2d0(param_1,param_2,local_8 * 2 + -2,param_3);
    if (((int)param_2 - (int)param_1) / 0xc < 0x1d) {
      FUN_0042b4e0(param_1,param_2);
    }
    else {
      FUN_0042b4e0(param_1,param_1 + 0x54);
      for (local_6c = param_1 + 0x54; local_6c != param_2; local_6c = local_6c + 3) {
        local_80 = local_6c;
        uVar1 = *local_6c;
        uVar2 = local_6c[1];
        uVar3 = local_6c[2];
        puVar4 = local_6c;
        while (local_7c = puVar4 + -3, uVar1 < *local_7c) {
          *local_80 = *local_7c;
          local_80[1] = puVar4[-2];
          local_80[2] = puVar4[-1];
          local_80 = local_80 + -3;
          puVar4 = local_7c;
        }
        *local_80 = uVar1;
        local_80[1] = uVar2;
        local_80[2] = uVar3;
      }
    }
  }
  return;
}

// FUN_00427600 @ 0x00427600 (SporeApp(V2).c:24428)
void FUN_00427600(void *param_1, void *param_2)
{
  FUN_0040ac70(param_2,param_1);
  return;
}

// FUN_00427640 @ 0x00427640 (SporeApp(V2).c:24437)
void FUN_00427640(void *this, undefined4 *param_1, undefined4 *param_2)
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
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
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

// FUN_00427970 @ 0x00427970 (SporeApp(V2).c:24516)
void FUN_00427970(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_004279d0 @ 0x004279d0 (SporeApp(V2).c:24533)
undefined4 * FUN_004279d0(void *this, undefined4 *param_1)
{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  FUN_0093dd80(this,0x13,9,param_1,0x10,1);
  return this;
}

// FUN_00427a50 @ 0x00427a50 (SporeApp(V2).c:24545) [frame]
void FUN_00427a50(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xb8);
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    FUN_0042f2e0(&local_1c,param_1,(int)this + 0xc);
    local_34 = local_1c;
    local_28 = local_1c;
    local_30 = local_1c;
    FUN_0042efc0(&local_2c,local_1c,param_1,param_2);
    local_18 = local_1c + param_1;
    FUN_004c2100(this,(uint *)&local_1c);
    for (local_8c = local_1c; local_8c < local_18; local_8c = local_8c + 1) {
    }
    FUN_004c0b80((int *)&local_1c);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_a8 = *(undefined4 **)((int)this + 4);
    local_9c = *param_2;
    local_a4 = *(undefined4 **)this;
    for (local_a0 = local_a4; local_a0 != local_a8; local_a0 = local_a0 + 1) {
      *local_a0 = local_9c;
    }
    local_b0 = *(undefined4 **)((int)this + 4);
    FUN_0042efc0(&local_b4,local_b0,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2)
    ;
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
  }
  else {
    FUN_0042b5b0(*(undefined4 **)this,param_1,param_2);
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}
#undef local_b4
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_8c
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18

// FUN_00427c70 @ 0x00427c70 (SporeApp(V2).c:24596)
void FUN_00427c70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_98;
  int local_94;
  undefined4 *local_74;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_94 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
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
      local_98 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_94 * 0xc,4,0);
    }
    puVar3 = FUN_004b66b0(*(undefined4 **)this,param_1,local_98);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      puVar3[2] = param_2[2];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = FUN_004b6bf0(param_1,puVar2,puVar3 + 3);
    for (local_74 = param_1; local_74 != puVar2; local_74 = local_74 + 3) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_98;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_98 + local_94 * 3;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 3;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar1 + -0xc);
      puVar3[1] = *(undefined4 *)(iVar1 + -8);
      puVar3[2] = *(undefined4 *)(iVar1 + -4);
    }
    local_30 = *(undefined4 **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -0xc);
    while (local_2c != param_1) {
      local_30[-3] = local_2c[-3];
      local_30[-2] = local_2c[-2];
      local_30[-1] = local_2c[-1];
      local_30 = local_30 + -3;
      local_2c = local_2c + -3;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
  }
  return;
}

// FUN_00427f70 @ 0x00427f70 (SporeApp(V2).c:24672)
void FUN_00427f70(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00427fd0 @ 0x00427fd0 (SporeApp(V2).c:24685)
undefined4 * FUN_00427fd0(void *this, undefined4 *param_1)
{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 10)) {
    *(undefined4 *)this = *param_1;
    *(undefined2 *)((int)this + 0x12) = 10;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    FUN_0093dd80(this,10,0,param_1,4,1);
  }
  return this;
}

// FUN_00428060 @ 0x00428060 (SporeApp(V2).c:24704)
undefined4 * FUN_00428060(void *this, undefined4 *param_1)
{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 0xd)) {
    *(undefined4 *)this = *param_1;
    *(undefined2 *)((int)this + 0x12) = 0xd;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    FUN_0093dd80(this,0xd,0,param_1,4,1);
  }
  return this;
}

// FUN_004280f0 @ 0x004280f0 (SporeApp(V2).c:24723)
void FUN_004280f0(void *param_1, void *param_2)
{
  FUN_0040aeb0(param_2,param_1);
  return;
}

// FUN_00428130 @ 0x00428130 (SporeApp(V2).c:24732)
void FUN_00428130(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00428190 @ 0x00428190 (SporeApp(V2).c:24745)
void FUN_00428190(undefined4 param_1, int param_2)
{
  FUN_0040e5b0(param_2);
  return;
}

// FUN_004281d0 @ 0x004281d0 (SporeApp(V2).c:24754)
void FUN_004281d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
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
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_60,pvVar5,(int)param_1 - (int)pvVar5);
    puVar1 = (undefined4 *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar3 = *(int *)((int)this + 4);
    pvVar5 = memcpy(puVar1 + 1,param_1,iVar3 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar3 - (int)param_1 >> 2) * 4);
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
    iVar3 = *(int *)((int)this + 4) + -4;
    memmove((void *)(*(int *)((int)this + 4) + (iVar3 - (int)param_1 >> 2) * -4),param_1,
            iVar3 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// FUN_00428410 @ 0x00428410 (SporeApp(V2).c:24815)
void FUN_00428410(undefined4 param_1, int param_2)
{
  FUN_00428450(param_2);
  return;
}

// FUN_00428450 @ 0x00428450 (SporeApp(V2).c:24824) [vcall_this]
undefined4 FUN_00428450(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0xc) = 1;
  piVar1 = (int *)SP_MessageServer();
  uVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x29d3c4c,0,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00428490 @ 0x00428490 (SporeApp(V2).c:24838)
void FUN_00428490(undefined4 param_1, int param_2)
{
  FUN_004284d0(param_2);
  return;
}

// FUN_004284d0 @ 0x004284d0 (SporeApp(V2).c:24849) [frame, vcall_this]
undefined4 FUN_004284d0(int param_1)
{
  GHIDRA_FRAME(0xa8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_a5 GHIDRA_FVAR(undefined1, 0xa5)
#define local_a4 GHIDRA_FARR(undefined1, [16], 0xa4)
#define local_94 GHIDRA_FVAR(ushort, 0x94)
#define local_92 GHIDRA_FVAR(undefined2, 0x92)
#define local_90 GHIDRA_FARR(undefined1, [16], 0x90)
#define local_80 GHIDRA_FVAR(ushort, 0x80)
#define local_7e GHIDRA_FVAR(undefined2, 0x7e)
#define local_7c GHIDRA_FARR(undefined **, [2], 0x7c)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [6], 0x28)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_10 = (int *)0x0;
  local_8 = (int *)0x0;
  local_c = *(uint *)(param_1 + 0x14) & 0xffff00ff | 0x7100;
  piVar1 = (int *)PropertyManager();
  piVar2 = FUN_0041d870((int *)&local_10);
  uVar3 = (**(code **)(*piVar1 + 0x2c))
                    ((void *)(piVar1), *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),piVar2);
  if ((uVar3 & 0xff) != 0) {
    piVar1 = (int *)PropertyManager();
    piVar2 = FUN_0041d870((int *)&local_8);
    uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x10),local_c,piVar2);
    if ((uVar3 & 0xff) != 0) {
      local_38 = (**(code **)(*local_8 + 0x28))((void *)(local_8), 0xf9efbb);
      if (*(short *)(local_38 + 0x12) == 0x20) {
        (**(code **)(*local_10 + 0x14))((void *)(local_10), 0xf9efc1,local_38);
      }
      piVar1 = local_10;
      local_a5 = 1;
      local_92 = 1;
      local_94 = 2;
      FUN_00422e20(local_a4,&local_a5);
      uVar4 = 0x3704e56;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x3704e56,local_a4);
      if ((local_94 & 4) != 0) {
        FUN_0093db80(local_a4,'\0');
      }
      uVar3 = FUN_006a07d0(local_10,(int *)0x60cbbef,(int)&local_34,&local_2c,uVar4);
      if ((uVar3 & 0xff) == 0) {
        local_34 = 0;
        local_2c = 0;
      }
      if (5 < local_34) {
        local_34 = 5;
      }
      for (local_30 = 0; (int)local_30 < local_34; local_30 = local_30 + 1) {
        local_28[local_30] = *(undefined4 *)(local_2c + local_30 * 4);
      }
      for (; local_30 < 6; local_30 = local_30 + 1) {
        local_28[local_30] = 0xffffffff;
      }
      local_28[5] = local_28[0];
      local_80 = 0;
      local_7e = 0;
      FUN_0093dd80(local_90,9,0x98,local_28,4,6);
      (**(code **)(*local_10 + 0x14))((void *)(local_10), 0x60cbbef,local_90);
      local_4c = 0xf62def;
      FUN_0040fd50(local_7c);
      local_7c[0] = &PTR_FUN_013eb844;
      local_44 = 0;
      local_74 = &DAT_00b1b104;
      uStack_6c = *(undefined4 *)(param_1 + 0x14);
      uStack_64 = *(undefined4 *)(param_1 + 0x10);
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xf62def,local_7c,0);
      uVar3 = FUN_00421cf0(local_7c);
      if ((local_80 & 4) != 0) {
        uVar3 = FUN_0093db80(local_90,'\0');
      }
    }
  }
  if (local_8 != (int *)0x0) {
    uVar3 = (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef local_a5
#undef local_a4
#undef local_94
#undef local_92
#undef local_90
#undef local_80
#undef local_7e
#undef local_7c
#undef local_74
#undef uStack_6c
#undef uStack_64
#undef local_4c
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_10
#undef local_c
#undef local_8

// FUN_004288c0 @ 0x004288c0 (SporeApp(V2).c:24949)
void FUN_004288c0(undefined4 param_1, void *param_2)
{
  FUN_004143e0(param_2);
  return;
}

// FUN_00428900 @ 0x00428900 (SporeApp(V2).c:24958)
void FUN_00428900(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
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
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c * 0x14,4,0);
    }
    puVar2 = FUN_0047b3d0(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
      puVar2[4] = param_2[4];
    }
    puVar2 = FUN_0047b3d0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 5);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 5;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 5;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = *(undefined4 *)(iVar1 + -0x14);
      puVar2[1] = *(undefined4 *)(iVar1 + -0x10);
      puVar2[2] = *(undefined4 *)(iVar1 + -0xc);
      puVar2[3] = *(undefined4 *)(iVar1 + -8);
      puVar2[4] = *(undefined4 *)(iVar1 + -4);
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x14);
    while (local_28 != param_1) {
      local_2c[-5] = local_28[-5];
      local_2c[-4] = local_28[-4];
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -5;
      local_28 = local_28 + -5;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    param_1[4] = local_8[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
  }
  return;
}

// FUN_00428b90 @ 0x00428b90 (SporeApp(V2).c:25037) [frame]
void FUN_00428b90(void *this, void *param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0x60);
  void *_Src;
  int iVar1;
#define local_60 GHIDRA_FVAR(uint *, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_55 GHIDRA_FVAR(char, 0x55)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_a GHIDRA_FVAR(char, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = (int)(param_3 - (int)param_2) >> 1;
  if (local_8 != 0) {
    local_9 = local_8 + 1 <= *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1;
    if ((param_3 < *(uint *)this) || (*(void **)((int)this + 4) < param_2)) {
      local_55 = '\0';
    }
    else {
      local_55 = '\x01';
    }
    local_a = local_55;
    if (((bool)local_9) && (local_55 == '\0')) {
      local_14 = *(int *)((int)this + 4) - (int)param_1 >> 1;
      local_10 = *(int *)((int)this + 4);
      if (local_14 < local_8) {
        local_18 = (void *)((int)param_2 + local_14 * 2 + 2);
        memmove((void *)(*(int *)((int)this + 4) + 2),local_18,
                ((int)(param_3 - (int)local_18) >> 1) << 1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (local_8 - local_14) * 2;
        memmove(*(void **)((int)this + 4),param_1,(local_10 - (int)param_1 >> 1) * 2 + 2);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 2;
        memcpy(param_1,param_2,((int)local_18 - (int)param_2 >> 1) << 1);
      }
      else {
        memmove((void *)(*(int *)((int)this + 4) + 2),
                (void *)(*(int *)((int)this + 4) + local_8 * -2 + 2),local_8 << 1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_8 * 2;
        memmove((void *)((int)param_1 + local_8 * 2),param_1,(local_14 - local_8) * 2 + 2);
        memcpy(param_1,param_2,((int)(param_3 - (int)param_2) >> 1) << 1);
      }
    }
    else {
      local_1c = *(int *)((int)this + 4) - *(int *)this >> 1;
      local_28 = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
      if ((bool)local_9) {
        local_24 = local_1c + 1 + local_8;
      }
      else {
        local_30 = local_1c + local_8;
        if (local_28 < 9) {
          local_5c = 8;
        }
        else {
          local_5c = local_28 * 2;
        }
        local_34 = local_5c;
        if (local_5c < local_30) {
          local_60 = &local_30;
        }
        else {
          local_60 = &local_34;
        }
        local_24 = *local_60 + 1;
      }
      local_2c = (void *)DoAllocateBuckets_e68c90(local_24 << 1,"Editor",0);
      _Src = *(void **)this;
      local_20 = local_2c;
      memcpy(local_2c,_Src,((int)param_1 - (int)_Src >> 1) << 1);
      local_20 = (undefined2 *)((int)local_2c + ((int)param_1 - (int)_Src >> 1) * 2);
      memcpy(local_20,param_2,((int)(param_3 - (int)param_2) >> 1) << 1);
      local_20 = (undefined2 *)((int)local_20 + ((int)(param_3 - (int)param_2) >> 1) * 2);
      iVar1 = *(int *)((int)this + 4);
      memcpy(local_20,param_1,(iVar1 - (int)param_1 >> 1) << 1);
      local_20 = (undefined2 *)((int)local_20 + (iVar1 - (int)param_1 >> 1) * 2);
      *local_20 = 0;
      FUN_004292a0(this);
      *(void **)this = local_2c;
      *(undefined2 **)((int)this + 4) = local_20;
      *(void **)((int)this + 8) = (void *)((int)local_2c + local_24 * 2);
    }
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_55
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
#undef local_a
#undef local_9
#undef local_8

// FUN_00428ec0 @ 0x00428ec0 (SporeApp(V2).c:25134)
void FUN_00428ec0(void *param_1, void *param_2)
{
  FUN_00418ae0(param_2,param_1);
  return;
}

// FUN_00428f00 @ 0x00428f00 (SporeApp(V2).c:25143)
void FUN_00428f00(void *param_1, void *param_2)
{
  FUN_00418f90(param_2,param_1);
  return;
}

// FUN_00428f40 @ 0x00428f40 (SporeApp(V2).c:25152)
void FUN_00428f40(void *param_1, void *param_2)
{
  FUN_00419000(param_2,param_1);
  return;
}

// FUN_00428f80 @ 0x00428f80 (SporeApp(V2).c:25161)
void FUN_00428f80(void *param_1, void *param_2)
{
  FUN_00419690(param_2,param_1);
  return;
}

// FUN_00428fc0 @ 0x00428fc0 (SporeApp(V2).c:25170)
void FUN_00428fc0(undefined4 param_1, int param_2)
{
  FUN_00418fd0(param_2);
  return;
}

// FUN_00429000 @ 0x00429000 (SporeApp(V2).c:25179)
void FUN_00429000(void *param_1, void *param_2)
{
  FUN_00419780(param_2,param_1);
  return;
}

// FUN_00429040 @ 0x00429040 (SporeApp(V2).c:25188)
void FUN_00429040(void *param_1, void *param_2)
{
  FUN_00419ff0(param_2,param_1);
  return;
}

// FUN_00429080 @ 0x00429080 (SporeApp(V2).c:25197)
void FUN_00429080(undefined4 param_1, int param_2)
{
  FUN_0041a0c0(param_2);
  return;
}

// FUN_004290c0 @ 0x004290c0 (SporeApp(V2).c:25206) [frame]
undefined4 * FUN_004290c0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  bool bVar2;
#define local_29 GHIDRA_FVAR(bool, 0x29)
#define local_28 GHIDRA_FARR(undefined1, [5], 0x28)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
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
      FUN_0042c1c0(this,&local_1c,local_c,param_2,'\0');
      *param_1 = local_1c;
      *(undefined1 *)(param_1 + 1) = 1;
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
    FUN_0042c1c0(this,&local_20,local_18,param_2,'\0');
    *param_1 = local_20;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    local_23 = 0;
    puVar1 = eastl_rbtree_iterator_rbtree_iterator(local_28,local_c);
    *param_1 = *puVar1;
    *(undefined1 *)(param_1 + 1) = local_23;
  }
  return param_1;
}
#undef local_29
#undef local_28
#undef local_23
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_004292a0 @ 0x004292a0 (SporeApp(V2).c:25282)
void FUN_004292a0(int *param_1)
{
  int iVar1;
  
  if (1 < param_1[2] - *param_1 >> 1) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00429300 @ 0x00429300 (SporeApp(V2).c:25298)
void FUN_00429300(int *param_1)
{
  int iVar1;
  
  if (1 < param_1[2] - *param_1) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// ByteFixedBuf_Identity @ 0x00429360 (SporeApp(V2).c:25314)
undefined4 ByteFixedBuf_Identity(undefined4 param_1)
{
  return param_1;
}

// FUN_00429370 @ 0x00429370 (SporeApp(V2).c:25322) [vcall_this]
void * FUN_00429370(void *this, ushort *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_00537dc0(this,param_1);
  FUN_00537dc0((void *)((int)this + 0x38),param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x38);
  piVar3 = (int *)((int)this + 0x74);
  puVar1 = *(undefined4 **)(param_1 + 0x3a);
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
  FUN_004e4350((void *)((int)this + 0x78),(int *)(param_1 + 0x3c));
  return this;
}

// FUN_00429410 @ 0x00429410 (SporeApp(V2).c:25350)
int * FUN_00429410(void *this, uint param_1)
{
  if (1 < *(int *)((int)this + 8) - *(int *)this) {
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00429480 @ 0x00429480 (SporeApp(V2).c:25366)
void FUN_00429480(int *param_1)
{
  int iVar1;
  
  FUN_00421d70((uint *)(param_1 + 8));
  if (1 < param_1[6] - param_1[4]) {
    iVar1 = param_1[4];
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
  }
  if (1 < param_1[2] - *param_1) {
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00429520 @ 0x00429520 (SporeApp(V2).c:25388)
void FUN_00429520(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < uVar1) {
    FUN_0042e2f0(this,(void *)(*(int *)this + param_1 * 2),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_0042d2e0(this,param_1 - uVar1,0);
  }
  return;
}

// FUN_00429580 @ 0x00429580 (SporeApp(V2).c:25405) [frame]
int * FUN_00429580(void *this, undefined2 *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  void *_Src;
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != param_2) {
    local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
    local_c = (int)param_2 - (int)param_1 >> 1;
    local_10 = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
    if (local_10 < (uint)(local_8 + local_c)) {
      local_24 = local_8 + local_c;
      if (local_10 < 9) {
        local_50 = 8;
      }
      else {
        local_50 = local_10 * 2;
      }
      local_28 = local_50;
      if (local_50 < local_24) {
        local_54 = &local_24;
      }
      else {
        local_54 = &local_28;
      }
      local_18 = *local_54 + 1;
      local_1c = (void *)DoAllocateBuckets_e68c90(local_18 * 2,"Editor",0);
      iVar1 = *(int *)((int)this + 4);
      _Src = *(void **)this;
      local_14 = local_1c;
      memcpy(local_1c,_Src,(iVar1 - (int)_Src >> 1) << 1);
      local_14 = (undefined2 *)((int)local_1c + (iVar1 - (int)_Src >> 1) * 2);
      memcpy(local_14,param_1,((int)param_2 - (int)param_1 >> 1) << 1);
      local_14 = (undefined2 *)((int)local_14 + ((int)param_2 - (int)param_1 >> 1) * 2);
      *local_14 = 0;
      FUN_004237d0(this);
      *(void **)this = local_1c;
      *(undefined2 **)((int)this + 4) = local_14;
      *(void **)((int)this + 8) = (void *)((int)local_1c + local_18 * 2);
    }
    else {
      local_20 = param_1 + 1;
      memcpy((void *)(*(int *)((int)this + 4) + 2),local_20,((int)param_2 - (int)local_20 >> 1) << 1
            );
      *(undefined2 *)(*(int *)((int)this + 4) + local_c * 2) = 0;
      **(undefined2 **)((int)this + 4) = *param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_c * 2;
    }
  }
  return this;
}
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00429760 @ 0x00429760 (SporeApp(V2).c:25470)
void FUN_00429760(void *this, uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 < 2) {
    *(undefined **)this = &_Src_01667bac;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    *(int *)((int)this + 8) = *(int *)this + 2;
  }
  else {
    uVar1 = DoAllocateBuckets_e68c90(param_1 << 1,"Editor",0);
    *(undefined4 *)this = uVar1;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 2;
  }
  return;
}

// FUN_004297f0 @ 0x004297f0 (SporeApp(V2).c:25491) [frame]
short * FUN_004297f0(short *param_1, short *param_2, short *param_3, short *param_4)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  short sVar2;
  short *psVar3;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(short *, 0xc)
#define local_8 GHIDRA_FVAR(short *, 0x8)
  
  psVar3 = param_1;
  if ((param_1 != param_2) && (psVar3 = param_1, param_3 != param_4)) {
    if (param_3 + 1 == param_4) {
      psVar3 = FUN_0042d3f0(param_1,param_2,*param_3);
    }
    else {
      psVar3 = param_2;
      if ((int)param_4 - (int)param_3 >> 1 <= (int)param_2 - (int)param_1 >> 1) {
        for (local_8 = param_2 + (1 - ((int)param_4 - (int)param_3 >> 1));
            (local_8 != param_1 &&
            (local_10 = FUN_0042d3f0(param_1,local_8,*param_3), local_10 != local_8));
            local_8 = local_8 + -1) {
          local_c = param_3;
          while( true ) {
            sVar1 = *local_c;
            sVar2 = *local_10;
            local_c = local_c + 1;
            local_10 = local_10 + 1;
            if (sVar2 != sVar1) break;
            if (local_c == param_4) {
              return local_10 + -((int)param_4 - (int)param_3 >> 1);
            }
          }
        }
      }
    }
  }
  return psVar3;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_004298f0 @ 0x004298f0 (SporeApp(V2).c:25533) [frame]
void FUN_004298f0(void *this, ushort *param_1, uint param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x138);
  int iVar1;
#define local_138 GHIDRA_FVAR(void *, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_cc GHIDRA_FVAR(ushort *, 0xcc)
#define local_8c GHIDRA_FVAR(ushort *, 0x8c)
#define local_88 GHIDRA_FVAR(ushort *, 0x88)
#define local_84 GHIDRA_FVAR(ushort *, 0x84)
#define local_60 GHIDRA_FARR(undefined4, [2], 0x60)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FARR(ushort, [28], 0x40)
#define local_8 GHIDRA_FVAR(ushort *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x38) < param_2) {
    local_50 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_50 == 0) {
      local_130 = 1;
    }
    else {
      local_130 = local_50 << 1;
    }
    local_58 = local_130;
    if (local_50 + param_2 < local_130) {
      local_134 = local_130;
    }
    else {
      local_134 = local_50 + param_2;
    }
    local_48 = local_134;
    if (local_134 == 0) {
      local_138 = (void *)0x0;
    }
    else {
      local_138 = (void *)FUN_0042dee0((int)this + 0xc,local_134 * 0x38,4,0);
    }
    local_54 = local_138;
    local_4c = FUN_00429ce0(*(undefined2 **)this,param_1,local_138);
    FUN_0042e680(local_4c,param_2,param_3);
    local_4c = FUN_00429ce0(param_1,*(undefined2 **)((int)this + 4),
                            (void *)(param_2 * 0x38 + (int)local_4c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_54;
    *(void **)((int)this + 4) = local_4c;
    *(void **)((int)this + 8) = (void *)(local_48 * 0x38 + (int)local_54);
  }
  else if (param_2 != 0) {
    FUN_0040ce80(local_40,param_3);
    local_44 = (*(int *)((int)this + 4) - (int)param_1) / 0x38;
    local_8 = *(ushort **)((int)this + 4);
    if (param_2 < local_44) {
      FUN_00429d80(local_60,(undefined2 *)(*(int *)((int)this + 4) + param_2 * -0x38),
                   *(undefined2 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x38 + *(int *)((int)this + 4);
      local_88 = local_8;
      local_84 = local_8 + param_2 * -0x1c;
      while (local_84 != param_1) {
        local_84 = local_84 + -0x1c;
        local_88 = local_88 + -0x1c;
        FUN_00537dc0(local_88,local_84);
      }
      for (local_8c = param_1; local_8c != param_1 + param_2 * 0x1c; local_8c = local_8c + 0x1c) {
        FUN_00537dc0(local_8c,local_40);
      }
    }
    else {
      FUN_0042e680(*(void **)((int)this + 4),param_2 - local_44,local_40);
      *(uint *)((int)this + 4) = (param_2 - local_44) * 0x38 + *(int *)((int)this + 4);
      FUN_0042e510(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_44 * 0x38 + *(int *)((int)this + 4);
      for (local_cc = param_1; local_cc != local_8; local_cc = local_cc + 0x1c) {
        FUN_00537dc0(local_cc,local_40);
      }
    }
  }
  return;
}
#undef local_138
#undef local_134
#undef local_130
#undef local_cc
#undef local_8c
#undef local_88
#undef local_84
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_8

// FUN_00429ce0 @ 0x00429ce0 (SporeApp(V2).c:25623)
void * FUN_00429ce0(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  undefined2 *local_54;
  void *local_4c;
  undefined2 *local_48;
  
  local_4c = param_3;
  for (local_48 = param_1; local_48 != param_2; local_48 = local_48 + 0x1c) {
    if (local_4c != (void *)0x0) {
      FUN_0040ce80(local_4c,local_48);
    }
    local_4c = (void *)((int)local_4c + 0x38);
  }
  for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 0x1c) {
  }
  return local_4c;
}

// FUN_00429d80 @ 0x00429d80 (SporeApp(V2).c:25644)
undefined4 * FUN_00429d80(undefined4 *param_1, undefined2 *param_2, undefined2 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x1c) {
    if (local_8 != (void *)0x0) {
      FUN_0040ce80(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00429e00 @ 0x00429e00 (SporeApp(V2).c:25663) [frame]
void FUN_00429e00(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0xf8);
  int iVar1;
  void *pvVar2;
  void *pvVar3;
#define local_f4 GHIDRA_FVAR(void *, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_ec = 1;
    }
    else {
      local_ec = local_1c << 1;
    }
    local_24 = local_ec;
    if (local_1c + param_2 < local_ec) {
      local_f0 = local_ec;
    }
    else {
      local_f0 = local_1c + param_2;
    }
    local_14 = local_f0;
    if (local_f0 == 0) {
      local_f4 = (void *)0x0;
    }
    else {
      local_f4 = (void *)FUN_0042dee0((int)this + 0xc,local_f0 << 2,4,0);
    }
    local_20 = local_f4;
    pvVar3 = *(void **)this;
    pvVar2 = memcpy(local_f4,pvVar3,(int)param_1 - (int)pvVar3);
    local_18 = (int *)((int)pvVar2 + ((int)param_1 - (int)pvVar3 >> 2) * 4);
    FUN_0042e7e0(local_18,param_2,param_3);
    iVar1 = *(int *)((int)this + 4);
    pvVar3 = memcpy(local_18 + param_2,param_1,iVar1 - (int)param_1);
    local_18 = (int *)((int)pvVar3 + (iVar1 - (int)param_1 >> 2) * 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_20;
    *(int **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = (undefined4 *)*param_3;
    if (local_c != (undefined4 *)0x0) {
      LOCK();
      local_c[1] = local_c[1] + 1;
      UNLOCK();
      local_28 = local_c;
    }
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(int **)((int)this + 4);
    if (param_2 < local_10) {
      uninitialized_copy_impl(&local_2c,(int *)(*(int *)((int)this + 4) + param_2 * -4),
                   *(int **)((int)this + 4),*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_54 = local_8;
      local_50 = local_8 + -param_2;
      while (local_50 != param_1) {
        local_50 = local_50 + -1;
        local_54 = local_54 + -1;
        FUN_0041d8b0(local_54,*local_50);
      }
      FUN_0042d430(param_1,param_1 + param_2,(int *)&local_c);
    }
    else {
      FUN_0042e7e0(*(int **)((int)this + 4),param_2 - local_10,(int *)&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      FUN_00423f50(param_1,local_8,*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      FUN_0042d430(param_1,local_8,(int *)&local_c);
    }
    if (local_c != (undefined4 *)0x0) {
      FUN_00404f90(local_c);
    }
  }
  return;
}
#undef local_f4
#undef local_f0
#undef local_ec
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

// FUN_0042a220 @ 0x0042a220 (SporeApp(V2).c:25762) [frame]
void FUN_0042a220(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0xf8);
  int iVar1;
  void *pvVar2;
  void *pvVar3;
#define local_f8 GHIDRA_FVAR(void *, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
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
    pvVar3 = *(void **)this;
    pvVar2 = memcpy(local_f8,pvVar3,(int)param_1 - (int)pvVar3);
    local_18 = (int *)((int)pvVar2 + ((int)param_1 - (int)pvVar3 >> 2) * 4);
    FUN_0042e910(local_18,param_2,param_3);
    iVar1 = *(int *)((int)this + 4);
    pvVar3 = memcpy(local_18 + param_2,param_1,iVar1 - (int)param_1);
    local_18 = (int *)((int)pvVar3 + (iVar1 - (int)param_1 >> 2) * 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_20;
    *(int **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = (undefined4 *)*param_3;
    if (local_c != (undefined4 *)0x0) {
      local_c[1] = local_c[1] + 1;
      local_28 = local_c;
    }
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(int **)((int)this + 4);
    if (param_2 < local_10) {
      FUN_0042e860(&local_2c,(int *)(*(int *)((int)this + 4) + param_2 * -4),
                   *(int **)((int)this + 4),*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_54 = local_8;
      local_50 = local_8 + -param_2;
      while (local_50 != param_1) {
        local_50 = local_50 + -1;
        local_54 = local_54 + -1;
        FUN_0041cc60(local_54,*local_50);
      }
      for (local_60 = param_1; local_60 != param_1 + param_2; local_60 = local_60 + 1) {
        FUN_004e4350(local_60,(int *)&local_c);
      }
    }
    else {
      FUN_0042e910(*(int **)((int)this + 4),param_2 - local_10,(int *)&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      FUN_0042d520(param_1,local_8,*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      for (local_a8 = param_1; local_a8 != local_8; local_a8 = local_a8 + 1) {
        FUN_004e4350(local_a8,(int *)&local_c);
      }
    }
    if (local_c != (undefined4 *)0x0) {
      FUN_00453540(local_c);
    }
  }
  return;
}
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_a8
#undef local_60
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

// FUN_0042a680 @ 0x0042a680 (SporeApp(V2).c:25867)
void * FUN_0042a680(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  undefined2 *local_48;
  void *local_2c;
  undefined2 *local_28;
  
  local_2c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 0x3e) {
    if (local_2c != (void *)0x0) {
      FUN_00422fd0(local_2c,local_28);
    }
    local_2c = (void *)((int)local_2c + 0x7c);
  }
  for (local_48 = param_1; local_48 != param_2; local_48 = local_48 + 0x3e) {
    FUN_0041f2d0((int)local_48);
  }
  return local_2c;
}

// FUN_0042a730 @ 0x0042a730 (SporeApp(V2).c:25889)
void * FUN_0042a730(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  void *local_1c;
  undefined4 *local_18;
  
  local_1c = param_3;
  for (local_18 = param_1; local_18 != param_2; local_18 = local_18 + 8) {
    if (local_1c != (void *)0x0) {
      FUN_00423080(local_1c,local_18);
    }
    local_1c = (void *)((int)local_1c + 0x20);
  }
  FUN_0042e9a0((int)param_1,(int)param_2,(int)param_3);
  return local_1c;
}

// FUN_0042a7b0 @ 0x0042a7b0 (SporeApp(V2).c:25908)
void FUN_0042a7b0(void *this, int param_1, uint param_2)
{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x10);
      FUN_0042d560(this,local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_0042a820 @ 0x0042a820 (SporeApp(V2).c:25929)
int * FUN_0042a820(void *this, int *param_1)
{
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  FUN_004253c0(this);
  return this;
}

// FUN_0042a870 @ 0x0042a870 (SporeApp(V2).c:25942) [frame]
void * FUN_0042a870(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *this_00;
  int *piVar1;
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
  
  this_00 = FUN_00420050(local_14,this);
  piVar1 = FUN_0042d5c0(this_00,param_2);
  FUN_00420050(param_1,piVar1);
  return param_1;
}
#undef local_14

// FUN_0042a8b0 @ 0x0042a8b0 (SporeApp(V2).c:25957) [ci_lift, frame]
void * FUN_0042a8b0_ghidra(void *this, void *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xa8);
#define auStack_a8 GHIDRA_FARR(undefined1, [8], 0xa8)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define auStack_98 GHIDRA_FARR(undefined1, [8], 0x98)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define auStack_88 GHIDRA_FARR(undefined1, [16], 0x88)
#define local_78 GHIDRA_FVAR(void *, 0x78)
  
  uStack_90 = 0x42a8c7;
  local_78 = this;
  FUN_00420050(auStack_88,this);
  uStack_a0 = 0x42a8d5;
  FUN_00420050(auStack_98,param_3);
  FUN_00420050(auStack_a8,param_2);
  DequeCopyThunk3(param_1);
  return param_1;
}
#undef auStack_a8
#undef uStack_a0
#undef auStack_98
#undef uStack_90
#undef auStack_88
#undef local_78

// FUN_0042a900 @ 0x0042a900 (SporeApp(V2).c:25979) [ci_lift, frame]
void FUN_0042a900_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xb8);
#define auStack_b8 GHIDRA_FARR(undefined1, [8], 0xb8)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define auStack_a8 GHIDRA_FARR(undefined1, [8], 0xa8)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define auStack_98 GHIDRA_FARR(undefined1, [16], 0x98)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_20 GHIDRA_FARR(undefined1, [28], 0x20)
  
  uStack_a0 = 0x42a920;
  local_88 = this;
  FUN_00420050(auStack_98,this);
  uStack_b0 = 0x42a92e;
  FUN_00420050(auStack_a8,param_2);
  FUN_00420050(auStack_b8,param_1);
  DequeCopyThunk2(local_20);
  return;
}
#undef auStack_b8
#undef uStack_b0
#undef auStack_a8
#undef uStack_a0
#undef auStack_98
#undef local_88
#undef local_20

// FUN_0042a950 @ 0x0042a950 (SporeApp(V2).c:26004)
void FUN_0042a950(int param_1)
{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    FUN_0042d730(param_1);
  }
  else {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -0x30;
    FUN_00401f20(*(int *)(param_1 + 0x18));
  }
  return;
}

// FUN_0042a9b0 @ 0x0042a9b0 (SporeApp(V2).c:26019) [frame]
void FUN_0042a9b0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
#define local_34 GHIDRA_FARR(undefined4, [12], 0x34)
  
  FUN_004063d0(local_34,param_1);
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_0042d7d0(this,1,0);
  }
  uVar1 = FUN_0042d7a0((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar1;
  FUN_0042d650((void *)((int)this + 8),(undefined4 *)(*(int *)((int)this + 0x14) + -4));
  *(int *)((int)this + 8) = *(int *)((int)this + 0x10) + -0x30;
  if (*(void **)((int)this + 8) != (void *)0x0) {
    FUN_004063d0(*(void **)((int)this + 8),local_34);
  }
  FUN_00401f20((int)local_34);
  return;
}
#undef local_34

// FUN_0042aa60 @ 0x0042aa60 (SporeApp(V2).c:26042) [frame]
void FUN_0042aa60(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
#define local_34 GHIDRA_FARR(undefined4, [12], 0x34)
  
  FUN_004063d0(local_34,param_1);
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_0042d7d0(this,1,1);
  }
  uVar1 = FUN_0042d7a0((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar1;
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    FUN_004063d0(*(void **)((int)this + 0x18),local_34);
  }
  FUN_0042d650((void *)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x24) + 4));
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  FUN_00401f20((int)local_34);
  return;
}
#undef local_34

// FUN_0042ab10 @ 0x0042ab10 (SporeApp(V2).c:26067)
void FUN_0042ab10(int param_1)
{
  FUN_00401f20(*(int *)(param_1 + 8));
  FUN_00569260(*(int *)(param_1 + 0xc));
  FUN_0042d650((void *)(param_1 + 8),(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return;
}

// FUN_0042ab80 @ 0x0042ab80 (SporeApp(V2).c:26079) [frame]
void FUN_0042ab80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_18 = (param_1 >> 2) + 1;
  local_8 = 8;
  local_1c = (param_1 >> 2) + 3;
  if (local_1c < 9) {
    local_28 = &local_8;
  }
  else {
    local_28 = &local_1c;
  }
  *(uint *)((int)this + 4) = *local_28;
  uVar1 = FUN_0056a240(this,*(int *)((int)this + 4));
  *(undefined4 *)this = uVar1;
  local_10 = (undefined4 *)(*(int *)this + ((uint)(*(int *)((int)this + 4) - local_18) >> 1) * 4);
  local_14 = local_10 + local_18;
  for (local_c = local_10; local_c < local_14; local_c = local_c + 1) {
    uVar1 = FUN_0042d7a0((int)this);
    *local_c = uVar1;
  }
  FUN_0042d650((void *)((int)this + 8),local_10);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  FUN_0042d650((void *)((int)this + 0x18),local_14 + -1);
  *(uint *)((int)this + 0x18) = (param_1 % 4) * 0x30 + *(int *)((int)this + 0x1c);
  return;
}
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0042ac80 @ 0x0042ac80 (SporeApp(V2).c:26120)
void FUN_0042ac80(int param_1, uint param_2)
{
  int *piVar1;
  int *local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int **)(param_1 + local_8 * 4);
    while (local_c != (int *)0x0) {
      piVar1 = (int *)local_c[2];
      if (*local_c != 0) {
        FUN_00404f90((undefined4 *)*local_c);
      }
      FUN_00f47380((int)local_c);
      local_c = piVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_0042ad20 @ 0x0042ad20 (SporeApp(V2).c:26144) [frame]
int * FUN_0042ad20(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = param_1[1] - *param_1 >> 3;
  if (local_8 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = FUN_0042dee0((int)this + 0xc,local_8 << 3,4,0);
  }
  *(undefined4 *)this = local_48;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + local_8 * 8;
  FUN_0042ec30(&local_c,(undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 *)((int)this + 4) = local_c;
  return this;
}
#undef local_48
#undef local_c
#undef local_8

// FUN_0042adf0 @ 0x0042adf0 (SporeApp(V2).c:26170)
void * FUN_0042adf0(uint *param_1, uint *param_2, void *param_3)
{
  uint *local_68;
  void *local_3c;
  uint *local_38;
  
  local_3c = param_3;
  for (local_38 = param_1; local_38 != param_2; local_38 = local_38 + 6) {
    if (local_3c != (void *)0x0) {
      FUN_0042ad20(local_3c,(int *)local_38);
      *(char *)((int)local_3c + 0x14) = (char)local_38[5];
    }
    local_3c = (void *)((int)local_3c + 0x18);
  }
  for (local_68 = param_1; local_68 != param_2; local_68 = local_68 + 6) {
    FUN_00421190(local_68);
  }
  return local_3c;
}

// FUN_0042aeb0 @ 0x0042aeb0 (SporeApp(V2).c:26193) [frame, vcall_this]
void FUN_0042aeb0(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0xe0);
  int iVar1;
  void *pvVar2;
  void *pvVar3;
#define local_dc GHIDRA_FVAR(void *, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_d4 = 1;
    }
    else {
      local_d4 = local_1c << 1;
    }
    local_24 = local_d4;
    if (local_1c + param_2 < local_d4) {
      local_d8 = local_d4;
    }
    else {
      local_d8 = local_1c + param_2;
    }
    local_14 = local_d8;
    if (local_d8 == 0) {
      local_dc = (void *)0x0;
    }
    else {
      local_dc = (void *)FUN_0042dee0((int)this + 0xc,local_d8 << 2,4,0);
    }
    local_20 = local_dc;
    pvVar3 = *(void **)this;
    pvVar2 = memcpy(local_dc,pvVar3,(int)param_1 - (int)pvVar3);
    local_18 = (int *)((int)pvVar2 + ((int)param_1 - (int)pvVar3 >> 2) * 4);
    FUN_0042ed50(local_18,param_2,param_3);
    iVar1 = *(int *)((int)this + 4);
    pvVar3 = memcpy(local_18 + param_2,param_1,iVar1 - (int)param_1);
    local_18 = (int *)((int)pvVar3 + (iVar1 - (int)param_1 >> 2) * 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_20;
    *(int **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = (int *)*param_3;
    if (local_c != (int *)0x0) {
      (**(code **)*local_c)((void *)(local_c));
    }
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(int **)((int)this + 4);
    if (param_2 < local_10) {
      FUN_004e8ee0(&local_28,(int *)(*(int *)((int)this + 4) + param_2 * -4),
                   *(int **)((int)this + 4),*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_50 = local_8;
      local_4c = local_8 + -param_2;
      while (local_4c != param_1) {
        local_4c = local_4c + -1;
        local_50 = local_50 + -1;
        FUN_004535d0(local_50,(undefined4 *)*local_4c);
      }
      FUN_0042ece0(param_1,param_1 + param_2,(int *)&local_c);
    }
    else {
      FUN_0042ed50(*(int **)((int)this + 4),param_2 - local_10,(int *)&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      FUN_004e8c80(param_1,local_8,*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      FUN_0042ece0(param_1,local_8,(int *)&local_c);
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return;
}
#undef local_dc
#undef local_d8
#undef local_d4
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

// FUN_0042b2d0 @ 0x0042b2d0 (SporeApp(V2).c:26288) [ci_lift, frame]
void FUN_0042b2d0_ghidra(uint *param_1, uint *param_2, int param_3, uint param_4_)
{
  GHIDRA_FRAME(0x30);
  undefined1 param_4 = (undefined1)param_4_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
  
  while ((0x1c < ((int)param_2 - (int)param_1) / 0xc && (0 < param_3))) {
    puVar5 = param_2 + -3;
    local_18 = param_1 + (((int)param_2 - (int)param_1) / 0x18) * 3;
    if (*param_1 < *local_18) {
      if ((*puVar5 <= *local_18) && (local_18 = puVar5, *puVar5 <= *param_1)) {
        local_18 = param_1;
      }
    }
    else if (*param_1 < *puVar5) {
      local_18 = param_1;
    }
    else if (*local_18 < *puVar5) {
      local_18 = puVar5;
    }
    uVar1 = *local_18;
    local_2c = param_2;
    local_28 = param_1;
    while( true ) {
      for (; *local_28 < uVar1; local_28 = local_28 + 3) {
      }
      do {
        puVar5 = local_2c;
        local_2c = puVar5 + -3;
      } while (uVar1 < *local_2c);
      if (local_2c <= local_28) break;
      uVar2 = *local_28;
      uVar3 = local_28[1];
      uVar4 = local_28[2];
      *local_28 = *local_2c;
      local_28[1] = puVar5[-2];
      local_28[2] = puVar5[-1];
      *local_2c = uVar2;
      puVar5[-2] = uVar3;
      puVar5[-1] = uVar4;
      local_28 = local_28 + 3;
    }
    param_3 = param_3 + -1;
    FUN_0042b2d0(local_28,param_2,param_3,param_4);
    param_2 = local_28;
  }
  if (param_3 == 0) {
    FUN_0042dd80(param_1,param_2,param_2);
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_18

// FUN_0042b4e0 @ 0x0042b4e0 (SporeApp(V2).c:26348)
void FUN_0042b4e0(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 3, local_10 != param_2) {
      uVar1 = *local_10;
      uVar2 = local_c[4];
      uVar3 = local_c[5];
      local_8 = local_10;
      for (; (local_8 != param_1 && (uVar1 < *local_c)); local_c = local_c + -3) {
        *local_8 = *local_c;
        local_8[1] = local_c[1];
        local_8[2] = local_c[2];
        local_8 = local_8 + -3;
      }
      *local_8 = uVar1;
      local_8[1] = uVar2;
      local_8[2] = uVar3;
      local_c = local_10;
    }
  }
  return;
}

// FUN_0042b5b0 @ 0x0042b5b0 (SporeApp(V2).c:26382)
undefined4 * FUN_0042b5b0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  int local_10;
  undefined4 *local_c;
  
  local_10 = param_2;
  local_c = param_1;
  uVar1 = *param_3;
  while (local_10 != 0) {
    *local_c = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 + -1;
  }
  return local_c;
}

// FUN_0042b600 @ 0x0042b600 (SporeApp(V2).c:26402) [frame]
void FUN_0042b600(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x130);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_12c GHIDRA_FVAR(void *, 0x12c)
#define local_128 GHIDRA_FVAR(uint, 0x128)
#define local_124 GHIDRA_FVAR(uint, 0x124)
#define local_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [12], 0x38)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x30) < param_2) {
    local_48 = (*(int *)((int)this + 4) - *(int *)this) / 0x30;
    if (local_48 == 0) {
      local_124 = 1;
    }
    else {
      local_124 = local_48 << 1;
    }
    local_50 = local_124;
    if (local_48 + param_2 < local_124) {
      local_128 = local_124;
    }
    else {
      local_128 = local_48 + param_2;
    }
    local_40 = local_128;
    if (local_128 == 0) {
      local_12c = (void *)0x0;
    }
    else {
      local_12c = (void *)FUN_0042dee0((int)this + 0xc,local_128 * 0x30,4,0);
    }
    local_4c = local_12c;
    local_44 = FUN_0042dff0(*(undefined4 **)this,param_1,local_12c);
    ConstructRange48(local_44,param_2,param_3);
    local_44 = FUN_0042dff0(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x30 + (int)local_44));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_4c;
    *(void **)((int)this + 4) = local_44;
    *(void **)((int)this + 8) = (void *)(local_40 * 0x30 + (int)local_4c);
  }
  else if (param_2 != 0) {
    FUN_0042cbf0(local_38,param_3);
    local_3c = (*(int *)((int)this + 4) - (int)param_1) / 0x30;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_3c) {
      FUN_0042f020(&local_54,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x30),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x30 + *(int *)((int)this + 4);
      local_7c = local_8;
      local_78 = local_8 + param_2 * -0xc;
      while (local_78 != param_1) {
        local_78 = local_78 + -0xc;
        local_7c = local_7c + -0xc;
        puVar2 = local_78;
        puVar3 = local_7c;
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_80 = param_1; local_80 != param_1 + param_2 * 0xc; local_80 = local_80 + 0xc) {
        puVar2 = local_38;
        puVar3 = local_80;
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      ConstructRange48(*(void **)((int)this + 4),param_2 - local_3c,local_38);
      *(uint *)((int)this + 4) = (param_2 - local_3c) * 0x30 + *(int *)((int)this + 4);
      FUN_0042df50(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_3c * 0x30 + *(int *)((int)this + 4);
      for (local_c0 = param_1; local_c0 != local_8; local_c0 = local_c0 + 0xc) {
        puVar2 = local_38;
        puVar3 = local_c0;
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return;
}
#undef local_12c
#undef local_128
#undef local_124
#undef local_c0
#undef local_80
#undef local_7c
#undef local_78
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_8

// FUN_0042b9e0 @ 0x0042b9e0 (SporeApp(V2).c:26512) [ci_lift, frame, unknown_ret]
undefined4 FUN_0042b9e0_ghidra(void *this, void *param_1, void *param_2, void *param_3)
{
  GHIDRA_FRAME(0x148);
  void *_Src;
  int iVar1;
#define local_148 GHIDRA_FVAR(void *, 0x148)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_8c GHIDRA_FVAR(void *, 0x8c)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_7e GHIDRA_FVAR(undefined1, 0x7e)
#define local_7d GHIDRA_FVAR(undefined1, 0x7d)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_67 GHIDRA_FVAR(undefined1, 0x67)
#define local_66 GHIDRA_FVAR(undefined1, 0x66)
#define local_65 GHIDRA_FVAR(undefined1, 0x65)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_5f GHIDRA_FVAR(undefined1, 0x5f)
#define local_5e GHIDRA_FVAR(undefined1, 0x5e)
#define local_5d GHIDRA_FVAR(undefined1, 0x5d)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_42 GHIDRA_FVAR(undefined1, 0x42)
#define local_41 GHIDRA_FVAR(undefined1, 0x41)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_2 != param_3) {
    local_8 = (int)param_3 - (int)param_2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < local_8) {
      local_20 = *(int *)((int)this + 4) - *(int *)this >> 2;
      if (local_20 == 0) {
        local_140 = 1;
      }
      else {
        local_140 = local_20 << 1;
      }
      local_28 = local_140;
      if (local_20 + local_8 < local_140) {
        local_144 = local_140;
      }
      else {
        local_144 = local_20 + local_8;
      }
      local_18 = local_144;
      if (local_144 == 0) {
        local_148 = (void *)0x0;
      }
      else {
        local_148 = (void *)FUN_0042dee0((int)this + 0xc,local_144 << 2,4,0);
      }
      local_24 = local_148;
      _Src = *(void **)this;
      local_1c = memcpy(local_148,_Src,(int)param_1 - (int)_Src);
      local_1c = (void *)((int)local_1c + ((int)param_1 - (int)_Src >> 2) * 4);
      local_1c = FUN_00511f70(param_2,(int)param_3,local_1c);
      iVar1 = *(int *)((int)this + 4);
      local_1c = memcpy(local_1c,param_1,iVar1 - (int)param_1);
      local_1c = (void *)((int)local_1c + (iVar1 - (int)param_1 >> 2) * 4);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = local_24;
      *(void **)((int)this + 4) = local_1c;
      *(void **)((int)this + 8) = (void *)((int)local_24 + local_18 * 4);
    }
    else {
      local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
      local_c = *(int *)((int)this + 4);
      if (local_8 < local_10) {
        local_5c = *(void **)((int)this + 4);
        local_58 = *(int *)((int)this + 4);
        local_54 = (void *)(*(int *)((int)this + 4) + local_8 * -4);
        local_42 = 1;
        local_41 = 1;
        local_50 = local_5c;
        local_4c = local_58;
        local_48 = local_54;
        local_40 = local_54;
        local_3c = local_58;
        local_38 = local_5c;
        FUN_004d1240(local_30,local_54,local_58,local_5c);
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_8 * 4;
        local_64 = local_c + local_8 * -4;
        local_5e = 0;
        local_5d = 0;
        local_5f = 1;
        memmove((void *)(local_c + (local_64 - (int)param_1 >> 2) * -4),param_1,
                local_64 - (int)param_1);
        local_66 = 0;
        local_65 = 0;
        local_67 = 1;
        memcpy(param_1,param_2,(int)param_3 - (int)param_2);
      }
      else {
        local_90 = (void *)((int)param_2 + local_10 * 4);
        local_98 = *(void **)((int)this + 4);
        local_94 = param_3;
        local_78 = param_3;
        local_88 = param_3;
        local_7e = 1;
        local_7d = 1;
        local_8c = local_98;
        local_84 = local_90;
        local_7c = local_90;
        local_74 = local_98;
        local_14 = local_90;
        FUN_004d1240(&local_6c,local_90,(int)param_3,local_98);
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (local_8 - local_10) * 4;
        FUN_004d1240(&local_9c,param_1,local_c,*(void **)((int)this + 4));
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
        memmove((void *)((int)param_1 + ((int)local_14 - (int)param_2 >> 2) * -4 + local_10 * 4),
                param_2,(int)local_14 - (int)param_2);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_148
#undef local_144
#undef local_140
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_7e
#undef local_7d
#undef local_7c
#undef local_78
#undef local_74
#undef local_6c
#undef local_67
#undef local_66
#undef local_65
#undef local_64
#undef local_5f
#undef local_5e
#undef local_5d
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_42
#undef local_41
#undef local_40
#undef local_3c
#undef local_38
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

// FUN_0042bee0 @ 0x0042bee0 (SporeApp(V2).c:26657) [frame]
void FUN_0042bee0(uint *param_1, uint *param_2, undefined4 param_3, uint param_4_)
{
  GHIDRA_FRAME(0x20);
  undefined1 param_4 = (undefined1)param_4_;
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = ((int)param_2 - (int)param_1) / 0xc;
  if (1 < local_8) {
    local_c = (uint *)FUN_0042dee0(param_3,local_8 * 0xc,4,0);
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    FUN_0042f100(local_c,local_c + local_8 * 3,&local_18);
    FUN_0042e090(param_1,param_2,local_c,param_4);
    for (local_20 = local_c; local_20 != local_c + local_8 * 3; local_20 = local_20 + 3) {
    }
    FUN_00f47380((int)local_c);
  }
  return;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0042bfa0 @ 0x0042bfa0 (SporeApp(V2).c:26684) [frame]
void FUN_0042bfa0(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xb8);
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    FUN_0042f2e0(&local_1c,param_1,(int)this + 0xc);
    local_34 = local_1c;
    local_28 = local_1c;
    local_30 = local_1c;
    FUN_004ab450(&local_2c,local_1c,param_1,param_2);
    local_18 = local_1c + param_1;
    FUN_004c2100(this,(uint *)&local_1c);
    for (local_8c = local_1c; local_8c < local_18; local_8c = local_8c + 1) {
    }
    FUN_004c0b80((int *)&local_1c);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_a8 = *(undefined4 **)((int)this + 4);
    local_9c = *param_2;
    local_a4 = *(undefined4 **)this;
    for (local_a0 = local_a4; local_a0 != local_a8; local_a0 = local_a0 + 1) {
      *local_a0 = local_9c;
    }
    local_b0 = *(undefined4 **)((int)this + 4);
    FUN_004ab450(&local_b4,local_b0,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2)
    ;
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
  }
  else {
    FUN_0042e240(*(undefined4 **)this,param_1,param_2);
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}
#undef local_b4
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_8c
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18

// FUN_0042c1c0 @ 0x0042c1c0 (SporeApp(V2).c:26735)
void * FUN_0042c1c0(void *this, void *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
      goto LAB_0042c252;
    }
  }
  local_10 = 0;
LAB_0042c252: ;
  piVar1 = (int *)FUN_0042e290(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  eastl_rbtree_iterator_rbtree_iterator(param_1,piVar1);
  return param_1;
}

// FUN_0042c2a0 @ 0x0042c2a0 (SporeApp(V2).c:26771)
void FUN_0042c2a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar3 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < uVar3) {
    puVar4 = FUN_0056a140(this,uVar3,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 0xc) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(uint *)((int)this + 4) = uVar3 * 0xc + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + ((iVar1 - iVar2) / 0xc) * 3;
        local_68 = local_68 + 3) {
      *local_6c = *local_68;
      local_6c[1] = local_68[1];
      local_6c[2] = local_68[2];
      local_6c = local_6c + 3;
    }
    puVar4 = FUN_0050eb40(param_1 + ((iVar1 - iVar2) / 0xc) * 3,param_2,
                          *(undefined4 **)((int)this + 4));
    *(undefined4 **)((int)this + 4) = puVar4;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 3) {
      *local_58 = *local_54;
      local_58[1] = local_54[1];
      local_58[2] = local_54[2];
      local_58 = local_58 + 3;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 3) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return;
}

// FUN_0042c500 @ 0x0042c500 (SporeApp(V2).c:26830)
void FUN_0042c500(void *this, ushort *param_1, ushort *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  void *local_6c;
  ushort *local_68;
  void *local_60;
  void *local_58;
  ushort *local_54;
  uint local_40;
  
  uVar3 = ((int)param_2 - (int)param_1) / 0x38;
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x38) < uVar3) {
    pvVar4 = Vec56Base_AllocCopy(this,uVar3,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 0x38)
    {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar4;
    *(uint *)((int)this + 4) = uVar3 * 0x38 + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    local_6c = *(void **)this;
    for (local_68 = param_1; local_68 != param_1 + ((iVar1 - iVar2) / 0x38) * 0x1c;
        local_68 = local_68 + 0x1c) {
      FUN_00537dc0(local_6c,local_68);
      local_6c = (void *)((int)local_6c + 0x38);
    }
    pvVar4 = FUN_0042e510(param_1 + ((iVar1 - iVar2) / 0x38) * 0x1c,param_2,
                          *(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar4;
  }
  else {
    local_58 = *(void **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 0x1c) {
      FUN_00537dc0(local_58,local_54);
      local_58 = (void *)((int)local_58 + 0x38);
    }
    for (local_60 = local_58; local_60 < *(void **)((int)this + 4);
        local_60 = (void *)((int)local_60 + 0x38)) {
    }
    *(void **)((int)this + 4) = local_58;
  }
  return;
}

// FUN_0042c750 @ 0x0042c750 (SporeApp(V2).c:26887)
void FUN_0042c750(void *this, void *param_1, int param_2)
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
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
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

// FUN_0042c950 @ 0x0042c950 (SporeApp(V2).c:26931)
void FUN_0042c950(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *local_84;
  int *local_4c;
  
  uVar3 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
    piVar4 = FUN_00423ef0(this,uVar3,param_1,param_2);
    piVar5 = *(int **)((int)this + 4);
    for (local_4c = *(int **)this; local_4c < piVar5; local_4c = local_4c + 1) {
      if (*local_4c != 0) {
        FUN_00404f90((undefined4 *)*local_4c);
      }
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(int **)this = piVar4;
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    FUN_0042d4a0(param_1,param_1 + (iVar1 - iVar2 >> 2),*(int **)this);
    piVar5 = FUN_00423f50(param_1 + (iVar1 - iVar2 >> 2),param_2,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar5;
  }
  else {
    piVar4 = FUN_0042d4a0(param_1,param_2,*(int **)this);
    piVar5 = *(int **)((int)this + 4);
    for (local_84 = piVar4; local_84 < piVar5; local_84 = local_84 + 1) {
      if (*local_84 != 0) {
        FUN_00404f90((undefined4 *)*local_84);
      }
    }
    *(int **)((int)this + 4) = piVar4;
  }
  return;
}

// FUN_0042cba0 @ 0x0042cba0 (SporeApp(V2).c:26981)
void * FUN_0042cba0(void *this, undefined4 *param_1)
{
  FUN_00401b80(this,param_1);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  FUN_0042ccb0((void *)((int)this + 0x14),param_1 + 5);
  FUN_0042cf80((void *)((int)this + 0x44),param_1 + 0x11);
  return this;
}

// FUN_0042cbf0 @ 0x0042cbf0 (SporeApp(V2).c:26993)
undefined4 * FUN_0042cbf0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return this;
}

// FUN_0042ccb0 @ 0x0042ccb0 (SporeApp(V2).c:27013)
int * FUN_0042ccb0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x18;
  FUN_0042cd50(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return this;
}

// FUN_0042cd50 @ 0x0042cd50 (SporeApp(V2).c:27029)
void FUN_0042cd50(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar3 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
    puVar4 = Vec2Base_AllocCopy(this,uVar3,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 4) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + (iVar1 - iVar2 >> 2); local_68 = local_68 + 1) {
      *local_6c = *local_68;
      local_6c = local_6c + 1;
    }
    puVar4 = FUN_004d0b90(param_1 + (iVar1 - iVar2 >> 2),param_2,*(undefined4 **)((int)this + 4));
    *(undefined4 **)((int)this + 4) = puVar4;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 1) {
      *local_58 = *local_54;
      local_58 = local_58 + 1;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 1) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return;
}

// FUN_0042cf80 @ 0x0042cf80 (SporeApp(V2).c:27082)
int * FUN_0042cf80(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x30;
  FUN_0042d020(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return this;
}

// FUN_0042d020 @ 0x0042d020 (SporeApp(V2).c:27101) [vcall_this]
void FUN_0042d020(void *this, undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *local_88;
  undefined4 *local_84;
  void *local_6c;
  void *local_60;
  undefined4 *local_5c;
  uint local_44;
  
  uVar4 = (int)param_2 - (int)param_1 >> 4;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < uVar4) {
    pvVar5 = Vec16Base_AllocCopy(this,uVar4,param_1,param_2);
    uVar1 = *(uint *)((int)this + 4);
    for (local_44 = *(uint *)this; local_44 < uVar1; local_44 = local_44 + 0x10) {
      if (*(int *)(local_44 + 0xc) != 0) {
        (**(code **)(**(int **)(local_44 + 0xc) + 4))((void *)(*(int *)(local_44 + 0xc)));
      }
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = pvVar5;
    *(uint *)((int)this + 4) = uVar4 * 0x10 + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < uVar4) {
    iVar2 = *(int *)((int)this + 4);
    iVar3 = *(int *)this;
    local_88 = *(void **)this;
    for (local_84 = param_1; local_84 != param_1 + (iVar2 - iVar3 >> 4) * 4; local_84 = local_84 + 4
        ) {
      FUN_00424f70(local_88,local_84);
      local_88 = (void *)((int)local_88 + 0x10);
    }
    pvVar5 = FUN_0042e410(param_1 + (iVar2 - iVar3 >> 4) * 4,param_2,*(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar5;
  }
  else {
    local_60 = *(void **)this;
    for (local_5c = param_1; local_5c != param_2; local_5c = local_5c + 4) {
      FUN_00424f70(local_60,local_5c);
      local_60 = (void *)((int)local_60 + 0x10);
    }
    pvVar5 = *(void **)((int)this + 4);
    for (local_6c = local_60; local_6c < pvVar5; local_6c = (void *)((int)local_6c + 0x10)) {
      if (*(int *)((int)local_6c + 0xcU) != 0) {
        (**(code **)(**(int **)((int)local_6c + 0xcU) + 4))((void *)(*(int *)((int)local_6c + 0xcU)));
      }
    }
    *(void **)((int)this + 4) = local_60;
  }
  return;
}

// FUN_0042d2e0 @ 0x0042d2e0 (SporeApp(V2).c:27164) [frame]
int * FUN_0042d2e0(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x38);
  undefined2 param_2 = (undefined2)param_2_;
  undefined2 *puVar1;
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  local_c = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
  if (local_c < (uint)(local_8 + param_1)) {
    local_10 = local_8 + param_1;
    if (local_c < 9) {
      local_30 = 8;
    }
    else {
      local_30 = local_c * 2;
    }
    local_14 = local_30;
    if (local_30 < local_10) {
      local_34 = &local_10;
    }
    else {
      local_34 = &local_14;
    }
    FUN_0042e610(this,*local_34);
  }
  if (param_1 != 0) {
    local_20 = (undefined2 *)(*(int *)((int)this + 4) + 2);
    puVar1 = local_20 + param_1 + -1;
    for (; local_20 < puVar1; local_20 = local_20 + 1) {
      *local_20 = param_2;
    }
    **(undefined2 **)((int)this + 4) = param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1 * 2;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_34
#undef local_30
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0042d3f0 @ 0x0042d3f0 (SporeApp(V2).c:27210)
short * FUN_0042d3f0(short *param_1, short *param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  short *local_8;
  
  local_8 = param_2;
  do {
    local_8 = local_8 + -1;
    if (local_8 < param_1) {
      return param_2;
    }
  } while (*local_8 != param_3);
  return local_8;
}

// FUN_0042d430 @ 0x0042d430 (SporeApp(V2).c:27227)
void FUN_0042d430(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *local_1c;
  
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 1) {
    iVar1 = *param_3;
    if (iVar1 != *local_1c) {
      puVar2 = (undefined4 *)*local_1c;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
      *local_1c = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00404f90(puVar2);
      }
    }
  }
  return;
}

// FUN_0042d4a0 @ 0x0042d4a0 (SporeApp(V2).c:27254)
int * FUN_0042d4a0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *local_24;
  int *local_20;
  
  local_24 = param_3;
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 1) {
    iVar1 = *local_20;
    if (iVar1 != *local_24) {
      puVar2 = (undefined4 *)*local_24;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
      *local_24 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00404f90(puVar2);
      }
    }
    local_24 = local_24 + 1;
  }
  return local_24;
}

// FUN_0042d520 @ 0x0042d520 (SporeApp(V2).c:27284) [frame]
undefined4 FUN_0042d520(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_0042e860(&local_8,param_1,param_2,param_3);
  return local_8;
}
#undef local_8

// FUN_0042d560 @ 0x0042d560 (SporeApp(V2).c:27297) [vcall_this]
void FUN_0042d560(void *this, int param_1)
{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)), this);
  }
  FUN_00f47380(param_1);
  return;
}

// FUN_0042d5c0 @ 0x0042d5c0 (SporeApp(V2).c:27309)
int * FUN_0042d5c0(void *this, int param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*(int *)this - *(int *)((int)this + 4)) / 0x30 + param_1;
  if (uVar1 < 4) {
    *(int *)this = param_1 * 0x30 + *(int *)this;
  }
  else {
    iVar2 = ((int)(uVar1 + 0x1000000 + ((int)(uVar1 + 0x1000000) >> 0x1f & 3U)) >> 2) + -0x400000;
    FUN_0042d650(this,(undefined4 *)(*(int *)((int)this + 0xc) + iVar2 * 4));
    *(uint *)this = (uVar1 + iVar2 * -4) * 0x30 + *(int *)((int)this + 4);
  }
  return this;
}

// FUN_0042d650 @ 0x0042d650 (SporeApp(V2).c:27329)
void FUN_0042d650(void *this, undefined4 *param_1)
{
  *(undefined4 **)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(int *)((int)this + 8) = *(int *)((int)this + 4) + 0xc0;
  return;
}

// DequeCopyThunk3 @ 0x0042d690 (SporeApp(V2).c:27340) [ci_lift, frame, regvars, stackref]
void * FUN_0042d690_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
#define auStack_98 GHIDRA_FARR(undefined1, [8], 0x98)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define auStack_88 GHIDRA_FARR(undefined1, [8], 0x88)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define auStack_78 GHIDRA_FARR(undefined1, [114], 0x78)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_6 = 0;
  local_5 = 0;
  uStack_80 = 0x42d6ac;
  FUN_00420050(auStack_78,(undefined4 *)&stack0x00000028);
  uStack_90 = 0x42d6ba;
  FUN_00420050(auStack_88,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_98,(undefined4 *)&stack0x00000008);
  FUN_0042ea00(param_1);
  return param_1;
}
#undef auStack_98
#undef uStack_90
#undef auStack_88
#undef uStack_80
#undef auStack_78
#undef local_6
#undef local_5

// DequeCopyThunk2 @ 0x0042d6e0 (SporeApp(V2).c:27364) [ci_lift, frame, regvars, stackref]
void * FUN_0042d6e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
#define auStack_98 GHIDRA_FARR(undefined1, [8], 0x98)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define auStack_88 GHIDRA_FARR(undefined1, [8], 0x88)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define auStack_78 GHIDRA_FARR(undefined1, [114], 0x78)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_6 = 0;
  local_5 = 0;
  uStack_80 = 0x42d6fc;
  FUN_00420050(auStack_78,(undefined4 *)&stack0x00000028);
  uStack_90 = 0x42d70a;
  FUN_00420050(auStack_88,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_98,(undefined4 *)&stack0x00000008);
  FUN_0042ea50(param_1);
  return param_1;
}
#undef auStack_98
#undef uStack_90
#undef auStack_88
#undef uStack_80
#undef auStack_78
#undef local_6
#undef local_5

// FUN_0042d730 @ 0x0042d730 (SporeApp(V2).c:27390)
void FUN_0042d730(int param_1)
{
  FUN_00569260(*(int *)(param_1 + 0x1c));
  FUN_0042d650((void *)(param_1 + 0x18),(undefined4 *)(*(int *)(param_1 + 0x24) + -4));
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x20) + -0x30;
  FUN_00401f20(*(int *)(param_1 + 0x18));
  return;
}

// FUN_0042d7a0 @ 0x0042d7a0 (SporeApp(V2).c:27402) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0042d7a0_ghidra(int param_1)
{
  return (undefined4)FUN_0042dee0(param_1 + 0x28,0xc0,4,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0042d7d0 @ 0x0042d7d0 (SporeApp(V2).c:27411) [ci_lift]
void FUN_0042d7d0_ghidra(void *this, uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *local_28;
  undefined4 *local_c;
  
  iVar2 = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2;
  iVar3 = iVar2 + 1;
  iVar1 = iVar3 + param_1;
  if ((uint)(iVar1 * 2) < *(uint *)((int)this + 4)) {
    local_c = (undefined4 *)
              (*(int *)this + ((uint)(*(int *)((int)this + 4) - iVar1) >> 1) * 4 +
              (~-(uint)(param_2 != 0) & param_1) * 4);
    if (local_c < *(undefined4 **)((int)this + 0x14)) {
      memcpy(local_c,*(void **)((int)this + 0x14),
             (*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14));
    }
    else {
      memmove(local_c + (iVar3 - ((*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14) >> 2
                                 )),*(void **)((int)this + 0x14),
              (*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14));
    }
  }
  else {
    local_28 = (uint *)((int)this + 4);
    if (*local_28 < param_1) {
      local_28 = &param_1;
    }
    iVar1 = *(int *)((int)this + 4) + 2 + *local_28;
    iVar3 = FUN_0056a240(this,iVar1);
    local_c = (undefined4 *)
              (iVar3 + (*(int *)((int)this + 0x14) - *(int *)this >> 2) * 4 +
              (~-(uint)(param_2 != 0) & param_1) * 4);
    if (*(int *)this != 0) {
      memcpy(local_c,*(void **)((int)this + 0x14),
             (*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14));
    }
    FUN_00502eb0(*(int *)this);
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
  }
  FUN_0042d650((void *)((int)this + 8),local_c);
  FUN_0042d650((void *)((int)this + 0x18),local_c + iVar2);
  return;
}

// FUN_0042d990 @ 0x0042d990 (SporeApp(V2).c:27465)
uint * FUN_0042d990(void *this, uint *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *local_fc;
  void *local_dc;
  undefined4 *local_d8;
  void *local_7c;
  undefined4 *local_78;
  uint local_48;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar5) {
      puVar6 = FUN_0042eba0(this,uVar5,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      uVar1 = *(uint *)((int)this + 4);
      for (local_48 = *(uint *)this; local_48 < uVar1; local_48 = local_48 + 8) {
        if (*(int *)(local_48 + 4) != 0) {
          FUN_00404f90(*(undefined4 **)(local_48 + 4));
        }
      }
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(undefined4 **)this = puVar6;
      *(uint *)((int)this + 8) = *(int *)this + uVar5 * 8;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < uVar5) {
      local_7c = *(void **)this;
      iVar2 = *(int *)((int)this + 4);
      iVar3 = *(int *)this;
      uVar1 = *param_1;
      for (local_78 = (undefined4 *)*param_1;
          local_78 != (undefined4 *)(uVar1 + (iVar2 - iVar3 >> 3) * 8); local_78 = local_78 + 2) {
        FUN_0042f8b0(local_7c,local_78);
        local_7c = (void *)((int)local_7c + 8);
      }
      UninitCopyEntries((undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_dc = *(void **)this;
      puVar6 = (undefined4 *)param_1[1];
      for (local_d8 = (undefined4 *)*param_1; local_d8 != puVar6; local_d8 = local_d8 + 2) {
        FUN_0042f8b0(local_dc,local_d8);
        local_dc = (void *)((int)local_dc + 8);
      }
      pvVar4 = *(void **)((int)this + 4);
      for (local_fc = local_dc; local_fc < pvVar4; local_fc = (void *)((int)local_fc + 8)) {
        if (*(int *)((int)local_fc + 4U) != 0) {
          FUN_00404f90(*(undefined4 **)((int)local_fc + 4U));
        }
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 8;
  }
  return this;
}

// UninitCopyEntries @ 0x0042dcc0 (SporeApp(V2).c:27531) [frame]
undefined4 UninitCopyEntries(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_0042ec30(&local_8,param_1,param_2,param_3);
  return local_8;
}
#undef local_8

// FUN_0042dd00 @ 0x0042dd00 (SporeApp(V2).c:27542)
int * FUN_0042dd00(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 2] < *param_3) {
      param_1 = param_1 + iVar1 * 2 + 2;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// FUN_0042dd80 @ 0x0042dd80 (SporeApp(V2).c:27561) [ci_lift]
void FUN_0042dd80_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *local_24;
  uint *local_8;
  
  FUN_0042edd0((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 3) {
    if (*local_8 < *param_1) {
      uVar1 = *local_8;
      uVar2 = local_8[1];
      uVar3 = local_8[2];
      *local_8 = *param_1;
      local_8[1] = param_1[1];
      local_8[2] = param_1[2];
      FUN_0042ee60((int)param_1,0,((int)param_2 - (int)param_1) / 0xc,0,uVar1,uVar2,uVar3);
    }
  }
  for (local_24 = param_2; 1 < ((int)local_24 - (int)param_1) / 0xc; local_24 = local_24 + -3) {
    uVar1 = local_24[-3];
    uVar2 = local_24[-2];
    uVar3 = local_24[-1];
    local_24[-3] = *param_1;
    local_24[-2] = param_1[1];
    local_24[-1] = param_1[2];
    FUN_0042ee60((int)param_1,0,((int)local_24 - (int)param_1) / 0xc + -1,0,uVar1,uVar2,uVar3);
  }
  return;
}

// FUN_0042dee0 @ 0x0042dee0 (SporeApp(V2).c:27596)
undefined4 FUN_0042dee0(undefined4 param_1, uint param_2, uint param_3, uint param_4)
{
  undefined4 uVar1;
  
  if (param_3 < 9) {
    uVar1 = DoAllocateBuckets_e68c90(param_2,"Editor",0);
  }
  else {
    uVar1 = FUN_00f473d0(param_2,param_3,param_4,"Editor",0);
  }
  return uVar1;
}

// FUN_0042df50 @ 0x0042df50 (SporeApp(V2).c:27612)
void * FUN_0042df50(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_3c;
  void *local_1c;
  
  local_1c = param_3;
  for (local_3c = param_1; local_3c != param_2; local_3c = local_3c + 0xc) {
    if (local_1c != (void *)0x0) {
      FUN_0042cbf0(local_1c,local_3c);
    }
    local_1c = (void *)((int)local_1c + 0x30);
  }
  return local_1c;
}

// FUN_0042dff0 @ 0x0042dff0 (SporeApp(V2).c:27630)
void * FUN_0042dff0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_30;
  void *local_28;
  undefined4 *local_24;
  
  local_28 = param_3;
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 0xc) {
    if (local_28 != (void *)0x0) {
      FUN_0042cbf0(local_28,local_24);
    }
    local_28 = (void *)((int)local_28 + 0x30);
  }
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 0xc) {
  }
  return local_28;
}

// FUN_0042e090 @ 0x0042e090 (SporeApp(V2).c:27651)
void FUN_0042e090(uint *param_1, uint *param_2, uint *param_3, uint param_4_)
{
  undefined1 param_4 = (undefined1)param_4_;
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  
  iVar1 = ((int)param_2 - (int)param_1) / 0xc;
  if (1 < iVar1) {
    iVar2 = iVar1 / 2;
    puVar5 = param_1 + iVar2 * 3;
    if (iVar2 < 2) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    else {
      puVar3 = param_1 + (iVar2 / 2) * 3;
      FUN_0042e090(param_1,puVar3,param_3,param_4);
      FUN_0042e090(puVar3,puVar5,param_3 + (iVar2 / 2) * 3,param_4);
      FUN_0042f160(param_1,puVar3,puVar3,puVar5,param_3);
    }
    if (iVar1 - iVar2 < 2) {
      puVar3 = param_3 + iVar2 * 3;
      *puVar3 = *puVar5;
      puVar3[1] = puVar5[1];
      puVar3[2] = puVar5[2];
    }
    else {
      iVar4 = (iVar2 + iVar1) / 2;
      puVar3 = param_1 + iVar4 * 3;
      FUN_0042e090(puVar5,puVar3,param_3 + iVar2 * 3,param_4);
      FUN_0042e090(puVar3,param_2,param_3 + iVar4 * 3,param_4);
      FUN_0042f160(puVar5,puVar3,puVar3,param_2,param_3 + iVar2 * 3);
    }
    FUN_0042f160(param_3,param_3 + iVar2 * 3,param_3 + iVar2 * 3,param_3 + iVar1 * 3,param_1);
  }
  return;
}

// FUN_0042e240 @ 0x0042e240 (SporeApp(V2).c:27695)
undefined4 * FUN_0042e240(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  int local_10;
  undefined4 *local_c;
  
  local_10 = param_2;
  local_c = param_1;
  uVar1 = *param_3;
  while (local_10 != 0) {
    *local_c = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 + -1;
  }
  return local_c;
}

// FUN_0042e290 @ 0x0042e290 (SporeApp(V2).c:27715)
int FUN_0042e290(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x1c,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  }
  return iVar1;
}

// FUN_0042e2f0 @ 0x0042e2f0 (SporeApp(V2).c:27731)
void * FUN_0042e2f0(void *this, void *param_1, void *param_2)
{
  if (param_1 != param_2) {
    memmove(param_1,param_2,(*(int *)((int)this + 4) - (int)param_2 >> 1) * 2 + 2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 1) * -2;
  }
  return param_1;
}

// Vec2Base_AllocCopy @ 0x0042e350 (SporeApp(V2).c:27743)
undefined4 * Vec2Base_AllocCopy(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_3c;
  
  if (param_1 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 2,2,0);
  }
  FUN_004d0b90(param_2,param_3,local_3c);
  return local_3c;
}

// Vec16Base_AllocCopy @ 0x0042e3b0 (SporeApp(V2).c:27760)
void * Vec16Base_AllocCopy(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_44;
  
  if (param_1 == 0) {
    local_44 = (void *)0x0;
  }
  else {
    local_44 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
  }
  FUN_0042e410(param_2,param_3,local_44);
  return local_44;
}

// FUN_0042e410 @ 0x0042e410 (SporeApp(V2).c:27777)
void * FUN_0042e410(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_30;
  void *local_1c;
  
  local_1c = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 4) {
    if (local_1c != (void *)0x0) {
      FUN_00401b80(local_1c,local_30);
    }
    local_1c = (void *)((int)local_1c + 0x10);
  }
  return local_1c;
}

// Vec56Base_AllocCopy @ 0x0042e4b0 (SporeApp(V2).c:27795)
void * Vec56Base_AllocCopy(void *this, int param_1, undefined2 *param_2, undefined2 *param_3)
{
  undefined4 local_74;
  
  if (param_1 == 0) {
    local_74 = (void *)0x0;
  }
  else {
    local_74 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x38,4,0);
  }
  FUN_0042e510(param_2,param_3,local_74);
  return local_74;
}

// FUN_0042e510 @ 0x0042e510 (SporeApp(V2).c:27812)
void * FUN_0042e510(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  undefined2 *local_64;
  void *local_1c;
  
  local_1c = param_3;
  for (local_64 = param_1; local_64 != param_2; local_64 = local_64 + 0x1c) {
    if (local_1c != (void *)0x0) {
      FUN_0040ce80(local_1c,local_64);
    }
    local_1c = (void *)((int)local_1c + 0x38);
  }
  return local_1c;
}

// Vec4Base_AllocCopyB @ 0x0042e5b0 (SporeApp(V2).c:27830)
void * Vec4Base_AllocCopyB(void *this, int param_1, void *param_2, int param_3)
{
  undefined4 local_54;
  
  if (param_1 == 0) {
    local_54 = (void *)0x0;
  }
  else {
    local_54 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  FUN_00511f70(param_2,param_3,local_54);
  return local_54;
}

// FUN_0042e610 @ 0x0042e610 (SporeApp(V2).c:27847) [ci_lift, frame]
void FUN_0042e610_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < local_8) {
    local_50 = &local_8;
  }
  else {
    local_50 = &param_1;
  }
  param_1 = *local_50 + 1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 1) < param_1) {
    FUN_0042f360(this,param_1);
  }
  return;
}
#undef local_50
#undef local_8

// FUN_0042e680 @ 0x0042e680 (SporeApp(V2).c:27869)
void FUN_0042e680(void *param_1, int param_2, undefined2 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0040ce80(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  return;
}

// FUN_0042e6e0 @ 0x0042e6e0 (SporeApp(V2).c:27886)
int * FUN_0042e6e0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *local_20;
  int *local_1c;
  
  local_20 = param_3;
  local_1c = param_2;
  while (local_1c != param_1) {
    local_1c = local_1c + -1;
    local_20 = local_20 + -1;
    iVar1 = *local_1c;
    if (iVar1 != *local_20) {
      puVar2 = (undefined4 *)*local_20;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      *local_20 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  return local_20;
}

// FUN_0042e760 @ 0x0042e760 (SporeApp(V2).c:27916)
int * FUN_0042e760(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *local_24;
  int *local_20;
  
  local_24 = param_3;
  local_20 = param_2;
  while (local_20 != param_1) {
    local_20 = local_20 + -1;
    local_24 = local_24 + -1;
    iVar1 = *local_20;
    if (iVar1 != *local_24) {
      puVar2 = (undefined4 *)*local_24;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
      *local_24 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00404f90(puVar2);
      }
    }
  }
  return local_24;
}

// FUN_0042e7e0 @ 0x0042e7e0 (SporeApp(V2).c:27948)
int * FUN_0042e7e0(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 == (int *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      *local_8 = *param_3;
      param_1 = param_3;
      if (*local_8 != 0) {
        piVar1 = (int *)(*local_8 + 4);
        LOCK();
        param_1 = (int *)*piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
    }
    local_8 = local_8 + 1;
  }
  return param_1;
}

// FUN_0042e860 @ 0x0042e860 (SporeApp(V2).c:27977)
undefined4 * FUN_0042e860(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      *(int *)(*local_8 + 4) = *(int *)(*local_8 + 4) + 1;
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0042e910 @ 0x0042e910 (SporeApp(V2).c:27995)
void FUN_0042e910(int *param_1, int param_2, int *param_3)
{
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_3, *local_8 != 0)) {
      *(int *)(*local_8 + 4) = *(int *)(*local_8 + 4) + 1;
    }
    local_8 = local_8 + 1;
  }
  return;
}

// FUN_0042e9a0 @ 0x0042e9a0 (SporeApp(V2).c:28014) [vcall_this]
int FUN_0042e9a0(int param_1, int param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 4))((void *)(*(int *)(param_1 + 0x1c)));
    }
    param_3 = param_3 + 0x20;
  }
  return param_3;
}

// FUN_0042ea00 @ 0x0042ea00 (SporeApp(V2).c:28028) [ci_lift, frame, regvars, stackref]
void * FUN_0042ea00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
#define auStack_94 GHIDRA_FARR(undefined1, [8], 0x94)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define auStack_84 GHIDRA_FARR(undefined1, [8], 0x84)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define auStack_74 GHIDRA_FARR(undefined1, [112], 0x74)
  
  uStack_7c = 0x42ea14;
  FUN_00420050(auStack_74,(undefined4 *)&stack0x00000028);
  uStack_8c = 0x42ea22;
  FUN_00420050(auStack_84,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_94,(undefined4 *)&stack0x00000008);
  DequeCopy(param_1);
  return param_1;
}
#undef auStack_94
#undef uStack_8c
#undef auStack_84
#undef uStack_7c
#undef auStack_74

// FUN_0042ea50 @ 0x0042ea50 (SporeApp(V2).c:28048) [ci_lift, frame, regvars, stackref]
void * FUN_0042ea50_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
#define auStack_94 GHIDRA_FARR(undefined1, [8], 0x94)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define auStack_84 GHIDRA_FARR(undefined1, [8], 0x84)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define auStack_74 GHIDRA_FARR(undefined1, [112], 0x74)
  
  uStack_7c = 0x42ea64;
  FUN_00420050(auStack_74,(undefined4 *)&stack0x00000028);
  uStack_8c = 0x42ea72;
  FUN_00420050(auStack_84,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_94,(undefined4 *)&stack0x00000008);
  DequeCopyBackward(param_1);
  return param_1;
}
#undef auStack_94
#undef uStack_8c
#undef auStack_84
#undef uStack_7c
#undef auStack_74

// FUN_0042eaa0 @ 0x0042eaa0 (SporeApp(V2).c:28068)
int * FUN_0042eaa0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int *local_18;
  int *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 1) {
    iVar1 = *local_14;
    if (iVar1 != *local_18) {
      iVar2 = *local_18;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        UNLOCK();
      }
      *local_18 = iVar1;
      if (iVar2 != 0) {
        FUN_00402420(iVar2);
      }
    }
    local_18 = local_18 + 1;
  }
  return local_18;
}

// FUN_0042eb20 @ 0x0042eb20 (SporeApp(V2).c:28098)
int * FUN_0042eb20(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int *local_18;
  int *local_14;
  
  local_18 = param_3;
  local_14 = param_2;
  while (local_14 != param_1) {
    local_14 = local_14 + -1;
    local_18 = local_18 + -1;
    iVar1 = *local_14;
    if (iVar1 != *local_18) {
      iVar2 = *local_18;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        UNLOCK();
      }
      *local_18 = iVar1;
      if (iVar2 != 0) {
        FUN_00402420(iVar2);
      }
    }
  }
  return local_18;
}

// FUN_0042eba0 @ 0x0042eba0 (SporeApp(V2).c:28130) [frame]
undefined4 * FUN_0042eba0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 == 0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    local_48 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  local_8 = local_48;
  FUN_0042ec30(&local_c,param_2,param_3,local_48);
  return local_8;
}
#undef local_48
#undef local_c
#undef local_8

// FUN_0042ec30 @ 0x0042ec30 (SporeApp(V2).c:28150)
undefined4 * FUN_0042ec30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int *piVar1;
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      piVar1 = local_8 + 1;
      *piVar1 = param_2[1];
      if (*piVar1 != 0) {
        LOCK();
        *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
        UNLOCK();
      }
    }
    local_8 = local_8 + 2;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0042ece0 @ 0x0042ece0 (SporeApp(V2).c:28177) [vcall_this]
void FUN_0042ece0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_3;
    if (puVar1 != (undefined4 *)*param_1) {
      piVar2 = (int *)*param_1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      *param_1 = (int)puVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_0042ed50 @ 0x0042ed50 (SporeApp(V2).c:28201) [vcall_this]
void FUN_0042ed50(int *param_1, int param_2, int *param_3)
{
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_3, *local_8 != 0)) {
      (*(code *)**(undefined4 **)*local_8)((void *)(*local_8));
    }
    local_8 = local_8 + 1;
  }
  return;
}

// FUN_0042edd0 @ 0x0042edd0 (SporeApp(V2).c:28218) [ci_lift]
void FUN_0042edd0_ghidra(int param_1, int param_2)
{
  int iVar1;
  uint *puVar2;
  int local_c;
  
  iVar1 = (param_2 - param_1) / 0xc;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      puVar2 = (uint *)(local_c * 0xc + param_1);
      FUN_0042ee60(param_1,local_c,iVar1,local_c,*puVar2,puVar2[1],puVar2[2]);
    } while (local_c != 0);
  }
  return;
}

// FUN_0042ee60 @ 0x0042ee60 (SporeApp(V2).c:28239) [ci_lift]
void FUN_0042ee60_ghidra(int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6, uint param_7)
{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_c;
  int local_8;
  
  while( true ) {
    iVar1 = param_4 * 2;
    local_8 = iVar1 + 2;
    if (param_3 <= local_8) break;
    if (*(uint *)(param_1 + local_8 * 0xc) < *(uint *)(param_1 + (iVar1 + 1) * 0xc)) {
      local_8 = iVar1 + 1;
    }
    puVar3 = (undefined4 *)(local_8 * 0xc + param_1);
    puVar4 = (undefined4 *)(param_4 * 0xc + param_1);
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    puVar3 = (undefined4 *)((iVar1 + 1) * 0xc + param_1);
    puVar4 = (undefined4 *)(param_4 * 0xc + param_1);
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    param_4 = iVar1 + 1;
  }
  while ((local_c = param_4 + -1 >> 1, param_2 < param_4 &&
         (*(uint *)(param_1 + local_c * 0xc) < param_5))) {
    puVar3 = (undefined4 *)(local_c * 0xc + param_1);
    puVar4 = (undefined4 *)(param_4 * 0xc + param_1);
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    param_4 = local_c;
  }
  puVar2 = (uint *)(param_4 * 0xc + param_1);
  *puVar2 = param_5;
  puVar2[1] = param_6;
  puVar2[2] = param_7;
  return;
}

// FUN_0042efc0 @ 0x0042efc0 (SporeApp(V2).c:28290)
undefined4 * FUN_0042efc0(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  int local_10;
  undefined4 *local_c;
  
  local_10 = param_3;
  local_c = param_2;
  uVar1 = *param_4;
  while (local_10 != 0) {
    *local_c = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 + -1;
  }
  *param_1 = local_c;
  return param_1;
}
