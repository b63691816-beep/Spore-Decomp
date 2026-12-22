/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01013d20 @ 0x01013d20 (SporeApp(V2).c:1922788) [frame, regvars, vcall_this]
uint FUN_01013d20(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  uint in_EAX;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  puVar5 = *(undefined4 **)((int)this + 0xf8);
  if (puVar5 != *(undefined4 **)((int)this + 0xfc)) {
    do {
      piVar1 = (int *)*puVar5;
      in_EAX = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      if (in_EAX == param_1) {
        iVar4 = (int)(puVar5[2] - puVar5[1]) >> 2;
        if (iVar4 == 0) {
          puStack_14 = (undefined4 *)0x0;
        }
        else {
          puStack_14 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
        }
        puStack_10 = puStack_14 + iVar4;
        iVar6 = iVar4;
        puVar7 = puStack_14;
        if (0 < iVar4) {
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
        }
        iVar6 = 0;
        puStack_c = puStack_10;
        if (0 < iVar4) {
          do {
            uVar3 = (**(code **)(**(int **)(puVar5[1] + iVar6 * 4) + 8))((void *)(*(int *)(puVar5[1] + iVar6 * 4)));
            puStack_14[iVar6] = uVar3;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar4);
        }
        iVar6 = FUN_0100e970((int *)&puStack_14);
        if (iVar6 < iVar4) {
          piStack_28 = (int *)0x0;
          piStack_24 = (int *)0x0;
          uStack_20 = 0;
          iVar4 = (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)(puVar5[1] + iVar6 * 4),&piStack_28);
          piVar2 = piStack_24;
          piVar1 = piStack_28;
          if (0 < iVar4) {
            for (; piVar1 < piVar2; piVar1 = piVar1 + 1) {
              if ((int *)*piVar1 != (int *)0x0) {
                (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
              }
            }
            if ((piStack_28 != (int *)0x0) && (piStack_28[-1] != 0)) {
              FUN_00f47380((int)piStack_28);
            }
            if ((puStack_14 != (undefined4 *)0x0) && (puStack_14[-1] != 0)) {
              puStack_14 = (undefined4 *)FUN_00f47380((int)puStack_14);
            }
            return CONCAT31((int3)((uint)puStack_14 >> 8),1);
          }
          for (; piVar1 < piVar2; piVar1 = piVar1 + 1) {
            if ((int *)*piVar1 != (int *)0x0) {
              (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
            }
          }
          if ((piStack_28 != (int *)0x0) && (piStack_28[-1] != 0)) {
            FUN_00f47380((int)piStack_28);
          }
        }
        if ((puStack_14 != (undefined4 *)0x0) && (puStack_14[-1] != 0)) {
          puStack_14 = (undefined4 *)FUN_00f47380((int)puStack_14);
        }
        return (uint)puStack_14 & 0xffffff00;
      }
      puVar5 = puVar5 + 6;
    } while (puVar5 != *(undefined4 **)((int)this + 0xfc));
  }
  return in_EAX & 0xffffff00;
}
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef puStack_14
#undef puStack_10
#undef puStack_c

// FUN_01013ec0 @ 0x01013ec0 (SporeApp(V2).c:1922881)
undefined4 * FUN_01013ec0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_01010bb0(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 10) {
    FUN_00b638b0(puVar2 + 2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 0x28;
  return param_1;
}

// FUN_01013f20 @ 0x01013f20 (SporeApp(V2).c:1922900)
void FUN_01013f20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 10;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_01010870(puVar1,puVar1 + -10);
    }
    FUN_01010e30((int)param_1,*(int *)((int)this + 4) + -0x28,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
    param_1[9] = param_2[9];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x28;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_01013ffc;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x28,"Simulator",0);
LAB_01013ffc: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_01010b30(puVar1,param_1,local_8);
  FUN_0100daa0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_01010870(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_01010b30(param_1,puVar1,this_00 + 10);
  FUN_0100daa0((int)param_1,(int)puVar1,(int)(this_00 + 10));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 10;
  return;
}

// FUN_01014090 @ 0x01014090 (SporeApp(V2).c:1922964) [ci_lift]
void FUN_01014090_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined *param_4)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar3 / 0x28 && (0 < param_3))) {
    puVar2 = param_1 + (((int)param_2 - (int)param_1) / 0x50) * 10;
    cVar1 = (*(code *)param_4)(param_1,puVar2);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(param_1,param_2 + -10);
      if (cVar1 == '\0') {
        (*(code *)param_4)(puVar2,param_2 + -10);
      }
    }
    else {
      cVar1 = (*(code *)param_4)(puVar2,param_2 + -10);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_1,param_2 + -10);
      }
    }
    puVar2 = FUN_01012f80(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_01014090(puVar2,param_2,param_3,param_4);
    iVar3 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_01012ff0(param_1,(uint)param_2,(uint)param_2,param_4);
  }
  return;
}

// FUN_010141e0 @ 0x010141e0 (SporeApp(V2).c:1923001)
undefined4 * FUN_010141e0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    FUN_00b8ef40(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_010144c0 @ 0x010144c0 (SporeApp(V2).c:1923156)
void FUN_010144c0(int param_1, undefined4 *param_2)
{
  int iVar1;
  float *pfVar2;
  
  iVar1 = FUN_01002bd0();
  FUN_01011cc0(param_2,(int *)(*(int *)(iVar1 + 0x30) + 0x2c));
  iVar1 = FUN_00b8de30(param_1);
  pfVar2 = (float *)FUN_005c65e0(iVar1);
  FUN_01012d70((int *)*param_2,(int *)param_2[1],*pfVar2,pfVar2[1],pfVar2[2]);
  return;
}

// FUN_01014db0 @ 0x01014db0 (SporeApp(V2).c:1923550)
void FUN_01014db0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x28;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_01014090(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_010108c0(param_1,param_1 + 0x118,param_3);
      FUN_010109f0(param_1 + 0x118,param_2,param_3);
      return;
    }
    FUN_010108c0(param_1,param_2,param_3);
  }
  return;
}

// FUN_01015250 @ 0x01015250 (SporeApp(V2).c:1923787)
void FUN_01015250(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *this_00;
  undefined4 *puVar2;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_01012f30(puVar1,puVar1 + -6);
    }
    FUN_010141e0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00b8ef40(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_0101530e;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_0101530e: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_01013160(puVar1,param_1,local_8);
  FUN_00b93d80((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_01012f30(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = FUN_01013160(param_1,puVar1,this_00 + 6);
  FUN_00b93d80((int)param_1,(int)puVar1,(int)(this_00 + 6));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_010153a0 @ 0x010153a0 (SporeApp(V2).c:1923844)
int FUN_010153a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 6;
    if (this_00 != (undefined4 *)0x0) {
      FUN_01012f30(this_00,param_2);
      return *(int *)this + iVar1 * 0x18;
    }
  }
  else {
    FUN_01015250(this,param_1,param_2);
  }
  return *(int *)this + iVar1 * 0x18;
}

// FUN_01015410 @ 0x01015410 (SporeApp(V2).c:1923867) [frame]
uint * FUN_01015410(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
  void *pvVar3;
  uint *puVar4;
  uint *puVar5;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_18 = *param_1;
    FUN_00b93c60(&local_14,0);
    pvVar3 = local_14;
    local_10 = memcpy(local_14,(void *)0x0,0);
    puVar1 = *(uint **)((int)this + 4);
    puVar4 = puVar2;
    puVar5 = puVar1;
    if ((puVar2 != puVar1) && (local_18 < *puVar2)) {
      puVar4 = *(uint **)this;
      puVar5 = puVar2;
    }
    puVar2 = (uint *)FUN_00612db0((int)puVar4,(int)puVar5,&local_18);
    if ((puVar2 == puVar1) || (local_18 < *puVar2)) {
      puVar2 = (uint *)FUN_010153a0(this,puVar2,&local_18);
      pvVar3 = local_14;
    }
    if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + -4) != 0)) {
      FUN_00f47380((int)pvVar3);
    }
  }
  return puVar2 + 1;
}
#undef local_18
#undef local_14
#undef local_10

// PreGetInUFO @ 0x01015f30 (SporeApp(V2).c:1924262) [ci_lift, unknown_ret]
undefined4 PreGetInUFO_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x40) = param_1;
  *(undefined4 *)((int)this + 0x1c) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01015fa0 @ 0x01015fa0 (SporeApp(V2).c:1924299)
undefined4 FUN_01015fa0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x5c);
    do {
      if (*piVar3 == param_1) {
        return *(undefined4 *)(*(int *)((int)this + 0x48) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  return 0;
}

// FUN_01015fe0 @ 0x01015fe0 (SporeApp(V2).c:1924323) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016dcd54
#define DAT_016dcd54 (*(undefined4 * *)GIMG(0x16dcd54))
void FUN_01015fe0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01495884;
  param_1[2] = &PTR_FUN_01495860;
  DAT_016dcd54 = 0;
  FUN_00ae6970(param_1 + 0x17);
  FUN_00ae6970(param_1 + 0x12);
  FUN_00b638b0(param_1 + 8);
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 0x3c) + 8))((void *)(param_1[6] + 0x3c));
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016dcd54
#define DAT_016dcd54 (*(int * *)GIMG(0x16dcd54))

// FUN_01016470 @ 0x01016470 (SporeApp(V2).c:1924534) [vcall_this]
uint FUN_01016470(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)((int)this + 0x60);
  piVar2 = *(int **)((int)this + 0x5c);
  if (piVar2 != piVar1) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      uVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 == '\0');
    }
  }
  return (uint)param_1[0xd] >> 1 & 1;
}

// FUN_010164b0 @ 0x010164b0 (SporeApp(V2).c:1924558)
undefined4 * FUN_010164b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01015fe0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01017000 @ 0x01017000 (SporeApp(V2).c:1925093)
void FUN_01017000(int param_1)
{
  *(undefined4 *)(param_1 + 0x88) = 0;
  return;
}

// FUN_01017010 @ 0x01017010 (SporeApp(V2).c:1925102)
float10 FUN_01017010(int param_1)
{
  if (param_1 != 2) {
    return (float10)DAT_015b6dd4;
  }
  return (float10)DAT_015b6dd8 * (float10)0.75;
}

// FUN_01017030 @ 0x01017030 (SporeApp(V2).c:1925113) [float_local]
#undef DAT_016dd384
#undef DAT_016dd3d0
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
float10 FUN_01017030(int param_1)
{
  float local_4;
  
  local_4 = 0.0;
  if (param_1 == 1) {
    return (float10)DAT_016dd3d0;
  }
  if (param_1 == 2) {
    local_4 = DAT_016dd384;
  }
  return (float10)local_4;
}
#undef DAT_016dd384
#undef DAT_016dd3d0
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_010170e0 @ 0x010170e0 (SporeApp(V2).c:1925149) [vcall_this]
#undef _DAT_016dd3f0
#undef _DAT_016dd3f4
#define _DAT_016dd3f0 (*(undefined4 *)GIMG(0x16dd3f0))
#define _DAT_016dd3f4 (*(undefined4 *)GIMG(0x16dd3f4))
void FUN_010170e0(int *param_1)
{
  int iVar1;
  void *this;
  float10 fVar2;
  
  (**(code **)(*param_1 + 0x58))((void *)(param_1));
  *(undefined1 *)(param_1 + 0x65) = 0;
  iVar1 = FUN_00b3d350();
  fVar2 = FUN_00b7e4d0(iVar1);
  iVar1 = FUN_00ffbe50();
  this = (void *)FUN_00a1ad60(iVar1);
  FUN_00c3daa0(this,_DAT_016dd3f0 + (float)fVar2);
  FUN_00c37e60((int)this);
  FUN_00c3daa0(this,_DAT_016dd3f4 + (float)fVar2);
  *(undefined1 *)((int)param_1 + 0x13d) = 1;
  return;
}
#undef _DAT_016dd3f0
#undef _DAT_016dd3f4

// FUN_01017170 @ 0x01017170 (SporeApp(V2).c:1925171)
void FUN_01017170(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if ((*(char *)((int)this + 0x140) == '\0') && (*(char *)((int)this + 0x13d) == '\0')) {
    *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) | 2;
    *(float *)((int)this + 0x90) = param_1 + *(float *)((int)this + 0x90);
  }
  return;
}

// FUN_010171e0 @ 0x010171e0 (SporeApp(V2).c:1925195)
void FUN_010171e0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x8c) = param_1;
  return;
}

// FUN_01017200 @ 0x01017200 (SporeApp(V2).c:1925204)
void FUN_01017200(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0xf8);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_01017240 @ 0x01017240 (SporeApp(V2).c:1925236)
#undef _DAT_016dd3ec
#define _DAT_016dd3ec (*(undefined4 *)GIMG(0x16dd3ec))
float10 FUN_01017240(void)
{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_00b3d350();
  fVar2 = FUN_00b7e4d0(iVar1);
  return fVar2 + (float10)_DAT_016dd3ec;
}
#undef _DAT_016dd3ec

// FUN_01017260 @ 0x01017260 (SporeApp(V2).c:1925249)
uint FUN_01017260(int param_1)
{
  return ~(*(uint *)(param_1 + 0x198) >> 1) & 1;
}

// FUN_01017270 @ 0x01017270 (SporeApp(V2).c:1925257) [ci_lift, unknown_ret]
undefined4 FUN_01017270_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  *(char *)((int)this + 0x13c) = param_1;
  if (param_1 == '\0') {
    *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) | 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01017390 @ 0x01017390 (SporeApp(V2).c:1925313) [vcall_this]
void FUN_01017390(void)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00b3d470();
  if (*(int *)(iVar2 + 0xc4) != 0) {
    iVar2 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar2 + 0xc4) + 0xc))((void *)(*(int *)(iVar2 + 0xc4)), 1);
    iVar2 = FUN_00b3d470();
    piVar1 = *(int **)(iVar2 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar2 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x010173d5. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_01017410 @ 0x01017410 (SporeApp(V2).c:1925338) [frame, vcall_this]
float10 FUN_01017410(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  char cVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define apuStack_14 GHIDRA_FARR(undefined4 *, [5], 0x14)
  
  local_20 = 1.0;
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x195e020,&local_18);
    if ((cVar1 != '\0') && (*(short *)((int)local_18 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_18);
      local_20 = *pfVar2;
    }
  }
  local_24 = 100.0;
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x195e021,&local_18);
    if ((cVar1 != '\0') && (*(short *)((int)local_18 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_18);
      local_24 = *pfVar2;
    }
  }
  local_18 = (undefined4 *)0x3f800000;
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x195e022,&puStack_1c);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(puStack_1c);
      local_18 = (undefined4 *)ghidra_f2p(*pfVar2);
    }
  }
  puStack_1c = (undefined4 *)0x3f800000;
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x195e023,apuStack_14);
    if ((cVar1 != '\0') && (*(short *)((int)apuStack_14[0] + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(apuStack_14[0]);
      puStack_1c = (undefined4 *)ghidra_f2p(*pfVar2);
    }
  }
  fVar3 = SP_ilerp(local_20,local_24,param_2);
  fVar4 = (float)fVar3;
  if ((float)fVar3 <= 0.0) {
    fVar4 = 0.0;
  }
  if (1.0 <= fVar4) {
    fVar4 = 1.0;
  }
  return (((float10)ghidra_p2f((void *)(puStack_1c)) - (float10)ghidra_p2f((void *)(local_18))) * (float10)fVar4 +
         (float10)ghidra_p2f((void *)(local_18))) * (float10)0.0001;
}
#undef local_24
#undef local_20
#undef puStack_1c
#undef local_18
#undef apuStack_14

// FUN_01017790 @ 0x01017790 (SporeApp(V2).c:1925483) [partial_var]
#undef DAT_016dd35c
#undef DAT_016dd360
#undef DAT_016dd364
#undef DAT_016dd368
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd394
#undef DAT_016dd398
#undef DAT_016dd39c
#undef DAT_016dd3a0
#undef DAT_016dd3a4
#undef DAT_016dd3a8
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd35c (*(undefined4 *)GIMG(0x16dd35c))
#define DAT_016dd360 (*(undefined4 *)GIMG(0x16dd360))
#define DAT_016dd364 (*(undefined4 *)GIMG(0x16dd364))
#define DAT_016dd368 (*(undefined4 *)GIMG(0x16dd368))
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd394 (*(undefined4 *)GIMG(0x16dd394))
#define DAT_016dd398 (*(undefined4 *)GIMG(0x16dd398))
#define DAT_016dd39c (*(undefined4 *)GIMG(0x16dd39c))
#define DAT_016dd3a0 (*(undefined4 *)GIMG(0x16dd3a0))
#define DAT_016dd3a4 (*(undefined4 *)GIMG(0x16dd3a4))
#define DAT_016dd3a8 (*(undefined4 *)GIMG(0x16dd3a8))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
float10 FUN_01017790(int param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  float fVar2;
  float fVar3;
  float local_18;
  float local_14;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 1) {
    if (param_2 == '\0') {
      param_3 = DAT_016dd3a8;
      fVar2 = DAT_016dd3a4;
    }
    else if (param_3 == '\0') {
      param_3 = DAT_016dd398;
      fVar2 = DAT_016dd394;
    }
    else {
      param_3 = DAT_016dd3a0;
      fVar2 = DAT_016dd39c;
    }
  }
  else if (param_2 == '\0') {
    param_3 = DAT_016dd368;
    fVar2 = DAT_016dd364;
  }
  else {
    param_3 = DAT_016dd360;
    fVar2 = DAT_016dd35c;
  }
  local_18 = 0.0;
  fVar3 = DAT_016dd3d0;
  if ((iVar1 == 1) || (fVar3 = DAT_016dd384, iVar1 == 2)) {
    local_18 = fVar3;
  }
  local_14 = 0.0;
  fVar3 = DAT_016dd3b4;
  if ((iVar1 == 1) || (fVar3 = DAT_016dd374, iVar1 == 2)) {
    local_14 = fVar3;
  }
  fVar3 = (*(float *)(param_1 + 0x68) - local_18) / (local_14 - local_18);
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  return ((float10)fVar2 - (float10)param_3) * (float10)fVar3 + (float10)param_3;
}
#undef DAT_016dd35c
#undef DAT_016dd360
#undef DAT_016dd364
#undef DAT_016dd368
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd394
#undef DAT_016dd398
#undef DAT_016dd39c
#undef DAT_016dd3a0
#undef DAT_016dd3a4
#undef DAT_016dd3a8
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd35c (*(float *)GIMG(0x16dd35c))
#define DAT_016dd360 (*(float *)GIMG(0x16dd360))
#define DAT_016dd364 (*(float *)GIMG(0x16dd364))
#define DAT_016dd368 (*(float *)GIMG(0x16dd368))
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd394 (*(float *)GIMG(0x16dd394))
#define DAT_016dd398 (*(float *)GIMG(0x16dd398))
#define DAT_016dd39c (*(float *)GIMG(0x16dd39c))
#define DAT_016dd3a0 (*(float *)GIMG(0x16dd3a0))
#define DAT_016dd3a4 (*(float *)GIMG(0x16dd3a4))
#define DAT_016dd3a8 (*(float *)GIMG(0x16dd3a8))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_01017d30 @ 0x01017d30 (SporeApp(V2).c:1925648)
#undef DAT_016dd3e8
#undef DAT_016dd3fc
#undef DAT_016dd414
#undef DAT_016dd418
#undef _DAT_016dd3f8
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define DAT_016dd3fc (*(undefined1 *)GIMG(0x16dd3fc))
#define DAT_016dd414 (*(undefined4 *)GIMG(0x16dd414))
#define DAT_016dd418 (*(undefined4 *)GIMG(0x16dd418))
#define _DAT_016dd3f8 (*(undefined4 *)GIMG(0x16dd3f8))
float10 FUN_01017d30(int param_1)
{
  float10 fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_c;
  
  local_c = *(float *)(param_1 + 0x60);
  if ((*(char *)(param_1 + 0x140) != '\0') && (DAT_016dd3fc == '\0')) {
    iVar2 = FUN_00b3d350();
    fVar3 = FUN_00b7e4d0(iVar2);
    fVar1 = (float10)DAT_016dd3e8;
    iVar2 = FUN_00c37360();
    fVar4 = FUN_00a0ab60(iVar2);
    iVar2 = FUN_00b3d350();
    fVar5 = FUN_00b7e4d0(iVar2);
    local_c = (float)(((float10)(float)(fVar3 + fVar1) - (fVar5 + (float10)(float)fVar4)) /
                     (((float10)DAT_016dd414 + (float10)DAT_016dd418) * (float10)0.5 *
                     (float10)_DAT_016dd3f8));
    if (*(char *)(param_1 + 0x194) != '\0') {
      local_c = -local_c;
    }
  }
  return (float10)local_c;
}
#undef DAT_016dd3e8
#undef DAT_016dd3fc
#undef DAT_016dd414
#undef DAT_016dd418
#undef _DAT_016dd3f8
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))
#define DAT_016dd3fc (*(char *)GIMG(0x16dd3fc))
#define DAT_016dd414 (*(float *)GIMG(0x16dd414))
#define DAT_016dd418 (*(float *)GIMG(0x16dd418))

// FUN_01017f20 @ 0x01017f20 (SporeApp(V2).c:1925714) [regvars, vcall_this]
#undef DAT_016dd3e8
#undef DAT_016dd441
#undef _DAT_015b6d8c
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define DAT_016dd441 (*(undefined1 *)GIMG(0x16dd441))
#define _DAT_015b6d8c (*(undefined4 *)GIMG(0x15b6d8c))
undefined4 FUN_01017f20(int *param_1)
{
  undefined4 in_EAX;
  int iVar1;
  uint uVar2;
  float fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  
  if (DAT_016dd441 != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (*(char *)((int)param_1 + 0x13d) != '\0') {
    iVar1 = FUN_00b3d350();
    fVar4 = FUN_00b7e4d0(iVar1);
    fVar5 = (float10)DAT_016dd3e8;
    uVar2 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
    if (extraout_ST0 < (float10)(float)(fVar4 + fVar5)) {
      return uVar2 & 0xffffff00;
    }
  }
  fVar5 = FUN_01017bb0((int)param_1);
  if (param_1[0x4e] == 3) {
    fVar3 = 2.4907038e-35;
  }
  else if (param_1[0x4e] == 4) {
    fVar3 = 2.490704e-35;
  }
  else {
    fVar3 = 5.496408e-38;
  }
  fVar5 = FUN_010433e0((int *)param_1[5],fVar3,(int)(float)fVar5);
  fVar5 = FUN_01043310((int *)param_1[5],fVar3,(int)(float)fVar5);
  if (fVar5 - (float10)(float)param_1[0x1b] < (float10)_DAT_015b6d8c) {
    return 1;
  }
  return 0;
}
#undef DAT_016dd3e8
#undef DAT_016dd441
#undef _DAT_015b6d8c
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))
#define DAT_016dd441 (*(char *)GIMG(0x16dd441))

// FUN_01017fe0 @ 0x01017fe0 (SporeApp(V2).c:1925757) [vcall_this]
void FUN_01017fe0(void)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_00b3d470();
  if (*(int *)(iVar2 + 0xc4) == 0) {
    piVar3 = (int *)FUN_0067ddd0();
    iVar2 = FUN_00b3d470();
    piVar1 = *(int **)(iVar2 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar2 + 0xc4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x44059911,0,(undefined4 *)(iVar2 + 0xc4));
  }
  iVar2 = FUN_00b3d470();
  if (*(int *)(iVar2 + 0xc4) != 0) {
    iVar2 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar2 + 0xc4) + 8))((void *)(*(int *)(iVar2 + 0xc4)), 0);
  }
  return;
}

// FUN_01018060 @ 0x01018060 (SporeApp(V2).c:1925785) [ci_lift, vcall_unknown_this]
void FUN_01018060_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[0x12];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[6];
  if (piVar2 != (int *)0x0) {
    param_1[6] = 0;
    FUN_00571db0(piVar2,param_1[7],param_1[8],param_1[9],param_1[10]);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0101a070 @ 0x0101a070 (SporeApp(V2).c:1926550) [vcall_this]
undefined4 * FUN_0101a070(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_01495970;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01495960;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01495950;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  FUN_0093a560((void *)((int)this + 0x30),0,'\0');
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  return this;
}

// FUN_0101a130 @ 0x0101a130 (SporeApp(V2).c:1926581)
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
undefined4 * FUN_0101a130(void *this, undefined4 *param_1)
{
  FUN_0101a070(this,param_1);
  *(undefined ***)this = &PTR_FUN_014959f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014959e8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014959d8;
  *(undefined4 *)((int)this + 0x68) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x6c) = DAT_016dd448;
  *(undefined4 *)((int)this + 0x70) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x90) = DAT_016dd448;
  *(undefined4 *)((int)this + 0x94) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x98) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x9c) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xa0) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xa4) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xa8) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xac) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined1 *)((int)this + 0xd4) = 0;
  *(undefined1 *)((int)this + 0xd5) = 0;
  *(undefined1 *)((int)this + 0xd6) = 0;
  *(undefined1 *)((int)this + 0xd7) = 0;
  *(undefined1 *)((int)this + 0xd8) = 0;
  *(undefined1 *)((int)this + 0xd9) = 0;
  *(undefined1 *)((int)this + 0xda) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0x3f800000;
  return this;
}
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101a2f0 @ 0x0101a2f0 (SporeApp(V2).c:1926624) [vcall_this]
undefined4 * FUN_0101a2f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 4))((void *)(*(int *)((int)this + 0x84)));
  }
  FUN_01018060(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0101a9d0 @ 0x0101a9d0 (SporeApp(V2).c:1926828)
#undef DAT_015b6df8
#undef DAT_015b6dfc
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_015b6df8 (*(float *)GIMG(0x15b6df8))
#define DAT_015b6dfc (*(float *)GIMG(0x15b6dfc))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
undefined4 * FUN_0101a9d0(void *this, undefined4 *param_1)
{
  FUN_0101a070(this,param_1);
  *(undefined ***)this = &PTR_FUN_01495a60;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01495960;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01495950;
  *(undefined4 *)((int)this + 0x6c) = 0x43fa0000;
  *(undefined4 *)((int)this + 0x74) = 0x43fa0000;
  *(undefined4 *)((int)this + 0x88) = 0x43fa0000;
  *(undefined4 *)((int)this + 0x70) = 0x42480000;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x84) = 0x3dcccccd;
  *(undefined1 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x94) = DAT_015b6de8;
  *(undefined4 *)((int)this + 0x98) = DAT_015b6dec;
  *(undefined4 *)((int)this + 0x9c) = DAT_015b6df0;
  *(undefined4 *)((int)this + 0xa0) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xa4) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xa8) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xb8) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xbc) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xc0) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xc4) = DAT_016dd448;
  *(undefined4 *)((int)this + 200) = DAT_016dd44c;
  *(undefined1 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xd8) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xdc) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0xe0) = DAT_015b6e00;
  *(undefined4 *)((int)this + 0xe4) = DAT_015b6e04;
  *(undefined4 *)((int)this + 0xe8) = DAT_015b6e08;
  *(undefined4 *)((int)this + 0xec) = DAT_015b6e0c;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined1 *)((int)this + 0x13d) = 0;
  *(undefined1 *)((int)this + 0x13e) = 0;
  *(undefined1 *)((int)this + 0x13f) = 0;
  *(undefined1 *)((int)this + 0x140) = 0;
  *(undefined1 *)((int)this + 0x13c) = 1;
  *(undefined4 *)((int)this + 0x144) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x148) = DAT_016dd448;
  *(undefined4 *)((int)this + 0x14c) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x150) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x154) = DAT_016dd448;
  *(undefined4 *)((int)this + 0x158) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x15c) = DAT_015b6df4;
  *(undefined4 *)((int)this + 0x160) = DAT_015b6df8;
  *(undefined4 *)((int)this + 0x164) = DAT_015b6dfc;
  *(undefined4 *)((int)this + 0x168) = DAT_015b6df4;
  *(undefined4 *)((int)this + 0x16c) = DAT_015b6df8;
  *(undefined4 *)((int)this + 0x170) = DAT_015b6dfc;
  *(undefined4 *)((int)this + 0x174) = DAT_015b6e00;
  *(undefined4 *)((int)this + 0x178) = DAT_015b6e04;
  *(undefined4 *)((int)this + 0x17c) = DAT_015b6e08;
  *(undefined4 *)((int)this + 0x180) = DAT_015b6e0c;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = DAT_016dd444;
  *(undefined4 *)((int)this + 0x18c) = DAT_016dd448;
  *(undefined4 *)((int)this + 400) = DAT_016dd44c;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined1 *)((int)this + 0x194) = 1;
  return this;
}
#undef DAT_015b6df8
#undef DAT_015b6dfc
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_015b6df8 (*(undefined4 *)GIMG(0x15b6df8))
#define DAT_015b6dfc (*(undefined4 *)GIMG(0x15b6dfc))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101ad30 @ 0x0101ad30 (SporeApp(V2).c:1926904)
undefined4 * FUN_0101ad30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01018060(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0101b4c0 @ 0x0101b4c0 (SporeApp(V2).c:1927261)
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
void FUN_0101b4c0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 <= 0.0) {
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0xb4);
  }
  else {
    *(float *)((int)this + 0xb4) = param_1;
    *(float *)((int)this + 0x68) = param_1;
  }
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xa4) = DAT_016dd444;
  *(undefined4 *)((int)this + 0xa8) = DAT_016dd448;
  *(undefined4 *)((int)this + 0xac) = DAT_016dd44c;
  FUN_0101b0f0((int)this);
  *(undefined1 *)((int)this + 0xd5) = 0;
  return;
}
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101b530 @ 0x0101b530 (SporeApp(V2).c:1927282) [vcall_this]
#undef DAT_016dd36c
#undef DAT_016dd370
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd3ac
#undef DAT_016dd3b0
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd36c (*(undefined4 *)GIMG(0x16dd36c))
#define DAT_016dd370 (*(undefined4 *)GIMG(0x16dd370))
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd3ac (*(undefined4 *)GIMG(0x16dd3ac))
#define DAT_016dd3b0 (*(undefined4 *)GIMG(0x16dd3b0))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
void FUN_0101b530(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_01021080();
  local_c = 0;
  uVar5 = DAT_016dd3b4;
  if ((iVar1 == 1) || (uVar5 = DAT_016dd374, iVar1 == 2)) {
    local_c = uVar5;
  }
  local_8 = 0;
  uVar5 = DAT_016dd3d0;
  if ((iVar1 == 1) || (uVar5 = DAT_016dd384, iVar1 == 2)) {
    local_8 = uVar5;
  }
  fVar4 = (float10)(**(code **)(*(int *)this + 0x5c))((void *)(this));
  *(undefined1 *)((int)this + 0xd7) = 1;
  *(undefined1 *)((int)this + 0xd8) = 1;
  FUN_0101b0f0((int)this);
  iVar2 = DAT_016dd36c;
  iVar3 = DAT_016dd370;
  if (iVar1 == 1) {
    iVar2 = DAT_016dd3ac;
    iVar3 = DAT_016dd3b0;
  }
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0xb4) = local_8;
    if (iVar3 == 0) {
      return;
    }
    if (iVar2 < 1) {
      return;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return;
    }
    while (fVar6 = *(float *)(iVar3 + iVar2 * 4), (float)fVar4 <= fVar6) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
    }
  }
  else {
    *(undefined4 *)((int)this + 0xb4) = local_c;
    if (iVar3 == 0) {
      return;
    }
    if (iVar2 < 1) {
      return;
    }
    iVar1 = 0;
    if (iVar2 < 1) {
      return;
    }
    while (fVar6 = *(float *)(iVar3 + iVar1 * 4), fVar6 <= (float)fVar4) {
      iVar1 = iVar1 + 1;
      if (iVar2 <= iVar1) {
        return;
      }
    }
  }
  *(float *)((int)this + 0xb4) = fVar6;
  return;
}
#undef DAT_016dd36c
#undef DAT_016dd370
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd3ac
#undef DAT_016dd3b0
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd36c (*(int *)GIMG(0x16dd36c))
#define DAT_016dd370 (*(int *)GIMG(0x16dd370))
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd3ac (*(int *)GIMG(0x16dd3ac))
#define DAT_016dd3b0 (*(int *)GIMG(0x16dd3b0))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_0101ba10 @ 0x0101ba10 (SporeApp(V2).c:1927497)
#undef DAT_016dd3e8
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
void FUN_0101ba10(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  float fVar1;
  int iVar2;
  void *this_00;
  float10 fVar3;
  float10 fVar4;
  float *pfVar5;
  
  iVar2 = FUN_00ffbe50();
  this_00 = (void *)FUN_00a1ad60(iVar2);
  FUN_0101b0f0((int)this);
  *(undefined1 *)((int)this + 0x13d) = 1;
  if (param_1 != '\0') {
    iVar2 = FUN_00b3d350();
    fVar3 = FUN_00b7e4d0(iVar2);
    FUN_00c3daa0(this_00,(float)(fVar3 + (float10)DAT_016dd3e8 + fVar3 + (float10)DAT_016dd3e8));
    *(undefined1 *)((int)this + 0x194) = 1;
    return;
  }
  pfVar5 = (float *)((int)this_00 + 0x750);
  iVar2 = FUN_00b3d350();
  fVar3 = FUN_00b7ef70(iVar2,pfVar5);
  iVar2 = FUN_00c37360();
  fVar4 = SP_cTerrainStateMgr_GetDeadTerrainType(iVar2);
  fVar1 = (float)(fVar4 + fVar4 + (float10)(float)fVar3);
  fVar3 = FUN_00c37120((int)this_00);
  if ((float10)fVar1 < fVar3) {
    FUN_00c3daa0(this_00,fVar1);
    *(undefined1 *)((int)this + 0x194) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x194) = 0;
  return;
}
#undef DAT_016dd3e8
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))

// FUN_0101bad0 @ 0x0101bad0 (SporeApp(V2).c:1927536) [ci_lift, frame]
void FUN_0101bad0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 100;
  piVar1 = &param_1;
  if (99 < param_1) {
    piVar1 = &local_4;
  }
  FUN_0101aea0(this,(float)*piVar1 * 0.001);
  return;
}
#undef local_4

// FUN_0101bb10 @ 0x0101bb10 (SporeApp(V2).c:1927553) [frame, partial_var, regvars]
uint FUN_0101bb10(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  longlong lVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 != 0) {
    lVar4 = FUN_0093a3a0((uint *)((int)this + 0x30));
    fVar2 = (float)lVar4 * *(float *)((int)this + 0x44);
    GHIDRA_PART(uint3, fStack_4, 1) = (undefined3)((ulonglong)lVar4 >> 0x28);
    fVar3 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_4, 1),0 < param_1);
    pfVar1 = *(float **)((int)this + 0x4c);
    local_8 = CONCAT44(fVar3,fVar2);
    if (pfVar1 < *(float **)((int)this + 0x50)) {
      *(float **)((int)this + 0x4c) = pfVar1 + 2;
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = fVar2;
        pfVar1[1] = fVar3;
      }
    }
    else {
      FUN_00b534c0((void *)((int)this + 0x48),pfVar1,&local_8);
    }
    in_EAX = (param_1 < 1) + 1;
    *(uint *)((int)this + 0x5c) = in_EAX;
  }
  return in_EAX & 0xffffff00;
}
#undef local_8
#undef fStack_4

// FUN_0101bb90 @ 0x0101bb90 (SporeApp(V2).c:1927591) [frame, vcall_this]
#undef _DAT_016dd3c8
#define _DAT_016dd3c8 (*(undefined4 *)GIMG(0x16dd3c8))
void FUN_0101bb90(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  void *this_00;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  char cVar9;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar4 = (int *)FUN_01021260();
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  cVar9 = '\x01';
  fVar8 = 0.0;
  this_00 = (void *)FUN_00ffbe50();
  FUN_00ffe3d0(this_00,fVar8,cVar9);
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  pfVar6 = (float *)FUN_0059aed0(afStack_c,param_1,pfVar6);
  fStack_18 = *pfVar6;
  fStack_14 = pfVar6[1];
  fStack_10 = pfVar6[2];
  FUN_01042480((float *)((int)this + 0x68),&fStack_18);
  FUN_0101b0f0((int)this);
  FUN_0101b4c0(this,_DAT_016dd3c8);
  fVar7 = FUN_00c3ae70(iVar5);
  pfVar6 = (float *)FUN_0105c3d0(afStack_c,(int)piVar4,(float)fVar7);
  fVar8 = *(float *)(iVar5 + 0x71c);
  fVar1 = *(float *)(iVar5 + 0x720);
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  *(float *)((int)this + 0x98) = *(float *)(iVar5 + 0x718) + *pfVar6;
  *(float *)((int)this + 0x9c) = fVar8 + fVar2;
  *(float *)((int)this + 0xa0) = fVar1 + fVar3;
  *(undefined4 *)((int)this + 0x88) = 1;
  *(undefined4 *)((int)this + 0xb4) = DAT_016dd3c4;
  *(undefined1 *)((int)this + 0xd7) = 1;
  if (param_2 != '\0') {
    (**(code **)(*(int *)this + 100))((void *)(this), 1);
    *(undefined1 *)((int)this + 0xd8) = 0;
  }
  iVar5 = FUN_00b3d470();
  if (*(int *)(iVar5 + 0xc4) != 0) {
    iVar5 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar5 + 0xc4) + 0xc))((void *)(*(int *)(iVar5 + 0xc4)), 1);
    iVar5 = FUN_00b3d470();
    piVar4 = *(int **)(iVar5 + 0xc4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(iVar5 + 0xc4) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef _DAT_016dd3c8

// FUN_0101bd10 @ 0x0101bd10 (SporeApp(V2).c:1927658) [vcall_this]
#undef DAT_016dd3b8
#undef DAT_016dd3c0
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd3bc
#define DAT_016dd3b8 (*(undefined4 *)GIMG(0x16dd3b8))
#define DAT_016dd3c0 (*(undefined4 *)GIMG(0x16dd3c0))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
#define _DAT_016dd3bc (*(undefined4 *)GIMG(0x16dd3bc))
void FUN_0101bd10(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((float)param_1[0x1a] == 0.0) {
    param_1[0x1a] = 0x42c80000;
    param_1[0x1c] = DAT_015b6dd0;
  }
  param_1[0x1d] = param_1[0x1a];
  param_1[0x1e] = param_1[0x1b];
  param_1[0x1f] = param_1[0x1c];
  param_1[0x26] = DAT_016dd444;
  param_1[0x27] = DAT_016dd448;
  param_1[0x28] = DAT_016dd44c;
  param_1[0x29] = DAT_016dd444;
  param_1[0x2a] = DAT_016dd448;
  param_1[0x2b] = DAT_016dd44c;
  iVar2 = FUN_01021240();
  iVar2 = png_get_error_ptr_240dc0(iVar2);
  uVar3 = CanHavePlanets(iVar2);
  if ((char)uVar3 == '\0') {
    FUN_0101b4c0(param_1,DAT_016dd3b8);
  }
  else {
    param_1[0x22] = 4;
    FUN_0101b4c0(param_1,_DAT_016dd3bc);
    param_1[0x2d] = DAT_016dd3c0;
    *(undefined1 *)((int)param_1 + 0xd7) = 1;
    if ((char)param_1[0x36] != '\0') {
      (**(code **)(*param_1 + 100))((void *)(param_1), 0);
      *(undefined1 *)(param_1 + 0x36) = 0;
    }
  }
  iVar2 = FUN_00b3d470();
  if (*(int *)(iVar2 + 0xc4) != 0) {
    iVar2 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar2 + 0xc4) + 0xc))((void *)(*(int *)(iVar2 + 0xc4)), 1);
    iVar2 = FUN_00b3d470();
    piVar1 = *(int **)(iVar2 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar2 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x0101be53. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_016dd3b8
#undef DAT_016dd3c0
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd3bc
#define DAT_016dd3b8 (*(float *)GIMG(0x16dd3b8))
#define DAT_016dd3c0 (*(int *)GIMG(0x16dd3c0))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101be60 @ 0x0101be60 (SporeApp(V2).c:1927713) [vcall_this]
#undef DAT_016dd3b8
#undef DAT_016dd3cc
#undef DAT_016dd3d0
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd3b8 (*(undefined4 *)GIMG(0x16dd3b8))
#define DAT_016dd3cc (*(undefined4 *)GIMG(0x16dd3cc))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
void FUN_0101be60(void *param_1)
{
  int *piVar1;
  float fVar2;
  int iVar3;
  
  *(undefined4 *)((int)param_1 + 0x98) = DAT_016dd444;
  *(undefined4 *)((int)param_1 + 0x9c) = DAT_016dd448;
  *(undefined4 *)((int)param_1 + 0xa0) = DAT_016dd44c;
  *(undefined4 *)((int)param_1 + 0xa4) = DAT_016dd444;
  *(undefined4 *)((int)param_1 + 0xa8) = DAT_016dd448;
  *(undefined4 *)((int)param_1 + 0xac) = DAT_016dd44c;
  iVar3 = FUN_01021240();
  iVar3 = png_get_error_ptr_240dc0(iVar3);
  fVar2 = DAT_016dd3cc;
  if (iVar3 == 2) {
    fVar2 = DAT_016dd3d0;
  }
  FUN_0101b4c0(param_1,fVar2);
  *(undefined4 *)((int)param_1 + 0xb4) = DAT_016dd3b8;
  *(undefined1 *)((int)param_1 + 0xd7) = 1;
  iVar3 = FUN_00b3d470();
  if (*(int *)(iVar3 + 0xc4) != 0) {
    iVar3 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar3 + 0xc4) + 0xc))((void *)(*(int *)(iVar3 + 0xc4)), 1);
    iVar3 = FUN_00b3d470();
    piVar1 = *(int **)(iVar3 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar3 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x0101bf30. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_016dd3b8
#undef DAT_016dd3cc
#undef DAT_016dd3d0
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd3b8 (*(float *)GIMG(0x16dd3b8))
#define DAT_016dd3cc (*(float *)GIMG(0x16dd3cc))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101bf40 @ 0x0101bf40 (SporeApp(V2).c:1927756) [frame, vcall_this]
#undef DAT_016dd378
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd37c
#define DAT_016dd378 (*(undefined4 *)GIMG(0x16dd378))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
#define _DAT_016dd37c (*(undefined4 *)GIMG(0x16dd37c))
void FUN_0101bf40(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  fVar8 = FUN_00c3ae70(iVar5);
  fVar9 = (float)fVar8;
  uVar6 = FUN_01021240();
  pfVar7 = (float *)FUN_0105c5d0(local_c,uVar6,fVar9);
  fVar9 = *(float *)(iVar5 + 0x71c);
  fVar1 = pfVar7[1];
  fVar2 = *(float *)(iVar5 + 0x720);
  fVar3 = pfVar7[2];
  param_1[0x26] = (int)(*(float *)(iVar5 + 0x718) + *pfVar7);
  param_1[0x27] = (int)(fVar9 + fVar1);
  param_1[0x28] = (int)(fVar2 + fVar3);
  param_1[0x29] = DAT_016dd444;
  param_1[0x2a] = DAT_016dd448;
  iVar5 = DAT_016dd44c;
  param_1[0x1a] = param_1[0x1d];
  param_1[0x2b] = iVar5;
  param_1[0x1b] = param_1[0x1e];
  param_1[0x1c] = param_1[0x1f];
  FUN_0101b4c0(param_1,_DAT_016dd37c);
  param_1[0x2d] = DAT_016dd378;
  *(undefined1 *)((int)param_1 + 0xd7) = 1;
  if ((char)param_1[0x36] != '\0') {
    (**(code **)(*param_1 + 100))((void *)(param_1), 1);
    *(undefined1 *)(param_1 + 0x36) = 0;
  }
  iVar5 = FUN_00b3d470();
  if (*(int *)(iVar5 + 0xc4) != 0) {
    iVar5 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar5 + 0xc4) + 0xc))((void *)(*(int *)(iVar5 + 0xc4)), 1);
    iVar5 = FUN_00b3d470();
    piVar4 = *(int **)(iVar5 + 0xc4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(iVar5 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x0101c072. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  return;
}
#undef local_c
#undef DAT_016dd378
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd37c
#define DAT_016dd378 (*(int *)GIMG(0x16dd378))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_01021020 @ 0x01021020 (SporeApp(V2).c:1929754) [vcall_this]
void FUN_01021020(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_01020fc0(param_1);
  piVar3 = (int *)(param_1 + 0x84);
  if (*piVar3 == 0) {
    piVar2 = (int *)PropertyManager();
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x1106d054,0x2ae0c7e,piVar3);
  }
  return;
}

// FUN_01021110 @ 0x01021110 (SporeApp(V2).c:1929812)
undefined4 FUN_01021110(void *param_1, void *param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_00c70f90(param_1,2);
  fVar2 = (float10)FUN_00c70f90(param_2,2);
  if ((float10)(float)fVar1 < fVar2) {
    return 1;
  }
  return 0;
}

// FUN_01021140 @ 0x01021140 (SporeApp(V2).c:1929828)
undefined4 FUN_01021140(int param_1, int param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_00c70e20(param_1,2);
  fVar2 = FUN_00c70e20(param_2,2);
  if ((float10)(float)fVar1 < fVar2) {
    return 1;
  }
  return 0;
}

// FUN_01021180 @ 0x01021180 (SporeApp(V2).c:1929844)
undefined4 * FUN_01021180(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  int iVar1;
  
  iVar1 = (*(code *)param_4)(*param_1,*param_2);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_4)(*param_1,*param_3);
    if (iVar1 != 0) {
      return param_1;
    }
    iVar1 = (*(code *)param_4)(*param_2,*param_3);
    if (iVar1 != 0) {
      return param_3;
    }
  }
  else {
    iVar1 = (*(code *)param_4)(*param_2,*param_3);
    if (iVar1 == 0) {
      iVar1 = (*(code *)param_4)(*param_1,*param_3);
      if (iVar1 == 0) {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_010212f0 @ 0x010212f0 (SporeApp(V2).c:1929940)
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
undefined4 FUN_010212f0(void)
{
  return *(undefined4 *)(DAT_016dda8c + 0xc);
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_010213f0 @ 0x010213f0 (SporeApp(V2).c:1930026) [vcall_this]
undefined4 FUN_010213f0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x355c8df,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01021420 @ 0x01021420 (SporeApp(V2).c:1930043) [vcall_this]
void FUN_01021420(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (iVar6 = (*(code *)param_3)(piVar1,piVar4[-1]), iVar6 != 0))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_01021500 @ 0x01021500 (SporeApp(V2).c:1930095) [vcall_this]
void FUN_01021500(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    iVar5 = (*(code *)param_3)(piVar1,param_1[-1]);
    piVar4 = param_1;
    while (iVar5 != 0) {
      piVar2 = (int *)*piVar4;
      piVar3 = (int *)piVar4[-1];
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
        }
        *piVar4 = (int)piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      iVar5 = (*(code *)param_3)(piVar1,piVar4[-2]);
      piVar4 = piVar4 + -1;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_010215e0 @ 0x010215e0 (SporeApp(V2).c:1930145) [vcall_this]
void FUN_010215e0(int param_1, int param_2, int param_3, int *param_4, undefined *param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    iVar4 = (*(code *)param_5)(*(undefined4 *)(param_1 + param_3 * 4),param_4);
    if (iVar4 == 0) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 0xbc))((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01021690. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 0xc0))((void *)(param_4));
    return;
  }
  return;
}

// FUN_010216a0 @ 0x010216a0 (SporeApp(V2).c:1930190) [vcall_this]
void FUN_010216a0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *param_1 = (int)piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
    }
  }
  piVar2 = (int *)*param_2;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *param_2 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0102172d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01021b70 @ 0x01021b70 (SporeApp(V2).c:1930453) [vcall_this]
undefined4 FUN_01021b70(int *param_1, int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  if (iVar1 != 0) {
    *param_2 = 0;
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))((void *)(iVar1 + 8));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x301b5d9f,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01021bb0 @ 0x01021bb0 (SporeApp(V2).c:1930470) [vcall_this]
void FUN_01021bb0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined *param_6)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  while( true ) {
    iVar4 = param_4;
    iVar2 = iVar4 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    iVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + param_4 * 4),
                               *(undefined4 *)(param_1 + -4 + param_4 * 4));
    if (iVar3 != 0) {
      param_4 = iVar2 + 1;
    }
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
    }
  }
  if (param_4 == param_3) {
    piVar5 = *(int **)(param_1 + iVar4 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *(int **)(param_1 + iVar4 * 4) = piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
    }
    iVar4 = iVar2 + 1;
  }
  piVar5 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 0xbc))((void *)(param_5));
  }
  FUN_010215e0(param_1,param_2,iVar4,piVar5,param_6);
  if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01021c96. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_5 + 0xc0))((void *)(param_5));
    return;
  }
  return;
}

// FUN_01021ca0 @ 0x01021ca0 (SporeApp(V2).c:1930532) [vcall_this]
void FUN_01021ca0(int *param_1, int param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  FUN_01021bb0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01021d30. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01021d40 @ 0x01021d40 (SporeApp(V2).c:1930570) [ramvar]
#undef DAT_016dda8c
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01021d40(void)
{
  extern undefined4 uRam00000014;
  DAT_016dda8c = DoAllocateBuckets_e68c90(0x34,"Simulator",0);
  if (DAT_016dda8c != 0) {
    *(undefined4 *)(DAT_016dda8c + 4) = 0;
    *(undefined4 *)(DAT_016dda8c + 8) = 0;
    *(undefined4 *)(DAT_016dda8c + 0xc) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x10) = 0xffffffff;
    *(undefined4 *)(DAT_016dda8c + 0x18) = 0xffffffff;
    *(undefined4 *)(DAT_016dda8c + 0x1c) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x20) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x24) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x28) = 0;
    *(undefined4 *)(DAT_016dda8c + 0x14) = 0x3f800000;
    return;
  }
  DAT_016dda8c = 0;
  uRam00000014 = 0x3f800000;
  return;
}
#undef DAT_016dda8c
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01021da0 @ 0x01021da0 (SporeApp(V2).c:1930594) [vcall_this]
int FUN_01021da0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ad92d0((int *)((int)this + 0x20));
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  if (*(int *)((int)this + 0xc) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0xc) + 8) + 0xc))((void *)(*(int *)((int)this + 0xc) + 8));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xc0))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_01021e00 @ 0x01021e00 (SporeApp(V2).c:1930618) [vcall_this]
void FUN_01021e00(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      puVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
      }
      FUN_01021bb0(param_1,iVar2,iVar1,iVar2,piVar3,puVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_01021e50 @ 0x01021e50 (SporeApp(V2).c:1930644) [vcall_this]
int * FUN_01021e50(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int iVar1;
  
  while( true ) {
    while (iVar1 = (*(code *)param_4)(*param_1,param_3), iVar1 != 0) {
      param_1 = param_1 + 1;
    }
    iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    while (param_2 = param_2 + -1, iVar1 != 0) {
      iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    }
    if (param_2 <= param_1) break;
    FUN_010216a0(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0xc0))((void *)(param_3));
  }
  return param_1;
}

// FUN_01021ed0 @ 0x01021ed0 (SporeApp(V2).c:1930669) [vcall_this]
void FUN_01021ed0(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  
  FUN_01021e00((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    iVar3 = (*(code *)param_4)(*piVar4,*param_1);
    if (iVar3 != 0) {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      piVar6 = (int *)*piVar4;
      piVar2 = (int *)*param_1;
      if (piVar2 != piVar6) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0xc0))((void *)(piVar6));
        }
      }
      piVar6 = piVar1;
      puVar7 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      FUN_01021bb0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,puVar7);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  for (uVar5 = (int)param_2 - (int)param_1; 4 < (int)(uVar5 & 0xfffffffc); uVar5 = uVar5 - 4) {
    FUN_01021ca0(param_1,(int)param_2,param_4);
    param_2 = param_2 + -1;
  }
  return;
}

// FUN_01021fd0 @ 0x01021fd0 (SporeApp(V2).c:1930719) [vcall_this]
void FUN_01021fd0(int *param_1, int *param_2, int param_3, undefined *param_4)
{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    puVar3 = param_4;
    piVar2 = FUN_01021180(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    piVar2 = FUN_01021e50(param_1,param_2,piVar2,puVar3);
    param_3 = param_3 + -1;
    FUN_01021fd0(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_01021ed0(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_01022070 @ 0x01022070 (SporeApp(V2).c:1930750)
void FUN_01022070(int *param_1, int *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_01021fd0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_01021420(param_1,param_1 + 0x1c,param_3);
      FUN_01021500(param_1 + 0x1c,param_2,param_3);
      return;
    }
    FUN_01021420(param_1,param_2,param_3);
  }
  return;
}

// FUN_01022150 @ 0x01022150 (SporeApp(V2).c:1930776) [code_label, frame, vcall_this]
void FUN_01022150(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_010221c5();
  int *piVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  int **ppiVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  ppiVar4 = &local_4;
  local_4 = (int *)0x0;
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00bb59b0(this_00,param_1,(int *)ppiVar4);
  piVar1 = *(int **)((int)this + 0x24);
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar2 != piVar1) {
    do {
      if ((int *)*piVar2 == local_4) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) goto LAB_010221c5;
  }
  piVar1 = *(int **)((int)this + 0x24);
  if (piVar1 < *(int **)((int)this + 0x28)) {
    *(int **)((int)this + 0x24) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)local_4;
      if (local_4 != (int *)0x0) {
        (**(code **)(*local_4 + 0xbc))((void *)(local_4));
      }
    }
  }
  else {
    FUN_00bab900((void *)((int)this + 0x20),piVar1,(int *)&local_4);
  }
LAB_010221c5: ;
  iVar3 = FUN_00fd9c60();
  *(undefined1 *)(*(int *)(iVar3 + 0x188) + 0x48) = 0;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 0xc0))((void *)(local_4));
  }
  return;
}
#undef local_4

// FUN_01022460 @ 0x01022460 (SporeApp(V2).c:1930949) [vcall_this]
#undef DAT_016dda88
#undef DAT_016dda89
#undef DAT_016dda8c
#define DAT_016dda88 (*(undefined1 *)GIMG(0x16dda88))
#define DAT_016dda89 (*(char *)GIMG(0x16dda89))
#define DAT_016dda8c (*(int * *)GIMG(0x16dda8c))
void FUN_01022460(void)
{
  int *piVar1;
  int iVar2;
  
  DAT_016dda88 = 0;
  DAT_016dda89 = 0;
  piVar1 = *(int **)(DAT_016dda8c + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(DAT_016dda8c + 4) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)(DAT_016dda8c + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(DAT_016dda8c + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(DAT_016dda8c + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(DAT_016dda8c + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00b48e40((void *)(DAT_016dda8c + 0x20),*(int **)(DAT_016dda8c + 0x20),
               *(int **)(DAT_016dda8c + 0x24));
  *(undefined4 *)(DAT_016dda8c + 0x18) = 0xffffffff;
  if (*(int **)(DAT_016dda8c + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_016dda8c + 0xc) + 8))((void *)(*(int *)(DAT_016dda8c + 0xc)));
    iVar2 = *(int *)(DAT_016dda8c + 0xc);
    if (iVar2 != 0) {
      *(undefined4 *)(DAT_016dda8c + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x01022504. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(iVar2 + 8) + 0xc))((void *)(iVar2 + 8));
      return;
    }
  }
  return;
}
#undef DAT_016dda88
#undef DAT_016dda89
#undef DAT_016dda8c
#define DAT_016dda88 (*(char *)GIMG(0x16dda88))
#define DAT_016dda89 (*(undefined1 *)GIMG(0x16dda89))
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_01022530 @ 0x01022530 (SporeApp(V2).c:1931000)
void FUN_01022530(undefined4 *param_1)
{
  FUN_01024df0((int *)*param_1,(int *)param_1[1],FUN_01021140);
  return;
}

// FUN_01022990 @ 0x01022990 (SporeApp(V2).c:1931208)
void FUN_01022990(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined ***)this = &PTR_LAB_01495c88;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  return;
}

// FUN_01022b90 @ 0x01022b90 (SporeApp(V2).c:1931252)
undefined4 * FUN_01022b90(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = eastl_RBTreeIncrement((int *)*param_1);
  *param_1 = piVar1;
  return param_1;
}

// SP_cEllipticalOrbit_cEllipticalOrbit @ 0x01022bb0 (SporeApp(V2).c:1931264)
void SP_cEllipticalOrbit_cEllipticalOrbit(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  return;
}

// FUN_01022c60 @ 0x01022c60 (SporeApp(V2).c:1931298) [vcall_this]
int * FUN_01022c60(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      piVar1 = (int *)*param_2;
      *(int *)*param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// insertion_sort_8cdb50 @ 0x01022cb0 (SporeApp(V2).c:1931319) [vcall_this]
void insertion_sort_8cdb50(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (iVar6 = (*(code *)param_3)(piVar1,piVar4[-1]), iVar6 != 0))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_01022d80 @ 0x01022d80 (SporeApp(V2).c:1931371) [vcall_this]
void FUN_01022d80(int *param_1, int *param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    iVar5 = (*(code *)param_3)(piVar1,param_1[-1]);
    piVar4 = param_1;
    while (iVar5 != 0) {
      piVar2 = (int *)*piVar4;
      piVar3 = (int *)piVar4[-1];
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *piVar4 = (int)piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      iVar5 = (*(code *)param_3)(piVar1,piVar4[-2]);
      piVar4 = piVar4 + -1;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// promote_heap_8cd2c0 @ 0x01022e50 (SporeApp(V2).c:1931421) [vcall_this]
void promote_heap_8cd2c0(int param_1, int param_2, int param_3, int *param_4, undefined *param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    iVar4 = (*(code *)param_5)(*(undefined4 *)(param_1 + param_3 * 4),param_4);
    if (iVar4 == 0) break;
    piVar1 = *(int **)(param_1 + iVar3 * 4);
    piVar2 = *(int **)(param_1 + param_3 * 4);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01022eef. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_4 + 4))((void *)(param_4));
    return;
  }
  return;
}

// FUN_01022f00 @ 0x01022f00 (SporeApp(V2).c:1931466)
undefined4 FUN_01022f00(int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  
  pfVar9 = DAT_016ddb34;
  pfVar8 = (float *)FUN_005c65e0(param_1);
  pfVar7 = DAT_016ddb34;
  fVar1 = *pfVar8;
  fVar2 = *pfVar9;
  fVar3 = pfVar8[1];
  fVar4 = pfVar9[1];
  fVar5 = pfVar8[2];
  fVar6 = pfVar9[2];
  pfVar9 = (float *)FUN_005c65e0(param_2);
  if ((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
      (fVar1 - fVar2) * (fVar1 - fVar2) <
      (pfVar9[2] - pfVar7[2]) * (pfVar9[2] - pfVar7[2]) +
      (pfVar9[1] - pfVar7[1]) * (pfVar9[1] - pfVar7[1]) + (*pfVar9 - *pfVar7) * (*pfVar9 - *pfVar7))
  {
    return 1;
  }
  return 0;
}

// FUN_01023030 @ 0x01023030 (SporeApp(V2).c:1931537)
void FUN_01023030(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_01023070 @ 0x01023070 (SporeApp(V2).c:1931553) [vcall_this]
void FUN_01023070(int *param_1, int param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_0100fee0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x010230ee. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01023100 @ 0x01023100 (SporeApp(V2).c:1931591)
int * FUN_01023100(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00b93c60(this,param_1[1] - *param_1 >> 2);
  FUN_01022c60((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}
