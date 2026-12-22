/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ca3350 @ 0x00ca3350 (SporeApp(V2).c:1392602) [vcall_this]
void FUN_00ca3350(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar2 = FUN_00cf74c0();
  if (*(char *)(iVar2 + 0x148) != '\0') {
    uVar4 = 0x64e6678;
    FUN_00cf74c0();
    uVar3 = FUN_00cf7830(uVar4);
    if ((char)uVar3 == '\0') {
      return;
    }
  }
  if ((param_1 != '\0') &&
     (cVar1 = (**(code **)(*(int *)((int)this + 0x34) + 0x50))((void *)((int)this + 0x34)), cVar1 == '\0')) {
    FUN_00c9f6c0((int)this);
  }
  *(char *)((int)this + 0xa0) = param_1;
  if (param_1 != '\0') {
    FUN_00c9e5d0();
  }
  return;
}

// FUN_00ca33b0 @ 0x00ca33b0 (SporeApp(V2).c:1392632) [vcall_this]
void FUN_00ca33b0(void *this, float *param_1)
{
  float10 fVar1;
  
  *(float *)((int)this + 0xb80) = *param_1;
  *(float *)((int)this + 0xb84) = param_1[1];
  *(float *)((int)this + 0xb88) = param_1[2];
  fVar1 = (float10)(**(code **)(*(int *)((int)this + 0x34) + 0x74))((void *)((int)this + 0x34));
  FUN_00c9fb40(this,*param_1,param_1[1],param_1[2],0,(float)(fVar1 * (float10)4.0));
  return;
}

// FUN_00ca3f20 @ 0x00ca3f20 (SporeApp(V2).c:1392854) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0157c720
#define DAT_0157c720 (*(float *)GIMG(0x157c720))
void FUN_00ca3f20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  void *this;
  int unaff_ESI;
  float10 fVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [2], 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar4 = param_1[0x341];
  if (iVar4 != 0) {
    local_34 = *(undefined4 *)(iVar4 + 0x504);
    local_30 = *(undefined4 *)(iVar4 + 0x508);
    local_2c = *(float *)(iVar4 + 0x50c);
    piVar1 = param_1 + 0xd;
    puVar3 = (uint *)(**(code **)(param_1[0xd] + 0x30))((void *)(param_1 + 0xd));
    fStack_28 = (float)puVar3[1];
    fStack_20 = (float)puVar3[3];
    uStack_24 = *puVar3 ^ 0x80000000;
    fStack_1c = (float)(puVar3[2] ^ 0x80000000);
    uStack_10 = (uint)fStack_28;
    uStack_c = uStack_24;
    uStack_8 = (uint)fStack_20;
    uStack_4 = (uint)fStack_1c;
    iVar4 = FUN_00b33f40();
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_00b33f40();
      iVar4 = *piVar5;
      uVar6 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), &uStack_10,1);
      piVar7 = (int *)(**(code **)(iVar4 + 0x30))(&local_34,0,uVar6);
      piVar5 = (int *)param_1[0x340];
      if (piVar7 != piVar5) {
        if (piVar7 != (int *)0x0) {
          FUN_00a02c30((int)piVar7);
        }
        param_1[0x340] = (int)piVar7;
        if (piVar5 != (int *)0x0) {
          FUN_00a05270(piVar5);
        }
      }
    }
    if (param_1[0x340] != 0) {
      (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x41200000);
      iVar4 = param_1[0x340];
      fVar8 = (float10)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      *(float *)(iVar4 + 0x3c) = (float)fVar8;
      iVar4 = (**(code **)(param_1[0x142] + 0x10))((void *)(param_1 + 0x142));
      this = (void *)FUN_00b3d300();
      piVar5 = FUN_00b25f40(this,iVar4);
      uVar6 = DAT_0157c75c;
      uVar9 = DAT_0157c758;
      uVar10 = DAT_0157c754;
      fVar11 = DAT_0157c750;
      if (piVar5 != (int *)0x0) {
        fVar11 = (float)piVar5[0x31];
        uVar10 = piVar5[0x32];
        uVar9 = piVar5[0x33];
        local_2c = fVar11;
        fStack_28 = (float)uVar10;
        uStack_24 = uVar9;
      }
      iVar4 = param_1[0x340];
      *(float *)(iVar4 + 0x74) = fVar11;
      *(uint *)(iVar4 + 0x78) = uVar10;
      *(uint *)(iVar4 + 0x7c) = uVar9;
      *(undefined4 *)(iVar4 + 0x80) = uVar6;
      *(undefined1 *)(param_1[0x340] + 0x84) = 1;
      FUN_00a04af0((void *)param_1[0x340],param_1);
      if (*(undefined4 **)(param_1[0x340] + 0x17c) != (undefined4 *)0x0) {
        FUN_009b3410((void *)**(undefined4 **)(param_1[0x340] + 0x17c),
                     *(undefined4 *)(&DAT_015d9650 + *(int *)(param_1[0x341] + 0x544) * 4));
      }
      FUN_00a04c80((void *)param_1[0x340],6);
      FUN_00a04ca0((void *)param_1[0x340],1);
      FUN_00a04cc0((void *)param_1[0x340],1);
      FUN_00a04ad0((void *)param_1[0x340],2);
      FUN_00ca03a0(param_1,0x2481db0);
      FUN_00ceec10(param_1[0x2c7],(float)param_1[0x314],(float)param_1[0x315],(float)param_1[0x316],
                   (float *)&stack0xffffffbc,afStack_3c,&fStack_40);
      param_1[0x317] = unaff_ESI;
      param_1[0x86] = (int)fStack_40;
      param_1[0x14d] = (int)afStack_3c[0];
      if ((float)param_1[0x150] == -1.0) {
        fVar8 = (float10)(**(code **)(param_1[0x142] + 0x58))((void *)(param_1 + 0x142));
        param_1[0x150] = (int)(float)fVar8;
      }
      param_1[0x34b] = (int)((float)param_1[0x86] * 0.1);
      param_1[0x87] = DAT_0157c720;
      iVar4 = param_1[0x341];
      uStack_18 = *(undefined4 *)(iVar4 + 0x55c);
      iVar2 = *piVar1;
      local_2c = *(float *)(iVar4 + 0x554) * -0.5;
      fStack_28 = *(float *)(iVar4 + 0x558) * -0.5;
      fStack_20 = -local_2c;
      fStack_1c = -fStack_28;
      uStack_24 = 0;
      fVar8 = (float10)(**(code **)(iVar2 + 0x34))();
      (**(code **)(iVar2 + 100))(&local_2c,(float)fVar8);
    }
  }
  return;
}
#undef fStack_40
#undef afStack_3c
#undef local_34
#undef local_30
#undef local_2c
#undef fStack_28
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0157c720
#define DAT_0157c720 (*(int *)GIMG(0x157c720))

// FUN_00ca42c0 @ 0x00ca42c0 (SporeApp(V2).c:1392981) [vcall_this]
void FUN_00ca42c0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xd0);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
  }
  puVar1 = *(undefined4 **)(param_1 + 0xd0);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  return;
}

// FUN_00ca4320 @ 0x00ca4320 (SporeApp(V2).c:1393004) [vcall_this]
undefined4 FUN_00ca4320(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *this_00;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(int *)((int)this + 0xd94) != 0) {
    FUN_00ca04a0(ghidra_p2f((void *)(this)));
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Simulator/cObjectInstanceInventoryItem",0);
    if (puVar1 != (undefined4 *)0x0) {
      this_00 = FUN_00c6f3d0(puVar1);
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
        FUN_00c6f5e0(this_00,param_1);
        (**(code **)(**(int **)((int)this + 0xd94) + 0x80))((void *)(*(int *)((int)this + 0xd94)), this_00,0,1);
        puVar2 = (undefined *)FUN_00b5b800();
        if (puVar2 == &DAT_01654c10) {
          FUN_00f1aff0(*(void **)(DAT_016c7aa4 + 0x78),(int)this,param_1);
        }
        uVar3 = (**(code **)(*this_00 + 8))((void *)(this_00));
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  uVar4 = FUN_00bc98f0((void *)(*(int *)((int)this + 0xaf0) + 8),0x8000,0);
  return uVar4 & 0xffffff00;
}

// FUN_00ca43e0 @ 0x00ca43e0 (SporeApp(V2).c:1393037) [vcall_this]
void FUN_00ca43e0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 4) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00ca4420 @ 0x00ca4420 (SporeApp(V2).c:1393059) [vcall_this]
void FUN_00ca4420(int *param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  
  uVar8 = param_2;
  iVar10 = *(int *)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_2 + 8);
  iVar4 = *(int *)(param_2 + 0x24);
  iVar5 = *(int *)(param_2 + 0x14);
  piVar9 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = ((iVar4 - iVar5 >> 2) + -1) * 0x40 + (iVar10 - iVar1 >> 2) + (iVar2 - iVar3 >> 2);
  piVar9 = (int *)(**(code **)(*piVar9 + 0x18))((void *)(piVar9));
  FUN_0093aa70(piVar9,&param_2,1,0);
  puVar11 = *(uint **)(uVar8 + 8);
  iVar10 = *(int *)(uVar8 + 0x14);
  puVar6 = *(uint **)(uVar8 + 0x10);
  puVar7 = *(uint **)(uVar8 + 0x18);
  while (puVar11 != puVar7) {
    uVar8 = *puVar11;
    piVar9 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = uVar8;
    piVar9 = (int *)(**(code **)(*piVar9 + 0x18))((void *)(piVar9));
    FUN_0093aa70(piVar9,&param_2,1,0);
    puVar11 = puVar11 + 1;
    if (puVar11 == puVar6) {
      puVar11 = *(uint **)(iVar10 + 4);
      iVar10 = iVar10 + 4;
      puVar6 = puVar11 + 0x40;
    }
  }
                    // WARNING: Could not recover jumptable at 0x00ca44eb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ca46c0 @ 0x00ca46c0 (SporeApp(V2).c:1393216) [ci_lift, frame, vcall_this]
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#undef _DAT_0169a298
#undef _DAT_0169a29c
#undef _DAT_0169a2a0
#undef _DAT_0169a2a4
#undef _DAT_0169a2a8
#undef _DAT_0169a2ac
#define DAT_0169a28c (*(float *)GIMG(0x169a28c))
#define DAT_0169a290 (*(float *)GIMG(0x169a290))
#define DAT_0169a294 (*(float *)GIMG(0x169a294))
#define _DAT_0169a298 (*(undefined4 *)GIMG(0x169a298))
#define _DAT_0169a29c (*(undefined4 *)GIMG(0x169a29c))
#define _DAT_0169a2a0 (*(undefined4 *)GIMG(0x169a2a0))
#define _DAT_0169a2a4 (*(undefined4 *)GIMG(0x169a2a4))
#define _DAT_0169a2a8 (*(undefined4 *)GIMG(0x169a2a8))
#define _DAT_0169a2ac (*(undefined4 *)GIMG(0x169a2ac))
undefined4 FUN_00ca46c0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x78);
  float *pfVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x10) + 0x34));
  fStack_2c = pfVar1[1];
  fStack_30 = *pfVar1;
  fStack_28 = pfVar1[2];
  fStack_48 = param_1[1] - fStack_2c;
  fStack_44 = param_1[2] - fStack_28;
  fStack_4c = *param_1 - fStack_30;
  fStack_6c = SQRT(fStack_4c * fStack_4c + fStack_44 * fStack_44 + fStack_48 * fStack_48);
  if (fStack_6c < 0.01) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  fStack_6c = 1.0 / fStack_6c;
  fStack_74 = fStack_6c * fStack_4c;
  fStack_70 = fStack_48 * fStack_6c;
  fStack_6c = fStack_44 * fStack_6c;
  (**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x10) + 0x34), &fStack_18);
  fStack_28 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_34 * fStack_34 +
                         1e-08);
  fStack_20 = fStack_2c * fStack_28;
  fStack_24 = fStack_30 * fStack_28;
  fStack_28 = fStack_28 * fStack_34;
  fStack_10 = fStack_18 * fStack_20 - fStack_14 * fStack_24;
  fStack_c = fStack_14 * fStack_28 - fStack_20 * fStack_1c;
  fStack_8 = fStack_24 * fStack_1c - fStack_18 * fStack_28;
  fStack_40 = fStack_8 * fStack_24 - fStack_c * fStack_20;
  fStack_3c = fStack_20 * fStack_10 - fStack_8 * fStack_28;
  fStack_38 = fStack_c * fStack_28 - fStack_24 * fStack_10;
  pfVar1 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x10) + 0x34));
  pfVar1 = (float *)FUN_0059aed0(&fStack_34,(float *)&DAT_0169a298,pfVar1);
  fStack_50 = *pfVar1;
  fStack_4c = pfVar1[1];
  fStack_48 = pfVar1[2];
  if (*(int *)((int)this + 0x14) == 2) {
    fVar3 = DAT_0169a274 * 2.0;
  }
  else {
    fVar3 = DAT_0169a274 * 4.0;
  }
  FUN_0069b760(&fStack_40,&fStack_1c,&fStack_10);
  fVar2 = (float10)ghidra_CIfmod();
  fVar4 = (float)fVar2;
  if (fVar2 <= (float10)DAT_0157c728) {
    if (fVar4 < -DAT_0157c728) {
      fVar4 = fVar4 + DAT_0169a280;
    }
  }
  else {
    fVar4 = fVar4 - DAT_0169a280;
  }
  fVar5 = fStack_48 * fStack_38 + fStack_4c * fStack_3c + fStack_40 * fStack_50;
  fStack_50 = fStack_50 - fVar5 * fStack_40;
  fStack_4c = fStack_4c - fStack_3c * fVar5;
  fStack_48 = fStack_48 - fStack_38 * fVar5;
  FUN_0069b760(&fStack_10,&fStack_50,&fStack_40);
  fVar2 = (float10)ghidra_CIfmod();
  fVar5 = (float)fVar2;
  if (fVar2 <= (float10)DAT_0157c728) {
    if (fVar5 < -DAT_0157c728) {
      fVar5 = fVar5 + DAT_0169a280;
    }
  }
  else {
    fVar5 = fVar5 - DAT_0169a280;
  }
  FUN_0069b760(&fStack_40,&fStack_1c,&fStack_28);
  fVar2 = (float10)ghidra_CIfmod();
  fStack_58 = (float)fVar2;
  if (fVar2 <= (float10)DAT_0157c728) {
    if (fStack_58 < -DAT_0157c728) {
      fStack_58 = fStack_58 + DAT_0169a280;
    }
  }
  else {
    fStack_58 = fStack_58 - DAT_0169a280;
  }
  fVar6 = fStack_20 * fStack_70 + fStack_24 * fStack_74 + fStack_28 * fStack_78;
  fStack_78 = fStack_78 - fVar6 * fStack_28;
  fStack_74 = fStack_74 - fStack_24 * fVar6;
  fStack_70 = fStack_70 - fStack_20 * fVar6;
  FUN_0069b760(&fStack_40,&fStack_78,&fStack_28);
  fVar2 = (float10)ghidra_CIfmod();
  fStack_54 = (float)fVar2;
  if (fVar2 <= (float10)DAT_0157c728) {
    if (fStack_54 < -DAT_0157c728) {
      fStack_54 = fStack_54 + DAT_0169a280;
    }
  }
  else {
    fStack_54 = fStack_54 - DAT_0169a280;
  }
  FUN_0069b840(fVar4,0.0,DAT_0169a278 * ghidra_p2f((void *)(param_1)));
  fVar2 = (float10)ghidra_CIfmod();
  fVar4 = (float)fVar2;
  if ((float10)3.1415927 <= fVar2) {
    fVar4 = fVar4 - DAT_0157c710;
  }
  FUN_0069b840(fVar5,0.0,DAT_0169a27c * ghidra_p2f((void *)(param_1)));
  fVar2 = (float10)ghidra_CIfmod();
  fVar5 = (float)fVar2;
  if ((float10)3.1415927 <= fVar2) {
    fVar5 = fVar5 - DAT_0157c710;
  }
  FUN_0069b840(fStack_58,fStack_54,fVar3 * ghidra_p2f((void *)(param_1)));
  fVar2 = (float10)ghidra_CIfmod();
  fVar3 = (float)fVar2;
  if ((float10)3.1415927 <= fVar2) {
    fVar3 = fVar3 - DAT_0157c710;
  }
  pfVar1 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x10) + 0x34));
  fStack_68 = *pfVar1;
  fStack_64 = pfVar1[1];
  fStack_60 = pfVar1[2];
  fStack_5c = pfVar1[3];
  if (fVar3 != 0.0) {
    fVar2 = (float10)fsin((float10)fVar3 * (float10)0.5);
    fStack_70 = (float)fVar2;
    fVar2 = (float10)fcos((float10)fVar3 * (float10)0.5);
    fStack_78 = fStack_70 * _DAT_0169a2a4;
    fStack_74 = fStack_70 * _DAT_0169a2a8;
    fStack_70 = fStack_70 * _DAT_0169a2ac;
    fStack_6c = (float)fVar2;
    pfVar1 = (float *)FUN_007dcb00(&fStack_50,&fStack_68,&fStack_78);
    fStack_68 = *pfVar1;
    fStack_64 = pfVar1[1];
    fStack_60 = pfVar1[2];
    fStack_5c = pfVar1[3];
  }
  if (fVar4 != 0.0) {
    fVar2 = (float10)fsin((float10)fVar4 * (float10)0.5);
    fStack_70 = (float)fVar2;
    fVar2 = (float10)fcos((float10)fVar4 * (float10)0.5);
    fStack_78 = fStack_70 * _DAT_0169a298;
    fStack_74 = fStack_70 * _DAT_0169a29c;
    fStack_70 = fStack_70 * _DAT_0169a2a0;
    fStack_6c = (float)fVar2;
    pfVar1 = (float *)FUN_007dcb00(&fStack_50,&fStack_68,&fStack_78);
    fStack_68 = *pfVar1;
    fStack_64 = pfVar1[1];
    fStack_60 = pfVar1[2];
    fStack_5c = pfVar1[3];
  }
  if (fVar5 != 0.0) {
    fVar2 = (float10)fsin((float10)fVar5 * (float10)0.5);
    fStack_70 = (float)fVar2;
    fVar2 = (float10)fcos((float10)fVar5 * (float10)0.5);
    fStack_78 = fStack_70 * DAT_0169a28c;
    fStack_74 = fStack_70 * DAT_0169a290;
    fStack_70 = fStack_70 * DAT_0169a294;
    fStack_6c = (float)fVar2;
    pfVar1 = (float *)FUN_007dcb00(&fStack_50,&fStack_68,&fStack_78);
    fStack_68 = *pfVar1;
    fStack_64 = pfVar1[1];
    fStack_60 = pfVar1[2];
    fStack_5c = pfVar1[3];
  }
  fStack_70 = 1.0 / SQRT(fStack_64 * fStack_64 +
                         fStack_60 * fStack_60 + fStack_5c * fStack_5c + fStack_68 * fStack_68);
  fStack_78 = fStack_70 * fStack_68;
  fStack_6c = fStack_5c * fStack_70;
  fStack_74 = fStack_64 * fStack_70;
  fStack_70 = fStack_60 * fStack_70;
  fStack_68 = fStack_78;
  fStack_64 = fStack_74;
  fStack_60 = fStack_70;
  fStack_5c = fStack_6c;
  (**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x3c))((void *)(*(int *)((int)this + 0x10) + 0x34), &fStack_68);
  if (ABS(fStack_5c - fStack_58) < 0.1) {
    return 1;
  }
  return 0;
}
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#undef _DAT_0169a298
#undef _DAT_0169a29c
#undef _DAT_0169a2a0
#undef _DAT_0169a2a4
#undef _DAT_0169a2a8
#undef _DAT_0169a2ac
#define DAT_0169a28c (*(undefined4 *)GIMG(0x169a28c))
#define DAT_0169a290 (*(uint *)GIMG(0x169a290))
#define DAT_0169a294 (*(uint *)GIMG(0x169a294))

// FUN_00ca4f90 @ 0x00ca4f90 (SporeApp(V2).c:1393431) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0157c720
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#undef _DAT_0169a298
#undef _DAT_0169a29c
#undef _DAT_0169a2a0
#undef _DAT_0169a2a4
#undef _DAT_0169a2a8
#undef _DAT_0169a2ac
#define DAT_0157c720 (*(float *)GIMG(0x157c720))
#define DAT_0169a28c (*(float *)GIMG(0x169a28c))
#define DAT_0169a290 (*(float *)GIMG(0x169a290))
#define DAT_0169a294 (*(float *)GIMG(0x169a294))
#define _DAT_0169a298 (*(undefined4 *)GIMG(0x169a298))
#define _DAT_0169a29c (*(undefined4 *)GIMG(0x169a29c))
#define _DAT_0169a2a0 (*(undefined4 *)GIMG(0x169a2a0))
#define _DAT_0169a2a4 (*(undefined4 *)GIMG(0x169a2a4))
#define _DAT_0169a2a8 (*(undefined4 *)GIMG(0x169a2a8))
#define _DAT_0169a2ac (*(undefined4 *)GIMG(0x169a2ac))
void FUN_00ca4f90_ghidra(void *this, double param_1_, double param_2_, double param_3_, double param_4_, int param_5)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  float *pfVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  char extraout_DL;
  int extraout_EDX;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float unaff_retaddr;
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  (**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x10) + 0x34), &local_c);
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x10) + 0x34));
  fStack_1c = *pfVar5;
  fStack_6c = 1.0 / SQRT(fStack_1c * fStack_1c + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] +
                         1e-08);
  fStack_1c = fStack_1c * fStack_6c;
  fStack_14 = fStack_6c * pfVar5[2];
  fStack_18 = fStack_6c * pfVar5[1];
  fStack_28 = local_c * fStack_14 - fStack_8 * fStack_18;
  fStack_24 = fStack_8 * fStack_1c - fStack_14 * fStack_10;
  fStack_20 = fStack_18 * fStack_10 - local_c * fStack_1c;
  fStack_34 = fStack_20 * fStack_18 - fStack_24 * fStack_14;
  fStack_30 = fStack_14 * fStack_28 - fStack_20 * fStack_1c;
  fStack_2c = fStack_24 * fStack_1c - fStack_18 * fStack_28;
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x10) + 0x34));
  pfVar5 = (float *)FUN_0059aed0(&fStack_88,(float *)&DAT_0169a298,pfVar5);
  fStack_78 = *pfVar5;
  fStack_74 = pfVar5[1];
  fStack_70 = pfVar5[2];
  FUN_0069b760(&fStack_34,&fStack_10,&fStack_28);
  fVar6 = (float10)ghidra_CIfmod();
  fVar8 = (float)fVar6;
  if (fVar6 <= (float10)DAT_0157c728) {
    if (fVar8 < -DAT_0157c728) {
      fVar8 = fVar8 + DAT_0169a280;
    }
  }
  else {
    fVar8 = fVar8 - DAT_0169a280;
  }
  fVar9 = fStack_70 * fStack_2c + fStack_74 * fStack_30 + fStack_34 * fStack_78;
  fStack_94 = fStack_78 - fVar9 * fStack_34;
  fStack_90 = fStack_74 - fStack_30 * fVar9;
  fStack_8c = fStack_70 - fStack_2c * fVar9;
  FUN_0069b760(&fStack_28,&fStack_94,&fStack_34);
  fVar6 = (float10)ghidra_CIfmod();
  fStack_38 = (float)fVar6;
  if (fVar6 <= (float10)DAT_0157c728) {
    if (fStack_38 < -DAT_0157c728) {
      fStack_38 = fStack_38 + DAT_0169a280;
    }
  }
  else {
    fStack_38 = fStack_38 - DAT_0169a280;
  }
  fVar9 = unaff_retaddr * fStack_1c + param_1 * fStack_18 + param_2 * fStack_14;
  fStack_94 = unaff_retaddr - fVar9 * fStack_1c;
  fStack_90 = param_1 - fStack_18 * fVar9;
  fStack_8c = param_2 - fStack_14 * fVar9;
  fVar6 = (float10)FUN_0069b760(&fStack_34,&fStack_94,&fStack_1c);
  fStack_6c = (float)fVar6;
  fVar9 = 0.0;
  if ((*(float *)((int)this + 0xd0) <= *(float *)((int)this + 0x88) + *(float *)((int)this + 0x80))
     || (*(float *)((int)this + 0x84) <= 0.0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((0.0 < param_4) &&
     (((*(float *)((int)this + 0xd0) < *(float *)((int)this + 0x80) || (bVar2)) &&
      (bVar3 = FUN_00c9eaf0(*(int *)((int)this + 0x10)), CONCAT31(extraout_var,bVar3) != 4)))) {
    if (extraout_DL == '\0') {
      cVar4 = *(char *)((int)this + 0x51);
    }
    else {
      cVar4 = *(char *)((int)this + 0x50);
    }
    fVar9 = DAT_0157c720;
    if (cVar4 == '\0') {
      fVar9 = -DAT_0157c720;
    }
  }
  fVar10 = unaff_retaddr * fStack_28 + param_2 * fStack_20 + param_1 * fStack_24;
  fStack_94 = unaff_retaddr - fVar10 * fStack_28;
  fStack_90 = param_1 - fStack_24 * fVar10;
  fStack_8c = param_2 - fStack_20 * fVar10;
  fVar6 = (float10)FUN_0069b760(&fStack_34,&fStack_94,&fStack_28);
  fStack_58 = (float)fVar6;
  bVar3 = FUN_00c9eaf0(*(int *)((int)this + 0x10));
  if (CONCAT31(extraout_var_00,bVar3) == 5) {
    if (param_5 < 1) {
      if (param_5 < 0) {
        fStack_58 = DAT_0157c720 * 0.1 + fStack_58;
      }
    }
    else {
      fStack_58 = fStack_58 - DAT_0157c720 * 0.75;
    }
  }
  fVar10 = DAT_0157c708;
  if (*(char *)(extraout_EDX + 0xafc) == '\0') {
    fVar10 = 1.0;
  }
  fVar11 = 1.0;
  if (*(char *)(extraout_EDX + 0xafc) != '\0') {
    fVar11 = DAT_0157c708;
  }
  fVar11 = fVar11 * DAT_0169a27c;
  FUN_0069b840(fVar8,fStack_58,fVar10 * DAT_0169a278 * param_3);
  fVar6 = (float10)ghidra_CIfmod();
  fVar8 = (float)fVar6;
  if ((float10)3.1415927 <= fVar6) {
    fVar8 = fVar8 - DAT_0157c710;
  }
  FUN_0069b840(fStack_38,fVar9,fVar11 * param_3);
  fVar6 = (float10)ghidra_CIfmod();
  fVar9 = (float)fVar6;
  if ((float10)3.1415927 <= fVar6) {
    fVar9 = fVar9 - DAT_0157c710;
  }
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x10) + 0x34));
  fVar6 = (float10)0.5;
  fVar10 = *pfVar5;
  fVar11 = pfVar5[1];
  fVar1 = pfVar5[2];
  fStack_5c = pfVar5[3];
  fVar15 = fVar11;
  fVar16 = fVar1;
  fVar14 = fVar10;
  if (fStack_6c != 0.0) {
    fVar7 = (float10)fsin((float10)fStack_6c * fVar6);
    fVar13 = (float)fVar7;
    fVar7 = (float10)fcos((float10)fStack_6c * fVar6);
    fVar12 = fVar13 * _DAT_0169a2a4;
    fStack_40 = fVar13 * _DAT_0169a2ac;
    fVar13 = fVar13 * _DAT_0169a2a8;
    fStack_94 = fStack_40 * fVar11 - fVar13 * fVar1;
    fStack_90 = fVar1 * fVar12 - fStack_40 * fVar10;
    fStack_8c = fVar13 * fVar10 - fVar11 * fVar12;
    fStack_3c = (float)fVar7;
    fStack_78 = fStack_3c * fVar10;
    fStack_70 = fStack_3c * fVar1;
    fStack_74 = fStack_3c * fVar11;
    fStack_54 = fStack_5c * fVar12 + fStack_78;
    fStack_50 = fVar13 * fStack_5c + fStack_74;
    fStack_4c = fStack_40 * fStack_5c + fStack_70;
    fVar14 = fStack_54 + fStack_94;
    fVar15 = fStack_50 + fStack_90;
    fVar16 = fStack_4c + fStack_8c;
    fStack_5c = fStack_3c * fStack_5c - (fStack_40 * fVar1 + fVar13 * fVar11 + fVar12 * fVar10);
  }
  fStack_68 = fVar14;
  fStack_64 = fVar15;
  fStack_60 = fVar16;
  if (fVar8 != 0.0) {
    fVar7 = (float10)fsin((float10)fVar8 * fVar6);
    fVar10 = (float)fVar7;
    fVar7 = (float10)fcos((float10)fVar8 * fVar6);
    fVar8 = fVar10 * _DAT_0169a298;
    fStack_40 = fVar10 * _DAT_0169a2a0;
    fVar10 = fVar10 * _DAT_0169a29c;
    fStack_78 = fStack_40 * fVar15 - fVar10 * fVar16;
    fStack_74 = fVar16 * fVar8 - fStack_40 * fVar14;
    fStack_70 = fVar10 * fVar14 - fVar15 * fVar8;
    fStack_3c = (float)fVar7;
    fStack_94 = fStack_3c * fVar14;
    fStack_8c = fStack_3c * fVar16;
    fStack_90 = fStack_3c * fVar15;
    fStack_54 = fStack_5c * fVar8 + fStack_94;
    fStack_50 = fVar10 * fStack_5c + fStack_90;
    fStack_4c = fStack_40 * fStack_5c + fStack_8c;
    fStack_68 = fStack_54 + fStack_78;
    fStack_64 = fStack_50 + fStack_74;
    fStack_60 = fStack_4c + fStack_70;
    fStack_5c = fStack_3c * fStack_5c - (fStack_40 * fVar16 + fVar10 * fVar15 + fVar8 * fVar14);
  }
  if (fVar9 != 0.0) {
    fVar7 = (float10)fsin(fVar6 * (float10)fVar9);
    fVar8 = (float)fVar7;
    fVar6 = (float10)fcos(fVar6 * (float10)fVar9);
    fVar9 = fVar8 * DAT_0169a28c;
    fStack_40 = fVar8 * DAT_0169a294;
    fVar8 = fVar8 * DAT_0169a290;
    fStack_78 = fStack_40 * fStack_64 - fVar8 * fStack_60;
    fStack_74 = fStack_60 * fVar9 - fStack_40 * fStack_68;
    fStack_70 = fVar8 * fStack_68 - fStack_64 * fVar9;
    fStack_3c = (float)fVar6;
    fStack_94 = fStack_3c * fStack_68;
    fStack_8c = fStack_3c * fStack_60;
    fStack_90 = fStack_3c * fStack_64;
    fStack_54 = fStack_5c * fVar9 + fStack_94;
    fStack_50 = fVar8 * fStack_5c + fStack_90;
    fStack_4c = fStack_40 * fStack_5c + fStack_8c;
    fStack_5c = fStack_3c * fStack_5c -
                (fVar9 * fStack_68 + fStack_40 * fStack_60 + fVar8 * fStack_64);
    fStack_68 = fStack_54 + fStack_78;
    fStack_64 = fStack_50 + fStack_74;
    fStack_60 = fStack_4c + fStack_70;
  }
  fStack_80 = 1.0 / SQRT(fStack_68 * fStack_68 +
                         fStack_64 * fStack_64 + fStack_60 * fStack_60 + fStack_5c * fStack_5c);
  fStack_88 = fStack_80 * fStack_68;
  fStack_7c = fStack_5c * fStack_80;
  fStack_84 = fStack_64 * fStack_80;
  fStack_80 = fStack_60 * fStack_80;
  fStack_68 = fStack_88;
  fStack_64 = fStack_84;
  fStack_60 = fStack_80;
  fStack_5c = fStack_7c;
  (**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x3c))((void *)(*(int *)((int)this + 0x10) + 0x34), &fStack_68);
  return;
}
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef local_c
#undef fStack_8
#undef DAT_0157c720
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#undef _DAT_0169a298
#undef _DAT_0169a29c
#undef _DAT_0169a2a0
#undef _DAT_0169a2a4
#undef _DAT_0169a2a8
#undef _DAT_0169a2ac
#define DAT_0157c720 (*(int *)GIMG(0x157c720))
#define DAT_0169a28c (*(undefined4 *)GIMG(0x169a28c))
#define DAT_0169a290 (*(uint *)GIMG(0x169a290))
#define DAT_0169a294 (*(uint *)GIMG(0x169a294))

// FUN_00ca5b10 @ 0x00ca5b10 (SporeApp(V2).c:1393699) [ci_lift, frame, vcall_this]
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#undef _DAT_0157d298
#undef _DAT_01699ac4
#undef _DAT_0169a298
#undef _DAT_0169a29c
#undef _DAT_0169a2a0
#undef _DAT_0169a2a4
#undef _DAT_0169a2a8
#undef _DAT_0169a2ac
#define DAT_0169a28c (*(float *)GIMG(0x169a28c))
#define DAT_0169a290 (*(float *)GIMG(0x169a290))
#define DAT_0169a294 (*(float *)GIMG(0x169a294))
#define _DAT_0157d298 (*(undefined4 *)GIMG(0x157d298))
#define _DAT_01699ac4 (*(undefined4 *)GIMG(0x1699ac4))
#define _DAT_0169a298 (*(undefined4 *)GIMG(0x169a298))
#define _DAT_0169a29c (*(undefined4 *)GIMG(0x169a29c))
#define _DAT_0169a2a0 (*(undefined4 *)GIMG(0x169a2a0))
#define _DAT_0169a2a4 (*(undefined4 *)GIMG(0x169a2a4))
#define _DAT_0169a2a8 (*(undefined4 *)GIMG(0x169a2a8))
#define _DAT_0169a2ac (*(undefined4 *)GIMG(0x169a2ac))
void FUN_00ca5b10_ghidra(void *this, undefined4 param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x98);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if ((_DAT_01699ac4 & 1) == 0) {
    DAT_01699ac0 = DAT_0169a280 * 2.0;
    _DAT_01699ac4 = _DAT_01699ac4 | 1;
  }
  (**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x10) + 0x34), &local_24);
  pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x10) + 0x34));
  fStack_34 = *pfVar4;
  fStack_30 = 1.0 / SQRT(fStack_34 * fStack_34 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                         1e-08);
  fStack_34 = fStack_34 * fStack_30;
  fStack_2c = fStack_30 * pfVar4[2];
  fStack_30 = fStack_30 * pfVar4[1];
  fStack_1c = local_24 * fStack_2c - fStack_20 * fStack_30;
  fStack_18 = fStack_20 * fStack_34 - fStack_2c * fStack_28;
  fStack_14 = fStack_30 * fStack_28 - local_24 * fStack_34;
  fStack_40 = fStack_14 * fStack_30 - fStack_18 * fStack_2c;
  fStack_3c = fStack_2c * fStack_1c - fStack_14 * fStack_34;
  fStack_38 = fStack_18 * fStack_34 - fStack_30 * fStack_1c;
  pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x10) + 0x34));
  pfVar4 = (float *)FUN_0059aed0(&fStack_8c,(float *)&DAT_0169a298,pfVar4);
  fStack_7c = *pfVar4;
  fStack_78 = pfVar4[1];
  fStack_74 = pfVar4[2];
  FUN_0069b760(&fStack_40,&fStack_28,&fStack_1c);
  fVar5 = (float10)ghidra_CIfmod();
  fVar7 = (float)fVar5;
  if (fVar5 <= (float10)DAT_0157c728) {
    if (fVar7 < -DAT_0157c728) {
      fVar7 = fVar7 + DAT_0169a280;
    }
  }
  else {
    fVar7 = fVar7 - DAT_0169a280;
  }
  fVar8 = fStack_40 * fStack_7c + fStack_74 * fStack_38 + fStack_78 * fStack_3c;
  fStack_98 = fStack_7c - fVar8 * fStack_40;
  fStack_94 = fStack_78 - fStack_3c * fVar8;
  fStack_90 = fStack_74 - fStack_38 * fVar8;
  FUN_0069b760(&fStack_1c,&fStack_98,&fStack_40);
  fVar5 = (float10)ghidra_CIfmod();
  fVar8 = (float)fVar5;
  if (fVar5 <= (float10)DAT_0157c728) {
    if (fVar8 < -DAT_0157c728) {
      fVar8 = fVar8 + DAT_0169a280;
    }
  }
  else {
    fVar8 = fVar8 - DAT_0169a280;
  }
  FUN_0069b760(&fStack_40,&fStack_28,&fStack_34);
  fVar5 = (float10)ghidra_CIfmod();
  fStack_44 = (float)fVar5;
  if (fVar5 <= (float10)DAT_0157c728) {
    if (fStack_44 < -DAT_0157c728) {
      fStack_44 = fStack_44 + DAT_0169a280;
    }
  }
  else {
    fStack_44 = fStack_44 - DAT_0169a280;
  }
  FUN_00ca1dc0(this,(float *)((int)this + 0x20),*(float *)((int)this + 0xd0) + _DAT_0157d298,
               afStack_10,(uint *)&fStack_98);
  fVar9 = fStack_98 * fStack_34 + fStack_94 * fStack_30 + fStack_90 * fStack_2c;
  fStack_98 = fStack_98 - fVar9 * fStack_34;
  fStack_94 = fStack_94 - fStack_30 * fVar9;
  fStack_90 = fStack_90 - fStack_2c * fVar9;
  FUN_0069b760(&fStack_40,&fStack_98,&fStack_34);
  fVar5 = (float10)ghidra_CIfmod();
  fVar9 = (float)fVar5;
  if (fVar5 <= (float10)DAT_0157c728) {
    if (fVar9 < -DAT_0157c728) {
      fVar9 = fVar9 + DAT_0169a280;
    }
  }
  else {
    fVar9 = fVar9 - DAT_0169a280;
  }
  FUN_0069b840(fVar7,0.0,DAT_0169a278 * param_3);
  fVar5 = (float10)ghidra_CIfmod();
  fVar7 = (float)fVar5;
  if ((float10)3.1415927 <= fVar5) {
    fVar7 = fVar7 - DAT_0157c710;
  }
  FUN_0069b840(fVar8,0.0,DAT_0169a27c * param_3);
  fVar5 = (float10)ghidra_CIfmod();
  fVar8 = (float)fVar5;
  if ((float10)3.1415927 <= fVar5) {
    fVar8 = fVar8 - DAT_0157c710;
  }
  FUN_0069b840(fStack_44,fVar9,DAT_01699ac0 * param_3);
  fVar5 = (float10)ghidra_CIfmod();
  fVar9 = (float)fVar5;
  if ((float10)3.1415927 <= fVar5) {
    fVar9 = fVar9 - DAT_0157c710;
  }
  pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x10) + 0x34));
  fVar5 = (float10)0.5;
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  fStack_64 = pfVar4[3];
  fVar12 = fVar2;
  fVar13 = fVar3;
  fVar11 = fVar1;
  if (fVar9 != 0.0) {
    fVar6 = (float10)fsin((float10)fVar9 * fVar5);
    fVar10 = (float)fVar6;
    fVar6 = (float10)fcos((float10)fVar9 * fVar5);
    fVar9 = fVar10 * _DAT_0169a2a4;
    fStack_4c = fVar10 * _DAT_0169a2ac;
    fVar10 = fVar10 * _DAT_0169a2a8;
    fStack_98 = fStack_4c * fVar2 - fVar10 * fVar3;
    fStack_94 = fVar3 * fVar9 - fStack_4c * fVar1;
    fStack_90 = fVar10 * fVar1 - fVar2 * fVar9;
    fStack_48 = (float)fVar6;
    fStack_7c = fStack_48 * fVar1;
    fStack_74 = fStack_48 * fVar3;
    fStack_78 = fStack_48 * fVar2;
    fStack_60 = fStack_64 * fVar9 + fStack_7c;
    fStack_5c = fVar10 * fStack_64 + fStack_78;
    fStack_58 = fStack_4c * fStack_64 + fStack_74;
    fVar11 = fStack_60 + fStack_98;
    fVar12 = fStack_5c + fStack_94;
    fVar13 = fStack_58 + fStack_90;
    fStack_64 = fStack_48 * fStack_64 - (fStack_4c * fVar3 + fVar10 * fVar2 + fVar9 * fVar1);
  }
  fStack_70 = fVar11;
  fStack_6c = fVar12;
  fStack_68 = fVar13;
  if (fVar7 != 0.0) {
    fVar6 = (float10)fsin((float10)fVar7 * fVar5);
    fVar9 = (float)fVar6;
    fVar6 = (float10)fcos((float10)fVar7 * fVar5);
    fVar7 = fVar9 * _DAT_0169a298;
    fStack_4c = fVar9 * _DAT_0169a2a0;
    fVar9 = fVar9 * _DAT_0169a29c;
    fStack_7c = fStack_4c * fVar12 - fVar9 * fVar13;
    fStack_78 = fVar13 * fVar7 - fStack_4c * fVar11;
    fStack_74 = fVar9 * fVar11 - fVar12 * fVar7;
    fStack_48 = (float)fVar6;
    fStack_98 = fStack_48 * fVar11;
    fStack_90 = fStack_48 * fVar13;
    fStack_94 = fStack_48 * fVar12;
    fStack_60 = fStack_64 * fVar7 + fStack_98;
    fStack_5c = fVar9 * fStack_64 + fStack_94;
    fStack_58 = fStack_4c * fStack_64 + fStack_90;
    fStack_70 = fStack_60 + fStack_7c;
    fStack_6c = fStack_5c + fStack_78;
    fStack_68 = fStack_58 + fStack_74;
    fStack_64 = fStack_48 * fStack_64 - (fStack_4c * fVar13 + fVar9 * fVar12 + fVar7 * fVar11);
  }
  if (fVar8 != 0.0) {
    fVar6 = (float10)fsin(fVar5 * (float10)fVar8);
    fVar7 = (float)fVar6;
    fVar5 = (float10)fcos(fVar5 * (float10)fVar8);
    fVar8 = fVar7 * DAT_0169a28c;
    fStack_4c = fVar7 * DAT_0169a294;
    fVar7 = fVar7 * DAT_0169a290;
    fStack_7c = fStack_4c * fStack_6c - fVar7 * fStack_68;
    fStack_78 = fStack_68 * fVar8 - fStack_4c * fStack_70;
    fStack_74 = fVar7 * fStack_70 - fStack_6c * fVar8;
    fStack_48 = (float)fVar5;
    fStack_98 = fStack_48 * fStack_70;
    fStack_90 = fStack_48 * fStack_68;
    fStack_94 = fStack_48 * fStack_6c;
    fStack_60 = fStack_64 * fVar8 + fStack_98;
    fStack_5c = fVar7 * fStack_64 + fStack_94;
    fStack_58 = fStack_4c * fStack_64 + fStack_90;
    fStack_64 = fStack_48 * fStack_64 -
                (fVar8 * fStack_70 + fStack_4c * fStack_68 + fVar7 * fStack_6c);
    fStack_70 = fStack_60 + fStack_7c;
    fStack_6c = fStack_5c + fStack_78;
    fStack_68 = fStack_58 + fStack_74;
  }
  fStack_84 = 1.0 / SQRT(fStack_70 * fStack_70 +
                         fStack_6c * fStack_6c + fStack_68 * fStack_68 + fStack_64 * fStack_64);
  fStack_8c = fStack_84 * fStack_70;
  fStack_80 = fStack_64 * fStack_84;
  fStack_88 = fStack_6c * fStack_84;
  fStack_84 = fStack_68 * fStack_84;
  fStack_70 = fStack_8c;
  fStack_6c = fStack_88;
  fStack_68 = fStack_84;
  fStack_64 = fStack_80;
  (**(code **)(*(int *)(*(int *)((int)this + 0x10) + 0x34) + 0x3c))((void *)(*(int *)((int)this + 0x10) + 0x34), &fStack_70);
  return;
}
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef DAT_0169a28c
#undef DAT_0169a290
#undef DAT_0169a294
#undef _DAT_0157d298
#undef _DAT_01699ac4
#undef _DAT_0169a298
#undef _DAT_0169a29c
#undef _DAT_0169a2a0
#undef _DAT_0169a2a4
#undef _DAT_0169a2a8
#undef _DAT_0169a2ac
#define DAT_0169a28c (*(undefined4 *)GIMG(0x169a28c))
#define DAT_0169a290 (*(uint *)GIMG(0x169a290))
#define DAT_0169a294 (*(uint *)GIMG(0x169a294))

// FUN_00ca6db0 @ 0x00ca6db0 (SporeApp(V2).c:1394209) [vcall_this]
void FUN_00ca6db0(void *param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  
  iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
  piVar4 = (int *)((int)param_1 + 0xb00);
  piVar3 = (int *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
  FUN_00d9a290(iVar2,*(int **)((int)param_1 + 0x18),piVar3,piVar4);
  this = (void *)FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),(int)param_1);
  FUN_00bfc470((void *)((int)param_1 + 0x508),*(undefined1 *)((int)this + 1));
  iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
  if (0 < iVar2) {
    piVar4 = FUN_00b18530((int)param_1);
    uVar5 = FUN_00f25080(this,iVar2 * 0x4e0 + -0x4e0 + piVar4[0x1c]);
    if ((char)uVar5 != '\0') {
      FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xaf0) + 8),1,0,0x7f7fffff,(int *)0x0);
    }
  }
  puVar1 = (uint *)(*(int *)((int)param_1 + 0xaf0) + 0x5fc);
  *puVar1 = *puVar1 & 0xffff83ff;
  switch(*(undefined4 *)((int)this + 0x4ac)) {
  case 1: ;
    puVar1 = (uint *)(*(int *)((int)param_1 + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x2000;
    break;
  case 2: ;
    puVar1 = (uint *)(*(int *)((int)param_1 + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x800;
    break;
  case 3: ;
    puVar1 = (uint *)(*(int *)((int)param_1 + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x1000;
    break;
  case 4: ;
    puVar1 = (uint *)(*(int *)((int)param_1 + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x4000;
    break;
  case 5: ;
    puVar1 = (uint *)(*(int *)((int)param_1 + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x400;
  }
  (**(code **)(*(int *)((int)param_1 + 0x34) + 0xf4))((void *)((int)param_1 + 0x34));
  *(undefined4 *)((int)param_1 + 0x2a0) = *(undefined4 *)((int)this + 0x484);
  pfVar6 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
  FUN_00ca33b0(param_1,pfVar6);
  *(undefined1 *)((int)param_1 + 0xafc) = 1;
  return;
}

// FUN_00ca6ff0 @ 0x00ca6ff0 (SporeApp(V2).c:1394298) [code_label, frame, vcall_this]
void FUN_00ca6ff0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0137e8e0();
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  lVar6 = FUN_00bc3190((int)this + 0xc88);
  if (((int)((ulonglong)lVar6 >> 0x20) != 0) || (1000 < (uint)lVar6)) {
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_10 = 0x354b9e8;
    local_30 = 0xffff0000;
    local_38 = this;
    piVar2 = (int *)GetServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_10,&local_40,0);
    FUN_00bc3130((int)this + 0xc88);
    *(undefined1 *)((int)this + 0xbcc) = 1;
    FUN_00421cf0(&local_40);
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    if ((*(uint *)(*(int *)((int)this + 0xaf0) + 0x5fc) & 0x3000) != 0) {
      lVar6 = FUN_00bc3190((int)this + 0xca8);
      if (((int)((ulonglong)lVar6 >> 0x20) != 0) || (10000 < (uint)lVar6)) {
        FUN_00bc3130((int)this + 0xca8);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
          FUN_00435ed0(*(undefined4 *)(&DAT_01474b08 + *(int *)((int)this + 0xb20) * 4),uVar4);
          return;
        }
        FUN_00435ed0(*(undefined4 *)(&DAT_01474b08 + *(int *)((int)this + 0xb20) * 4),0);
        return;
      }
    }
  }
  else {
    cVar1 = (**(code **)(*(int *)((int)this + 0x34) + 0x58))((void *)((int)this + 0x34));
    if (cVar1 != '\0') {
      lVar6 = FUN_00bc3190((int)this + 0xca8);
      if (((int)((ulonglong)lVar6 >> 0x20) != 0) || (60000 < (uint)lVar6)) {
        FUN_00bc3130((int)this + 0xca8);
        if (param_1 != (int *)0x0) {
          iVar5 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), &LAB_0137e8e0);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xb20) == 1)) {
            uVar4 = FUN_00435e90();
            FUN_00435ed0(*(undefined4 *)(&DAT_01474afc + *(int *)((int)this + 0xb20) * 4),uVar4);
            return;
          }
        }
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 == (int *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
        }
        FUN_00435ed0(*(undefined4 *)(&DAT_01474af0 + *(int *)((int)this + 0xb20) * 4),uVar4);
      }
    }
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8

// FUN_00ca75a0 @ 0x00ca75a0 (SporeApp(V2).c:1394531) [vcall_this]
void FUN_00ca75a0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 6) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00ca7690 @ 0x00ca7690 (SporeApp(V2).c:1394553) [vcall_this]
void FUN_00ca7690(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar3; piVar5 = piVar5 + 1) {
    uVar4 = 0;
    if ((int *)*piVar5 != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)*piVar5 + 0x5c))((void *)(*piVar5), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00ca7703. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ca7710 @ 0x00ca7710 (SporeApp(V2).c:1394585)
void FUN_00ca7710(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    }
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    do_move_start_790740(piVar2,piVar1,piVar4);
    do_move_commit_78dcc0(piVar2,piVar1,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + (*(int *)((int)this + 4) - iVar3 >> 4) * 4;
    *(int **)((int)this + 8) = piVar4 + param_1 * 4;
  }
  return;
}

// FUN_00ca81d0 @ 0x00ca81d0 (SporeApp(V2).c:1394969) [vcall_this, vcall_this_var]
#undef PTR_s_water_01565b2c
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))
void FUN_00ca81d0(void *this, int *param_1, double param_2_, int param_3)
{
  float param_2 = (float)param_2_;
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  void *this_00;
  undefined **ppuVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  FUN_00ca72a0((int)this);
  puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  *(undefined4 *)((int)this + 0x1dc) = *puVar2;
  *(undefined4 *)((int)this + 0x1e0) = puVar2[1];
  *(undefined4 *)((int)this + 0x1e4) = puVar2[2];
  *(int *)((int)this + 0x1e8) = *param_1;
  *(int *)((int)this + 0x1ec) = param_1[1];
  iVar8 = param_1[2];
  *(float *)((int)this + 500) = param_2;
  *(int *)((int)this + 0x1f0) = iVar8;
  *(int *)((int)this + 0x1f8) = param_3;
  *(undefined4 *)((int)this + 0x2a4) = 4;
  *(int *)((int)this + 0xd34) = *param_1;
  *(int *)((int)this + 0xd38) = param_1[1];
  *(int *)((int)this + 0xd3c) = param_1[2];
  pcVar1 = *(code **)(*(int *)this + 0xc);
  *(undefined4 *)((int)this + 0xd30) = 0;
  piVar3 = (int *)(*pcVar1)((void *)(this), 0x17f243b);
  if (piVar3 != (int *)0x0) {
    FUN_01021300();
    (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
  }
  if (*(int *)((int)this + 0xb1c) == 1) {
    ppuVar5 = &PTR_s_water_01565b2c;
  }
  else if (*(int *)((int)this + 0xb1c) == 2) {
    ppuVar5 = &PTR_DAT_01565b40;
  }
  else {
    ppuVar5 = &PTR_s_landAvoidCities_01565b54;
  }
  if ((char)param_3 != '\0') {
    (**(code **)(*(int *)((int)this + 0x34) + 0xc4))((void *)((int)this + 0x34), 0,0);
  }
  cVar6 = *(int *)((int)this + 0xbc8) == 1;
  iVar9 = *(int *)((int)this + 0xd24);
  iVar8 = (int)this + 0x108;
  iVar7 = (int)this + 0x4ec;
  piVar3 = param_1;
  piVar4 = (int *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  this_00 = (void *)FUN_00b3d290();
  FUN_00ac65d0(this_00,(int *)ppuVar5,piVar4,param_1,ghidra_p2f((void *)(piVar3)),param_2,iVar7,iVar8,cVar6,iVar9);
  *(undefined4 *)((int)this + 0xbc8) = 0;
  FUN_00bc3110((int)this + 0xba0);
  return;
}
#undef PTR_s_water_01565b2c
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))

// FUN_00ca8470 @ 0x00ca8470 (SporeApp(V2).c:1395091) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00ca8470_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  bool bVar5;
  undefined1 uVar6;
  wchar_t *pwVar7;
#define local_30 GHIDRA_FARR(int, [3], 0x30)
#define pwStack_24 GHIDRA_FVAR(wchar_t *, 0x24)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar6 = 1;
  if (*(int *)(param_3 + 8) != *(int *)(param_3 + 0x18)) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      FUN_00579a90(local_30,(short *)0x0);
      piVar1 = local_30;
    }
    else {
      piVar1 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar1);
    if (((bVar5) && (2 < (int)(local_30[2] - local_30[0] & 0xfffffffeU))) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar7 = local_20;
    if (local_20 == local_1c) {
      pwVar7 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar7);
    iVar2 = *(int *)(param_3 + 8);
    iVar3 = *(int *)(param_3 + 0x10);
    iVar4 = *(int *)(param_3 + 0x14);
    if (iVar2 == *(int *)(param_3 + 0x18)) {
      uVar6 = (undefined1)((uint)unaff_ESI >> 0x18);
    }
    else {
      do {
        uVar6 = (char)((uint)unaff_ESI >> 0x18) != '\0';
        iVar2 = iVar2 + 4;
        unaff_ESI = (uint)(byte)uVar6 << 0x18;
        if (iVar2 == iVar3) {
          iVar2 = *(int *)(iVar4 + 4);
          iVar4 = iVar4 + 4;
          iVar3 = iVar2 + 0x100;
        }
      } while (iVar2 != *(int *)(param_3 + 0x18));
    }
    pwVar7 = pwStack_24;
    if (pwStack_24 == local_20) {
      pwVar7 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar7);
    if ((2 < (int)((int)local_20 - (int)pwStack_24 & 0xfffffffeU)) && (pwStack_24 != (wchar_t *)0x0)
       ) {
      FUN_00f47380((int)pwStack_24);
    }
  }
  return uVar6;
}
#undef local_30
#undef pwStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00ca85c0 @ 0x00ca85c0 (SporeApp(V2).c:1395167) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00ca85c0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00ca86bc();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x18) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00ca86bc: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00ca86bc;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00ca8710 @ 0x00ca8710 (SporeApp(V2).c:1395241) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00ca8710_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00ca880c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x10) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00ca880c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00ca880c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00ca8860 @ 0x00ca8860 (SporeApp(V2).c:1395315)
void FUN_00ca8860(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00ca0cf0(piVar1,piVar2,piVar4);
    do_move_commit_7906f0(piVar1,piVar2,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x18) * 6;
    *(int **)((int)this + 8) = piVar4 + param_1 * 6;
  }
  return;
}

// FUN_00ca8920 @ 0x00ca8920 (SporeApp(V2).c:1395348) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00ca8920_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  while( true ) {
    while (uVar2 = FUN_00c9f490(&stack0x00000010,(int *)*param_1,param_3), (char)uVar2 != '\0') {
      param_1 = param_1 + 1;
    }
    uVar2 = FUN_00c9f490(&stack0x00000010,param_3,(int *)param_2[-1]);
    cVar1 = (char)uVar2;
    piVar3 = param_2;
    while (param_2 = piVar3 + -1, cVar1 != '\0') {
      uVar2 = FUN_00c9f490(&stack0x00000010,param_3,(int *)piVar3[-2]);
      piVar3 = param_2;
      cVar1 = (char)uVar2;
    }
    if (param_2 <= param_1) break;
    FUN_00ca1010(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 100))((void *)(param_3));
  }
  return param_1;
}

// FUN_00ca95a0 @ 0x00ca95a0 (SporeApp(V2).c:1395433)
undefined4 * FUN_00ca95a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ca7ef0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cVehicle_UpdateEventStates @ 0x00ca96b0 (SporeApp(V2).c:1395465) [frame]
void SP_cVehicle_UpdateEventStates(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  char cVar2;
  longlong lVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  if (*(char *)(param_1 + 0xbcc) != '\0') {
    lVar3 = FUN_00bc3190(param_1 + 0xc88);
    if (((int)((ulonglong)lVar3 >> 0x20) != 0) || (0xc1c < (uint)lVar3)) {
      *(undefined1 *)(param_1 + 0xbcc) = 0;
    }
  }
  if (*(char *)(param_1 + 0xbd1) != '\0') {
    lVar3 = FUN_00bc3190(param_1 + 0xbd8);
    if (((int)((ulonglong)lVar3 >> 0x20) != 0) || (0x9c4 < (uint)lVar3)) {
      *(undefined1 *)(param_1 + 0xbd1) = 0;
      puVar1 = *(undefined4 **)(param_1 + 0xb44);
      local_4 = 0x19;
      if (puVar1 + 1 == *(undefined4 **)(param_1 + 0xb4c)) {
        FUN_01045370((void *)(param_1 + 0xb2c),&local_4);
      }
      else {
        *(undefined4 **)(param_1 + 0xb44) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0x19;
        }
      }
    }
  }
  cVar2 = FUN_00feba90(param_1 + 0xbf8);
  if (cVar2 != '\0') {
    lVar3 = FUN_00bc3190(param_1 + 0xbf8);
    if (((int)((ulonglong)lVar3 >> 0x20) != 0) || (5000 < (uint)lVar3)) {
      FUN_00ca8180(param_1);
      return;
    }
  }
  return;
}
#undef local_4

// FUN_00ca97a0 @ 0x00ca97a0 (SporeApp(V2).c:1395510) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00ca97a0_ghidra(void *this, int *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int iVar1;
  undefined *puVar2;
  float10 fVar3;
  
  if (*(int *)((int)this + 0xb1c) == 2) {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c10) {
      iVar1 = *(int *)((int)this + 0x34);
      fVar3 = (float10)(**(code **)(iVar1 + 0x74))(0);
      fVar3 = (float10)(**(code **)(*(int *)((int)this + 0x34) + 0x74))
                                 ((void *)((int)this + 0x34), (float)(fVar3 + (float10)param_3));
      (**(code **)(iVar1 + 0xe0))(param_1,(float)(fVar3 + (float10)param_2));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  FUN_00ca81d0(this,param_1,param_2,(int)param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ca9b00 @ 0x00ca9b00 (SporeApp(V2).c:1395534) [vcall_this]
int * FUN_00ca9b00(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = do_copy_7907b0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 6) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 2) - (iVar3 >> 0x1f)) * 0x18;
  return param_1;
}

// FUN_00ca9b70 @ 0x00ca9b70 (SporeApp(V2).c:1395555)
void FUN_00ca9b70(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    if (piVar1 != (int *)0x0) {
      sym_0tVehicleOrders_78fcc0(piVar1,piVar1 + -6);
    }
    FUN_00ca0e10((int)param_1,(int)(*(int **)((int)this + 4) + -6),*(int **)((int)this + 4));
    SP_tVehicleOrders_operator(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00ca9c28;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00ca9c28: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00ca0cf0(piVar1,param_1,local_8);
  do_move_commit_7906f0(piVar1,param_1,(int)local_8);
  if (this_00 != (int *)0x0) {
    sym_0tVehicleOrders_78fcc0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00ca0cf0(param_1,piVar1,this_00 + 6);
  do_move_commit_7906f0(param_1,piVar1,(int)(this_00 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_00ca9cc0 @ 0x00ca9cc0 (SporeApp(V2).c:1395612) [vcall_this]
void FUN_00ca9cc0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = do_copy_7908d0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 4) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return;
}

// FUN_00ca9d20 @ 0x00ca9d20 (SporeApp(V2).c:1395631) [vcall_this]
void FUN_00ca9d20(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 4;
    }
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)piVar1[-4];
      *piVar1 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar1[1] = piVar1[-3];
      piVar1[2] = piVar1[-2];
      *(char *)(piVar1 + 3) = (char)piVar1[-1];
    }
    FUN_00ca0ef0((int)param_1,(int)(*(int **)((int)this + 4) + -4),*(int **)((int)this + 4));
    sym_4tWeaponInfo(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00ca9de2;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 << 4,"Simulator",0);
LAB_00ca9de2: ;
  piVar1 = *(int **)this;
  piVar3 = do_move_start_790740(piVar1,param_1,local_8);
  do_move_commit_78dcc0(piVar1,param_1,(int)local_8);
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)*param_2;
    *piVar3 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3[1] = param_2[1];
    piVar3[2] = param_2[2];
    *(char *)(piVar3 + 3) = (char)param_2[3];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar4 = do_move_start_790740(param_1,piVar1,piVar3 + 4);
  do_move_commit_78dcc0(param_1,piVar1,(int)(piVar3 + 4));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar4;
  *(int **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_00cac710 @ 0x00cac710 (SporeApp(V2).c:1396711) [ci_lift]
void FUN_00cac710_ghidra(int param_1)
{
  if (((*(char *)(param_1 + 0xd10) == '\0') && (*(int *)(param_1 + 0xd0) != 0)) &&
     ((*(uint *)(*(int *)(param_1 + 0xd0) + 4) >> 0x12 & 1) == 0)) {
    *(undefined1 *)(param_1 + 0xd10) = 1;
    FUN_00caa980(param_1);
    return;
  }
  return;
}

// FUN_00cac740 @ 0x00cac740 (SporeApp(V2).c:1396725) [code_label, frame, regvars, vcall_this]
uint FUN_00cac740(void *this, double param_1_, double param_2_, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0xe0);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint in_EAX;
  void *pvVar5;
  char *pcVar6;
  undefined4 *puVar7;
  float *pfVar8;
  uint uVar9;
  int *piVar10;
  float *pfVar11;
  undefined *puVar12;
  int *piVar13;
  bool bVar14;
  float fVar15;
#define local_e0 GHIDRA_FVAR(void *, 0xe0)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define pfStack_b0 GHIDRA_FVAR(float *, 0xb0)
#define pfStack_ac GHIDRA_FVAR(float *, 0xac)
#define pfStack_a8 GHIDRA_FVAR(float *, 0xa8)
#define auStack_9c GHIDRA_FARR(undefined1, [60], 0x9c)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if (*(int *)((int)this + 0xd24) == 0) {
    return in_EAX & 0xffffff00;
  }
  local_e0 = (void *)0x0;
  local_bc = 3.4028235e+38;
  pvVar5 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  piVar10 = *(int **)(pcVar6 + 4);
  piVar13 = *(int **)(pcVar6 + 8);
  local_b4 = piVar13;
  if (piVar10 != piVar13) {
    do {
      pvVar5 = (void *)*piVar10;
      if (((pvVar5 != this) && (*(int *)((int)pvVar5 + 0xd24) == *(int *)((int)this + 0xd24))) &&
         (*(int *)((int)pvVar5 + 0xb1c) == *(int *)((int)this + 0xb1c))) {
        puVar7 = (undefined4 *)FUN_00c41ec0((int)pvVar5 + 0x34);
        if (puVar7[0x17] != 0) {
          pfVar8 = (float *)FUN_00c421f0((int)pvVar5 + 0x34);
          fVar1 = SQRT((*pfVar8 - param_1) * (*pfVar8 - param_1) +
                       (pfVar8[2] - param_3) * (pfVar8[2] - param_3) +
                       (pfVar8[1] - param_2) * (pfVar8[1] - param_2));
          if ((((param_4 < fVar1) && (fVar1 < param_5)) || ((param_4 == 0.0 && (fVar1 < 128.0)))) &&
             (pfVar8 = (float *)*puVar7, pfVar8 != (float *)puVar7[1])) {
            local_c8 = *pfVar8;
            local_c4 = pfVar8[1];
            local_c0 = pfVar8[2];
            uVar9 = FUN_00c9e960(this,&local_c8);
            if ((char)uVar9 != '\0') {
              pfVar8 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
              fVar1 = SQRT((local_c0 - pfVar8[2]) * (local_c0 - pfVar8[2]) +
                           (local_c4 - pfVar8[1]) * (local_c4 - pfVar8[1]) +
                           (local_c8 - *pfVar8) * (local_c8 - *pfVar8));
              if ((fVar1 < local_bc) && (fVar1 < 64.0)) {
                local_e0 = pvVar5;
                local_bc = fVar1;
              }
            }
          }
        }
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 != local_b4);
    piVar13 = (int *)0x0;
    if (local_e0 != (void *)0x0) {
      piVar10 = (int *)FUN_00c41ec0((int)local_e0 + 0x34);
      FUN_00b45c10(&pfStack_b0,piVar10);
      FUN_00ac1ff0(auStack_9c,piVar10 + 5);
      pfVar8 = pfStack_ac;
      iStack_60 = piVar10[0x14];
      iStack_5c = piVar10[0x15];
      iStack_58 = piVar10[0x16];
      iStack_54 = piVar10[0x17];
      iStack_50 = piVar10[0x18];
      iStack_4c = piVar10[0x19];
      iStack_48 = piVar10[0x1a];
      iStack_44 = piVar10[0x1b];
      iStack_40 = piVar10[0x1c];
      if (param_4 == 0.0) {
        fStack_3c = param_1;
        fStack_38 = param_2;
        fStack_34 = param_3;
        uStack_30 = 0x3f800000;
        uStack_2c = 0;
        uStack_4 = 0;
        if (pfStack_ac < pfStack_a8) {
          pfVar11 = pfStack_ac + 0xf;
          bVar14 = pfStack_ac != (float *)0x0;
          pfStack_ac = pfVar11;
          if (bVar14) {
            FUN_00ac1ff0(pfVar8,&fStack_3c);
          }
        }
        else {
          FUN_00ac45e0(&pfStack_b0,pfStack_ac,&fStack_3c);
        }
      }
      pfVar4 = pfStack_ac;
      pfVar8 = pfStack_b0;
      local_e0 = (void *)0x7f7fffff;
      pfVar11 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
      fVar1 = *pfVar11;
      fVar2 = pfVar11[1];
      fVar3 = pfVar11[2];
      pfVar11 = pfVar8;
      for (; pfVar8 != pfVar4; pfVar8 = pfVar8 + 0xf) {
        local_c0 = pfVar8[2];
        local_c8 = *pfVar8;
        local_c4 = pfVar8[1];
        fVar15 = (local_c8 - fVar1) * (local_c8 - fVar1) + (local_c0 - fVar3) * (local_c0 - fVar3) +
                 (local_c4 - fVar2) * (local_c4 - fVar2);
        if ((fVar15 < ghidra_p2f((void *)(local_e0))) &&
           (puVar12 = FUN_00ca0170(this,&local_c8), (char)puVar12 == '\0')) {
          pfVar11 = pfVar8;
          local_e0 = (void *)ghidra_f2p(fVar15);
        }
      }
      if (pfVar11 != pfStack_b0) {
        FUN_00ac4570(&pfStack_b0,pfStack_b0,pfVar11);
      }
      (**(code **)(*(int *)((int)this + 0x34) + 0xdc))((void *)((int)this + 0x34), &pfStack_b0);
      if ((local_b4 != (int *)0x0) && (local_b4[-1] != 0)) {
        local_b4 = (int *)FUN_00f47380((int)local_b4);
      }
      return CONCAT31((int3)((uint)local_b4 >> 8),1);
    }
  }
  return (uint)piVar13 & 0xffffff00;
}
#undef local_e0
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b4
#undef pfStack_b0
#undef pfStack_ac
#undef pfStack_a8
#undef auStack_9c
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_4

// FUN_00cacbe0 @ 0x00cacbe0 (SporeApp(V2).c:1396882) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00cacbe0_ghidra(void *param_1)
{
  undefined4 uVar1;
  void *this;
  float10 fVar2;
  int iVar3;
  
  if ((*(byte *)((int)param_1 + 0x2a4) & 4) != 0) {
    uVar1 = FUN_00cac740(param_1,*(float *)((int)param_1 + 0xc3c),*(float *)((int)param_1 + 0xc40),
                         *(float *)((int)param_1 + 0xc44),*(float *)((int)param_1 + 0xc48),
                         *(float *)((int)param_1 + 0xc4c));
    if ((char)uVar1 != '\0') {
      iVar3 = *(int *)((int)param_1 + 0x34);
      uVar1 = 0;
      fVar2 = FUN_00c9f380((int)param_1);
      (**(code **)(iVar3 + 0xc4))((float)fVar2,uVar1);
      iVar3 = (int)param_1 + 0x108;
      this = (void *)FUN_00b3d290();
      FUN_00ac4ef0(this,iVar3);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cadb00 @ 0x00cadb00 (SporeApp(V2).c:1397569) [vcall_this]
void FUN_00cadb00(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x820;
  iVar2 = 7;
  do {
    piVar1 = (int *)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar3 = 7;
  do {
    sys_gui();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

// FUN_00cadb50 @ 0x00cadb50 (SporeApp(V2).c:1397596) [vcall_this]
void FUN_00cadb50(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  memset(param_1,0,0x800);
  piVar2 = (int *)((int)param_1 + 0x800);
  iVar3 = 8;
  do {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar2 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00cadb90 @ 0x00cadb90 (SporeApp(V2).c:1397620) [ci_lift, unknown_ret]
undefined4 FUN_00cadb90_ghidra(float *param_1, float *param_2, void *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar6 = FUN_00c9ffd0(param_3,param_2);
  fVar4 = (float)fVar6;
  fVar1 = *param_2;
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = fVar1 * fVar5 * fVar4;
  param_1[1] = fVar5 * fVar2 * fVar4;
  param_1[2] = fVar5 * fVar3 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cadc20 @ 0x00cadc20 (SporeApp(V2).c:1397644) [ci_lift, regvars, vcall_this]
uint FUN_00cadc20_ghidra(undefined4 *param_1, int param_2, float *param_3, int *param_4)
{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar5;
  
  if (*param_4 == param_4[1]) {
    fVar1 = (float)param_4[8];
    fVar5 = fVar1 + (float)param_4[0x18] + 100.0;
    if ((*(byte *)(param_2 + 0x2a4) & 4) == 0) {
      if (fVar5 * fVar5 <
          ((float)param_4[7] - param_3[2]) * ((float)param_4[7] - param_3[2]) +
          ((float)param_4[5] - *param_3) * ((float)param_4[5] - *param_3) +
          ((float)param_4[6] - param_3[1]) * ((float)param_4[6] - param_3[1])) {
        iVar2 = param_4[0x14];
        iVar3 = param_4[0x17];
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        (**(code **)(*(int *)(param_2 + 0x34) + 0xe4))((void *)(param_2 + 0x34), param_4 + 5,fVar1);
        uVar4 = FUN_00c41ec0(param_2 + 0x34);
        *(undefined4 *)(uVar4 + 0x50) = unaff_EDI;
        *(int *)(uVar4 + 0x5c) = iVar3;
        *(undefined4 *)(uVar4 + 0x54) = unaff_ESI;
        *(int *)(uVar4 + 0x60) = param_2;
        *(int *)(uVar4 + 0x58) = iVar2;
        return uVar4 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)param_4 >> 8),1);
}

// FUN_00cadd50 @ 0x00cadd50 (SporeApp(V2).c:1397684) [frame, vcall_this]
void FUN_00cadd50(int param_1, void *param_2, int param_3, int param_4_, double param_5_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  float param_5 = (float)param_5_;
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((param_5 < *(float *)(param_3 + 0x68)) && ((*(byte *)((int)param_2 + 0x2a4) & 0xb) == 0)) {
    *(undefined4 *)(param_3 + 0x6c) = 0;
    return;
  }
  fVar4 = *(float *)(param_1 + 0x10) + *(float *)(param_3 + 0x6c);
  *(float *)(param_3 + 0x6c) = fVar4;
  if (0.25 < fVar4) {
    pfVar2 = (float *)(param_3 + 0x14);
    pfVar1 = (float *)FUN_00cadb90(&local_18,pfVar2,param_2);
    *pfVar2 = *pfVar1;
    *(float *)(param_3 + 0x18) = pfVar1[1];
    *(float *)(param_3 + 0x1c) = pfVar1[2];
    if (8.0 < *(float *)(param_3 + 0x6c)) {
      if ((param_4 == '\0') || (*(int *)(param_3 + 0x5c) != 3)) {
        *(uint *)((int)param_2 + 0x2a4) = *(uint *)((int)param_2 + 0x2a4) | 1;
        return;
      }
      fVar3 = (float10)(**(code **)(*(int *)((int)param_2 + 0x34) + 0x74))((void *)((int)param_2 + 0x34));
      fVar4 = (float)fVar3;
      local_18 = *pfVar2 + *(float *)(param_3 + 0x50) * fVar4;
      fStack_14 = *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x54) * fVar4;
      fStack_10 = *(float *)(param_3 + 0x1c) + *(float *)(param_3 + 0x58) * fVar4;
      pfVar2 = (float *)(**(code **)(*(int *)((int)param_2 + 0x34) + 0x2c))((void *)((int)param_2 + 0x34));
      local_18 = local_18 - *pfVar2;
      fStack_14 = fStack_14 - pfVar2[1];
      fStack_10 = fStack_10 - pfVar2[2];
      pfVar2 = FUN_00449c20(afStack_c,&local_18);
      *(float *)(param_3 + 0x50) = *pfVar2;
      *(float *)(param_3 + 0x54) = pfVar2[1];
      *(float *)(param_3 + 0x58) = pfVar2[2];
      *(uint *)((int)param_2 + 0x2a4) = *(uint *)((int)param_2 + 0x2a4) & 0xfffffff4;
    }
  }
  return;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00caded0 @ 0x00caded0 (SporeApp(V2).c:1397734) [ci_lift, unknown_ret]
#undef DAT_0169a37c
#undef DAT_0169a380
#undef DAT_0169a384
#define DAT_0169a37c (*(float *)GIMG(0x169a37c))
#define DAT_0169a380 (*(float *)GIMG(0x169a380))
#define DAT_0169a384 (*(float *)GIMG(0x169a384))
undefined4 FUN_00caded0_ghidra(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0147511c;
  param_1[2] = &PTR_LAB_0147510c;
  param_1[4] = 0;
  param_1[5] = DAT_0169a37c;
  param_1[6] = DAT_0169a380;
  param_1[7] = DAT_0169a384;
  param_1[8] = DAT_0169a37c;
  param_1[9] = DAT_0169a380;
  param_1[10] = DAT_0169a384;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169a37c
#undef DAT_0169a380
#undef DAT_0169a384
#define DAT_0169a37c (*(undefined4 *)GIMG(0x169a37c))
#define DAT_0169a380 (*(undefined4 *)GIMG(0x169a380))
#define DAT_0169a384 (*(undefined4 *)GIMG(0x169a384))

// FUN_00cadf50 @ 0x00cadf50 (SporeApp(V2).c:1397756) [ci_lift, frame]
float * FUN_00cadf50_ghidra(float *param_1, float *param_2, float *param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x10);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float10 fVar5;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar4 = param_3;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = *param_3;
  local_c = param_2[1] * fVar2 - param_2[2] * fVar1;
  local_4 = *param_2 * fVar1 - param_2[1] * fVar3;
  local_8 = param_2[2] * fVar3 - *param_2 * fVar2;
  *param_1 = fVar3;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  fVar1 = 1.0 / SQRT(local_c * local_c + local_8 * local_8 + local_4 * local_4 + 1e-08);
  local_c = fVar1 * local_c;
  local_8 = fVar1 * local_8;
  local_4 = local_4 * fVar1;
  FUN_006994a0(param_2,param_3,&local_c);
  fVar5 = (float10)ghidra_CIfmod();
  param_3 = (float *)ghidra_f2p((float)fVar5);
  if (fVar5 <= (float10)DAT_0157d2e8) {
    if (ghidra_p2f((void *)(param_3)) < -DAT_0157d2e8) {
      param_3 = (float *)ghidra_f2p((DAT_0169a3f8 + ghidra_p2f((void *)(param_3))));
    }
  }
  else {
    param_3 = (float *)ghidra_f2p((ghidra_p2f((void *)(param_3)) - DAT_0169a3f8));
  }
  if (param_4 * param_5 < ABS(ABS(ghidra_p2f((void *)(param_3))))) {
    pfVar4 = (float *)FUN_00b0fd00(&local_c,param_2,pfVar4,(param_4 * param_5) / ABS(ghidra_p2f((void *)(param_3)))
                                  );
    fVar1 = pfVar4[1];
    *param_1 = *pfVar4;
    fVar2 = pfVar4[2];
    param_1[1] = fVar1;
    param_1[2] = fVar2;
  }
  return param_1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00cae0e0 @ 0x00cae0e0 (SporeApp(V2).c:1397808) [frame]
void FUN_00cae0e0(float *param_1, float *param_2, void *param_3)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  char cVar2;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = FUN_00c9ffd0(param_3,param_2);
  fVar1 = (float)fVar4;
  fVar6 = *param_2;
  fVar7 = 1.0 / SQRT(fVar6 * fVar6 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  fVar6 = fVar6 * fVar7;
  fVar5 = fVar7 * param_2[2];
  fVar7 = fVar7 * param_2[1];
  local_10 = fVar1 + 128.0;
  local_18 = fVar6 * local_10;
  local_14 = fVar7 * local_10;
  local_10 = fVar5 * local_10;
  if (param_3 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)((int)param_3 + 0x34);
  }
  local_24 = fVar6 * fVar1;
  local_20 = fVar7 * fVar1;
  local_1c = fVar5 * fVar1;
  cVar2 = FUN_00b53bc0(piVar3,&local_18,&local_24,&local_c,'\x01');
  if (cVar2 != '\0') {
    fVar1 = SQRT(local_c * local_c + local_4 * local_4 + local_8 * local_8) + 5.0;
    *param_1 = fVar6 * fVar1;
    param_1[1] = fVar7 * fVar1;
    param_1[2] = fVar5 * fVar1;
    return;
  }
  *param_1 = fVar6 * fVar1;
  param_1[1] = fVar7 * fVar1;
  param_1[2] = fVar5 * fVar1;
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

// FUN_00cae280 @ 0x00cae280
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'int *' from type 'float' @@ piStack_70 = DAT_0169a37c; */
void FUN_00cae280_ghidra(int **param_1)
{
  ghidra_unimplemented("FUN_00cae280_ghidra");
}
#if 0
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int **ppiVar7;
  float *pfVar8;
  void *pvVar9;
  float10 fVar10;
  float fVar11;
  int *piVar12;
  float fVar13;
  int *piVar14;
  float fVar15;
  int *piVar16;
  float fVar17;
  float fVar18;
  int **ppiVar19;
  int *piStack_d4;
  int *local_d0;
  char cStack_c9;
  undefined4 uStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  float fStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  int *piStack_90;
  int *piStack_8c;
  int *piStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  int *piStack_74;
  int *piStack_70;
  float fStack_6c;
  float fStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  char cStack_52;
  char cStack_51;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  char cStack_3d;
  float fStack_3c;
  int *local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_18;
  int local_14;
  
  local_d0 = param_1[5];
  if (local_d0 == (int *)0x0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*local_d0 + 0xb8))(&LAB_0137e8e0);
  }
  iVar2 = local_14;
  if ((*(int *)(local_14 + 0xb1c) != 0) ||
     (uStack_c8 = (int *)((uint)uStack_c8 & 0xffffff), (*(byte *)(local_14 + 0xaf8) & 4) != 0)) {
    uStack_c8 = (int *)CONCAT13(1,(undefined3)uStack_c8);
  }
  local_38 = param_1[4];
  piStack_18 = (int *)(local_14 + 0x34);
  piStack_a0 = (int *)SQRT((float)*param_1 * (float)*param_1 + (float)param_1[1] * (float)param_1[1]
                           + (float)param_1[2] * (float)param_1[2]);
  fVar10 = (float10)(**(code **)(*(int *)(local_14 + 0x34) + 200))();
  piStack_a4 = (int *)(float)fVar10;
  fVar10 = FUN_00c9ee90(iVar2);
  piStack_c4 = (int *)(float)fVar10;
  fVar10 = FUN_00c9f380(iVar2);
  piVar12 = local_d0;
  ppiVar7 = &piStack_c4;
  piStack_bc = (int *)(float)(fVar10 * (float10)0.2);
  if ((float10)(float)piStack_c4 <= fVar10 * (float10)0.2) {
    ppiVar7 = &piStack_bc;
  }
  if ((uStack_c8._3_1_ == '\0') || ((float)*ppiVar7 <= 0.0)) {
    piStack_bc = (int *)0x3f800000;
  }
  else {
    piStack_bc = (int *)((float)piStack_a0 / (float)*ppiVar7);
    if ((float)piStack_bc <= 0.1) {
      piStack_bc = (int *)0x3dcccccd;
    }
    piStack_28 = piStack_bc;
    if (1.0 <= (float)piStack_bc) {
      piStack_bc = (int *)0x3f800000;
      piStack_28 = (int *)0x3f800000;
    }
  }
  piStack_bc = (int *)(*(float *)(iVar2 + 0x21c) * (float)piStack_bc);
  piStack_70 = (int *)((float)piStack_a0 / (float)piStack_bc);
  piStack_c4 = piStack_70;
  piStack_a0 = (int *)0x3f800000;
  ppiVar7 = &piStack_c4;
  if ((float)piStack_70 <= 1.0) {
    ppiVar7 = &piStack_a0;
  }
  piStack_c0 = *ppiVar7;
  pfVar3 = (float *)(**(code **)(*local_d0 + 0x2c))();
  (**(code **)(*piStack_18 + 0x5c))(&fStack_9c);
  piVar4 = (int *)FUN_00c41ec0((int)piVar12);
  cStack_3d = piVar4[0x17] != 0;
  uVar5 = FUN_00c42e20(piVar12);
  piStack_b0 = (int *)((float)piVar4[7] - pfVar3[2]);
  piStack_b8 = (int *)((float)piVar4[5] - *pfVar3);
  piStack_b4 = (int *)((float)piVar4[6] - pfVar3[1]);
  pfVar8 = (float *)(piVar4 + 5);
  cStack_51 = (char)uVar5;
  piStack_a4 = (int *)SQRT((float)piStack_b4 * (float)piStack_b4 +
                           (float)piStack_b8 * (float)piStack_b8 +
                           (float)piStack_b0 * (float)piStack_b0);
  piStack_90 = piStack_b8;
  piStack_8c = piStack_b4;
  piStack_88 = piStack_b0;
  pfVar6 = (float *)FUN_00c423c0(piVar4);
  uStack_c8 = (int *)piVar4[0x18];
  cStack_52 = *piVar4 == piVar4[1];
  piStack_d4 = (int *)piStack_d4[0x9c];
  piStack_70 = DAT_0169a37c;
  fStack_6c = DAT_0169a380;
  fStack_68 = DAT_0169a384;
  local_38 = piStack_a0;
  fStack_34 = fStack_9c;
  fStack_30 = fStack_98;
  fStack_94 = SQRT((pfVar6[1] - pfVar3[1]) * (pfVar6[1] - pfVar3[1]) +
                   (pfVar6[2] - pfVar3[2]) * (pfVar6[2] - pfVar3[2]) +
                   (*pfVar6 - *pfVar3) * (*pfVar6 - *pfVar3));
  fVar10 = (float10)(**(code **)(*piStack_1c + 0xd0))();
  piStack_bc = (int *)(float)fVar10;
  if (*(char *)((int)piStack_18 + 0xbcd) != '\0') {
    fVar10 = FUN_00c9f380((int)piStack_18);
    piStack_bc = (int *)(float)(fVar10 * (float10)4.0);
    goto LAB_00caf38f;
  }
  if (((((uint)piStack_d4 >> 2 & 1) != 0) || (cStack_3d == '\0')) || (cStack_51 != '\0')) {
    piStack_bc = (int *)((float)piStack_bc * 2.0);
    goto LAB_00caf38f;
  }
  ppiVar7 = param_1;
  if (1.5258789e-05 < (float)piStack_a4) {
    ppiVar7 = &piStack_b8;
  }
  pfVar6 = FUN_00449c20(&fStack_2c,(float *)ppiVar7);
  fStack_80 = *pfVar6;
  fStack_7c = pfVar6[1];
  fStack_78 = pfVar6[2];
  if (cStack_52 == '\0') {
    piStack_d4 = piStack_74;
    piStack_c4 = (int *)0x3f800000;
    ppiVar7 = &piStack_d4;
    if ((float)piStack_74 <= 1.0) {
      ppiVar7 = &piStack_c4;
    }
    piStack_c4 = *ppiVar7;
    FUN_00449c20((float *)&piStack_90,pfVar8);
    pfVar6 = (float *)*piVar4;
    piStack_d4 = (int *)*pfVar8;
    local_d0 = (int *)piVar4[6];
    piStack_74 = (int *)piVar4[7];
    fVar11 = (float)piStack_90 * (*pfVar6 - (float)piStack_d4) +
             (float)piStack_88 * (pfVar6[2] - (float)piStack_74) +
             (float)piStack_8c * (pfVar6[1] - (float)local_d0);
    piStack_50 = (int *)((*pfVar6 - (float)piStack_d4) - (float)piStack_90 * fVar11);
    piStack_4c = (int *)((pfVar6[1] - (float)local_d0) - fVar11 * (float)piStack_8c);
    piStack_48 = (int *)((pfVar6[2] - (float)piStack_74) - fVar11 * (float)piStack_88);
    FUN_00449c20((float *)&piStack_64,(float *)&piStack_50);
    fVar11 = (float)piStack_60 * (float)piStack_88 - (float)piStack_5c * (float)piStack_8c;
    fVar15 = (float)piStack_64 * (float)piStack_8c - (float)piStack_90 * (float)piStack_60;
    fVar13 = (float)piStack_90 * (float)piStack_5c - (float)piStack_64 * (float)piStack_88;
    if (0.0 < fVar15 * fStack_78 + fVar13 * fStack_7c + fVar11 * fStack_80) {
      fVar11 = -fVar11;
      fVar13 = -fVar13;
      fVar15 = -fVar15;
    }
    fStack_2c = (float)piStack_d4 + fVar11 * (float)piStack_c4;
    piStack_8c = (int *)(fVar13 * (float)piStack_c4 + (float)local_d0);
    piStack_88 = (int *)(fVar15 * (float)piStack_c4 + (float)piStack_74);
    piStack_b8 = (int *)(*pfVar3 - fStack_2c);
    piStack_b4 = (int *)(pfVar3[1] - (float)piStack_8c);
    piStack_b0 = (int *)(pfVar3[2] - (float)piStack_88);
    piStack_28 = piStack_8c;
    piStack_24 = piStack_88;
    if ((float)piStack_c4 * _DAT_0157d330 <=
        SQRT((float)piStack_b8 * (float)piStack_b8 +
             (float)piStack_b4 * (float)piStack_b4 + (float)piStack_b0 * (float)piStack_b0)) {
      if (0.0 <= (float)piStack_5c * fStack_78 + (float)piStack_60 * fStack_7c +
                 (float)piStack_64 * fStack_80) {
        fVar11 = (float)piStack_a4 * 0.5;
        piStack_50 = (int *)((float)piStack_d4 - (float)piStack_64 * fVar11);
        piStack_4c = (int *)((float)local_d0 - (float)piStack_60 * fVar11);
        piStack_48 = (int *)((float)piStack_74 - (float)piStack_5c * fVar11);
      }
      else {
        fVar17 = (float)piStack_c4 * 2.0;
        piStack_50 = (int *)((float)piStack_d4 + fVar11 * fVar17);
        piStack_4c = (int *)(fVar13 * fVar17 + (float)local_d0);
        piStack_48 = (int *)(fVar15 * fVar17 + (float)piStack_74);
      }
      piStack_50 = (int *)((float)piStack_50 - *pfVar3);
      piStack_4c = (int *)((float)piStack_4c - pfVar3[1]);
      piStack_48 = (int *)((float)piStack_48 - pfVar3[2]);
      FUN_00449c20((float *)&piStack_b8,(float *)&piStack_50);
      FUN_00699800((float *)&piStack_64,&fStack_2c,(float)piStack_c4,pfVar3,(float *)&piStack_b8);
      uVar5 = FUN_0041dd30((float *)&piStack_64,(float *)&DAT_0169a37c);
      if ((char)uVar5 != '\0') {
        local_d0 = (int *)((float)piStack_64 - *pfVar3);
        piStack_d4 = (int *)((float)piStack_60 - pfVar3[1]);
        piStack_a4 = (int *)((float)piStack_5c - pfVar3[2]);
        piStack_50 = local_d0;
        piStack_4c = piStack_d4;
        piStack_48 = piStack_a4;
        pfVar6 = FUN_00449c20((float *)&piStack_90,(float *)&piStack_50);
        fStack_80 = *pfVar6;
        fStack_7c = pfVar6[1];
        fStack_78 = pfVar6[2];
        piStack_b8 = local_d0;
        piStack_b4 = piStack_d4;
        piStack_b0 = piStack_a4;
        piStack_a4 = (int *)(SQRT(((float)piStack_5c - (float)piVar4[7]) *
                                  ((float)piStack_5c - (float)piVar4[7]) +
                                  ((float)piStack_60 - (float)piVar4[6]) *
                                  ((float)piStack_60 - (float)piVar4[6]) +
                                  ((float)piStack_64 - *pfVar8) * ((float)piStack_64 - *pfVar8)) +
                            SQRT((float)local_d0 * (float)local_d0 +
                                 (float)piStack_d4 * (float)piStack_d4 +
                                 (float)piStack_a4 * (float)piStack_a4));
      }
    }
    local_d0 = (int *)(fStack_94 / fStack_3c);
    ppiVar7 = &piStack_d4;
    piStack_d4 = (int *)SQRT((float)piStack_bc * fStack_94);
    if (fStack_94 / fStack_3c <= SQRT((float)piStack_bc * fStack_94)) {
      ppiVar7 = &local_d0;
    }
    if ((float)piStack_a8 < (float)*ppiVar7 || (float)piStack_a8 == (float)*ppiVar7) {
      ppiVar7 = &piStack_a8;
    }
    piVar12 = *ppiVar7;
    piStack_70 = (int *)(fStack_80 * (float)piVar12);
    fStack_6c = fStack_7c * (float)piVar12;
    fStack_68 = fStack_78 * (float)piVar12;
  }
  else {
    switch(piVar4[0x17]) {
    case 1:
    case 4:
      piStack_c4 = (int *)(fStack_94 / fStack_3c);
      ppiVar7 = &piStack_d4;
      piStack_d4 = (int *)SQRT((float)piStack_bc * fStack_94);
      if (fStack_94 / fStack_3c <= SQRT((float)piStack_bc * fStack_94)) {
        ppiVar7 = &piStack_c4;
      }
      if ((float)piStack_a8 < (float)*ppiVar7 || (float)piStack_a8 == (float)*ppiVar7) {
        ppiVar7 = &piStack_a8;
      }
      piVar12 = *ppiVar7;
      fStack_68 = fStack_78 * (float)piVar12;
      piStack_70 = (int *)(fStack_80 * (float)piVar12);
      fStack_6c = fStack_7c * (float)piVar12;
      if (fStack_94 < (float)uStack_c8) {
        piStack_bc = (int *)((float)piStack_bc * 16.0);
      }
      break;
    case 2:
      piStack_70 = (int *)(fStack_80 * (float)piStack_a8);
      fStack_6c = fStack_7c * (float)piStack_a8;
      fStack_68 = fStack_78 * (float)piStack_a8;
      break;
    case 3:
      FUN_00449c20((float *)&piStack_b8,pfVar8);
      fVar11 = (float)piStack_b0 * (float)piVar4[0x15] - (float)piStack_b4 * (float)piVar4[0x16];
      fVar13 = (float)piStack_b8 * (float)piVar4[0x16] - (float)piStack_b0 * (float)piVar4[0x14];
      fVar15 = (float)piStack_b4 * (float)piVar4[0x14] - (float)piStack_b8 * (float)piVar4[0x15];
      if (0.0 < fVar11 * fStack_80 + fVar15 * fStack_78 + fVar13 * fStack_7c) {
        fVar11 = -fVar11;
        fVar13 = -fVar13;
        fVar15 = -fVar15;
      }
      fVar17 = *pfVar8;
      piStack_64 = (int *)(fVar11 * (float)piStack_c4 + fVar17);
      fVar1 = (float)piVar4[6];
      piStack_60 = (int *)(fVar13 * (float)piStack_c4 + fVar1);
      piStack_74 = (int *)piVar4[7];
      piStack_5c = (int *)(fVar15 * (float)piStack_c4 + (float)piStack_74);
      piStack_90 = (int *)(*pfVar3 - (float)piStack_64);
      piStack_8c = (int *)(pfVar3[1] - (float)piStack_60);
      piStack_88 = (int *)(pfVar3[2] - (float)piStack_5c);
      piStack_50 = piStack_64;
      piStack_4c = piStack_60;
      piStack_48 = piStack_5c;
      if (_DAT_0157d334 * (float)piStack_c4 <=
          SQRT((float)piStack_90 * (float)piStack_90 +
               (float)piStack_8c * (float)piStack_8c + (float)piStack_88 * (float)piStack_88)) {
        if (0.0 <= (float)piVar4[0x16] * fStack_78 + (float)piVar4[0x15] * fStack_7c +
                   fStack_80 * (float)piVar4[0x14]) {
          fVar11 = fStack_94 * 0.5;
          piStack_b8 = (int *)(fVar17 - fVar11 * (float)piVar4[0x14]);
          piStack_b4 = (int *)(fVar1 - (float)piVar4[0x15] * fVar11);
          piStack_b0 = (int *)((float)piStack_74 - (float)piVar4[0x16] * fVar11);
        }
        else {
          fVar18 = (float)piStack_c4 * 2.0;
          piStack_b0 = (int *)(fVar15 * fVar18 + (float)piStack_74);
          piStack_b8 = (int *)(fVar11 * fVar18 + fVar17);
          piStack_b4 = (int *)(fVar13 * fVar18 + fVar1);
        }
        piStack_b8 = (int *)((float)piStack_b8 - *pfVar3);
        piStack_b4 = (int *)((float)piStack_b4 - pfVar3[1]);
        piStack_b0 = (int *)((float)piStack_b0 - pfVar3[2]);
        FUN_00449c20(&fStack_2c,(float *)&piStack_b8);
        FUN_00699800((float *)&piStack_64,(float *)&piStack_50,(float)piStack_c4,pfVar3,&fStack_2c);
        uVar5 = FUN_0041dd30((float *)&piStack_64,(float *)&DAT_0169a37c);
        if ((char)uVar5 != '\0') {
          piStack_d4 = (int *)((float)piStack_64 - *pfVar3);
          piStack_c4 = (int *)((float)piStack_60 - pfVar3[1]);
          piStack_b0 = (int *)((float)piStack_5c - pfVar3[2]);
          piStack_b8 = piStack_d4;
          piStack_b4 = piStack_c4;
          piStack_74 = piStack_b0;
          pfVar6 = FUN_00449c20((float *)&piStack_90,(float *)&piStack_b8);
          fStack_80 = *pfVar6;
          fStack_7c = pfVar6[1];
          fStack_78 = pfVar6[2];
          piStack_90 = piStack_d4;
          piStack_8c = piStack_c4;
          piStack_88 = piStack_74;
          fStack_94 = SQRT(((float)piStack_5c - (float)piVar4[7]) *
                           ((float)piStack_5c - (float)piVar4[7]) +
                           ((float)piStack_60 - (float)piVar4[6]) *
                           ((float)piStack_60 - (float)piVar4[6]) +
                           ((float)piStack_64 - *pfVar8) * ((float)piStack_64 - *pfVar8)) +
                      SQRT((float)piStack_d4 * (float)piStack_d4 +
                           (float)piStack_c4 * (float)piStack_c4 +
                           (float)piStack_74 * (float)piStack_74);
        }
      }
      piStack_c4 = (int *)(fStack_94 / fStack_3c);
      ppiVar7 = &piStack_d4;
      piStack_d4 = (int *)SQRT((float)piStack_bc * fStack_94);
      if (fStack_94 / fStack_3c <= SQRT((float)piStack_bc * fStack_94)) {
        ppiVar7 = &piStack_c4;
      }
      if ((float)piStack_a8 < (float)*ppiVar7 || (float)piStack_a8 == (float)*ppiVar7) {
        ppiVar7 = &piStack_a8;
      }
      piVar12 = *ppiVar7;
      piStack_70 = (int *)(fStack_80 * (float)piVar12);
      fStack_6c = fStack_7c * (float)piVar12;
      fStack_68 = fStack_78 * (float)piVar12;
      if (fStack_94 < (float)uStack_c8) {
        piStack_bc = (int *)((float)piStack_bc * 16.0);
      }
    }
  }
  if (piVar4[0x17] == 4) goto LAB_00caf38f;
  if ((float)uStack_c8 <= fStack_94) {
LAB_00caf0b3:
    if (1.5258789e-05 <
        (float)piStack_70 * (float)piStack_70 + fStack_68 * fStack_68 + fStack_6c * fStack_6c) {
      pfVar8 = FUN_00449c20(&fStack_2c,(float *)&piStack_70);
      local_38 = (int *)*pfVar8;
      fStack_34 = pfVar8[1];
      fStack_30 = pfVar8[2];
    }
  }
  else {
    fVar10 = FUN_004885d0((float *)(piVar4 + 0x14));
    if (fVar10 <= (float10)1.5258789e-05) goto LAB_00caf0b3;
    local_38 = (int *)piVar4[0x14];
    fStack_34 = (float)piVar4[0x15];
    fStack_30 = (float)piVar4[0x16];
  }
  uStack_c8 = (int *)0xbf800000;
  local_d0 = (int *)0x3f800000;
  piStack_50 = (int *)(fStack_34 * fStack_9c +
                      fStack_30 * fStack_98 + (float)local_38 * (float)piStack_a0);
  if ((float)piStack_50 <= -1.0) {
    piStack_50 = (int *)0xbf800000;
  }
  if (1.0 <= (float)piStack_50) {
    piStack_50 = (int *)0x3f800000;
  }
  fVar10 = (float10)_CIacos();
  local_d0 = (int *)(float)fVar10;
  if (fVar10 <= (float10)1.5258789e-05) {
    piStack_a0 = local_38;
    fStack_9c = fStack_34;
    fStack_98 = fStack_30;
  }
  else {
    uStack_c8 = (int *)piStack_18[0x87];
    if ((float)piStack_a8 <= 1.5258789e-05) {
      fVar11 = 1.0;
LAB_00caf1e0:
      uStack_c8 = (int *)(((float)local_d0 / fVar11) * 2.0);
    }
    else {
      fVar11 = (float)piStack_a4 / (float)piStack_a8;
      if (1.5258789e-05 < fVar11) goto LAB_00caf1e0;
    }
    ppiVar7 = (int **)&uStack_c8;
    if ((float)piStack_c0 <= (float)uStack_c8) {
      ppiVar7 = &piStack_c0;
    }
    local_d0 = (int *)(((float)*ppiVar7 * fStack_3c) / (float)local_d0);
    piStack_c0 = (int *)0x3f800000;
    ppiVar7 = &local_d0;
    if (1.0 <= (float)local_d0) {
      ppiVar7 = &piStack_c0;
    }
    pfVar8 = (float *)FUN_00b0fd00((float *)&piStack_50,(float *)&piStack_a0,(float *)&local_38,
                                   (float)*ppiVar7);
    piStack_a0 = (int *)*pfVar8;
    fStack_9c = pfVar8[1];
    fStack_98 = pfVar8[2];
  }
  pfVar8 = FUN_00449c20((float *)&piStack_50,(float *)&piStack_a0);
  piStack_a0 = (int *)*pfVar8;
  fStack_9c = pfVar8[1];
  fStack_98 = pfVar8[2];
  FUN_00449c20(&fStack_2c,pfVar3);
  FUN_0069b600((float *)&piStack_90,(float *)&piStack_a0,&fStack_2c);
  if (piStack_18[0x2c7] == 0) {
    fVar11 = 5.0;
    ppiVar7 = &piStack_90;
    ppiVar19 = &piStack_50;
    pvVar9 = (void *)FUN_00b3d350();
    pfVar8 = FUN_00b7f320(pvVar9,(float *)ppiVar19,pfVar3,(float *)ppiVar7,fVar11);
  }
  else {
    ppiVar7 = &piStack_90;
    ppiVar19 = &piStack_64;
    pvVar9 = (void *)FUN_00b3d350();
    pfVar8 = FUN_00b7f1f0(pvVar9,(float *)ppiVar19,pfVar3,(float *)ppiVar7);
  }
  piStack_b8 = (int *)*pfVar8;
  piStack_b4 = (int *)pfVar8[1];
  piStack_b0 = (int *)pfVar8[2];
  fStack_ac = pfVar8[3];
  (**(code **)(*piStack_1c + 0x3c))(&piStack_b8);
LAB_00caf38f:
  piStack_c0 = (int *)0xbf800000;
  local_d0 = (int *)0x3f800000;
  fStack_2c = fStack_34 * fStack_9c + fStack_30 * fStack_98 + (float)local_38 * (float)piStack_a0;
  if (fStack_2c <= -1.0) {
    fStack_2c = -1.0;
  }
  if (1.0 <= fStack_2c) {
    fStack_2c = 1.0;
  }
  fVar10 = (float10)_CIacos();
  if (((cStack_c9 != '\0') && (piVar4[0x17] != 4)) && (_DAT_0157d32c < (float)fVar10)) {
    fStack_68 = SQRT(fStack_6c * fStack_6c +
                     fStack_68 * fStack_68 + (float)piStack_70 * (float)piStack_70);
    piStack_70 = (int *)((float)piStack_a0 * fStack_68);
    fStack_6c = fStack_9c * fStack_68;
    fStack_68 = fStack_98 * fStack_68;
  }
  fVar15 = 1.0 / fStack_3c;
  fVar13 = (fStack_68 - (float)param_1[2]) * fVar15;
  fVar11 = (fStack_6c - (float)param_1[1]) * fVar15;
  fVar15 = ((float)piStack_70 - (float)*param_1) * fVar15;
  if ((0.0 < fVar13 * fStack_98 + fVar11 * fStack_9c + (float)piStack_a0 * fVar15) &&
     (fVar17 = SQRT(fVar15 * fVar15 + fVar11 * fVar11 + fVar13 * fVar13), (float)piStack_bc < fVar17
     )) {
    fVar17 = (float)piStack_bc / fVar17;
    fVar15 = fVar17 * fVar15;
    fVar11 = fVar11 * fVar17;
    fVar13 = fVar13 * fVar17;
  }
  piVar14 = (int *)(fVar13 * fStack_3c + (float)param_1[2]);
  piVar12 = (int *)(fVar11 * fStack_3c + (float)param_1[1]);
  piVar16 = (int *)(fVar15 * fStack_3c + (float)*param_1);
  *param_1 = piVar16;
  param_1[1] = piVar12;
  param_1[2] = piVar14;
  fVar11 = SQRT((float)piVar16 * (float)piVar16 +
                (float)piVar12 * (float)piVar12 + (float)piVar14 * (float)piVar14);
  if ((float)piStack_a8 < fVar11) {
    fVar11 = (float)piStack_a8 / fVar11;
    *param_1 = (int *)((float)piVar16 * fVar11);
    param_1[1] = (int *)((float)piVar12 * fVar11);
    param_1[2] = (int *)((float)piVar14 * fVar11);
  }
  if (((cStack_c9 != '\0') && (piVar4[0x17] != 4)) && (_DAT_0157d32c < (float)fVar10)) {
    fVar11 = SQRT((float)*param_1 * (float)*param_1 + (float)param_1[1] * (float)param_1[1] +
                  (float)param_1[2] * (float)param_1[2]);
    *param_1 = (int *)((float)piStack_a0 * fVar11);
    param_1[1] = (int *)(fStack_9c * fVar11);
    param_1[2] = (int *)(fStack_98 * fVar11);
  }
  return;
#endif

// FUN_00cafe90 @ 0x00cafe90 (SporeApp(V2).c:1398600) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00cafe90_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  void *this_00;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float *pfVar10;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  (**(code **)((int)param_1[0xd] + 0x5c))(local_1c);
  pfVar7 = &fStack_20;
  pfVar6 = (float *)(**(code **)((int)param_1[0xd] + 0x2c))();
  pfVar10 = afStack_14;
  this_00 = (void *)FUN_00b3d350();
  FUN_00b7f250(this_00,pfVar10,pfVar6,pfVar7);
  FUN_0059aed0(&fStack_2c,(float *)&DAT_0169a3fc,afStack_14);
  FUN_00cadf50(&fStack_2c,&fStack_20,(float *)&stack0xffffffc8,param_1[0x87],param_2[4]);
  FUN_00caf650(this,(int)param_1,(float *)&stack0xffffffc8,param_2[4]);
  pfVar7 = (float *)(**(code **)((int)param_1[0xd] + 0x2c))();
  fStack_2c = *param_1 - *pfVar7;
  fStack_28 = param_1[1] - pfVar7[1];
  fStack_24 = param_1[2] - pfVar7[2];
  if (SQRT(fStack_24 * fStack_24 + fStack_28 * fStack_28 + fStack_2c * fStack_2c) < 1.0) {
    *param_2 = *param_2 * 0.25;
    param_2[1] = param_2[1] * 0.25;
    param_2[2] = param_2[2] * 0.25;
    return;
  }
  *param_2 = *param_2 + (fStack_2c - *param_2) * 0.5;
  param_2[1] = param_2[1] + (fStack_28 - param_2[1]) * 0.5;
  param_2[2] = param_2[2] + (fStack_24 - param_2[2]) * 0.5;
  fVar8 = FUN_00c9f380((int)param_1);
  fVar4 = (float)fVar8;
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar9 = (float10)(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  if (fVar8 < SQRT(fVar9)) {
    fVar5 = (float)((float10)1 / SQRT(fVar9 + (float10)1e-08));
    *param_2 = fVar3 * fVar5 * fVar4;
    param_2[1] = fVar2 * fVar5 * fVar4;
    param_2[2] = fVar1 * fVar5 * fVar4;
    return;
  }
  return;
}
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef afStack_14

// FUN_00cb00d0 @ 0x00cb00d0 (SporeApp(V2).c:1398661) [code_label]
void FUN_00cb00d0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00cb010c();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x209]) {
    if (*param_2 == *local_8) goto LAB_00cb010c;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00cb010c: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00cb0130 @ 0x00cb0130 (SporeApp(V2).c:1398686) [vcall_this]
void FUN_00cb0130(int param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + local_4 * 4);
      while (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 0x824);
        iVar4 = iVar3 + 0x824;
        iVar5 = 7;
        do {
          piVar1 = (int *)(iVar4 + -4);
          iVar4 = iVar4 + -4;
          if ((int *)*piVar1 != (int *)0x0) {
            (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
          }
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        iVar4 = 7;
        do {
          sys_gui();
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// FUN_00cb01e0 @ 0x00cb01e0 (SporeApp(V2).c:1398729) [vcall_this]
void FUN_00cb01e0(int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_c;
  
  iVar4 = (int)param_1 - param_2;
  piVar3 = (int *)(param_2 + 0x800);
  puVar5 = (undefined4 *)(param_2 + 0xf0);
  local_c = 8;
  do {
    FUN_00af1910(puVar5 + -0x3c,param_1);
    *puVar5 = *(undefined4 *)((int)puVar5 + iVar4);
    puVar5[1] = param_1[0x3d];
    puVar5[2] = param_1[0x3e];
    puVar5[3] = param_1[0x3f];
    piVar1 = (int *)*piVar3;
    if (*param_1 == 0) {
      if (piVar1 != (int *)0x0) {
        *piVar3 = 0;
        goto LAB_00cb0271;
      }
    }
    else {
      piVar2 = (int *)param_1[8];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar3 = (int)piVar2;
LAB_00cb0271: ;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    piVar3 = piVar3 + 1;
    param_1 = param_1 + 0x40;
    puVar5 = puVar5 + 0x40;
    local_c = local_c + -1;
    if (local_c == 0) {
      return;
    }
  } while( true );
}

// FUN_00cb02a0 @ 0x00cb02a0 (SporeApp(V2).c:1398781) [code_label]
undefined4 * FUN_00cb02a0(void *this, undefined4 *param_1)
{
  extern uint LAB_00c29ab0();
  *(undefined4 *)this = *param_1;
  FUN_00406540((int)this + 4,(int)(param_1 + 1),0x100,8,&LAB_00c29ab0);
  FUN_00406540((int)this + 0x804,(int)(param_1 + 0x201),4,8,FUN_00ac8980);
  return this;
}

// FUN_00cb1110 @ 0x00cb1110 (SporeApp(V2).c:1398792) [frame]
void FUN_00cb1110(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x828,"Simulator",0);
      if (this_00 != (void *)0x0) {
        FUN_00cb02a0(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x824) = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00c29710(this,local_4);
      }
      iVar2 = uVar6 * 4;
      *(undefined4 *)((int)this_00 + 0x824) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = this_00;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[0x209];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// anon_Creature_RouterRayCast @ 0x00cb1210 (SporeApp(V2).c:1398843) [ci_lift, frame, regvars, stackref]
void * FUN_00cb1210_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  void *pvVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00cb00d0(&DAT_0157d30c,local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(int *)(PTR_DAT_0157d310 + DAT_0157d314 * 4)) {
    pvVar1 = (void *)FUN_00c2b080(&DAT_0157d30c,(uint *)&stack0x00000004);
    FUN_00cadb50(pvVar1);
    return pvVar1;
  }
  return (void *)(local_8[0] + 4);
}
#undef local_8

// FUN_00cb2480 @ 0x00cb2480 (SporeApp(V2).c:1398860) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0169a37c
#undef DAT_0169a380
#undef DAT_0169a384
#define DAT_0169a37c (*(float *)GIMG(0x169a37c))
#define DAT_0169a380 (*(float *)GIMG(0x169a380))
#define DAT_0169a384 (*(float *)GIMG(0x169a384))
undefined1 FUN_00cb2480_ghidra(int param_1, int param_2, float *param_3, float *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x840);
  extern uint LAB_00cb1270();
  float fVar1;
  float fVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
#define iStack_840 GHIDRA_FVAR(int, 0x840)
#define fStack_83c GHIDRA_FVAR(float, 0x83c)
#define fStack_838 GHIDRA_FVAR(float, 0x838)
#define fStack_834 GHIDRA_FVAR(float, 0x834)
#define fStack_830 GHIDRA_FVAR(float, 0x830)
#define fStack_82c GHIDRA_FVAR(float, 0x82c)
#define fStack_828 GHIDRA_FVAR(float, 0x828)
#define fStack_824 GHIDRA_FVAR(float, 0x824)
#define iStack_820 GHIDRA_FVAR(int, 0x820)
#define fStack_81c GHIDRA_FVAR(float, 0x81c)
#define fStack_818 GHIDRA_FVAR(float, 0x818)
#define fStack_814 GHIDRA_FVAR(float, 0x814)
#define fStack_810 GHIDRA_FVAR(float, 0x810)
#define uStack_80c GHIDRA_FVAR(undefined4, 0x80c)
#define uStack_808 GHIDRA_FVAR(undefined4, 0x808)
#define fStack_804 GHIDRA_FVAR(float, 0x804)
#define fStack_800 GHIDRA_FVAR(float, 0x800)
#define iStack_7fc GHIDRA_FVAR(int, 0x7fc)
#define fStack_7f8 GHIDRA_FVAR(float, 0x7f8)
#define uStack_7f4 GHIDRA_FVAR(undefined4, 0x7f4)
  
  pvVar3 = anon_Creature_RouterRayCast();
  if (*(int *)((int)pvVar3 + 4) != 0) {
    return 1;
  }
  uVar8 = 0;
  piVar10 = (int *)((int)pvVar3 + 0x800);
  pfVar6 = (float *)((int)pvVar3 + 0x30);
  do {
    if (pfVar6[-4] == 0.0) break;
    if (((int *)*piVar10 != (int *)0x0) && (*(char *)(pfVar6 + 4) != '\0')) {
      piVar4 = (int *)(**(code **)(*(int *)*piVar10 + 0xc))((void *)(*piVar10), 0x1186577);
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      if (0.1 < (pfVar5[2] - *pfVar6) * (pfVar5[2] - *pfVar6) +
                (pfVar5[1] - pfVar6[-1]) * (pfVar5[1] - pfVar6[-1]) +
                (*pfVar5 - pfVar6[-2]) * (*pfVar5 - pfVar6[-2])) {
        return 1;
      }
    }
    uVar8 = uVar8 + 1;
    piVar10 = piVar10 + 1;
    pfVar6 = pfVar6 + 0x40;
  } while (uVar8 < 8);
  iStack_840 = 0;
  fStack_83c = 0.0;
  pfVar6 = &fStack_800;
  iVar9 = 7;
  do {
    FUN_00af4da0(pfVar6);
    pfVar6 = pfVar6 + 0x40;
    iVar9 = iVar9 + -1;
  } while (-1 < iVar9);
  piVar10 = (int *)(param_1 + 0x34);
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  pfVar5 = (float *)FUN_00d20610((int)piVar10);
  if (((*pfVar5 != DAT_0169a37c) || (pfVar5[1] != DAT_0169a380)) || (pfVar5[2] != DAT_0169a384)) {
    pfVar5 = (float *)FUN_00d20610((int)piVar10);
    fVar1 = *pfVar5;
    param_3 = &fStack_838;
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08);
    fStack_838 = fVar1 * fVar2;
    fStack_834 = pfVar5[1] * fVar2;
    fStack_830 = pfVar5[2] * fVar2;
  }
  fStack_82c = *param_3;
  fStack_828 = param_3[1];
  fStack_824 = param_3[2];
  fVar11 = (float10)(**(code **)(*piVar10 + 0x74))((void *)(piVar10));
  iStack_820 = param_1;
  fStack_81c = *pfVar6;
  fStack_818 = pfVar6[1];
  fStack_814 = pfVar6[2];
  fStack_804 = (float)fVar11;
  fStack_810 = *(float *)(param_2 + 0x14);
  uStack_80c = *(undefined4 *)(param_2 + 0x18);
  uStack_808 = *(undefined4 *)(param_2 + 0x1c);
  iVar9 = FUN_00af6bf0(&iStack_820,&fStack_82c,0.25,&LAB_00cb1270,pfVar6,(float *)(param_2 + 0x14),
                       &fStack_800,1,&iStack_840,&fStack_83c,(int)pvVar3);
  if ((iVar9 == 1) && (iStack_840 == 3)) {
    uVar7 = 0;
    if ((iStack_7fc != 0) && (fStack_7f8 < *param_4)) {
      *param_4 = fStack_7f8;
      *param_5 = uStack_7f4;
    }
    *(uint *)(param_1 + 0x2a4) = *(uint *)(param_1 + 0x2a4) & 0xfffffff4;
  }
  else {
    uVar7 = 1;
  }
  iVar9 = 7;
  do {
    sys_gui();
    iVar9 = iVar9 + -1;
  } while (-1 < iVar9);
  return uVar7;
}
#undef iStack_840
#undef fStack_83c
#undef fStack_838
#undef fStack_834
#undef fStack_830
#undef fStack_82c
#undef fStack_828
#undef fStack_824
#undef iStack_820
#undef fStack_81c
#undef fStack_818
#undef fStack_814
#undef fStack_810
#undef uStack_80c
#undef uStack_808
#undef fStack_804
#undef fStack_800
#undef iStack_7fc
#undef fStack_7f8
#undef uStack_7f4
#undef DAT_0169a37c
#undef DAT_0169a380
#undef DAT_0169a384
#define DAT_0169a37c (*(undefined4 *)GIMG(0x169a37c))
#define DAT_0169a380 (*(undefined4 *)GIMG(0x169a380))
#define DAT_0169a384 (*(undefined4 *)GIMG(0x169a384))

// FUN_00cb2f70 @ 0x00cb2f70 (SporeApp(V2).c:1399382) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169a37c
#undef DAT_0169a380
#undef DAT_0169a384
#undef _DAT_0157d340
#define DAT_0169a37c (*(float *)GIMG(0x169a37c))
#define DAT_0169a380 (*(float *)GIMG(0x169a380))
#define DAT_0169a384 (*(float *)GIMG(0x169a384))
#define _DAT_0157d340 (*(undefined4 *)GIMG(0x157d340))
void FUN_00cb2f70_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_0137e8e0();
  bool bVar1;
  float10 fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 uVar7;
  void *pvVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  void *pvVar14;
  float *pfVar15;
  int *piVar16;
  float10 fVar17;
  undefined4 *unaff_retaddr;
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define pvStack_a4 GHIDRA_FVAR(void *, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define aiStack_78 GHIDRA_FARR(int, [5], 0x78)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_2c GHIDRA_FVAR(undefined1, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar16 = *(int **)(param_1 + 0x14);
  if (piVar16 == (int *)0x0) {
    local_a0 = (void *)0x0;
    local_94 = piVar16;
  }
  else {
    local_94 = piVar16;
    local_a0 = (void *)(**(code **)(*piVar16 + 0xb8))((void *)(piVar16), &LAB_0137e8e0);
  }
  pvVar14 = local_a0;
  pfVar5 = (float *)(**(code **)(*piVar16 + 0x2c))((void *)(piVar16));
  (**(code **)(*(int *)((int)pvVar14 + 0x34) + 0x5c))((void *)((int)pvVar14 + 0x34), &fStack_80);
  piVar6 = (int *)FUN_00c41ec0((int)piVar16);
  iVar11 = piVar6[0x17];
  piStack_a8 = piVar6;
  uVar7 = FUN_00c42e20(piVar16);
  fStack_88 = (float)piVar6[7] - pfVar5[2];
  fStack_8c = (float)piVar6[6] - pfVar5[1];
  fStack_90 = (float)piVar6[5] - *pfVar5;
  local_94 = (int *)ghidra_f2p((fStack_88 * fStack_88 + fStack_8c * fStack_8c + fStack_90 * fStack_90));
  local_a0 = (void *)ghidra_f2p(SQRT(ghidra_p2f((void *)(local_94))));
  bVar1 = (float)piVar16[0x68] == 0.0;
  cVar4 = _DAT_0157d340 < (float)piVar16[0x68] || bVar1;
  if ((*(char *)((int)pvVar14 + 0xbcd) != '\0') ||
     ((((*pfVar5 == DAT_0169a37c && (pfVar5[1] == DAT_0169a380)) && (pfVar5[2] == DAT_0169a384)) ||
      ((iVar11 == 0 || ((char)uVar7 != '\0')))))) {
    cVar4 = false;
  }
  if (iVar11 != 0) {
    if (bVar1) {
      pvVar8 = anon_Creature_RouterRayCast();
      FUN_00cadb50(pvVar8);
      *(uint *)((int)pvVar14 + 0x2a4) = *(uint *)((int)pvVar14 + 0x2a4) & 0xfffffff4;
      uVar7 = FUN_00cadc20(unaff_retaddr,(int)pvVar14,pfVar5,piStack_a8);
      if ((char)uVar7 == '\0') {
        return;
      }
    }
    fStack_ac = *(float *)((int)pvVar14 + 0x21c);
    fVar17 = FUN_00c9f380((int)pvVar14);
    fVar2 = (float10)fStack_ac;
    fStack_9c = 1.0;
    pfVar9 = &fStack_ac;
    fStack_ac = (float)(fVar17 / fVar2);
    if (fVar17 / fVar2 <= (float10)1) {
      pfVar9 = &fStack_9c;
    }
    fStack_9c = *pfVar9;
    if (*piStack_a8 == piStack_a8[1]) {
      fStack_ac = (float)piStack_a8[8];
    }
    else {
      fStack_ac = fStack_9c * 2.0;
    }
    uVar7 = FUN_00c41ed0((void *)unaff_retaddr[5],ghidra_p2f((void *)(local_a0)) * ghidra_p2f((void *)(local_a0)),fStack_ac);
    fStack_ac = (float)CONCAT31(GHIDRA_PART(uint3, fStack_ac, 1),(char)uVar7);
    FUN_00cadd50((int)unaff_retaddr,pvVar14,(int)piStack_a8,(char)uVar7,ghidra_p2f((void *)(local_a0)));
    if (((ghidra_p2f((void *)(local_a0)) < fStack_9c) &&
        (fStack_9c = 1.0 / SQRT(ghidra_p2f((void *)(local_94)) + 1e-08),
        fStack_7c * fStack_88 * fStack_9c + fStack_80 * fStack_8c * fStack_9c +
        fStack_9c * fStack_90 * fStack_84 < 0.9)) || (GHIDRA_PART(uchar, fStack_ac, 0) != '\0')) {
      pfVar9 = (float *)*piStack_a8;
      if (pfVar9 == (float *)piStack_a8[1]) {
        iVar11 = *(int *)((int)pvVar14 + 0x34);
        uVar7 = FUN_00ac9850(aiStack_78);
        (**(code **)(iVar11 + 0xdc))(uVar7);
        if ((aiStack_78[0] != 0) && (*(int *)(aiStack_78[0] + -4) != 0)) {
          FUN_00f47380(aiStack_78[0]);
        }
        cVar4 = false;
      }
      else {
        if ((*(byte *)(piStack_a8 + 0x13) & 1) != 0) {
          cVar4 = true;
        }
        pfVar13 = pfVar9;
        pfVar15 = (float *)(piVar6 + 5);
        for (iVar11 = 0xf; iVar11 != 0; iVar11 = iVar11 + -1) {
          *pfVar15 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          pfVar15 = pfVar15 + 1;
        }
        FUN_00b47520(piStack_a8,pfVar9);
        fVar3 = (float)piVar6[5] - *pfVar5;
        local_a0 = (void *)ghidra_f2p(SQRT(((float)piVar6[6] - pfVar5[1]) * ((float)piVar6[6] - pfVar5[1]) +
                                ((float)piVar6[7] - pfVar5[2]) * ((float)piVar6[7] - pfVar5[2]) +
                                fVar3 * fVar3));
        pvVar14 = pvStack_a4;
        piVar16 = piStack_98;
      }
    }
  }
  piVar6 = piStack_a8;
  pvStack_a4 = (void *)0x3f800000;
  if ((((bool)cVar4 == false) || (bVar1)) || ((*(byte *)(piStack_a8 + 0x13) & 1) == 0)) {
    pvVar8 = anon_Creature_RouterRayCast();
    if ((*(int *)((int)pvVar8 + 4) != 0) && (ghidra_p2f((void *)(*(void **)((int)pvVar8 + 8))) < 1.0)) {
      pvStack_a4 = *(void **)((int)pvVar8 + 8);
    }
  }
  else {
    cVar4 = FUN_00cb2480((int)pvVar14,(int)piStack_a8,&fStack_84,(float *)&pvStack_a4,&piStack_98);
  }
  if ((cVar4 != '\0') &&
     (uVar10 = FUN_00cb2770(pvVar14,&fStack_84,piVar6,(undefined1 *)&fStack_ac,(float *)&local_a0,
                            (float *)&pvStack_a4,&piStack_98), 2 < uVar10)) {
    piVar16[0x68] = 0;
  }
  uVar10 = *(uint *)((int)pvVar14 + 0x2a4);
  if ((uVar10 & 0xb) != 0) {
    piVar16 = (int *)((int)pvVar14 + 0x34);
    iVar11 = FUN_00c41ec0((int)piVar16);
    if (((uVar10 & 2) == 0) || (*(float *)(iVar11 + 0x6c) <= 2.0)) {
      if (*(float *)(iVar11 + 0x6c) <= 30.0) {
        puVar12 = (undefined4 *)(**(code **)(*piVar16 + 0x2c))((void *)(piVar16));
        aiStack_78[0] = 0;
        aiStack_78[1] = 0;
        aiStack_78[2] = 0;
        uStack_64 = *puVar12;
        uStack_60 = puVar12[1];
        uStack_5c = puVar12[2];
        uStack_18 = 0x40000000;
        uStack_58 = 0x3f800000;
        uStack_14 = 0x3f666666;
        uStack_54 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 1;
        uStack_10 = 0x7f7fffff;
        uStack_c = 0;
        uStack_8 = 0;
        (**(code **)(*piVar16 + 0xdc))((void *)(piVar16), aiStack_78);
        if ((aiStack_78[0] != 0) && (*(int *)(aiStack_78[0] + -4) != 0)) {
          FUN_00f47380(aiStack_78[0]);
        }
      }
    }
    else {
      *(uint *)((int)pvVar14 + 0x2a4) = uVar10 & 0xfffffffd;
    }
  }
  piStack_a8[0x1a] = (int)local_a0;
  return;
}
#undef fStack_ac
#undef piStack_a8
#undef pvStack_a4
#undef local_a0
#undef fStack_9c
#undef piStack_98
#undef local_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef aiStack_78
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef DAT_0169a37c
#undef DAT_0169a380
#undef DAT_0169a384
#undef _DAT_0157d340
#define DAT_0169a37c (*(undefined4 *)GIMG(0x169a37c))
#define DAT_0169a380 (*(undefined4 *)GIMG(0x169a380))
#define DAT_0169a384 (*(undefined4 *)GIMG(0x169a384))

// FUN_00cb34d0 @ 0x00cb34d0 (SporeApp(V2).c:1399582) [ci_lift, code_label, vcall_unknown_this]
void FUN_00cb34d0_ghidra(void *this, int **param_1)
{
  extern uint LAB_0137e8e0();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  void *local_20;
  
  if (param_1[5] == (int *)0x0) {
    local_20 = (void *)0x0;
  }
  else {
    local_20 = (void *)(**(code **)(*param_1[5] + 0xb8))(&LAB_0137e8e0);
  }
  if ((*(int *)((int)local_20 + 0xb1c) != 1) ||
     (iVar6 = FUN_00b3d350(), *(char *)(iVar6 + 0xf0) == '\0')) {
    if (*(char *)((int)this + 4) != '\0') {
      piVar7 = (int *)FUN_00c41ec0((int)param_1[5]);
      if (piVar7[0x17] != 0) {
        iVar6 = (piVar7[1] - *piVar7) / 0x3c;
        if (0 < iVar6) {
          iVar10 = 0;
          do {
            pfVar9 = (float *)(*piVar7 + iVar10);
            fVar11 = FUN_00c9ffd0(local_20,pfVar9);
            fVar4 = (float)fVar11;
            fVar1 = *pfVar9;
            fVar2 = pfVar9[1];
            fVar3 = pfVar9[2];
            pfVar8 = (float *)(*piVar7 + iVar10);
            iVar10 = iVar10 + 0x3c;
            iVar6 = iVar6 + -1;
            fVar5 = 1.0 / SQRT(fVar1 * fVar1 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] + 1e-08
                              );
            *pfVar8 = fVar1 * fVar5 * fVar4;
            pfVar8[1] = fVar4 * fVar2 * fVar5;
            pfVar8[2] = fVar4 * fVar3 * fVar5;
          } while (iVar6 != 0);
        }
        pfVar8 = (float *)(piVar7 + 5);
        fVar11 = FUN_00c9ffd0(local_20,pfVar8);
        fVar2 = (float)fVar11;
        fVar1 = *pfVar8;
        fVar3 = 1.0 / SQRT(fVar1 * fVar1 + (float)piVar7[6] * (float)piVar7[6] +
                           (float)piVar7[7] * (float)piVar7[7] + 1e-08);
        *pfVar8 = fVar1 * fVar3 * fVar2;
        piVar7[6] = (int)((float)piVar7[6] * fVar3 * fVar2);
        piVar7[7] = (int)((float)piVar7[7] * fVar3 * fVar2);
      }
      *(undefined1 *)((int)this + 4) = 0;
    }
    FUN_00cb2f70((int)param_1);
    FUN_00cae280(param_1);
  }
  return;
}

// FUN_00cb37c0 @ 0x00cb37c0 (SporeApp(V2).c:1399709)
undefined4 FUN_00cb37c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x530);
}

// FUN_00cb39c0 @ 0x00cb39c0 (SporeApp(V2).c:1399763) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb39c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00b18600(this,param_1);
  FUN_00c43c10((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157d7d8)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cb3ab0 @ 0x00cb3ab0 (SporeApp(V2).c:1399808)
void * FUN_00cb3ab0(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)0x24270c6) {
    return this;
  }
  pvVar1 = FUN_00cb3a40(this,param_1);
  return pvVar1;
}

// FUN_00cb3ce0 @ 0x00cb3ce0 (SporeApp(V2).c:1399831)
void FUN_00cb3ce0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x16f) = param_1;
  return;
}

// FUN_00cb3cf0 @ 0x00cb3cf0 (SporeApp(V2).c:1399840)
int FUN_00cb3cf0(int param_1)
{
  return param_1 + 0x1e4;
}

// FUN_00cb3d00 @ 0x00cb3d00 (SporeApp(V2).c:1399848)
void FUN_00cb3d00(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x16e) = param_1;
  return;
}

// FUN_00cb3d10 @ 0x00cb3d10 (SporeApp(V2).c:1399857)
undefined1 FUN_00cb3d10(int param_1)
{
  return *(undefined1 *)(param_1 + 0x16e);
}

// FUN_00cb3e20 @ 0x00cb3e20 (SporeApp(V2).c:1399865)
void * FUN_00cb3e20(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_0142db2a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x108);
    }
    pvVar1 = (void *)0x0;
  }
  else {
    if (param_1 == (undefined *)0x4167194) {
      return this;
    }
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      return pvVar1;
    }
  }
  return pvVar1;
}

// FUN_00cb3e90 @ 0x00cb3e90 (SporeApp(V2).c:1399891) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb3e90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x4167194;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00b18590(this,param_1);
  FUN_00c88a90((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e358)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cb41b0 @ 0x00cb41b0 (SporeApp(V2).c:1399968)
longlong FUN_00cb41b0(int param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_00bc3190(param_1 + 0x540);
  return lVar1;
}

// FUN_00cb4340 @ 0x00cb4340 (SporeApp(V2).c:1400005)
longlong FUN_00cb4340(int param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_00bc3190(param_1 + 0x530);
  return lVar1;
}

// FUN_00cb43d0 @ 0x00cb43d0 (SporeApp(V2).c:1400036) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb43d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00b18600(this,param_1);
  FUN_00c43c10((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e758)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cb45b0 @ 0x00cb45b0 (SporeApp(V2).c:1400120) [vcall_this]
undefined4 FUN_00cb45b0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), &PTR_LAB_013f94d4);
    return uVar1;
  }
  return 0;
}

// FUN_00cb45d0 @ 0x00cb45d0 (SporeApp(V2).c:1400134) [vcall_this]
undefined4 FUN_00cb45d0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x5c))((void *)(*param_1), 0xb033b403);
    return uVar1;
  }
  return 0;
}

// FUN_00cb4610 @ 0x00cb4610 (SporeApp(V2).c:1400162) [vcall_this]
undefined4 FUN_00cb4610(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0xe9cb8ba);
    return uVar1;
  }
  return 0;
}

// FUN_00cb4630 @ 0x00cb4630 (SporeApp(V2).c:1400176) [vcall_this]
undefined4 FUN_00cb4630(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x5c))((void *)(*param_1), 0xe9cb8ba);
    return uVar1;
  }
  return 0;
}

// FUN_00cb4650 @ 0x00cb4650 (SporeApp(V2).c:1400190) [vcall_this]
undefined4 FUN_00cb4650(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x5c))((void *)(*param_1), 0x1186577);
    return uVar1;
  }
  return 0;
}

// FUN_00cb49e0 @ 0x00cb49e0 (SporeApp(V2).c:1400291) [vcall_this]
void FUN_00cb49e0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x524);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x524) = 0;
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x534);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x534) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c43f90((void *)(param_1 + 0x34));
  return;
}

// FUN_00cb4bd0 @ 0x00cb4bd0 (SporeApp(V2).c:1400388) [vcall_this]
void FUN_00cb4bd0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0x518);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x518) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(*(int *)((int)this + 0x518) + 0x114);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), &PTR_LAB_013f94d4);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*(int *)this + 0x48))((void *)(this), uVar2);
      return;
    }
  }
  (**(code **)(*(int *)this + 0x48))((void *)(this), 0xffffffff);
  return;
}

// FUN_00cb4c60 @ 0x00cb4c60 (SporeApp(V2).c:1400419) [vcall_this]
void FUN_00cb4c60(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x518);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x518) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c43f90((void *)(param_1 + 0x34));
  return;
}

// FUN_00cb5050 @ 0x00cb5050 (SporeApp(V2).c:1400558) [vcall_this]
void FUN_00cb5050(int *param_1)
{
  float10 fVar1;
  
  fVar1 = FUN_0104be60(param_1[0x139]);
  if ((float10)0 < fVar1) {
    FUN_0104be60(param_1[0x139]);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00cb507f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 200))((void *)(param_1));
  return;
}

// FUN_00cb5140 @ 0x00cb5140 (SporeApp(V2).c:1400605) [vcall_this]
float * FUN_00cb5140(void *this, float *param_1)
{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar2 = *(int *)((int)this + 0x51c);
  if ((iVar2 != 0) && (1 < (uint)((*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10)) / 0xc))) {
    pfVar3 = *(float **)(*(int *)((int)this + 0x51c) + 0x10);
    fVar4 = pfVar3[5] - pfVar3[2];
    fVar6 = pfVar3[4] - pfVar3[1];
    fVar5 = pfVar3[3] - *pfVar3;
    fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4 + 1e-08);
    *param_1 = fVar1 * fVar5;
    param_1[1] = fVar1 * fVar6;
    param_1[2] = fVar4 * fVar1;
    return param_1;
  }
  if (0.0 < SQRT(*(float *)((int)this + 0x1fc) * *(float *)((int)this + 0x1fc) +
                 *(float *)((int)this + 0x200) * *(float *)((int)this + 0x200) +
                 *(float *)((int)this + 0x204) * *(float *)((int)this + 0x204))) {
    fVar1 = *(float *)((int)this + 0x1fc);
    fVar4 = *(float *)((int)this + 0x200);
    fVar5 = *(float *)((int)this + 0x204);
    fVar6 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)((int)this + 0x200) * *(float *)((int)this + 0x200)
                       + *(float *)((int)this + 0x204) * *(float *)((int)this + 0x204) + 1e-08);
    *param_1 = fVar1 * fVar6;
    param_1[1] = fVar4 * fVar6;
    param_1[2] = fVar5 * fVar6;
    return param_1;
  }
  (**(code **)(*(int *)((int)this + 0x34) + 0x5c))((void *)((int)this + 0x34), param_1);
  return param_1;
}

// FUN_00cb52c0 @ 0x00cb52c0 (SporeApp(V2).c:1400646) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00cb52c0_ghidra(int param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar2 = FUN_0104cda0(*(int *)(param_1 + 0x518));
  if ((char)uVar2 != '\0') {
    if ((*(int **)(param_1 + 0x5cc) != (int *)0x0) &&
       (uVar3 = (**(code **)(**(int **)(param_1 + 0x5cc) + 0x10))((void *)(*(int *)(param_1 + 0x5cc))), (char)uVar3 != '\0')) {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    piVar4 = (int *)FUN_0104f930(*(int *)(param_1 + 0x518));
    uVar2 = 0;
    if (piVar4 != (int *)0x0) {
      uVar3 = *(undefined4 *)(param_1 + 0x518);
      iVar1 = *piVar4;
      uVar5 = (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))
                        ((void *)(param_1 + 0x34), *(undefined4 *)(param_1 + 0x5d0),*(undefined4 *)(param_1 + 0x5d4));
      uVar2 = (**(code **)(iVar1 + 0x30))(uVar3,uVar5);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00cb5450 @ 0x00cb5450 (SporeApp(V2).c:1400676) [vcall_this]
void FUN_00cb5450(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)((int)this + 0x518) + 0x114) + 0x2c))((void *)(*(int *)(*(int *)((int)this + 0x518) + 0x114)));
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  puVar1 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return;
}

// FUN_00cb5580 @ 0x00cb5580 (SporeApp(V2).c:1400715) [vcall_this]
void FUN_00cb5580(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x5e0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5e0) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x5e4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5e4) = 0;
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00bfc720(param_1 + 0x518);
  FUN_00c43f90((void *)(param_1 + 0x34));
  FUN_00c421b0((void *)(param_1 + 0x34),(int *)0x0);
  piVar1 = *(int **)(param_1 + 0x608);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x608);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x608) = 0;
                    // WARNING: Could not recover jumptable at 0x00cb5612. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00cb5620 @ 0x00cb5620 (SporeApp(V2).c:1400759) [ci_lift, vcall_this]
void FUN_00cb5620_ghidra(void *this, float *param_1)
{
  void *this_00;
  
  FUN_00c88670(this,param_1);
  this_00 = *(void **)((int)this + 0x5d4);
  if (this_00 != (void *)0x0) {
    (**(code **)(*(int *)this + 0x34))((void *)(this));
    FUN_00c3f160(this_00,param_1);
  }
  return;
}

// FUN_00cb5670 @ 0x00cb5670 (SporeApp(V2).c:1400775) [vcall_this]
void FUN_00cb5670(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x134);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x134) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1e0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x138);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  FUN_00ac0450(param_1 + 0x11c);
  return;
}

// cDefaultBeamProjectile_Init @ 0x00cb56f0 (SporeApp(V2).c:1400807) [vcall_this]
void cDefaultBeamProjectile_Init(void *this, int *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 0x134);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x134) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (param_2 != 0) {
    iVar2 = (int)(1000 / (longlong)param_2);
    *(int *)((int)this + 0x178) = iVar2;
    *(int *)((int)this + 0x17c) = iVar2 >> 0x1f;
  }
  *(undefined4 *)((int)this + 0x170) = param_3;
  *(undefined4 *)((int)this + 0x15c) = param_4;
  *(undefined1 *)((int)this + 0xda) = 0;
  return;
}

// SP_cGameNounManager_CreateNoun_cb5bd0 @ 0x00cb5bd0 (SporeApp(V2).c:1401029) [ci_lift, vcall_unknown_this]
void FUN_00cb5bd0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014752b0;
  param_1[1] = &PTR_LAB_0147529c;
  param_1[0xd] = &PTR_LAB_014751d8;
  param_1[0x42] = &PTR_LAB_014751ac;
  FUN_00b638b0(param_1 + 0x4e);
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 8))();
  }
  param_1[0x42] = &PTR_LAB_0145dc98;
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00cb5d40 @ 0x00cb5d40 (SporeApp(V2).c:1401071) [vcall_this]
void FUN_00cb5d40(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x11c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00cb5d80 @ 0x00cb5d80 (SporeApp(V2).c:1401092) [vcall_this]
uint FUN_00cb5d80(void *this, float *param_1, undefined4 *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  
  uVar5 = *(uint *)((int)this + 0x11c);
  if ((uVar5 != 0) && (*(int *)(uVar5 + 0x114) != 0)) {
    pfVar7 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    fVar1 = pfVar7[1];
    fVar2 = pfVar7[2];
    fVar3 = *(float *)((int)this + 0x124);
    fVar4 = *(float *)((int)this + 0x128);
    *param_1 = *pfVar7 + *(float *)((int)this + 0x120);
    param_1[1] = fVar1 + fVar3;
    param_1[2] = fVar2 + fVar4;
    puVar8 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x30))((void *)((int)this + 0x34));
    *param_2 = *puVar8;
    param_2[1] = puVar8[1];
    param_2[2] = puVar8[2];
    uVar6 = puVar8[3];
    param_2[3] = uVar6;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// FUN_00cb5fe0 @ 0x00cb5fe0 (SporeApp(V2).c:1401204) [code_label, vcall_this]
bool FUN_00cb5fe0(int param_1)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), &LAB_0137e8e0);
    return iVar2 != 0;
  }
  return false;
}

// FUN_00cb6020 @ 0x00cb6020 (SporeApp(V2).c:1401220) [code_label, vcall_this]
int FUN_00cb6020(int param_1)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x11c) + 0x114);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), &LAB_0137e8e0);
  }
  return (-(uint)(*(int *)(iVar2 + 0xb1c) != 2) & 0x749c5cb3) + 0x99736761;
}

// FUN_00cb6310 @ 0x00cb6310 (SporeApp(V2).c:1401375) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_0169a40c
#define DAT_0169a40c (*(undefined4 *)GIMG(0x169a40c))
undefined4 FUN_00cb6310_ghidra(int *param_1)
{
  uint in_EAX;
  int *piVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_013f94d4);
    if (piVar1 == (int *)0x0) {
      iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3ed590d);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x175cdc9);
        in_EAX = 0;
        if ((iVar2 != 0) &&
           ((in_EAX = *(uint *)(iVar2 + 0x228), in_EAX == 0x611a05e || (in_EAX == 0x611a05f))))
        goto LAB_00cb635c;
      }
      else {
        in_EAX = *(uint *)(iVar2 + 0x88);
        if ((in_EAX == 0) || ((in_EAX == 1 || (in_EAX == 2)))) {
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
    }
    else {
      in_EAX = FUN_008e7f80((int)piVar1);
      if ((in_EAX != 2) && ((char)piVar1[2] == '\0')) {
        if ((char)param_1 == '\0') {
          in_EAX = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
          if (in_EAX == DAT_0169a40c) return in_EAX & 0xffffff00;
        }
LAB_00cb635c: ;
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_0169a40c
#define DAT_0169a40c (*(uint *)GIMG(0x169a40c))

// FUN_00cb6400 @ 0x00cb6400 (SporeApp(V2).c:1401418) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_0169a408
#undef DAT_0169a40c
#define DAT_0169a408 (*(undefined1 *)GIMG(0x169a408))
#define DAT_0169a40c (*(undefined4 *)GIMG(0x169a40c))
undefined4 FUN_00cb6400_ghidra(int *param_1)
{
  uint in_EAX;
  int *piVar1;
  int iVar2;
  char unaff_retaddr;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_013f94d4);
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xb033b403);
      in_EAX = FUN_008e7f80((int)piVar1);
      if ((in_EAX != 2) && ((char)piVar1[2] == '\0')) {
        if (unaff_retaddr == '\0') {
          in_EAX = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
          if (in_EAX == DAT_0169a40c) return in_EAX & 0xffffff00;
        }
        if (((DAT_0169a408 == '\0') || (iVar2 == 0)) || (*(int *)(iVar2 + 0x714) != 3)) {
          iVar2 = FUN_00ae3370(piVar1);
          if (iVar2 == 0) {
            iVar2 = FUN_00bcd430(piVar1);
            if (iVar2 == 0) {
              iVar2 = FUN_00c032a0(piVar1);
              if (iVar2 == 0) {
                iVar2 = FUN_00ae3350(piVar1);
                in_EAX = 0;
                if (iVar2 == 0) return in_EAX & 0xffffff00;
              }
            }
          }
          return CONCAT31((int3)((uint)iVar2 >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_0169a408
#undef DAT_0169a40c
#define DAT_0169a408 (*(char *)GIMG(0x169a408))
#define DAT_0169a40c (*(uint *)GIMG(0x169a40c))

// FUN_00cb6500 @ 0x00cb6500 (SporeApp(V2).c:1401461) [code_label, vcall_this]
#undef DAT_0169a40c
#define DAT_0169a40c (*(undefined4 *)GIMG(0x169a40c))
undefined4 FUN_00cb6500(float *param_1, double param_2_, int *param_3, int *param_4)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00cb63c0();
  extern uint LAB_00cb63e0();
  bool bVar1;
  void *this;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
  uVar2 = 0;
  puVar3 = &LAB_00cb63c0;
  if (param_4 != (int *)0x0) {
    uVar2 = (undefined1)param_4[2];
    *(undefined1 *)(param_4 + 2) = 1;
    if (*(char *)((int)param_4 + 9) != '\0') {
      puVar3 = &LAB_00cb63e0;
      DAT_0169a40c = (**(code **)(*param_4 + 0x10))((void *)(param_4));
    }
  }
  uVar4 = 3;
  this = (void *)FUN_00b3d240();
  bVar1 = FUN_00b35d30(this,param_1,param_2,puVar3,param_3);
  if (bVar1) {
    uVar4 = 0;
  }
  if (param_4 != (int *)0x0) {
    *(undefined1 *)(param_4 + 2) = uVar2;
  }
  return uVar4;
}
#undef DAT_0169a40c
#define DAT_0169a40c (*(uint *)GIMG(0x169a40c))

// FUN_00cb6570 @ 0x00cb6570 (SporeApp(V2).c:1401496) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(undefined4 *)GIMG(0x169a414))
#define DAT_0169a418 (*(undefined4 *)GIMG(0x169a418))
#define DAT_0169a41c (*(undefined4 *)GIMG(0x169a41c))
int FUN_00cb6570_ghidra(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
  undefined4 stack0xffffffb8;
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  void *this;
  float unaff_EBX;
  float unaff_ESI;
  float *pfVar7;
  float10 fVar8;
  undefined1 *puVar9;
  undefined1 *in_stack_0000001c;
  undefined4 in_stack_00000020;
  float *pfVar10;
  float *pfVar11;
  undefined1 *puVar12;
#define puStack_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define puStack_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  local_30 = *param_2;
  local_3c = param_3 + 1.0;
  local_40 = 0.0;
  local_28 = 1.0 / SQRT(local_30 * local_30 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_30 = local_30 * local_28;
  local_2c = local_28 * param_2[1];
  local_28 = local_28 * param_2[2];
  local_c = local_30 * param_3 + *param_1;
  local_8 = (int *)ghidra_f2p((param_1[1] + local_2c * param_3));
  local_4 = (float *)ghidra_f2p((param_1[2] + local_28 * param_3));
  local_38 = local_3c;
  piVar4 = (int *)FUN_00b3d240();
  puStack_50 = in_stack_0000001c;
  puVar9 = local_18;
  cVar3 = (**(code **)(*piVar4 + 0x50))((void *)(piVar4), param_1,&local_c,in_stack_00000020);
  pfVar7 = (float *)0x0;
  if (cVar3 != '\0') {
    puStack_50 = (undefined1 *)ghidra_f2p(
                 SQRT((local_28 - param_1[2]) * (local_28 - param_1[2]) +
                      (local_2c - param_1[1]) * (local_2c - param_1[1]) +
                      (local_30 - *param_1) * (local_30 - *param_1)));
    pfVar7 = &local_40;
  }
  fStack_24 = DAT_0169a414;
  fStack_20 = DAT_0169a418;
  fStack_1c = DAT_0169a41c;
  puStack_10 = puVar9;
  iVar5 = FUN_00b3d350();
  fVar8 = FUN_00b7e390(iVar5);
  puStack_14 = (undefined1 *)ghidra_f2p((float)fVar8);
  fVar1 = *param_1;
  puVar12 = puStack_10;
  if (((ghidra_p2f((void *)(puStack_14)) * ghidra_p2f((void *)(puStack_14)) <=
        param_1[1] * param_1[1] + param_1[2] * param_1[2] + fVar1 * fVar1) &&
      (uVar6 = FUN_005a9c40(param_1,(float *)&stack0xffffffb8,&DAT_0169a414,(float)fVar8,
                            (float *)&puStack_10), puVar12 = puStack_10, (char)uVar6 != '\0')) &&
     (puVar12 = puVar9, ghidra_p2f((void *)(puStack_10)) <= local_c)) {
    fStack_24 = fVar1 + unaff_ESI * ghidra_p2f((void *)(puStack_10));
    fStack_20 = param_1[1] + unaff_EBX * ghidra_p2f((void *)(puStack_10));
    fStack_1c = param_1[2] + local_40 * ghidra_p2f((void *)(puStack_10));
    puVar12 = puStack_10;
  }
  puStack_10 = puVar12;
  puVar12 = &stack0xffffffb8;
  pfVar10 = &local_3c;
  pfVar11 = param_1;
  this = (void *)FUN_00b3d350();
  FUN_00b82060(this,pfVar10,pfVar11,puVar12);
  piVar4 = local_8;
  if (((local_3c != DAT_0169a414) || (local_38 != DAT_0169a418)) || (fStack_34 != DAT_0169a41c)) {
    puVar9 = (undefined1 *)ghidra_f2p(
             SQRT((local_38 - param_1[1]) * (local_38 - param_1[1]) +
                  (fStack_34 - param_1[2]) * (fStack_34 - param_1[2]) +
                  (local_3c - *param_1) * (local_3c - *param_1)));
    puStack_14 = puVar9;
  }
  if (ghidra_p2f((void *)(puStack_10)) <= ghidra_p2f((void *)(puVar9))) {
    if (ghidra_p2f((void *)(puStack_10)) < ghidra_p2f((void *)(puStack_50))) {
      *local_4 = fStack_24;
      local_4[1] = fStack_20;
      local_4[2] = fStack_1c;
      iVar5 = 2;
      puStack_50 = puStack_10;
    }
    else {
      *local_4 = local_30;
      local_4[1] = local_2c;
      local_4[2] = local_28;
      iVar5 = 0;
    }
  }
  else if (ghidra_p2f((void *)(puStack_50)) <= ghidra_p2f((void *)(puVar9))) {
    *local_4 = local_30;
    local_4[1] = local_2c;
    local_4[2] = local_28;
    iVar5 = 0;
  }
  else {
    *local_4 = local_3c;
    local_4[1] = local_38;
    local_4[2] = fStack_34;
    iVar5 = 1;
    puStack_50 = puVar9;
  }
  if (local_c < ghidra_p2f((void *)(puStack_50))) {
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    *local_4 = unaff_ESI * local_c + *param_1;
    local_4[1] = fVar1 + unaff_EBX * local_c;
    local_4[2] = fVar2 + local_40 * local_c;
    if (&local_40 != (float *)0x0) {
      (**(code **)((int)local_40 + 4))();
    }
    return 3;
  }
  if ((iVar5 == 0) && (pfVar10 = (float *)*local_8, pfVar7 != pfVar10)) {
    if (pfVar7 != (float *)0x0) {
      (**(code **)ghidra_f2p(*pfVar7))((void *)(pfVar7));
    }
    *piVar4 = (int)pfVar7;
    if (pfVar10 != (float *)0x0) {
      (**(code **)((int)*pfVar10 + 4))();
    }
  }
  if (&local_40 != (float *)0x0) {
    (**(code **)((int)local_40 + 4))();
  }
  return iVar5;
}
#undef puStack_50
#undef local_40
#undef local_3c
#undef local_38
#undef fStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef puStack_14
#undef puStack_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(float *)GIMG(0x169a414))
#define DAT_0169a418 (*(float *)GIMG(0x169a418))
#define DAT_0169a41c (*(float *)GIMG(0x169a41c))

// FUN_00cb6ca0 @ 0x00cb6ca0 (SporeApp(V2).c:1401778) [vcall_this]
void FUN_00cb6ca0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x518);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x518) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x51c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x51c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x520);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x520) = 0;
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x524);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x524) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c43f90((void *)(param_1 + 0x34));
  return;
}
