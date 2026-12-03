/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005032b0 @ 0x005032b0 (SporeApp(V2).c:120081)
void * FUN_005032b0(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  undefined2 *local_40;
  void *local_1c;
  
  local_1c = param_3;
  for (local_40 = param_1; local_40 != param_2; local_40 = local_40 + 0x2a) {
    if (local_1c != (void *)0x0) {
      FUN_00502ee0(local_1c,local_40);
    }
    local_1c = (void *)((int)local_1c + 0x54);
  }
  return local_1c;
}

// FUN_00503350 @ 0x00503350 (SporeApp(V2).c:120099)
void * FUN_00503350(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  undefined2 *local_34;
  void *local_2c;
  undefined2 *local_28;
  
  local_2c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 0x2a) {
    if (local_2c != (void *)0x0) {
      FUN_00502ee0(local_2c,local_28);
    }
    local_2c = (void *)((int)local_2c + 0x54);
  }
  for (local_34 = param_1; local_34 != param_2; local_34 = local_34 + 0x2a) {
  }
  return local_2c;
}

// FUN_005033f0 @ 0x005033f0 (SporeApp(V2).c:120122)
int FUN_005033f0(int param_1, int param_2, int param_3)
{
  undefined4 local_8;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xd8) {
    for (local_8 = *(uint *)(param_1 + 0x10); local_8 < *(uint *)(param_1 + 0x14);
        local_8 = local_8 + 4) {
    }
    FUN_004c0b80((int *)(param_1 + 0x10));
    param_3 = param_3 + 0xd8;
  }
  return param_3;
}

// FUN_00503470 @ 0x00503470 (SporeApp(V2).c:120139) [ci_lift]
void FUN_00503470_ghidra(void *this, uint param_1, int param_2)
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
  FUN_00569340((void *)((int)this + 8),local_c);
  FUN_00569340((void *)((int)this + 0x18),local_c + iVar2);
  return;
}

// FUN_00503630 @ 0x00503630 (SporeApp(V2).c:120190)
undefined4 * FUN_00503630(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}

// FUN_00503670 @ 0x00503670 (SporeApp(V2).c:120202)
undefined4 * FUN_00503670(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x12) {
    if (local_8 != (void *)0x0) {
      FUN_00503250(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x48);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_005036f0 @ 0x005036f0 (SporeApp(V2).c:120221)
void FUN_005036f0(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00503250(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x48);
  }
  return;
}

// FUN_00503750 @ 0x00503750 (SporeApp(V2).c:120238)
undefined4 * FUN_00503750(undefined4 *param_1, undefined2 *param_2, undefined2 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x2a) {
    if (local_8 != (void *)0x0) {
      FUN_00502ee0(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x54);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_005037d0 @ 0x005037d0 (SporeApp(V2).c:120257)
void FUN_005037d0(void *param_1, int param_2, undefined2 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00502ee0(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x54);
  }
  return;
}

// FUN_00503830 @ 0x00503830 (SporeApp(V2).c:120274)
undefined4 * FUN_00503830(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x36) {
    if (local_8 != (void *)0x0) {
      FUN_00502f60(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0xd8);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_005038c0 @ 0x005038c0 (SporeApp(V2).c:120293)
void FUN_005038c0(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00502f60(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0xd8);
  }
  return;
}

// FUN_00503930 @ 0x00503930 (SporeApp(V2).c:120310)
undefined4 * FUN_00503930(void *this, undefined4 *param_1)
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
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  return this;
}

// FUN_005039c0 @ 0x005039c0 (SporeApp(V2).c:120329)
void * FUN_005039c0(void *this, ushort *param_1)
{
  uint local_8;
  
  FUN_00537dc0(this,param_1);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(char *)((int)this + 0x44) = (char)param_1[0x22];
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    *(undefined4 *)((int)this + local_8 * 4 + 0x48) = *(undefined4 *)(param_1 + local_8 * 2 + 0x24);
  }
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x28);
  return this;
}

// FUN_00503a50 @ 0x00503a50 (SporeApp(V2).c:120348)
undefined4 * FUN_00503a50(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  puVar1 = (undefined4 *)((int)this + 0x10);
  if (puVar1 != param_1 + 4) {
    FUN_004769b0(puVar1,(void *)*puVar1,*(void **)((int)this + 0x14));
    FUN_0042c750(puVar1,(void *)param_1[4],param_1[5]);
  }
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  puVar1 = param_1 + 0x15;
  puVar3 = (undefined4 *)((int)this + 0x54);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  puVar1 = param_1 + 0x21;
  puVar3 = (undefined4 *)((int)this + 0x84);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  puVar1 = param_1 + 0x2d;
  puVar3 = (undefined4 *)((int)this + 0xb4);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return this;
}

// FUN_00503b90 @ 0x00503b90 (SporeApp(V2).c:120399)
void * FUN_00503b90(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x12) {
    if (param_3 != (void *)0x0) {
      FUN_00503250(param_3,param_1);
    }
    param_3 = (void *)((int)param_3 + 0x48);
  }
  return param_3;
}

// FUN_00503be0 @ 0x00503be0 (SporeApp(V2).c:120415)
int FUN_00503be0(int param_1, int param_2, int param_3)
{
  undefined4 local_8;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x48) {
    for (local_8 = *(uint *)(param_1 + 0xc); local_8 < *(uint *)(param_1 + 0x10);
        local_8 = local_8 + 4) {
    }
    FUN_004c0b80((int *)(param_1 + 0xc));
    param_3 = param_3 + 0x48;
  }
  return param_3;
}

// FUN_005056d0 @ 0x005056d0 (SporeApp(V2).c:120708)
float10 FUN_005056d0(float *param_1, float *param_2, float *param_3)
{
  float local_8;
  
  local_8 = 0.0;
  if (*param_2 < *param_1 || *param_2 == *param_1) {
    if (*param_3 <= *param_1 && *param_1 != *param_3) {
      local_8 = (*param_1 - *param_3) * (*param_1 - *param_3) + 0.0;
    }
  }
  else {
    local_8 = (*param_1 - *param_2) * (*param_1 - *param_2) + 0.0;
  }
  if (param_2[1] < param_1[1] || param_2[1] == param_1[1]) {
    if (param_3[1] <= param_1[1] && param_1[1] != param_3[1]) {
      local_8 = (param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) + local_8;
    }
  }
  else {
    local_8 = (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) + local_8;
  }
  if (param_2[2] < param_1[2] || param_2[2] == param_1[2]) {
    if (param_3[2] <= param_1[2] && param_1[2] != param_3[2]) {
      local_8 = (param_1[2] - param_3[2]) * (param_1[2] - param_3[2]) + local_8;
    }
  }
  else {
    local_8 = (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) + local_8;
  }
  return (float10)local_8;
}

// nSPSkinner_cPaintMaterial_cPaintMaterial @ 0x005062f0 (SporeApp(V2).c:120954) [ci_lift]
undefined4 * FUN_005062f0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *local_54;
  undefined4 *local_50;
  int local_8;
  
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f188c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Skinner",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    local_50 = FUN_005122c0(puVar1);
  }
  param_1[2] = local_50;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Skinner",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    local_54 = FUN_005122c0(puVar1);
  }
  param_1[3] = local_54;
  param_1[7] = 0;
  param_1[8] = 0x3f000000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x41a00000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  eastl_fixed_hash_map_fixed_hash_map(param_1 + 0xf);
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    param_1[local_8 + 4] = 0;
  }
  piVar2 = FUN_007c3af0((byte *)"V2FC4BC4BT2FT1F");
  param_1[0xd] = piVar2;
  piVar2 = FUN_00762b70(param_1[0xd],0x8ca1,1,(int *)0x0);
  param_1[0xe] = piVar2;
  return param_1;
}

// FUN_00506470 @ 0x00506470 (SporeApp(V2).c:121001)
undefined4 * FUN_00506470(void *this, uint param_1)
{
  FUN_005064a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005064a0 @ 0x005064a0 (SporeApp(V2).c:121013)
void FUN_005064a0(undefined4 *param_1)
{
  uint *puVar1;
  
  *param_1 = &PTR_FUN_013f188c;
  FUN_005066d0((int)param_1);
  FUN_00762a00(param_1[0xe]);
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  puVar1 = (uint *)param_1[2];
  if (puVar1 != (uint *)0x0) {
    FUN_00512330(puVar1);
    FUN_00f47380((int)puVar1);
  }
  param_1[2] = 0;
  puVar1 = (uint *)param_1[3];
  if (puVar1 != (uint *)0x0) {
    FUN_00512330(puVar1);
    FUN_00f47380((int)puVar1);
  }
  param_1[3] = 0;
  eastl_hashtable_clear(param_1 + 0xf);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00506590 @ 0x00506590 (SporeApp(V2).c:121042)
void FUN_00506590(void *this, undefined4 param_1)
{
  void *pvVar1;
  int *local_20;
  int *local_1c;
  int *local_18;
  
  pvVar1 = (void *)DoAllocateBuckets_e68c90(100,"Skinner",0);
  if (pvVar1 == (void *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = nSPSkinner_cRTTBuffer_cRTTBuffer(pvVar1,param_1,param_1);
  }
  *(int **)((int)this + 0x10) = local_18;
  pvVar1 = (void *)DoAllocateBuckets_e68c90(100,"Skinner",0);
  if (pvVar1 == (void *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    local_1c = nSPSkinner_cRTTBuffer_cRTTBuffer(pvVar1,param_1,param_1);
  }
  *(int **)((int)this + 0x14) = local_1c;
  pvVar1 = (void *)DoAllocateBuckets_e68c90(100,"Skinner",0);
  if (pvVar1 == (void *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    local_20 = nSPSkinner_cRTTBuffer_cRTTBuffer(pvVar1,param_1,param_1);
  }
  *(int **)((int)this + 0x18) = local_20;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = 0x3f000000;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  *(undefined4 *)((int)this + 0x28) = 0x41a00000;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  return;
}

// FUN_005066d0 @ 0x005066d0 (SporeApp(V2).c:121085)
void FUN_005066d0(int param_1)
{
  int *piVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    if (*(int *)(param_1 + 0x10 + local_8 * 4) != 0) {
      piVar1 = *(int **)(param_1 + 0x10 + local_8 * 4);
      if (piVar1 != (int *)0x0) {
        nSPSkinner_cRTTBuffer_dtor_cRTTBuffer(piVar1);
        FUN_00f47380((int)piVar1);
      }
      *(undefined4 *)(param_1 + 0x10 + local_8 * 4) = 0;
    }
  }
  return;
}

// TextureSetData_dtor_TextureSetData @ 0x00506a40 (SporeApp(V2).c:121202)
int * TextureSetData_dtor_TextureSetData(int *param_1)
{
  undefined8 uVar1;
  int local_c;
  int *local_8;
  
  local_c = 3;
  local_8 = param_1 + 3;
  while (local_c = local_c + -1, -1 < local_c) {
    local_8 = local_8 + -1;
    param_1 = local_8;
    if (*local_8 != 0) {
      uVar1 = FUN_00402420(*local_8);
      param_1 = (int *)uVar1;
    }
  }
  return param_1;
}

// eastl_fixed_hash_map_fixed_hash_map @ 0x00506aa0 (SporeApp(V2).c:121224) [ci_lift, frame]
void * FUN_00506aa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
#define local_1c GHIDRA_FARR(undefined4, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_1c[0] = 0;
  eastl_fixed_pool_base_init(local_1c,(int)param_1 + 0xbc,0x280,0x14,4);
  local_10 = (int)param_1 + 0x33c;
  local_c = 0x14;
  local_8 = (int)param_1 + 0x34;
  local_14 = (int)param_1 + 0xbc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  eastl_hash_map_base_hash_map_base(param_1,uVar1);
  eastl_rehash_base_set_max_load_factor(param_1,0x461c4000);
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// eastl_hash_map_base_hash_map_base @ 0x00506b30 (SporeApp(V2).c:121248) [ci_lift]
void * FUN_00506b30_ghidra(void *this, uint param_1)
{
  eastl_hashtable_hashtable(this,param_1);
  return this;
}

// eastl_rehash_base_set_max_load_factor @ 0x00506b80 (SporeApp(V2).c:121257) [frame]
void eastl_rehash_base_set_max_load_factor(void *this, undefined4 param_1)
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
    eastl_hashtable_DoRehash(local_8,uVar1);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// eastl_hashtable_hashtable @ 0x00506c00 (SporeApp(V2).c:121282) [ci_lift, regvars]
void * FUN_00506c00_ghidra(void *this, uint param_1)
{
  int iVar1;
  void *pvVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_hashtable_allocator_fixed_hashtable_allocator((void *)((int)this + 0x1c),in_stack_0000001c);
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((void *)((int)this + 0x10),param_1);
    *(int *)((int)this + 8) = iVar1;
    pvVar2 = eastl_hashtable_DoAllocateBuckets(this,*(uint *)((int)this + 8));
    *(void **)((int)this + 4) = pvVar2;
  }
  return this;
}

// eastl_hashtable_clear @ 0x00506cd0 (SporeApp(V2).c:121312)
void eastl_hashtable_clear(void *param_1)
{
  uint *puVar1;
  
  eastl_hashtable_DoFreeNodes(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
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

// FUN_00506d70 @ 0x00506d70 (SporeApp(V2).c:121334) [frame]
undefined4 * FUN_00506d70(void *this, undefined4 *param_1, uint *param_2)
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
LAB_00506de2: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = eastl_hashtable_DoAllocateNode(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          eastl_hashtable_DoRehash(this,local_1c);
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
    if (*param_2 == *local_40) {
      local_c = local_40;
      goto LAB_00506de2;
    }
    local_40 = (uint *)local_40[4];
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

// TextureSetData_TextureSetData @ 0x00506f10 (SporeApp(V2).c:121389)
int * TextureSetData_TextureSetData(void *this, int *param_1)
{
  int local_14;
  int *local_10;
  int *local_c;
  
  local_14 = 3;
  local_10 = param_1;
  local_c = this;
  while (local_14 = local_14 + -1, -1 < local_14) {
    *local_c = *local_10;
    if (*local_c != 0) {
      LOCK();
      *(int *)(*local_c + 8) = *(int *)(*local_c + 8) + 1;
      UNLOCK();
    }
    local_c = local_c + 1;
    local_10 = local_10 + 1;
  }
  return this;
}

// intrusive_ptr_intrusive_ptr @ 0x00506f80 (SporeApp(V2).c:121414)
int * intrusive_ptr_intrusive_ptr(void *this, int *param_1)
{
  *(int *)this = *param_1;
  if (*(int *)this != 0) {
    LOCK();
    *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) + 1;
    UNLOCK();
  }
  return this;
}

// eastl_fixed_hashtable_allocator_fixed_hashtable_allocator @ 0x00506fc0 (SporeApp(V2).c:121428)
undefined4 * eastl_fixed_hashtable_allocator_fixed_hashtable_allocator(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)this = 0;
  eastl_fixed_pool_base_init(this,iVar1,0x280,0x14,4);
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0xc) = iVar1 + 0x280;
  *(undefined4 *)((int)this + 0x10) = 0x14;
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// eastl_hashtable_DoAllocateNode @ 0x00507030 (SporeApp(V2).c:121445)
undefined4 * eastl_hashtable_DoAllocateNode(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)eastl_allocate_memory((int *)((int)this + 0x1c),0x14,4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    TextureSetData_TextureSetData(puVar1 + 1,param_1 + 1);
  }
  puVar1[4] = 0;
  return puVar1;
}

// eastl_hashtable_DoAllocateBuckets @ 0x005070a0 (SporeApp(V2).c:121461)
void * eastl_hashtable_DoAllocateBuckets(void *this, uint param_1)
{
  undefined4 local_8;
  
  if ((param_1 & 0x3fffffff) == 4) {
    local_8 = (void *)FUN_004ce850((int *)((int)this + 0x1c));
  }
  else {
    local_8 = *(void **)((int)this + 0x30);
  }
  memset(local_8,0,param_1 << 2);
  *(undefined4 *)((int)local_8 + param_1 * 4) = 0xffffffff;
  return local_8;
}

// eastl_hashtable_DoRehash @ 0x00507110 (SporeApp(V2).c:121479)
void eastl_hashtable_DoRehash(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = eastl_hashtable_DoAllocateBuckets(this,param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[4];
      puVar1[4] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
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

// eastl_hashtable_DoFreeNodes @ 0x00507230 (SporeApp(V2).c:121513)
void eastl_hashtable_DoFreeNodes(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(undefined4 **)(param_1 + local_8 * 4);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)local_c[4];
      eastl_hashtable_DoFreeNode(this,local_c);
      local_c = puVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// eastl_allocate_memory @ 0x005072a0 (SporeApp(V2).c:121534)
int eastl_allocate_memory(int *param_1, int param_2, uint param_3)
{
  int iVar1;
  
  if (param_3 < 9) {
    if (param_2 == 0x14) {
      iVar1 = FUN_004ce850(param_1);
    }
    else {
      iVar1 = param_1[5];
    }
  }
  else if (param_2 == 0x14) {
    iVar1 = FUN_004ce850(param_1);
  }
  else {
    iVar1 = param_1[5];
  }
  return iVar1;
}

// eastl_hashtable_DoFreeNode @ 0x005072f0 (SporeApp(V2).c:121560)
void eastl_hashtable_DoFreeNode(void *this, undefined4 *param_1)
{
  TextureSetData_dtor_TextureSetData(param_1 + 1);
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

// FUN_00507380 @ 0x00507380 (SporeApp(V2).c:121579)
undefined4 * FUN_00507380(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f18cc;
  FUN_00540470(param_1 + 2);
  FUN_00540470(param_1 + 7);
  FUN_00540470(param_1 + 0xc);
  FUN_00540470(param_1 + 0x11);
  FUN_00540470(param_1 + 0x16);
  FUN_00540470(param_1 + 0x1b);
  FUN_00540470(param_1 + 0x20);
  FUN_00540470(param_1 + 0x25);
  FUN_00540470(param_1 + 0x2a);
  FUN_00540470(param_1 + 0x2f);
  FUN_00540470(param_1 + 0x34);
  FUN_00540470(param_1 + 0x39);
  FUN_00540470(param_1 + 0x3e);
  FUN_00540470(param_1 + 0x44);
  FUN_00540470(param_1 + 0x49);
  FUN_00540470(param_1 + 0x4e);
  FUN_00409c00(param_1 + 0x53);
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  ByteFixedBuf_Identity(param_1 + 0x5d);
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  ByteFixedBuf_Identity(param_1 + 0x62);
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  ByteFixedBuf_Identity(param_1 + 0x67);
  FUN_00540470(param_1 + 0x69);
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  ByteFixedBuf_Identity(param_1 + 0x71);
  FUN_00508400((int)param_1);
  return param_1;
}

// FUN_00507640 @ 0x00507640 (SporeApp(V2).c:121626)
undefined4 * FUN_00507640(void *this, uint param_1)
{
  FUN_00507670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00507670 @ 0x00507670 (SporeApp(V2).c:121638)
void FUN_00507670(undefined4 *param_1)
{
  int iVar1;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_40;
  uint local_38;
  uint local_30;
  uint local_28;
  uint local_20;
  uint local_8;
  
  *param_1 = &PTR_FUN_013f18cc;
  for (local_8 = 0; local_8 < (uint)((int)(param_1[0x3a] - param_1[0x39]) >> 2);
      local_8 = local_8 + 1) {
    iVar1 = *(int *)(param_1[0x39] + local_8 * 4);
    if (iVar1 != 0) {
      FUN_00507b30(iVar1);
      FUN_00f47380(iVar1);
    }
    *(undefined4 *)(param_1[0x39] + local_8 * 4) = 0;
  }
  if (param_1[0x59] != 0) {
    iVar1 = param_1[0x59];
    if (iVar1 != 0) {
      FUN_004fdd60(iVar1);
      FUN_00f47380(iVar1);
    }
    param_1[0x59] = 0;
  }
  for (local_20 = param_1[0x6e]; local_20 < (uint)param_1[0x6f]; local_20 = local_20 + 8) {
  }
  RawVec8_dealloc(param_1 + 0x6e);
  for (local_28 = param_1[0x69]; local_28 < (uint)param_1[0x6a]; local_28 = local_28 + 4) {
  }
  FUN_00425990(param_1 + 0x69);
  for (local_30 = param_1[100]; local_30 < (uint)param_1[0x65]; local_30 = local_30 + 4) {
  }
  FUN_00425990(param_1 + 100);
  for (local_38 = param_1[0x5f]; local_38 < (uint)param_1[0x60]; local_38 = local_38 + 4) {
  }
  FUN_00425990(param_1 + 0x5f);
  for (local_40 = param_1[0x5a]; local_40 < (uint)param_1[0x5b]; local_40 = local_40 + 4) {
  }
  FUN_00425990(param_1 + 0x5a);
  for (local_48 = param_1[0x4e]; local_48 < (uint)param_1[0x4f]; local_48 = local_48 + 4) {
  }
  FUN_00425990(param_1 + 0x4e);
  for (local_50 = param_1[0x49]; local_50 < (uint)param_1[0x4a]; local_50 = local_50 + 8) {
  }
  RawVec8_dealloc(param_1 + 0x49);
  for (local_58 = param_1[0x44]; local_58 < (uint)param_1[0x45]; local_58 = local_58 + 4) {
  }
  FUN_00425990(param_1 + 0x44);
  for (local_60 = param_1[0x3e]; local_60 < (uint)param_1[0x3f]; local_60 = local_60 + 4) {
  }
  FUN_00425990(param_1 + 0x3e);
  for (local_68 = param_1[0x39]; local_68 < (uint)param_1[0x3a]; local_68 = local_68 + 4) {
  }
  FUN_00425990(param_1 + 0x39);
  FUN_00540520(param_1 + 0x34);
  for (local_70 = param_1[0x2f]; local_70 < (uint)param_1[0x30]; local_70 = local_70 + 4) {
  }
  FUN_00425990(param_1 + 0x2f);
  for (local_78 = param_1[0x2a]; local_78 < (uint)param_1[0x2b]; local_78 = local_78 + 4) {
  }
  FUN_00425990(param_1 + 0x2a);
  for (local_80 = param_1[0x25]; local_80 < (uint)param_1[0x26]; local_80 = local_80 + 4) {
  }
  FUN_00425990(param_1 + 0x25);
  for (local_88 = param_1[0x20]; local_88 < (uint)param_1[0x21]; local_88 = local_88 + 4) {
  }
  FUN_00425990(param_1 + 0x20);
  FUN_004e1bf0(param_1 + 0x1b);
  FUN_004e1bf0(param_1 + 0x16);
  FUN_0041e730(param_1 + 0x11);
  FUN_004cddd0(param_1 + 0xc);
  FUN_00540520(param_1 + 7);
  FUN_00540520(param_1 + 2);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00507b30 @ 0x00507b30 (SporeApp(V2).c:121731)
void FUN_00507b30(int param_1)
{
  undefined4 local_6c;
  undefined4 local_58;
  undefined4 local_44;
  undefined4 local_30;
  undefined4 local_1c;
  undefined4 local_8;
  
  for (local_8 = *(uint *)(param_1 + 0x80); local_8 < *(uint *)(param_1 + 0x84);
      local_8 = local_8 + 0xc) {
  }
  FUN_005156b0((int *)(param_1 + 0x80));
  for (local_1c = *(uint *)(param_1 + 0x6c); local_1c < *(uint *)(param_1 + 0x70);
      local_1c = local_1c + 4) {
  }
  FUN_00425990((int *)(param_1 + 0x6c));
  for (local_30 = *(uint *)(param_1 + 0x44); local_30 < *(uint *)(param_1 + 0x48);
      local_30 = local_30 + 0x14) {
  }
  FUN_0050ea50((int *)(param_1 + 0x44));
  for (local_44 = *(uint *)(param_1 + 0x30); local_44 < *(uint *)(param_1 + 0x34);
      local_44 = local_44 + 4) {
  }
  FUN_00425990((int *)(param_1 + 0x30));
  for (local_58 = *(uint *)(param_1 + 0x1c); local_58 < *(uint *)(param_1 + 0x20);
      local_58 = local_58 + 4) {
  }
  FUN_00425990((int *)(param_1 + 0x1c));
  for (local_6c = *(uint *)(param_1 + 8); local_6c < *(uint *)(param_1 + 0xc);
      local_6c = local_6c + 4) {
  }
  FUN_00425990((int *)(param_1 + 8));
  return;
}

// FUN_00507c70 @ 0x00507c70 (SporeApp(V2).c:121770)
undefined4 * FUN_00507c70(void *this, int param_1)
{
  void *this_00;
  undefined4 *local_90;
  uint local_8;
  
  *(undefined ***)this = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013f18cc;
  FUN_00540470((undefined4 *)((int)this + 8));
  FUN_00540470((undefined4 *)((int)this + 0x1c));
  FUN_00540470((undefined4 *)((int)this + 0x30));
  FUN_00540470((undefined4 *)((int)this + 0x44));
  FUN_00540470((undefined4 *)((int)this + 0x58));
  FUN_00540470((undefined4 *)((int)this + 0x6c));
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  ByteFixedBuf_Identity((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  ByteFixedBuf_Identity((int)this + 0xa0);
  FUN_00540470((undefined4 *)((int)this + 0xa8));
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  ByteFixedBuf_Identity((int)this + 200);
  FUN_00540470((undefined4 *)((int)this + 0xd0));
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  ByteFixedBuf_Identity((int)this + 0xf0);
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  ByteFixedBuf_Identity((int)this + 0x104);
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  ByteFixedBuf_Identity((int)this + 0x11c);
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  ByteFixedBuf_Identity((int)this + 0x130);
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  ByteFixedBuf_Identity((int)this + 0x144);
  FUN_00409c00((undefined4 *)((int)this + 0x14c));
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x170) = 0;
  ByteFixedBuf_Identity((int)this + 0x174);
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  ByteFixedBuf_Identity((int)this + 0x188);
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  ByteFixedBuf_Identity((int)this + 0x19c);
  FUN_00540470((undefined4 *)((int)this + 0x1a4));
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined4 *)((int)this + 0x1bc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  ByteFixedBuf_Identity((int)this + 0x1c4);
  FUN_00473500((void *)((int)this + 8),(uint *)(param_1 + 8));
  FUN_00473500((void *)((int)this + 0x1c),(uint *)(param_1 + 0x1c));
  FUN_00473b00((void *)((int)this + 0x30),(uint *)(param_1 + 0x30));
  FUN_0050d070((void *)((int)this + 0x44),(uint *)(param_1 + 0x44));
  FUN_0050d4e0((void *)((int)this + 0x58),(uint *)(param_1 + 0x58));
  FUN_0050d4e0((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  FUN_0050d4e0((void *)((int)this + 0x80),(uint *)(param_1 + 0x80));
  FUN_0050d4e0((void *)((int)this + 0x94),(uint *)(param_1 + 0x94));
  FUN_0050d4e0((void *)((int)this + 0xa8),(uint *)(param_1 + 0xa8));
  FUN_0050d4e0((void *)((int)this + 0xbc),(uint *)(param_1 + 0xbc));
  FUN_0050d4e0((void *)((int)this + 0x110),(uint *)(param_1 + 0x110));
  FUN_0050d4e0((void *)((int)this + 0x138),(uint *)(param_1 + 0x138));
  FUN_0050d750((void *)((int)this + 0x124),(uint *)(param_1 + 0x124));
  FUN_0050d4e0((void *)((int)this + 0xe4),(uint *)(param_1 + 0xe4));
  for (local_8 = 0; local_8 < (uint)(*(int *)((int)this + 0xe8) - *(int *)((int)this + 0xe4) >> 2);
      local_8 = local_8 + 1) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x94,"Skinner",0);
    if (this_00 == (void *)0x0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = Container_Container(this_00,*(undefined4 **)(*(int *)((int)this + 0xe4) + local_8 * 4));
    }
    *(undefined4 **)(*(int *)((int)this + 0xe4) + local_8 * 4) = local_90;
  }
  *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  FUN_0050d750((void *)((int)this + 0x1b8),(uint *)(param_1 + 0x1b8));
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  FUN_0050d4e0((void *)((int)this + 400),(uint *)(param_1 + 400));
  FUN_004769b0((undefined4 *)((int)this + 0x168),*(void **)((int)this + 0x168),
               *(void **)((int)this + 0x16c));
  FUN_004208f0((undefined4 *)((int)this + 0x17c));
  return this;
}

// Container_Container @ 0x00508320 (SporeApp(V2).c:121876)
undefined4 * Container_Container(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_0050d440((void *)((int)this + 8),param_1 + 2);
  FUN_0050d440((void *)((int)this + 0x1c),param_1 + 7);
  FUN_0050d440((void *)((int)this + 0x30),param_1 + 0xc);
  FUN_0050da90((void *)((int)this + 0x44),param_1 + 0x11);
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  FUN_0050d440((void *)((int)this + 0x6c),param_1 + 0x1b);
  FUN_00565be0((void *)((int)this + 0x80),param_1 + 0x20);
  return this;
}

// FUN_00508400 @ 0x00508400 (SporeApp(V2).c:121897)
void FUN_00508400(int param_1)
{
  int iVar1;
  uint local_8;
  
  FUN_0050f740((undefined4 *)(param_1 + 8),*(undefined4 **)(param_1 + 8),
               *(undefined4 **)(param_1 + 0xc));
  FUN_0050f740((undefined4 *)(param_1 + 0x1c),*(undefined4 **)(param_1 + 0x1c),
               *(undefined4 **)(param_1 + 0x20));
  FUN_00530c80((undefined4 *)(param_1 + 0x30),*(undefined4 **)(param_1 + 0x30),
               *(undefined4 **)(param_1 + 0x34));
  FUN_0050e690((undefined4 *)(param_1 + 0x44),*(undefined4 **)(param_1 + 0x44),
               *(undefined4 **)(param_1 + 0x48));
  FUN_004769b0((undefined4 *)(param_1 + 0x58),*(void **)(param_1 + 0x58),*(void **)(param_1 + 0x5c))
  ;
  FUN_004769b0((undefined4 *)(param_1 + 0x6c),*(void **)(param_1 + 0x6c),*(void **)(param_1 + 0x70))
  ;
  FUN_004769b0((undefined4 *)(param_1 + 0x80),*(void **)(param_1 + 0x80),*(void **)(param_1 + 0x84))
  ;
  FUN_004769b0((undefined4 *)(param_1 + 0x94),*(void **)(param_1 + 0x94),*(void **)(param_1 + 0x98))
  ;
  FUN_004769b0((undefined4 *)(param_1 + 0xa8),*(void **)(param_1 + 0xa8),*(void **)(param_1 + 0xac))
  ;
  FUN_004769b0((undefined4 *)(param_1 + 0xbc),*(void **)(param_1 + 0xbc),*(void **)(param_1 + 0xc0))
  ;
  FUN_004769b0((undefined4 *)(param_1 + 0x110),*(void **)(param_1 + 0x110),
               *(void **)(param_1 + 0x114));
  FUN_004769b0((undefined4 *)(param_1 + 0x138),*(void **)(param_1 + 0x138),
               *(void **)(param_1 + 0x13c));
  FUN_00530c80((undefined4 *)(param_1 + 0x124),*(undefined4 **)(param_1 + 0x124),
               *(undefined4 **)(param_1 + 0x128));
  for (local_8 = 0; local_8 < (uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2);
      local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + local_8 * 4);
    if (iVar1 != 0) {
      FUN_00507b30(iVar1);
      FUN_00f47380(iVar1);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xe4) + local_8 * 4) = 0;
  }
  FUN_004769b0((undefined4 *)(param_1 + 0xe4),*(void **)(param_1 + 0xe4),*(void **)(param_1 + 0xe8))
  ;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  FUN_00530c80((undefined4 *)(param_1 + 0x1b8),*(undefined4 **)(param_1 + 0x1b8),
               *(undefined4 **)(param_1 + 0x1bc));
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  if (*(int *)(param_1 + 0x164) != 0) {
    iVar1 = *(int *)(param_1 + 0x164);
    if (iVar1 != 0) {
      FUN_004fdd60(iVar1);
      FUN_00f47380(iVar1);
    }
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  FUN_004769b0((undefined4 *)(param_1 + 0x168),*(void **)(param_1 + 0x168),
               *(void **)(param_1 + 0x16c));
  FUN_004769b0((undefined4 *)(param_1 + 0x17c),*(void **)(param_1 + 0x17c),
               *(void **)(param_1 + 0x180));
  FUN_004769b0((undefined4 *)(param_1 + 400),*(void **)(param_1 + 400),*(void **)(param_1 + 0x194));
  FUN_004769b0((undefined4 *)(param_1 + 0x1a4),*(void **)(param_1 + 0x1a4),
               *(void **)(param_1 + 0x1a8));
  return;
}

// TwoFloats_Set @ 0x00508780 (SporeApp(V2).c:121964)
undefined4 * TwoFloats_Set(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  return this;
}

// FUN_005087b0 @ 0x005087b0 (SporeApp(V2).c:121974) [frame]
void FUN_005087b0(int param_1)
{
  GHIDRA_FRAME(0x1d8);
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined4, 0x1c8)
#define local_1c4 GHIDRA_FVAR(undefined4, 0x1c4)
#define local_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define local_1bc GHIDRA_FARR(float, [3], 0x1bc)
#define local_1b0 GHIDRA_FARR(float, [3], 0x1b0)
#define local_1a4 GHIDRA_FARR(float, [3], 0x1a4)
#define local_198 GHIDRA_FARR(float, [3], 0x198)
#define local_18c GHIDRA_FARR(float, [3], 0x18c)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FARR(float, [3], 0x134)
#define local_128 GHIDRA_FARR(float, [3], 0x128)
#define local_11c GHIDRA_FARR(float, [3], 0x11c)
#define local_110 GHIDRA_FARR(float, [3], 0x110)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FARR(float, [2], 0xf8)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FARR(float, [2], 0xe8)
#define local_e0 GHIDRA_FARR(float, [2], 0xe0)
#define local_d8 GHIDRA_FVAR(float *, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float *, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(float *, 0xb4)
#define local_b0 GHIDRA_FVAR(float *, 0xb0)
#define local_ac GHIDRA_FARR(float, [3], 0xac)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float *, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float *, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(float *, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 3;
  FUN_0050d3c0((void *)(param_1 + 0x44),local_8);
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    local_3c = *(int *)(*(int *)(param_1 + 0x124) + local_c * 8);
    local_38 = *(uint *)(*(int *)(param_1 + 0x124) + 4 + local_c * 8);
    if (local_3c != -1) {
      local_14 = (int)(char)(&DAT_013f18d0)[local_38 % 3] + local_38;
      local_10 = (int)(char)(&DAT_013f18d8)[local_38 % 3] + local_38;
      local_50 = (float *)(*(int *)(param_1 + 0x30) +
                          *(int *)(*(int *)(param_1 + 0x80) + local_38 * 4) * 8);
      local_34 = (float *)(*(int *)(param_1 + 0x30) +
                          *(int *)(*(int *)(param_1 + 0x80) + local_14 * 4) * 8);
      local_18 = (float *)(*(int *)(param_1 + 0x30) +
                          *(int *)(*(int *)(param_1 + 0x80) + local_10 * 4) * 8);
      local_2c = local_38;
      pfVar1 = Sub2(local_e0,local_34,local_50);
      local_48 = *pfVar1;
      local_44 = pfVar1[1];
      pfVar1 = Sub2(local_e8,local_18,local_50);
      local_40 = *pfVar1;
      local_30 = pfVar1[1];
      local_28 = local_48;
      local_4c = local_44;
      local_24 = local_48 * local_30 - local_40 * local_44;
      local_20 = local_40;
      local_1c = local_30;
      if (local_24 <= 1e-07) {
        local_d8 = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_2c * 4) * 0xc +
                            *(int *)(param_1 + 8));
        local_b8 = *(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) * 0xc + *(int *)(param_1 + 8);
        local_bc = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) * 0xc +
                            *(int *)(param_1 + 8));
        local_b4 = (float *)(*(int *)(*(int *)(param_1 + 0x6c) + local_2c * 4) * 0xc +
                            *(int *)(param_1 + 0x1c));
        pfVar1 = FUN_0041db10(local_18c,local_bc,local_d8);
        local_180 = *pfVar1;
        local_17c = pfVar1[1];
        local_178 = pfVar1[2];
        pfVar1 = FUN_0044e460(local_198,&local_180,local_b4);
        pfVar1 = FUN_00436ce0(local_1a4,pfVar1);
        local_c8 = *pfVar1;
        local_c4 = pfVar1[1];
        local_c0 = pfVar1[2];
        pfVar1 = FUN_0044e460(local_1b0,local_b4,&local_c8);
        pfVar1 = FUN_00436ce0(local_1bc,pfVar1);
        local_d4 = *pfVar1;
        local_d0 = pfVar1[1];
        local_cc = pfVar1[2];
        FUN_004098a0(&local_1d4,&local_c8);
        FUN_004098a0(&local_1c8,&local_d4);
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x44) + local_c * 0x18);
        *puVar3 = local_1d4;
        puVar3[1] = local_1d0;
        puVar3[2] = local_1cc;
        puVar3[3] = local_1c8;
        puVar3[4] = local_1c4;
        puVar3[5] = local_1c0;
      }
      else {
        local_70 = 1.0 / local_24;
        local_ec = -local_44;
        local_f0 = local_30;
        pfVar1 = FUN_0050e190(local_f8,&local_f0,&local_70);
        local_94 = *pfVar1;
        local_90 = pfVar1[1];
        local_b0 = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_2c * 4) * 0xc +
                            *(int *)(param_1 + 8));
        local_6c = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) * 0xc +
                            *(int *)(param_1 + 8));
        local_80 = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) * 0xc +
                            *(int *)(param_1 + 8));
        pfVar1 = FUN_0041db10(local_104,local_6c,local_b0);
        local_7c = *pfVar1;
        local_78 = pfVar1[1];
        local_74 = pfVar1[2];
        pfVar1 = FUN_0041db10(local_110,local_80,local_b0);
        local_5c = *pfVar1;
        local_58 = pfVar1[1];
        local_54 = pfVar1[2];
        pfVar1 = FUN_0041de40(local_11c,&local_90,&local_5c);
        pfVar2 = FUN_0041de40(local_128,&local_94,&local_7c);
        pfVar1 = FUN_0041dc10(local_134,pfVar2,pfVar1);
        local_a0 = *pfVar1;
        local_9c = pfVar1[1];
        local_98 = pfVar1[2];
        FUN_004098a0(&local_68,
                     (undefined4 *)
                     (*(int *)(*(int *)(param_1 + 0x6c) + local_2c * 4) * 0xc +
                     *(int *)(param_1 + 0x1c)));
        local_144 = local_68 * local_a0 + local_64 * local_9c + local_60 * local_98;
        pfVar1 = FUN_0041de40(local_150,&local_144,&local_68);
        pfVar1 = FUN_0041db10(local_15c,&local_a0,pfVar1);
        local_140 = *pfVar1;
        local_13c = pfVar1[1];
        local_138 = pfVar1[2];
        FUN_00436ce0(local_8c,&local_140);
        FUN_0044e460(local_ac,&local_68,local_8c);
        FUN_004098a0(&local_174,local_8c);
        FUN_004098a0(&local_168,local_ac);
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x44) + local_c * 0x18);
        *puVar3 = local_174;
        puVar3[1] = local_170;
        puVar3[2] = local_16c;
        puVar3[3] = local_168;
        puVar3[4] = local_164;
        puVar3[5] = local_160;
      }
    }
  }
  return;
}
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b0
#undef local_1a4
#undef local_198
#undef local_18c
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_150
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_128
#undef local_11c
#undef local_110
#undef local_104
#undef local_f8
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e0
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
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

// MPT_Build @ 0x00508fd0 (SporeApp(V2).c:122180) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00508fd0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1a8);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
#define local_1a4 GHIDRA_FVAR(undefined4 *, 0x1a4)
#define local_174 GHIDRA_FVAR(undefined4 *, 0x174)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_12c GHIDRA_FVAR(uint, 0x12c)
#define local_124 GHIDRA_FVAR(uint, 0x124)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define local_10c GHIDRA_FVAR(undefined4 *, 0x10c)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  *(undefined4 *)(param_1 + 0x10c) = 0;
  local_8 = 0;
  FUN_0050da10((void *)(param_1 + 0x1b8),
               (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xc + 1U >> 1);
  FUN_00540470(&local_110);
  FUN_0050cf70((int *)&local_110);
  for (local_114 = 0; local_114 < (uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2);
      local_114 = local_114 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + local_114 * 4);
    FUN_004cd3c0((void *)(iVar1 + 0x6c),(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) * 3);
    FUN_0050f740((undefined4 *)(iVar1 + 0x80),*(undefined4 **)(iVar1 + 0x80),
                 *(undefined4 **)(iVar1 + 0x84));
    FUN_0050f740(&local_110,local_110,local_10c);
    puVar2 = *(undefined4 **)(param_1 + 0x1bc);
    for (local_174 = *(undefined4 **)(param_1 + 0x1b8); local_174 != puVar2;
        local_174 = local_174 + 2) {
      *local_174 = 0xffffffff;
      local_174[1] = 0xffffffff;
    }
    for (local_124 = 0; local_124 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2);
        local_124 = local_124 + 1) {
      iVar3 = *(int *)(*(int *)(iVar1 + 8) + local_124 * 4);
      for (local_12c = 0; local_12c < 3; local_12c = local_12c + 1) {
        iVar5 = iVar3 * 3 + local_12c;
        uVar4 = *(uint *)(*(int *)(param_1 + 0x58) + iVar5 * 4);
        local_134 = *(int *)(*(int *)(param_1 + 0x1b8) + (uVar4 >> 1) * 8 + (uVar4 & 1) * 4);
        if (local_134 == -1) {
          local_134 = ((int)local_10c - (int)local_110) / 0xc;
          FUN_0041ffc0(&local_110);
          local_10c[-3] = uVar4;
          local_10c[-2] = *(undefined4 *)(*(int *)(param_1 + 0x6c) + iVar5 * 4);
          local_10c[-1] = *(undefined4 *)(*(int *)(param_1 + 0x80) + iVar5 * 4);
          *(int *)(*(int *)(param_1 + 0x1b8) + (uVar4 >> 1) * 8 + (uVar4 & 1) * 4) = local_134;
        }
        *(int *)(*(int *)(iVar1 + 0x6c) + (local_124 * 3 + local_12c) * 4) = local_134;
      }
    }
    FUN_0050dea0((void *)(iVar1 + 0x80),(uint *)&local_110);
    *(int *)(param_1 + 0x10c) =
         (*(int *)(iVar1 + 0x84) - *(int *)(iVar1 + 0x80)) / 0xc + *(int *)(param_1 + 0x10c);
    local_8 = (*(int *)(iVar1 + 0x70) - *(int *)(iVar1 + 0x6c) >> 2) + local_8;
  }
  for (local_1a4 = local_110; local_1a4 < local_10c; local_1a4 = local_1a4 + 3) {
  }
  return (undefined4)FUN_005156b0((int *)&local_110);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1a4
#undef local_174
#undef local_134
#undef local_12c
#undef local_124
#undef local_114
#undef local_110
#undef local_10c
#undef local_8

// FUN_00509450 @ 0x00509450 (SporeApp(V2).c:122248) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00509450_ghidra(int param_1)
{
  GHIDRA_FRAME(0xf0);
  int iVar1;
  bool bVar2;
  char cVar3;
  int *this;
  uint uVar4;
  int iVar5;
#define local_ec GHIDRA_FVAR(uint *, 0xec)
#define local_ac GHIDRA_FARR(undefined1, [4], 0xac)
#define local_a8 GHIDRA_FARR(undefined1, [4], 0xa8)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined1 *, 0xa0)
#define local_9c GHIDRA_FARR(undefined1, [4], 0x9c)
#define local_98 GHIDRA_FARR(undefined1, [4], 0x98)
#define local_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define local_90 GHIDRA_FVAR(undefined1 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_60 = (int *)(param_1 + 0x58);
  local_c = *(int *)(param_1 + 0x5c) - *local_60 >> 2;
  local_64 = (int *)(param_1 + 8);
  local_8 = (*(int *)(param_1 + 0xc) - *local_64) / 0xc;
  FUN_004cd3c0((void *)(param_1 + 0xbc),local_c / 3);
  local_10 = *(int **)(param_1 + 0xbc);
  FUN_004cd3c0((void *)(param_1 + 0x94),local_c);
  FUN_004cd3c0((void *)(param_1 + 0xa8),local_8);
  local_8c = (undefined4 *)(param_1 + 0xd0);
  FUN_00540950(local_8c,0x8000);
  memset((void *)*local_8c,0xff,0x60000);
  local_14 = 0;
  while (local_14 < local_c) {
    local_18 = local_14 + 2;
    for (local_1c = 0; local_1c < 3; local_1c = local_1c + 1) {
      local_34 = *(uint *)(*(int *)(param_1 + 0x58) + local_18 * 4);
      local_20 = *(uint *)(*(int *)(param_1 + 0x58) + local_14 * 4);
      *(uint *)(*(int *)(param_1 + 0xa8) + local_34 * 4) = local_18;
      if (local_20 < local_34) {
        local_90 = local_98;
        local_94 = local_9c;
        local_ec = &local_44;
        local_44 = local_20;
        local_40 = local_34;
      }
      else {
        local_a0 = local_a8;
        local_a4 = local_ac;
        local_ec = &local_54;
        local_54 = local_34;
        local_50 = local_20;
      }
      local_3c = local_ec;
      local_2c = *local_ec;
      local_28 = local_ec[1];
      this = (int *)(param_1 + 0xd0);
      uVar4 = FUN_0050e850(this,local_2c,local_28);
      local_30 = uVar4;
      if ((uVar4 < 0x8000) &&
         (cVar3 = FUN_00509850((void *)(uVar4 * 0xc + *this),local_2c,local_28), cVar3 != '\0')) {
        local_24 = *(int *)(*this + 8 + uVar4 * 0xc);
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        local_38 = *(int *)(*(int *)(param_1 + 0x94) + local_24 * 4);
        *(uint *)(*(int *)(param_1 + 0x94) + local_24 * 4) = local_18;
        *(int *)(*(int *)(param_1 + 0x94) + local_18 * 4) = local_38;
        if ((local_38 != local_24) &&
           (*(int *)(*(int *)(param_1 + 0x94) + local_38 * 4) == local_24)) {
          *local_10 = local_38;
          local_10 = local_10 + 1;
        }
      }
      else {
        *(uint *)(*(int *)(param_1 + 0x94) + local_18 * 4) = local_18;
        iVar5 = (local_30 & 0x7fff) * 0xc;
        iVar1 = *(int *)(param_1 + 0xd0);
        *(uint *)(iVar1 + iVar5) = local_2c;
        *(uint *)(iVar1 + 4 + iVar5) = local_28;
        *(uint *)(*(int *)(param_1 + 0xd0) + 8 + (local_30 & 0x7fff) * 0xc) = local_18;
      }
      local_18 = local_14;
      local_14 = local_14 + 1;
    }
  }
  return (undefined4)FUN_004cd3c0((void *)(param_1 + 0xbc),(int)local_10 - *(int *)(param_1 + 0xbc) >> 2);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_ec
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_64
#undef local_60
#undef local_54
#undef local_50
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

// FUN_00509850 @ 0x00509850 (SporeApp(V2).c:122362)
undefined1 FUN_00509850(void *this, int param_1, int param_2)
{
  undefined1 local_c;
  
  if ((*(int *)this == param_1) && (*(int *)((int)this + 4) == param_2)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}

// FUN_005098a0 @ 0x005098a0 (SporeApp(V2).c:122378) [frame]
void FUN_005098a0(int param_1)
{
  GHIDRA_FRAME(0x98);
  bool bVar1;
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(undefined1, 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_25 GHIDRA_FVAR(undefined1, 0x25)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_00540470(&local_1c);
  local_8 = 0;
  do {
    if ((uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2) <= local_8) {
      FUN_004769b0((undefined4 *)(param_1 + 0xbc),*(void **)(param_1 + 0xbc),
                   *(void **)(param_1 + 0xc0));
      for (local_94 = local_1c; local_94 < local_18; local_94 = local_94 + 2) {
      }
      RawVec8_dealloc((int *)&local_1c);
      return;
    }
    local_24 = *(uint *)(*(int *)(param_1 + 0xbc) + local_8 * 4);
    local_20 = local_24;
    FUN_00530c80(&local_1c,local_1c,local_18);
    do {
      local_44 = *(uint *)(*(int *)(param_1 + 0x58) + local_24 * 4) <
                 *(uint *)(*(int *)(param_1 + 0x58) +
                          ((int)(char)(&DAT_013f18d0)[local_24 % 3] + local_24) * 4);
      local_48 = local_24;
      local_25 = local_44;
      FUN_005402c0(&local_1c,&local_48);
      local_24 = *(uint *)(*(int *)(param_1 + 0x94) + local_24 * 4);
    } while (local_24 != local_20);
    while (1 < (uint)((int)local_18 - (int)local_1c >> 3)) {
      local_2c = *local_1c;
      local_30 = -1;
      local_35 = (char)local_1c[1];
      for (local_34 = 1; local_34 < (uint)((int)local_18 - (int)local_1c >> 3);
          local_34 = local_34 + 1) {
        if (local_35 != (char)local_1c[local_34 * 2 + 1]) {
          local_30 = local_1c[local_34 * 2];
          break;
        }
      }
      if (local_34 == (int)local_18 - (int)local_1c >> 3) break;
      *(int *)(*(int *)(param_1 + 0x94) + local_2c * 4) = local_30;
      *(int *)(*(int *)(param_1 + 0x94) + local_30 * 4) = local_2c;
      FUN_0050e200(&local_1c,local_1c + local_34 * 2);
      FUN_0050e200(&local_1c,local_1c);
    }
    while (bVar1 = FUN_00526430((int *)&local_1c), !bVar1) {
      local_3c = local_18[-2];
      local_18 = local_18 + -2;
      *(int *)(*(int *)(param_1 + 0x94) + local_3c * 4) = local_3c;
    }
    local_8 = local_8 + 1;
  } while( true );
}
#undef local_94
#undef local_48
#undef local_44
#undef local_3c
#undef local_35
#undef local_34
#undef local_30
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_8

// FUN_00509b20 @ 0x00509b20 (SporeApp(V2).c:122448) [frame]
void FUN_00509b20(int param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2;
  local_c = local_8 / 3;
  local_18 = 0xffffffff;
  FUN_004746c0((void *)(param_1 + 0x80),local_8,&local_18);
  local_14 = 0;
  local_10 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2;
  for (; local_14 < local_10; local_14 = local_14 + 1) {
    local_20 = *(int *)(*(int *)(param_1 + 0xe4) + local_14 * 4);
    local_1c = local_20;
    if (local_20 != 0) {
      FUN_00507b30(local_20);
      FUN_00f47380(local_1c);
    }
  }
  FUN_004769b0((undefined4 *)(param_1 + 0xe4),*(void **)(param_1 + 0xe4),*(void **)(param_1 + 0xe8))
  ;
  FUN_004769b0((undefined4 *)(param_1 + 0x110),*(void **)(param_1 + 0x110),
               *(void **)(param_1 + 0x114));
  local_24 = 0;
  FUN_004746c0((void *)(param_1 + 0x110),local_c,&local_24);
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

// FUN_00509c80 @ 0x00509c80 (SporeApp(V2).c:122485) [frame]
int FUN_00509c80(void *this, int param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint *puVar2;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_10 = (undefined4 *)
             (*(int *)((int)this + 0x1b8) + *(int *)(*(int *)((int)this + 0x58) + param_1 * 4) * 8);
  local_c = *param_2;
  local_8 = param_1;
  if (param_3 == -1) {
    puVar2 = FUN_00509ec0(local_18,*(int *)(*(int *)((int)this + 0x58) + param_1 * 4) * 0xc +
                                   *(int *)((int)this + 8),param_2[1]);
    FUN_00473f30((void *)((int)this + 0x30),puVar2);
    FUN_005402c0((void *)((int)this + 0x124),&local_c);
    param_3 = (*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 3) + -1;
    *(int *)(*(int *)((int)this + 0x80) + param_1 * 4) = param_3;
  }
  else {
    iVar1 = *(int *)((int)this + 0x124);
    *(undefined4 *)(iVar1 + param_3 * 8) = local_c;
    *(int *)(iVar1 + 4 + param_3 * 8) = param_1;
  }
  *local_10 = *param_2;
  local_10[1] = param_3;
  FUN_00509da0(param_2,(float *)(*(int *)((int)this + 0x30) + param_3 * 8));
  return param_3;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00509da0 @ 0x00509da0 (SporeApp(V2).c:122520)
void FUN_00509da0(void *this, float *param_1)
{
  float fVar1;
  float *pfVar2;
  float *local_48;
  float *local_44;
  float *local_40;
  float *local_3c;
  
  local_3c = (float *)((int)this + 0x58);
  if (*param_1 <= *local_3c && *local_3c != *param_1) {
    local_3c = param_1;
  }
  *(float *)((int)this + 0x58) = *local_3c;
  local_40 = (float *)((int)this + 0x5c);
  if (*local_40 <= *param_1 && *param_1 != *local_40) {
    local_40 = param_1;
  }
  *(float *)((int)this + 0x5c) = *local_40;
  pfVar2 = param_1 + 1;
  local_44 = (float *)((int)this + 0x60);
  if (*pfVar2 <= *local_44 && *local_44 != *pfVar2) {
    local_44 = pfVar2;
  }
  *(float *)((int)this + 0x60) = *local_44;
  local_48 = (float *)((int)this + 100);
  fVar1 = param_1[1];
  if (*local_48 <= fVar1 && fVar1 != *local_48) {
    local_48 = param_1 + 1;
  }
  *(float *)((int)this + 100) = *local_48;
  return;
}

// FUN_00509ec0 @ 0x00509ec0 (SporeApp(V2).c:122557)
uint * FUN_00509ec0(uint *param_1, int param_2, uint param_3)
{
  uint uVar1;
  uint local_8;
  
  local_8 = *(uint *)(param_2 + (((param_3 >> 1) + 1) % 3) * 4);
  uVar1 = *(uint *)(param_2 + (((param_3 >> 1) + 2) % 3) * 4);
  if ((param_3 & 1) != 0) {
    local_8 = local_8 ^ 0x80000000;
  }
  *param_1 = local_8;
  param_1[1] = uVar1;
  return param_1;
}

// FUN_00509f50 @ 0x00509f50 (SporeApp(V2).c:122575)
void FUN_00509f50(void *this, int param_1, int param_2, uint *param_3)
{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  push_back_0173a0(param_3 + 2,&param_1);
  uVar4 = param_1 * 3 + param_2;
  cVar2 = (&DAT_013f18d0)[uVar4 % 3];
  iVar3 = (int)(char)(&DAT_013f18d8)[uVar4 % 3] + uVar4;
  puVar1 = (uint *)(*(int *)((int)this + 0x1b8) +
                   *(int *)(*(int *)((int)this + 0x58) + iVar3 * 4) * 8);
  if (*puVar1 == *param_3) {
    *(uint *)(*(int *)((int)this + 0x80) + iVar3 * 4) = puVar1[1];
  }
  else {
    FUN_00509c80(this,iVar3,param_3,-1);
  }
  *(undefined4 *)(*(int *)((int)this + 0x80) + uVar4 * 4) =
       *(undefined4 *)
        (*(int *)((int)this + 0x1b8) + *(int *)(*(int *)((int)this + 0x58) + uVar4 * 4) * 8 + 4);
  *(undefined4 *)(*(int *)((int)this + 0x80) + ((int)cVar2 + uVar4) * 4) =
       *(undefined4 *)
        (*(int *)((int)this + 0x1b8) +
         *(int *)(*(int *)((int)this + 0x58) + ((int)cVar2 + uVar4) * 4) * 8 + 4);
  *(uint *)(*(int *)((int)this + 0x110) + param_1 * 4) = ~*param_3;
  return;
}

// FUN_0050a0a0 @ 0x0050a0a0 (SporeApp(V2).c:122608) [frame]
void FUN_0050a0a0(void *param_1)
{
  GHIDRA_FRAME(0x238);
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *this;
#define local_238 GHIDRA_FVAR(undefined4 *, 0x238)
#define local_234 GHIDRA_FVAR(uint *, 0x234)
#define local_16c GHIDRA_FVAR(undefined4 *, 0x16c)
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_128 GHIDRA_FVAR(uint, 0x128)
#define local_124 GHIDRA_FVAR(uint, 0x124)
#define local_120 GHIDRA_FVAR(uint, 0x120)
#define local_11c GHIDRA_FVAR(uint, 0x11c)
#define local_118 GHIDRA_FARR(undefined1, [152], 0x118)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_2c = (uint)(*(int *)((int)param_1 + 0x5c) - *(int *)((int)param_1 + 0x58) >> 2) / 3;
  FUN_004cd3c0((void *)((int)param_1 + 0x80),
               *(int *)((int)param_1 + 0x5c) - *(int *)((int)param_1 + 0x58) >> 2);
  FUN_0050da10((void *)((int)param_1 + 0x1b8),
               (*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 8)) / 0xc);
  local_38 = 0xffffffff;
  puVar3 = *(undefined4 **)((int)param_1 + 0x1bc);
  for (local_16c = *(undefined4 **)((int)param_1 + 0x1b8); local_16c != puVar3;
      local_16c = local_16c + 2) {
    *local_16c = 0xffffffff;
    local_16c[1] = local_34;
  }
  local_80 = DoAllocateBuckets_e68c90(0x94,"Skinner",0);
  if (local_80 == 0) {
    local_234 = (uint *)0x0;
  }
  else {
    local_234 = (uint *)FUN_004cbdf0(local_80);
  }
  local_c = local_234;
  local_30 = 0x7fffffff;
  local_8 = *(int *)((int)param_1 + 0xe8) - *(int *)((int)param_1 + 0xe4) >> 2;
  FUN_00540470(&local_20);
  local_24 = 0;
  while( true ) {
    puVar1 = local_c;
    local_40 = local_24;
    if (local_8 < *(uint *)(*(int *)((int)param_1 + 0x110) + local_24 * 4)) {
      for (local_40 = 0;
          (local_40 < local_2c &&
          (local_8 < *(uint *)(*(int *)((int)param_1 + 0x110) + local_40 * 4)));
          local_40 = local_40 + 1) {
      }
    }
    if (local_40 == local_2c) break;
    local_3c = FUN_0050a730(param_1,local_40);
    puVar3 = (undefined4 *)FUN_004cbdf0((int)local_118);
    FUN_0050a9e0(local_c,puVar3);
    FUN_00507b30((int)local_118);
    *local_c = local_8;
    local_c[1] = local_3c;
    local_c[0x16] = 0x7f7fffff;
    local_c[0x17] = 0xff7fffff;
    local_c[0x18] = 0x7f7fffff;
    local_c[0x19] = 0xff7fffff;
    local_c[0x1a] = 0;
    FUN_00530c80(&local_20,local_20,local_1c);
    local_28 = 0;
    local_44 = FUN_00509c80(param_1,local_40 * 3,local_c,-1);
    local_44 = FUN_00509c80(param_1,local_40 * 3 + 1,local_c,-1);
    FUN_00509f50(param_1,local_40,0,local_c);
    for (local_48 = 0; local_48 < 3; local_48 = local_48 + 1) {
      local_58 = local_40 * 3 + local_48;
      local_54 = *(uint *)(*(int *)((int)param_1 + 0x94) + local_58 * 4);
      local_4c = local_54 / 3;
      local_50 = local_54 % 3;
      if ((((*(uint *)(*(int *)((int)param_1 + 0x110) + local_4c * 4) <= local_8) &&
           (uVar4 = FUN_0050a730(param_1,local_4c), uVar4 == local_3c)) &&
          (uVar4 = FUN_0050a920(param_1,local_40,local_48,local_4c,local_50), (uVar4 & 0xff) != 0))
         && (cVar2 = FUN_0052e640(), cVar2 == '\0')) {
        *(undefined4 *)(*(int *)((int)param_1 + 0x110) + local_4c * 4) = 0x7fffffff;
        local_120 = local_4c;
        local_11c = local_50;
        FUN_005402c0(&local_20,&local_120);
      }
    }
    while (uVar4 = FUN_00474050((int *)&local_20), local_28 < uVar4) {
      local_64 = local_20[local_28 * 2];
      local_68 = local_20[local_28 * 2 + 1];
      local_28 = local_28 + 1;
      local_60 = local_68;
      local_5c = local_64;
      FUN_00509f50(param_1,local_64,local_68,local_c);
      for (local_6c = 0; local_6c < 3; local_6c = local_6c + 1) {
        if (local_6c != local_68) {
          local_7c = local_5c * 3 + local_6c;
          local_78 = *(uint *)(*(int *)((int)param_1 + 0x94) + local_7c * 4);
          local_70 = local_78 / 3;
          local_74 = local_78 % 3;
          if (*(uint *)(*(int *)((int)param_1 + 0x110) + local_70 * 4) <= local_8) {
            uVar4 = FUN_0050a730(param_1,local_70);
            if (((uVar4 == local_3c) &&
                (uVar4 = FUN_0050a920(param_1,local_5c,local_6c,local_70,local_74),
                (uVar4 & 0xff) != 0)) && (cVar2 = FUN_0052e640(), cVar2 == '\0')) {
              *(undefined4 *)(*(int *)((int)param_1 + 0x110) + local_70 * 4) = 0x7fffffff;
              local_128 = local_70;
              local_124 = local_74;
              FUN_005402c0(&local_20,&local_128);
            }
            else {
              *(uint *)(*(int *)((int)param_1 + 0x110) + local_70 * 4) = local_8 + 1;
              local_24 = local_70;
            }
          }
        }
      }
    }
    this = (void *)DoAllocateBuckets_e68c90(0x94,"Skinner",0);
    if (this == (void *)0x0) {
      local_238 = (undefined4 *)0x0;
    }
    else {
      local_238 = Container_Container(this,local_c);
    }
    local_12c = local_238;
    push_back_0173a0((void *)((int)param_1 + 0xe4),&local_12c);
    local_8 = local_8 + 1;
  }
  if (local_c != (uint *)0x0) {
    FUN_00507b30((int)local_c);
    FUN_00f47380((int)puVar1);
  }
  FUN_004cddd0((uint *)&local_20);
  return;
}
#undef local_238
#undef local_234
#undef local_16c
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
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
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_0050a730 @ 0x0050a730 (SporeApp(V2).c:122772) [frame]
int FUN_0050a730(void *this, int param_1)
{
  GHIDRA_FRAME(0x90);
  float *pfVar1;
  int iVar2;
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  local_1c = *(int *)((int)this + 8);
  local_14 = *(int *)((int)this + 0x58);
  pfVar1 = FUN_0041db10(local_34,(float *)(*(int *)(local_14 + 8 + param_1 * 0xc) * 0xc + local_1c),
                        (float *)(*(int *)(local_14 + param_1 * 0xc) * 0xc + local_1c));
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_4c,(float *)(*(int *)(local_14 + 4 + param_1 * 0xc) * 0xc + local_1c),
                        (float *)(*(int *)(local_14 + param_1 * 0xc) * 0xc + local_1c));
  local_40 = *pfVar1;
  local_3c = pfVar1[1];
  local_38 = pfVar1[2];
  FUN_0044e460(local_10,&local_40,&local_28);
  pfVar1 = FUN_0050a880(local_58,local_10);
  iVar2 = FUN_004fddb0(pfVar1);
  local_8c = (uint)(local_10[iVar2] <= 0.0 && local_10[iVar2] != 0.0);
  return local_8c + iVar2 * 2;
}
#undef local_8c
#undef local_58
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10

// FUN_0050a880 @ 0x0050a880 (SporeApp(V2).c:122812)
float * FUN_0050a880(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  *param_1 = ABS(*param_2);
  param_1[1] = ABS(fVar2);
  param_1[2] = ABS(fVar1);
  return param_1;
}

// FUN_0050a920 @ 0x0050a920 (SporeApp(V2).c:122828)
undefined4 FUN_0050a920(void *this, int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  undefined1 local_24;
  
  iVar1 = param_3 * 3 + (param_4 + 1U) % 3;
  if (*(int *)(*(int *)((int)this + 0x6c) + (param_1 * 3 + param_2) * 4) ==
      *(int *)(*(int *)((int)this + 0x6c) + iVar1 * 4)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x6c) + (param_1 * 3 + (param_2 + 1U) % 3) * 4);
    if (iVar1 == *(int *)(*(int *)((int)this + 0x6c) + (param_3 * 3 + param_4) * 4)) {
      local_24 = 1;
      goto LAB_0050a9ca;
    }
  }
  local_24 = 0;
LAB_0050a9ca: ;
  return CONCAT31((int3)((uint)iVar1 >> 8),local_24);
}

// FUN_0050a9e0 @ 0x0050a9e0 (SporeApp(V2).c:122850)
undefined4 * FUN_0050a9e0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_0050d4e0((void *)((int)this + 8),param_1 + 2);
  FUN_0050d4e0((void *)((int)this + 0x1c),param_1 + 7);
  FUN_0050d4e0((void *)((int)this + 0x30),param_1 + 0xc);
  FUN_0050db60((void *)((int)this + 0x44),param_1 + 0x11);
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  FUN_0050d4e0((void *)((int)this + 0x6c),param_1 + 0x1b);
  FUN_0050dea0((void *)((int)this + 0x80),param_1 + 0x20);
  return this;
}

// FUN_0050aac0 @ 0x0050aac0 (SporeApp(V2).c:122871) [ci_lift, frame]
void FUN_0050aac0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x918);
  float param_1 = (float)param_1_;
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  float10 fVar5;
  uint *puVar6;
#define local_918 GHIDRA_FVAR(float *, 0x918)
#define local_914 GHIDRA_FVAR(float *, 0x914)
#define local_910 GHIDRA_FVAR(float *, 0x910)
#define local_90c GHIDRA_FVAR(float *, 0x90c)
#define local_908 GHIDRA_FVAR(float *, 0x908)
#define local_8f0 GHIDRA_FVAR(int *, 0x8f0)
#define local_8bc GHIDRA_FVAR(uint *, 0x8bc)
#define local_844 GHIDRA_FVAR(undefined4 *, 0x844)
#define local_840 GHIDRA_FVAR(undefined4 *, 0x840)
#define local_7d0 GHIDRA_FVAR(float, 0x7d0)
#define local_7c9 GHIDRA_FVAR(undefined1, 0x7c9)
#define local_7c8 GHIDRA_FVAR(float, 0x7c8)
#define local_7c4 GHIDRA_FVAR(float *, 0x7c4)
#define local_7c0 GHIDRA_FVAR(float, 0x7c0)
#define local_7bc GHIDRA_FVAR(float *, 0x7bc)
#define local_7b8 GHIDRA_FVAR(uint *, 0x7b8)
#define local_7b4 GHIDRA_FVAR(int, 0x7b4)
#define local_7b0 GHIDRA_FVAR(float, 0x7b0)
#define local_7ac GHIDRA_FVAR(uint, 0x7ac)
#define local_7a8 GHIDRA_FVAR(float, 0x7a8)
#define local_7a4 GHIDRA_FVAR(float, 0x7a4)
#define local_7a0 GHIDRA_FVAR(float, 0x7a0)
#define local_79c GHIDRA_FVAR(int, 0x79c)
#define local_795 GHIDRA_FVAR(char, 0x795)
#define local_794 GHIDRA_FVAR(float, 0x794)
#define local_790 GHIDRA_FVAR(float, 0x790)
#define local_78c GHIDRA_FVAR(float, 0x78c)
#define local_788 GHIDRA_FVAR(uint, 0x788)
#define local_784 GHIDRA_FVAR(float, 0x784)
#define local_780 GHIDRA_FVAR(int *, 0x780)
#define local_77c GHIDRA_FVAR(void *, 0x77c)
#define local_778 GHIDRA_FVAR(int, 0x778)
#define local_774 GHIDRA_FVAR(float, 0x774)
#define local_770 GHIDRA_FVAR(float, 0x770)
#define local_76c GHIDRA_FVAR(float, 0x76c)
#define local_768 GHIDRA_FVAR(float, 0x768)
#define local_764 GHIDRA_FVAR(float, 0x764)
#define local_760 GHIDRA_FVAR(int, 0x760)
#define local_75c GHIDRA_FVAR(float, 0x75c)
#define local_758 GHIDRA_FVAR(float, 0x758)
#define local_754 GHIDRA_FVAR(float, 0x754)
#define local_750 GHIDRA_FVAR(float, 0x750)
#define local_74c GHIDRA_FVAR(int *, 0x74c)
#define local_748 GHIDRA_FVAR(int *, 0x748)
#define local_744 GHIDRA_FVAR(float, 0x744)
#define local_740 GHIDRA_FVAR(float, 0x740)
#define local_73c GHIDRA_FVAR(uint, 0x73c)
#define local_738 GHIDRA_FVAR(uint, 0x738)
#define local_734 GHIDRA_FVAR(float, 0x734)
#define local_730 GHIDRA_FVAR(int, 0x730)
#define local_72c GHIDRA_FVAR(uint, 0x72c)
#define local_728 GHIDRA_FVAR(int, 0x728)
#define local_724 GHIDRA_FVAR(float, 0x724)
#define local_720 GHIDRA_FVAR(int, 0x720)
#define local_71c GHIDRA_FVAR(float, 0x71c)
#define local_718 GHIDRA_FVAR(float, 0x718)
#define local_714 GHIDRA_FVAR(float, 0x714)
#define local_710 GHIDRA_FVAR(uint, 0x710)
#define local_70c GHIDRA_FVAR(uint, 0x70c)
#define local_708 GHIDRA_FVAR(uint *, 0x708)
#define local_704 GHIDRA_FVAR(uint *, 0x704)
#define local_700 GHIDRA_FVAR(undefined4, 0x700)
#define local_6fc GHIDRA_FARR(undefined1, [8], 0x6fc)
#define local_6f4 GHIDRA_FVAR(float, 0x6f4)
#define local_6f0 GHIDRA_FVAR(int *, 0x6f0)
#define local_6ec GHIDRA_FVAR(int *, 0x6ec)
#define local_6dc GHIDRA_FVAR(float, 0x6dc)
#define local_6d8 GHIDRA_FVAR(void *, 0x6d8)
#define local_6d4 GHIDRA_FVAR(void *, 0x6d4)
#define local_6d0 GHIDRA_FVAR(int, 0x6d0)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FARR(uint, [22], 0x68)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_710 = *(int *)((int)this + 0xe8) - *(int *)((int)this + 0xe4) >> 2;
  local_7c = 0.0;
  for (local_78 = 0; local_78 < local_710; local_78 = local_78 + 1) {
    local_720 = *(int *)(*(int *)((int)this + 0xe4) + local_78 * 4);
    *(float *)(local_720 + 0x5c) = *(float *)(local_720 + 0x5c) + param_1;
    *(float *)(local_720 + 0x58) = *(float *)(local_720 + 0x58) - param_1;
    *(float *)(local_720 + 100) = *(float *)(local_720 + 100) + param_1;
    *(float *)(local_720 + 0x60) = *(float *)(local_720 + 0x60) - param_1;
    local_718 = *(float *)(local_720 + 0x5c) - *(float *)(local_720 + 0x58);
    local_71c = *(float *)(local_720 + 100) - *(float *)(local_720 + 0x60);
    local_7c = local_718 * local_71c + local_7c;
    if (local_71c < local_718) {
      FUN_0050bc80(local_720);
      fVar1 = local_718;
      local_718 = local_71c;
      local_71c = fVar1;
    }
  }
  fVar5 = (float10)ghidra_CIsqrt();
  local_6f4 = (float)fVar5;
  local_70 = 1.1;
  FUN_0050d440(&local_6f0,(int *)((int)this + 0xe4));
  local_7c9 = 0;
  FUN_0050ebe0(local_6f0,local_6ec,'\0');
  FUN_0050cec0(&local_6d4,1);
  local_6d8 = local_6d4;
  local_70c = 0;
  while (local_70c < (uint)((int)local_6ec - (int)local_6f0 >> 2)) {
    local_728 = local_6f0[local_70c];
    while ((local_728 == 0 && (local_70c < ((int)local_6ec - (int)local_6f0 >> 2) - 1U))) {
      local_70c = local_70c + 1;
      local_728 = local_6f0[local_70c];
    }
    if (local_728 == 0) break;
    local_724 = *(float *)(local_728 + 0x5c) - *(float *)(local_728 + 0x58);
    uVar3 = local_70c;
    if (local_6f4 * local_70 <= *(float *)((int)local_6d8 + 0x58) + local_724) {
      while (local_72c = uVar3 + 1, local_72c < (uint)((int)local_6ec - (int)local_6f0 >> 2)) {
        local_730 = local_6f0[local_72c];
        uVar3 = local_72c;
        if ((local_730 != 0) &&
           (local_734 = *(float *)(local_730 + 0x5c) - *(float *)(local_730 + 0x58),
           *(float *)((int)local_6d8 + 0x58) + local_734 < local_6f4 * local_70)) {
          FUN_0050bd10(local_6d8,local_730,local_734);
          local_6f0[local_72c] = 0;
          uVar3 = local_72c;
        }
      }
      FUN_0041cfe0((int *)local_68);
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      FUN_0050e410(&local_6d4,local_68);
      FUN_004209b0(local_68);
      local_6d8 = (void *)(((local_6d0 - (int)local_6d4) / 100 + -1) * 100 + (int)local_6d4);
    }
    else {
      FUN_0050bd10(local_6d8,local_728,local_724);
      local_70c = local_70c + 1;
    }
  }
  local_6dc = 0.0;
  local_714 = 0.0;
  for (local_78 = 0; local_78 < (uint)((local_6d0 - (int)local_6d4) / 100) >> 1;
      local_78 = local_78 + 1) {
    local_74c = (int *)(local_78 * 200 + (int)local_6d4);
    local_748 = (int *)((local_78 * 2 + 1) * 100 + (int)local_6d4);
    local_844 = (undefined4 *)local_74c[1];
    for (local_840 = (undefined4 *)*local_74c; local_844 = local_844 + -1, local_840 < local_844;
        local_840 = local_840 + 1) {
      uVar2 = *local_840;
      *local_840 = *local_844;
      *local_844 = uVar2;
    }
    local_744 = -((float)local_74c[0x17] + (float)local_748[0x17]);
    local_73c = 0;
    local_738 = 0;
    local_740 = 0.0;
    local_750 = 0.0;
    while ((local_73c < (uint)(local_74c[1] - *local_74c >> 2) &&
           (local_738 < (uint)(local_748[1] - *local_748 >> 2)))) {
      local_778 = *(int *)(*local_74c + local_73c * 4);
      local_760 = *(int *)(*local_748 + local_738 * 4);
      local_768 = *(float *)(local_778 + 0x5c) - *(float *)(local_778 + 0x58);
      local_770 = *(float *)(local_778 + 100) - *(float *)(local_778 + 0x60);
      local_758 = *(float *)(local_760 + 0x5c) - *(float *)(local_760 + 0x58);
      local_76c = *(float *)(local_760 + 100) - *(float *)(local_760 + 0x60);
      local_764 = (((float)local_74c[0x17] + (float)local_748[0x17]) - local_76c) + local_744;
      if (local_764 < local_770) {
        local_744 = (local_770 - local_764) + local_744;
      }
      local_75c = local_768 - local_740;
      local_774 = local_758 - local_750;
      local_754 = local_770;
      if (local_774 <= local_75c) {
        if (local_75c <= local_774) {
          local_73c = local_73c + 1;
          local_738 = local_738 + 1;
          local_740 = 0.0;
          local_750 = 0.0;
        }
        else {
          local_738 = local_738 + 1;
          local_750 = 0.0;
          local_740 = local_740 + local_774;
        }
      }
      else {
        local_73c = local_73c + 1;
        local_740 = 0.0;
        local_750 = local_750 + local_75c;
      }
    }
    local_748[0x18] = (int)local_744;
    local_908 = (float *)(local_748 + 0x16);
    fVar1 = (float)local_74c[0x16];
    if (*local_908 <= fVar1 && fVar1 != *local_908) {
      local_908 = (float *)(local_74c + 0x16);
    }
    if (local_6dc < *local_908 || local_6dc == *local_908) {
      local_90c = local_908;
    }
    else {
      local_90c = &local_6dc;
    }
    local_6dc = *local_90c;
    local_7d0 = (float)local_74c[0x17] + (float)local_748[0x17] + (float)local_748[0x18];
    local_910 = (float *)(local_74c + 0x17);
    if (*local_910 <= local_7d0) {
      local_910 = &local_7d0;
    }
    local_714 = local_714 + *local_910;
  }
  if (((local_6d0 - (int)local_6d4) / 100 & 1U) != 0) {
    local_77c = (void *)(((local_6d0 - (int)local_6d4) / 100 + -1) * 100 + (int)local_6d4);
    local_914 = (float *)((int)local_77c + 0x58);
    if (*local_914 <= local_6dc && local_6dc != *local_914) {
      local_914 = &local_6dc;
    }
    local_6dc = *local_914;
    local_714 = local_714 + *(float *)((int)local_77c + 0x5c);
  }
  local_708 = (uint *)0x0;
  local_704 = (uint *)0x0;
  local_700 = 0;
  ByteFixedBuf_Identity(local_6fc);
  if (local_714 <= local_6dc) {
    local_918 = &local_6dc;
  }
  else {
    local_918 = &local_714;
  }
  local_74 = 1.0 / *local_918;
  local_6c = 0.0;
  for (local_78 = 0; local_78 < (uint)((local_6d0 - (int)local_6d4) / 100); local_78 = local_78 + 1)
  {
    local_780 = (int *)(local_78 * 100 + (int)local_6d4);
    local_784 = 0.0;
    for (local_788 = 0; local_788 < (uint)(local_780[1] - *local_780 >> 2);
        local_788 = local_788 + 1) {
      local_79c = *(int *)(*local_780 + local_788 * 4);
      local_78c = *(float *)(local_79c + 0x5c) - *(float *)(local_79c + 0x58);
      local_794 = *(float *)(local_79c + 100) - *(float *)(local_79c + 0x60);
      local_7a4 = local_784 - *(float *)(local_79c + 0x58);
      local_7a8 = local_6c - *(float *)(local_79c + 0x60);
      if ((local_78 & 1) != 0) {
        local_7a8 = ((float)local_780[0x17] - local_794) + (float)local_780[0x18] + local_7a8;
      }
      local_7a0 = local_7a8;
      local_790 = local_7a4;
      FUN_004769b0(&local_708,local_708,local_704);
      FUN_004e0880(&local_708,(*(int *)(local_79c + 0xc) - *(int *)(local_79c + 8) >> 2) * 3);
      for (local_7ac = 0;
          local_7ac < (uint)(*(int *)(local_79c + 0xc) - *(int *)(local_79c + 8) >> 2);
          local_7ac = local_7ac + 1) {
        local_7b4 = *(int *)(*(int *)(local_79c + 8) + local_7ac * 4);
        push_back_0173a0(&local_708,(undefined4 *)(*(int *)((int)this + 0x80) + local_7b4 * 0xc));
        push_back_0173a0(&local_708,(undefined4 *)(*(int *)((int)this + 0x80) + 4 + local_7b4 * 0xc));
        push_back_0173a0(&local_708,(undefined4 *)(*(int *)((int)this + 0x80) + 8 + local_7b4 * 0xc));
      }
      FUN_0050f0d0(local_708,local_704);
      puVar6 = local_704;
      piVar4 = FUN_0050e4b0((int *)local_708,(int *)local_704);
      FUN_004769b0(&local_708,piVar4,puVar6);
      local_795 = (*(uint *)(local_79c + 0x68) & 1) != 0;
      local_7b0 = *(float *)(local_79c + 0x5c) + *(float *)(local_79c + 0x58);
      for (local_7b8 = local_708; local_7b8 != local_704; local_7b8 = local_7b8 + 1) {
        local_7bc = (float *)(*(int *)((int)this + 0x30) + *local_7b8 * 8);
        if (local_795 != '\0') {
          local_7c0 = local_7bc[1];
          local_7bc[1] = *local_7bc;
          *local_7bc = local_7b0 - local_7c0;
        }
        FUN_0050e570(local_7bc,&local_7a4);
        Scale2(local_7bc,&local_74);
      }
      for (local_7ac = 0;
          local_7ac < (uint)((*(int *)(local_79c + 0x48) - *(int *)(local_79c + 0x44)) / 0x14);
          local_7ac = local_7ac + 1) {
        local_7c4 = (float *)(*(int *)(local_79c + 0x44) + 0xc + local_7ac * 0x14);
        if (local_795 != '\0') {
          local_7c8 = local_7c4[1];
          local_7c4[1] = *local_7c4;
          *local_7c4 = local_7b0 - local_7c8;
        }
        FUN_0050e570(local_7c4,&local_7a4);
        Scale2(local_7c4,&local_74);
      }
      *(float *)(local_79c + 0x58) = *(float *)(local_79c + 0x58) + local_790;
      *(float *)(local_79c + 0x58) = *(float *)(local_79c + 0x58) * local_74;
      *(float *)(local_79c + 0x5c) = *(float *)(local_79c + 0x5c) + local_790;
      *(float *)(local_79c + 0x5c) = *(float *)(local_79c + 0x5c) * local_74;
      *(float *)(local_79c + 0x60) = *(float *)(local_79c + 0x60) + local_7a8;
      *(float *)(local_79c + 0x60) = *(float *)(local_79c + 0x60) * local_74;
      *(float *)(local_79c + 100) = *(float *)(local_79c + 100) + local_7a8;
      *(float *)(local_79c + 100) = *(float *)(local_79c + 100) * local_74;
      *(uint *)(local_79c + 0x68) = *(uint *)(local_79c + 0x68) & 0xfffffffe;
      local_784 = local_784 + local_78c;
    }
    local_6c = (float)local_780[0x17] + (float)local_780[0x18] + local_6c;
  }
  for (local_8bc = local_708; local_8bc < local_704; local_8bc = local_8bc + 1) {
  }
  FUN_00425990((int *)&local_708);
  FUN_0050e290((int *)&local_6d4);
  for (local_8f0 = local_6f0; local_8f0 < local_6ec; local_8f0 = local_8f0 + 1) {
  }
  FUN_00425990((int *)&local_6f0);
  return;
}
#undef local_918
#undef local_914
#undef local_910
#undef local_90c
#undef local_908
#undef local_8f0
#undef local_8bc
#undef local_844
#undef local_840
#undef local_7d0
#undef local_7c9
#undef local_7c8
#undef local_7c4
#undef local_7c0
#undef local_7bc
#undef local_7b8
#undef local_7b4
#undef local_7b0
#undef local_7ac
#undef local_7a8
#undef local_7a4
#undef local_7a0
#undef local_79c
#undef local_795
#undef local_794
#undef local_790
#undef local_78c
#undef local_788
#undef local_784
#undef local_780
#undef local_77c
#undef local_778
#undef local_774
#undef local_770
#undef local_76c
#undef local_768
#undef local_764
#undef local_760
#undef local_75c
#undef local_758
#undef local_754
#undef local_750
#undef local_74c
#undef local_748
#undef local_744
#undef local_740
#undef local_73c
#undef local_738
#undef local_734
#undef local_730
#undef local_72c
#undef local_728
#undef local_724
#undef local_720
#undef local_71c
#undef local_718
#undef local_714
#undef local_710
#undef local_70c
#undef local_708
#undef local_704
#undef local_700
#undef local_6fc
#undef local_6f4
#undef local_6f0
#undef local_6ec
#undef local_6dc
#undef local_6d8
#undef local_6d4
#undef local_6d0
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_10
#undef local_c
#undef local_8

// FUN_0050bc80 @ 0x0050bc80 (SporeApp(V2).c:123193)
void FUN_0050bc80(int param_1)
{
  undefined4 uVar1;
  
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) ^ 1;
  uVar1 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 100) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  return;
}

// FUN_0050bd10 @ 0x0050bd10 (SporeApp(V2).c:123210) [frame]
void FUN_0050bd10(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
#define local_20 GHIDRA_FVAR(float *, 0x20)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00422380(this,&param_1);
  *(float *)((int)this + 0x58) = *(float *)((int)this + 0x58) + param_2;
  local_20 = (float *)((int)this + 0x5c);
  if (*local_20 <= *(float *)(param_1 + 100) - *(float *)(param_1 + 0x60)) {
    local_20 = &local_8;
  }
  *(float *)((int)this + 0x5c) = *local_20;
  return;
}
#undef local_20
#undef local_8

// FUN_0050c230 @ 0x0050c230 (SporeApp(V2).c:123376) [frame]
float * FUN_0050c230(void *this, float *param_1, float *param_2, int *param_3, uint *param_4, int *param_5)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
#define local_50 GHIDRA_FARR(float, [3], 0x50)
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  *(undefined4 *)((int)this + 0x44) = 0x7f7fffff;
  FUN_004fde90(this,*(int *)this,param_2);
  if (param_3 != (int *)0x0) {
    *param_3 = *(int *)((int)this + 0x44);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = *(uint *)((int)this + 0x48) / 3;
  }
  if (param_5 != (int *)0x0) {
    iVar1 = *(int *)((int)this + 0x50);
    *param_5 = *(int *)((int)this + 0x4c);
    param_5[1] = iVar1;
  }
  local_14 = *(int *)((int)this + 0x48);
  local_10 = *(float *)((int)this + 0x4c);
  local_c = *(float *)((int)this + 0x50);
  local_8 = (1.0 - local_10) - local_c;
  pfVar2 = FUN_0041de40(local_20,&local_c,
                        (float *)(*(int *)(*(int *)((int)this + 0xc) + 8 + local_14 * 4) * 0xc +
                                 *(int *)((int)this + 8)));
  pfVar3 = FUN_0041de40(local_2c,&local_10,
                        (float *)(*(int *)(*(int *)((int)this + 0xc) + 4 + local_14 * 4) * 0xc +
                                 *(int *)((int)this + 8)));
  pfVar4 = FUN_0041de40(local_38,&local_8,
                        (float *)(*(int *)(*(int *)((int)this + 0xc) + local_14 * 4) * 0xc +
                                 *(int *)((int)this + 8)));
  pfVar3 = FUN_0041dc10(local_44,pfVar4,pfVar3);
  pfVar2 = FUN_0041dc10(local_50,pfVar3,pfVar2);
  *param_1 = *pfVar2;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar2[2];
  return param_1;
}
#undef local_50
#undef local_44
#undef local_38
#undef local_2c
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0050c3b0 @ 0x0050c3b0 (SporeApp(V2).c:123430)
int FUN_0050c3b0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint local_c;
  
  bVar4 = FUN_00526430((int *)(param_1 + 8));
  if (bVar4) {
    FUN_00409c00((undefined4 *)(param_1 + 0x14c));
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x14c) = *puVar1;
    *(undefined4 *)(param_1 + 0x150) = puVar1[1];
    *(undefined4 *)(param_1 + 0x154) = puVar1[2];
    *(undefined4 *)(param_1 + 0x158) = *puVar1;
    *(undefined4 *)(param_1 + 0x15c) = puVar1[1];
    *(undefined4 *)(param_1 + 0x160) = puVar1[2];
    local_c = 1;
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 8);
    for (; local_c < (uint)((iVar2 - iVar3) / 0xc); local_c = local_c + 1) {
      FUN_0041bd50((void *)(param_1 + 0x14c),(float *)(local_c * 0xc + *(int *)(param_1 + 8)));
    }
  }
  return param_1 + 0x14c;
}

// FUN_0050c490 @ 0x0050c490 (SporeApp(V2).c:123463) [frame]
float * FUN_0050c490(void *this, float *param_1, int param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x58);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_14 = *(int *)((int)this + 8);
  local_18 = (int *)(*(int *)((int)this + 0x58) + param_2 * 0xc);
  local_10 = param_3;
  local_c = param_4;
  local_8 = (1.0 - param_3) - param_4;
  pfVar1 = FUN_0041de40(local_24,&local_c,(float *)(local_18[2] * 0xc + local_14));
  pfVar2 = FUN_0041de40(local_30,&local_10,(float *)(local_18[1] * 0xc + local_14));
  pfVar3 = FUN_0041de40(local_3c,&local_8,(float *)(*local_18 * 0xc + local_14));
  pfVar2 = FUN_0041dc10(local_48,pfVar3,pfVar2);
  pfVar1 = FUN_0041dc10(local_54,pfVar2,pfVar1);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_54
#undef local_48
#undef local_3c
#undef local_30
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0050c5a0 @ 0x0050c5a0 (SporeApp(V2).c:123498) [frame]
float * FUN_0050c5a0(void *this, float *param_1, int param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x60);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_10 = *(int *)((int)this + 0x1c);
  local_18 = (int *)(*(int *)((int)this + 0x6c) + param_2 * 0xc);
  local_14 = param_3;
  local_c = param_4;
  local_8 = (1.0 - param_3) - param_4;
  pfVar1 = FUN_0041de40(local_30,&local_c,(float *)(local_18[2] * 0xc + local_10));
  pfVar2 = FUN_0041de40(local_3c,&local_14,(float *)(local_18[1] * 0xc + local_10));
  pfVar3 = FUN_0041de40(local_48,&local_8,(float *)(*local_18 * 0xc + local_10));
  pfVar2 = FUN_0041dc10(local_54,pfVar3,pfVar2);
  pfVar1 = FUN_0041dc10(local_60,pfVar2,pfVar1);
  local_24 = *pfVar1;
  local_20 = pfVar1[1];
  local_1c = pfVar1[2];
  FUN_00436ce0(param_1,&local_24);
  return param_1;
}
#undef local_60
#undef local_54
#undef local_48
#undef local_3c
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0050c6c0 @ 0x0050c6c0 (SporeApp(V2).c:123537) [ci_lift, frame]
void FUN_0050c6c0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x178);
  int *piVar1;
  bool bVar2;
  uint uVar3;
#define local_178 GHIDRA_FVAR(int *, 0x178)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = (*(int *)((int)this + 0xc) - *(int *)((int)this + 8)) / 0xc;
  local_14 = (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c)) / 0xc;
  local_24 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 3;
  local_8 = *(int *)((int)this + 0xe8) - *(int *)((int)this + 0xe4) >> 2;
  local_10 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) >> 2;
  local_1c = local_10 / 3;
  local_18 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xc;
  local_20 = *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2;
  local_28 = (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) >> 2) + local_20;
  FUN_0050f180((void *)((int)this + 8),*(undefined4 **)((int)this + 0xc),
               *(undefined4 **)(param_1 + 8),*(undefined4 **)(param_1 + 0xc));
  FUN_004778c0((void *)((int)this + 0x1a4),*(void **)((int)this + 0x1a8),*(void **)(param_1 + 0x1a4)
               ,*(void **)(param_1 + 0x1a8));
  FUN_0050f180((void *)((int)this + 0x1c),*(undefined4 **)((int)this + 0x20),
               *(undefined4 **)(param_1 + 0x1c),*(undefined4 **)(param_1 + 0x20));
  FUN_0050f1b0((void *)((int)this + 0x30),*(undefined4 **)((int)this + 0x34),
               *(undefined4 **)(param_1 + 0x30),*(undefined4 **)(param_1 + 0x34));
  FUN_0050f1e0((void *)((int)this + 0x44),*(undefined4 **)((int)this + 0x48),
               *(undefined4 **)(param_1 + 0x44),*(undefined4 **)(param_1 + 0x48));
  FUN_004778c0((void *)((int)this + 0xa8),*(void **)((int)this + 0xac),*(void **)(param_1 + 0xa8),
               *(void **)(param_1 + 0xac));
  FUN_004cd440((void *)((int)this + 0x124),
               *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 3);
  local_2c = 0;
  local_30 = *(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 3;
  for (; local_2c < local_30; local_2c = local_2c + 1) {
    *(int *)(*(int *)((int)this + 0x124) + (local_24 + local_2c) * 8) =
         *(int *)(*(int *)(param_1 + 0x124) + local_2c * 8) + local_8;
    *(int *)(*(int *)((int)this + 0x124) + 4 + (local_24 + local_2c) * 8) =
         *(int *)(*(int *)(param_1 + 0x124) + local_2c * 8 + 4) + local_c;
  }
  FUN_004cd3c0((void *)((int)this + 0x58),local_28);
  FUN_004cd3c0((void *)((int)this + 0x6c),local_28);
  FUN_004cd3c0((void *)((int)this + 0x80),local_28);
  FUN_004cd3c0((void *)((int)this + 0x94),local_28);
  for (local_34 = 0; local_34 < local_20; local_34 = local_34 + 1) {
    *(int *)(*(int *)((int)this + 0x58) + (local_10 + local_34) * 4) =
         *(int *)(*(int *)(param_1 + 0x58) + local_34 * 4) + local_c;
    *(int *)(*(int *)((int)this + 0x6c) + (local_10 + local_34) * 4) =
         *(int *)(*(int *)(param_1 + 0x6c) + local_34 * 4) + local_14;
    *(int *)(*(int *)((int)this + 0x80) + (local_10 + local_34) * 4) =
         *(int *)(*(int *)(param_1 + 0x80) + local_34 * 4) + local_24;
    *(uint *)(*(int *)((int)this + 0x94) + (local_10 + local_34) * 4) =
         local_10 + *(int *)(*(int *)(param_1 + 0x94) + local_34 * 4);
  }
  FUN_004cd3c0((void *)((int)this + 0xa8),
               (*(int *)((int)this + 0xc) - *(int *)((int)this + 8)) / 0xc + local_18);
  for (local_38 = 0; local_38 < local_18; local_38 = local_38 + 1) {
    *(uint *)(*(int *)((int)this + 0xa8) + (local_c + local_38) * 4) =
         *(int *)(*(int *)(param_1 + 0xa8) + local_38 * 4) + local_10;
  }
  bVar2 = FUN_00526430((int *)(param_1 + 0xe4));
  if (!bVar2) {
    local_54 = 0xffffffff;
    FUN_004746c0((void *)((int)this + 0x138),local_28,&local_54);
    FUN_004cd3c0((void *)((int)this + 0xe4),
                 (*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2) + local_8);
    local_40 = 0;
    local_3c = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2;
    for (; local_40 < local_3c; local_40 = local_40 + 1) {
      local_58 = (void *)DoAllocateBuckets_e68c90(0x94,"Skinner",0);
      if (local_58 == (void *)0x0) {
        local_178 = (int *)0x0;
      }
      else {
        local_178 = Container_Container(local_58,*(undefined4 **)(*(int *)(param_1 + 0xe4) + local_40 * 4))
        ;
      }
      local_44 = local_178;
      local_48 = 0;
      while( true ) {
        uVar3 = size(local_44 + 2);
        if (uVar3 <= local_48) break;
        piVar1 = (int *)(local_44[2] + local_48 * 4);
        *piVar1 = *piVar1 + local_1c;
        local_48 = local_48 + 1;
      }
      *local_44 = *local_44 + local_8;
      *(int **)(*(int *)((int)this + 0xe4) + (local_8 + local_40) * 4) = local_44;
    }
    local_4c = local_20 / 3;
    for (local_50 = 0; local_50 < local_4c; local_50 = local_50 + 1) {
      local_5c = *(int *)(*(int *)(param_1 + 0x110) + local_50 * 4) - local_8;
      push_back_0173a0((void *)((int)this + 0x110),&local_5c);
    }
  }
  FUN_0050e5c0((void *)((int)this + 400),*(void **)((int)this + 0x194),*(void **)(param_1 + 400),
               *(void **)(param_1 + 0x194));
  return;
}
#undef local_178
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
#undef local_c
#undef local_8

// FUN_0050cec0 @ 0x0050cec0 (SporeApp(V2).c:123660)
int * FUN_0050cec0(void *this, uint param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x640;
  FUN_0050e310(this,param_1);
  return this;
}

// FUN_0050cf70 @ 0x0050cf70 (SporeApp(V2).c:123676)
void FUN_0050cf70(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0xf0;
  return;
}

// Sub2 @ 0x0050cfb0 (SporeApp(V2).c:123688)
float * Sub2(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  *param_1 = *param_2 - *param_3;
  param_1[1] = fVar1 - fVar2;
  return param_1;
}

// Scale2 @ 0x0050d020 (SporeApp(V2).c:123703)
float * Scale2(float *param_1, float *param_2)
{
  float fVar1;
  
  fVar1 = *param_2;
  *param_1 = *param_1 * *param_2;
  param_1[1] = param_1[1] * fVar1;
  return param_1;
}

// FUN_0050d070 @ 0x0050d070 (SporeApp(V2).c:123716) [frame]
uint * FUN_0050d070(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 *puVar1;
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_47 GHIDRA_FVAR(undefined1, 0x47)
#define local_46 GHIDRA_FVAR(undefined1, 0x46)
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_1 != this) {
    local_8 = (int)(param_1[1] - *param_1) / 0x18;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < local_8) {
      local_c = FUN_0050e750(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x18
          ) {
      }
      local_44 = (*(int *)((int)this + 8) - *(int *)this) / 0x18;
      local_40 = *(int *)this;
      if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
        local_3c = local_40;
        FUN_00f47380(local_40);
      }
      *(void **)this = local_c;
      *(uint *)((int)this + 8) = local_8 * 0x18 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < local_8) {
      local_5c = *(undefined4 **)this;
      local_58 = (undefined4 *)(((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18 + *param_1)
      ;
      local_54 = (undefined4 *)*param_1;
      local_46 = 0;
      local_45 = 0;
      local_47 = 0;
      local_50 = local_5c;
      for (local_4c = local_54; local_4c != local_58; local_4c = local_4c + 6) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50[3] = local_4c[3];
        local_50[4] = local_4c[4];
        local_50[5] = local_4c[5];
        local_50 = local_50 + 6;
      }
      FUN_004b2400(&local_60,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18 + *param_1),
                   (undefined4 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar1 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar1; local_94 = local_94 + 6) {
        *local_98 = *local_94;
        local_98[1] = local_94[1];
        local_98[2] = local_94[2];
        local_98[3] = local_94[3];
        local_98[4] = local_94[4];
        local_98[5] = local_94[5];
        local_98 = local_98 + 6;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 6)
      {
      }
    }
    *(uint *)((int)this + 4) = local_8 * 0x18 + *(int *)this;
  }
  return this;
}
#undef local_a8
#undef local_98
#undef local_94
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_47
#undef local_46
#undef local_45
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_c
#undef local_8

// FUN_0050d3c0 @ 0x0050d3c0 (SporeApp(V2).c:123801) [frame]
void FUN_0050d3c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined4, [6], 0x1c)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < param_1) {
    FUN_0050f290(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x18,local_1c);
  }
  else {
    FUN_0050e690(this,(undefined4 *)(param_1 * 0x18 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_1c

// FUN_0050d440 @ 0x0050d440 (SporeApp(V2).c:123819)
int * FUN_0050d440(void *this, int *param_1)
{
  void *pvVar1;
  int iVar2;
  undefined4 local_54;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  if (iVar2 == 0) {
    local_54 = 0;
  }
  else {
    local_54 = FUN_0042dee0((int)this + 0xc,iVar2 << 2,4,0);
  }
  *(undefined4 *)this = local_54;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 4;
  pvVar1 = FUN_00511f70((void *)*param_1,param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar1;
  return this;
}

// FUN_0050d4e0 @ 0x0050d4e0 (SporeApp(V2).c:123843)
uint * FUN_0050d4e0(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      pvVar4 = Vec4Base_AllocCopyB(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 4) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             (*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4) - (int)*param_1);
      FUN_00511f70((void *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),param_1[1]
                   ,*(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      local_bc = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (void *)((int)local_bc + ((int)(uVar2 - (int)pvVar4) >> 2) * 4);
          local_bc < *(void **)((int)this + 4); local_bc = (void *)((int)local_bc + 4)) {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}

// FUN_0050d750 @ 0x0050d750 (SporeApp(V2).c:123887)
uint * FUN_0050d750(void *this, uint *param_1)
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
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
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

// FUN_0050da10 @ 0x0050da10 (SporeApp(V2).c:123951) [frame]
void FUN_0050da10(void *this, uint param_1)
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

// FUN_0050da90 @ 0x0050da90 (SporeApp(V2).c:123971) [frame]
int * FUN_0050da90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = (param_1[1] - *param_1) / 0x14;
  if (local_8 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = FUN_0042dee0((int)this + 0xc,local_8 * 0x14,4,0);
  }
  *(undefined4 *)this = local_48;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = local_8 * 0x14 + *(int *)this;
  FUN_0050f7f0(&local_c,(undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 *)((int)this + 4) = local_c;
  return this;
}
#undef local_48
#undef local_c
#undef local_8

// FUN_0050db60 @ 0x0050db60 (SporeApp(V2).c:123995) [frame]
uint * FUN_0050db60(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 *puVar1;
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_47 GHIDRA_FVAR(undefined1, 0x47)
#define local_46 GHIDRA_FVAR(undefined1, 0x46)
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_1 != this) {
    local_8 = (int)(param_1[1] - *param_1) / 0x14;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < local_8) {
      local_c = FUN_0050eab0(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x14
          ) {
      }
      local_44 = (*(int *)((int)this + 8) - *(int *)this) / 0x14;
      local_40 = *(int *)this;
      if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
        local_3c = local_40;
        FUN_00f47380(local_40);
      }
      *(undefined4 **)this = local_c;
      *(uint *)((int)this + 8) = local_8 * 0x14 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14) < local_8) {
      local_5c = *(undefined4 **)this;
      local_58 = (undefined4 *)(((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14 + *param_1)
      ;
      local_54 = (undefined4 *)*param_1;
      local_46 = 0;
      local_45 = 0;
      local_47 = 0;
      local_50 = local_5c;
      for (local_4c = local_54; local_4c != local_58; local_4c = local_4c + 5) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50[3] = local_4c[3];
        local_50[4] = local_4c[4];
        local_50 = local_50 + 5;
      }
      FUN_0050f7f0(&local_60,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar1 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar1; local_94 = local_94 + 5) {
        *local_98 = *local_94;
        local_98[1] = local_94[1];
        local_98[2] = local_94[2];
        local_98[3] = local_94[3];
        local_98[4] = local_94[4];
        local_98 = local_98 + 5;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 5)
      {
      }
    }
    *(uint *)((int)this + 4) = local_8 * 0x14 + *(int *)this;
  }
  return this;
}
#undef local_a8
#undef local_98
#undef local_94
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_47
#undef local_46
#undef local_45
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_c
#undef local_8

// FUN_0050dea0 @ 0x0050dea0 (SporeApp(V2).c:124078)
uint * FUN_0050dea0(void *this, uint *param_1)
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
    uVar4 = (int)(param_1[1] - *param_1) / 0xc;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < uVar4) {
      puVar5 = FUN_0056a140(this,uVar4,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0xc)
      {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(uint *)((int)this + 8) = uVar4 * 0xc + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < uVar4) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(((iVar1 - iVar2) / 0xc) * 0xc + uVar3); local_4c = local_4c + 3
          ) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50 = local_50 + 3;
      }
      FUN_0050eb40((undefined4 *)(((*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc + *param_1)
                   ,(undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar5 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar5; local_90 = local_90 + 3) {
        *local_94 = *local_90;
        local_94[1] = local_90[1];
        local_94[2] = local_90[2];
        local_94 = local_94 + 3;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 3)
      {
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0xc + *(int *)this;
  }
  return this;
}

// FUN_0050e190 @ 0x0050e190 (SporeApp(V2).c:124143)
float * FUN_0050e190(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = *param_3;
  *param_1 = *param_2 * *param_3;
  param_1[1] = fVar1 * fVar2;
  return param_1;
}

// FUN_0050e200 @ 0x0050e200 (SporeApp(V2).c:124158)
undefined4 * FUN_0050e200(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_10;
  undefined4 *local_c;
  
  if (param_1 + 2 < *(undefined4 **)((int)this + 4)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    local_10 = param_1;
    puVar3 = param_1;
    while (local_c = puVar3 + 2, local_c != puVar1) {
      uVar2 = puVar3[3];
      *local_10 = *local_c;
      local_10[1] = uVar2;
      local_10 = local_10 + 2;
      puVar3 = local_c;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  return param_1;
}

// FUN_0050e290 @ 0x0050e290 (SporeApp(V2).c:124187)
void FUN_0050e290(int *param_1)
{
  uint *puVar1;
  uint *local_18;
  uint local_8;
  
  puVar1 = (uint *)param_1[1];
  for (local_18 = (uint *)*param_1; local_18 < puVar1; local_18 = local_18 + 0x19) {
    for (local_8 = *local_18; local_8 < local_18[1]; local_8 = local_8 + 4) {
    }
    FUN_004c0b80((int *)local_18);
  }
  FUN_0050f070(param_1);
  return;
}

// FUN_0050e310 @ 0x0050e310 (SporeApp(V2).c:124206) [frame]
void FUN_0050e310(void *this, uint param_1)
{
  GHIDRA_FRAME(0x80);
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 100) < param_1) {
    FUN_0041cfe0((int *)&local_68);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_0050fc30(this,*(uint **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 100,&local_68);
    for (local_80 = local_68; local_80 < local_64; local_80 = local_80 + 4) {
    }
    FUN_004c0b80((int *)&local_68);
  }
  else {
    FUN_0050eca0(this,(uint *)(param_1 * 100 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_80
#undef local_68
#undef local_64
#undef local_10
#undef local_c
#undef local_8

// FUN_0050e410 @ 0x0050e410 (SporeApp(V2).c:124235)
void FUN_0050e410(void *this, uint *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 100;
    if (this_00 != (void *)0x0) {
      FUN_0050e5f0(this_00,param_1);
      *(uint *)((int)this_00 + 0x58) = param_1[0x16];
      *(uint *)((int)this_00 + 0x5c) = param_1[0x17];
      *(uint *)((int)this_00 + 0x60) = param_1[0x18];
    }
  }
  else {
    FUN_0050ed90(this,*(uint **)((int)this + 4),param_1);
  }
  return;
}

// FUN_0050e4b0 @ 0x0050e4b0 (SporeApp(V2).c:124258) [code_label]
int * FUN_0050e4b0(int *param_1, int *param_2)
{
  extern uint LAB_0050e502();
  int *piVar1;
  int *local_c;
  int *local_8;
  
  piVar1 = param_1;
  if (param_1 == param_2) {
LAB_0050e502: ;
    param_1 = param_2;
  }
  else {
    do {
      param_1 = piVar1;
      local_c = param_1 + 1;
      if (local_c == param_2) goto LAB_0050e502;
      piVar1 = local_c;
    } while (*param_1 != *local_c);
  }
  if (param_1 != param_2) {
    local_8 = param_1;
    while (param_1 = param_1 + 1, param_1 != param_2) {
      if (*local_8 != *param_1) {
        local_8 = local_8 + 1;
        *local_8 = *param_1;
      }
    }
    param_2 = local_8 + 1;
  }
  return param_2;
}

// FUN_0050e570 @ 0x0050e570 (SporeApp(V2).c:124293)
float * FUN_0050e570(float *param_1, float *param_2)
{
  float fVar1;
  
  fVar1 = param_2[1];
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + fVar1;
  return param_1;
}

// FUN_0050e5c0 @ 0x0050e5c0 (SporeApp(V2).c:124306) [ci_lift]
void FUN_0050e5c0_ghidra(void *this, void *param_1, void *param_2, void *param_3)
{
  FUN_0042b9e0(this,param_1,param_2,param_3);
  return;
}

// FUN_0050e5f0 @ 0x0050e5f0 (SporeApp(V2).c:124315)
int * FUN_0050e5f0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x40;
  FUN_0042c750(this,(void *)*param_1,param_1[1]);
  return this;
}

// FUN_0050e690 @ 0x0050e690 (SporeApp(V2).c:124331)
undefined4 * FUN_0050e690(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 6) {
    *local_14 = *local_10;
    local_14[1] = local_10[1];
    local_14[2] = local_10[2];
    local_14[3] = local_10[3];
    local_14[4] = local_10[4];
    local_14[5] = local_10[5];
    local_14 = local_14 + 6;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 6) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x18) * -0x18
  ;
  return param_1;
}

// FUN_0050e750 @ 0x0050e750 (SporeApp(V2).c:124359)
void * FUN_0050e750(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_48;
  
  if (param_1 == 0) {
    local_48 = (void *)0x0;
  }
  else {
    local_48 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x18,4,0);
  }
  FUN_0050e7b0(param_2,param_3,local_48);
  return local_48;
}

// FUN_0050e7b0 @ 0x0050e7b0 (SporeApp(V2).c:124376)
void * FUN_0050e7b0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_34;
  void *local_1c;
  
  local_1c = param_3;
  for (local_34 = param_1; local_34 != param_2; local_34 = local_34 + 6) {
    if (local_1c != (void *)0x0) {
      FUN_00511140(local_1c,local_34);
    }
    local_1c = (void *)((int)local_1c + 0x18);
  }
  return local_1c;
}

// FUN_0050e850 @ 0x0050e850 (SporeApp(V2).c:124394)
uint FUN_0050e850(void *this, uint param_1, uint param_2)
{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint local_14;
  uint local_c;
  
  uVar2 = FUN_0050ea00(param_1);
  uVar2 = uVar2 * 0x1000193 ^ param_2;
  local_14 = uVar2 & 0x7fff;
  if (*(char *)(local_14 * 0xc + *(int *)this + 3) != -1) {
    puVar3 = (uint *)(local_14 * 0xc + *(int *)this);
    if ((*puVar3 == param_1) && (puVar3[1] == param_2)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      local_c = 1;
      do {
        local_14 = local_14 + (uVar2 >> 0x10 & 0x7fff | 1) & 0x7fff;
        local_c = local_c + 1;
        puVar3 = (uint *)(local_14 * 0xc + *(int *)this);
        if ((*puVar3 == param_1) && (puVar3[1] == param_2)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          return local_14;
        }
        if (*(char *)(local_14 * 0xc + *(int *)this + 3) == -1) {
          return local_14;
        }
      } while (local_c < 0x8001);
      local_14 = 0xffffffff;
    }
  }
  return local_14;
}

// FUN_0050ea00 @ 0x0050ea00 (SporeApp(V2).c:124441)
uint FUN_0050ea00(uint param_1)
{
  return ((param_1 >> 0x10 & 0xff ^ 0x50c5d1f) * 0x1000193 ^ param_1 >> 8 & 0xff) * 0x1000193 ^
         param_1 & 0xff;
}

// FUN_0050ea50 @ 0x0050ea50 (SporeApp(V2).c:124450)
void FUN_0050ea50(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_0050eab0 @ 0x0050eab0 (SporeApp(V2).c:124463) [frame]
undefined4 * FUN_0050eab0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 == 0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    local_48 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0x14,4,0);
  }
  local_8 = local_48;
  FUN_0050f7f0(&local_c,param_2,param_3,local_48);
  return local_8;
}
#undef local_48
#undef local_c
#undef local_8

// FUN_0050eb40 @ 0x0050eb40 (SporeApp(V2).c:124483)
undefined4 * FUN_0050eb40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_28;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 3) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_28;
      local_1c[1] = local_28[1];
      local_1c[2] = local_28[2];
    }
    local_1c = local_1c + 3;
  }
  return local_1c;
}

// FUN_0050ebe0 @ 0x0050ebe0 (SporeApp(V2).c:124503)
void FUN_0050ebe0(int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = (int)param_2 - (int)param_1 >> 2; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_0050f950(param_1,param_2,local_8 * 2 + -2,param_3);
    if ((int)param_2 - (int)param_1 >> 2 < 0x1d) {
      FUN_0050fa10(param_1,param_2,param_3);
    }
    else {
      FUN_0050fa10(param_1,param_1 + 0x1c,param_3);
      FUN_0050fb30(param_1 + 0x1c,param_2,param_3);
    }
  }
  return;
}

// FUN_0050eca0 @ 0x0050eca0 (SporeApp(V2).c:124530)
uint * FUN_0050eca0(void *this, uint *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  uint *puVar2;
  uint *local_38;
  uint local_28;
  uint *local_20;
  undefined4 *local_1c;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_20 = param_1;
  for (local_1c = param_2; local_1c != puVar1; local_1c = local_1c + 0x19) {
    FUN_0050f210(local_20,local_1c);
    local_20 = local_20 + 0x19;
  }
  puVar2 = *(uint **)((int)this + 4);
  for (local_38 = local_20; local_38 < puVar2; local_38 = local_38 + 0x19) {
    for (local_28 = *local_38; local_28 < local_38[1]; local_28 = local_28 + 4) {
    }
    FUN_004c0b80((int *)local_38);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 100) * -100;
  return param_1;
}

// FUN_0050ed90 @ 0x0050ed90 (SporeApp(V2).c:124558)
void FUN_0050ed90(void *this, uint *param_1, uint *param_2)
{
  int iVar1;
  uint *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *local_bc;
  int local_b8;
  uint *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_b8 = (*(int *)((int)this + 4) - *(int *)this) / 100;
    if (local_b8 == 0) {
      local_b8 = 1;
    }
    else {
      local_b8 = local_b8 << 1;
    }
    if (local_b8 == 0) {
      local_bc = (void *)0x0;
    }
    else {
      local_bc = (void *)FUN_00511810((int)this + 0xc,local_b8 * 100,4,0);
    }
    pvVar3 = FUN_00510080(*(uint **)this,param_1,local_bc);
    if (pvVar3 != (void *)0x0) {
      FUN_0050e5f0(pvVar3,param_2);
      *(uint *)((int)pvVar3 + 0x58) = param_2[0x16];
      *(uint *)((int)pvVar3 + 0x5c) = param_2[0x17];
      *(uint *)((int)pvVar3 + 0x60) = param_2[0x18];
    }
    puVar2 = *(uint **)((int)this + 4);
    pvVar4 = FUN_00511d50(param_1,puVar2,(void *)((int)pvVar3 + 100));
    FUN_00511880(param_1,puVar2,(int)pvVar3 + 100);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_bc;
    *(void **)((int)this + 4) = pvVar4;
    *(void **)((int)this + 8) = (void *)(local_b8 * 100 + (int)local_bc);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(uint **)((int)this + 4))) {
      local_8 = param_2 + 0x19;
    }
    pvVar3 = *(void **)((int)this + 4);
    if (pvVar3 != (void *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      FUN_0050e5f0(pvVar3,(undefined4 *)(iVar1 + -100));
      *(undefined4 *)((int)pvVar3 + 0x58) = *(undefined4 *)(iVar1 + -0xc);
      *(undefined4 *)((int)pvVar3 + 0x5c) = *(undefined4 *)(iVar1 + -8);
      *(undefined4 *)((int)pvVar3 + 0x60) = *(undefined4 *)(iVar1 + -4);
    }
    FUN_00511d00(param_1,(undefined4 *)(*(int *)((int)this + 4) + -100),*(void **)((int)this + 4));
    FUN_0050f210(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 100;
  }
  return;
}

// FUN_0050f070 @ 0x0050f070 (SporeApp(V2).c:124623)
void FUN_0050f070(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_0050f0d0 @ 0x0050f0d0 (SporeApp(V2).c:124636)
void FUN_0050f0d0(uint *param_1, uint *param_2)
{
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = (int)param_2 - (int)param_1 >> 2; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_005100c0(param_1,param_2,local_8 * 2 + -2);
    if ((int)param_2 - (int)param_1 >> 2 < 0x1d) {
      FUN_00510240(param_1,param_2);
    }
    else {
      FUN_00510240(param_1,param_1 + 0x1c);
      FUN_005102d0(param_1 + 0x1c,param_2);
    }
  }
  return;
}

// FUN_0050f180 @ 0x0050f180 (SporeApp(V2).c:124661)
void FUN_0050f180(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_00510350(this,param_1,param_2,param_3);
  return;
}

// FUN_0050f1b0 @ 0x0050f1b0 (SporeApp(V2).c:124670)
void FUN_0050f1b0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_005107d0(this,param_1,param_2,param_3);
  return;
}

// FUN_0050f1e0 @ 0x0050f1e0 (SporeApp(V2).c:124679)
void FUN_0050f1e0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_00510bc0(this,param_1,param_2,param_3);
  return;
}

// FUN_0050f210 @ 0x0050f210 (SporeApp(V2).c:124688)
undefined4 * FUN_0050f210(void *this, undefined4 *param_1)
{
  if (this != param_1) {
    FUN_004769b0(this,*(void **)this,*(void **)((int)this + 4));
    FUN_0042c750(this,(void *)*param_1,param_1[1]);
  }
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  return this;
}

// FUN_0050f290 @ 0x0050f290 (SporeApp(V2).c:124703) [frame]
void FUN_0050f290(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x118);
  undefined4 *puVar1;
  int iVar2;
#define local_114 GHIDRA_FVAR(void *, 0x114)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FVAR(uint, 0x10c)
#define local_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    local_30 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_30 == 0) {
      local_10c = 1;
    }
    else {
      local_10c = local_30 << 1;
    }
    local_38 = local_10c;
    if (local_30 + param_2 < local_10c) {
      local_110 = local_10c;
    }
    else {
      local_110 = local_30 + param_2;
    }
    local_28 = local_110;
    if (local_110 == 0) {
      local_114 = (void *)0x0;
    }
    else {
      local_114 = (void *)FUN_0042dee0((int)this + 0xc,local_110 * 0x18,4,0);
    }
    local_34 = local_114;
    local_2c = FUN_00424340(*(undefined4 **)this,param_1,local_114);
    FUN_00511990(local_2c,param_2,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    local_2c = FUN_00512000(param_1,puVar1,(void *)(param_2 * 0x18 + (int)local_2c));
    for (local_ec = param_1; local_ec != puVar1; local_ec = local_ec + 6) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_34;
    *(void **)((int)this + 4) = local_2c;
    *(void **)((int)this + 8) = (void *)(local_28 * 0x18 + (int)local_34);
  }
  else if (param_2 != 0) {
    FUN_004098a0(&local_20,param_3);
    local_3c = &local_14;
    FUN_004098a0(local_3c,param_3 + 3);
    local_24 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_24) {
      FUN_004b2400(&local_40,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x18),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x18 + *(int *)((int)this + 4);
      local_68 = local_8;
      local_64 = local_8 + param_2 * -6;
      while (local_64 != param_1) {
        local_68[-6] = local_64[-6];
        local_68[-5] = local_64[-5];
        local_68[-4] = local_64[-4];
        local_68[-3] = local_64[-3];
        local_68[-2] = local_64[-2];
        local_68[-1] = local_64[-1];
        local_68 = local_68 + -6;
        local_64 = local_64 + -6;
      }
      for (local_6c = param_1; local_6c != param_1 + param_2 * 6; local_6c = local_6c + 6) {
        *local_6c = local_20;
        local_6c[1] = local_1c;
        local_6c[2] = local_18;
        local_6c[3] = local_14;
        local_6c[4] = local_10;
        local_6c[5] = local_c;
      }
    }
    else {
      FUN_00511990(*(void **)((int)this + 4),param_2 - local_24,&local_20);
      *(uint *)((int)this + 4) = (param_2 - local_24) * 0x18 + *(int *)((int)this + 4);
      FUN_0050e7b0(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_24 * 0x18 + *(int *)((int)this + 4);
      for (local_ac = param_1; local_ac != local_8; local_ac = local_ac + 6) {
        *local_ac = local_20;
        local_ac[1] = local_1c;
        local_ac[2] = local_18;
        local_ac[3] = local_14;
        local_ac[4] = local_10;
        local_ac[5] = local_c;
      }
    }
  }
  return;
}
#undef local_114
#undef local_110
#undef local_10c
#undef local_ec
#undef local_ac
#undef local_6c
#undef local_68
#undef local_64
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

// FUN_0050f740 @ 0x0050f740 (SporeApp(V2).c:124820)
undefined4 * FUN_0050f740(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 3) {
    *local_14 = *local_10;
    local_14[1] = local_10[1];
    local_14[2] = local_10[2];
    local_14 = local_14 + 3;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 3) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0xc) * -0xc;
  return param_1;
}

// FUN_0050f7f0 @ 0x0050f7f0 (SporeApp(V2).c:124844)
undefined4 * FUN_0050f7f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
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

// FUN_0050f8b0 @ 0x0050f8b0 (SporeApp(V2).c:124867)
undefined4 * FUN_0050f8b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 3) {
    if (local_18 != (undefined4 *)0x0) {
      *local_18 = *local_14;
      local_18[1] = local_14[1];
      local_18[2] = local_14[2];
    }
    local_18 = local_18 + 3;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 3) {
  }
  return local_18;
}

// FUN_0050f950 @ 0x0050f950 (SporeApp(V2).c:124890)
void FUN_0050f950(int *param_1, int *param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  char cVar2;
  
  while ((0x1c < (int)param_2 - (int)param_1 >> 2 && (0 < param_3))) {
    cVar2 = param_4;
    piVar1 = FUN_005111b0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar1 = FUN_005114f0(param_1,param_2,*piVar1,cVar2);
    param_3 = param_3 + -1;
    FUN_0050f950(piVar1,param_2,param_3,param_4);
    param_2 = piVar1;
  }
  if (param_3 == 0) {
    FUN_00511670(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_0050fa10 @ 0x0050fa10 (SporeApp(V2).c:124914)
void FUN_0050fa10(int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 1, local_10 != param_2) {
      iVar1 = *local_10;
      for (local_8 = local_10; local_8 != param_1; local_8 = local_8 + -1) {
        fVar3 = *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0x60);
        fVar4 = *(float *)(*local_c + 100) - *(float *)(*local_c + 0x60);
        if (param_3 == '\0') {
          bVar2 = fVar3 <= fVar4;
        }
        else {
          bVar2 = fVar4 <= fVar3;
        }
        if (bVar2) break;
        *local_8 = *local_c;
        local_c = local_c + -1;
      }
      *local_8 = iVar1;
      local_c = local_10;
    }
  }
  return;
}

// FUN_0050fb30 @ 0x0050fb30 (SporeApp(V2).c:124951)
void FUN_0050fb30(int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int *local_14;
  int *local_10;
  int *local_8;
  
  for (local_8 = param_1; local_8 != param_2; local_8 = local_8 + 1) {
    local_14 = local_8;
    iVar1 = *local_8;
    local_10 = local_8;
    while( true ) {
      local_10 = local_10 + -1;
      fVar3 = *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0x60);
      fVar4 = *(float *)(*local_10 + 100) - *(float *)(*local_10 + 0x60);
      if (param_3 == '\0') {
        bVar2 = fVar3 <= fVar4;
      }
      else {
        bVar2 = fVar4 <= fVar3;
      }
      if (bVar2) break;
      *local_14 = *local_10;
      local_14 = local_14 + -1;
    }
    *local_14 = iVar1;
  }
  return;
}

// FUN_0050fc30 @ 0x0050fc30 (SporeApp(V2).c:124987) [frame]
void FUN_0050fc30(void *this, uint *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x180);
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
#define local_180 GHIDRA_FVAR(void *, 0x180)
#define local_17c GHIDRA_FVAR(uint, 0x17c)
#define local_178 GHIDRA_FVAR(uint, 0x178)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 100) < param_2) {
    local_7c = (*(int *)((int)this + 4) - *(int *)this) / 100;
    if (local_7c == 0) {
      local_178 = 1;
    }
    else {
      local_178 = local_7c << 1;
    }
    local_84 = local_178;
    if (local_7c + param_2 < local_178) {
      local_17c = local_178;
    }
    else {
      local_17c = local_7c + param_2;
    }
    local_74 = local_17c;
    if (local_17c == 0) {
      local_180 = (void *)0x0;
    }
    else {
      local_180 = (void *)FUN_00511810((int)this + 0xc,local_17c * 100,4,0);
    }
    local_80 = local_180;
    local_78 = FUN_00510080(*(uint **)this,param_1,local_180);
    FUN_00511c80(local_78,param_2,param_3);
    pvVar3 = (void *)(param_2 * 100 + (int)local_78);
    puVar1 = *(uint **)((int)this + 4);
    pvVar4 = FUN_00511d50(param_1,puVar1,pvVar3);
    FUN_00511880(param_1,puVar1,(int)pvVar3);
    iVar2 = *(int *)this;
    local_78 = pvVar4;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_80;
    *(void **)((int)this + 4) = local_78;
    *(void **)((int)this + 8) = (void *)(local_74 * 100 + (int)local_80);
  }
  else if (param_2 != 0) {
    FUN_0050e5f0(&local_6c,param_3);
    local_14 = param_3[0x16];
    local_10 = param_3[0x17];
    local_c = param_3[0x18];
    local_70 = (*(int *)((int)this + 4) - (int)param_1) / 100;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_70) {
      FUN_00511be0(&local_88,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -100),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 100 + *(int *)((int)this + 4);
      FUN_00511d00(param_1,local_8 + param_2 * -0x19,local_8);
      FUN_005117d0(param_1,param_1 + param_2 * 0x19,&local_6c);
    }
    else {
      FUN_00511c80(*(void **)((int)this + 4),param_2 - local_70,&local_6c);
      *(uint *)((int)this + 4) = (param_2 - local_70) * 100 + *(int *)((int)this + 4);
      FUN_00511790(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_70 * 100 + *(int *)((int)this + 4);
      FUN_005117d0(param_1,local_8,&local_6c);
    }
    for (local_f8 = local_6c; local_f8 < local_68; local_f8 = local_f8 + 4) {
    }
    FUN_004c0b80((int *)&local_6c);
  }
  return;
}
#undef local_180
#undef local_17c
#undef local_178
#undef local_f8
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00510080 @ 0x00510080 (SporeApp(V2).c:125080)
void * FUN_00510080(uint *param_1, uint *param_2, void *param_3)
{
  void *pvVar1;
  
  pvVar1 = FUN_00511d50(param_1,param_2,param_3);
  FUN_00511880(param_1,param_2,(int)param_3);
  return pvVar1;
}

// FUN_005100c0 @ 0x005100c0 (SporeApp(V2).c:125092) [frame]
void FUN_005100c0(uint *param_1, uint *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  uint *puVar3;
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
  
  while ((0x1c < (int)param_2 - (int)param_1 >> 2 && (0 < param_3))) {
    puVar3 = param_2 + -1;
    local_14 = param_1 + (((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f)
                         >> 1);
    if (*param_1 < *local_14) {
      if ((*puVar3 <= *local_14) && (local_14 = puVar3, *puVar3 <= *param_1)) {
        local_14 = param_1;
      }
    }
    else if (*param_1 < *puVar3) {
      local_14 = param_1;
    }
    else if (*local_14 < *puVar3) {
      local_14 = puVar3;
    }
    uVar1 = *local_14;
    local_20 = param_2;
    local_1c = param_1;
    while( true ) {
      for (; *local_1c < uVar1; local_1c = local_1c + 1) {
      }
      do {
        local_20 = local_20 + -1;
      } while (uVar1 < *local_20);
      if (local_20 <= local_1c) break;
      uVar2 = *local_1c;
      *local_1c = *local_20;
      *local_20 = uVar2;
      local_1c = local_1c + 1;
    }
    param_3 = param_3 + -1;
    FUN_005100c0(local_1c,param_2,param_3);
    param_2 = local_1c;
  }
  if (param_3 == 0) {
    FUN_00511900(param_1,param_2,param_2);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_14

// FUN_00510240 @ 0x00510240 (SporeApp(V2).c:125144)
void FUN_00510240(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 1, local_10 != param_2) {
      uVar1 = *local_10;
      local_8 = local_10;
      for (; (local_8 != param_1 && (uVar1 < *local_c)); local_c = local_c + -1) {
        *local_8 = *local_c;
        local_8 = local_8 + -1;
      }
      *local_8 = uVar1;
      local_c = local_10;
    }
  }
  return;
}

// FUN_005102d0 @ 0x005102d0 (SporeApp(V2).c:125170)
void FUN_005102d0(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint *local_14;
  uint *local_10;
  uint *local_8;
  
  for (local_8 = param_1; local_8 != param_2; local_8 = local_8 + 1) {
    local_14 = local_8;
    uVar1 = *local_8;
    local_10 = local_8;
    while (local_10 = local_10 + -1, uVar1 < *local_10) {
      *local_14 = *local_10;
      local_14 = local_14 + -1;
    }
    *local_14 = uVar1;
  }
  return;
}

// FUN_00510350 @ 0x00510350 (SporeApp(V2).c:125193) [frame]
void FUN_00510350(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x168);
  undefined4 *puVar1;
  int iVar2;
#define local_168 GHIDRA_FVAR(undefined4 *, 0x168)
#define local_164 GHIDRA_FVAR(uint, 0x164)
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_144 GHIDRA_FVAR(undefined4 *, 0x144)
#define local_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4 *, 0xd0)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_2 != param_3) {
    local_8 = ((int)param_3 - (int)param_2) / 0xc;
    if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xc) < local_8) {
      local_20 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
      if (local_20 == 0) {
        local_160 = 1;
      }
      else {
        local_160 = local_20 << 1;
      }
      local_28 = local_160;
      if (local_20 + local_8 < local_160) {
        local_164 = local_160;
      }
      else {
        local_164 = local_20 + local_8;
      }
      local_18 = local_164;
      if (local_164 == 0) {
        local_168 = (undefined4 *)0x0;
      }
      else {
        local_168 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_164 * 0xc,4,0);
      }
      local_24 = local_168;
      local_1c = FUN_004b66b0(*(undefined4 **)this,param_1,local_168);
      local_1c = FUN_00475ef0(param_2,param_3,local_1c);
      puVar1 = *(undefined4 **)((int)this + 4);
      local_1c = FUN_004b6bf0(param_1,puVar1,local_1c);
      for (local_144 = param_1; local_144 != puVar1; local_144 = local_144 + 3) {
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)this = local_24;
      *(undefined4 **)((int)this + 4) = local_1c;
      *(undefined4 **)((int)this + 8) = local_24 + local_18 * 3;
    }
    else {
      local_10 = (*(int *)((int)this + 4) - (int)param_1) / 0xc;
      local_c = *(undefined4 **)((int)this + 4);
      if (local_8 < local_10) {
        FUN_004797a0(local_30,(undefined4 *)(*(int *)((int)this + 4) + local_8 * -0xc),
                     *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = local_8 * 0xc + *(int *)((int)this + 4);
        local_58 = local_c;
        local_54 = local_c + local_8 * -3;
        while (local_54 != param_1) {
          local_58[-3] = local_54[-3];
          local_58[-2] = local_54[-2];
          local_58[-1] = local_54[-1];
          local_58 = local_58 + -3;
          local_54 = local_54 + -3;
        }
        local_64 = param_1;
        for (local_60 = param_2; local_60 != param_3; local_60 = local_60 + 3) {
          *local_64 = *local_60;
          local_64[1] = local_60[1];
          local_64[2] = local_60[2];
          local_64 = local_64 + 3;
        }
      }
      else {
        local_14 = param_2 + local_10 * 3;
        FUN_00475ef0(local_14,param_3,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = (local_8 - local_10) * 0xc + *(int *)((int)this + 4);
        FUN_00475ef0(param_1,local_c,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = local_10 * 0xc + *(int *)((int)this + 4);
        local_d0 = local_14;
        local_d4 = param_1 + local_10 * 3;
        while (local_d0 != param_2) {
          local_d4[-3] = local_d0[-3];
          local_d4[-2] = local_d0[-2];
          local_d4[-1] = local_d0[-1];
          local_d4 = local_d4 + -3;
          local_d0 = local_d0 + -3;
        }
      }
    }
  }
  return;
}
#undef local_168
#undef local_164
#undef local_160
#undef local_144
#undef local_d4
#undef local_d0
#undef local_64
#undef local_60
#undef local_58
#undef local_54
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

// FUN_005107d0 @ 0x005107d0 (SporeApp(V2).c:125305) [frame]
void FUN_005107d0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x168);
  undefined4 uVar1;
  int iVar2;
#define local_164 GHIDRA_FVAR(undefined4 *, 0x164)
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_15c GHIDRA_FVAR(uint, 0x15c)
#define local_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4 *, 0xd0)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_2 != param_3) {
    local_8 = (int)param_3 - (int)param_2 >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < local_8) {
      local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
      if (local_20 == 0) {
        local_15c = 1;
      }
      else {
        local_15c = local_20 << 1;
      }
      local_28 = local_15c;
      if (local_20 + local_8 < local_15c) {
        local_160 = local_15c;
      }
      else {
        local_160 = local_20 + local_8;
      }
      local_18 = local_160;
      if (local_160 == 0) {
        local_164 = (undefined4 *)0x0;
      }
      else {
        local_164 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_160 << 3,4,0);
      }
      local_24 = local_164;
      local_1c = FUN_004763a0(*(undefined4 **)this,param_1,local_164);
      local_1c = FUN_00476290(param_2,param_3,local_1c);
      local_1c = FUN_004763a0(param_1,*(undefined4 **)((int)this + 4),local_1c);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)this = local_24;
      *(undefined4 **)((int)this + 4) = local_1c;
      *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
    }
    else {
      local_10 = *(int *)((int)this + 4) - (int)param_1 >> 3;
      local_c = *(undefined4 **)((int)this + 4);
      if (local_8 < local_10) {
        FUN_00479c00(local_30,(undefined4 *)(*(int *)((int)this + 4) + local_8 * -8),
                     *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_8 * 8;
        local_58 = local_c;
        local_54 = local_c + local_8 * -2;
        while (local_54 != param_1) {
          uVar1 = local_54[-1];
          local_58[-2] = local_54[-2];
          local_58[-1] = uVar1;
          local_58 = local_58 + -2;
          local_54 = local_54 + -2;
        }
        local_64 = param_1;
        for (local_60 = param_2; local_60 != param_3; local_60 = local_60 + 2) {
          uVar1 = local_60[1];
          *local_64 = *local_60;
          local_64[1] = uVar1;
          local_64 = local_64 + 2;
        }
      }
      else {
        local_14 = param_2 + local_10 * 2;
        FUN_00476290(local_14,param_3,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (local_8 - local_10) * 8;
        FUN_00476290(param_1,local_c,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 8;
        local_d0 = local_14;
        local_d4 = param_1 + local_10 * 2;
        while (local_d0 != param_2) {
          uVar1 = local_d0[-1];
          local_d4[-2] = local_d0[-2];
          local_d4[-1] = uVar1;
          local_d4 = local_d4 + -2;
          local_d0 = local_d0 + -2;
        }
      }
    }
  }
  return;
}
#undef local_164
#undef local_160
#undef local_15c
#undef local_d4
#undef local_d0
#undef local_64
#undef local_60
#undef local_58
#undef local_54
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

// FUN_00510bc0 @ 0x00510bc0 (SporeApp(V2).c:125413) [frame]
void FUN_00510bc0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x160);
  undefined4 *puVar1;
  int iVar2;
#define local_15c GHIDRA_FVAR(void *, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_138 GHIDRA_FVAR(undefined4 *, 0x138)
#define local_f8 GHIDRA_FVAR(void *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define local_f0 GHIDRA_FVAR(void *, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define local_e5 GHIDRA_FVAR(undefined1, 0xe5)
#define local_dd GHIDRA_FVAR(undefined1, 0xdd)
#define local_dc GHIDRA_FVAR(void *, 0xdc)
#define local_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4 *, 0xd0)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_2 != param_3) {
    local_8 = ((int)param_3 - (int)param_2) / 0x18;
    if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < local_8) {
      local_20 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
      if (local_20 == 0) {
        local_154 = 1;
      }
      else {
        local_154 = local_20 << 1;
      }
      local_28 = local_154;
      if (local_20 + local_8 < local_154) {
        local_158 = local_154;
      }
      else {
        local_158 = local_20 + local_8;
      }
      local_18 = local_158;
      if (local_158 == 0) {
        local_15c = (void *)0x0;
      }
      else {
        local_15c = (void *)FUN_0042dee0((int)this + 0xc,local_158 * 0x18,4,0);
      }
      local_24 = local_15c;
      local_f4 = *(undefined4 **)this;
      local_dd = 0;
      local_dc = FUN_00512000(local_f4,param_1,local_15c);
      local_e5 = 0;
      local_f0 = local_24;
      for (local_ec = local_f4; local_ec != param_1; local_ec = local_ec + 6) {
        local_f0 = (void *)((int)local_f0 + 0x18);
      }
      local_1c = local_dc;
      FUN_004b2400(&local_f8,param_2,param_3,local_dc);
      local_1c = local_f8;
      puVar1 = *(undefined4 **)((int)this + 4);
      local_1c = FUN_00512000(param_1,puVar1,local_f8);
      for (local_138 = param_1; local_138 != puVar1; local_138 = local_138 + 6) {
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(void **)this = local_24;
      *(void **)((int)this + 4) = local_1c;
      *(void **)((int)this + 8) = (void *)(local_18 * 0x18 + (int)local_24);
    }
    else {
      local_10 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
      local_c = *(undefined4 **)((int)this + 4);
      if (local_8 < local_10) {
        local_4c = *(void **)((int)this + 4);
        local_48 = *(undefined4 **)((int)this + 4);
        local_44 = (undefined4 *)(*(int *)((int)this + 4) + local_8 * -0x18);
        local_40 = local_44;
        local_3c = local_48;
        local_38 = local_4c;
        FUN_004b2400(local_30,local_44,local_48,local_4c);
        *(uint *)((int)this + 4) = local_8 * 0x18 + *(int *)((int)this + 4);
        local_58 = local_c;
        local_54 = local_c + local_8 * -6;
        while (local_54 != param_1) {
          local_58[-6] = local_54[-6];
          local_58[-5] = local_54[-5];
          local_58[-4] = local_54[-4];
          local_58[-3] = local_54[-3];
          local_58[-2] = local_54[-2];
          local_58[-1] = local_54[-1];
          local_58 = local_58 + -6;
          local_54 = local_54 + -6;
        }
        local_64 = param_1;
        for (local_60 = param_2; local_60 != param_3; local_60 = local_60 + 6) {
          *local_64 = *local_60;
          local_64[1] = local_60[1];
          local_64[2] = local_60[2];
          local_64[3] = local_60[3];
          local_64[4] = local_60[4];
          local_64[5] = local_60[5];
          local_64 = local_64 + 6;
        }
      }
      else {
        local_14 = param_2 + local_10 * 6;
        FUN_0050e7b0(local_14,param_3,*(void **)((int)this + 4));
        *(uint *)((int)this + 4) = (local_8 - local_10) * 0x18 + *(int *)((int)this + 4);
        FUN_0050e7b0(param_1,local_c,*(void **)((int)this + 4));
        *(uint *)((int)this + 4) = local_10 * 0x18 + *(int *)((int)this + 4);
        local_d0 = local_14;
        local_d4 = param_1 + local_10 * 6;
        while (local_d0 != param_2) {
          local_d4[-6] = local_d0[-6];
          local_d4[-5] = local_d0[-5];
          local_d4[-4] = local_d0[-4];
          local_d4[-3] = local_d0[-3];
          local_d4[-2] = local_d0[-2];
          local_d4[-1] = local_d0[-1];
          local_d4 = local_d4 + -6;
          local_d0 = local_d0 + -6;
        }
      }
    }
  }
  return;
}
#undef local_15c
#undef local_158
#undef local_154
#undef local_138
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e5
#undef local_dd
#undef local_dc
#undef local_d4
#undef local_d0
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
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

// FUN_00511140 @ 0x00511140 (SporeApp(V2).c:125561)
undefined4 * FUN_00511140(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_005111b0 @ 0x005111b0 (SporeApp(V2).c:125575)
int * FUN_005111b0(int *param_1, int *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(*param_1 + 100) - *(float *)(*param_1 + 0x60);
  fVar4 = *(float *)(*param_2 + 100) - *(float *)(*param_2 + 0x60);
  if (param_4 == '\0') {
    bVar1 = fVar3 <= fVar4;
  }
  else {
    bVar1 = fVar4 <= fVar3;
  }
  if (bVar1) {
    fVar3 = *(float *)(*param_1 + 100) - *(float *)(*param_1 + 0x60);
    fVar4 = *(float *)(*param_3 + 100) - *(float *)(*param_3 + 0x60);
    if (param_4 == '\0') {
      bVar1 = fVar3 <= fVar4;
    }
    else {
      bVar1 = fVar4 <= fVar3;
    }
    piVar2 = param_1;
    if (bVar1) {
      fVar3 = *(float *)(*param_2 + 100) - *(float *)(*param_2 + 0x60);
      fVar4 = *(float *)(*param_3 + 100) - *(float *)(*param_3 + 0x60);
      if (param_4 == '\0') {
        bVar1 = fVar3 <= fVar4;
      }
      else {
        bVar1 = fVar4 <= fVar3;
      }
      piVar2 = param_2;
      if (!bVar1) {
        piVar2 = param_3;
      }
    }
  }
  else {
    fVar3 = *(float *)(*param_2 + 100) - *(float *)(*param_2 + 0x60);
    fVar4 = *(float *)(*param_3 + 100) - *(float *)(*param_3 + 0x60);
    if (param_4 == '\0') {
      bVar1 = fVar3 <= fVar4;
    }
    else {
      bVar1 = fVar4 <= fVar3;
    }
    piVar2 = param_2;
    if (bVar1) {
      fVar3 = *(float *)(*param_1 + 100) - *(float *)(*param_1 + 0x60);
      fVar4 = *(float *)(*param_3 + 100) - *(float *)(*param_3 + 0x60);
      if (param_4 == '\0') {
        bVar1 = fVar3 <= fVar4;
      }
      else {
        bVar1 = fVar4 <= fVar3;
      }
      piVar2 = param_1;
      if (!bVar1) {
        piVar2 = param_3;
      }
    }
  }
  return piVar2;
}

// FUN_005114f0 @ 0x005114f0 (SporeApp(V2).c:125646)
int * FUN_005114f0(int *param_1, int *param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  while( true ) {
    while( true ) {
      fVar3 = *(float *)(*param_1 + 100) - *(float *)(*param_1 + 0x60);
      fVar4 = *(float *)(param_3 + 100) - *(float *)(param_3 + 0x60);
      if (param_4 == '\0') {
        bVar2 = fVar3 <= fVar4;
      }
      else {
        bVar2 = fVar4 <= fVar3;
      }
      if (bVar2) break;
      param_1 = param_1 + 1;
    }
    do {
      param_2 = param_2 + -1;
      fVar3 = *(float *)(param_3 + 100) - *(float *)(param_3 + 0x60);
      fVar4 = *(float *)(*param_2 + 100) - *(float *)(*param_2 + 0x60);
      if (param_4 == '\0') {
        bVar2 = fVar3 <= fVar4;
      }
      else {
        bVar2 = fVar4 <= fVar3;
      }
    } while (!bVar2);
    if (param_2 <= param_1) break;
    iVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = iVar1;
    param_1 = param_1 + 1;
  }
  return param_1;
}

// FUN_00511670 @ 0x00511670 (SporeApp(V2).c:125689)
void FUN_00511670(int *param_1, int *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int *local_8;
  
  FUN_005119f0((int)param_1,(int)param_2,param_4);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 1) {
    fVar3 = *(float *)(*local_8 + 100) - *(float *)(*local_8 + 0x60);
    fVar4 = *(float *)(*param_1 + 100) - *(float *)(*param_1 + 0x60);
    if (param_4 == '\0') {
      bVar2 = fVar4 < fVar3;
    }
    else {
      bVar2 = fVar3 < fVar4;
    }
    if (bVar2) {
      iVar1 = *local_8;
      *local_8 = *param_1;
      FUN_00511a50((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1,param_4);
    }
  }
  FUN_00511b80(param_1,(int)param_2,param_4);
  return;
}

// FUN_00511790 @ 0x00511790 (SporeApp(V2).c:125720) [frame]
undefined4 FUN_00511790(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00511be0(&local_8,param_1,param_2,param_3);
  return local_8;
}
#undef local_8

// FUN_005117d0 @ 0x005117d0 (SporeApp(V2).c:125731)
void FUN_005117d0(void *param_1, void *param_2, undefined4 *param_3)
{
  undefined4 local_24;
  
  for (local_24 = param_1; local_24 != param_2; local_24 = (void *)((int)local_24 + 100)) {
    FUN_0050f210(local_24,param_3);
  }
  return;
}

// FUN_00511810 @ 0x00511810 (SporeApp(V2).c:125744)
undefined4 FUN_00511810(undefined4 param_1, uint param_2, uint param_3, uint param_4)
{
  undefined4 uVar1;
  
  if (param_3 < 9) {
    uVar1 = DoAllocateBuckets_e68c90(param_2,"Skinner",0);
  }
  else {
    uVar1 = FUN_00f473d0(param_2,param_3,param_4,"Skinner",0);
  }
  return uVar1;
}

// FUN_00511880 @ 0x00511880 (SporeApp(V2).c:125762)
int FUN_00511880(uint *param_1, uint *param_2, int param_3)
{
  int local_20;
  uint *local_1c;
  uint local_c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x19) {
    for (local_c = *local_1c; local_c < local_1c[1]; local_c = local_c + 4) {
    }
    FUN_004c0b80((int *)local_1c);
    local_20 = local_20 + 100;
  }
  return local_20;
}

// FUN_00511900 @ 0x00511900 (SporeApp(V2).c:125781)
void FUN_00511900(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint *local_8;
  
  FUN_00511dd0((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 1) {
    if (*local_8 < *param_1) {
      uVar1 = *local_8;
      *local_8 = *param_1;
      FUN_00511e30((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,uVar1);
    }
  }
  FUN_00511f10(param_1,(int)param_2);
  return;
}

// FUN_00511990 @ 0x00511990 (SporeApp(V2).c:125801)
void FUN_00511990(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00511140(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x18);
  }
  return;
}

// FUN_005119f0 @ 0x005119f0 (SporeApp(V2).c:125818)
void FUN_005119f0(int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  undefined4 local_c;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      FUN_00511a50(param_1,local_c,iVar1,local_c,*(int *)(param_1 + local_c * 4),param_3);
    } while (local_c != 0);
  }
  return;
}

// FUN_00511a50 @ 0x00511a50 (SporeApp(V2).c:125837)
void FUN_00511a50(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6_)
{
  char param_6 = (char)param_6_;
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int local_8;
  
  while( true ) {
    iVar4 = param_4 * 2;
    local_8 = iVar4 + 2;
    if (param_3 <= local_8) break;
    iVar1 = *(int *)(param_1 + -4 + local_8 * 4);
    iVar2 = *(int *)(param_1 + local_8 * 4);
    fVar5 = *(float *)(iVar2 + 100) - *(float *)(iVar2 + 0x60);
    fVar6 = *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0x60);
    if (param_6 == '\0') {
      bVar3 = fVar6 < fVar5;
    }
    else {
      bVar3 = fVar5 < fVar6;
    }
    if (bVar3) {
      local_8 = iVar4 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + local_8 * 4);
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + local_8 * 4);
    param_4 = iVar4 + 1;
  }
  FUN_005120d0(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_00511b80 @ 0x00511b80 (SporeApp(V2).c:125878)
void FUN_00511b80(undefined4 *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  
  for (; 1 < param_2 - (int)param_1 >> 2; param_2 = param_2 + -4) {
    iVar1 = *(int *)(param_2 + -4);
    *(undefined4 *)(param_2 + -4) = *param_1;
    FUN_00511a50((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,iVar1,param_3);
  }
  return;
}

// FUN_00511be0 @ 0x00511be0 (SporeApp(V2).c:125893)
undefined4 * FUN_00511be0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x19) {
    if (local_8 != (void *)0x0) {
      FUN_0050e5f0(local_8,param_2);
      *(undefined4 *)((int)local_8 + 0x58) = param_2[0x16];
      *(undefined4 *)((int)local_8 + 0x5c) = param_2[0x17];
      *(undefined4 *)((int)local_8 + 0x60) = param_2[0x18];
    }
    local_8 = (void *)((int)local_8 + 100);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00511c80 @ 0x00511c80 (SporeApp(V2).c:125915)
void FUN_00511c80(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0050e5f0(local_8,param_3);
      *(undefined4 *)((int)local_8 + 0x58) = param_3[0x16];
      *(undefined4 *)((int)local_8 + 0x5c) = param_3[0x17];
      *(undefined4 *)((int)local_8 + 0x60) = param_3[0x18];
    }
    local_8 = (void *)((int)local_8 + 100);
  }
  return;
}

// FUN_00511d00 @ 0x00511d00 (SporeApp(V2).c:125935)
void * FUN_00511d00(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  void *local_2c;
  undefined4 *local_28;
  
  local_2c = param_3;
  local_28 = param_2;
  while (local_28 != param_1) {
    local_28 = local_28 + -0x19;
    local_2c = (void *)((int)local_2c + -100);
    FUN_0050f210(local_2c,local_28);
  }
  return local_2c;
}

// FUN_00511d50 @ 0x00511d50 (SporeApp(V2).c:125953)
void * FUN_00511d50(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x19) {
    if (param_3 != (void *)0x0) {
      FUN_0050e5f0(param_3,param_1);
      *(undefined4 *)((int)param_3 + 0x58) = param_1[0x16];
      *(undefined4 *)((int)param_3 + 0x5c) = param_1[0x17];
      *(undefined4 *)((int)param_3 + 0x60) = param_1[0x18];
    }
    param_3 = (void *)((int)param_3 + 100);
  }
  return param_3;
}

// FUN_00511dd0 @ 0x00511dd0 (SporeApp(V2).c:125970)
void FUN_00511dd0(int param_1, int param_2)
{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      FUN_00511e30(param_1,local_c,iVar1,local_c,*(uint *)(param_1 + local_c * 4));
    } while (local_c != 0);
  }
  return;
}

// FUN_00511e30 @ 0x00511e30 (SporeApp(V2).c:125989)
void FUN_00511e30(int param_1, int param_2, int param_3, int param_4, uint param_5)
{
  int iVar1;
  int local_c;
  int local_8;
  
  while( true ) {
    iVar1 = param_4 * 2;
    local_8 = iVar1 + 2;
    if (param_3 <= local_8) break;
    if (*(uint *)(param_1 + local_8 * 4) < *(uint *)(param_1 + -4 + local_8 * 4)) {
      local_8 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + local_8 * 4);
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + local_8 * 4);
    param_4 = iVar1 + 1;
  }
  while ((local_c = param_4 + -1 >> 1, param_2 < param_4 &&
         (*(uint *)(param_1 + local_c * 4) < param_5))) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + local_c * 4);
    param_4 = local_c;
  }
  *(uint *)(param_1 + param_4 * 4) = param_5;
  return;
}

// FUN_00511f10 @ 0x00511f10 (SporeApp(V2).c:126021)
void FUN_00511f10(undefined4 *param_1, int param_2)
{
  uint uVar1;
  
  for (; 1 < param_2 - (int)param_1 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(uint *)(param_2 + -4);
    *(undefined4 *)(param_2 + -4) = *param_1;
    FUN_00511e30((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,uVar1);
  }
  return;
}

// FUN_00511f70 @ 0x00511f70 (SporeApp(V2).c:126036)
void * FUN_00511f70(void *param_1, int param_2, void *param_3)
{
  void *pvVar1;
  
  pvVar1 = memcpy(param_3,param_1,param_2 - (int)param_1);
  return (void *)((int)pvVar1 + (param_2 - (int)param_1 >> 2) * 4);
}

// FUN_00512000 @ 0x00512000 (SporeApp(V2).c:126047)
void * FUN_00512000(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (void *)0x0) {
      FUN_00511140(param_3,param_1);
    }
    param_3 = (void *)((int)param_3 + 0x18);
  }
  return param_3;
}

// FUN_00512050 @ 0x00512050 (SporeApp(V2).c:126061)
undefined4 * FUN_00512050(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
    }
    local_8 = local_8 + 3;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_005120d0 @ 0x005120d0 (SporeApp(V2).c:126082)
void FUN_005120d0(int param_1, int param_2, int param_3, int param_4, int param_5_)
{
  char param_5 = (char)param_5_;
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int local_8;
  
  while (local_8 = param_3 + -1 >> 1, param_2 < param_3) {
    iVar1 = *(int *)(param_1 + local_8 * 4);
    fVar3 = *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0x60);
    fVar4 = *(float *)(param_4 + 100) - *(float *)(param_4 + 0x60);
    if (param_5 == '\0') {
      bVar2 = fVar3 <= fVar4;
    }
    else {
      bVar2 = fVar4 <= fVar3;
    }
    if (bVar2) break;
    *(undefined4 *)(param_1 + param_3 * 4) = *(undefined4 *)(param_1 + local_8 * 4);
    param_3 = local_8;
  }
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_005121c0 @ 0x005121c0 (SporeApp(V2).c:126111) [frame]
float * FUN_005121c0(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = *(int *)((int)this + 8);
  local_8 = *(int *)((int)this + 0x58);
  pfVar1 = FUN_0041db10(local_24,(float *)(*(int *)(local_8 + 8 + param_2 * 0xc) * 0xc + local_c),
                        (float *)(*(int *)(local_8 + param_2 * 0xc) * 0xc + local_c));
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  local_10 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_3c,(float *)(*(int *)(local_8 + 4 + param_2 * 0xc) * 0xc + local_c),
                        (float *)(*(int *)(local_8 + param_2 * 0xc) * 0xc + local_c));
  local_30 = *pfVar1;
  local_2c = pfVar1[1];
  local_28 = pfVar1[2];
  pfVar1 = FUN_0044e460(local_48,&local_30,&local_18);
  FUN_00436ce0(param_1,pfVar1);
  return param_1;
}
#undef local_48
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005122c0 @ 0x005122c0 (SporeApp(V2).c:126146) [ci_lift]
undefined4 * FUN_005122c0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00513e20(param_1 + 10);
  return param_1;
}

// FUN_00512330 @ 0x00512330 (SporeApp(V2).c:126161)
void FUN_00512330(uint *param_1)
{
  uint local_1c;
  uint local_8;
  
  FUN_005123b0(param_1);
  FUN_00513e40((int *)(param_1 + 10));
  for (local_8 = param_1[5]; local_8 < param_1[6]; local_8 = local_8 + 0x18) {
  }
  FUN_004fd940((int *)(param_1 + 5));
  for (local_1c = *param_1; local_1c < param_1[1]; local_1c = local_1c + 0x1c) {
  }
  FUN_005141b0((int *)param_1);
  return;
}
