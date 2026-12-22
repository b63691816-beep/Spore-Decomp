/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// UpdateComponentLODs @ 0x00a70400 (SporeApp(V2).c:1037035) [frame, vcall_this]
void UpdateComponentLODs(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48)) {
    if ((*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44)) / 0xc == 1) {
      iVar4 = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = param_3 - (uint)*(byte *)(param_1 + 0x40);
      iVar4 = iVar3 + 1;
    }
    iVar2 = *(int *)(param_1 + 0x44);
    local_18 = *(undefined4 *)(iVar2 + iVar3 * 0xc);
    iVar3 = iVar2 + iVar3 * 0xc;
    local_14 = *(undefined4 *)(iVar3 + 4);
    local_10 = *(undefined4 *)(iVar3 + 8);
    puVar1 = (undefined4 *)(iVar2 + iVar4 * 0xc);
    local_c = *puVar1;
    local_8 = puVar1[1];
    local_4 = puVar1[2];
    (**(code **)(**(int **)(param_2 + 0x38) + 0x1c))((void *)(*(int *)(param_2 + 0x38)), 0x101,&local_18,6);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a70780 @ 0x00a70780 (SporeApp(V2).c:1037160)
undefined4 * FUN_00a70780(void *this, undefined4 param_1, undefined4 *param_2)
{
  void *this_00;
  undefined4 *puVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01455fa8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01455fa4;
  *(undefined1 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x120,"Swarm",0);
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00a704b0(this_00,param_2);
  }
  *(undefined4 **)((int)this + 0x18) = puVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined1 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x80) = 1;
  *(undefined4 *)((int)this + 0x84) = 1;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x88) = 0x3f800000;
  *(undefined **)((int)this + 0x94) = &_Src_01667bac;
  *(undefined **)((int)this + 0x98) = &_Src_01667bac;
  *(undefined **)((int)this + 0x9c) = &DAT_01667bad;
  return this;
}

// FUN_00a70a40 @ 0x00a70a40 (SporeApp(V2).c:1037295) [vcall_this]
void FUN_00a70a40(int param_1)
{
  int iVar1;
  int *piVar2;
  void *_Src;
  undefined4 uVar3;
  int *_Dst;
  int *piVar4;
  
  _Dst = *(int **)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  piVar4 = _Dst;
  if (_Dst != *(int **)(param_1 + 0x5c)) {
    do {
      uVar3 = FUN_00a82430(*(int **)(*(int *)(param_1 + 0x30) + *piVar4 * 4));
      if (((char)uVar3 == '\0') ||
         (iVar1 = *(int *)(*(int *)(param_1 + 0x30) + *piVar4 * 4), *(int *)(iVar1 + 0x10) != 1)) {
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
        *_Dst = *piVar4;
        _Dst = _Dst + 1;
      }
      else {
        (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4));
        piVar2 = *(int **)(param_1 + 0x70);
        if (piVar2 < *(int **)(param_1 + 0x74)) {
          *(int **)(param_1 + 0x70) = piVar2 + 1;
          if (piVar2 != (int *)0x0) {
            *piVar2 = *piVar4;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x6c),piVar2,piVar4);
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x5c));
  }
  _Src = *(void **)(param_1 + 0x5c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

// EA_Swarm_cVisualEffect_cVisualEffect @ 0x00a70bb0 (SporeApp(V2).c:1037384) [frame, vcall_this]
int * EA_Swarm_cVisualEffect_cVisualEffect(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  if (param_1[0x1b] != param_1[0x1c]) {
    puVar2 = (undefined4 *)param_1[0x12];
    if (puVar2 < (undefined4 *)param_1[0x13]) {
      param_1[0x12] = (int)(puVar2 + 1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(param_1[0x1c] + -4);
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(param_1 + 0x11,puVar2,(undefined4 *)(param_1[0x1c] + -4));
    }
    param_1[0x1c] = param_1[0x1c] + -4;
    return *(int **)(param_1[0xc] + *(int *)(param_1[0x12] + -4) * 4);
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x188,"Swarm/VisualEffect",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00a83c00(puVar2);
  }
  piVar1 = (int *)param_1[0x12];
  local_4 = (int *)(param_1[0xd] - param_1[0xc] >> 2);
  if (piVar1 < (int *)param_1[0x13]) {
    param_1[0x12] = (int)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)local_4;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(param_1 + 0x11,piVar1,&local_4);
  }
  local_4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 < (int *)param_1[0xe]) {
    param_1[0xd] = (int)(piVar1 + 1);
    piVar4 = piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  else {
    FUN_00a0a360(param_1 + 0xc,piVar1,(int *)&local_4);
    piVar4 = local_4;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return piVar3;
}
#undef local_4

// FUN_00a70ec0 @ 0x00a70ec0 (SporeApp(V2).c:1037564) [ci_lift, regvars, vcall_this]
int * FUN_00a70ec0_ghidra(void *this, uint param_1, undefined4 param_2)
{
  uint uVar1;
  int *this_00;
  void *this_01;
  undefined4 *puVar2;
  undefined4 *unaff_retaddr;
  
  uVar1 = FUN_00a6d7b0(*(void **)((int)this + 0x14),param_1,param_2);
  if ((int)uVar1 < 0) {
    return (int *)0x0;
  }
  this_00 = EA_Swarm_cVisualEffect_cVisualEffect(this);
  (**(code **)this_00[1])((void *)(this_00 + 1), this,*(undefined4 *)((int)this + 0x14),0);
  this_00[0xb] = this_00[0xb] | 0x40;
  if (unaff_retaddr != (undefined4 *)0x0) {
    this_01 = (void *)DoAllocateBuckets_e68c90(0xd8,"Swarm/EffectParams",0);
    if (this_01 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00a70df0(this_01,unaff_retaddr);
    }
    this_00[0x5f] = (int)puVar2;
  }
  this_00[8] = uVar1;
  FUN_00a82370(this_00,(uVar1 & 0xffffff) * 0x58 +
                       *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                        ((int)uVar1 >> 0x18) * 4) + 0x34));
  return this_00;
}

// FUN_00a70fd0 @ 0x00a70fd0 (SporeApp(V2).c:1037626) [ci_lift, regvars, vcall_this]
void FUN_00a70fd0_ghidra(void *this, int *param_1, int param_2, int *param_3, undefined4 param_4, uint param_5)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_EBP;
  
  iVar1 = *param_1;
  iVar6 = (int)param_5 >> 0x18;
  if (iVar1 == 0) {
    piVar3 = EA_Swarm_cVisualEffect_cVisualEffect(this);
    piVar2 = piVar3 + 1;
    (**(code **)piVar3[1])((void *)(piVar3 + 1), this,*(undefined4 *)((int)this + 0x14),param_4);
    uVar4 = param_1[0x20];
    if (-1 < (int)uVar4) {
      if ((uVar4 & 0xff000000) == 0x7f000000) {
        iVar1 = *(int *)(*(int *)(*(int *)((int)*(void **)((int)this + 0x14) + 0x2c) + iVar6 * 4) +
                        0x88);
        uVar4 = FUN_00a6d7b0(*(void **)((int)this + 0x14),*(uint *)(iVar1 + (uVar4 & 0xffffff) * 8),
                             *(undefined4 *)(iVar1 + 4 + (uVar4 & 0xffffff) * 8));
        piVar3[8] = uVar4;
      }
      else {
        piVar3[8] = param_5 & 0xff000000 | uVar4;
      }
      FUN_00a82370(piVar3,(piVar3[8] & 0xffffffU) * 0x58 +
                          *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                           (piVar3[8] >> 0x18) * 4) + 0x34));
    }
    piVar3[0xb] = piVar3[0xb] | 0x20;
    piVar3 = *(int **)(param_2 + 0x38);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
      }
      *(int **)(param_2 + 0x38) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        *(int *)(param_2 + 0x44) = param_1[1];
        return;
      }
    }
  }
  else {
    if ((&DAT_01675eb8)[iVar1 * 8] != 0) {
      uVar5 = (**(code **)(**(int **)((int)this + 0x14) + 0x70))((void *)(*(int *)((int)this + 0x14)), iVar1,param_1[0x20],iVar6);
      piVar3 = (int *)(*(code *)(&DAT_01675eb8)[*unaff_EBP * 8])(uVar5,iVar6);
      piVar2 = *(int **)(param_2 + 0x38);
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
        }
        *(int **)(param_2 + 0x38) = piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        }
      }
    }
    if (*(undefined4 **)(param_2 + 0x38) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_2 + 0x38))((void *)(*(int *)(param_2 + 0x38)), this,*(undefined4 *)((int)this + 0x14),param_4)
      ;
      if (((uint)param_1[1] >> 1 & 1) != 0) {
        if ((int *)*param_3 != (int *)0x0) {
          (**(code **)(*(int *)*param_3 + 0x2c))((void *)(*param_3), *(undefined4 *)(param_2 + 0x38));
        }
        if (((uint)param_1[1] >> 2 & 1) != 0) {
          *param_3 = 0;
          *(int *)(param_2 + 0x44) = param_1[1];
          return;
        }
        *param_3 = *(int *)(param_2 + 0x38);
        *(int *)(param_2 + 0x44) = param_1[1];
        return;
      }
      *param_3 = 0;
    }
  }
  *(int *)(param_2 + 0x44) = param_1[1];
  return;
}

// FUN_00a711c0 @ 0x00a711c0 (SporeApp(V2).c:1037714) [ci_lift]
void FUN_00a711c0_ghidra(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    iVar3 = 10;
    if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48)) {
      do {
        if (iVar3 < 1) break;
        FUN_0042b9e0((void *)(param_1 + 0x58),*(void **)(param_1 + 0x5c),*(void **)(param_1 + 0x44),
                     *(void **)(param_1 + 0x48));
        pvVar1 = *(void **)(param_1 + 0x48);
        pvVar2 = *(void **)(param_1 + 0x44);
        memcpy(pvVar2,pvVar1,0);
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
        iVar3 = iVar3 + -1;
      } while (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48));
    }
    pvVar1 = *(void **)(param_1 + 0x48);
    pvVar2 = *(void **)(param_1 + 0x44);
    memcpy(pvVar2,pvVar1,0);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  }
  return;
}

// FUN_00a71410 @ 0x00a71410 (SporeApp(V2).c:1037817) [ci_lift, regvars, vcall_this]
int * FUN_00a71410_ghidra(void *this, uint param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  int *this_00;
  void *this_01;
  undefined4 *puVar3;
  undefined4 *unaff_retaddr;
  
  if ((param_1 & 0xff000000) == 0x7f000000) {
    iVar1 = *(int *)(*(int *)(*(int *)((int)*(void **)((int)this + 0x14) + 0x2c) + param_2 * 4) +
                    0x88);
    uVar2 = FUN_00a6d7b0(*(void **)((int)this + 0x14),*(uint *)(iVar1 + (param_1 & 0xffffff) * 8),
                         *(undefined4 *)(iVar1 + 4 + (param_1 & 0xffffff) * 8));
    if ((int)uVar2 < 0) {
      return (int *)0x0;
    }
  }
  else {
    uVar2 = param_1 | param_2 << 0x18;
  }
  this_00 = EA_Swarm_cVisualEffect_cVisualEffect(this);
  (**(code **)this_00[1])((void *)(this_00 + 1), this,*(undefined4 *)((int)this + 0x14),0);
  this_00[0xb] = this_00[0xb] | 0x40;
  if (unaff_retaddr != (undefined4 *)0x0) {
    this_01 = (void *)DoAllocateBuckets_e68c90(0xd8,"Swarm/EffectParams",0);
    if (this_01 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_00a70df0(this_01,unaff_retaddr);
    }
    this_00[0x5f] = (int)puVar3;
  }
  this_00[8] = uVar2;
  if (-1 < (int)uVar2) {
    FUN_00a82370(this_00,(uVar2 & 0xffffff) * 0x58 +
                         *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                          ((int)uVar2 >> 0x18) * 4) + 0x34));
  }
  return this_00;
}

// FUN_00a71580 @ 0x00a71580 (SporeApp(V2).c:1037889) [ci_lift, frame, vcall_this]
void FUN_00a71580_ghidra(void *this, void *param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(char *, 0x34)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pcVar6 = &_Src_01667bac;
  uVar7 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) >> 2;
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_38 = 0;
  if (uVar7 != 0) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x58) + local_38 * 4);
      if ((((1 < param_3) ||
           ((*(uint *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x2c) >> 5 & 1) == 0)) &&
          ((0 < param_3 ||
           ((*(uint *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x2c) >> 6 & 1) == 0))))
         && (((1 < param_3 ||
              ((*(uint *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x2c) >> 9 & 1) != 0))
             && (-1 < *(int *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x20))))) {
        if (pcVar6 != local_30) {
          *pcVar6 = '\0';
          local_30 = local_34;
        }
        cVar4 = FUN_00950ea0();
        if (cVar4 == '\0') {
          FUN_00472fe0(&local_34,"0x%08x");
        }
        if ((param_2 == (char *)0x0) ||
           (uVar5 = FUN_0093d5d0(local_34,param_2,'\0'), pcVar6 = local_34, (char)uVar5 != '\0')) {
          local_24 = &_Src_01667bac;
          local_20 = &_Src_01667bac;
          local_14 = &_Src_01667bac;
          local_10 = &_Src_01667bac;
          local_1c = &DAT_01667bad;
          local_c = &DAT_01667bad;
          local_4 = (int *)0x0;
          FUN_00454cb0(&local_24,local_34,local_30);
          piVar3 = local_4;
          piVar2 = *(int **)(*(int *)((int)this + 0x30) + iVar1 * 4);
          piVar8 = local_4;
          if (piVar2 != local_4) {
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
            }
            piVar8 = piVar2;
            local_4 = piVar2;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          piVar2 = *(int **)((int)param_1 + 4);
          if (piVar2 < *(int **)((int)param_1 + 8)) {
            *(int **)((int)param_1 + 4) = piVar2 + 9;
            if (piVar2 != (int *)0x0) {
              FUN_00a69b20(piVar2,&local_24);
              piVar8 = local_4;
            }
          }
          else {
            FUN_00a6b150(param_1,piVar2,(int *)&local_24);
            piVar8 = local_4;
          }
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          if ((1 < (int)local_c - (int)local_14) && (local_14 != (undefined *)0x0)) {
            FUN_00f47380((int)local_14);
          }
          pcVar6 = local_34;
          if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
            FUN_00f47380((int)local_24);
            pcVar6 = local_34;
          }
        }
      }
      local_38 = local_38 + 1;
    } while (local_38 < uVar7);
  }
  if ((1 < (int)local_2c - (int)pcVar6) && (pcVar6 != (char *)0x0)) {
    FUN_00f47380((int)pcVar6);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00a71a00 @ 0x00a71a00 (SporeApp(V2).c:1038116) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00a71a00_ghidra(void *this, void *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00a71f56();
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  void *pvVar8;
  undefined2 *puVar9;
  uint *puVar10;
  void *pvVar11;
  int *piVar12;
  ushort *puVar13;
  int *piVar14;
  uint uVar15;
#define local_b6 GHIDRA_FVAR(byte, 0xb6)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(void *, 0xac)
#define local_a8 GHIDRA_FVAR(uint *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint *, 0xa4)
#define local_a0 GHIDRA_FVAR(uint *, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FARR(ushort, [28], 0x94)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  uVar15 = *(uint *)((int)param_1 + 0x20);
  if (-1 < (int)uVar15) {
    piVar14 = (int *)((int)param_1 + 0x144);
    local_ac = this;
    if (*(int *)((int)param_1 + 0x144) != *(int *)((int)param_1 + 0x148)) {
      local_a4 = (uint *)((uVar15 & 0xffffff) * 0x58 +
                         *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                          ((int)uVar15 >> 0x18) * 4) + 0x34));
      local_a0 = (uint *)((*(int *)((int)param_1 + 0x148) - *piVar14) / 0x5c);
      puVar10 = (uint *)0x0;
      local_a8 = (uint *)0x0;
      if (local_a0 != (uint *)0x0) {
        local_b4 = 0;
        local_b0 = 0;
        do {
          puVar13 = (ushort *)(*piVar14 + local_b0);
          iVar7 = *(int *)(puVar13 + 0x1e) * 0x84 + local_a4[0x11];
          if ((((param_2 < (int)(uint)*(byte *)(iVar7 + 0x40)) ||
               ((int)(uint)*(byte *)(iVar7 + 0x41) <= param_2)) ||
              ((*(uint *)(*(int *)((int)local_ac + 0x14) + 0x68) & *(uint *)(iVar7 + 0x74)) !=
               *(uint *)(iVar7 + 0x70))) || ((*(uint *)(puVar13 + 0x22) >> 7 & 1) != 0)) {
            iVar7 = *(int *)(*(int *)((int)local_ac + 0x14) + 0x4c);
            uVar15 = *local_a4;
            if (((uVar15 >> 5 & 1) == 0) && ((uVar15 >> 0x14 & 1) == 0)) {
              if ((uVar15 >> 0x15 & 1) != 0) {
                iVar7 = 0;
              }
            }
            else {
              iVar7 = 1;
            }
            (**(code **)(**(int **)(puVar13 + 0x1c) + 0xc))((void *)(*(int *)(puVar13 + 0x1c)), iVar7);
            if ((iVar7 == 0) &&
               (cVar6 = (**(code **)(**(int **)(puVar13 + 0x1c) + 0x10))((void *)(*(int *)(puVar13 + 0x1c))), cVar6 != '\0')) {
              if ((*(uint *)(puVar13 + 0x22) >> 7 & 1) == 0) {
                *(uint *)(puVar13 + 0x22) = *(uint *)(puVar13 + 0x22) | 0x80;
                if (0.5 < *(float *)((int)param_1 + 0x4c) || *(float *)((int)param_1 + 0x4c) == 0.5)
                {
                  *(uint *)(puVar13 + 0x22) = *(uint *)(puVar13 + 0x22) & 0xfffffeff;
                }
                else {
                  *(uint *)(puVar13 + 0x22) = *(uint *)(puVar13 + 0x22) | 0x100;
                }
              }
              goto LAB_00a71afe;
            }
            (**(code **)(**(int **)(puVar13 + 0x1c) + 4))((void *)(*(int *)(puVar13 + 0x1c)));
            piVar12 = *(int **)(puVar13 + 0x1c);
            if (piVar12 != (int *)0x0) {
              puVar13[0x1c] = 0;
              puVar13[0x1d] = 0;
              (**(code **)(*piVar12 + 0x38))((void *)(piVar12));
            }
          }
          else {
            if (param_2 != *(int *)((int)param_1 + 0x48)) {
              UpdateComponentLODs(iVar7,(int)puVar13,param_2);
            }
LAB_00a71afe: ;
            if (local_a8 != puVar10) {
              FUN_00a70f70((void *)(*piVar14 + local_b4),puVar13);
            }
            puVar10 = (uint *)((int)puVar10 + 1);
            local_b4 = local_b4 + 0x5c;
          }
          local_b0 = local_b0 + 0x5c;
          local_a8 = (uint *)((int)local_a8 + 1);
        } while (local_a8 < local_a0);
      }
      puVar13 = *(ushort **)((int)param_1 + 0x148);
      pvVar11 = (void *)((int)puVar10 * 0x5c + *piVar14);
      pvVar8 = FUN_00a71260(puVar13,*(ushort **)((int)param_1 + 0x148),pvVar11);
      FUN_00a70980((uint)pvVar8,*(uint *)((int)param_1 + 0x148));
      iVar7 = (int)puVar13 - (int)pvVar11;
      iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x4de9bd37) >> 0x20) - iVar7;
      *(int *)((int)param_1 + 0x148) =
           *(int *)((int)param_1 + 0x148) + ((iVar7 >> 6) - (iVar7 >> 0x1f)) * 0x5c;
    }
    local_a0 = (uint *)((*(uint *)((int)param_1 + 0x20) & 0xffffff) * 0x58 +
                       *(int *)(*(int *)(*(int *)(*(int *)((int)local_ac + 0x14) + 0x2c) +
                                        ((int)*(uint *)((int)param_1 + 0x20) >> 0x18) * 4) + 0x34));
    local_9c = (*(int *)((int)local_a0 + 0x48) - *(int *)((int)local_a0 + 0x44)) / 0x84;
    local_b0 = 0;
    local_98 = 0;
    bVar5 = false;
    local_b6 = 0;
    local_b4 = 0;
    pvVar8 = local_ac;
    if (local_9c != 0) {
      do {
        uVar15 = local_b4;
        piVar14 = (int *)(local_b4 * 0x84 + *(int *)((int)local_a0 + 0x44));
        if (((param_2 < (int)(uint)*(byte *)(piVar14 + 0x10)) ||
            ((int)(uint)*(byte *)((int)piVar14 + 0x41) <= param_2)) ||
           ((*(uint *)(*(int *)((int)pvVar8 + 0x14) + 0x68) & piVar14[0x1d]) != piVar14[0x1c])) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if (((*(int *)((int)param_1 + 0x48) < (int)(uint)*(byte *)(piVar14 + 0x10)) ||
            ((int)(uint)*(byte *)((int)piVar14 + 0x41) <= *(int *)((int)param_1 + 0x48))) ||
           ((piVar14[0x1d] & *(uint *)((int)pvVar8 + 0x2c)) != piVar14[0x1c])) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        if (((-1 < piVar14[0x20]) && (!bVar3)) && (bVar4)) {
          if (*(ushort *)(piVar14 + 0x1e) == 0) {
            local_b0 = 0;
          }
          else {
            if (*(ushort *)(piVar14 + 0x1e) != local_b0) {
              local_a4 = (uint *)FUN_00a68fb0(&DAT_016778dc,0x10000);
              local_a8 = (uint *)0x0;
            }
            local_b0 = (uint)*(ushort *)(piVar14 + 0x1e);
            local_a8 = (uint *)((int)local_a8 + (uint)*(ushort *)((int)piVar14 + 0x7a));
            if (local_a8 < local_a4) goto LAB_00a71f56;
            local_a4 = (uint *)0x10000;
          }
          uVar1 = piVar14[1];
          bVar5 = true;
          if (local_b6 == 0) {
            FUN_00a70910(local_94);
            local_58 = uVar15;
            FUN_00a70fd0(local_ac,piVar14,(int)local_94,&local_98,
                         *(undefined4 *)((int)param_1 + 0x17c),*(uint *)((int)param_1 + 0x20));
            piVar12 = local_5c;
            if (local_5c != (int *)0x0) {
              UpdateComponentLODs((int)piVar14,(int)local_94,param_2);
              FUN_00537dc0(local_94,(ushort *)(piVar14 + 2));
              piVar12 = local_5c;
              iVar2 = *local_5c;
              local_54 = piVar14[0x1f];
              iVar7 = (int)param_1 + 0xd4;
              puVar9 = FUN_007d5590(local_38,(ushort *)(piVar14 + 2),
                                    (undefined2 *)((int)param_1 + 0x10c));
              (**(code **)(iVar2 + 0x18))(puVar9,iVar7);
              if ((*(uint *)((int)param_1 + 0x2c) >> 1 & 1) != 0) {
                (**(code **)(*piVar12 + 0x28))((void *)(piVar12), 0);
              }
              if ((((*(uint *)((int)param_1 + 0x2c) >> 9 & 1) != 0) &&
                  ((*(uint *)((int)param_1 + 0x2c) >> 10 & 1) == 0)) &&
                 ((**(code **)(*piVar12 + 8))((void *)(piVar12), param_3), param_3 == 1)) {
                *(uint *)((int)param_1 + 0x2c) = *(uint *)((int)param_1 + 0x2c) | 0x100;
              }
              puVar13 = *(ushort **)((int)param_1 + 0x148);
              if (puVar13 < *(ushort **)((int)param_1 + 0x14c)) {
                *(ushort **)((int)param_1 + 0x148) = puVar13 + 0x2e;
                if (puVar13 != (ushort *)0x0) {
                  cVisualEffect_cComponentRec_cComponentRec(puVar13,local_94);
                  piVar12 = local_5c;
                }
              }
              else {
                FUN_00a717d0((void *)((int)param_1 + 0x144),puVar13,local_94);
                piVar12 = local_5c;
              }
            }
            if ((local_4c != 0) && (*(int *)(local_4c + -4) != 0)) {
              FUN_00f47380(local_4c);
            }
            uVar15 = local_b4;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 0x38))((void *)(piVar12));
              uVar15 = local_b4;
            }
          }
          pvVar8 = local_ac;
          if ((uVar1 >> 3 & 1) != 0) {
            iVar7 = *(int *)((int)param_1 + 0x148);
            puVar10 = *(uint **)(iVar7 + -0x10);
            if (puVar10 < *(uint **)(iVar7 + -0xc)) {
              *(uint **)(iVar7 + -0x10) = puVar10 + 1;
              local_b4 = uVar15;
              if (puVar10 != (uint *)0x0) {
                *puVar10 = uVar15;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar7 + -0x14),puVar10,&local_b4);
            }
            local_b6 = ~(byte)((uint)piVar14[1] >> 4) & 1;
            pvVar8 = local_ac;
            uVar15 = local_b4;
          }
        }
LAB_00a71f56: ;
        local_b4 = uVar15 + 1;
      } while (local_b4 < local_9c);
      if (bVar5) {
        FUN_00a828a0(param_1);
      }
    }
    *(int *)((int)param_1 + 0x48) = param_2;
  }
  return;
}
#undef local_b6
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_38

// FUN_00a71f90 @ 0x00a71f90 (SporeApp(V2).c:1038353)
void FUN_00a71f90(void *this, void *param_1)
{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)((int)param_1 + 0x20) = 0xffffffff;
  if ((*(uint *)((int)param_1 + 0x18) & *(uint *)((int)param_1 + 0x1c)) != 0xffffffff) {
    uVar2 = FUN_00a6d7b0(*(void **)((int)this + 0x14),*(uint *)((int)param_1 + 0x18),
                         *(uint *)((int)param_1 + 0x1c));
    *(uint *)((int)param_1 + 0x20) = uVar2;
  }
  uVar2 = *(uint *)((int)param_1 + 0x20);
  if ((int)uVar2 < 0) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
  }
  else {
    FUN_00a823e0(param_1,(uVar2 & 0xffffff) * 0x58 +
                         *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                          ((int)uVar2 >> 0x18) * 4) + 0x34));
  }
  iVar1 = *(int *)((int)param_1 + 0x48);
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  FUN_00a71a00(this,param_1,iVar1,1);
  return;
}

// FUN_00a72010 @ 0x00a72010 (SporeApp(V2).c:1038382) [ci_lift]
void FUN_00a72010_ghidra(void *this, int param_1)
{
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x58);
  if (piVar2 != *(int **)((int)this + 0x5c)) {
    do {
      pvVar1 = *(void **)(*(int *)((int)this + 0x30) + *piVar2 * 4);
      if ((param_1 < 0) || (param_1 == *(char *)((int)pvVar1 + 0x23))) {
        FUN_00a71f90(this,pvVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)this + 0x5c));
  }
  FUN_00a711c0((int)this);
  return;
}

// FUN_00a72060 @ 0x00a72060 (SporeApp(V2).c:1038404) [ci_lift]
void FUN_00a72060_ghidra(void *this, int param_1)
{
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x58);
  if (piVar2 != *(int **)((int)this + 0x5c)) {
    do {
      pvVar1 = *(void **)(*(int *)((int)this + 0x30) + *piVar2 * 4);
      if ((param_1 < 0) || (param_1 == *(char *)((int)pvVar1 + 0x23))) {
        FUN_00a71910((int)pvVar1);
        FUN_00a71f90(this,pvVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)this + 0x5c));
  }
  FUN_00a711c0((int)this);
  return;
}

// FUN_00a720b0 @ 0x00a720b0 (SporeApp(V2).c:1038427) [code_label, vcall_this]
void FUN_00a720b0(void *this, int param_1)
{
  extern uint LAB_00a720f1();
  extern uint LAB_00a72134();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  
  iVar1 = param_1;
  if (param_1 == *(int *)((int)this + 0x20)) {
    return;
  }
  if (param_1 == 5) {
    FUN_00a70af0((int)this);
    *(undefined4 *)((int)this + 0x20) = 5;
    return;
  }
  if (param_1 == 2) {
    piVar3 = *(int **)((int)this + 0x58);
    if (piVar3 != *(int **)((int)this + 0x5c)) {
      do {
        FUN_00a71910(*(int *)(*(int *)((int)this + 0x30) + *piVar3 * 4));
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)((int)this + 0x5c));
    }
LAB_00a720f1: ;
    if (*(int *)((int)this + 0x20) != 3) goto LAB_00a72134;
  }
  else {
    if (*(int *)((int)this + 0x20) == 2) {
      FUN_00a72010(this,-1);
    }
    if (param_1 != 3) goto LAB_00a720f1;
  }
  bVar4 = param_1 == 3;
  param_1 = (int)bVar4;
  if (bVar4) {
    FUN_00a70a40((int)this);
  }
  puVar2 = *(undefined4 **)((int)this + 0x30);
  if (puVar2 != *(undefined4 **)((int)this + 0x34)) {
    do {
      (**(code **)(*(int *)*puVar2 + 0x30))((void *)(*puVar2), param_1);
      (**(code **)(*(int *)*puVar2 + 0x2c))((void *)(*puVar2), param_1);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)((int)this + 0x34));
  }
LAB_00a72134: ;
  if ((iVar1 == 1) || (*(int *)((int)this + 0x20) == 1)) {
    puVar2 = *(undefined4 **)((int)this + 0x30);
    param_1 = (int)(iVar1 == 1);
    if (puVar2 != *(undefined4 **)((int)this + 0x34)) {
      do {
        (**(code **)(*(int *)*puVar2 + 0x2c))((void *)(*puVar2), param_1);
        puVar2 = puVar2 + 1;
      } while (puVar2 != *(undefined4 **)((int)this + 0x34));
    }
  }
  *(int *)((int)this + 0x20) = iVar1;
  return;
}

// FUN_01308d20 @ 0x01308d20 (SporeApp(V2).c:2447527)
#undef _DAT_01676bfc
#undef _DAT_01676c00
#undef _DAT_01676c04
#undef _DAT_01676c08
#define _DAT_01676bfc (*(undefined4 *)GIMG(0x1676bfc))
#define _DAT_01676c00 (*(undefined4 *)GIMG(0x1676c00))
#define _DAT_01676c04 (*(undefined4 *)GIMG(0x1676c04))
#define _DAT_01676c08 (*(undefined4 *)GIMG(0x1676c08))
void FUN_01308d20(void)
{
  _DAT_01676bfc = 0xffffff00;
  _DAT_01676c00 = 0xffff00ff;
  _DAT_01676c04 = 0xff0000ff;
  _DAT_01676c08 = 0xff000000;
  return;
}
#undef _DAT_01676bfc
#undef _DAT_01676c00
#undef _DAT_01676c04
#undef _DAT_01676c08
