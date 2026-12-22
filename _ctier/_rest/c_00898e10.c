/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00898e10 @ 0x00898e10 (SporeApp(V2).c:723612) [vcall_this]
undefined4 * FUN_00898e10(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0xc) + 8))
                       ((void *)(*(int *)((int)this + 0xc)), param_1 << 5,0,*(undefined4 *)((int)this + 0x10));
  }
  FUN_00c04920(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00898e60 @ 0x00898e60 (SporeApp(V2).c:723631) [frame, vcall_this]
void FUN_00898e60(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = *(int **)((int)this + 0xc);
  if ((local_8 == param_1[3]) && (*(void **)((int)this + 0x10) == param_1[4])) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  local_4 = *(undefined4 *)((int)this + 0x10);
  local_14 = (void *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_008885b0(&local_14,*(void **)this,*(int *)((int)this + 4));
  if (param_1 != this) {
    FUN_008888b0(this,*param_1,param_1[1]);
  }
  pvVar1 = local_14;
  if (&local_14 != param_1) {
    FUN_008888b0(param_1,local_14,local_10);
  }
  iVar2 = local_c - (int)pvVar1 >> 1;
  if ((1 < iVar2) && (pvVar1 != (void *)0x0)) {
    (**(code **)(*local_8 + 0xc))((void *)(local_8), pvVar1,iVar2 * 2);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00898f30 @ 0x00898f30 (SporeApp(V2).c:723676) [ci_lift, unknown_ret]
undefined4 FUN_00898f30_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x18) = *puVar1;
  }
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar1[4] = *param_1;
    puVar1[5] = param_1[1];
    puVar1[6] = param_1[2];
    puVar1[7] = param_1[3];
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00898f90 @ 0x00898f90 (SporeApp(V2).c:723699)
void FUN_00898f90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -8;
    param_3 = param_3 + -8;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_00898fc0 @ 0x00898fc0 (SporeApp(V2).c:723722) [ci_lift, regvars, vcall_this]
int * FUN_00898fc0_ghidra(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *unaff_EBX;
  
  piVar6 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0xc;
    puVar2 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar2) / 0xc) < uVar4) {
      param_1 = FUN_00898d70(this,uVar4,puVar1,(undefined4 *)param_1[1]);
      iVar3 = *(int *)this;
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  ((void *)(*(int *)((int)this + 0xc)), iVar3,((*(int *)((int)this + 8) - iVar3) / 0xc) * 0xc);
        param_1 = unaff_EBX;
      }
      *(int **)this = param_1;
      *(int **)((int)this + 8) = param_1 + uVar4 * 3;
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)puVar2) / 0xc;
    if (uVar5 < uVar4) {
      FUN_00b84c80(puVar1,puVar1 + uVar5 * 3,puVar2);
      param_1 = (int *)piVar6[1];
      FUN_00898b80(&param_1,(undefined4 *)
                            (*piVar6 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar1,(undefined4 *)param_1[1],puVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
  }
  return this;
}

// FUN_00899110 @ 0x00899110 (SporeApp(V2).c:723770) [vcall_this]
int * FUN_00899110(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 3) < uVar7) {
      puVar5 = FUN_00898dc0(this,uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  ((void *)(*(int *)((int)this + 0xc)), iVar3,(*(int *)((int)this + 8) - iVar3 >> 3) * 8);
      }
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 2;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 2;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 3;
    if (uVar6 < uVar7) {
      FUN_00ac4440(puVar5,puVar5 + uVar6 * 2,puVar1);
      FUN_0076ffd0(&param_1,(undefined4 *)
                            (*piVar4 +
                            ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
      return this;
    }
    FUN_00ac4440(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
  }
  return this;
}

// FUN_008991f0 @ 0x008991f0 (SporeApp(V2).c:723817) [vcall_this]
int * FUN_008991f0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 5) < uVar7) {
      puVar5 = FUN_00898e10(this,uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  ((void *)(*(int *)((int)this + 0xc)), iVar3,(*(int *)((int)this + 8) - iVar3 >> 5) << 5);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 8;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 8;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 5;
    if (uVar6 < uVar7) {
      FUN_00c06600(puVar5,puVar5 + uVar6 * 8,puVar1);
      FUN_00c04920(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 5) * 0x20 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x20 + *(int *)this;
      return this;
    }
    FUN_00c06600(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x20 + *(int *)this;
  }
  return this;
}

// FUN_008992d0 @ 0x008992d0 (SporeApp(V2).c:723863) [vcall_this]
void FUN_008992d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)puVar2 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00899394;
    }
  }
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0xc) + 8))
                     ((void *)(*(int *)((int)this + 0xc)), local_4 * 0xc,0,*(undefined4 *)((int)this + 0x10));
LAB_00899394: ;
  puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar1,((*(int *)((int)this + 8) - iVar1) / 0xc) * 0xc);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 3;
  return;
}

// eastl_sp_vector_allocator_erase_c5ef70 @ 0x00899420 (SporeApp(V2).c:723932)
undefined4 * eastl_sp_vector_allocator_erase_c5ef70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar5 = puVar3 + 8;
    puVar6 = puVar2 + 8;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar4 = 8; puVar2 = puVar6, puVar3 = puVar5, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 5) * -0x20;
  return param_1;
}

// FUN_00899480 @ 0x00899480 (SporeApp(V2).c:723964) [ci_lift, unknown_ret]
undefined4 FUN_00899480_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00899520;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_00899520: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00899590 @ 0x00899590 (SporeApp(V2).c:724021) [vcall_this]
void FUN_00899590(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 0xb;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -0xb;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -0xb;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0xb;
      puVar5 = puVar5 + -0xb;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x2c;
    return;
  }
  iVar3 = ((int)puVar1 - *(int *)this) / 0x2c;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_00899647;
    }
  }
  local_4 = (undefined4 *)
            (**(code **)(**(int **)((int)this + 0xc) + 8))
                      ((void *)(*(int *)((int)this + 0xc)), iVar3 * 0x2c,0,*(undefined4 *)((int)this + 0x10));
LAB_00899647: ;
  puVar1 = (undefined4 *)FUN_00b3d890(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_00b3d890(param_1,*(undefined4 **)((int)this + 4),puVar1 + 0xb);
  iVar4 = *(int *)this;
  if (iVar4 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar4,((*(int *)((int)this + 8) - iVar4) / 0x2c) * 0x2c);
  }
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 0xb;
  *(undefined4 **)this = local_4;
  *(undefined4 *)((int)this + 4) = uVar2;
  return;
}

// FUN_008996d0 @ 0x008996d0 (SporeApp(V2).c:724105)
void FUN_008996d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0089977a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"EASTL",0);
LAB_0089977a: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_008997f0 @ 0x008997f0 (SporeApp(V2).c:724167) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_008997f0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  size_t _Size;
  void *_Dst;
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                             ((void *)(*(int *)((int)this + 0xc)), param_1 * 2,0,*(undefined4 *)((int)this + 0x10));
    _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
    memcpy(_Dst,*(void **)this,_Size);
    puVar3 = (undefined2 *)(_Size + (int)_Dst);
    *puVar3 = 0;
    iVar2 = *(int *)this;
    iVar1 = *(int *)((int)this + 8) - iVar2 >> 1;
    if ((1 < iVar1) && (iVar2 != 0)) {
      local_8 = (int *)**(int **)((int)this + 0xc);
      (**(code **)((int)local_8 + 0xc))(iVar2,iVar1 * 2);
    }
    *(void **)((int)this + 8) = (void *)(param_1 * 2 + (int)_Dst);
    *(undefined2 **)((int)this + 4) = puVar3;
    *(void **)this = _Dst;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    FUN_00898a30(this,param_1);
  }
  local_8 = *(int **)((int)this + 0xc);
  local_4 = *(undefined4 *)((int)this + 0x10);
  local_14 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  FUN_008885b0(&local_14,*(void **)this,*(int *)((int)this + 4));
  FUN_00898e60(this,&local_14);
  iVar2 = local_c - (int)local_14 >> 1;
  if ((1 < iVar2) && (local_14 != (void *)0x0)) {
    (**(code **)(*local_8 + 0xc))((void *)(local_8), local_14,iVar2 * 2);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00899900 @ 0x00899900 (SporeApp(V2).c:724218) [frame, vcall_this]
void FUN_00899900(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar6) / 0xc) < param_2) {
    iVar6 = (iVar6 - *(int *)this) / 0xc;
    uVar5 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         ((void *)(*(int *)((int)this + 0xc)), param_2 * 0xc,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar4 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar3);
    FUN_006e5760(puVar4,uVar2,param_3);
    param_1 = (undefined4 *)FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3)
    ;
    iVar6 = *(int *)this;
    if (iVar6 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar6,((*(int *)((int)this + 8) - iVar6) / 0xc) * 0xc);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = param_1;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar5 = (iVar6 - (int)param_1) / 0xc;
    if (param_2 < uVar5) {
      iVar6 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00898b80(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar6 = param_2 - uVar5;
    FUN_006e5760(puVar3,iVar6,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0xc;
    FUN_00898b80(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00899ae0 @ 0x00899ae0 (SporeApp(V2).c:724294) [frame, vcall_this]
void FUN_00899ae0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         ((void *)(*(int *)((int)this + 0xc)), param_2 * 8,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if (iVar7 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar7,(*(int *)((int)this + 8) - iVar7 >> 3) * 8);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_3 <= param_2) {
      iVar7 = param_2 - (int)param_3;
      FUN_006ac440(puVar6,iVar7,&local_8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
      FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
      FUN_00a52da0(puVar2,puVar6,&local_8);
      return;
    }
    iVar7 = param_2 * 8;
    param_3 = puVar6 + param_2 * -2;
    FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
    FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
    FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00899c90 @ 0x00899c90 (SporeApp(V2).c:724374) [frame, vcall_this]
void FUN_00899c90(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  uVar1 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar6 >> 5) < param_2) {
    iVar6 = iVar6 - *(int *)this >> 5;
    uVar2 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         ((void *)(*(int *)((int)this + 0xc)), param_2 << 5,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar4 = (undefined4 *)FUN_00c033a0(*(undefined4 **)this,param_1,puVar3);
    FUN_00898550(puVar4,uVar1,param_3);
    uVar5 = FUN_00c033a0(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 8);
    iVar6 = *(int *)this;
    if (iVar6 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar6,(*(int *)((int)this + 8) - iVar6 >> 5) << 5);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 8;
  }
  else if (param_2 != 0) {
    uVar2 = iVar6 - (int)param_1 >> 5;
    puVar3 = param_3;
    puVar4 = local_20;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (param_2 < uVar2) {
      iVar7 = param_2 * 0x20;
      iVar6 = param_2 * -8;
      FUN_00c04920(&param_3,puVar3 + iVar6,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00898f90(param_1,puVar3 + iVar6,puVar3);
      FUN_00898520(puVar4,puVar4 + uVar1 * 8,local_20);
      return;
    }
    iVar6 = param_2 - uVar2;
    FUN_00898550(puVar3,iVar6,local_20);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x20;
    FUN_00c04920(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x20;
    FUN_00898520(puVar4,puVar3,local_20);
    return;
  }
  return;
}
#undef local_20

// FUN_00899e10 @ 0x00899e10 (SporeApp(V2).c:724452) [frame]
void FUN_00899e10(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"EASTL",0);
    }
    puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
    FUN_0088f820(puVar4,uVar1,param_3);
    uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      FUN_0088f820(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_007f1890(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_007f1890(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00899fb0 @ 0x00899fb0 (SporeApp(V2).c:724527) [frame, vcall_this]
void FUN_00899fb0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (param_2 != param_3) {
    iVar1 = *(int *)((int)this + 4);
    uVar6 = ((int)param_3 - (int)param_2) / 0xc;
    if (uVar6 <= (uint)((*(int *)((int)this + 8) - iVar1) / 0xc)) {
      puVar3 = *(undefined4 **)((int)this + 4);
      uVar5 = (iVar1 - (int)param_1) / 0xc;
      if (uVar5 <= uVar6) {
        local_4 = param_2 + uVar5 * 3;
        FUN_00898b80(&param_3,local_4,param_3,puVar3);
        puVar2 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar6 - uVar5) * 0xc;
        FUN_00898b80(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0xc;
        FUN_00abced0((int)param_2,(int)local_4,puVar2 + uVar5 * 3);
        return;
      }
      FUN_00898b80(&local_4,puVar3 + uVar6 * -3,puVar3,puVar3);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
      FUN_00abced0((int)param_1,(int)(puVar3 + uVar6 * -3),puVar3);
      FUN_00b84c80(param_2,param_3,puVar2);
      return;
    }
    iVar1 = (iVar1 - *(int *)this) / 0xc;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    uVar6 = uVar6 + iVar1;
    if (uVar6 < uVar5) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         ((void *)(*(int *)((int)this + 0xc)), uVar6 * 0xc,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar2 = param_1;
    puVar4 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar3);
    FUN_00898b80(&param_2,param_2,param_3,puVar4);
    param_2 = (undefined4 *)FUN_00a11310(puVar2,*(undefined4 **)((int)this + 4),param_2);
    iVar1 = *(int *)this;
    if (iVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar1,((*(int *)((int)this + 8) - iVar1) / 0xc) * 0xc);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = param_2;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar6 * 3;
  }
  return;
}
#undef local_4

// FUN_0089a1b0 @ 0x0089a1b0 (SporeApp(V2).c:724596) [ci_lift, frame, regvars, vcall_this]
void FUN_0089a1b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_3;
  puVar5 = param_1;
  if (param_2 != param_3) {
    iVar2 = *(int *)((int)this + 4);
    puVar6 = (undefined4 *)((int)param_3 - (int)param_2 >> 3);
    if (puVar6 <= (undefined4 *)(*(int *)((int)this + 8) - iVar2 >> 3)) {
      puVar3 = *(undefined4 **)((int)this + 4);
      param_1 = (undefined4 *)(iVar2 - (int)param_1 >> 3);
      if (param_1 <= puVar6) {
        param_3 = (undefined4 *)((int)param_1 * 8);
        local_8 = (undefined4 *)((int)param_3 + (int)param_2);
        FUN_0076ffd0(&local_4,local_8,puVar1,puVar3);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar6 - (int)param_1) * 8;
        FUN_0076ffd0(&param_1,puVar5,puVar3,*(undefined4 **)((int)this + 4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3;
        FUN_0073fe50((int)param_2,(int)local_8,(undefined4 *)((int)param_3 + (int)puVar5));
        return;
      }
      param_1 = (undefined4 *)((int)puVar6 * 8);
      FUN_0076ffd0(&local_8,puVar3 + (int)puVar6 * -2,puVar3,puVar3);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
      FUN_0073fe50((int)puVar5,(int)(puVar3 + (int)puVar6 * -2),puVar3);
      FUN_00ac4440(param_2,param_3,puVar5);
      return;
    }
    iVar2 = iVar2 - *(int *)this >> 3;
    puVar5 = (undefined4 *)(iVar2 * 2);
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)0x1;
    }
    puVar6 = (undefined4 *)(iVar2 + (int)puVar6);
    if (puVar6 < puVar5) {
      puVar6 = puVar5;
    }
    local_8 = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         ((void *)(*(int *)((int)this + 0xc)), (int)puVar6 * 8,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar1 = param_1;
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar5);
    FUN_0076ffd0(&param_2,param_2,param_3,puVar3);
    uVar4 = FUN_0099efa0((int)puVar1,*(int *)((int)this + 4),param_2);
    iVar2 = *(int *)this;
    if (iVar2 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar2,(*(int *)((int)this + 8) - iVar2 >> 3) * 8);
      puVar6 = unaff_EBX;
    }
    *(undefined4 **)this = puVar5;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar5 + (int)puVar6 * 2;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_0089a370 @ 0x0089a370 (SporeApp(V2).c:724671) [frame, vcall_this]
void FUN_0089a370(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (param_2 != param_3) {
    iVar3 = *(int *)((int)this + 4);
    uVar7 = (int)param_3 - (int)param_2 >> 5;
    if (uVar7 <= (uint)(*(int *)((int)this + 8) - iVar3 >> 5)) {
      puVar4 = *(undefined4 **)((int)this + 4);
      uVar2 = iVar3 - (int)param_1 >> 5;
      if (uVar7 < uVar2) {
        FUN_00c04920(&local_4,puVar4 + uVar7 * -8,puVar4,puVar4);
        puVar1 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x20;
        FUN_00898f90(param_1,puVar4 + uVar7 * -8,puVar4);
        FUN_00c06600(param_2,param_3,puVar1);
        return;
      }
      local_4 = param_2 + uVar2 * 8;
      FUN_00c04920(&param_3,local_4,param_3,puVar4);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar7 - uVar2) * 0x20;
      FUN_00c04920(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x20;
      FUN_00898f90(param_2,local_4,puVar1 + uVar2 * 8);
      return;
    }
    iVar3 = iVar3 - *(int *)this >> 5;
    uVar2 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    if (uVar2 <= uVar7 + iVar3) {
      uVar2 = uVar7 + iVar3;
    }
    if (uVar2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         ((void *)(*(int *)((int)this + 0xc)), uVar2 << 5,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar1 = param_1;
    puVar5 = (undefined4 *)FUN_00c033a0(*(undefined4 **)this,param_1,puVar4);
    FUN_00c04920(&param_2,param_2,param_3,puVar5);
    uVar6 = FUN_00c033a0(puVar1,*(undefined4 **)((int)this + 4),param_2);
    iVar3 = *(int *)this;
    if (iVar3 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar3,(*(int *)((int)this + 8) - iVar3 >> 5) << 5);
    }
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 8;
    *(undefined4 *)((int)this + 4) = uVar6;
    *(undefined4 **)this = puVar4;
  }
  return;
}
#undef local_4

// FUN_0089a510 @ 0x0089a510 (SporeApp(V2).c:724740)
undefined4 * FUN_0089a510(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"EASTL",0);
  }
  FUN_007f1890(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_0089a570 @ 0x0089a570 (SporeApp(V2).c:724757) [frame]
void * FUN_0089a570(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0xa0,0x14,4);
  local_8 = (int)param_1 + 0xcc;
  local_4 = 0x14;
  local_c = (int)param_1 + 0x2c;
  FUN_008983f0(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0089a5d0 @ 0x0089a5d0 (SporeApp(V2).c:724776) [frame]
void FUN_0089a5d0(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *_Dst;
#define local_2c GHIDRA_FARR(undefined4, [11], 0x2c)
  
  _Dst = *(undefined4 **)((int)param_1 + 4);
  if (_Dst < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = _Dst + 0xb;
    if (_Dst != (undefined4 *)0x0) {
      memset(_Dst,0,0x2c);
      return;
    }
  }
  else {
    memset(local_2c,0,0x2c);
    FUN_00899590(param_1,_Dst,local_2c);
  }
  return;
}
#undef local_2c

// FUN_0089a620 @ 0x0089a620 (SporeApp(V2).c:724799)
void FUN_0089a620(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      return;
    }
  }
  else {
    FUN_008996d0(this,puVar1,param_1);
  }
  return;
}

// FUN_0089a660 @ 0x0089a660 (SporeApp(V2).c:724823) [vcall_this]
void * FUN_0089a660(void *this, int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                             ((void *)(*(int *)((int)this + 0xc)), param_1 * 4,0,*(undefined4 *)((int)this + 0x10));
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_0089a6b0 @ 0x0089a6b0 (SporeApp(V2).c:724841) [vcall_this]
undefined4 * FUN_0089a6b0(void *this, int *param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = FUN_0088c690(this,param_1 + 4);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = param_2;
  *(char *)(puVar2 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar3 = FUN_0089a6b0(this,(int *)*param_1,puVar2);
    *puVar2 = puVar3;
  }
  puVar3 = (undefined4 *)param_1[1];
  puVar5 = puVar2;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      puVar4 = *(undefined4 **)((int)this + 0x18);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"EASTL",0);
      }
      else {
        *(undefined4 *)((int)this + 0x18) = *puVar4;
      }
      if (puVar4 + 4 != (int *)0x0) {
        piVar1 = (int *)puVar3[4];
        puVar4[4] = piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = puVar5;
      *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar3 + 3);
      puVar5[1] = puVar4;
      if ((int *)*puVar3 != (int *)0x0) {
        puVar5 = FUN_0089a6b0(this,(int *)*puVar3,puVar4);
        *puVar4 = puVar5;
      }
      puVar3 = (undefined4 *)puVar3[1];
      puVar5 = puVar4;
    } while (puVar3 != (undefined4 *)0x0);
    return puVar2;
  }
  return puVar2;
}

// FUN_0089a790 @ 0x0089a790 (SporeApp(V2).c:724896) [vcall_this]
void * FUN_0089a790(void *this, int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                             ((void *)(*(int *)((int)this + 0xc)), param_1 * 2,0,*(undefined4 *)((int)this + 0x10));
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_0089a7d0 @ 0x0089a7d0 (SporeApp(V2).c:724914) [code_label]
void FUN_0089a7d0(void *this, undefined4 *param_1, float *param_2)
{
  extern uint LAB_0089a872();
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  
  pfVar5 = param_2;
  cVar2 = '\x01';
  piVar4 = *(int **)((int)this + 0xc);
  piVar1 = (int *)((int)this + 4);
  while (piVar4 != (int *)0x0) {
    uVar3 = FUN_008859f0(param_2,(float *)(piVar4 + 4));
    cVar2 = (char)uVar3;
    piVar1 = piVar4;
    if (cVar2 == '\0') {
      piVar4 = (int *)*piVar4;
    }
    else {
      piVar4 = (int *)piVar4[1];
    }
  }
  piVar4 = piVar1;
  if (cVar2 != '\0') {
    if (piVar1 == *(int **)((int)this + 8)) {
      if (piVar1 == (int *)((int)this + 4)) {
LAB_0089a872: ;
        param_2 = (float *)0x0;
      }
      else {
        uVar3 = FUN_008859f0(param_2,(float *)(piVar1 + 4));
        param_2 = (float *)&DAT_00000001;
        if ((char)uVar3 != '\0') goto LAB_0089a872;
      }
      piVar4 = (int *)FUN_00898f30(this,pfVar5);
      goto LAB_0089a88e;
    }
    piVar4 = eastl_RBTreeDecrement(piVar1);
  }
  uVar3 = FUN_008859f0((float *)(piVar4 + 4),param_2);
  if ((char)uVar3 == '\0') {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  if ((piVar1 == (int *)((int)this + 4)) ||
     (uVar3 = FUN_008859f0(param_2,(float *)(piVar1 + 4)), (char)uVar3 != '\0')) {
    pfVar5 = (float *)0x0;
  }
  else {
    pfVar5 = (float *)&DAT_00000001;
  }
  piVar4 = (int *)FUN_00898f30(this,param_2);
  param_2 = pfVar5;
LAB_0089a88e: ;
  eastl_RBTreeInsert(piVar4,piVar1,(undefined4 *)((int)this + 4),(int)param_2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

// FUN_0089a8e0 @ 0x0089a8e0 (SporeApp(V2).c:724980)
void FUN_0089a8e0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"EASTL",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_0089aac0 @ 0x0089aac0 (SporeApp(V2).c:725078) [vcall_this]
void FUN_0089aac0(void *this, void *param_1, void *param_2, void *param_3)
{
  uint uVar1;
  void *pvVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t _Size;
  
  if (param_2 != param_3) {
    iVar7 = *(int *)((int)this + 4);
    sVar3 = (int)param_3 - (int)param_2;
    uVar4 = (int)sVar3 >> 2;
    if (uVar4 <= (uint)(*(int *)((int)this + 8) - iVar7 >> 2)) {
      pvVar2 = *(void **)((int)this + 4);
      uVar5 = iVar7 - (int)param_1 >> 2;
      if (uVar4 < uVar5) {
        pvVar6 = (void *)((int)pvVar2 + uVar4 * -4);
        memcpy(pvVar2,pvVar6,(int)pvVar2 - (int)pvVar6);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 4;
        memmove((void *)((int)pvVar2 + ((int)pvVar6 - (int)param_1 >> 2) * -4),param_1,
                (int)pvVar6 - (int)param_1);
        memcpy(param_1,param_2,sVar3);
        return;
      }
      pvVar6 = (void *)((int)param_2 + uVar5 * 4);
      memcpy(pvVar2,pvVar6,(int)param_3 - (int)pvVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar5) * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 4;
      memmove((void *)((int)param_1 + (uVar5 - ((int)pvVar6 - (int)param_2 >> 2)) * 4),param_2,
              (int)pvVar6 - (int)param_2);
      return;
    }
    iVar7 = iVar7 - *(int *)this >> 2;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    uVar1 = uVar4 + iVar7;
    if (uVar4 + iVar7 < uVar5) {
      uVar1 = uVar5;
    }
    if (uVar1 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                                  ((void *)(*(int *)((int)this + 0xc)), uVar1 * 4,0,*(undefined4 *)((int)this + 0x10));
    }
    _Size = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_3,*(void **)this,_Size);
    pvVar2 = memcpy((void *)((int)pvVar2 + ((int)_Size >> 2) * 4),param_2,sVar3);
    sVar3 = *(int *)((int)this + 4) - (int)param_1;
    pvVar2 = memcpy((void *)((int)pvVar2 + uVar4 * 4),param_1,sVar3);
    iVar7 = *(int *)this;
    if (iVar7 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar7,(*(int *)((int)this + 8) - iVar7 >> 2) * 4);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
    *(void **)this = param_3;
    *(void **)((int)this + 8) = (void *)((int)param_3 + uVar1 * 4);
  }
  return;
}

// FUN_0089ac80 @ 0x0089ac80 (SporeApp(V2).c:725150) [vcall_this]
void FUN_0089ac80(void *this, void *param_1, void *param_2, void *param_3)
{
  uint uVar1;
  void *pvVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t _Size;
  
  if (param_2 != param_3) {
    iVar7 = *(int *)((int)this + 4);
    sVar3 = (int)param_3 - (int)param_2;
    uVar4 = (int)sVar3 >> 1;
    if (uVar4 <= (uint)(*(int *)((int)this + 8) - iVar7 >> 1)) {
      pvVar2 = *(void **)((int)this + 4);
      uVar5 = iVar7 - (int)param_1 >> 1;
      if (uVar4 < uVar5) {
        pvVar6 = (void *)((int)pvVar2 + uVar4 * -2);
        memcpy(pvVar2,pvVar6,(int)pvVar2 - (int)pvVar6);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 2;
        memmove((void *)((int)pvVar2 + ((int)pvVar6 - (int)param_1 >> 1) * -2),param_1,
                (int)pvVar6 - (int)param_1);
        memcpy(param_1,param_2,sVar3);
        return;
      }
      pvVar6 = (void *)((int)param_2 + uVar5 * 2);
      memcpy(pvVar2,pvVar6,(int)param_3 - (int)pvVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar5) * 2;
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 2;
      memmove((void *)((int)param_1 + (uVar5 - ((int)pvVar6 - (int)param_2 >> 1)) * 2),param_2,
              (int)pvVar6 - (int)param_2);
      return;
    }
    iVar7 = iVar7 - *(int *)this >> 1;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    uVar1 = uVar4 + iVar7;
    if (uVar4 + iVar7 < uVar5) {
      uVar1 = uVar5;
    }
    if (uVar1 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                                  ((void *)(*(int *)((int)this + 0xc)), uVar1 * 2,0,*(undefined4 *)((int)this + 0x10));
    }
    _Size = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_3,*(void **)this,_Size);
    pvVar2 = memcpy((void *)((int)pvVar2 + ((int)_Size >> 1) * 2),param_2,sVar3);
    sVar3 = *(int *)((int)this + 4) - (int)param_1;
    pvVar2 = memcpy((void *)((int)pvVar2 + uVar4 * 2),param_1,sVar3);
    iVar7 = *(int *)this;
    if (iVar7 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar7,(*(int *)((int)this + 8) - iVar7 >> 1) * 2);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 >> 1) * 2);
    *(void **)this = param_3;
    *(void **)((int)this + 8) = (void *)((int)param_3 + uVar1 * 2);
  }
  return;
}

// FUN_0089ae20 @ 0x0089ae20 (SporeApp(V2).c:725222)
void FUN_0089ae20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  puVar2 = param_2;
  puVar3 = *(undefined4 **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 4;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar3 >> 4) < uVar6) {
    puVar3 = FUN_0089a510(uVar6,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar6 * 4;
    *(undefined4 **)((int)this + 4) = puVar3 + uVar6 * 4;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)puVar3 >> 4;
  if (uVar6 <= uVar4) {
    uVar5 = sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(param_1,param_2,puVar3);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(param_1,param_1 + uVar4 * 4,puVar3);
  FUN_007f1890(&param_2,param_1 + uVar4 * 4,puVar2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_0089b140 @ 0x0089b140 (SporeApp(V2).c:725376)
undefined4 FUN_0089b140(void *this, ushort *param_1)
{
  int *this_00;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  this_00 = (int *)((int)this + 900);
  uVar4 = *(int *)((int)this + 0x388) - *(int *)((int)this + 900) >> 2;
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      if (*(int *)(*this_00 + uVar3 * 4) != 0) {
        uVar2 = sym_8Text(param_1,*(int *)(*this_00 + uVar3 * 4));
        if ((char)uVar2 != '\0') {
          return *(undefined4 *)(*this_00 + uVar3 * 4);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  puVar1 = *(undefined4 **)((int)this + 0x388);
  if (puVar1 < *(undefined4 **)((int)this + 0x38c)) {
    *(undefined4 **)((int)this + 0x388) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return *(undefined4 *)(*(int *)((int)this + 0x388) + -4);
    }
  }
  else {
    FUN_00899480(this_00,puVar1,&param_1);
  }
  return *(undefined4 *)(*(int *)((int)this + 0x388) + -4);
}

// FUN_0089b300 @ 0x0089b300 (SporeApp(V2).c:725471)
void FUN_0089b300(int param_1)
{
  int iVar1;
  
  FUN_0089a5d0((void *)(param_1 + 0x3d0));
  iVar1 = *(int *)(param_1 + 0x3d4);
  *(undefined4 *)(iVar1 + -0x2c) = 3;
  *(undefined4 *)(iVar1 + -0x28) = *(undefined4 *)(param_1 + 0x40c);
  *(undefined4 *)(iVar1 + -0x24) = 1;
  *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)(param_1 + 0x3bc);
  *(int *)(param_1 + 0x408) = *(int *)(param_1 + 0x408) + 1;
  *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + *(int *)(iVar1 + -0x24);
  if (*(int *)(param_1 + 0x414) == 2) {
    *(undefined4 *)(param_1 + 0x414) = 0;
  }
  return;
}

// EA_Text_Typesetter_AddStyleChange @ 0x0089b360 (SporeApp(V2).c:725492)
void EA_Text_Typesetter_AddStyleChange(void *this, ushort *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_0089b140(this,param_1);
  *(undefined4 *)((int)this + 0x3bc) = uVar1;
  return;
}

// FUN_0089ba90 @ 0x0089ba90 (SporeApp(V2).c:725867) [vcall_this]
int * FUN_0089ba90(void *this, int *param_1)
{
  void *_Dst;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    iVar1 = param_1[1];
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_0089a660(this,uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  ((void *)(*(int *)((int)this + 0xc)), iVar1,(*(int *)((int)this + 8) - iVar1 >> 2) * 4);
      }
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)this = pvVar2;
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_0089bb70 @ 0x0089bb70 (SporeApp(V2).c:725909)
void * FUN_0089bb70(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == param_1) {
    return this;
  }
  FUN_0088fda0(this,*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)((int)param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_0089a6b0(this,*(int **)((int)param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)param_1 + 0x14);
  }
  return this;
}

// FUN_0089bc00 @ 0x0089bc00 (SporeApp(V2).c:725951) [frame]
void FUN_0089bc00(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00899900(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0089bc80 @ 0x0089bc80 (SporeApp(V2).c:725975) [vcall_this]
int * FUN_0089bc80(void *this, int *param_1)
{
  void *_Dst;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    iVar1 = param_1[1];
    uVar4 = iVar1 - (int)pvVar2 >> 1;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 1) < uVar4) {
      pvVar2 = FUN_0089a790(this,uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  ((void *)(*(int *)((int)this + 0xc)), iVar1,(*(int *)((int)this + 8) - iVar1 >> 1) * 2);
      }
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 2);
      *(void **)this = pvVar2;
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 2);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 1;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 2);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 1) * 2);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 2;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 2;
  }
  return this;
}

// FUN_0089bd50 @ 0x0089bd50 (SporeApp(V2).c:726017) [frame]
void FUN_0089bd50(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8 = 0;
    local_4 = 0;
    FUN_00899ae0(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),&local_8);
    return;
  }
  erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_8
#undef local_4

// FUN_0089bdb0 @ 0x0089bdb0 (SporeApp(V2).c:726038) [frame]
void FUN_0089bdb0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5) < param_1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00899c90(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5),&local_20);
    return;
  }
  eastl_sp_vector_allocator_erase_c5ef70(this,(undefined4 *)(param_1 * 0x20 + iVar1),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0089be20 @ 0x0089be20 (SporeApp(V2).c:726071) [frame]
void FUN_0089be20(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_10 = 0xffffffff;
    FUN_00899e10(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0089cb60 @ 0x0089cb60 (SporeApp(V2).c:726679)
void FUN_0089cb60(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_0089a8e0(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_0089cc00 @ 0x0089cc00 (SporeApp(V2).c:726719) [ci_lift, code_label]
void FUN_0089cc00_ghidra(void *this, int param_1, uint param_2)
{
  extern uint LAB_0089cd62();
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  
  *(int *)((int)this + 0x90) = *(int *)((int)this + 0x90) + *(int *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = 0;
  puVar8 = (undefined4 *)(param_1 + 0x98);
  if (*(float *)(param_1 + 0x98) < *(float *)((int)this + 0x98) ||
      *(float *)(param_1 + 0x98) == *(float *)((int)this + 0x98)) {
    puVar8 = (undefined4 *)((int)this + 0x98);
  }
  *(undefined4 *)((int)this + 0x98) = *puVar8;
  fVar2 = *(float *)(param_1 + 0x9c);
  pfVar9 = (float *)(param_1 + 0x9c);
  if (fVar2 < *(float *)((int)this + 0x9c) || fVar2 == *(float *)((int)this + 0x9c)) {
    pfVar9 = (float *)((int)this + 0x9c);
  }
  *(float *)((int)this + 0x9c) = *pfVar9;
  fVar2 = *(float *)(param_1 + 0xa0);
  pfVar9 = (float *)(param_1 + 0xa0);
  if (fVar2 < *(float *)((int)this + 0xa0) || fVar2 == *(float *)((int)this + 0xa0)) {
    pfVar9 = (float *)((int)this + 0xa0);
  }
  pfVar10 = (float *)(param_1 + 0xa4);
  *(float *)((int)this + 0xa0) = *pfVar9;
  if (*(float *)((int)this + 0xa4) < *pfVar10 || *(float *)((int)this + 0xa4) == *pfVar10) {
    pfVar10 = (float *)((int)this + 0xa4);
  }
  *(float *)((int)this + 0xa4) = *pfVar10;
  if ((((param_2 & 0x20) != 0) && ((param_2 & 1) != 0)) && ((param_2 & 4) != 0)) {
    iVar3 = *(int *)((int)this + 0x30);
    iVar4 = *(int *)((int)this + 0x6c);
    iVar5 = *(int *)((int)this + 0x2c);
    iVar6 = *(int *)((int)this + 0x68);
    FUN_0089aac0((void *)((int)this + 0x68),*(void **)((int)this + 0x6c),*(void **)(param_1 + 0x68),
                 *(void **)(param_1 + 0x6c));
    piVar7 = *(int **)((int)this + 0x68);
    piVar1 = piVar7 + (iVar4 - iVar6 >> 2);
    for (; piVar7 < piVar1; piVar7 = piVar7 + 1) {
      *piVar7 = *piVar7 + (iVar3 - iVar5 >> 1);
    }
  }
  if ((param_2 & 0x40) != 0) {
    if ((param_2 & 1) == 0) goto LAB_0089cd62;
    if ((param_2 & 4) != 0) {
      iVar3 = *(int *)((int)this + 8);
      iVar4 = *(int *)((int)this + 0x80);
      iVar5 = *(int *)((int)this + 4);
      iVar6 = *(int *)((int)this + 0x7c);
      FUN_0089aac0((void *)((int)this + 0x7c),*(void **)((int)this + 0x80),
                   *(void **)(param_1 + 0x7c),*(void **)(param_1 + 0x80));
      piVar7 = *(int **)((int)this + 0x7c);
      piVar1 = piVar7 + (iVar4 - iVar6 >> 2);
      for (; piVar7 < piVar1; piVar7 = piVar7 + 1) {
        *piVar7 = *piVar7 + (iVar3 - iVar5 >> 1);
      }
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_00888680((void *)((int)this + 4),*(int **)(param_1 + 4),*(int **)(param_1 + 8));
  }
LAB_0089cd62: ;
  if ((param_2 & 2) != 0) {
    FUN_00899fb0((void *)((int)this + 0x18),*(undefined4 **)((int)this + 0x1c),
                 *(undefined4 **)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x1c));
  }
  if ((param_2 & 4) != 0) {
    FUN_0089ac80((void *)((int)this + 0x2c),*(void **)((int)this + 0x30),*(void **)(param_1 + 0x2c),
                 *(void **)(param_1 + 0x30));
  }
  if ((param_2 & 8) != 0) {
    FUN_0089a1b0((void *)((int)this + 0x40),*(undefined4 **)((int)this + 0x44),
                 *(undefined4 **)(param_1 + 0x40),*(undefined4 **)(param_1 + 0x44));
  }
  if ((param_2 & 0x10) != 0) {
    FUN_0089a370((void *)((int)this + 0x54),*(undefined4 **)((int)this + 0x58),
                 *(undefined4 **)(param_1 + 0x54),*(undefined4 **)(param_1 + 0x58));
  }
  return;
}

// FUN_0089d2b0 @ 0x0089d2b0 (SporeApp(V2).c:727003)
undefined4 * FUN_0089d2b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (this != param_1) {
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
    FUN_0089ae20(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}

// FUN_0089e040 @ 0x0089e040 (SporeApp(V2).c:727593)
undefined4 FUN_0089e040(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if (uVar1 < 0x2008) {
    if (uVar1 == 0x2007) {
      return 9;
    }
    if (uVar1 < 0x21) {
      if (uVar1 == 0x20) {
        return 5;
      }
      if (uVar1 == 9) {
        return 0x15;
      }
      if (uVar1 - 10 < 4) {
        return 0x14;
      }
    }
    else {
      if (uVar1 == 0xa0) {
        return 9;
      }
      if ((0x1fff < uVar1) && (uVar1 < 0x2007)) {
        return 5;
      }
    }
switchD_0089e0a2_default: ;
    return 0;
  }
  if (uVar1 < 0x2061) {
    if (uVar1 != 0x2060) {
      switch(uVar1) {
      case 0x2008: ;
      case 0x2009: ;
      case 0x200a: ;
        goto switchD_0089e0a2_caseD_2008;
      case 0x200b: ;
      case 0x200c: ;
        return 6;
      case 0x200d: ;
        break;
      default: ;
        goto switchD_0089e0a2_default;
      }
    }
  }
  else {
    if (uVar1 == 0x3000) {
switchD_0089e0a2_caseD_2008: ;
      return 5;
    }
    if (uVar1 != 0xfeff) {
      return 0;
    }
  }
  return 10;
}

// FUN_0089e0e0 @ 0x0089e0e0 (SporeApp(V2).c:727656)
uint FUN_0089e0e0(uint param_1_, uint param_2, int param_3_)
{
  ushort param_1 = (ushort)param_1_;
  char param_3 = (char)param_3_;
  uint uVar1;
  
  uVar1 = FUN_0089e040(param_1);
  if (param_3 != '\0') {
    return CONCAT31((int3)((uVar1 & param_2) >> 8),(uVar1 & param_2) == param_2);
  }
  return (uint)((uVar1 & param_2) != 0);
}

// EA_Text_GetMirrorChar @ 0x0089e110 (SporeApp(V2).c:727670)
ushort EA_Text_GetMirrorChar(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_01549bc8;
  if (-1 < DAT_01549bc8) {
    do {
      iVar1 = (iVar2 + iVar3) / 2;
      if (param_1 == *(ushort *)(PTR_DAT_01549bc4 + iVar1 * 4)) {
        return *(ushort *)(PTR_DAT_01549bc4 + iVar1 * 4 + 2);
      }
      if (param_1 < *(ushort *)(PTR_DAT_01549bc4 + iVar1 * 4)) {
        iVar2 = iVar1 + -1;
      }
      else {
        iVar3 = iVar1 + 1;
      }
    } while (iVar3 <= iVar2);
  }
  return param_1;
}

// EA_Text_CharCategoryLess @ 0x0089e5a0 (SporeApp(V2).c:727864) [ci_lift, unknown_ret]
undefined4 EA_Text_CharCategoryLess_ghidra(int param_1, int param_2, ushort *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 3;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(ushort *)(param_1 + iVar1 * 8) <= *param_3) {
        param_1 = param_1 + 8 + iVar1 * 8;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0089e5e0 @ 0x0089e5e0 (SporeApp(V2).c:727886) [frame, reloc_const]
undefined1 FUN_0089e5e0(uint param_1_)
{
  GHIDRA_FRAME(0x8);
  ushort param_1 = (ushort)param_1_;
  int iVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(ushort, 0x8)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_1;
  local_6 = 0;
  local_5 = 0;
  local_4 = 0;
  iVar1 = EA_Text_CharCategoryLess(((int)GIMG(0x154a1a0)),((int)GIMG(0x154b9f8)),&local_8);
  if (*(int *)(iVar1 + -4) == 0) {
    return *(undefined1 *)(iVar1 + -6);
  }
  iVar2 = (uint)param_1 - (uint)*(ushort *)(iVar1 + -8);
  if ((*(byte *)((iVar2 >> 3) + *(int *)(iVar1 + -4)) & (byte)(1 << ((byte)iVar2 & 7))) != 0) {
    return *(undefined1 *)(iVar1 + -5);
  }
  return *(undefined1 *)(iVar1 + -6);
}
#undef local_8
#undef local_6
#undef local_5
#undef local_4

// EA_Text_IsGraphemeExtend @ 0x0089e680 (SporeApp(V2).c:727913) [regvars]
int EA_Text_IsGraphemeExtend(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  byte bVar1;
  uint3 extraout_var;
  uint3 uVar2;
  
  bVar1 = FUN_0089e5e0(param_1);
  uVar2 = extraout_var;
  if ((1 << (bVar1 & 0x1f) & 0x1c00U) != 0) {
    uVar2 = 9;
    if (((param_1 != 0x94d) && (param_1 != 0xe3a)) && (param_1 != 0x34f)) {
      return 0x901;
    }
  }
  return (uint)uVar2 << 8;
}

// FUN_0089e6d0 @ 0x0089e6d0 (SporeApp(V2).c:727933) [regvars]
undefined1 FUN_0089e6d0(ushort *param_1, int param_2, int param_3)
{
  ushort *puVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar4;
  undefined1 uVar5;
  uint *puVar6;
  int iVar3;
  
  puVar1 = param_1 + param_3;
  uVar5 = 0;
  if (param_1 != puVar1) {
    puVar6 = (uint *)(param_2 + 8);
    do {
      cVar2 = FUN_0089e170(*param_1);
      iVar3 = CONCAT31(extraout_var,cVar2);
      uVar4 = (iVar3 << 7 ^ *puVar6) & 0xf80 ^ *puVar6;
      *puVar6 = uVar4;
      if ((iVar3 == 2) || (iVar3 == 5)) {
        uVar5 = 1;
      }
      if (iVar3 - 0xbU < 3) {
        *puVar6 = uVar4 & 0xfffff07f;
      }
      param_1 = param_1 + 1;
      puVar6 = puVar6 + 3;
    } while (param_1 != puVar1);
  }
  return uVar5;
}

// EA_Text_Bidi @ 0x0089ecd0 (SporeApp(V2).c:728266)
void EA_Text_Bidi(uint *param_1, ushort *param_2, int param_3, uint param_4)
{
  char cVar1;
  
  cVar1 = FUN_0089e6d0(param_2,param_3,param_4);
  if (cVar1 != '\0') {
    FUN_0089e740((int)param_1,param_3,param_4,0,0);
    FUN_0089e8e0((uint)param_1,param_3,param_4);
    FUN_0089eb00(param_1,param_3,param_4);
    FUN_0089ec70(param_3,param_4);
  }
  return;
}

// FUN_0089ed70 @ 0x0089ed70 (SporeApp(V2).c:728292)
void FUN_0089ed70(void *this, undefined2 *param_1)
{
  FUN_0093a700(*(int **)((int)this + 0x134),param_1,1,0);
  return;
}

// FUN_0089ed90 @ 0x0089ed90 (SporeApp(V2).c:728301) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0089ed90_ghidra(void *this, undefined2 *param_1, int param_2)
{
  return (undefined4)FUN_0093a700(*(int **)((int)this + 0x134),param_1,param_2,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0089ef10 @ 0x0089ef10 (SporeApp(V2).c:728390)
ushort FUN_0089ef10(void *this, uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)((int)this + 4);
  if (*(short *)this == 2) {
    uVar1 = 0;
    if (uVar3 != 0) {
      puVar2 = *(ushort **)((int)this + 8);
      do {
        if ((*puVar2 <= param_1) && (param_1 <= puVar2[1])) {
          return (*(ushort **)((int)this + 8))[uVar1 * 3 + 2];
        }
        uVar1 = uVar1 + 1;
        puVar2 = puVar2 + 3;
      } while (uVar1 < uVar3);
    }
  }
  else if (param_1 - uVar3 < (uint)*(ushort *)((int)this + 6)) {
    return *(ushort *)(*(int *)((int)this + 8) + (param_1 - uVar3) * 2);
  }
  return 0;
}

// EA_Text_OTFCoverage_GetCoverageIndex @ 0x0089ef80 (SporeApp(V2).c:728419)
uint EA_Text_OTFCoverage_GetCoverageIndex(void *this, uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  uint uVar1;
  ushort *puVar2;
  
  uVar1 = 0;
  if (*(short *)this == 2) {
    if (*(ushort *)((int)this + 2) != 0) {
      puVar2 = *(ushort **)((int)this + 4);
      while ((param_1 < *puVar2 || (puVar2[1] < param_1))) {
        uVar1 = uVar1 + 1;
        puVar2 = puVar2 + 3;
        if (*(ushort *)((int)this + 2) <= uVar1) {
          return 0xffffffff;
        }
      }
      return ((uint)*(ushort *)(*(int *)((int)this + 4) + uVar1 * 6 + 4) -
             (uint)*(ushort *)(*(int *)((int)this + 4) + uVar1 * 6)) + (uint)param_1;
    }
  }
  else if (*(ushort *)((int)this + 2) != 0) {
    puVar2 = *(ushort **)((int)this + 4);
    do {
      if (*puVar2 == param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < *(ushort *)((int)this + 2));
  }
  return 0xffffffff;
}

// FUN_0089f0d0 @ 0x0089f0d0 (SporeApp(V2).c:728516)
int * FUN_0089f0d0(void *param_1, int param_2)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 2 + 0xbU & 0xfffffff8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = AllocateNewBlock(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(uint *)((int)param_1 + 0xc) = (int)piVar1 + uVar3;
  *(uint *)((int)param_1 + 0x10) = (int)piVar1 + uVar3;
  *piVar1 = param_2;
  return piVar1 + 1;
}

// FUN_0089f120 @ 0x0089f120 (SporeApp(V2).c:728542)
int * FUN_0089f120(void *param_1, int param_2)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 6 + 0xbU & 0xfffffff8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = AllocateNewBlock(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(uint *)((int)param_1 + 0xc) = (int)piVar1 + uVar3;
  *(uint *)((int)param_1 + 0x10) = (int)piVar1 + uVar3;
  *piVar1 = param_2;
  return piVar1 + 1;
}

// FUN_0089f170 @ 0x0089f170 (SporeApp(V2).c:728568)
int * FUN_0089f170(void *param_1, int param_2)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 0x1c + 0xbU & 0xfffffff8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = AllocateNewBlock(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(uint *)((int)param_1 + 0xc) = (int)piVar1 + uVar3;
  *(uint *)((int)param_1 + 0x10) = (int)piVar1 + uVar3;
  *piVar1 = param_2;
  return piVar1 + 1;
}

// FUN_0089f1d0 @ 0x0089f1d0 (SporeApp(V2).c:728594)
int * FUN_0089f1d0(void *param_1, int param_2)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 8 + 8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = AllocateNewBlock(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(int **)((int)param_1 + 0xc) = piVar1 + param_2 * 2 + 2;
  *(int **)((int)param_1 + 0x10) = piVar1 + param_2 * 2 + 2;
  *piVar1 = param_2;
  return piVar1 + 1;
}

// FUN_0089f220 @ 0x0089f220 (SporeApp(V2).c:728620)
int * FUN_0089f220(void *param_1, int param_2)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 0x10 + 8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = AllocateNewBlock(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(int **)((int)param_1 + 0xc) = piVar1 + param_2 * 4 + 2;
  *(int **)((int)param_1 + 0x10) = piVar1 + param_2 * 4 + 2;
  *piVar1 = param_2;
  return piVar1 + 1;
}

// FUN_0089f270 @ 0x0089f270 (SporeApp(V2).c:728646)
int * FUN_0089f270(void *param_1, int param_2)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 0x20 + 8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = AllocateNewBlock(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(int **)((int)param_1 + 0xc) = piVar1 + param_2 * 8 + 2;
  *(int **)((int)param_1 + 0x10) = piVar1 + param_2 * 8 + 2;
  *piVar1 = param_2;
  return piVar1 + 1;
}

// FUN_0089f3c0 @ 0x0089f3c0 (SporeApp(V2).c:728715) [vcall_this]
void FUN_0089f3c0(int param_1)
{
  if (*(int **)(param_1 + 0x134) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x134) + 8))((void *)(*(int *)(param_1 + 0x134)));
    *(undefined4 *)(param_1 + 0x134) = 0;
  }
  FUN_00928dc0((void *)(param_1 + 0x138));
  FUN_00928dc0((void *)(param_1 + 0x138));
  return;
}

// FUN_008a0fc0 @ 0x008a0fc0 (SporeApp(V2).c:729777)
void FUN_008a0fc0(void *this, undefined4 *param_1, uint param_2, undefined2 *param_3)
{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  undefined2 *_Src;
  uint uVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 1) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 1;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar8 = iVar4 + param_2;
    if (uVar8 < uVar3) {
      uVar8 = uVar3;
    }
    if (uVar8 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar8 * 2,"EASTL",0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(local_8,*(void **)this,sVar7);
    puVar2 = (undefined4 *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    uVar1 = *param_3;
    if (param_2 != 0) {
      puVar9 = puVar2;
      for (uVar3 = param_2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = CONCAT22(uVar1,uVar1);
        puVar9 = puVar9 + 1;
      }
      for (uVar3 = (uint)((param_2 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar9 = uVar1;
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      }
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((undefined2 *)((int)puVar2 + param_2 * 2),param_1,sVar7);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar8 * 2);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 1;
    if (param_2 < uVar3) {
      _Src = (undefined2 *)((int)puVar2 + param_2 * -2);
      memcpy(puVar2,_Src,(int)puVar2 - (int)_Src);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 2;
      memmove((undefined2 *)((int)puVar2 + ((int)_Src - (int)param_1 >> 1) * -2),param_1,
              (int)_Src - (int)param_1);
      puVar2 = (undefined4 *)(param_2 * 2 + (int)param_1);
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      uVar8 = param_2 - uVar3;
      if (uVar8 != 0) {
        puVar9 = puVar2;
        for (uVar6 = uVar8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = CONCAT22(uVar1,uVar1);
          puVar9 = puVar9 + 1;
        }
        for (uVar6 = (uint)((uVar8 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined2 *)puVar9 = uVar1;
          puVar9 = (undefined4 *)((int)puVar9 + 2);
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar8 * 2;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 2;
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_008a12f0 @ 0x008a12f0 (SporeApp(V2).c:729945)
undefined4 * FUN_008a12f0(void *this, uint param_1, undefined2 *param_2)
{
  undefined4 *_Dst;
  
  _Dst = (undefined4 *)((int)this + 0x18);
  *(undefined4 **)((int)this + 0x10) = _Dst;
  *(int *)((int)this + 8) = (int)this + 0x818;
  *(undefined4 **)((int)this + 4) = _Dst;
  *(undefined4 **)this = _Dst;
  if (param_1 != 0) {
    FUN_008a0fc0(this,_Dst,param_1,param_2);
    return this;
  }
  memcpy(_Dst,_Dst,0);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 4);
  return this;
}

// FUN_008a1600 @ 0x008a1600 (SporeApp(V2).c:730063) [ci_lift, code_label, regvars, reloc_const_lab, vcall_this]
undefined4 FUN_008a1600_ghidra(void *this, int *param_1)
{
  extern uint LAB_0089ed20();
  extern uint LAB_0089ed40();
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x130) == '\0') {
    *(undefined1 *)((int)this + 0x130) = 1;
    FUN_00928b00((void *)((int)this + 0x138),0,0x200,((int)LAB_0089ed20),((int)LAB_0089ed40),*(uint *)((int)this + 0x15c))
    ;
    *(int **)((int)this + 0x134) = param_1;
    (**(code **)(*param_1 + 4))((void *)(param_1));
    in_EAX = FUN_0089edb0(this);
    if ((char)in_EAX != '\0') {
      EA_Text_OTF_ReadHead((int)this);
      FUN_008a1350(this);
      uVar1 = FUN_008a0ef0(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_008a1680 @ 0x008a1680 (SporeApp(V2).c:730088) [code_label]
void FUN_008a1680(int param_1, uint param_2, int param_3)
{
  extern uint LAB_008a185b();
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *local_4;
  
  uVar3 = 0;
  if (param_2 != 0) {
    local_4 = (undefined1 *)(param_3 + 4);
    uVar4 = uVar3;
joined_r0x008a16a6: ;
    do {
      if ((uVar3 == 0) || (uVar3 = uVar3 - 1, param_2 <= uVar3)) {
        uVar1 = 0;
      }
      else {
        uVar1 = (uint)*(ushort *)(param_1 + uVar3 * 2);
        if (uVar1 - 0x620 < 0xe0) {
          uVar1 = *(uint *)(&DAT_0142e580 + uVar1 * 4);
        }
        else {
          if (0x2f < uVar1 - 0x750) {
            uVar1 = (uint)(uVar1 == 0x200d);
            goto LAB_008a16f5;
          }
          uVar1 = *(uint *)(&DAT_0142e440 + uVar1 * 4);
        }
        if (uVar1 == 5) goto joined_r0x008a16a6;
      }
LAB_008a16f5: ;
      uVar3 = uVar4;
      if (uVar4 < param_2) {
        uVar5 = (uint)*(ushort *)(param_1 + uVar4 * 2);
        if (uVar5 - 0x620 < 0xe0) {
          uVar5 = *(uint *)(&DAT_0142e580 + uVar5 * 4);
        }
        else if (uVar5 - 0x750 < 0x30) {
          uVar5 = *(uint *)(&DAT_0142e440 + uVar5 * 4);
        }
        else {
          uVar5 = (uint)(uVar5 == 0x200d);
        }
      }
      else {
        uVar5 = 0;
      }
      do {
        uVar3 = uVar3 + 1;
        if (param_2 <= uVar3) {
          uVar2 = 0;
          break;
        }
        uVar2 = (uint)*(ushort *)(param_1 + uVar3 * 2);
        if (uVar2 - 0x620 < 0xe0) {
          uVar2 = *(uint *)(&DAT_0142e580 + uVar2 * 4);
        }
        else {
          if (0x2f < uVar2 - 0x750) {
            uVar2 = (uint)(uVar2 == 0x200d);
            break;
          }
          uVar2 = *(uint *)(&DAT_0142e440 + uVar2 * 4);
        }
      } while (uVar2 == 5);
      if (uVar5 == 5) {
LAB_008a185b: ;
        *local_4 = 0xe;
      }
      else if ((((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 2)) && (uVar5 == 4)) {
        *local_4 = 0xd;
      }
      else if ((uVar5 == 3) && (((uVar2 == 1 || (uVar2 == 4)) || (uVar2 == 2)))) {
        *local_4 = 7;
      }
      else if ((((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 2)) &&
              ((uVar5 == 2 && (((uVar2 == 1 || (uVar2 == 4)) || (uVar2 == 2)))))) {
        *local_4 = 0xb;
      }
      else if ((((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 2)) &&
              (((uVar5 == 2 && (uVar2 != 1)) && ((uVar2 != 4 && (uVar2 != 2)))))) {
        *local_4 = 0xd;
      }
      else {
        if (((((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 2)) || (uVar5 != 2)) ||
           (((uVar2 != 1 && (uVar2 != 4)) && (uVar2 != 2)))) goto LAB_008a185b;
        *local_4 = 7;
      }
      local_4 = local_4 + 8;
      uVar3 = uVar4 + 1;
      uVar4 = uVar3;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_008a1880 @ 0x008a1880 (SporeApp(V2).c:730189)
int FUN_008a1880(int param_1, int param_2, int param_3, uint param_4, uint param_5)
{
  int iVar1;
  short *psVar2;
  short *psVar3;
  uint uVar4;
  byte *pbVar5;
  
  psVar2 = (short *)(*(int *)(param_1 + 0x2c) + param_2 * 2);
  uVar4 = 0;
  psVar3 = psVar2;
  if (param_4 != 0) {
    pbVar5 = (byte *)(*(int *)(param_1 + 0x40) + param_2 * 8 + 5);
    while (psVar3 < (short *)(*(int *)(param_1 + 0x30) + -2)) {
      if (((param_5 & 1 << (*pbVar5 & 0x1f)) == 0) &&
         (iVar1 = uVar4 * 2, uVar4 = uVar4 + 1, *psVar3 != *(short *)(param_3 + iVar1))) {
        return -1;
      }
      psVar3 = psVar3 + 1;
      pbVar5 = pbVar5 + 8;
      if (param_4 <= uVar4) {
        return (int)psVar3 - (int)psVar2 >> 1;
      }
    }
    if (uVar4 < param_4) {
      return -1;
    }
  }
  return (int)psVar3 - (int)psVar2 >> 1;
}

// FUN_008a1900 @ 0x008a1900 (SporeApp(V2).c:730223) [vcall_this]
void FUN_008a1900(void *this, undefined2 *param_1, undefined2 *param_2)
{
  undefined2 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined2 **)((int)this + 4);
  if (puVar1 != *(undefined2 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -2) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 1) * -2),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 1;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_008a1991;
    }
  }
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                           ((void *)(*(int *)((int)this + 0xc)), local_4 * 2,0,*(undefined4 *)((int)this + 0x10));
LAB_008a1991: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined2 *)((int)pvVar4 + ((int)sVar3 >> 1) * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar2,(*(int *)((int)this + 8) - iVar2 >> 1) * 2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 1) * 2);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 2);
  return;
}

// FUN_008a1a10 @ 0x008a1a10 (SporeApp(V2).c:730282) [ci_lift, regvars, vcall_this]
void FUN_008a1a10_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_ESI;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_008a1ab8;
    }
  }
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0xc) + 8))
                     ((void *)(*(int *)((int)this + 0xc)), iVar2 * 8,0,*(undefined4 *)((int)this + 0x10));
LAB_008a1ab8: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar1,(*(int *)((int)this + 8) - iVar1 >> 3) * 8);
    iVar2 = unaff_ESI;
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_008a1b30 @ 0x008a1b30 (SporeApp(V2).c:730348)
int FUN_008a1b30(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x18))) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x60;
    param_3 = param_3 + 0x60;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_008a1c20 @ 0x008a1c20 (SporeApp(V2).c:730397)
void FUN_008a1c20(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x60) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x18))) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_008a1db0 @ 0x008a1db0 (SporeApp(V2).c:730476)
void FUN_008a1db0(void *this, void *param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  pvVar3 = *(void **)this;
  uVar5 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)pvVar3 >> 2) < uVar5) {
    pvVar3 = FUN_00957b60(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    pvVar1 = (void *)((int)pvVar3 + uVar5 * 4);
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = pvVar1;
    *(void **)((int)this + 4) = pvVar1;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)pvVar3 >> 2;
  if (uVar5 <= uVar4) {
    pvVar3 = memcpy(pvVar3,param_1,param_2 - (int)param_1);
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + uVar5 * 4);
    return;
  }
  pvVar1 = (void *)((int)param_1 + uVar4 * 4);
  memcpy(pvVar3,param_1,(int)pvVar1 - (int)param_1);
  pvVar3 = memcpy(*(void **)((int)this + 4),pvVar1,param_2 - (int)pvVar1);
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + (param_2 - (int)pvVar1 >> 2) * 4);
  return;
}

// FUN_008a2380 @ 0x008a2380 (SporeApp(V2).c:730750) [ci_lift, unknown_ret]
undefined4 FUN_008a2380_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  void *_Src;
  void *_Dst;
  int *piVar1;
  int *piVar2;
  
  if (param_1 != param_2) {
    piVar1 = param_1 + 2;
    piVar2 = param_3 + 3;
    do {
      *param_3 = *param_1;
      piVar2[-2] = piVar1[-1];
      if (piVar2 + -1 != piVar1) {
        _Src = (void *)*piVar2;
        _Dst = (void *)piVar2[-1];
        memcpy(_Dst,_Src,0);
        *piVar2 = *piVar2 + ((int)_Src - (int)_Dst >> 2) * -4;
        FUN_008a1db0(piVar2 + -1,(void *)*piVar1,piVar1[1]);
      }
      param_1 = param_1 + 0x18;
      param_3 = param_3 + 0x18;
      piVar2 = piVar2 + 0x18;
      piVar1 = piVar1 + 0x18;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008a2420 @ 0x008a2420 (SporeApp(V2).c:730782)
void FUN_008a2420(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != param_1) {
    piVar2 = (int *)(param_2 + 8);
    piVar4 = param_3 + 3;
    do {
      puVar1 = (undefined4 *)(param_2 + -0x60);
      param_2 = param_2 + -0x60;
      param_3 = param_3 + -0x18;
      piVar3 = piVar2 + -0x18;
      piVar5 = piVar4 + -0x18;
      *param_3 = *puVar1;
      piVar4[-0x1a] = piVar2[-0x19];
      if (piVar4 + -0x19 != piVar3) {
        _Src = (void *)*piVar5;
        _Dst = (void *)piVar4[-0x19];
        memcpy(_Dst,_Src,0);
        *piVar5 = *piVar5 + ((int)_Src - (int)_Dst >> 2) * -4;
        FUN_008a1db0(piVar4 + -0x19,(void *)*piVar3,piVar2[-0x17]);
      }
      piVar2 = piVar3;
      piVar4 = piVar5;
    } while (param_2 != param_1);
  }
  return;
}

// FUN_008a24c0 @ 0x008a24c0 (SporeApp(V2).c:730820)
undefined4 * FUN_008a24c0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  iVar1 = (int)this + 0x20;
  *(int *)((int)this + 0x18) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x60;
  FUN_008a1db0((int *)((int)this + 8),(void *)param_1[2],param_1[3]);
  return this;
}

// FUN_008a2500 @ 0x008a2500 (SporeApp(V2).c:730838)
int * FUN_008a2500(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x18) {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar1 = puVar2 + 8;
      puVar2[6] = puVar1;
      puVar2[3] = puVar1;
      puVar2[2] = puVar1;
      puVar2[4] = puVar2 + 0x18;
      FUN_008a1db0(puVar2 + 2,(void *)param_2[2],param_2[3]);
    }
    *param_1 = *param_1 + 0x60;
  }
  return param_1;
}

// FUN_008a2570 @ 0x008a2570 (SporeApp(V2).c:730864)
void FUN_008a2570(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  void *_Src;
  void *_Dst;
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = param_1 + 3;
    do {
      *param_1 = *param_3;
      piVar1[-2] = param_3[1];
      if (piVar1 + -1 != param_3 + 2) {
        _Src = (void *)*piVar1;
        _Dst = (void *)piVar1[-1];
        memcpy(_Dst,_Src,0);
        *piVar1 = *piVar1 + ((int)_Src - (int)_Dst >> 2) * -4;
        FUN_008a1db0(piVar1 + -1,(void *)param_3[2],param_3[3]);
      }
      param_1 = param_1 + 0x18;
      piVar1 = piVar1 + 0x18;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_008a2600 @ 0x008a2600 (SporeApp(V2).c:730892)
void FUN_008a2600(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_1 + 0x20;
    do {
      if (iVar1 != 0x20) {
        *(undefined4 *)(iVar1 + -0x20) = *param_3;
        *(undefined4 *)(iVar1 + -0x1c) = param_3[1];
        *(int *)(iVar1 + -8) = iVar1;
        *(int *)(iVar1 + -0x14) = iVar1;
        *(int *)(iVar1 + -0x18) = iVar1;
        *(int *)(iVar1 + -0x10) = iVar1 + 0x40;
        FUN_008a1db0((int *)(iVar1 + -0x18),(void *)param_3[2],param_3[3]);
      }
      param_2 = param_2 + -1;
      iVar1 = iVar1 + 0x60;
    } while (param_2 != 0);
  }
  return;
}

// FUN_008a2660 @ 0x008a2660 (SporeApp(V2).c:730918)
undefined4 * FUN_008a2660(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 8;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-7] = param_1[1];
        puVar1[-2] = puVar1;
        puVar1[-5] = puVar1;
        puVar1[-6] = puVar1;
        puVar1[-4] = puVar1 + 0x10;
        FUN_008a1db0(puVar1 + -6,(void *)param_1[2],param_1[3]);
      }
      param_1 = param_1 + 0x18;
      param_3 = param_3 + 0x18;
      puVar1 = puVar1 + 0x18;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_008a26d0 @ 0x008a26d0 (SporeApp(V2).c:730946)
undefined4 * FUN_008a26d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_008a2380(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_008a1c20(uVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x60;
  return param_1;
}

// FUN_008a2720 @ 0x008a2720 (SporeApp(V2).c:730961) [frame]
void FUN_008a2720(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_60 GHIDRA_FARR(undefined4, [2], 0x60)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_48 GHIDRA_FVAR(int, 0x48)
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x60) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x60;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x60,"EASTL",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_008a2660(puVar6,param_1,puVar4);
    FUN_008a1b30((int)puVar6,(int)puVar2,(int)puVar4);
    FUN_008a2600((int)param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 0x18;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_008a2660(puVar2,*(undefined4 **)((int)this + 4),puVar6);
    FUN_008a1b30((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 0x18;
  }
  else if (param_2 != 0) {
    FUN_008a24c0(local_60,param_3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x60;
    if (uVar3 < uVar5) {
      FUN_008a2500((int *)&param_3,puVar4 + uVar3 * -0x18,puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x60;
      FUN_008a2420((int)param_1,(int)(puVar4 + uVar3 * -0x18),puVar4);
      FUN_008a2570(puVar6,puVar6 + uVar3 * 0x18,local_60);
    }
    else {
      FUN_008a2600((int)puVar4,uVar3 - uVar5,local_60);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x60;
      FUN_008a2500((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x60;
      FUN_008a2570(puVar6,puVar4,local_60);
    }
    if ((local_58 != 0) && (local_58 != local_48)) {
      FUN_00f47380(local_58);
      return;
    }
  }
  return;
}
#undef local_60
#undef local_58
#undef local_48

// FUN_008a2950 @ 0x008a2950 (SporeApp(V2).c:731037) [frame]
void FUN_008a2950(void *this, uint param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  undefined4 *puVar2;
#define local_60 GHIDRA_FARR(undefined4, [2], 0x60)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x60) < param_1) {
    local_60[0] = 0;
    local_58 = local_40;
    local_54 = local_40;
    FUN_008a2720(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x60,local_60);
    if ((local_58 != (undefined1 *)0x0) && (local_58 != local_40)) {
      FUN_00f47380((int)local_58);
      return;
    }
  }
  else {
    FUN_008a26d0(this,(undefined4 *)(param_1 * 0x60 + iVar1),puVar2);
  }
  return;
}
#undef local_60
#undef local_58
#undef local_54
#undef local_40

// FUN_008a2fe0 @ 0x008a2fe0 (SporeApp(V2).c:731289) [vcall_this]
void FUN_008a2fe0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -8;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -8;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -8;
      puVar5 = puVar5 + -8;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  iVar3 = (int)puVar1 - *(int *)this >> 5;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_008a3091;
    }
  }
  local_4 = (undefined4 *)
            (**(code **)(**(int **)((int)this + 0xc) + 8))
                      ((void *)(*(int *)((int)this + 0xc)), iVar3 << 5,0,*(undefined4 *)((int)this + 0x10));
LAB_008a3091: ;
  puVar1 = (undefined4 *)FUN_00c033a0(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_00c033a0(param_1,*(undefined4 **)((int)this + 4),puVar1 + 8);
  iVar4 = *(int *)this;
  if (iVar4 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar4,(*(int *)((int)this + 8) - iVar4 >> 5) << 5);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_4;
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 8;
  return;
}

// FUN_008a37e0 @ 0x008a37e0 (SporeApp(V2).c:731666) [ci_lift, frame, unknown_ret]
undefined4 FUN_008a37e0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    local_40[0] = *(ushort *)(*(int *)((int)this + 0x41c) + param_1 * 2);
    FUN_008a3480(this,param_1,1,local_40,1,3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40

// FUN_008a3830 @ 0x008a3830 (SporeApp(V2).c:731680) [frame]
int FUN_008a3830(int param_1, uint param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
#define local_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  uVar1 = 0;
  uVar4 = 0;
  *param_5 = 0;
  if (param_2 != 0) {
    do {
      uVar3 = *(ushort *)(param_1 + uVar1 * 2);
      if ((uVar1 == 0) && ((&DAT_0142fcd0)[uVar3] == '\x02')) {
        local_40[uVar4] = uVar3;
        uVar4 = uVar4 + 1;
        uVar3 = 0x25cc;
      }
      local_40[uVar4] = uVar3;
      uVar1 = uVar1 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar1 < param_2);
  }
  uVar1 = 0;
  if (uVar4 != 0) {
    do {
      iVar2 = Typesetter_GetGlyphsForChar((short *)(local_40 + uVar1),uVar4 - uVar1,param_3,
                           (undefined2 *)(param_4 + *param_5 * 2),param_5,&DAT_01430248,4);
      uVar1 = uVar1 + iVar2;
    } while (uVar1 < uVar4);
  }
  return *param_5;
}
#undef local_40

// FUN_008a38d0 @ 0x008a38d0 (SporeApp(V2).c:731718) [frame]
void FUN_008a38d0(void *this, uint param_1, uint param_2, ushort *param_3, uint param_4)
{
  GHIDRA_FRAME(0x50);
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(undefined2, [32], 0x40)
  
  local_48 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  uVar3 = 0;
  local_44 = 0;
  if (param_4 != 0) {
    do {
      puVar1 = param_3 + uVar3;
      local_4c = local_44;
      if (*param_3 - 0x590 < 0x70) {
        uVar2 = FUN_008a3830((int)puVar1,param_4 - uVar3,local_48,(int)(local_40 + local_44),
                             &local_4c);
      }
      else {
        uVar2 = Typesetter_GetGlyphsForChar((short *)puVar1,param_4 - uVar3,local_48,local_40 + local_44,&local_4c,
                             0,0);
      }
      FUN_008a3110(this,param_1,param_2,(short *)puVar1,uVar2,(int)(local_40 + local_44),
                   local_4c - local_44,(*(int *)(local_48 + 8) << 0x10) >> 0x1c);
      FUN_008a2d60(this,uVar3 + param_1,uVar2);
      local_44 = local_4c;
      uVar3 = uVar3 + uVar2;
    } while (uVar3 < param_4);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40

// FUN_008a39c0 @ 0x008a39c0 (SporeApp(V2).c:731756) [code_label]
uint FUN_008a39c0(void *this, int param_1, int param_2, ushort *param_3, uint *param_4)
{
  extern uint LAB_008a3a34();
  extern uint LAB_008a3a63();
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  bool bVar5;
  
  *param_4 = 0;
  iVar2 = *(int *)((int)this + 0x41c);
  puVar4 = (ushort *)(iVar2 + param_1 * 2);
  while( true ) {
    if (((ushort *)(iVar2 + param_2 * 2) <= puVar4) || (0x1f < *param_4)) goto LAB_008a3a63;
    uVar1 = *puVar4;
    uVar3 = (uint)uVar1;
    bVar5 = 0x6f < uVar3 - 0x590;
    if (bVar5) break;
    if (*param_4 == 0) {
      if ((1 << ((&DAT_0142fcd0)[uVar3] & 0x1f) & 0xcU) != 0) break;
      *param_3 = uVar1;
      *param_4 = *param_4 + 1;
      if (*param_4 != 0) goto LAB_008a3a34;
    }
    else {
LAB_008a3a34: ;
      if (*(int *)(&DAT_014302d0 +
                  ((uint)(byte)(&DAT_0142fcd0)[uVar3] + (uint)(byte)(&DAT_0142fcd0)[*param_3] * 4) *
                  4) == 0) goto LAB_008a3a63;
    }
    param_3[*param_4] = uVar1;
    *param_4 = *param_4 + 1;
    puVar4 = puVar4 + 1;
  }
  if (*param_4 == 0) {
    if (!bVar5) {
      *param_3 = uVar1;
      *param_4 = *param_4 + 1;
      return *param_4;
    }
    uVar3 = FUN_008a2ee0(this,param_1,param_2,param_3,param_4);
    return uVar3;
  }
LAB_008a3a63: ;
  return *param_4;
}

// FUN_008a3ab0 @ 0x008a3ab0 (SporeApp(V2).c:731805) [ci_lift, frame, unknown_ret]
undefined4 FUN_008a3ab0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  uint uVar2;
  uint uVar3;
#define local_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = FUN_008a39c0(this,uVar3,uVar1,local_40,&param_1);
    FUN_008a38d0(this,uVar3,uVar2,local_40,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40
