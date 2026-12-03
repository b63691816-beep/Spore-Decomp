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

// FUN_0089aed0 @ 0x0089aed0 (SporeApp(V2).c:725260) [frame]
void FUN_0089aed0(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)*param_2;
  if (piVar1 != param_2) {
    do {
      local_4 = (float)piVar1[3];
      local_8 = (float)piVar1[2];
      if ((*param_1 < local_4 + 0.2) && (local_8 < param_1[1] + 0.2)) {
        pfVar2 = param_1;
        if (local_8 <= *param_1) {
          pfVar2 = &local_8;
        }
        pfVar3 = param_1 + 1;
        local_8 = *pfVar2;
        if (*pfVar3 <= local_4) {
          pfVar3 = &local_4;
        }
        local_4 = *pfVar3;
        piVar1 = *(int **)(*piVar1 + 4);
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        if (((int *)param_2[4] <= piVar1) && (piVar1 < (int *)param_2[5])) {
          *piVar1 = param_2[2];
          param_2[2] = (int)piVar1;
          FUN_0089aed0(&local_8,param_2);
          return;
        }
        FUN_00f47380((int)piVar1);
        FUN_0089aed0(&local_8,param_2);
        return;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != param_2);
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(param_2[6],"EASTL",0);
  }
  else {
    param_2[2] = *piVar1;
  }
  if ((float *)(piVar1 + 2) != (float *)0x0) {
    piVar1[2] = (int)*param_1;
    piVar1[3] = (int)param_1[1];
  }
  *piVar1 = (int)param_2;
  piVar1[1] = param_2[1];
  *(int **)param_2[1] = piVar1;
  param_2[1] = (int)piVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_0089b010 @ 0x0089b010 (SporeApp(V2).c:725321)
undefined4 * FUN_0089b010(undefined4 *param_1)
{
  param_1[3] = 0x1e;
  param_1[4] = 0;
  FUN_0089a570(param_1 + 5);
  *(undefined1 *)(param_1 + 0x3d) = 1;
  sym_0TextStyle((undefined2 *)(param_1 + 0x3e));
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0xde) = 0;
  *(undefined1 *)((int)param_1 + 0x379) = 0;
  *(undefined1 *)((int)param_1 + 0x37a) = 0;
  *(undefined1 *)((int)param_1 + 0x371) = 1;
  param_1[0xdd] = 0x3f800000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}

// FUN_0089b080 @ 0x0089b080 (SporeApp(V2).c:725343)
void FUN_0089b080(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x30);
  pvVar2 = *(void **)(param_1 + 0x2c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)pvVar1 - (int)pvVar2 >> 1) * -2;
  erase_0a5f80((undefined4 *)(param_1 + 0x40),*(undefined4 **)(param_1 + 0x40),
               *(undefined4 **)(param_1 + 0x44));
  eastl_sp_vector_allocator_erase_c5ef70((void *)(param_1 + 0x54),*(undefined4 **)(param_1 + 0x54),
               *(undefined4 **)(param_1 + 0x58));
  pvVar1 = *(void **)(param_1 + 0x6c);
  pvVar2 = *(void **)(param_1 + 0x68);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x80);
  pvVar2 = *(void **)(param_1 + 0x7c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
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

// FUN_0089b1e0 @ 0x0089b1e0 (SporeApp(V2).c:725415)
void FUN_0089b1e0(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0089a5d0((void *)((int)this + 0x3d0));
  iVar1 = *(int *)((int)this + 0x3d4);
  *(undefined4 *)(iVar1 + -0x2c) = 0;
  uVar2 = *(undefined4 *)((int)this + 0x40c);
  *(undefined4 *)(iVar1 + -0x24) = param_2;
  *(undefined4 *)(iVar1 + -0x28) = uVar2;
  *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)((int)this + 0x3bc);
  *(undefined4 *)(iVar1 + -0x1c) = param_1;
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  *(int *)((int)this + 0x40c) = *(int *)((int)this + 0x40c) + *(int *)(iVar1 + -0x24);
  if (*(int *)((int)this + 0x414) == 2) {
    *(undefined4 *)((int)this + 0x414) = 0;
  }
  return;
}

// FUN_0089b250 @ 0x0089b250 (SporeApp(V2).c:725439)
void FUN_0089b250(void *this, undefined4 param_1, undefined4 *param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  int iVar1;
  undefined4 uVar2;
  
  FUN_0089a5d0((void *)((int)this + 0x3d0));
  iVar1 = *(int *)((int)this + 0x3d4);
  *(undefined4 *)(iVar1 + -0x2c) = 1;
  *(undefined4 *)(iVar1 + -0x28) = *(undefined4 *)((int)this + 0x40c);
  *(uint *)(iVar1 + -0x24) = (param_3 != '\0') + 1 + (uint)(param_4 != '\0');
  *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)((int)this + 0x3bc);
  *(undefined4 *)(iVar1 + -0x1c) = param_1;
  *(undefined4 *)(iVar1 + -0x18) = *param_2;
  *(undefined4 *)(iVar1 + -0x14) = param_2[1];
  *(undefined4 *)(iVar1 + -0x10) = param_2[2];
  *(undefined4 *)(iVar1 + -0xc) = param_2[3];
  uVar2 = param_2[4];
  *(char *)(iVar1 + -4) = param_3;
  *(undefined4 *)(iVar1 + -8) = uVar2;
  *(char *)(iVar1 + -3) = param_4;
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  *(int *)((int)this + 0x40c) = *(int *)((int)this + 0x40c) + *(int *)(iVar1 + -0x24);
  if (*(int *)((int)this + 0x414) == 2) {
    *(undefined4 *)((int)this + 0x414) = 0;
  }
  return;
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

// FUN_0089b360 @ 0x0089b360 (SporeApp(V2).c:725492)
void FUN_0089b360(void *this, ushort *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_0089b140(this,param_1);
  *(undefined4 *)((int)this + 0x3bc) = uVar1;
  return;
}

// FUN_0089b380 @ 0x0089b380 (SporeApp(V2).c:725504) [ci_lift, frame, unknown_ret]
undefined4 FUN_0089b380_ghidra(void *this, uint param_1_, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  ushort param_1 = (ushort)param_1_;
  char param_3 = (char)param_3_;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_3 != '\0') && (param_1 == 0xfffc)) {
    param_1 = 0xfffd;
  }
  iVar5 = *(int *)((int)this + 0x420) - *(int *)((int)this + 0x41c) >> 1;
  FUN_00898a90((int *)((int)this + 0x41c),param_1);
  puVar1 = *(undefined4 **)((int)this + 0x434);
  if (puVar1 < *(undefined4 **)((int)this + 0x438)) {
    *(undefined4 **)((int)this + 0x434) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_008992d0((int *)((int)this + 0x430),puVar1,&local_c);
  }
  iVar2 = *(int *)((int)this + 0x434);
  if (iVar5 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)((int)this + 0x430) + -0xc + iVar5 * 0xc;
  }
  *(undefined4 *)(iVar2 + -0xc) = param_2;
  uVar3 = FUN_00893fc0(param_1);
  *(uint *)(iVar2 + -4) = *(uint *)(iVar2 + -4) ^ (*(uint *)(iVar2 + -4) ^ uVar3) & 0x7f;
  switch((*(int *)(iVar2 + -4) << 0x19) >> 0x19) {
  case 2: ;
  case 4: ;
  case 6: ;
  case 0xe: ;
  case 0x16: ;
  case 0x18: ;
  case 0x1d: ;
  case 0x32: ;
    *(undefined1 *)((int)this + 0x524) = 1;
  }
  if (iVar4 != 0) {
    *(uint *)(iVar2 + -4) =
         *(uint *)(iVar2 + -4) ^
         ((uint)(*(ushort *)(*(int *)((int)this + 0x41c) + -2 + iVar5 * 2) - 0x200c < 2) * 0x10000 ^
         *(uint *)(iVar2 + -4)) & 0x10000;
    *(uint *)(iVar4 + 8) =
         *(uint *)(iVar4 + 8) ^
         ((uint)(param_1 - 0x200c < 2) * 0x20000 ^ *(uint *)(iVar4 + 8)) & 0x20000;
    *(uint *)(iVar2 + -4) = *(uint *)(iVar2 + -4) & 0xfffdffff;
    return GHIDRA_UNKNOWN_RET;
  }
  *(uint *)(iVar2 + -4) = *(uint *)(iVar2 + -4) & 0xfffcffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0089b520 @ 0x0089b520 (SporeApp(V2).c:725574) [frame]
void FUN_0089b520(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)param_1 + 0x41c) != *(int *)((int)param_1 + 0x420)) {
    FUN_0089b080((int)param_1 + 0x418);
    local_20 = **(int **)((int)param_1 + 0x430);
    uVar5 = 0;
    uVar3 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
    local_1c = 0;
    if (uVar3 != 0) {
      local_24 = 1;
      iVar6 = 0;
      do {
        bVar8 = local_24 == uVar3;
        iVar1 = *(int *)(iVar6 + *(int *)((int)param_1 + 0x430));
        if (bVar8) {
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 0xc;
          local_24 = local_24 + 1;
        }
        if ((local_20 != iVar1) || (bVar8)) {
          FUN_00898630(param_1,local_1c,uVar5);
          local_20 = iVar1;
          local_1c = uVar5;
        }
        local_24 = local_24 + 1;
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (uVar5 < uVar3);
    }
    if (*(char *)((int)param_1 + 0x524) == '\0') {
      puVar2 = *(undefined4 **)((int)param_1 + 0x4d0);
      uVar3 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
      local_10 = 0x1e;
      local_c = 0;
      local_8 = 0;
      local_4 = uVar3;
      if (puVar2 < *(undefined4 **)((int)param_1 + 0x4d4)) {
        *(undefined4 **)((int)param_1 + 0x4d0) = puVar2 + 4;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0x1e;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = uVar3;
          FUN_008a3430(param_1,0,uVar3);
          return;
        }
      }
      else {
        FUN_008996d0((void *)((int)param_1 + 0x4cc),puVar2,&local_10);
      }
      FUN_008a3430(param_1,0,uVar3);
      return;
    }
    puVar2 = *(undefined4 **)((int)param_1 + 0x4d0);
    if (puVar2 < *(undefined4 **)((int)param_1 + 0x4d4)) {
      *(undefined4 **)((int)param_1 + 0x4d0) = puVar2 + 4;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0xffffffff;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
      }
    }
    else {
      local_10 = -1;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      FUN_008996d0((undefined4 *)((int)param_1 + 0x4cc),puVar2,&local_10);
    }
    iVar6 = *(int *)(*(int *)((int)param_1 + 0x430) + 8);
    piVar4 = *(int **)((int)param_1 + 0x4cc);
    local_18 = 0;
    local_20 = (iVar6 << 0x10) >> 0x1c;
    uVar5 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
    uVar7 = 0;
    uVar3 = (iVar6 << 0x19) >> 0x19;
    local_14 = 0;
    bVar8 = uVar5 != 0;
    do {
      if (bVar8) {
        local_24 = (*(int *)(*(int *)((int)param_1 + 0x430) + 8 + local_14) << 0x19) >> 0x19;
      }
      else {
        local_24 = -1;
      }
      if (uVar7 < uVar5) {
        iVar6 = (*(int *)(*(int *)((int)param_1 + 0x430) + 8 + local_14) << 0x10) >> 0x1c;
      }
      else {
        iVar6 = -1;
      }
      bVar8 = iVar6 != local_20;
      if (((uVar7 == uVar5) || (local_24 != uVar3)) || (bVar8)) {
        piVar4[1] = local_20;
        *piVar4 = uVar3;
        piVar4[3] = uVar7;
        FUN_008976b0(param_1,uVar3,local_18,uVar7);
        uVar3 = local_24;
        local_20 = iVar6;
        local_18 = uVar7;
        if ((bVar8) && (uVar7 != uVar5)) {
          piVar4 = *(int **)((int)param_1 + 0x4d0);
          local_10 = local_24;
          local_c = iVar6;
          local_8 = uVar7;
          local_4 = uVar7;
          if (piVar4 < *(int **)((int)param_1 + 0x4d4)) {
            *(int **)((int)param_1 + 0x4d0) = piVar4 + 4;
            if (piVar4 != (int *)0x0) {
              *piVar4 = local_24;
              piVar4[1] = iVar6;
              piVar4[2] = uVar7;
              piVar4[3] = uVar7;
            }
          }
          else {
            FUN_008996d0((void *)((int)param_1 + 0x4cc),piVar4,&local_10);
          }
          piVar4 = (int *)(*(int *)((int)param_1 + 0x4d0) + -0x10);
        }
      }
      uVar7 = uVar7 + 1;
      local_14 = local_14 + 0xc;
      bVar8 = uVar7 < uVar5;
    } while (uVar7 <= uVar5);
  }
  return;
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

// FUN_0089b7e0 @ 0x0089b7e0 (SporeApp(V2).c:725727) [frame, reloc_const_scaled]
void FUN_0089b7e0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  short *psVar4;
  
  if (*(int *)(param_1 + 0x4cc) == *(int *)(param_1 + 0x4d0)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x4d0);
  uVar5 = *(uint *)(iVar1 + -0xc) & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  if (uVar5 != *(uint *)(param_1 + 0x14)) {
    psVar3 = (short *)&DAT_0142ef80;
    do {
      psVar4 = psVar3;
      psVar3 = psVar4 + 1;
    } while (*psVar3 != 0);
    iVar2 = *(int *)(param_1 + 0x41c);
    iVar6 = *(int *)(param_1 + 0x420) - iVar2 >> 1;
    if ((iVar6 == 0) ||
       (iVar6 = FUN_00897a60(iVar2 + 2 + (iVar6 + -1) * 2,iVar2,(short *)&DAT_0142ef80,
                             (short *)(&DAT_0142ef80 + ((int)(psVar4 + -(int)(((uint)GIMG(0x142ef80) - 0x2u) / 2u)) >> 1) * 2)),
       iVar6 == iVar2)) {
      local_8 = -1;
    }
    else {
      local_8 = (iVar6 - iVar2) + -2 >> 1;
    }
    if (local_8 != (*(int *)(param_1 + 0x420) - iVar2 >> 1) + -1) {
      if (local_8 == -1) {
        *(int *)(param_1 + 0x4d0) = *(int *)(param_1 + 0x4d0) + -0x10;
        local_8 = 0;
      }
      else {
        local_8 = local_8 + 1;
        *(int *)(iVar1 + -4) = local_8;
      }
      local_c = *(undefined4 *)(param_1 + 0x14);
      local_4 = *(int *)(param_1 + 0x420) - *(int *)(param_1 + 0x41c) >> 1;
      local_10 = 0xffffffff;
      FUN_0089a620((void *)(param_1 + 0x4cc),&local_10);
    }
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0089b900 @ 0x0089b900 (SporeApp(V2).c:725787) [ci_lift, frame, regvars, stackref, unknown_ret]
undefined4 FUN_0089b900_ghidra(int param_1)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0x00000000;
  short *psVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
#define local_120 GHIDRA_FVAR(uint, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(uint *, 0x118)
#define local_114 GHIDRA_FVAR(uint *, 0x114)
#define local_100 GHIDRA_FARR(uint, [64], 0x100)
  
  local_11c = *(float *)(param_1 + 0x3c0) - *(float *)(param_1 + 0x4b4);
  if (0.0 <= local_11c) {
    uVar7 = *(uint *)(param_1 + 0x4ac);
    local_120 = 0;
    puVar5 = local_100;
    local_118 = local_100;
    local_114 = local_100;
    if (uVar7 != 0) {
      do {
        psVar1 = (short *)(*(int *)(param_1 + 0x41c) + local_120 * 2);
        sVar2 = *psVar1;
        if ((((sVar2 == 0x20) || (sVar2 == 0xa0)) || (sVar2 == 0x3000)) ||
           (((puVar6 = puVar5, sVar2 == 0x200b && (local_120 != 0)) &&
            ((ushort)psVar1[-1] - 0xe00 < 0x80)))) {
          if (puVar5 < &stack0x00000000) {
            local_114 = puVar5 + 1;
            puVar6 = local_114;
            if (puVar5 != (uint *)0x0) {
              *puVar5 = local_120;
            }
          }
          else {
            FUN_00899480(&local_118,puVar5,&local_120);
            puVar6 = local_114;
          }
        }
        local_120 = local_120 + 1;
        puVar5 = puVar6;
      } while (local_120 < uVar7);
      if (local_118 != puVar6) {
        uVar7 = (int)puVar6 - (int)local_118 >> 2;
        fVar3 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_11c = local_11c / fVar3;
        uVar8 = 0;
        local_120 = uVar7;
        if (uVar7 != 0) {
          do {
            if (local_118[uVar8] + 1 <
                (uint)(*(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2)) {
              iVar4 = *(int *)(*(int *)(param_1 + 0x480) + (local_118[uVar8] + 1) * 4);
            }
            else {
              iVar4 = *(int *)(param_1 + 0x448) - *(int *)(param_1 + 0x444) >> 1;
            }
            FUN_00897b40((void *)(param_1 + 0x418),local_11c,0.0,iVar4,
                         *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar7);
        }
      }
    }
    if ((local_118 != (uint *)0x0) && (local_118 != local_100)) {
      FUN_00f47380((int)local_118);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_100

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

// FUN_0089bea0 @ 0x0089bea0 (SporeApp(V2).c:726100) [frame]
void FUN_0089bea0(float *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  void *this;
  float *pfVar3;
#define local_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this = param_2;
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = param_1[3];
  pfVar1 = (float *)((int)param_2 + 4);
  pfVar3 = *(float **)((int)param_2 + 8);
  while (pfVar3 != pfVar1) {
    if ((((pfVar3[5] != local_c) || (pfVar3[7] != local_4)) || (fVar2 = pfVar3[4], local_8 < fVar2))
       || (pfVar3[6] < local_10)) {
      pfVar3 = (float *)eastl_RBTreeIncrement((int *)pfVar3);
    }
    else {
      if (fVar2 < local_10) {
        local_10 = fVar2;
      }
      if (local_8 < pfVar3[6]) {
        local_8 = pfVar3[6];
      }
      FUN_00898b20(this,&param_1,(int *)pfVar3);
      pfVar3 = param_1;
    }
  }
  param_1 = (float *)((uint)param_1 & 0xffffff00);
  FUN_0089a7d0(this,local_18,&local_10);
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0089bf70 @ 0x0089bf70 (SporeApp(V2).c:726143) [ci_lift]
undefined4 * FUN_0089bf70_ghidra(void *this, int param_1)
{
  undefined4 *this_00;
  undefined4 uVar1;
  
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  this_00 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *this_00 = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0xc) = &DAT_01667bae;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 100) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = uVar1;
  *(undefined4 *)((int)this + 0x8c) = 0;
  uVar1 = GetAllocator_083300();
  *(undefined4 *)this = uVar1;
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x88) = uVar1;
  if ((undefined4 *)(param_1 + 4) != this_00) {
    FUN_008888b0(this_00,*(void **)(param_1 + 4),*(int **)(param_1 + 8));
  }
  FUN_00898fc0((undefined4 *)((int)this + 0x18),(int *)(param_1 + 0x18));
  FUN_0089bc80((void *)((int)this + 0x2c),(int *)(param_1 + 0x2c));
  FUN_00899110((void *)((int)this + 0x40),(int *)(param_1 + 0x40));
  FUN_008991f0((void *)((int)this + 0x54),(int *)(param_1 + 0x54));
  FUN_0089ba90((void *)((int)this + 0x68),(int *)(param_1 + 0x68));
  FUN_0089ba90((void *)((int)this + 0x7c),(int *)(param_1 + 0x7c));
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  return this;
}

// FUN_0089c110 @ 0x0089c110 (SporeApp(V2).c:726225) [frame]
undefined4 FUN_0089c110(void *this, uint param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x160);
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  float *pfVar9;
  int ***pppiVar10;
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FARR(int **, [2], 0x138)
#define local_130 GHIDRA_FVAR(int **, 0x130)
#define local_128 GHIDRA_FVAR(int **, 0x128)
#define local_124 GHIDRA_FVAR(int **, 0x124)
  
  FUN_00898ce0(local_138);
  if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    iVar7 = *(int *)(*(int *)((int)this + 0x68) + param_1 * 4);
  }
  else {
    iVar7 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  }
  if (param_2 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    iVar5 = *(int *)(*(int *)((int)this + 0x68) + param_2 * 4);
  }
  else {
    iVar5 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  }
  uVar3 = iVar7 * 0x20 + *(int *)((int)this + 0x54);
  uVar6 = iVar5 * 0x20 + *(int *)((int)this + 0x54);
  puVar8 = (uint *)(*(int *)((int)this + 0x40) + iVar7 * 8);
  if (uVar3 < uVar6) {
    pfVar9 = (float *)(uVar3 + 4);
    local_15c = ((uVar6 - uVar3) - 1 >> 5) + 1;
    do {
      local_158 = pfVar9[2] / (float)(*puVar8 >> 0xc & 3);
      fVar1 = *pfVar9;
      local_14c = fVar1 + local_158;
      pfVar4 = &local_14c;
      if (fVar1 <= local_14c) {
        pfVar4 = pfVar9;
      }
      local_154 = *pfVar4;
      local_160 = local_14c;
      pfVar4 = &local_160;
      if (local_14c <= fVar1) {
        pfVar4 = pfVar9;
      }
      local_150 = *pfVar4;
      FUN_0089aed0(&local_154,(int *)local_138);
      pfVar9 = pfVar9 + 8;
      puVar8 = puVar8 + 2;
      local_15c = local_15c + -1;
    } while (local_15c != 0);
  }
  pppiVar10 = (int ***)local_138[0];
  if ((int ***)local_138[0] != local_138) {
    do {
      local_148 = (int *)pppiVar10[2];
      local_144 = *(undefined4 *)((int)this + 0xa0);
      local_160 = (float)((uint)local_160 & 0xffffff00);
      local_140 = (int *)pppiVar10[3];
      local_13c = *(undefined4 *)((int)this + 0xa4);
      FUN_0089a7d0(param_3,&local_154,(float *)&local_148);
      pppiVar10 = (int ***)*pppiVar10;
    } while (pppiVar10 != local_138);
  }
  uVar2 = *(undefined4 *)((int)param_3 + 0x14);
  if ((int ***)local_138[0] != local_138) {
    do {
      pppiVar10 = (int ***)*local_138[0];
      if ((local_138[0] < local_128) || (local_124 <= local_138[0])) {
        FUN_00f47380((int)local_138[0]);
      }
      else {
        *local_138[0] = (int *)local_130;
        local_130 = local_138[0];
      }
      local_138[0] = (int **)pppiVar10;
    } while (pppiVar10 != local_138);
  }
  return uVar2;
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
#undef local_130
#undef local_128
#undef local_124

// FUN_0089c2d0 @ 0x0089c2d0 (SporeApp(V2).c:726326) [code_label, frame, vcall_this]
undefined4 FUN_0089c2d0(void *this, int param_1, double param_2_, float *param_3, void *param_4)
{
  GHIDRA_FRAME(0x60);
  float param_2 = (float)param_2_;
  extern uint LAB_0089c422();
  extern uint LAB_0089c4c9();
  undefined4 *puVar1;
  float *pfVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [11], 0x44)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 == 0) {
    return *(undefined4 *)((int)param_4 + 0x14);
  }
  FUN_00897ae0(this,(uint)param_2,(uint)param_3,(int *)&param_3,(int *)&param_2);
  puVar1 = *(undefined4 **)((int)this + 0x54);
  puVar5 = puVar1 + (int)param_3 * 8;
  local_58 = puVar1 + (int)param_2 * 8;
  puVar4 = (uint *)(*(int *)((int)this + 0x40) + (int)param_3 * 8);
  local_44[0] = 0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  if (puVar1 + (int)param_2 * 8 <= puVar5) {
    return *(undefined4 *)((int)param_4 + 0x14);
  }
  param_3 = (float *)(puVar5 + 1);
  do {
    param_2 = param_3[2] / (float)(*puVar4 >> 0xc & 3);
    fVar7 = *param_3;
    local_60 = fVar7 + param_2;
    pfVar2 = &local_60;
    if (fVar7 <= local_60) {
      pfVar2 = param_3;
    }
    local_54 = *pfVar2;
    local_5c = local_60;
    pfVar2 = &local_5c;
    if (local_60 <= fVar7) {
      pfVar2 = param_3;
    }
    local_4c = *pfVar2;
    puVar6 = puVar5;
    if ((*puVar4 & 0x10) == 0) {
LAB_0089c422: ;
      if (puVar6 == (undefined4 *)0x0) goto LAB_0089c4c9;
      (**(code **)(*(int *)*puVar6 + 0x30))((void *)(*puVar6), local_44);
      switch(param_1) {
      case 0: ;
      case 1: ;
        fVar7 = fStack_14;
        local_48 = fStack_18;
        break;
      case 2: ;
        fVar7 = fStack_c;
        local_48 = fStack_10;
        break;
      default: ;
        goto LAB_0089c498;
      case 4: ;
        fVar7 = fStack_4;
        local_48 = fStack_8;
      }
      local_50 = -local_48 - fVar7 * 0.5;
      local_48 = fVar7 * 0.5 - local_48;
LAB_0089c498: ;
      local_50 = (float)puVar6[2] + local_50;
      local_48 = (float)puVar6[2] + local_48;
      FUN_0089bea0(&local_54,param_4);
    }
    else {
      puVar3 = puVar4;
      for (; puVar1 <= puVar6; puVar6 = puVar6 + -8) {
        if ((*puVar3 & 0x10) == 0) goto LAB_0089c422;
        puVar3 = puVar3 + -2;
      }
      puVar3 = puVar4;
      for (puVar6 = puVar5;
          puVar6 < (undefined4 *)
                   ((*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 5) * 0x20 +
                   *(int *)((int)this + 0x54)); puVar6 = puVar6 + 8) {
        if ((*puVar3 & 0x10) == 0) goto LAB_0089c422;
        puVar3 = puVar3 + 2;
      }
    }
LAB_0089c4c9: ;
    puVar5 = puVar5 + 8;
    param_3 = param_3 + 8;
    puVar4 = puVar4 + 2;
    if (local_58 <= puVar5) {
      return *(undefined4 *)((int)param_4 + 0x14);
    }
  } while( true );
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_0089c540 @ 0x0089c540 (SporeApp(V2).c:726439) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0089c540_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4cc);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x4dc))) {
    FUN_00f47380(iVar1);
  }
  FUN_008323d0(param_1 + 0x418);
  iVar1 = *(int *)(param_1 + 0x3d0);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x3dc) + 0xc))
              ((void *)(*(int *)(param_1 + 0x3dc)), iVar1,((*(int *)(param_1 + 0x3d8) - iVar1) / 0x2c) * 0x2c);
  }
  iVar1 = *(int *)(param_1 + 900);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x394))) {
    FUN_00f47380(iVar1);
  }
  FUN_0088fda0((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x24));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0089c5d0 @ 0x0089c5d0 (SporeApp(V2).c:726464)
void FUN_0089c5d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  
  *(int *)((int)this + 0x4c4) = *(int *)((int)this + 0x3f8) + *(int *)((int)this + 0x3f4);
  *(uint *)((int)this + 0x414) =
       (-(uint)(*(int *)((int)this + 0x3fc) != *(int *)((int)this + 0x408)) & 0xfffffffe) + 2;
  *(undefined4 *)((int)this + 0x3e4) = *(undefined4 *)((int)this + 0x3f0);
  *(undefined4 *)((int)this + 0x3fc) = *(undefined4 *)((int)this + 0x3f0);
  *(undefined4 *)((int)this + 1000) = *(undefined4 *)((int)this + 0x3f4);
  *(undefined4 *)((int)this + 0x400) = *(undefined4 *)((int)this + 0x3f4);
  *(undefined4 *)((int)this + 0x3ec) = *(undefined4 *)((int)this + 0x3f8);
  *(undefined4 *)((int)this + 0x404) = *(undefined4 *)((int)this + 0x3f8);
  *(undefined1 *)((int)this + 0x3cc) = 0;
  puVar2 = *(undefined4 **)((int)this + 0x4cc);
  puVar3 = *(undefined4 **)((int)this + 0x4d0);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar3,puVar3,puVar2);
  *(int *)((int)this + 0x4d0) =
       *(int *)((int)this + 0x4d0) + ((int)puVar3 - (int)puVar2 >> 4) * -0x10;
  *(undefined4 *)((int)this + 0x528) = 0;
  *(undefined4 *)((int)this + 0x52c) = 0;
  if (param_1 != '\0') {
    iVar4 = *(int *)((int)this + 0x3bc);
    if ((iVar4 == 0) || (*(float *)(iVar4 + 0x274) <= 0.0)) {
      fVar5 = 1.0;
    }
    else {
      fVar5 = *(float *)(iVar4 + 0x274) / *(float *)(iVar4 + 0x200);
    }
    fVar1 = *(float *)((int)this + 0x4bc);
    dVar6 = floor((double)*(float *)((int)this + 0x4b8));
    dVar7 = ceil((double)fVar1);
    dVar6 = floor(((double)(float)dVar6 - dVar7) * (double)*(float *)((int)this + 0x378) *
                  (double)fVar5);
    *(float *)((int)this + 0x3c8) = (float)dVar6 + *(float *)((int)this + 0x3c8);
  }
  if (*(undefined2 **)((int)this + 0x41c) != *(undefined2 **)((int)this + 0x420)) {
    **(undefined2 **)((int)this + 0x41c) = 0;
    *(undefined4 *)((int)this + 0x420) = *(undefined4 *)((int)this + 0x41c);
  }
  FUN_009e0480((void *)((int)this + 0x430),*(undefined4 **)((int)this + 0x430),
               *(undefined4 **)((int)this + 0x434));
  FUN_0089b080((int)this + 0x418);
  return;
}

// FUN_0089c750 @ 0x0089c750 (SporeApp(V2).c:726519) [frame]
void FUN_0089c750(void *param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
#define local_30 GHIDRA_FVAR(ushort *, 0x30)
#define local_28 GHIDRA_FVAR(ushort *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)((int)param_1 + 0x434) - *(int *)((int)param_1 + 0x430);
  iVar1 = *(int *)((int)param_1 + 0x420);
  iVar2 = *(int *)((int)param_1 + 0x41c);
  do {
    if ((0x3fff < (uint)(iVar4 / 0xc)) ||
       (*(uint *)((int)param_1 + 0x408) <= *(uint *)((int)param_1 + 0x3fc))) {
      uVar3 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
      if ((uint)(iVar1 - iVar2 >> 1) < uVar3) {
        EA_Text_Bidi(*(uint **)((int)param_1 + 0x14),*(ushort **)((int)param_1 + 0x41c),
                     *(int *)((int)param_1 + 0x430),uVar3);
      }
      return;
    }
    piVar7 = (int *)(*(uint *)((int)param_1 + 0x3fc) * 0x2c + *(int *)((int)param_1 + 0x3d0));
    switch(*piVar7) {
    case 0: ;
      iVar4 = -(iVar4 / 0xc);
      uVar5 = iVar4 + 0x4000;
      puVar6 = (ushort *)(piVar7[4] + *(int *)((int)param_1 + 0x404) * 2);
      local_30 = (ushort *)(piVar7[4] + piVar7[2] * 2);
      uVar3 = piVar7[2] - *(int *)((int)param_1 + 0x404);
      if (uVar5 < uVar3) {
        local_28 = puVar6;
        local_24 = uVar3;
        FUN_0088f790(local_20,(uint)&local_28,1,0,0,0xffffffff);
        uVar3 = 0;
        local_4 = 0;
        if (iVar4 != -0x4000) {
          do {
            uVar3 = EA_Text_CharacterBreakIterator_GetNextCharBreak((int)local_20);
          } while (uVar3 < uVar5);
        }
        local_30 = puVar6 + uVar3;
      }
      for (; puVar6 < local_30; puVar6 = puVar6 + 1) {
        FUN_0089b380(param_1,*puVar6,piVar7[3],'\x01');
        *(int *)((int)param_1 + 0x404) = *(int *)((int)param_1 + 0x404) + 1;
      }
      if (*(int *)((int)param_1 + 0x404) == piVar7[2]) break;
      goto LAB_0089c8dd;
    case 1: ;
      if ((char)piVar7[10] != '\0') {
        FUN_0089b380(param_1,0xfeff,piVar7[3],'\0');
      }
      FUN_0089b380(param_1,0xfffc,piVar7[3],'\0');
      if (*(char *)((int)piVar7 + 0x29) != '\0') {
        FUN_0089b380(param_1,0xfeff,piVar7[3],'\0');
      }
      break;
    case 2: ;
    case 3: ;
      FUN_0089b380(param_1,(*piVar7 != 2) + 0x2028,piVar7[3],'\0');
    }
    *(int *)((int)param_1 + 0x3fc) = *(int *)((int)param_1 + 0x3fc) + 1;
    *(int *)((int)param_1 + 0x400) = *(int *)((int)param_1 + 0x400) + *(int *)((int)param_1 + 0x404)
    ;
    *(undefined4 *)((int)param_1 + 0x404) = 0;
LAB_0089c8dd: ;
    iVar4 = *(int *)((int)param_1 + 0x434) - *(int *)((int)param_1 + 0x430);
  } while( true );
}
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_4

// FUN_0089c950 @ 0x0089c950 (SporeApp(V2).c:726599) [frame, vcall_this]
void FUN_0089c950(int param_1)
{
  GHIDRA_FRAME(0x50);
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [5], 0x44)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  uVar4 = *(int *)(param_1 + 0x45c) - *(int *)(param_1 + 0x458) >> 3;
  uVar5 = 0;
  if (uVar4 != 0) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x46c) + iVar3);
      local_44[0] = 0;
      if ((*(byte *)(*(int *)(param_1 + 0x458) + uVar5 * 8) & 0x10) == 0) {
        (**(code **)(*(int *)*puVar2 + 0x30))((void *)(*puVar2), local_44);
        fVar7 = fStack_30;
      }
      else {
        fStack_28 = -(float)puVar2[5];
        fVar7 = -(float)puVar2[7];
      }
      if (*(float *)(param_1 + 0x4b8) <= fStack_28 && fStack_28 != *(float *)(param_1 + 0x4b8)) {
        *(float *)(param_1 + 0x4b8) = fStack_28;
      }
      if (fVar7 < *(float *)(param_1 + 0x4bc)) {
        *(float *)(param_1 + 0x4bc) = fVar7;
      }
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x20;
    } while (uVar5 < uVar4);
  }
  local_4c = *(float *)(param_1 + 0x3c4);
  local_48 = *(float *)(param_1 + 0x3c8);
  if (((*(int *)(param_1 + 0x340) == 3) && (*(int *)(param_1 + 0x41c) != *(int *)(param_1 + 0x420)))
     && ((sVar1 = *(short *)(*(int *)(param_1 + 0x420) + -2), sVar1 == 10 ||
         (((sVar1 == 0x2029 || (sVar1 == 0x85)) || (sVar1 == 0x2028)))))) {
    *(undefined4 *)(param_1 + 0x340) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x340)) {
  case 0: ;
  case 4: ;
    bVar6 = *(int *)(param_1 + 0x14) == 1;
    goto LAB_0089ca8c;
  case 1: ;
    if (*(float *)(param_1 + 0x4b0) < *(float *)(param_1 + 0x3c0)) {
      local_4c = (*(float *)(param_1 + 0x3c0) - *(float *)(param_1 + 0x4b0)) * 0.5 + local_4c;
    }
    break;
  case 2: ;
    bVar6 = *(int *)(param_1 + 0x14) == 0;
LAB_0089ca8c: ;
    if (bVar6) {
      if (*(float *)(param_1 + 0x4b0) < *(float *)(param_1 + 0x3c0)) {
        local_4c = (*(float *)(param_1 + 0x3c0) - *(float *)(param_1 + 0x4b0)) + local_4c;
      }
    }
    break;
  case 3: ;
    FUN_0089b900(param_1);
  }
  if (*(char *)(param_1 + 0x375) != '\0') {
    local_48 = *(float *)(param_1 + 0x4b8) * *(float *)(param_1 + 0x378) + local_48;
  }
  FUN_00897b40((void *)(param_1 + 0x418),local_4c,local_48,0,
               *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5);
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_30
#undef fStack_28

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

// FUN_0089cbc0 @ 0x0089cbc0 (SporeApp(V2).c:726702)
void FUN_0089cbc0(int param_1)
{
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (*(undefined2 **)(param_1 + 4) != *(undefined2 **)(param_1 + 8)) {
    **(undefined2 **)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  }
  FUN_009e0480((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x18),
               *(undefined4 **)(param_1 + 0x1c));
  FUN_0089b080(param_1);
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

// FUN_0089cdf0 @ 0x0089cdf0 (SporeApp(V2).c:726812) [ci_lift, unknown_ret]
undefined4 FUN_0089cdf0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(undefined4 *)((int)this + 0x4c4) = 0;
    *(undefined4 *)((int)this + 0x4c0) = 0;
    if (*(undefined2 **)((int)this + 0x41c) != *(undefined2 **)((int)this + 0x420)) {
      **(undefined2 **)((int)this + 0x41c) = 0;
      *(undefined4 *)((int)this + 0x420) = *(undefined4 *)((int)this + 0x41c);
    }
    FUN_009e0480((void *)((int)this + 0x430),*(undefined4 **)((int)this + 0x430),
                 *(undefined4 **)((int)this + 0x434));
    FUN_0089b080((int)this + 0x418);
    FUN_00fea240((void *)((int)this + 0x3d0),*(undefined4 **)((int)this + 0x3d0),
                 *(undefined4 **)((int)this + 0x3d4));
    *(undefined4 *)((int)this + 0x3e4) = 0;
    *(undefined4 *)((int)this + 0x3fc) = 0;
    *(undefined4 *)((int)this + 1000) = 0;
    *(undefined4 *)((int)this + 0x400) = 0;
    *(undefined4 *)((int)this + 0x408) = 0;
    *(undefined4 *)((int)this + 0x410) = 0;
    *(undefined4 *)((int)this + 0x40c) = 0;
    *(undefined4 *)((int)this + 0x3ec) = 0;
    *(undefined4 *)((int)this + 0x404) = 0;
    *(undefined4 *)((int)this + 0x4c8) = 0;
  }
  *(undefined4 *)((int)this + 0x3f0) = *(undefined4 *)((int)this + 0x3e4);
  *(undefined4 *)((int)this + 0x3fc) = *(undefined4 *)((int)this + 0x3e4);
  *(undefined4 *)((int)this + 0x3f4) = *(undefined4 *)((int)this + 1000);
  *(undefined4 *)((int)this + 0x400) = *(undefined4 *)((int)this + 1000);
  *(undefined4 *)((int)this + 0x3f8) = *(undefined4 *)((int)this + 0x3ec);
  *(undefined4 *)((int)this + 0x404) = *(undefined4 *)((int)this + 0x3ec);
  FUN_0089cb60((void *)((int)this + 900),1);
  *(int *)((int)this + 0x3bc) = (int)this + 0xfc;
  *(undefined1 *)((int)this + 0x524) = 0;
  *(undefined4 *)((int)this + 0x414) = 2;
  FUN_0089c5d0(this,'\0');
  *(undefined4 *)((int)this + 0x4c4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0089cf10 @ 0x0089cf10 (SporeApp(V2).c:726855)
undefined4 FUN_0089cf10(void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)param_1 + 0x414) != 1) {
    *(undefined4 *)((int)param_1 + 0x528) = 0;
    *(undefined4 *)((int)param_1 + 0x52c) = 0;
    puVar1 = *(undefined4 **)((int)param_1 + 0x4cc);
    puVar2 = *(undefined4 **)((int)param_1 + 0x4d0);
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
    *(int *)((int)param_1 + 0x4d0) =
         *(int *)((int)param_1 + 0x4d0) + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
    FUN_0089c750(param_1);
    FUN_0089b520(param_1);
    FUN_00898820((int)param_1);
  }
  return *(undefined4 *)((int)param_1 + 0x414);
}

// FUN_0089cf80 @ 0x0089cf80 (SporeApp(V2).c:726881) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0089cf80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb0;
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  byte *pbVar11;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [2], 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  iVar7 = *(int *)(param_1 + 0x430);
  if (iVar7 != *(int *)(param_1 + 0x434)) {
    local_40 = 0x2026;
    piVar2 = *(int **)(iVar7 + 4);
    local_48 = 0;
    local_20 = piVar2;
    Typesetter_GetGlyphsForChar((short *)&local_40,1,iVar7,(undefined2 *)&local_3c,&local_48,&DAT_013fe614,1);
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), local_3c,&local_34);
    afStack_28[1] = 0.0;
    fStack_c = -((fStack_30 - fStack_38) * *(float *)(param_1 + 0x378));
    uVar5 = (*(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5) - 1;
    uVar6 = *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5;
    local_20 = (int *)0x0;
    fStack_14 = -(*(float *)(param_1 + 0x378) * fStack_30);
    fStack_1c = fStack_2c;
    uVar10 = 0;
    if (uVar5 < uVar6) {
      pbVar11 = (byte *)(*(int *)(param_1 + 0x458) + uVar5 * 8);
      iVar7 = uVar5 * 0x20;
      do {
        if (((*pbVar11 & 0xe0) == 0) &&
           (*(float *)(iVar7 + 4 + *(int *)(param_1 + 0x46c)) <=
            *(float *)(param_1 + 0x3c0) - fStack_2c)) {
          afStack_28[1] = *(float *)(uVar5 * 0x20 + 4 + *(int *)(param_1 + 0x46c));
          uVar10 = uVar5;
          break;
        }
        pbVar11 = pbVar11 + -8;
        uVar5 = uVar5 - 1;
        iVar7 = iVar7 + -0x20;
      } while (uVar5 < uVar6);
    }
    uVar5 = *(uint *)(*(int *)(param_1 + 0x458) + uVar10 * 8);
    *(undefined2 *)(*(int *)(param_1 + 0x444) + uVar10 * 2) = (undefined2)uStack_44;
    iVar7 = *(int *)(param_1 + 0x458);
    *(uint *)(iVar7 + uVar10 * 8) = (uStack_44 & 0xffff9100 | 0x1100) ^ uVar5 & 0x4000;
    *(undefined4 *)(iVar7 + 4 + uVar10 * 8) = local_40;
    fStack_18 = local_34 + afStack_28[1];
    fStack_10 = local_34 + local_3c + afStack_28[1];
    pfVar8 = afStack_28;
    pfVar9 = (float *)(uVar10 * 0x20 + *(int *)(param_1 + 0x46c));
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x448);
    iVar7 = *(int *)(param_1 + 0x444);
    uVar6 = uVar10 + 1;
    uVar5 = (int)puVar3 - iVar7 >> 1;
    if (uVar5 < uVar6) {
      FUN_008931d0((int *)(param_1 + 0x444),puVar3,uVar6 - uVar5,(undefined2 *)&stack0xffffffb0);
    }
    else {
      pvVar1 = (void *)(iVar7 + uVar6 * 2);
      memcpy(pvVar1,puVar3,0);
      *(int *)(param_1 + 0x448) = *(int *)(param_1 + 0x448) + ((int)puVar3 - (int)pvVar1 >> 1) * -2;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x45c);
    uVar5 = (int)puVar3 - *(int *)(param_1 + 0x458) >> 3;
    if (uVar5 < uVar6) {
      FUN_00899ae0((void *)(param_1 + 0x458),puVar3,uVar6 - uVar5,(undefined4 *)&stack0xffffffb0);
    }
    else {
      *(int *)(param_1 + 0x45c) =
           *(int *)(param_1 + 0x45c) +
           ((int)((int)puVar3 - (*(int *)(param_1 + 0x458) + uVar6 * 8)) >> 3) * -8;
    }
    FUN_0089bdb0((void *)(param_1 + 0x46c),uVar6);
    puVar3 = *(undefined4 **)(param_1 + 0x498);
    uVar5 = (int)puVar3 - *(int *)(param_1 + 0x494) >> 2;
    if (uVar5 < uVar6) {
      FUN_00886de0((void *)(param_1 + 0x494),puVar3,uVar6 - uVar5,(undefined4 *)&stack0xffffffb0);
    }
    else {
      pvVar1 = (void *)(*(int *)(param_1 + 0x494) + uVar6 * 4);
      memcpy(pvVar1,puVar3,0);
      *(int *)(param_1 + 0x498) = *(int *)(param_1 + 0x498) + ((int)puVar3 - (int)pvVar1 >> 2) * -4;
    }
    iVar7 = *(int *)(param_1 + 0x484);
    iVar4 = *(int *)(param_1 + 0x480);
    uVar5 = *(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2;
    while ((uVar5 = uVar5 - 1, uVar5 < (uint)(iVar7 - iVar4 >> 2) &&
           (uVar10 < *(uint *)(*(int *)(param_1 + 0x480) + uVar5 * 4)))) {
      *(uint *)(*(int *)(param_1 + 0x480) + uVar5 * 4) = uVar10;
    }
  }
  return;
}
#undef local_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef fStack_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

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

// FUN_0089d300 @ 0x0089d300 (SporeApp(V2).c:727021)
undefined4 * FUN_0089d300(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_0089bb70((void *)((int)this + 0x14),param_1 + 5);
  *(undefined1 *)((int)this + 0xf4) = *(undefined1 *)(param_1 + 0x3d);
  sym_4TextStyle((void *)((int)this + 0xf8),param_1 + 0x3e);
  *(undefined1 *)((int)this + 0x370) = *(undefined1 *)(param_1 + 0xdc);
  *(undefined1 *)((int)this + 0x371) = *(undefined1 *)((int)param_1 + 0x371);
  *(undefined4 *)((int)this + 0x374) = param_1[0xdd];
  *(undefined1 *)((int)this + 0x378) = *(undefined1 *)(param_1 + 0xde);
  *(undefined1 *)((int)this + 0x379) = *(undefined1 *)((int)param_1 + 0x379);
  *(undefined1 *)((int)this + 0x37a) = *(undefined1 *)((int)param_1 + 0x37a);
  return this;
}

// FUN_0089d3b0 @ 0x0089d3b0 (SporeApp(V2).c:727047) [ci_lift, code_label, frame, regvars, stackref]
void FUN_0089d3b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0089d4a8();
  extern uint LAB_0089d596();
  undefined4 stack0x00000000;
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_40 GHIDRA_FARR(uint, [16], 0x40)
  
  piVar1 = (int *)((int)this + 0x4cc);
  local_5c = piVar1;
  if ((*(int *)((int)this + 0x4d0) - *(int *)((int)this + 0x4cc) & 0xfffffff0U) == 0x10) {
    uVar9 = *(uint *)(*piVar1 + 4) & 0x80000001;
    bVar12 = uVar9 == 0;
    if ((int)uVar9 < 0) {
      bVar12 = (uVar9 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar12) {
      FUN_0089d2b0(param_1,piVar1);
      return;
    }
  }
  uVar11 = *(int *)((int)this + 0x4d0) - *piVar1 >> 4;
  uVar9 = 0x80000000;
  local_64 = 0x7fffffff;
  local_60 = 0;
  local_58 = local_40;
  local_54 = local_40;
  if (uVar11 != 0) {
    do {
      uVar2 = *(uint *)(local_60 * 0x10 + 4 + *piVar1);
      if (local_54 < &stack0x00000000) {
        puVar8 = local_54 + 1;
        if (local_54 != (uint *)0x0) {
          *local_54 = local_60;
        }
      }
      else {
        sym_1_DoInsertValue_3ab9d0(&local_58,local_54,&local_60);
        puVar8 = local_54;
      }
      local_54 = puVar8;
      if ((int)uVar9 < (int)uVar2) {
        uVar9 = uVar2;
      }
      uVar6 = uVar2 & 0x80000001;
      bVar12 = uVar6 == 0;
      if ((int)uVar6 < 0) {
        bVar12 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if ((!bVar12) && ((int)uVar2 < (int)local_64)) {
        local_64 = uVar2;
      }
      local_60 = local_60 + 1;
    } while (local_60 < uVar11);
    if (uVar9 != 0x80000000) goto LAB_0089d4a8;
  }
  uVar9 = 0;
LAB_0089d4a8: ;
  if (local_64 == 0x7fffffff) {
    local_64 = 1;
  }
  do {
    uVar9 = uVar9 - 1;
    puVar8 = local_58;
    if ((int)uVar9 < (int)local_64) {
      uVar9 = (int)local_54 - (int)local_58 >> 2;
      param_1[1] = param_1[1] + (param_1[1] - *param_1 >> 4) * -0x10;
      uVar11 = 0;
      if (uVar9 != 0) {
        do {
          puVar4 = (undefined4 *)(puVar8[uVar11] * 0x10 + *local_5c);
          puVar3 = (undefined4 *)param_1[1];
          if (puVar3 < (undefined4 *)param_1[2]) {
            param_1[1] = (int)(puVar3 + 4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar4;
              puVar3[1] = puVar4[1];
              puVar3[2] = puVar4[2];
              puVar3[3] = puVar4[3];
              puVar8 = local_58;
            }
          }
          else {
            FUN_008996d0(param_1,puVar3,puVar4);
            puVar8 = local_58;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar9);
      }
      if ((puVar8 != (uint *)0x0) && (puVar8 != local_40)) {
        FUN_00f47380((int)puVar8);
      }
      return;
    }
joined_r0x0089d4c5: ;
    puVar7 = puVar8;
    if (puVar7 != local_54) {
      puVar8 = local_54;
      if (puVar7 != local_54) {
        do {
          if ((int)uVar9 <= *(int *)(*puVar7 * 0x10 + 4 + *piVar1)) {
            puVar10 = puVar7;
            puVar8 = local_54;
            if (puVar7 != local_54) goto LAB_0089d596;
            break;
          }
          puVar7 = puVar7 + 1;
          puVar8 = local_54;
        } while (puVar7 != local_54);
      }
      goto joined_r0x0089d4c5;
    }
  } while( true );
  while (puVar10 = puVar10 + 1, puVar10 != local_54) {
LAB_0089d596: ;
    if (*(int *)(*puVar10 * 0x10 + 4 + *piVar1) < (int)uVar9) break;
  }
  puVar5 = puVar10 + -1;
  puVar8 = puVar10;
  if (puVar7 < puVar5) {
    do {
      uVar11 = *puVar7;
      *puVar7 = *puVar5;
      *puVar5 = uVar11;
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + -1;
      piVar1 = local_5c;
    } while (puVar7 < puVar5);
  }
  goto joined_r0x0089d4c5;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_40

// FUN_0089d610 @ 0x0089d610 (SporeApp(V2).c:727195) [frame]
void FUN_0089d610(void *param_1)
{
  GHIDRA_FRAME(0x70);
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  if (*(char *)((int)param_1 + 0x524) != '\0') {
    uVar6 = 0;
    uVar4 = *(int *)((int)param_1 + 0x4d0) - *(int *)((int)param_1 + 0x4cc) >> 4;
    if (uVar4 != 0) {
      puVar8 = (uint *)(*(int *)((int)param_1 + 0x4cc) + 4);
      while( true ) {
        uVar11 = *puVar8 & 0x80000001;
        bVar13 = uVar11 == 0;
        if ((int)uVar11 < 0) {
          bVar13 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar13) break;
        uVar6 = uVar6 + 1;
        puVar8 = puVar8 + 4;
        if (uVar4 <= uVar6) {
          return;
        }
      }
      local_58 = local_40;
      local_54 = local_40;
      FUN_0089d3b0(param_1,(int *)&local_58);
      fVar16 = *(float *)(*(int *)((int)param_1 + 0x46c) + 4);
      local_60 = (int)local_54 - (int)local_58 >> 4;
      puVar7 = local_58;
      if (local_60 != 0) {
        local_64 = 0;
        local_6c = fVar16;
        do {
          uVar4 = *(uint *)(puVar7 + local_64 + 0xc);
          uVar6 = *(uint *)(puVar7 + local_64 + 8);
          if (uVar6 < uVar4) {
            if (uVar6 < (uint)(*(int *)((int)param_1 + 0x484) - *(int *)((int)param_1 + 0x480) >> 2)
               ) {
              iVar9 = *(int *)(*(int *)((int)param_1 + 0x480) + uVar6 * 4);
            }
            else {
              iVar9 = *(int *)((int)param_1 + 0x448) - *(int *)((int)param_1 + 0x444) >> 1;
            }
            iVar3 = *(int *)((int)param_1 + 0x46c);
            iVar10 = iVar9 * 0x20;
            fVar1 = *(float *)(iVar10 + 0xc + iVar3);
            fVar2 = *(float *)(iVar10 + 4 + iVar3);
            fVar15 = fVar2;
            if (fVar1 <= 0.0) {
              fVar15 = fVar2 + fVar1;
            }
            if (uVar4 < (uint)(*(int *)((int)param_1 + 0x484) - *(int *)((int)param_1 + 0x480) >> 2)
               ) {
              iVar5 = *(int *)(*(int *)((int)param_1 + 0x480) + uVar4 * 4);
            }
            else {
              iVar5 = *(int *)((int)param_1 + 0x448) - *(int *)((int)param_1 + 0x444) >> 1;
            }
            iVar12 = iVar5 * 0x20;
            fVar1 = *(float *)(iVar12 + -0x14 + iVar3);
            fVar14 = *(float *)(iVar12 + -0x1c + iVar3);
            if (0.0 < fVar1) {
              fVar14 = fVar14 + fVar1;
            }
            fVar14 = fVar14 - fVar15;
            FUN_00897b40((void *)((int)param_1 + 0x418),fVar16 - fVar2,0.0,iVar9,iVar5);
            uVar4 = *(uint *)(puVar7 + local_64 + 4) & 0x80000001;
            bVar13 = uVar4 == 0;
            if ((int)uVar4 < 0) {
              bVar13 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (!bVar13) {
              FUN_008978b0(iVar10 + iVar3,iVar12 + iVar3,local_6c,fVar14 + fVar16);
            }
            fVar16 = fVar14 + fVar16;
            puVar7 = local_58;
            local_6c = fVar16;
          }
          local_64 = local_64 + 0x10;
          local_60 = local_60 + -1;
        } while (local_60 != 0);
      }
      if ((puVar7 != (undefined1 *)0x0) && (puVar7 != local_40)) {
        FUN_00f47380((int)puVar7);
      }
    }
  }
  return;
}
#undef local_6c
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_40

// FUN_0089d820 @ 0x0089d820 (SporeApp(V2).c:727308)
int * FUN_0089d820(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)this = 0;
  FUN_0089a570((void *)((int)this + 0x18));
  sym_0TextStyle((undefined2 *)((int)this + 0xfc));
  FUN_0089d300((void *)((int)this + 4),(undefined4 *)&DAT_01549840);
  iVar1 = (int)this + 0x39c;
  *(undefined4 *)((int)this + 0x380) = 0;
  *(int *)((int)this + 0x394) = iVar1;
  *(int *)((int)this + 0x388) = iVar1;
  *(int *)((int)this + 900) = iVar1;
  *(int *)((int)this + 0x38c) = (int)this + 0x3bc;
  FUN_0089cb60((int *)((int)this + 900),1);
  *(undefined4 *)((int)this + 0x3bc) = 0;
  *(undefined4 *)((int)this + 0x3c0) = 0;
  *(undefined4 *)((int)this + 0x3c4) = 0;
  *(undefined4 *)((int)this + 0x3c8) = 0;
  *(undefined1 *)((int)this + 0x3cc) = 0;
  *(undefined2 *)((int)this + 0x3ce) = 0x25cf;
  uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x3d0) = 0;
  *(undefined4 *)((int)this + 0x3d4) = 0;
  *(undefined4 *)((int)this + 0x3d8) = 0;
  *(undefined4 *)((int)this + 0x3dc) = uVar2;
  *(undefined4 *)((int)this + 0x3e0) = 0;
  *(undefined4 *)((int)this + 0x3e4) = 0;
  *(undefined4 *)((int)this + 1000) = 0;
  *(undefined4 *)((int)this + 0x3ec) = 0;
  *(undefined4 *)((int)this + 0x3f0) = 0;
  *(undefined4 *)((int)this + 0x3f4) = 0;
  *(undefined4 *)((int)this + 0x3f8) = 0;
  *(undefined4 *)((int)this + 0x3fc) = 0;
  *(undefined4 *)((int)this + 0x400) = 0;
  *(undefined4 *)((int)this + 0x404) = 0;
  *(undefined4 *)((int)this + 0x408) = 0;
  *(undefined4 *)((int)this + 0x40c) = 0;
  *(undefined4 *)((int)this + 0x410) = 0;
  *(undefined4 *)((int)this + 0x414) = 2;
  FUN_00898bd0((int *)((int)this + 0x418),0);
  iVar1 = (int)this + 0x4e4;
  *(undefined4 *)((int)this + 0x4c8) = 0;
  *(int *)((int)this + 0x4dc) = iVar1;
  *(int *)((int)this + 0x4d0) = iVar1;
  *(int *)((int)this + 0x4cc) = iVar1;
  *(int *)((int)this + 0x4d4) = (int)this + 0x524;
  *(undefined1 *)((int)this + 0x524) = 0;
  *(undefined4 *)((int)this + 0x528) = 0;
  *(undefined4 *)((int)this + 0x52c) = 0;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)this = param_1;
  *(int *)((int)this + 0x3dc) = param_1;
  *(int *)((int)this + 0x418) = param_1;
  *(int *)((int)this + 0x428) = param_1;
  *(int *)((int)this + 0x43c) = param_1;
  *(int *)((int)this + 0x450) = param_1;
  *(int *)((int)this + 0x464) = param_1;
  *(int *)((int)this + 0x478) = param_1;
  *(int *)((int)this + 0x48c) = param_1;
  *(int *)((int)this + 0x4a0) = param_1;
  return this;
}

// FUN_0089d9a0 @ 0x0089d9a0 (SporeApp(V2).c:727378) [ci_lift, regvars]
void FUN_0089d9a0_ghidra(void *param_1)
{
  uint uVar1;
  uint uVar2;
  int extraout_ECX;
  uint uVar3;
  int iVar4;
  
  if ((*(int *)((int)param_1 + 0x414) == 0) &&
     (*(int *)((int)param_1 + 0x3fc) != *(int *)((int)param_1 + 0x408))) {
    FUN_0089cf10(param_1);
  }
  FUN_00897d60((int)param_1 + 0x418);
  uVar1 = *(uint *)((int)param_1 + 0x4a8);
  if (*(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1 != uVar1) {
    if (uVar1 < (uint)(*(int *)(extraout_ECX + 0x6c) - *(int *)(extraout_ECX + 0x68) >> 2)) {
      uVar2 = *(uint *)(*(int *)(extraout_ECX + 0x68) + uVar1 * 4);
    }
    else {
      uVar2 = *(int *)(extraout_ECX + 0x30) - *(int *)(extraout_ECX + 0x2c) >> 1;
    }
    GlyphVec_resize_893480((void *)((int)param_1 + 0x444),uVar2);
    FUN_0089bd50((void *)((int)param_1 + 0x458),uVar2);
    FUN_0089bdb0((void *)((int)param_1 + 0x46c),uVar2);
    FUN_00887240((void *)((int)param_1 + 0x494),uVar2);
    FUN_00898a30((void *)((int)param_1 + 0x41c),uVar1);
    FUN_0089bc00((void *)((int)param_1 + 0x430),uVar1);
    FUN_00887240((void *)((int)param_1 + 0x480),uVar1);
    uVar2 = *(int *)((int)param_1 + 0x4d0) - *(int *)((int)param_1 + 0x4cc) >> 4;
    uVar3 = 0;
    if (uVar2 != 0) {
      iVar4 = *(int *)((int)param_1 + 0x4cc);
      do {
        uVar3 = uVar3 + 1;
        if (uVar1 <= *(uint *)(iVar4 + 0xc)) {
          *(uint *)(iVar4 + 0xc) = uVar1;
          FUN_0089be20((int *)((int)param_1 + 0x4cc),uVar3);
          break;
        }
        iVar4 = iVar4 + 0x10;
      } while (uVar3 < uVar2);
    }
  }
  FUN_00898230(param_1,*(int *)((int)param_1 + 0x3ec) + *(int *)((int)param_1 + 1000) +
                       *(int *)((int)param_1 + 0x4a8),(uint *)((int)param_1 + 0x3f0),'\0');
  *(uint *)((int)param_1 + 0x3fc) = *(uint *)((int)param_1 + 0x3f0);
  *(int *)((int)param_1 + 0x4c8) = *(int *)((int)param_1 + 0x4c8) + *(int *)((int)param_1 + 0x4a8);
  *(undefined4 *)((int)param_1 + 0x400) = *(undefined4 *)((int)param_1 + 0x3f4);
  *(undefined4 *)((int)param_1 + 0x404) = *(undefined4 *)((int)param_1 + 0x3f8);
  *(undefined4 *)((int)param_1 + 0x414) = 1;
  if (*(char *)((int)param_1 + 0x3cc) != '\0') {
    FUN_0089cf80((int)param_1);
  }
  FUN_0089b7e0((int)param_1);
  FUN_0089c950((int)param_1);
  FUN_0089d610(param_1);
  return;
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

// FUN_0089e170 @ 0x0089e170 (SporeApp(V2).c:727698)
char FUN_0089e170(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  uint uVar1;
  
  if (param_1 < 0x100) {
    return (&DAT_0142f028)[param_1];
  }
  uVar1 = (uint)param_1;
  if ((uVar1 - 0x3400 < 0x6bbc) || (uVar1 - 0xac00 < 0x2ba4)) {
    return '\x01';
  }
  if (uVar1 - 0xff10 < 10) {
    return '\x04';
  }
  if (((uVar1 - 0x2000 < 0xb) || (param_1 == 0x2028)) || (param_1 == 0x3000)) {
    return '\f';
  }
  if (0x6f < uVar1 - 0x300) {
    if ((param_1 == 0x202f) || (param_1 == 0x60c)) {
      return '\a';
    }
    if (uVar1 - 0x20a0 < 0x30) {
      return '\t';
    }
    if (((6 < uVar1 - 0xe34) && (7 < uVar1 - 0xe47)) && (param_1 != 0xe31)) {
      if (uVar1 - 0x590 < 0x70) {
        return (-(param_1 < 0x5c5) & 4U) + 2;
      }
      if (uVar1 - 0x600 < 0x100) {
        return *(char *)((int)&PTR_FUN_0142eb28 + uVar1);
      }
      if ((((param_1 == 0xfeff) || (uVar1 - 0x200b < 3)) || (uVar1 - 0x2060 < 4)) ||
         (uVar1 - 0x2018 < 6)) {
        return '\n';
      }
      switch(uVar1) {
      case 0x202a: ;
        return '\x11';
      case 0x202b: ;
        return '\x0f';
      case 0x202c: ;
        return '\x12';
      case 0x202d: ;
        return '\x10';
      case 0x202e: ;
        return '\x0e';
      }
      if (((5 < uVar1 - 0xeb4) && (1 < uVar1 - 0xebb)) && (5 < uVar1 - 0xec8)) {
        return ((param_1 != 0xeb1) - 1U & 5) + 1;
      }
    }
  }
  return '\x06';
}

// GetHangulSyllableType @ 0x0089e350 (SporeApp(V2).c:727756)
int GetHangulSyllableType(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  if (0x10ff < param_1) {
    if (param_1 < 0x1200) {
      if (param_1 < 0x1160) {
        return 1;
      }
      return 3 - (uint)(param_1 < 0x11a8);
    }
    if (param_1 - 0xac00 < 0x2ba4) {
      return ((int)(param_1 - 0xac00) % 0x1c != 0) + 4;
    }
  }
  return 0;
}

// FUN_0089e3c0 @ 0x0089e3c0 (SporeApp(V2).c:727775)
int FUN_0089e3c0(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if (param_1 < 0x100) {
    return (int)(char)(&DAT_0142f228)[uVar1];
  }
  if (uVar1 - 0x3000 < 0x100) {
    return (int)(char)(&DAT_0142c328)[uVar1];
  }
  if (uVar1 - 0xff00 < 0x100) {
    return (int)(char)(&DAT_0141f528)[uVar1];
  }
  if (uVar1 - 0x4e00 < 0x5900) {
    return 0xc;
  }
  if (uVar1 - 0x300 < 0x74) {
    return 0x13;
  }
  if (uVar1 - 0x2000 < 0x62) {
    return (int)(char)(&DAT_0142d528)[uVar1];
  }
  if (uVar1 - 0xac00 < 0x2ba4) {
    return ((uVar1 - 0xac00) % 0x1c != 0) + 0x15;
  }
  if (0xff < uVar1 - 0x1100) {
    if (uVar1 - 0x302e < 2) {
      return 0x13;
    }
    if (uVar1 - 0x3131 < 0x5e) {
      return 0xc;
    }
    if (uVar1 - 0x374 < 0x21c) {
      if (uVar1 - 0x374 < 0x10f) {
        return (uint)(param_1 != 0x37e) * 4 + 7;
      }
      if (uVar1 - 0x483 < 7) {
        return 0x13;
      }
      if (uVar1 - 0x48a < 0x106) {
        return 0xb;
      }
    }
    if (uVar1 - 0x590 < 0x70) {
      if (uVar1 - 0x591 < 0x3f) {
        return 0x13;
      }
      if (uVar1 - 0x5d0 < 0x7b) {
        return 0xb;
      }
    }
    if (uVar1 - 0x600 < 0x130) {
      if (uVar1 - 0x64b < 0x15) {
        return 0x13;
      }
      if (uVar1 - 0x660 < 0xd) {
        return 10;
      }
      if (uVar1 - 0x66d < 0x67) {
        return 0xb;
      }
      if (uVar1 == 0x6d4) {
        return 5;
      }
      if (uVar1 - 0x6d5 < 0x25) {
        return 0x13;
      }
      if (uVar1 - 0x6fa < 0x36) {
        return 0xb;
      }
    }
    if (uVar1 - 0xe00 < 0x5c) {
      return (int)(char)(&DAT_0142e790)[uVar1];
    }
    if (0x7d < uVar1 - 0x900) {
      return 0xb;
    }
    return (int)"text-justify"[uVar1 + 8];
  }
  if (0x5f < uVar1 - 0x1100) {
    return 0x19 - (uint)(uVar1 - 0x1160 < 0x48);
  }
  return 0x17;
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

// FUN_0089e740 @ 0x0089e740 (SporeApp(V2).c:727968) [code_label]
uint FUN_0089e740(int param_1, int param_2, uint param_3, int param_4, int param_5)
{
  extern uint LAB_0089e83c();
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar6 = 0;
  uVar8 = param_3;
  iVar7 = param_5;
  if (param_3 != 0) {
    do {
      uVar4 = *(uint *)(param_2 + 8 + uVar6 * 0xc);
      iVar1 = param_2 + uVar6 * 0xc;
      iVar3 = (int)(uVar4 << 0x14) >> 0x1b;
      uVar5 = uVar8;
      uVar2 = param_3;
      switch(iVar3) {
      case 0xe: ;
      case 0xf: ;
        uVar8 = (param_1 + 1U & 0xfffffffe) + 1;
        if (0xf < (int)uVar8) {
          uVar4 = *(uint *)(iVar1 + 8);
LAB_0089e83c: ;
          iVar7 = iVar7 + 1;
          *(uint *)(iVar1 + 8) = uVar4 & 0xfffff57f | 0x500;
          iVar3 = 10;
          goto switchD_0089e783_default;
        }
        *(uint *)(iVar1 + 8) = (uVar8 & 0xf) << 0xc | *(uint *)(iVar1 + 8) & 0xffff057f | 0x500;
        uVar8 = FUN_0089e740(uVar8,iVar1 + 0xc,(param_3 - uVar6) - 1,-(uint)(iVar3 != 0xf) & 2,
                             iVar7 + 1);
        uVar6 = uVar6 + uVar8;
        uVar5 = param_3;
        break;
      case 0x10: ;
      case 0x11: ;
        uVar8 = param_1 + 2U & 0xfffffffe;
        if (0xf < (int)uVar8) goto LAB_0089e83c;
        *(uint *)(iVar1 + 8) =
             (param_1 + 2U & 0xe) << 0xc | *(uint *)(iVar1 + 8) & 0xffff057f | 0x500;
        uVar8 = FUN_0089e740(uVar8,iVar1 + 0xc,(param_3 - uVar6) - 1,(uint)(iVar3 != 0x11),iVar7 + 1
                            );
        uVar6 = uVar6 + uVar8;
        uVar5 = param_3;
        break;
      case 0x12: ;
        *(uint *)(iVar1 + 8) = uVar4 & 0xfffff57f | 0x500;
        iVar3 = 10;
        if ((0 < iVar7) && (uVar5 = uVar6, uVar2 = uVar6, param_5 < iVar7)) {
          iVar7 = iVar7 + -1;
          uVar5 = uVar8;
          uVar2 = param_3;
        }
      default: ;
switchD_0089e783_default: ;
        param_3 = uVar2;
        *(uint *)(iVar1 + 8) =
             *(uint *)(iVar1 + 8) ^ (param_1 << 0xc ^ *(uint *)(iVar1 + 8)) & 0xf000;
        uVar8 = *(uint *)(iVar1 + 8);
        if (param_4 != 0) {
          iVar3 = param_4;
        }
        if ((uVar8 & 0xf80) != 0x500) {
          *(uint *)(iVar1 + 8) = (iVar3 << 7 ^ uVar8) & 0xf80 ^ uVar8;
        }
      }
      uVar6 = uVar6 + 1;
      uVar8 = uVar5;
    } while (uVar6 < uVar5);
  }
  return uVar6;
}

// FUN_0089e8e0 @ 0x0089e8e0 (SporeApp(V2).c:728049)
void FUN_0089e8e0(uint param_1, int param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int local_c;
  uint local_8;
  
  uVar6 = 0;
  iVar5 = 2 - (uint)((param_1 & 1) != 0);
  local_c = 0;
  local_8 = 0;
  uVar3 = param_1;
  iVar2 = 0;
  if (param_3 != 0) {
    puVar8 = (uint *)(param_2 + 8);
    do {
      uVar6 = *puVar8;
      uVar7 = uVar3;
      if ((uVar6 & 0xf80) == 0x500) {
        uVar6 = (uVar3 << 0xc ^ uVar6) & 0xf000 ^ uVar6;
        *puVar8 = uVar6;
        if ((local_8 + 1 == param_3) && (uVar3 != param_1)) {
          uVar3 = uVar3 & 0x80000001;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
          }
          *puVar8 = ((uVar3 + 1) * 0x80 ^ uVar6) & 0xf80 ^ uVar6;
          goto LAB_0089e96c;
        }
        if (local_8 + 1 < param_3) {
          uVar7 = (int)(puVar8[3] << 0x10) >> 0x1c;
          if ((uVar3 != uVar7) && ((puVar8[3] & 0xf80) != 0x500)) {
            uVar4 = uVar7;
            if ((int)uVar7 < (int)uVar3) {
              uVar4 = uVar3;
            }
            uVar3 = uVar4 & 0x80000001;
            if ((int)uVar3 < 0) {
              uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
            }
            *puVar8 = (uVar3 + 1 & 0x1f) << 7 | (uVar4 & 0xf) << 0xc | uVar6 & 0xffff007f;
            goto LAB_0089e96c;
          }
        }
        if (local_c != 0) {
          local_c = local_c + 1;
        }
      }
      else {
LAB_0089e96c: ;
        iVar5 = ((int)(*puVar8 << 0x14) >> 0x1b) + iVar5 * 10;
        uVar3 = *(uint *)(&DAT_0142f990 + iVar5 * 4);
        uVar6 = (int)uVar3 >> 4 & 0xf;
        if (uVar6 != 0xf) {
          iVar2 = param_2 + (local_8 - local_c) * 0xc;
          iVar1 = iVar2 + local_c * 0xc;
          if (iVar2 != iVar1) {
            do {
              *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffff07f | uVar6 << 7;
              iVar2 = iVar2 + 0xc;
            } while (iVar2 != iVar1);
          }
          local_c = 0;
        }
        if ((uVar3 & 0xf) != 0xf) {
          *puVar8 = *puVar8 ^ ((uVar3 & 0xf) << 7 ^ *puVar8) & 0xf80;
        }
        if ((uVar3 & 0x100) != 0) {
          local_c = local_c + 1;
        }
        iVar5 = *(int *)(&DAT_0142f670 + iVar5 * 4);
        uVar3 = uVar7;
      }
      uVar6 = local_8 + 1;
      puVar8 = puVar8 + 3;
      iVar2 = local_c;
      local_8 = uVar6;
    } while (uVar6 < param_3);
  }
  uVar3 = uVar3 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  uVar3 = *(int *)(&DAT_0142f994 + (uVar3 + iVar5 * 10) * 4) >> 4 & 0xf;
  if (uVar3 != 0xf) {
    iVar5 = param_2 + (uVar6 - iVar2) * 0xc;
    iVar2 = iVar5 + iVar2 * 0xc;
    if (iVar5 != iVar2) {
      do {
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) & 0xfffff07f | uVar3 << 7;
        iVar5 = iVar5 + 0xc;
      } while (iVar5 != iVar2);
    }
  }
  return;
}

// FUN_0089eb00 @ 0x0089eb00 (SporeApp(V2).c:728155)
void FUN_0089eb00(uint *param_1, int param_2, uint param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = 0;
  uVar1 = ~(uint)param_1 & 1;
  uVar7 = 0;
  puVar4 = param_1;
  if (param_3 != 0) {
    param_1 = (uint *)(param_2 + 8);
    do {
      iVar6 = (int)(*param_1 << 0x14) >> 0x1b;
      if (iVar6 == 10) {
        if (iVar8 != 0) {
          iVar8 = iVar8 + 1;
        }
      }
      else {
        iVar6 = iVar6 + uVar1 * 5;
        uVar1 = *(uint *)(&DAT_0142fd28 + iVar6 * 4);
        uVar5 = (int)uVar1 >> 4 & 0xf;
        if (uVar5 == 3) {
          uVar5 = (uint)puVar4 & 0x80000001;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
          }
          uVar5 = uVar5 + 1;
        }
        if (uVar5 != 0) {
          iVar2 = param_2 + (uVar7 - iVar8) * 0xc;
          iVar8 = iVar2 + iVar8 * 0xc;
          if (iVar2 != iVar8) {
            do {
              *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffff07f | (uVar5 & 0x1f) << 7;
              iVar2 = iVar2 + 0xc;
            } while (iVar2 != iVar8);
          }
          iVar8 = 0;
        }
        uVar5 = uVar1 & 0xf;
        if ((uVar5 != 0x100) && (uVar5 != 0)) {
          *param_1 = *param_1 ^ (uVar5 << 7 ^ *param_1) & 0xf80;
        }
        if ((uVar1 & 0x100) != 0) {
          iVar8 = iVar8 + 1;
        }
        uVar1 = *(uint *)(&DAT_0142fcb0 + iVar6 * 4);
        puVar4 = (uint *)((int)(*param_1 << 0x10) >> 0x1c);
      }
      param_1 = param_1 + 3;
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
  }
  uVar5 = (uint)puVar4 & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  uVar3 = *(int *)(&DAT_0142fd2c + (uVar5 + uVar1 * 5) * 4) >> 4 & 0xf;
  uVar1 = uVar5 + 1;
  if (uVar3 != 3) {
    uVar1 = uVar3;
  }
  if (uVar1 != 0) {
    iVar6 = param_2 + (uVar7 - iVar8) * 0xc;
    iVar8 = iVar6 + iVar8 * 0xc;
    if (iVar6 != iVar8) {
      do {
        *(uint *)(iVar6 + 8) = *(uint *)(iVar6 + 8) & 0xfffff07f | (uVar1 & 0x1f) << 7;
        iVar6 = iVar6 + 0xc;
      } while (iVar6 != iVar8);
    }
  }
  return;
}

// FUN_0089ec70 @ 0x0089ec70 (SporeApp(V2).c:728240)
void FUN_0089ec70(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_2 != 0) {
    puVar3 = (uint *)(param_1 + 8);
    do {
      uVar1 = *puVar3;
      iVar2 = (int)(uVar1 << 0x14) >> 0x1b;
      if (iVar2 != 10) {
        *puVar3 = (*(int *)(&DAT_0142fd9c +
                           (iVar2 + ((int)((uVar1 & 0x1000) << 0x10) >> 0x1c) * 4) * 4) * 0x1000 +
                   ((int)(short)uVar1 & 0xfffff000U) ^ uVar1) & 0xf000 ^ uVar1;
      }
      puVar3 = puVar3 + 3;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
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

// FUN_0089ed60 @ 0x0089ed60 (SporeApp(V2).c:728283)
void FUN_0089ed60(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x15c) = param_1;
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

// FUN_0089edb0 @ 0x0089edb0 (SporeApp(V2).c:728310) [ci_lift, frame, regvars, vcall_unknown_this]
uint FUN_0089edb0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x20);
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint unaff_ESI;
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
  
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_20 = 0x89edc7;
  (**(code **)(*(int *)param_1[0x4d] + 0x28))();
  uStack_20 = 0xc;
  uVar2 = (**(code **)(*(int *)param_1[0x4d] + 0x30))(param_1);
  if (uVar2 == 0xc) {
    uVar2 = *param_1;
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    *param_1 = uVar2;
    if (uVar2 == 0x10000) {
      *(ushort *)(param_1 + 1) =
           CONCAT11((char)(short)param_1[1],(char)((ushort)(short)param_1[1] >> 8));
      memset(param_1 + 3,0,0x50);
      puVar3 = (uint *)0x0;
      uVar2 = 0;
      if ((short)param_1[1] != 0) {
        do {
          uStack_20 = 0;
          (**(code **)(*(int *)param_1[0x4d] + 0x30))(&uStack_20,0x10);
          uVar4 = uStack_20 >> 0x18 | (uStack_20 & 0xff0000) >> 8 | (uStack_20 & 0xff00) << 8 |
                  uStack_20 << 0x18;
          puVar3 = (uint *)0x0;
          do {
            pcVar1 = (&PTR_DAT_0154bbc8)[(int)puVar3];
            if (uVar4 == ((((int)*pcVar1 << 8 | (int)pcVar1[1]) << 8 | (int)pcVar1[2]) << 8 |
                         (int)pcVar1[3])) {
              puVar3 = param_1 + (int)puVar3 * 4 + 3;
              uStack_1c = uStack_1c >> 0x18 | (uStack_1c & 0xff0000) >> 8 |
                          (uStack_1c & 0xff00) << 8 | uStack_1c << 0x18;
              *puVar3 = uVar4;
              uStack_18 = uStack_18 >> 0x18 | (uStack_18 & 0xff0000) >> 8 |
                          (uStack_18 & 0xff00) << 8 | uStack_18 << 0x18;
              unaff_ESI = unaff_ESI >> 0x18 | (unaff_ESI & 0xff0000) >> 8 |
                          (unaff_ESI & 0xff00) << 8 | unaff_ESI << 0x18;
              puVar3[1] = uStack_1c;
              puVar3[2] = uStack_18;
              puVar3[3] = unaff_ESI;
              break;
            }
            puVar3 = (uint *)((int)puVar3 + 1);
          } while (puVar3 < (uint *)0x5);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (ushort)param_1[1]);
      }
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18

// EA_Text_OTF_ReadHead @ 0x0089eed0 (SporeApp(V2).c:728375) [vcall_this]
undefined4 EA_Text_OTF_ReadHead(int param_1)
{
  uint uVar1;
  
  (**(code **)(**(int **)(param_1 + 0x134) + 0x28))((void *)(*(int *)(param_1 + 0x134)), *(undefined4 *)(param_1 + 0x14),0);
  (**(code **)(**(int **)(param_1 + 0x134) + 0x30))((void *)(*(int *)(param_1 + 0x134)), param_1 + 0x60,0x40);
  uVar1 = *(uint *)(param_1 + 0x6c);
  uVar1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  *(uint *)(param_1 + 0x6c) = uVar1;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x5f0f3cf5);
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

// FUN_0089f000 @ 0x0089f000 (SporeApp(V2).c:728455)
int * FUN_0089f000(void *this, int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  uVar2 = 0;
  if (*(ushort *)((int)this + 2) != 0) {
    piVar1 = *(int **)((int)this + 4);
    do {
      if (*piVar1 == 0x44464c54) {
        piVar3 = piVar1;
      }
      if (*piVar1 == *param_1) {
        if (*param_2 != 0) {
          uVar2 = 0;
          if (*(ushort *)(piVar1 + 5) != 0) {
            piVar3 = (int *)piVar1[6];
            do {
              if (*piVar3 == *param_2) {
                return (int *)piVar1[6] + uVar2 * 5 + 2;
              }
              uVar2 = uVar2 + 1;
              piVar3 = piVar3 + 5;
            } while (uVar2 < *(ushort *)(piVar1 + 5));
          }
        }
        return piVar1 + 2;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 7;
    } while (uVar2 < *(ushort *)((int)this + 2));
  }
  if (param_3 != '\0') {
    return (int *)0x0;
  }
  if (piVar3 == (int *)0x0) {
    piVar3 = *(int **)((int)this + 4);
  }
  if (*param_2 != 0) {
    uVar2 = 0;
    if (*(ushort *)(piVar3 + 5) != 0) {
      piVar1 = (int *)piVar3[6];
      do {
        if (*piVar1 == *param_2) {
          return (int *)piVar3[6] + uVar2 * 5 + 2;
        }
        uVar2 = uVar2 + 1;
        piVar1 = piVar1 + 5;
      } while (uVar2 < *(ushort *)(piVar3 + 5));
    }
  }
  return piVar3 + 2;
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

// FUN_0089f2c0 @ 0x0089f2c0 (SporeApp(V2).c:728670)
undefined4 * FUN_0089f2c0(void *this, int param_1)
{
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined1 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  FUN_00928cd0((void *)((int)this + 0x138),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 0x15c) = param_1;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  memset((undefined4 *)((int)this + 0xc),0,0x50);
  memset((void *)((int)this + 0x60),0,0x40);
  memset((void *)((int)this + 0xa0),0,0x48);
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  return this;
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

// FUN_0089f400 @ 0x0089f400 (SporeApp(V2).c:728729) [frame, regvars]
uint FUN_0089f400(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  int *piVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(char *)((int)this + 0x130) == '\0') {
    return in_EAX & 0xffffff00;
  }
  local_4 = (((int)*param_1 << 8 | (int)param_1[1]) << 8 | (int)param_1[2]) << 8 | (int)param_1[3];
  if ((local_4 != 0x61726162) && (local_4 != 0x64657661)) {
    return CONCAT31((int3)(local_4 >> 8),1);
  }
  if (param_2 == (char *)0x0) {
    param_1 = (char *)0x0;
  }
  else {
    param_1 = (char *)((((int)*param_2 << 8 | (int)param_2[1]) << 8 | (int)param_2[2]) << 8 |
                      (int)param_2[3]);
  }
  piVar1 = FUN_0089f000((void *)((int)this + 0xf4),(int *)&local_4,(int *)&param_1,'\x01');
  return (uint)(piVar1 != (int *)0x0);
}
#undef local_4

// FUN_0089f4b0 @ 0x0089f4b0 (SporeApp(V2).c:728756) [ci_lift, regvars, vcall_this]
undefined4 FUN_0089f4b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  undefined3 extraout_var;
  ushort *unaff_EBX;
  int iVar5;
  uint uVar6;
  
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),unaff_EBX,1,0);
  uVar2 = *unaff_EBX;
  uVar3 = (uint)uVar2;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      iVar5 = 0;
      puVar1 = unaff_EBX + 2;
      FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
      piVar4 = FUN_0089f120((void *)((int)this + 0x138),(uint)*puVar1);
      *(int **)(unaff_EBX + 4) = piVar4;
      uVar3 = 0;
      uVar6 = 0;
      if (*puVar1 != 0) {
        do {
          FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(unaff_EBX + 4) + iVar5),
                       1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 4) + 2 + iVar5),1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 4) + 4 + iVar5),1,0);
          uVar3 = uVar6 + 1;
          iVar5 = iVar5 + 6;
          uVar6 = uVar3;
        } while (uVar3 < *puVar1);
      }
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  FUN_0093a700(*(int **)((int)this + 0x134),unaff_EBX + 2,1,0);
  puVar1 = unaff_EBX + 3;
  FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
  piVar4 = FUN_0089f0d0((void *)((int)this + 0x138),(uint)*puVar1);
  *(int **)(unaff_EBX + 4) = piVar4;
  FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)piVar4,(uint)*puVar1,0);
  return CONCAT31(extraout_var,1);
}

// FUN_0089f600 @ 0x0089f600 (SporeApp(V2).c:728808) [ci_lift, regvars, vcall_this]
undefined4 FUN_0089f600_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  undefined3 extraout_var;
  ushort *unaff_EBX;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),unaff_EBX,1,0);
  puVar1 = unaff_EBX + 1;
  FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
  uVar2 = *unaff_EBX;
  uVar3 = (uint)uVar2;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      piVar4 = FUN_0089f120((void *)((int)this + 0x138),(uint)*puVar1);
      *(int **)(unaff_EBX + 2) = piVar4;
      uVar3 = 0;
      uVar6 = 0;
      if (*puVar1 != 0) {
        do {
          FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(unaff_EBX + 2) + iVar5),
                       1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 2) + 2 + iVar5),1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 2) + 4 + iVar5),1,0);
          uVar3 = uVar6 + 1;
          iVar5 = iVar5 + 6;
          uVar6 = uVar3;
        } while (uVar3 < *puVar1);
      }
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  piVar4 = FUN_0089f0d0((void *)((int)this + 0x138),(uint)*puVar1);
  *(int **)(unaff_EBX + 2) = piVar4;
  FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)piVar4,(uint)*puVar1,0);
  return CONCAT31(extraout_var,1);
}

// FUN_0089f720 @ 0x0089f720 (SporeApp(V2).c:728857) [ci_lift, regvars, vcall_this]
undefined4 FUN_0089f720_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int unaff_retaddr;
  uint uVar12;
  uint uStack_4;
  
  uVar4 = uStack_4;
  iVar9 = 0;
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  puVar1 = (ushort *)(uStack_4 + 2);
  FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
  piVar5 = FUN_0089f170((void *)((int)this + 0x138),(uint)*puVar1);
  *(int **)(uStack_4 + 4) = piVar5;
  uVar6 = 0;
  uVar12 = 0;
  if (*puVar1 != 0) {
    do {
      FUN_0093a780(*(int **)((int)this + 0x134),(uint *)(*(int *)(uStack_4 + 4) + iVar9),1,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uStack_4 + 4) + 4 + iVar9),1
                   ,0);
      uVar6 = uVar12 + 1;
      iVar9 = iVar9 + 0x1c;
      uVar12 = uVar6;
    } while (uVar6 < *puVar1);
  }
  if (*puVar1 != 0) {
    iVar9 = 0;
    uVar6 = 0;
    do {
      (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 4) + 4 + iVar9) + unaff_retaddr,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 6 + iVar9),1,0)
      ;
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 0x14 + iVar9),1
                   ,0);
      uVar12 = (uint)*(ushort *)(*(int *)(uVar4 + 4) + 0x14 + iVar9);
      uVar10 = uVar12 * 0x14 + 0xb & 0xfffffff8;
      if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar10) < 0) &&
         (uVar7 = AllocateNewBlock((void *)((int)this + 0x138),uVar10), (char)uVar7 == '\0')) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = *(uint **)((int)this + 0x144);
        *(uint *)((int)this + 0x144) = uVar10 + (int)puVar8;
        *(uint *)((int)this + 0x148) = uVar10 + (int)puVar8;
      }
      *puVar8 = uVar12;
      *(uint **)(*(int *)(uVar4 + 4) + 0x18 + iVar9) = puVar8 + 1;
      iVar11 = 0;
      uStack_4 = 0;
      if (*(short *)(*(int *)(uVar4 + 4) + 0x14 + iVar9) != 0) {
        do {
          FUN_0093a780(*(int **)((int)this + 0x134),
                       (uint *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + iVar11),1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 4 + iVar11),1,0
                      );
          uStack_4 = uStack_4 + 1;
          iVar11 = iVar11 + 0x14;
        } while (uStack_4 < *(ushort *)(*(int *)(uVar4 + 4) + 0x14 + iVar9));
      }
      uStack_4 = 0;
      if (*(short *)(*(int *)(uVar4 + 4) + 0x14 + iVar9) != 0) {
        iVar11 = 0;
        do {
          iVar2 = *(int *)(uVar4 + 4) + iVar9;
          (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                    ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(iVar2 + 4) +
                     (uint)*(ushort *)(*(int *)(iVar2 + 0x18) + 4 + iVar11) + unaff_retaddr,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 8 + iVar11),1,0
                      );
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 10 + iVar11),1,
                       0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 0xc + iVar11),1
                       ,0);
          uVar12 = (uint)*(ushort *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 0xc + iVar11);
          uVar10 = uVar12 * 2 + 0xb & 0xfffffff8;
          if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar10) < 0) &&
             (uVar7 = AllocateNewBlock((void *)((int)this + 0x138),uVar10), (char)uVar7 == '\0')) {
            puVar8 = (uint *)0x0;
          }
          else {
            puVar8 = *(uint **)((int)this + 0x144);
            *(uint *)((int)this + 0x144) = uVar10 + (int)puVar8;
            *(uint *)((int)this + 0x148) = uVar10 + (int)puVar8;
          }
          *puVar8 = uVar12;
          *(uint **)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 0x10 + iVar11) = puVar8 + 1;
          iVar2 = *(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9);
          FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar2 + 0x10 + iVar11),
                       (uint)*(ushort *)(iVar2 + 0xc + iVar11),0);
          uStack_4 = uStack_4 + 1;
          iVar11 = iVar11 + 0x14;
        } while (uStack_4 < *(ushort *)(*(int *)(uVar4 + 4) + 0x14 + iVar9));
      }
      uVar3 = *(ushort *)(*(int *)(uVar4 + 4) + 6 + iVar9);
      iVar11 = *(int *)(uVar4 + 4) + iVar9;
      if (uVar3 == 0) {
        *(undefined4 *)(iVar11 + 8) = 0;
        *(undefined4 *)(iVar11 + 0xc) = 0;
        *(undefined4 *)(iVar11 + 0x10) = 0;
      }
      else {
        (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                  ((void *)(*(int *)((int)this + 0x134)), (uint)uVar3 + (uint)*(ushort *)(iVar11 + 4) + unaff_retaddr,0);
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 8 + iVar9),1,
                     0);
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 10 + iVar9),1
                     ,0);
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 0xc + iVar9),
                     1,0);
        uVar12 = (uint)*(ushort *)(*(int *)(uVar4 + 4) + 0xc + iVar9);
        uVar10 = uVar12 * 2 + 0xb & 0xfffffff8;
        if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar10) < 0) &&
           (uVar7 = AllocateNewBlock((void *)((int)this + 0x138),uVar10), (char)uVar7 == '\0')) {
          puVar8 = (uint *)0x0;
        }
        else {
          puVar8 = *(uint **)((int)this + 0x144);
          *(uint *)((int)this + 0x144) = uVar10 + (int)puVar8;
          *(uint *)((int)this + 0x148) = uVar10 + (int)puVar8;
        }
        *puVar8 = uVar12;
        *(uint **)(*(int *)(uVar4 + 4) + 0x10 + iVar9) = puVar8 + 1;
        FUN_0093a700(*(int **)((int)this + 0x134),
                     *(undefined2 **)(*(int *)(uVar4 + 4) + 0x10 + iVar9),
                     (uint)*(ushort *)(*(int *)(uVar4 + 4) + 0xc + iVar9),0);
      }
      uVar6 = uVar6 + 1;
      iVar9 = iVar9 + 0x1c;
    } while (uVar6 < *(ushort *)(uVar4 + 2));
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}

// FUN_0089fb80 @ 0x0089fb80 (SporeApp(V2).c:729009) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_0089fb80_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_0089fce3();
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_retaddr;
  uint uStack_4;
  
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),(ushort *)((int)this + 2),1,0);
  uVar3 = (uint)*(ushort *)((int)this + 2);
  uVar4 = uVar3 * 0x10 + 8;
  if ((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar4) < 0) {
    uVar1 = AllocateNewBlock((void *)((int)this + 0x138),uVar4);
    if ((char)uVar1 == '\0') {
      puVar2 = (uint *)0x0;
      goto LAB_0089fbf7;
    }
  }
  puVar2 = *(uint **)((int)this + 0x144);
  *(uint **)((int)this + 0x144) = puVar2 + uVar3 * 4 + 2;
  *(uint **)((int)this + 0x148) = puVar2 + uVar3 * 4 + 2;
LAB_0089fbf7: ;
  *puVar2 = uVar3;
  uVar3 = 0;
  *(uint **)((int)this + 4) = puVar2 + 1;
  if (*(short *)((int)this + 2) != 0) {
    iVar5 = 0;
    do {
      FUN_0093a780(*(int **)((int)this + 0x134),(uint *)(*(int *)((int)this + 4) + iVar5),1,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 4 + *(int *)((int)this + 4)),
                   1,0);
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar3 < *(ushort *)((int)this + 2));
  }
  iVar5 = 0;
  uVar3 = 0;
  uStack_4 = 0;
  if (*(short *)((int)this + 2) != 0) {
    do {
      (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(iVar5 + 4 + *(int *)((int)this + 4)) + unaff_retaddr,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 6 + *(int *)((int)this + 4)),
                   1,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 8 + *(int *)((int)this + 4)),
                   1,0);
      uVar3 = (uint)*(ushort *)(iVar5 + 8 + *(int *)((int)this + 4));
      uVar4 = uVar3 * 2 + 0xb & 0xfffffff8;
      if ((int)((*(int *)((int)this + 0x140) - uVar4) - *(int *)((int)this + 0x144)) < 0) {
        uVar1 = AllocateNewBlock((void *)((int)this + 0x138),uVar4);
        if ((char)uVar1 != '\0') goto LAB_0089fce3;
        puVar2 = (uint *)0x0;
      }
      else {
LAB_0089fce3: ;
        puVar2 = *(uint **)((int)this + 0x144);
        *(uint *)((int)this + 0x144) = uVar4 + (int)puVar2;
        *(uint *)((int)this + 0x148) = uVar4 + (int)puVar2;
      }
      *puVar2 = uVar3;
      *(uint **)(iVar5 + 0xc + *(int *)((int)this + 4)) = puVar2 + 1;
      FUN_0093a700(*(int **)((int)this + 0x134),
                   *(undefined2 **)(*(int *)((int)this + 4) + 0xc + iVar5),
                   (uint)*(ushort *)(*(int *)((int)this + 4) + 8 + iVar5),0);
      uVar3 = uStack_4 + 1;
      iVar5 = iVar5 + 0x10;
      uStack_4 = uVar3;
    } while (uVar3 < *(ushort *)((int)this + 2));
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_0089fd50 @ 0x0089fd50 (SporeApp(V2).c:729087) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0089fd50_ghidra(void *this, int param_1, uint param_2, uint param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
#define local_10 GHIDRA_FARR(ushort, [2], 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar4 = param_4;
  piVar5 = (int *)(param_2 - 1);
  switch((int)(piVar5)) {
  case 0x0: ;
    if (param_3 != 1) {
      puVar1 = (ushort *)(param_4 + 0xc);
      FUN_0089ed70(this,puVar1);
      piVar5 = FUN_0089f0d0((void *)((int)this + 0x138),(uint)*puVar1);
      uVar2 = *puVar1;
      *(int **)(uVar4 + 0x10) = piVar5;
      uVar6 = FUN_0089ed90(this,(undefined2 *)piVar5,(uint)uVar2);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar6 = FUN_00692720(*(int **)((int)this + 0x134),(undefined2 *)(param_4 + 0xc),0);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x1: ;
    puVar1 = (ushort *)(param_4 + 0xc);
    FUN_0089ed70(this,puVar1);
    piVar5 = FUN_0089f1d0((void *)((int)this + 0x138),(uint)*puVar1);
    *(int **)(uVar4 + 0x10) = piVar5;
    piVar5 = (int *)0x0;
    uVar9 = 0;
    if (*puVar1 != 0) {
      do {
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 0x10) + uVar9 * 8)
                     ,1,0);
        piVar5 = (int *)((uint)extraout_var << 8);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *puVar1);
    }
    uVar9 = 0;
    if (*puVar1 != 0) {
      do {
        (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                  ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + uVar9 * 8) + param_1,0);
        FUN_0093a700(*(int **)((int)this + 0x134),
                     (undefined2 *)(*(int *)(uVar4 + 0x10) + 2 + uVar9 * 8),1,0);
        param_4 = (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + 2 + uVar9 * 8);
        uVar11 = param_4 * 2 + 0xb & 0xfffffff8;
        if (((int)((*(int *)((int)this + 0x140) - uVar11) - *(int *)((int)this + 0x144)) < 0) &&
           (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uVar11), (char)uVar6 == '\0')) {
          puVar7 = (uint *)0x0;
        }
        else {
          puVar7 = *(uint **)((int)this + 0x144);
          *(uint *)((int)this + 0x144) = uVar11 + (int)puVar7;
          *(uint *)((int)this + 0x148) = uVar11 + (int)puVar7;
        }
        *puVar7 = param_4;
        *(uint **)(*(int *)(uVar4 + 0x10) + 4 + uVar9 * 8) = puVar7 + 1;
        FUN_0093a700(*(int **)((int)this + 0x134),
                     *(undefined2 **)(*(int *)(uVar4 + 0x10) + 4 + uVar9 * 8),
                     (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + 2 + uVar9 * 8),0);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(uVar4 + 0xc));
      return CONCAT31(extraout_var_00,1);
    }
    break;
  case 0x2: ;
    *(undefined2 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    return CONCAT31((int3)(param_4 >> 8),1);
  case 0x3: ;
    puVar1 = (ushort *)(param_4 + 0xc);
    FUN_0089ed70(this,puVar1);
    piVar5 = FUN_0089f1d0((void *)((int)this + 0x138),(uint)*puVar1);
    piVar8 = (int *)0x0;
    *(int **)(uVar4 + 0x10) = piVar5;
    if (*puVar1 != 0) {
      do {
        FUN_0093a700(*(int **)((int)this + 0x134),
                     (undefined2 *)(*(int *)(uVar4 + 0x10) + (int)piVar8 * 8),1,0);
        piVar5 = (int *)(uint)*puVar1;
        piVar8 = (int *)((int)piVar8 + 1);
      } while (piVar8 < piVar5);
    }
    iVar10 = 0;
    local_c = 0;
    if (*puVar1 != 0) {
      do {
        (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                  ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + iVar10) + param_1,0);
        FUN_0093a700(*(int **)((int)this + 0x134),
                     (undefined2 *)(*(int *)(uVar4 + 0x10) + 2 + iVar10),1,0);
        param_4 = (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + 2 + iVar10);
        uVar9 = param_4 * 0xc + 0xb & 0xfffffff8;
        if (((int)((*(int *)((int)this + 0x140) - uVar9) - *(int *)((int)this + 0x144)) < 0) &&
           (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uVar9), (char)uVar6 == '\0')) {
          puVar7 = (uint *)0x0;
        }
        else {
          puVar7 = *(uint **)((int)this + 0x144);
          *(uint *)((int)this + 0x144) = uVar9 + (int)puVar7;
          *(uint *)((int)this + 0x148) = uVar9 + (int)puVar7;
        }
        *puVar7 = param_4;
        *(uint **)(*(int *)(uVar4 + 0x10) + 4 + iVar10) = puVar7 + 1;
        uVar9 = 0;
        if (*(short *)(*(int *)(uVar4 + 0x10) + 2 + iVar10) != 0) {
          param_4 = 0;
          do {
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + param_4),1,0
                        );
            param_4 = param_4 + 0xc;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)(*(int *)(uVar4 + 0x10) + 2 + iVar10));
        }
        param_4 = 0;
        if (*(short *)(*(int *)(uVar4 + 0x10) + 2 + iVar10) != 0) {
          iVar12 = 0;
          do {
            puVar1 = (ushort *)(*(int *)(uVar4 + 0x10) + iVar10);
            (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                      ((void *)(*(int *)((int)this + 0x134)), (uint)*puVar1 + (uint)*(ushort *)(*(int *)(puVar1 + 2) + iVar12) + param_1,0)
            ;
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 2 + iVar12),
                         1,0);
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 4 + iVar12),
                         1,0);
            uVar9 = (uint)*(ushort *)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 4 + iVar12);
            param_2 = uVar9 - 1;
            param_3 = uVar9 + 10 + param_2 & 0xfffffff8;
            if (((int)((*(int *)((int)this + 0x140) - param_3) - *(int *)((int)this + 0x144)) < 0)
               && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),param_3), (char)uVar6 == '\0'))
            {
              puVar7 = (uint *)0x0;
            }
            else {
              puVar7 = *(uint **)((int)this + 0x144);
              *(uint *)((int)this + 0x144) = param_3 + (int)puVar7;
              *(uint *)((int)this + 0x148) = param_3 + (int)puVar7;
            }
            *puVar7 = param_2;
            *(uint **)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 8 + iVar12) = puVar7 + 1;
            FUN_0093a700(*(int **)((int)this + 0x134),
                         *(undefined2 **)
                          (*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 8 + iVar12),param_2,0);
            param_4 = param_4 + 1;
            iVar12 = iVar12 + 0xc;
          } while (param_4 < *(ushort *)(*(int *)(uVar4 + 0x10) + 2 + iVar10));
        }
        local_c = local_c + 1;
        iVar10 = iVar10 + 8;
      } while (local_c < *(ushort *)(uVar4 + 0xc));
      return CONCAT31((int3)(local_c >> 8),1);
    }
    break;
  case 0x4: ;
    if (param_3 != 1) {
      if (param_3 == 2) {
        FUN_0089ed70(this,(undefined2 *)&param_3);
        uVar4 = param_4;
        puVar1 = (ushort *)(param_4 + 0x18);
        FUN_0089ed70(this,puVar1);
        piVar5 = FUN_0089f1d0((void *)((int)this + 0x138),(uint)*puVar1);
        uVar9 = 0;
        *(int **)(uVar4 + 0x1c) = piVar5;
        if (*puVar1 != 0) {
          do {
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(uVar4 + 0x1c) + uVar9 * 8),1,0);
            uVar9 = uVar9 + 1;
          } while (uVar9 < *puVar1);
        }
        local_c = 0;
        if (*puVar1 != 0) {
          iVar10 = 0;
          do {
            uVar2 = *(ushort *)(*(int *)(uVar4 + 0x1c) + iVar10);
            if (uVar2 == 0) {
              *(undefined2 *)(*(int *)(uVar4 + 0x1c) + iVar10 + 2) = 0;
              *(undefined4 *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) = 0;
            }
            else {
              (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), (uint)uVar2 + param_1,0);
              FUN_0093a700(*(int **)((int)this + 0x134),
                           (undefined2 *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10),1,0);
              piVar5 = FUN_0089f220((void *)((int)this + 0x138),
                                    (uint)*(ushort *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10));
              *(int **)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) = piVar5;
              uVar9 = 0;
              if (*(short *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10) != 0) {
                param_4 = 0;
                do {
                  FUN_0093a700(*(int **)((int)this + 0x134),
                               (undefined2 *)
                               (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + param_4),1,0);
                  param_4 = param_4 + 0x10;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < *(ushort *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10));
              }
              param_4 = 0;
              if (*(short *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10) != 0) {
                iVar12 = 0;
                do {
                  (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                            ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 0x1c) + iVar10) +
                             (uint)*(ushort *)
                                    (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + iVar12) +
                             param_1,0);
                  FUN_0093a700(*(int **)((int)this + 0x134),
                               (undefined2 *)
                               (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 2 + iVar12),1,0);
                  uVar9 = (uint)*(ushort *)
                                 (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 2 + iVar12);
                  uStack_8 = uVar9 - 1;
                  param_2 = uVar9 + 10 + uStack_8 & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - param_2) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),param_2),
                               (char)uVar6 == '\0')) {
                    piVar5 = (int *)0x0;
                  }
                  else {
                    piVar5 = *(int **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = param_2 + (int)piVar5;
                    *(uint *)((int)this + 0x148) = param_2 + (int)piVar5;
                  }
                  *piVar5 = uStack_8;
                  *(int **)(*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 4 + iVar12) = piVar5 + 1
                  ;
                  FUN_0093a700(*(int **)((int)this + 0x134),
                               (undefined2 *)
                               (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 8 + iVar12),1,0);
                  uStack_8 = (uint)*(ushort *)
                                    (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 8 + iVar12);
                  param_2 = uStack_8 * 4 + 0xb & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - param_2) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),param_2),
                               (char)uVar6 == '\0')) {
                    puVar7 = (uint *)0x0;
                  }
                  else {
                    puVar7 = *(uint **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = param_2 + (int)puVar7;
                    *(uint *)((int)this + 0x148) = param_2 + (int)puVar7;
                  }
                  *puVar7 = uStack_8;
                  *(uint **)(*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 0xc + iVar12) =
                       puVar7 + 1;
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + iVar12 + 4),
                               *(ushort *)(iVar3 + 2 + iVar12) - 1,0);
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + 0xc + iVar12),
                               (uint)*(ushort *)(iVar3 + 8 + iVar12) * 2,0);
                  param_4 = param_4 + 1;
                  iVar12 = iVar12 + 0x10;
                } while (param_4 < *(ushort *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10));
              }
            }
            local_c = local_c + 1;
            iVar10 = iVar10 + 8;
          } while (local_c < *(ushort *)(uVar4 + 0x18));
        }
        uVar6 = FUN_0089f4b0(this,uVar4 + 0xc,(param_3 & 0xffff) + param_1);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      *(undefined4 *)(param_4 + 0xc) = 0;
      *(undefined4 *)(param_4 + 0x10) = 0;
      *(undefined4 *)(param_4 + 0x14) = 0;
      *(undefined4 *)(param_4 + 0x18) = 0;
      return 1;
    }
    goto LAB_008a052d;
  case 0x5: ;
    if (param_3 != 1) {
      if (param_3 != 2) {
        *(undefined4 *)(param_4 + 0xc) = 0;
        *(undefined4 *)(param_4 + 0x10) = 0;
        *(undefined4 *)(param_4 + 0x14) = 0;
        *(undefined4 *)(param_4 + 0x18) = 0;
        *(undefined4 *)(param_4 + 0x1c) = 0;
        *(undefined4 *)(param_4 + 0x20) = 0;
        *(undefined4 *)(param_4 + 0x24) = 0;
        *(undefined4 *)(param_4 + 0x28) = 0;
        return 1;
      }
      FUN_0089ed70(this,(undefined2 *)&param_3);
      FUN_0089ed70(this,(undefined2 *)&param_2);
      FUN_0089ed70(this,local_10);
      uVar4 = param_4;
      puVar1 = (ushort *)(param_4 + 0x30);
      FUN_0089ed70(this,puVar1);
      piVar5 = FUN_0089f1d0((void *)((int)this + 0x138),(uint)*puVar1);
      uVar9 = 0;
      *(int **)(uVar4 + 0x34) = piVar5;
      if (*puVar1 != 0) {
        do {
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(uVar4 + 0x34) + uVar9 * 8),1,0);
          uVar9 = uVar9 + 1;
        } while (uVar9 < *puVar1);
      }
      local_c = 0;
      if (*puVar1 != 0) {
        iVar10 = 0;
        do {
          uVar2 = *(ushort *)(*(int *)(uVar4 + 0x34) + iVar10);
          if (uVar2 == 0) {
            *(undefined2 *)(*(int *)(uVar4 + 0x34) + iVar10 + 2) = 0;
            *(undefined4 *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) = 0;
          }
          else {
            (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), (uint)uVar2 + param_1,0);
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(uVar4 + 0x34) + 2 + iVar10),1,0);
            piVar5 = FUN_0089f270((void *)((int)this + 0x138),
                                  (uint)*(ushort *)(*(int *)(uVar4 + 0x34) + 2 + iVar10));
            *(int **)(*(int *)(uVar4 + 0x34) + 4 + iVar10) = piVar5;
            uVar9 = 0;
            if (*(short *)(*(int *)(uVar4 + 0x34) + 2 + iVar10) != 0) {
              param_4 = 0;
              do {
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + param_4)
                             ,1,0);
                param_4 = param_4 + 0x20;
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(ushort *)(*(int *)(uVar4 + 0x34) + 2 + iVar10));
            }
            param_4 = 0;
            if (*(short *)(*(int *)(uVar4 + 0x34) + 2 + iVar10) != 0) {
              iVar12 = 0;
              do {
                (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                          ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 0x34) + iVar10) +
                           (uint)*(ushort *)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + iVar12)
                           + param_1,0);
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)
                             (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 2 + iVar12),1,0);
                iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                uVar2 = *(ushort *)(iVar3 + 2 + iVar12);
                if (uVar2 == 0) {
                  *(undefined4 *)(iVar3 + iVar12 + 4) = 0;
                }
                else {
                  uStack_4 = (uint)uVar2;
                  uStack_8 = uStack_4 * 2 + 0xb & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - uStack_8) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uStack_8),
                               (char)uVar6 == '\0')) {
                    puVar7 = (uint *)0x0;
                  }
                  else {
                    puVar7 = *(uint **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = uStack_8 + (int)puVar7;
                    *(uint *)((int)this + 0x148) = uStack_8 + (int)puVar7;
                  }
                  *puVar7 = uStack_4;
                  *(uint **)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 4 + iVar12) =
                       puVar7 + 1;
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + 4 + iVar12),
                               (uint)*(ushort *)(iVar3 + 2 + iVar12),0);
                }
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)
                             (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 8 + iVar12),1,0);
                iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + iVar12;
                uVar2 = *(ushort *)(iVar3 + 8);
                if (uVar2 < 2) {
                  *(undefined4 *)(iVar3 + 0xc) = 0;
                }
                else {
                  uStack_4 = uVar2 - 1;
                  uStack_8 = uVar2 + 10 + uStack_4 & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - uStack_8) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uStack_8),
                               (char)uVar6 == '\0')) {
                    puVar7 = (uint *)0x0;
                  }
                  else {
                    puVar7 = *(uint **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = uStack_8 + (int)puVar7;
                    *(uint *)((int)this + 0x148) = uStack_8 + (int)puVar7;
                  }
                  *puVar7 = uStack_4;
                  *(uint **)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0xc + iVar12) =
                       puVar7 + 1;
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + 0xc + iVar12),
                               *(ushort *)(iVar3 + 8 + iVar12) - 1,0);
                }
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)
                             (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x10 + iVar12),1,0);
                iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + iVar12;
                uVar2 = *(ushort *)(iVar3 + 0x10);
                if (uVar2 == 0) {
                  *(undefined4 *)(iVar3 + 0x14) = 0;
                }
                else {
                  uStack_4 = (uint)uVar2;
                  uStack_8 = uStack_4 * 2 + 0xb & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - uStack_8) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uStack_8),
                               (char)uVar6 == '\0')) {
                    puVar7 = (uint *)0x0;
                  }
                  else {
                    puVar7 = *(uint **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = uStack_8 + (int)puVar7;
                    *(uint *)((int)this + 0x148) = uStack_8 + (int)puVar7;
                  }
                  *puVar7 = uStack_4;
                  *(uint **)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x14 + iVar12) =
                       puVar7 + 1;
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + 0x14 + iVar12),
                               (uint)*(ushort *)(iVar3 + 0x10 + iVar12),0);
                }
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)
                             (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x18 + iVar12),1,0);
                uStack_4 = (uint)*(ushort *)
                                  (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x18 + iVar12);
                uStack_8 = uStack_4 * 4 + 0xb & 0xfffffff8;
                if (((int)((*(int *)((int)this + 0x140) - uStack_8) - *(int *)((int)this + 0x144)) <
                     0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uStack_8),
                           (char)uVar6 == '\0')) {
                  puVar7 = (uint *)0x0;
                }
                else {
                  puVar7 = *(uint **)((int)this + 0x144);
                  *(uint *)((int)this + 0x144) = uStack_8 + (int)puVar7;
                  *(uint *)((int)this + 0x148) = uStack_8 + (int)puVar7;
                }
                *puVar7 = uStack_4;
                *(uint **)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x1c + iVar12) =
                     puVar7 + 1;
                iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + iVar12 + 0x1c),
                             (uint)*(ushort *)(iVar3 + 0x18 + iVar12) * 2,0);
                param_4 = param_4 + 1;
                iVar12 = iVar12 + 0x20;
              } while (param_4 < *(ushort *)(*(int *)(uVar4 + 0x34) + 2 + iVar10));
            }
          }
          local_c = local_c + 1;
          iVar10 = iVar10 + 8;
        } while (local_c < *(ushort *)(uVar4 + 0x30));
      }
      if ((short)param_3 == 0) {
        *(undefined4 *)(uVar4 + 0xc) = 0;
        *(undefined4 *)(uVar4 + 0x10) = 0;
        *(undefined4 *)(uVar4 + 0x14) = 0;
      }
      else {
        FUN_0089f4b0(this,uVar4 + 0xc,(param_3 & 0xffff) + param_1);
      }
      if ((short)param_2 == 0) {
        *(undefined4 *)(uVar4 + 0x18) = 0;
        *(undefined4 *)(uVar4 + 0x1c) = 0;
        *(undefined4 *)(uVar4 + 0x20) = 0;
      }
      else {
        FUN_0089f4b0(this,uVar4 + 0x18,(param_2 & 0xffff) + param_1);
      }
      if (local_10[0] == 0) {
        *(undefined4 *)(uVar4 + 0x24) = 0;
        *(undefined4 *)(uVar4 + 0x28) = 0;
        *(undefined4 *)(uVar4 + 0x2c) = 0;
        return 1;
      }
      uVar6 = FUN_0089f4b0(this,uVar4 + 0x24,(uint)local_10[0] + param_1);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
LAB_008a052d: ;
    *(undefined4 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    return 1;
  case 0x6: ;
    *(undefined4 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(param_4 + 0x14) = 0;
    return 1;
  case 0x7: ;
    piVar5 = (int *)0x0;
    *(undefined4 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(param_4 + 0x14) = 0;
    *(undefined4 *)(param_4 + 0x18) = 0;
    *(undefined4 *)(param_4 + 0x1c) = 0;
    *(undefined4 *)(param_4 + 0x20) = 0;
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_10
#undef local_c
#undef uStack_8
#undef uStack_4

// FUN_008a0b50 @ 0x008a0b50 (SporeApp(V2).c:729603) [ci_lift, regvars, vcall_this]
undefined4 FUN_008a0b50_ghidra(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_retaddr;
  int iStack_4;
  
  iVar1 = iStack_4;
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),(ushort *)(iStack_4 + 2),1,0);
  uVar8 = (uint)*(ushort *)(iStack_4 + 2);
  uVar9 = uVar8 * 0x10 + 8;
  if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar9) < 0) &&
     (uVar2 = AllocateNewBlock((void *)((int)this + 0x138),uVar9), (char)uVar2 == '\0')) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3 = *(uint **)((int)this + 0x144);
    *(uint **)((int)this + 0x144) = puVar3 + uVar8 * 4 + 2;
    *(uint **)((int)this + 0x148) = puVar3 + uVar8 * 4 + 2;
  }
  *puVar3 = uVar8;
  uVar8 = 0;
  *(uint **)(iStack_4 + 4) = puVar3 + 1;
  if (*(short *)(iStack_4 + 2) != 0) {
    iVar5 = 0;
    do {
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(iStack_4 + 4) + iVar5),1,0);
      uVar8 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar8 < *(ushort *)(iStack_4 + 2));
  }
  iVar5 = 0;
  uVar9 = 0;
  uVar8 = 0;
  if (*(short *)(iStack_4 + 2) != 0) {
    do {
      (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(iVar5 + *(int *)(iStack_4 + 4)) + unaff_retaddr,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 2 + *(int *)(iStack_4 + 4)),1
                   ,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 4 + *(int *)(iStack_4 + 4)),1
                   ,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 6 + *(int *)(iStack_4 + 4)),1
                   ,0);
      uVar9 = (uint)*(ushort *)(iVar5 + 6 + *(int *)(iStack_4 + 4));
      uVar6 = uVar9 * 2 + 0xb & 0xfffffff8;
      if (((int)((*(int *)((int)this + 0x140) - uVar6) - *(int *)((int)this + 0x144)) < 0) &&
         (uVar2 = AllocateNewBlock((void *)((int)this + 0x138),uVar6), (char)uVar2 == '\0')) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = *(uint **)((int)this + 0x144);
        *(uint *)((int)this + 0x144) = uVar6 + (int)puVar3;
        *(uint *)((int)this + 0x148) = uVar6 + (int)puVar3;
      }
      *puVar3 = uVar9;
      *(uint **)(iVar5 + 8 + *(int *)(iStack_4 + 4)) = puVar3 + 1;
      FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(*(int *)(iStack_4 + 4) + 8 + iVar5)
                   ,(uint)*(ushort *)(*(int *)(iStack_4 + 4) + 6 + iVar5),0);
      uVar9 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
      uVar8 = uVar9;
    } while (uVar9 < *(ushort *)(iStack_4 + 2));
  }
  iVar5 = 0;
  uVar8 = 0;
  if (*(short *)(iStack_4 + 2) != 0) {
    do {
      if (param_1 == 4) {
        uVar6 = (uint)*(ushort *)(iVar5 + 6 + *(int *)(iVar1 + 4));
        uVar9 = uVar6 * 0x38 + 8;
        if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar9) < 0) &&
           (uVar2 = AllocateNewBlock((void *)((int)this + 0x138),uVar9), (char)uVar2 == '\0')) {
          puVar3 = (uint *)0x0;
        }
        else {
          puVar3 = *(uint **)((int)this + 0x144);
          *(uint **)((int)this + 0x144) = puVar3 + uVar6 * 0xe + 2;
          *(uint **)((int)this + 0x148) = puVar3 + uVar6 * 0xe + 2;
        }
        *puVar3 = uVar6;
        *(uint **)(iVar5 + 0xc + *(int *)(iVar1 + 4)) = puVar3 + 1;
        uVar9 = 0;
        if (*(short *)(iVar5 + 6 + *(int *)(iVar1 + 4)) != 0) {
          iStack_4 = 0;
          do {
            iVar7 = (uint)*(ushort *)(iVar5 + *(int *)(iVar1 + 4)) +
                    (uint)*(ushort *)(*(int *)(iVar5 + 8 + *(int *)(iVar1 + 4)) + uVar9 * 2) +
                    unaff_retaddr;
            (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), iVar7,0);
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(iVar5 + 0xc + *(int *)(iVar1 + 4)) + iStack_4),1,0)
            ;
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(iVar5 + 0xc + *(int *)(iVar1 + 4)) + 2 + iStack_4),
                         1,0);
            puVar4 = (ushort *)(*(int *)(*(int *)(iVar1 + 4) + 0xc + iVar5) + iStack_4);
            FUN_0089fd50(this,iVar7,(uint)*(ushort *)(*(int *)(iVar1 + 4) + iVar5 + 2),(uint)*puVar4
                         ,(uint)puVar4);
            iStack_4 = iStack_4 + 0x38;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)(iVar5 + 6 + *(int *)(iVar1 + 4)));
        }
        uVar9 = 0;
        if (*(short *)(iVar5 + 6 + *(int *)(iVar1 + 4)) != 0) {
          iStack_4 = 0;
          do {
            puVar4 = (ushort *)(iVar5 + *(int *)(iVar1 + 4));
            iVar7 = *(int *)(iVar5 + 0xc + *(int *)(iVar1 + 4)) + iStack_4;
            FUN_0089f600(this,iVar7 + 4,
                         (uint)*puVar4 +
                         (uint)*(ushort *)(iVar7 + 2) + unaff_retaddr +
                         (uint)*(ushort *)(*(int *)(puVar4 + 4) + uVar9 * 2));
            iStack_4 = iStack_4 + 0x38;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)(iVar5 + 6 + *(int *)(iVar1 + 4)));
        }
      }
      uVar9 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
      uVar8 = uVar9;
    } while (uVar9 < *(ushort *)(iVar1 + 2));
  }
  return CONCAT31((int3)(uVar9 >> 8),1);
}

// FUN_008a0ef0 @ 0x008a0ef0 (SporeApp(V2).c:729740) [ci_lift, vcall_this]
undefined4 FUN_008a0ef0_ghidra(void *param_1)
{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  if (*(int *)((int)param_1 + 0x54) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))((void *)(*(int *)((int)param_1 + 0x134)), *(int *)((int)param_1 + 0x54),0);
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x30))((void *)(*(int *)((int)param_1 + 0x134)), (int)param_1 + 0xe8,0x24);
    sVar1 = *(short *)((int)param_1 + 0xec);
    if (sVar1 != 0) {
      uVar2 = CONCAT11((char)sVar1,(char)((ushort)sVar1 >> 8));
      *(ushort *)((int)param_1 + 0xec) = uVar2;
      FUN_0089f720(param_1,(int)param_1 + 0xf4,(uint)uVar2 + *(int *)((int)param_1 + 0x54));
    }
    sVar1 = *(short *)((int)param_1 + 0xee);
    if (sVar1 != 0) {
      uVar2 = CONCAT11((char)sVar1,(char)((ushort)sVar1 >> 8));
      *(ushort *)((int)param_1 + 0xee) = uVar2;
      FUN_0089fb80(param_1,(int)param_1 + 0xfc,(uint)uVar2 + *(int *)((int)param_1 + 0x54));
    }
    uVar2 = *(ushort *)((int)param_1 + 0xf0);
    uVar3 = (uint)uVar2;
    if (uVar2 != 0) {
      uVar2 = CONCAT11((char)uVar2,(char)(uVar2 >> 8));
      *(ushort *)((int)param_1 + 0xf0) = uVar2;
      uVar3 = FUN_008a0b50(param_1,(int)param_1 + 0x104,(uint)uVar2 + *(int *)((int)param_1 + 0x54))
      ;
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return 0;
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

// FUN_008a11c0 @ 0x008a11c0 (SporeApp(V2).c:729883) [frame]
void FUN_008a11c0(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  void *_Src;
  void *_Dst;
  int *piVar1;
  int *piVar2;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = FUN_0089f000((void *)((int)this + 0xc),param_1,param_2,'\0');
  param_1 = (int *)((param_3[1] - *param_3) / 0x60);
  if (param_1 != (int *)0x0) {
    param_2 = (int *)0x0;
    do {
      piVar4 = (int *)(*param_3 + (int)param_2);
      uVar5 = 0;
      if (*(ushort *)(piVar2 + 1) != 0) {
        puVar3 = (ushort *)piVar2[2];
        do {
          piVar6 = (int *)((uint)*puVar3 * 0x10 + *(int *)((int)this + 0x18));
          if (*piVar6 == *piVar4) {
            _Src = (void *)piVar4[3];
            _Dst = (void *)piVar4[2];
            memcpy(_Dst,_Src,0);
            piVar4[3] = piVar4[3] + ((int)_Src - (int)_Dst >> 2) * -4;
            uVar5 = 0;
            if ((short)piVar6[2] != 0) {
              do {
                piVar1 = (int *)piVar4[3];
                local_4 = (uint)*(ushort *)(piVar6[3] + uVar5 * 2) * 0x10 +
                          *(int *)((int)this + 0x20);
                if (piVar1 < (int *)piVar4[4]) {
                  piVar4[3] = (int)(piVar1 + 1);
                  if (piVar1 != (int *)0x0) {
                    *piVar1 = local_4;
                  }
                }
                else {
                  FUN_00899480(piVar4 + 2,piVar1,&local_4);
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < *(ushort *)(piVar6 + 2));
            }
            break;
          }
          uVar5 = uVar5 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar5 < *(ushort *)(piVar2 + 1));
      }
      param_2 = param_2 + 0x18;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}
#undef local_4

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

// FUN_008a1350 @ 0x008a1350 (SporeApp(V2).c:729966) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_008a1350_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x830);
  undefined4 stack0xfffff7d8;
  ushort *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined2 *unaff_ESI;
  uint uVar8;
#define uStack_830 GHIDRA_FVAR(uint, 0x830)
#define uStack_82c GHIDRA_FVAR(uint, 0x82c)
#define puStack_818 GHIDRA_FVAR(undefined2 *, 0x818)
  
  uStack_830 = *(uint *)((int)param_1 + 0x34);
  if (uStack_830 != 0) {
    uStack_82c = 0;
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))((void *)(*(int *)((int)param_1 + 0x134)));
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x30))((void *)(*(int *)((int)param_1 + 0x134)), (int)param_1 + 0xa0,0x48);
    sVar2 = *(short *)((int)param_1 + 0xa4);
    if (sVar2 != 0) {
      uVar3 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
      *(ushort *)((int)param_1 + 0xa4) = uVar3;
      FUN_0089f4b0(param_1,(int)param_1 + 0xac,(uint)uVar3 + *(int *)((int)param_1 + 0x34));
    }
    sVar2 = *(short *)((int)param_1 + 0xa6);
    if (sVar2 != 0) {
      uVar3 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
      *(ushort *)((int)param_1 + 0xa6) = uVar3;
      (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))
                ((void *)(*(int *)((int)param_1 + 0x134)), (uint)uVar3 + *(int *)((int)param_1 + 0x34),0);
      FUN_0093a700(*(int **)((int)param_1 + 0x134),(undefined2 *)((int)param_1 + 0xb8),1,0);
      puVar1 = (ushort *)((int)param_1 + 0xc4);
      FUN_0093a700(*(int **)((int)param_1 + 0x134),puVar1,1,0);
      uStack_830 = 0;
      FUN_008a12f0(&stack0xfffff7d8,(uint)*puVar1,(undefined2 *)&uStack_830);
      FUN_0093a700(*(int **)((int)param_1 + 0x134),unaff_ESI,(uint)*puVar1,0);
      piVar5 = FUN_0089f1d0((void *)((int)param_1 + 0x138),(uint)*puVar1);
      *(int **)((int)param_1 + 200) = piVar5;
      uStack_830 = 0;
      if (*puVar1 != 0) {
        do {
          uVar8 = uStack_830;
          (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))
                    ((void *)(*(int *)((int)param_1 + 0x134)), (uint)(ushort)unaff_ESI[uStack_830] + (uint)*(ushort *)((int)param_1 + 0xa6) +
                     *(int *)((int)param_1 + 0x34),0);
          iVar4 = uVar8 * 8;
          FUN_0093a700(*(int **)((int)param_1 + 0x134),
                       (undefined2 *)(*(int *)((int)param_1 + 200) + iVar4),1,0);
          uStack_82c = (uint)*(ushort *)(*(int *)((int)param_1 + 200) + iVar4);
          uVar8 = uStack_82c * 2 + 0xb & 0xfffffff8;
          if (((int)((*(int *)((int)param_1 + 0x140) - *(int *)((int)param_1 + 0x144)) - uVar8) < 0)
             && (uVar6 = AllocateNewBlock((void *)((int)param_1 + 0x138),uVar8), (char)uVar6 == '\0')) {
            puVar7 = (uint *)0x0;
          }
          else {
            puVar7 = *(uint **)((int)param_1 + 0x144);
            *(uint *)((int)param_1 + 0x144) = uVar8 + (int)puVar7;
            *(uint *)((int)param_1 + 0x148) = uVar8 + (int)puVar7;
          }
          *puVar7 = uStack_82c;
          *(uint **)(*(int *)((int)param_1 + 200) + 4 + iVar4) = puVar7 + 1;
          FUN_0093a700(*(int **)((int)param_1 + 0x134),
                       *(undefined2 **)(iVar4 + 4 + *(int *)((int)param_1 + 200)),
                       (uint)*(ushort *)(iVar4 + *(int *)((int)param_1 + 200)),0);
          uStack_830 = uStack_830 + 1;
        } while (uStack_830 < *(ushort *)((int)param_1 + 0xc4));
      }
      FUN_0089f600(param_1,(int)param_1 + 0xbc,
                   (uint)*(ushort *)((int)param_1 + 0xb8) + (uint)*(ushort *)((int)param_1 + 0xa6) +
                   *(int *)((int)param_1 + 0x34));
      if ((unaff_ESI != (undefined2 *)0x0) && (unaff_ESI != puStack_818)) {
        FUN_00f47380((int)unaff_ESI);
      }
    }
    if (*(short *)((int)param_1 + 0xa8) != 0) {
      *(undefined4 *)((int)param_1 + 0xcc) = 0;
      *(undefined4 *)((int)param_1 + 0xd0) = 0;
      *(undefined4 *)((int)param_1 + 0xd4) = 0;
      *(undefined4 *)((int)param_1 + 0xd8) = 0;
    }
    uVar3 = *(ushort *)((int)param_1 + 0xaa);
    uVar8 = (uint)uVar3;
    if (uVar3 != 0) {
      uVar3 = CONCAT11((char)uVar3,(char)(uVar3 >> 8));
      *(ushort *)((int)param_1 + 0xaa) = uVar3;
      uVar8 = FUN_0089f4b0(param_1,(int)param_1 + 0xdc,(uint)uVar3 + *(int *)((int)param_1 + 0x34));
    }
    return CONCAT31((int3)(uVar8 >> 8),1);
  }
  return 0;
}
#undef uStack_830
#undef uStack_82c
#undef puStack_818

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

// FUN_008a1b70 @ 0x008a1b70 (SporeApp(V2).c:730369)
void FUN_008a1b70(int param_1, int param_2, int param_3, uint param_4_)
{
  undefined2 param_4 = (undefined2)param_4_;
  int *this;
  void *_Src;
  uint *puVar1;
  void *_Dst;
  
  _Src = (void *)(*(int *)(param_1 + 0x2c) + (param_2 + param_3) * 2);
  _Dst = (void *)(*(int *)(param_1 + 0x2c) + 2 + param_2 * 2);
  memcpy(_Dst,_Src,*(int *)(param_1 + 0x30) - (int)_Src);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)_Src - (int)_Dst >> 1) * -2;
  this = (int *)(param_1 + 0x40);
  erase_0a5f80(this,(undefined4 *)(*(int *)(param_1 + 0x40) + 8 + param_2 * 8),
               (undefined4 *)(*(int *)(param_1 + 0x40) + (param_2 + param_3) * 8));
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + param_2 * 2) = param_4;
  *(uint *)(*this + param_2 * 8) = *(uint *)(*this + param_2 * 8) & 0xfffff9ff | 0x100;
  puVar1 = (uint *)(*this + param_2 * 8);
  *puVar1 = *puVar1 & 0xffffff1f;
  puVar1 = (uint *)(*this + param_2 * 8);
  *puVar1 = *puVar1 ^ (param_3 << 0xc ^ *puVar1) & 0x3000;
  puVar1 = (uint *)(*this + param_2 * 8);
  *puVar1 = *puVar1 | 0x800;
  return;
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

// FUN_008a1e60 @ 0x008a1e60 (SporeApp(V2).c:730514) [frame]
void FUN_008a1e60(int param_1, int param_2, undefined2 *param_3, uint param_4)
{
  GHIDRA_FRAME(0x8);
  int *this;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *this_00;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_4;
  if (1 < param_4) {
    local_8 = *(undefined4 *)(*(int *)(param_1 + 0x40) + param_2 * 8);
    local_4 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 4 + param_2 * 8);
    this = (int *)(param_1 + 0x40);
    this_00 = (int *)(param_1 + 0x2c);
    uVar3 = param_4 - 1;
    param_4 = 0;
    FUN_008931d0(this_00,(undefined4 *)(*this_00 + 2 + param_2 * 2),uVar3,(undefined2 *)&param_4);
    FUN_00899ae0(this,(undefined4 *)(*this + 8 + param_2 * 8),uVar2 - 1,&local_8);
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        *(undefined2 *)(*this_00 + uVar3 * 2) = param_3[uVar3];
        *(uint *)(*this + uVar3 * 8) = *(uint *)(*this + uVar3 * 8) & 0xfffff8ff | (uVar2 & 7) << 8;
        puVar1 = (uint *)(*this + uVar3 * 8);
        *puVar1 = *puVar1 ^ (uVar3 << 5 ^ *puVar1) & 0xe0;
        *(uint *)(*this + uVar3 * 8) = *(uint *)(*this + uVar3 * 8) & 0xffffdfff | 0x1000;
        puVar1 = (uint *)(*this + uVar3 * 8);
        *puVar1 = *puVar1 & 0xfffff7ff;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + param_2 * 2) = *param_3;
  return;
}
#undef local_8
#undef local_4

// FUN_008a1f60 @ 0x008a1f60 (SporeApp(V2).c:730556)
int FUN_008a1f60(int param_1, int param_2, int param_3, uint param_4)
{
  short *psVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  uVar6 = param_4;
  iVar10 = param_2;
  uVar3 = *(ushort *)(param_4 + 4) & 0xff0e;
  if (((*(byte *)(param_3 + 4) & *(byte *)(*(int *)(param_1 + 0x40) + 4 + param_2 * 8)) == 0) &&
     ((uVar3 & 1 << (*(byte *)(*(int *)(param_1 + 0x40) + param_2 * 8 + 5) & 0x1f)) == 0)) {
    uVar2 = *(undefined2 *)(param_4 + 2);
    param_4 = 0;
    if (*(short *)(uVar6 + 6) != 0) {
      param_2 = 0;
      do {
        psVar7 = (short *)(*(int *)(uVar6 + 0xc) + param_2);
        uVar4 = EA_Text_OTFCoverage_GetCoverageIndex(psVar7 + 2,*(ushort *)(*(int *)(param_1 + 0x2c) + iVar10 * 2));
        if (-1 < (int)uVar4) {
          switch(uVar2) {
          case 1: ;
            if (*psVar7 == 2) {
              *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar10 * 2) =
                   *(undefined2 *)(*(int *)(psVar7 + 8) + uVar4 * 2);
              iVar9 = iVar10 + 1;
            }
            else {
              psVar1 = (short *)(*(int *)(param_1 + 0x2c) + iVar10 * 2);
              *psVar1 = *psVar1 + psVar7[6];
              iVar9 = iVar10 + 1;
            }
            goto LAB_008a20ee;
          case 2: ;
            if (*psVar7 != 1) goto switchD_008a1ff5_caseD_5;
            iVar9 = *(int *)(psVar7 + 8) + uVar4 * 8;
            FUN_008a1e60(param_1,iVar10,*(undefined2 **)(*(int *)(psVar7 + 8) + 4 + uVar4 * 8),
                         (uint)*(ushort *)(iVar9 + 2));
            iVar9 = iVar10 + (uint)*(ushort *)(iVar9 + 2);
            goto LAB_008a20ee;
          case 4: ;
            if (*psVar7 != 1) goto switchD_008a1ff5_caseD_5;
            iVar9 = *(int *)(psVar7 + 8) + uVar4 * 8;
            uVar6 = (uint)*(ushort *)(iVar9 + 2);
            uVar4 = 0;
            if (uVar6 != 0) {
              iVar8 = *(int *)(iVar9 + 4);
              iVar9 = iVar10 + 1;
              while (iVar5 = FUN_008a1880(param_1,iVar9,*(int *)(iVar8 + 8),
                                          (uint)*(ushort *)(iVar8 + 4),uVar3), iVar5 < 0) {
                uVar4 = uVar4 + 1;
                iVar8 = iVar8 + 0xc;
                if (uVar6 <= uVar4) {
                  return iVar10 + 1;
                }
              }
              FUN_008a1b70(param_1,iVar10,iVar5,*(undefined2 *)(iVar8 + 2));
LAB_008a20ee: ;
              bVar11 = iVar9 != iVar10;
              iVar10 = iVar9;
              if (bVar11) {
                return iVar9;
              }
            }
          case 5: ;
          case 6: ;
            goto switchD_008a1ff5_caseD_5;
          }
        }
        param_2 = param_2 + 0x38;
        param_4 = param_4 + 1;
        if (*(ushort *)(uVar6 + 6) <= param_4) {
          return iVar10 + 1;
        }
      } while( true );
    }
  }
switchD_008a1ff5_caseD_5: ;
  return iVar10 + 1;
}

// FUN_008a2120 @ 0x008a2120 (SporeApp(V2).c:730647) [ci_lift]
void FUN_008a2120_ghidra(int param_1, uint param_2, int *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  local_8 = (param_3[1] - *param_3) / 0x60;
  if (local_8 != 0) {
    local_c = 0;
    do {
      iVar5 = *param_3 + local_c;
      if (*(int *)(iVar5 + 8) != *(int *)(iVar5 + 0xc)) {
        uVar4 = 0;
        uVar2 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2;
        if (uVar2 != 0) {
          do {
            uVar1 = *(uint *)(*(int *)(iVar5 + 8) + uVar4 * 4);
            uVar3 = param_2;
            if (param_2 < (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 1)) {
              do {
                uVar3 = FUN_008a1f60(param_1,uVar3,iVar5,uVar1);
              } while (uVar3 < (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 1));
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar2);
        }
      }
      local_c = local_c + 0x60;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

// FUN_008a21e0 @ 0x008a21e0 (SporeApp(V2).c:730688)
void FUN_008a21e0(void *this, int param_1, uint param_2, uint param_3)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int local_c;
  
  FUN_00887240((void *)((int)this + 0x480),param_2);
  FUN_00887240((void *)((int)this + 0x494),
               *(int *)((int)this + 0x45c) - *(int *)((int)this + 0x458) >> 3);
  FUN_0089bdb0((void *)((int)this + 0x46c),
               *(int *)((int)this + 0x45c) - *(int *)((int)this + 0x458) >> 3);
  iVar3 = *(int *)((int)this + 0x45c);
  iVar4 = *(int *)((int)this + 0x458);
  iVar2 = param_1;
  for (uVar6 = param_3; uVar6 < (uint)(iVar3 - iVar4 >> 3); uVar6 = uVar6 + (*puVar1 >> 8 & 7)) {
    puVar8 = (undefined4 *)(uVar6 * 0x20 + *(int *)((int)this + 0x46c));
    puVar1 = (uint *)(*(int *)((int)this + 0x458) + uVar6 * 8);
    uVar7 = 0;
    if ((*puVar1 & 0x3000) != 0) {
      local_c = iVar2 * 0xc;
      param_3 = iVar2 * 2;
      param_1 = iVar2 * 4;
      do {
        *(uint *)(param_1 + *(int *)((int)this + 0x480)) = uVar6;
        if (*(short *)(param_3 + *(int *)((int)this + 0x41c)) == -4) {
          iVar5 = FUN_008982c0(this,uVar7 + iVar2,'\x01');
          *puVar8 = *(undefined4 *)(iVar5 + 0x10);
          *puVar1 = *puVar1 | 0x10;
        }
        else {
          *puVar8 = *(undefined4 *)(*(int *)((int)this + 0x430) + 4 + local_c);
          *puVar1 = *puVar1 & 0xffffffef;
        }
        param_1 = param_1 + 4;
        param_3 = param_3 + 2;
        local_c = local_c + 0xc;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (*puVar1 >> 0xc & 3));
    }
    uVar7 = 0;
    if ((*puVar1 & 0x700) != 0) {
      iVar5 = uVar6 * 4;
      do {
        *(int *)(iVar5 + *(int *)((int)this + 0x494)) = iVar2;
        uVar7 = uVar7 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar7 < (*puVar1 >> 8 & 7));
    }
    iVar2 = iVar2 + (*puVar1 >> 0xc & 3);
  }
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

// FUN_008a2a00 @ 0x008a2a00 (SporeApp(V2).c:731067) [frame]
void FUN_008a2a00(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  FUN_008a2950(param_1,10);
  *(undefined4 *)*piVar1 = 0x63636d70;
  *(undefined4 *)(*piVar1 + 4) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x60) = 0x69736f6c;
  *(undefined4 *)(*piVar1 + 100) = 1;
  *(undefined4 *)(*piVar1 + 0xc0) = 0x66696e61;
  *(undefined4 *)(*piVar1 + 0xc4) = 2;
  *(undefined4 *)(*piVar1 + 0x120) = 0x6d656469;
  *(undefined4 *)(*piVar1 + 0x124) = 4;
  *(undefined4 *)(*piVar1 + 0x180) = 0x696e6974;
  *(undefined4 *)(*piVar1 + 0x184) = 8;
  *(undefined4 *)(*piVar1 + 0x1e0) = 0x726c6967;
  *(undefined4 *)(*piVar1 + 0x1e4) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x240) = 0x63616c74;
  *(undefined4 *)(*piVar1 + 0x244) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x2a0) = 0x6c696761;
  *(undefined4 *)(*piVar1 + 0x2a4) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x300) = 0x63737768;
  *(undefined4 *)(*piVar1 + 0x304) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x360) = 0x6d736574;
  *(undefined4 *)(*piVar1 + 0x364) = 0xffffffff;
  param_1 = (int *)0x0;
  local_4 = 0x61726162;
  FUN_008a11c0((void *)(param_2 + 0xe8),&local_4,(int *)&param_1,piVar1);
  return;
}
#undef local_4

// FUN_008a2b10 @ 0x008a2b10 (SporeApp(V2).c:731103) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_008a2b10_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x478);
  int iVar1;
  void *this_00;
  uint uVar2;
  uint uVar3;
#define uStack_478 GHIDRA_FVAR(uint, 0x478)
#define pvStack_474 GHIDRA_FVAR(void *, 0x474)
#define iStack_470 GHIDRA_FVAR(int, 0x470)
#define uStack_46c GHIDRA_FVAR(uint, 0x46c)
#define uStack_468 GHIDRA_FVAR(uint, 0x468)
#define iStack_464 GHIDRA_FVAR(int, 0x464)
#define uStack_460 GHIDRA_FVAR(uint, 0x460)
#define iStack_45c GHIDRA_FVAR(int, 0x45c)
#define auStack_458 GHIDRA_FARR(undefined2, [32], 0x458)
#define auStack_418 GHIDRA_FARR(ushort, [32], 0x418)
#define puStack_3d8 GHIDRA_FVAR(undefined1 *, 0x3d8)
#define puStack_3d4 GHIDRA_FVAR(undefined1 *, 0x3d4)
#define auStack_3c0 GHIDRA_FARR(undefined1, [960], 0x3c0)
  
  this_00 = (void *)(**(code **)(**(int **)(*(int *)((int)this + 0x430) + 4) + 0x58))((void *)(*(int *)(*(int *)((int)this + 0x430) + 4)));
  pvStack_474 = this_00;
  if ((this_00 == (void *)0x0) ||
     (uVar2 = FUN_0089f400(this_00,"arab",(char *)0x0), (char)uVar2 == '\0')) {
    FUN_008a3430(this,param_1,param_2);
  }
  else {
    uStack_46c = FUN_00897ab0((void *)((int)this + 0x418),param_1);
    for (uVar2 = param_1; uStack_460 = uVar2, uVar2 < param_2; uVar2 = uVar2 + uStack_468) {
      iStack_464 = *(int *)((int)this + 0x430) + uVar2 * 0xc;
      uStack_478 = 0;
      uStack_468 = FUN_008a2ee0(this,uVar2,param_2,auStack_418,&uStack_478);
      uVar3 = 0;
      iStack_470 = 0;
      if (uStack_478 != 0) {
        do {
          iVar1 = iStack_470;
          iStack_45c = Typesetter_GetGlyphsForChar((short *)(auStack_418 + uVar3),uStack_478 - uVar3,iStack_464,
                                    auStack_458 + iStack_470,&iStack_470,0,0);
          FUN_008a1c60(this,param_1,uStack_468,(short *)(auStack_418 + uVar3),iStack_45c,
                       (int)(auStack_458 + iVar1),iStack_470 - iVar1,
                       (*(int *)(iStack_464 + 8) << 0x10) >> 0x1c,pvStack_474);
          uVar3 = uVar3 + iStack_45c;
          uVar2 = uStack_460;
        } while (uVar3 < uStack_478);
      }
      this_00 = pvStack_474;
    }
    puStack_3d8 = auStack_3c0;
    puStack_3d4 = auStack_3c0;
    FUN_008a2a00((int *)&puStack_3d8,(int)this_00);
    FUN_008a1680(*(int *)((int)this + 0x41c) + param_1 * 2,param_2 - param_1,
                 *(int *)((int)this + 0x458) + uStack_46c * 8);
    FUN_008a2120((int)this + 0x418,uStack_46c,(int *)&puStack_3d8);
    FUN_008a21e0(this,param_1,param_2,uStack_46c);
    FUN_008a2d60(this,param_1,param_2 - param_1);
    FUN_008a1c20((uint)puStack_3d8,(uint)puStack_3d4);
    if ((puStack_3d8 != (undefined1 *)0x0) && (puStack_3d8 != auStack_3c0)) {
      return (undefined4)FUN_00f47380((int)puStack_3d8);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_478
#undef pvStack_474
#undef iStack_470
#undef uStack_46c
#undef uStack_468
#undef iStack_464
#undef uStack_460
#undef iStack_45c
#undef auStack_458
#undef auStack_418
#undef puStack_3d8
#undef puStack_3d4
#undef auStack_3c0

// FUN_008a2d60 @ 0x008a2d60 (SporeApp(V2).c:731171) [ci_lift, frame, vcall_this]
void FUN_008a2d60_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(float, [2], 0x1c)
#define local_14 GHIDRA_FARR(float, [4], 0x14)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = *(int *)(*(int *)((int)this + 0x430) + param_1 * 0xc);
  if (iVar5 == 0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = *(float *)(iVar5 + 0x26c);
  }
  FUN_00897ae0((void *)((int)this + 0x418),param_1,param_1 + param_2,(int *)&param_2,
               (int *)&local_20);
  if (param_2 < local_20) {
    iVar5 = param_2 << 5;
    uVar6 = param_2;
    uVar3 = 0;
    do {
      uVar2 = *(undefined2 *)(*(int *)((int)this + 0x444) + uVar6 * 2);
      puVar1 = (uint *)(*(int *)((int)this + 0x458) + uVar6 * 8);
      puVar7 = (undefined4 *)(*(int *)((int)this + 0x46c) + iVar5);
      if (((uVar6 != param_2) && ((*puVar1 & 0x10) == 0)) &&
         (cVar4 = (**(code **)(*(int *)*puVar7 + 0x40))((void *)(*puVar7), uVar3,uVar2,local_1c,*puVar1 >> 0xe & 1,1),
         cVar4 != '\0')) {
        *(float *)((int)this + 0x528) = *(float *)((int)this + 0x528) + local_1c[0];
      }
      if ((*puVar1 & 0x10) == 0) {
        (**(code **)(*(int *)*puVar7 + 0x34))((void *)(*puVar7), uVar2);
      }
      else {
        FUN_00898300(this,uVar6,local_14);
      }
      FUN_00897830(this,(int)puVar7,*(float *)((int)this + 0x528),local_14);
      fVar9 = fStack_4;
      if ((*puVar1 & 0xe0) == 0) {
        fVar9 = fStack_4 + fVar8;
      }
      fVar9 = *(float *)((int)this + 0x528) + fVar9;
      *(float *)((int)this + 0x528) = fVar9;
      if (*(float *)((int)this + 0x52c) <= fVar9 && fVar9 != *(float *)((int)this + 0x52c)) {
        *(float *)((int)this + 0x52c) = fVar9;
      }
      iVar5 = iVar5 + 0x20;
      *(undefined4 *)((int)this + 0x528) = *(undefined4 *)((int)this + 0x52c);
      uVar6 = uVar6 + 1;
      uVar3 = uVar2;
    } while (uVar6 < local_20);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_14
#undef fStack_4

// FUN_008a2ee0 @ 0x008a2ee0 (SporeApp(V2).c:731237)
undefined4 FUN_008a2ee0(void *this, int param_1, undefined4 param_2, ushort *param_3, undefined4 *param_4)
{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar2 = *(ushort *)(*(int *)((int)this + 0x41c) + param_1 * 2);
  uVar3 = IsCharZeroWidth(uVar2);
  if (*(int *)((int)this + 0x360) == 1) {
    uVar2 = *(ushort *)((int)this + 0x3ce);
  }
  else if (uVar2 == 0xa0) {
    uVar2 = 0x20;
  }
  else if (((char)uVar3 == '\0') || (*(char *)((int)this + 0x37e) == '\0')) {
    if (((uVar2 == 10) || (((uVar2 == 0xd || (uVar2 == 0x2029)) || (uVar2 == 0x85)))) ||
       (uVar2 == 0x2028)) {
      uVar2 = 0x200b;
    }
    else {
      if (*(char *)((int)this + 0x37d) != '\0') {
        bVar1 = FUN_00888090(uVar2,2);
        if (bVar1) {
          uVar2 = 0xfeff;
          goto LAB_008a2fb5;
        }
      }
      uVar4 = (*(int *)(*(int *)((int)this + 0x430) + 8 + param_1 * 0xc) << 0x10) >> 0x1c &
              0x80000001;
      bVar1 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar1 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar1) {
        uVar2 = EA_Text_GetMirrorChar(uVar2);
      }
    }
  }
  else {
    uVar2 = 0x5f;
  }
LAB_008a2fb5: ;
  *param_4 = 1;
  *param_3 = uVar2;
  return 1;
}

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

// FUN_008a3370 @ 0x008a3370 (SporeApp(V2).c:731508) [frame]
void FUN_008a3370(void *this, uint param_1, uint param_2, int param_3, uint param_4)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
  uint uVar3;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(undefined2, [32], 0x40)
  
  local_44 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  uVar3 = 0;
  local_48 = 0;
  if (param_4 != 0) {
    do {
      iVar1 = local_48;
      uVar2 = Typesetter_GetGlyphsForChar((short *)(param_3 + uVar3 * 2),param_4 - uVar3,local_44,
                           local_40 + local_48,&local_48,0,0);
      FUN_008a3110(this,param_1,param_2,(short *)(param_3 + uVar3 * 2),uVar2,(int)(local_40 + iVar1)
                   ,local_48 - iVar1,(*(int *)(local_44 + 8) << 0x10) >> 0x1c);
      FUN_008a2d60(this,uVar3 + param_1,uVar2);
      uVar3 = uVar3 + uVar2;
    } while (uVar3 < param_4);
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40

// FUN_008a3430 @ 0x008a3430 (SporeApp(V2).c:731537) [ci_lift, frame, unknown_ret]
undefined4 FUN_008a3430_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  uint uVar2;
  uint uVar3;
#define local_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = FUN_008a2ee0(this,uVar3,uVar1,local_40,&param_1);
    FUN_008a3370(this,uVar3,uVar2,(int)local_40,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40

// FUN_008a3480 @ 0x008a3480 (SporeApp(V2).c:731555) [frame]
uint FUN_008a3480(void *this, uint param_1, uint param_2, ushort *param_3, uint param_4, uint param_5)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FARR(undefined2, [32], 0x40)
  
  uVar4 = 0;
  uVar5 = 0;
  iVar1 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  local_4c = 0;
  if (*(int *)((int)this + 0x360) == 1) {
    Typesetter_GetGlyphsForChar((short *)((int)this + 0x3ce),1,iVar1,local_40,(int *)&local_4c,0,0);
    uVar5 = param_4;
    goto LAB_008a3794;
  }
  if (param_5 != 1) {
    if (param_5 == 2) {
      param_5 = 0x25cc;
      if (param_4 != 0) {
        do {
          puVar3 = &DAT_01430258;
          if (param_3[uVar4] != 0x302e) {
            puVar3 = &DAT_01430254;
          }
          iVar2 = Typesetter_GetGlyphsForChar((short *)(param_3 + uVar4),param_4 - uVar4,iVar1,local_40 + local_4c,
                               (int *)&local_4c,puVar3,1);
          uVar5 = uVar5 + iVar2;
          Typesetter_GetGlyphsForChar((short *)&param_5,1,iVar1,local_40 + local_4c,(int *)&local_4c,&DAT_01430248,
                       4);
          uVar4 = uVar4 + uVar5;
        } while (uVar4 < param_4);
      }
    }
    else if ((param_5 == 3) && (param_4 != 0)) {
      do {
        iVar2 = Typesetter_GetGlyphsForChar((short *)(param_3 + uVar4),param_4 - uVar4,iVar1,local_40 + local_4c,
                             (int *)&local_4c,0,0);
        uVar5 = uVar5 + iVar2;
        uVar4 = uVar4 + uVar5;
      } while (uVar4 < param_4);
    }
    goto LAB_008a3794;
  }
  local_44 = (uint)param_3[param_4 - 1];
  bVar6 = local_44 - 0x302e < 2;
  param_5 = (uint)bVar6;
  if (bVar6) {
    param_4 = param_4 - 1;
  }
  if ((((param_4 < 3) || (0x12 < *param_3 - 0x1100)) || (0x14 < param_3[1] - 0x1161)) ||
     (local_48 = (uint)param_3[2], 0x1a < local_48 - 0x11a8)) {
    uVar4 = uVar5;
    if (((1 < param_4) && (*param_3 - 0x1100 < 0x13)) && (param_3[1] - 0x1161 < 0x15)) {
      uVar4 = 2;
      local_48 = ((*param_3 - 0x1100) * 0x15 + -0x1161 + (uint)param_3[1]) * 0x1c - 0x5400;
      goto LAB_008a369c;
    }
  }
  else {
    uVar4 = 3;
    local_48 = (local_48 - 0x65a7) +
               ((*param_3 - 0x1100) * 0x15 + -0x1161 + (uint)param_3[1]) * 0x1c;
LAB_008a369c: ;
    local_48 = local_48 & 0xffff;
    Typesetter_GetGlyphsForChar((short *)&local_48,1,iVar1,local_40,(int *)&local_4c,0,0);
  }
  uVar5 = uVar4;
  if (uVar4 < param_4) {
    do {
      if ((param_3[uVar4] == 0x115f) || (param_3[uVar4] == 0x1160)) {
        uVar5 = uVar5 + 1;
      }
      else {
        iVar2 = Typesetter_GetGlyphsForChar((short *)(param_3 + uVar4),param_4 - uVar4,iVar1,local_40 + local_4c,
                             (int *)&local_4c,0,0);
        uVar5 = uVar5 + iVar2;
      }
      uVar4 = uVar4 + uVar5;
    } while (uVar4 < param_4);
  }
  if (local_4c == 0) {
    param_4 = 0x3164;
    iVar2 = Typesetter_GetGlyphsForChar((short *)&param_4,1,iVar1,local_40,(int *)&local_4c,&DAT_01430248,4);
    uVar5 = uVar5 + iVar2;
  }
  if ((char)param_5 != '\0') {
    puVar3 = &DAT_01430258;
    if ((short)local_44 != 0x302e) {
      puVar3 = &DAT_01430254;
    }
    iVar2 = Typesetter_GetGlyphsForChar((short *)&local_44,1,iVar1,local_40 + local_4c,(int *)&local_4c,puVar3,1);
    uVar5 = uVar5 + iVar2;
  }
LAB_008a3794: ;
  FUN_008a3110(this,param_1,param_2,(short *)param_3,uVar5,(int)local_40,local_4c,
               (*(int *)(iVar1 + 8) << 0x10) >> 0x1c);
  FUN_008a2d60(this,param_1,uVar5);
  return local_4c;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40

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
