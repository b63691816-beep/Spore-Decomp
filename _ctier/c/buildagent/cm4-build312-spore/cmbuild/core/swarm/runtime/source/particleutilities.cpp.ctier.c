/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a7a500 @ 0x00a7a500 (SporeApp(V2).c:1042779)
undefined4 * FUN_00a7a500(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_0083cdd0(this);
  *(undefined ***)this = &PTR_FUN_01457904;
  *(undefined4 *)((int)this + 0x34) = 0xad5c3612;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x88) = param_1;
  *(undefined4 *)((int)this + 0x8c) = param_2;
  *(undefined4 *)((int)this + 0x90) = param_3;
  return this;
}

// FUN_00a7a8d0 @ 0x00a7a8d0 (SporeApp(V2).c:1042831) [vcall_this]
void FUN_00a7a8d0(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)DoAllocateBuckets_e68c90(0x94,"ArgScript/Path",0);
  if (this != (void *)0x0) {
    puVar1 = FUN_00a7a500(this,param_2,param_3,param_4);
    (**(code **)(*param_1 + 0x18))((void *)(param_1), PTR_DAT_01554af4,puVar1);
    return;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), PTR_DAT_01554af4,0);
  return;
}

// FUN_00a7a960 @ 0x00a7a960 (SporeApp(V2).c:1042874)
undefined4 * FUN_00a7a960(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x10 + 0x10,"Swarm/ResourceOverrides",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &PTR_FUN_013ef094;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_014582dc;
    puVar1[1] = &PTR_LAB_014188c0;
  }
  puVar1[3] = param_1;
  memset(puVar1 + 4,0,param_1 * 0x10);
  return puVar1;
}

// FUN_00a7ab40 @ 0x00a7ab40 (SporeApp(V2).c:1042980) [frame]
void FUN_00a7ab40(int param_1, int param_2, double param_3_, ushort *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x60);
  float param_3 = (float)param_3_;
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00d73090(param_5,(undefined4 *)*param_5,(undefined4 *)param_5[1]);
  local_5c = 0.0;
  if (0 < param_1) {
    local_58[1] = 0.0;
    local_58[0] = (float)(param_1 + -1);
    pfVar4 = (float *)(param_2 + -4);
    iVar5 = 1;
    do {
      local_58[2] = (float)(iVar5 + -2);
      pfVar2 = local_58 + 1;
      if (-1 < iVar5 + -2) {
        pfVar2 = local_58 + 2;
      }
      local_58[2] = (float)iVar5;
      pfVar3 = local_58;
      if (iVar5 <= (int)local_58[0]) {
        pfVar3 = local_58 + 2;
      }
      fVar7 = *pfVar3;
      fVar8 = *(float *)(param_4 + 8);
      pfVar2 = (float *)(param_2 + (int)*pfVar2 * 0xc);
      local_4c = *(float *)(param_2 + (int)fVar7 * 0xc) - *pfVar2;
      fVar6 = *(float *)(param_2 + 4 + (int)fVar7 * 0xc) - pfVar2[1];
      local_44 = *(float *)(param_2 + 8 + (int)fVar7 * 0xc) - pfVar2[2];
      if (fVar8 != 1.0) {
        fVar7 = 1.0 / fVar8;
        local_4c = fVar7 * local_4c;
        fVar6 = fVar6 * fVar7;
        local_44 = local_44 * fVar7;
      }
      local_48 = fVar6;
      if ((*param_4 & 2) != 0) {
        local_40 = *(float *)(param_4 + 0xc) * fVar6 + *(float *)(param_4 + 0xe) * local_44 +
                   *(float *)(param_4 + 10) * local_4c;
        local_48 = *(float *)(param_4 + 0x12) * fVar6 + *(float *)(param_4 + 0x14) * local_44 +
                   local_4c * *(float *)(param_4 + 0x10);
        local_44 = *(float *)(param_4 + 0x18) * fVar6 + *(float *)(param_4 + 0x1a) * local_44 +
                   *(float *)(param_4 + 0x16) * local_4c;
        local_4c = local_40;
        local_3c = local_48;
        local_38 = local_44;
      }
      local_1c = pfVar4[1] - *(float *)(param_4 + 2);
      local_14 = pfVar4[3] - *(float *)(param_4 + 6);
      local_18 = pfVar4[2] - *(float *)(param_4 + 4);
      local_58[2] = SQRT(local_4c * local_4c + local_44 * local_44 + local_48 * local_48);
      if (fVar8 != 1.0) {
        fVar8 = 1.0 / fVar8;
        local_1c = fVar8 * local_1c;
        local_18 = local_18 * fVar8;
        local_14 = local_14 * fVar8;
      }
      if ((*param_4 & 2) != 0) {
        local_34 = *(float *)(param_4 + 0xe) * local_14 + *(float *)(param_4 + 0xc) * local_18 +
                   local_1c * *(float *)(param_4 + 10);
        local_30 = *(float *)(param_4 + 0x14) * local_14 + *(float *)(param_4 + 0x12) * local_18 +
                   *(float *)(param_4 + 0x10) * local_1c;
        local_2c = *(float *)(param_4 + 0x1a) * local_14 + *(float *)(param_4 + 0x18) * local_18 +
                   *(float *)(param_4 + 0x16) * local_1c;
        local_1c = local_34;
        local_18 = local_30;
        local_14 = local_2c;
      }
      local_8 = DAT_016770e4;
      local_10 = DAT_016770dc;
      local_c = DAT_016770e0;
      if (1e-06 < local_58[2]) {
        local_20 = param_3 / local_58[2];
        local_28 = local_4c * local_20;
        local_24 = local_48 * local_20;
        local_20 = local_44 * local_20;
        local_8 = local_20;
        local_10 = local_28;
        local_c = local_24;
      }
      if (iVar5 != 1 && -1 < iVar5 + -1) {
        local_5c = SQRT((pfVar4[3] - *pfVar4) * (pfVar4[3] - *pfVar4) +
                        (pfVar4[2] - pfVar4[-1]) * (pfVar4[2] - pfVar4[-1]) +
                        (pfVar4[1] - pfVar4[-2]) * (pfVar4[1] - pfVar4[-2])) / param_3 + local_5c;
      }
      pfVar2 = (float *)param_5[1];
      local_4 = local_5c;
      if (pfVar2 < (float *)param_5[2]) {
        param_5[1] = pfVar2 + 7;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = local_1c;
          pfVar2[1] = local_18;
          pfVar2[2] = local_14;
          pfVar2[3] = local_10;
          pfVar2[4] = local_c;
          pfVar2[5] = local_8;
          pfVar2[6] = local_5c;
        }
      }
      else {
        FUN_00a7a9d0(param_5,pfVar2,&local_1c);
      }
      pfVar4 = pfVar4 + 3;
      bVar1 = iVar5 < param_1;
      iVar5 = iVar5 + 1;
    } while (bVar1);
  }
  return;
}
#undef local_5c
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
#undef local_4

// FUN_00a7b1a0 @ 0x00a7b1a0 (SporeApp(V2).c:1043264) [ci_lift, regvars, stackref, vcall_unknown_this]
void FUN_00a7b1a0_ghidra(void *this, void *param_1)
{
  undefined4 stack0x00000000;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float10 fVar4;
  
  iVar1 = **(int **)((int)this + 4);
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  fVar4 = (float10)(**(code **)(iVar1 + 0x98))(*puVar3);
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x44);
  if (pfVar2 < *(float **)(iVar1 + 0x48)) {
    *(float **)(iVar1 + 0x44) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = (float)fVar4;
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x40),pfVar2,(undefined4 *)&stack0x00000000);
  }
  return;
}

// FUN_00a7b2d0 @ 0x00a7b2d0 (SporeApp(V2).c:1043292) [vcall_this]
void FUN_00a7b2d0(void *this, void *param_1)
{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  FUN_00838320(param_1,0);
  uVar3 = HasFlag(param_1,"tractor");
  **(undefined1 **)((int)this + 0x8c) = (char)uVar3;
  FUN_009e0480((void *)((int)this + 0x38),*(undefined4 **)((int)this + 0x38),
               *(undefined4 **)((int)this + 0x3c));
  FUN_009e0480((void *)((int)this + 0x60),*(undefined4 **)((int)this + 0x60),
               *(undefined4 **)((int)this + 100));
  pvVar1 = *(void **)((int)this + 0x50);
  pvVar2 = *(void **)((int)this + 0x4c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)this + 0x78);
  pvVar2 = *(void **)((int)this + 0x74);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}
