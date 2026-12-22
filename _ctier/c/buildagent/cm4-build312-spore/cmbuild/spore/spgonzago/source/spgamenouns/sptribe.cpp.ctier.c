/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ad3f10 @ 0x00ad3f10 (SporeApp(V2).c:1092453)
undefined4 * FUN_00ad3f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145a6d0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0145a6c0;
  FUN_005687d0(*(int *)((int)this + 0x14),*(uint *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x1c) = 0;
  if (1 < *(uint *)((int)this + 0x18)) {
    FUN_00f47380(*(int *)((int)this + 0x14));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c8e4f0 @ 0x00c8e4f0 (SporeApp(V2).c:1379359) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8e4f0_ghidra(int *param_1)
{
  void *this;
  int iVar1;
  void *this_00;
  uint uVar2;
  char cVar3;
  
  this = (void *)FUN_00b3d300();
  iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar1 == -1) {
    iVar1 = *param_1;
    cVar3 = '\0';
    this_00 = (void *)FUN_00b3d2a0();
    uVar2 = PlanetObj_AllocID(this_00,cVar3);
    (**(code **)(iVar1 + 0x48))(uVar2);
  }
  uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uVar2 = FUN_00b20790(this,uVar2);
  if ((int)uVar2 < 3) {
    FUN_00b23560(this,param_1);
  }
  return;
}

// FUN_00c8e5a0 @ 0x00c8e5a0 (SporeApp(V2).c:1379387) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_01695374
#define DAT_01695374 (*(float *)GIMG(0x1695374))
int * FUN_00c8e5a0_ghidra(void *this, int param_1)
{
  int iVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if ((*(char *)((int)this + 0x334) != '\0') && (*(char *)((int)this + 0x33c) == '\0')) {
    return (int *)0x0;
  }
  uVar4 = 0x18eb4b7;
  this_00 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this_00,uVar4);
  (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), 0,this,param_1,&DAT_01695374);
  (**(code **)(piVar2[0x16a] + 0x2c))((void *)(piVar2 + 0x16a), 1);
  piVar3 = (int *)FUN_00b3d260();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), piVar2 + 0x16);
  if (param_1 == 0) {
    iVar1 = piVar2[0x30];
    *(undefined1 *)((int)piVar2 + 0xbd) = 0;
    uVar4 = (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
    (**(code **)(iVar1 + 0x38))(uVar4);
  }
  return piVar2;
}
#undef DAT_01695374
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))

// FUN_00c8e650 @ 0x00c8e650 (SporeApp(V2).c:1379445)
undefined4 FUN_00c8e650(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00bfc5f0(iVar1);
  if (iVar1 == param_1) {
    iVar1 = FUN_00b3d300();
    uVar2 = FUN_00f67d90(iVar1);
    return uVar2;
  }
  return 0;
}

// FUN_00c8e720 @ 0x00c8e720 (SporeApp(V2).c:1379492)
void FUN_00c8e720(void *this, int *param_1)
{
  SP_cCommunity_NotifyAttack(this,0.0,param_1);
  return;
}

// FUN_00c8e7d0 @ 0x00c8e7d0 (SporeApp(V2).c:1379539)
void FUN_00c8e7d0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x554) = param_1;
  return;
}

// FUN_00c8e7e0 @ 0x00c8e7e0 (SporeApp(V2).c:1379548)
undefined4 FUN_00c8e7e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x18c8);
}

// FUN_00c8e810 @ 0x00c8e810 (SporeApp(V2).c:1379564)
int FUN_00c8e810(int param_1)
{
  return param_1 + 0x340;
}

// FUN_00c8e820 @ 0x00c8e820 (SporeApp(V2).c:1379572)
undefined4 FUN_00c8e820(void *this, int param_1)
{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x18cc);
}

// FUN_00c8ea30 @ 0x00c8ea30 (SporeApp(V2).c:1379708)
void FUN_00c8ea30(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x2d8) = param_1;
  return;
}

// FUN_00c8ea70 @ 0x00c8ea70 (SporeApp(V2).c:1379725)
undefined4 * FUN_00c8ea70(int param_1)
{
  int iVar1;
  
  if (param_1 - 1U < 0x1f) {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    iVar1 = FUN_00c75420(iVar1);
    return &DAT_01695458 + (iVar1 * 0x20 + param_1) * 0x2e;
  }
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  iVar1 = FUN_00c75420(iVar1);
  return &DAT_01695458 + iVar1 * 0x5c0;
}

// FUN_00c8eae0 @ 0x00c8eae0 (SporeApp(V2).c:1379752) [vcall_this]
undefined4 FUN_00c8eae0(int param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(uint *)(param_1 + 0x550) != 0) && (*(uint *)(param_1 + 0x550) < 0x20)) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    iVar2 = FUN_00c75420(iVar2);
    return (&DAT_01695460)[(iVar2 * 0x20 + *(int *)(param_1 + 0x550)) * 0x2e];
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0x120) + 0x58))((void *)(param_1 + 0x120));
  if (cVar1 != '\0') {
    iVar2 = FUN_00a1ad10(param_1);
    uVar3 = FUN_00c00ad0(iVar2);
    return uVar3;
  }
  uVar3 = FUN_00c00ad0(2);
  return uVar3;
}

// FUN_00c8efc0 @ 0x00c8efc0 (SporeApp(V2).c:1380067) [vcall_this]
void FUN_00c8efc0(int param_1)
{
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)(param_1 + 0x24);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar1,piVar2);
    piVar2 = *(int **)(param_1 + 0x28);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x3c)), 1);
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
                    // WARNING: Could not recover jumptable at 0x00c8f039. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00c8f040 @ 0x00c8f040 (SporeApp(V2).c:1380109) [frame]
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
int FUN_00c8f040(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined *puVar9;
  float fVar10;
  float fVar11;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  fVar11 = *param_1;
  fVar10 = param_1[1];
  fVar1 = param_1[2];
  fVar2 = ABS(fVar11);
  fVar4 = ABS(fVar10);
  fVar3 = ABS(fVar1);
  if ((fVar3 < fVar2) || (fVar3 < fVar4)) {
    if (fVar4 < fVar2) {
      local_18 = (fVar10 / fVar11 + 1.0) * 0.5;
      local_14 = (fVar1 / fVar2 + 1.0) * 0.5;
      local_10 = 2;
      if (fVar11 < 0.0) {
        local_10 = 3;
      }
    }
    else {
      local_18 = (fVar1 / fVar10 + 1.0) * 0.5;
      local_14 = (fVar11 / fVar4 + 1.0) * 0.5;
      if (fVar10 < 0.0) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
  }
  else {
    local_18 = (fVar11 / fVar1 + 1.0) * 0.5;
    local_14 = (fVar10 / fVar3 + 1.0) * 0.5;
    if (fVar1 < 0.0) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  FUN_00684bf0(local_c,0x80,&local_18);
  iVar6 = -1;
  bVar5 = false;
  fVar11 = param_2 * param_2;
  if ((PTR_DAT_0157abb0 != PTR_DAT_0157abb4) && (PTR_DAT_0157abb0 != PTR_DAT_0157abb4)) {
    piVar8 = (int *)(PTR_DAT_0157abb0 + 0x24);
    puVar9 = PTR_DAT_0157abb0;
    do {
      if (((char)piVar8[7] != '\0') &&
         (fVar10 = ((float)piVar8[-5] - param_1[2]) * ((float)piVar8[-5] - param_1[2]) +
                   ((float)piVar8[-6] - param_1[1]) * ((float)piVar8[-6] - param_1[1]) +
                   ((float)piVar8[-7] - *param_1) * ((float)piVar8[-7] - *param_1), fVar10 < fVar11)
         ) {
        if (bVar5) {
          if (1.0 < (float)piVar8[-4]) {
            uVar7 = piVar8[-1] & 0xffff8fff;
            goto LAB_00c8f285;
          }
        }
        else {
          uVar7 = piVar8[-1] & 0xffff8fff;
          if (1.0 < (float)piVar8[-4]) {
LAB_00c8f285: ;
            iVar6 = uVar7 + piVar8[1] * 0x2000;
            bVar5 = true;
          }
          else {
            iVar6 = uVar7 + piVar8[1] * 0x2000;
          }
          iVar6 = iVar6 * 0x10000 + *piVar8;
          fVar11 = fVar10;
        }
      }
      puVar9 = puVar9 + 0x60;
      piVar8 = piVar8 + 0x18;
    } while (puVar9 != PTR_DAT_0157abb4);
  }
  return iVar6;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c8f310 @ 0x00c8f310 (SporeApp(V2).c:1380206)
int FUN_00c8f310(int param_1)
{
  int iVar1;
  bool bVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x340);
  if (piVar3 != *(int **)(param_1 + 0x344)) {
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        bVar2 = FUN_00c232d0(iVar1);
        if (!bVar2) {
          return iVar1;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x344));
  }
  if (*(int **)(param_1 + 0x340) != *(int **)(param_1 + 0x344)) {
    return **(int **)(param_1 + 0x340);
  }
  return 0;
}

// FUN_00c8f370 @ 0x00c8f370 (SporeApp(V2).c:1380234)
int FUN_00c8f370(int param_1)
{
  if ((*(char *)(param_1 + 0x334) != '\0') && (*(char *)(param_1 + 0x33c) == '\0')) {
    return *(int *)(param_1 + 0x338);
  }
  return *(int *)(param_1 + 0x358) - *(int *)(param_1 + 0x354) >> 2;
}

// FUN_00c8f470 @ 0x00c8f470 (SporeApp(V2).c:1380292) [ci_lift, regvars, vcall_this]
void FUN_00c8f470_ghidra(void *this, uint param_1, uint param_2, uint param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  void *this_00;
  int *unaff_EBX;
  float10 fVar5;
  undefined4 uVar6;
  float fVar7;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x90))((void *)(this));
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)piVar1[1]) {
    do {
      FUN_00bc97f0((void *)(*(int *)(*piVar2 + 0xb4c) + 8),param_1,param_2,param_3,param_4);
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)piVar1[1]);
  }
  if (((param_4 != (int *)0x0) && (param_1 == 0)) && (param_2 == 0x4000)) {
    piVar2 = (int *)(**(code **)(*param_4 + 0xc))((void *)(param_4), &PTR_LAB_013f94d4);
    if (piVar2 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      fVar5 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
      fVar7 = (float)fVar5;
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      uVar6 = 0xb9d14c31;
      this_00 = (void *)FUN_00bc8000();
      FUN_00bc8400(this_00,uVar6,pfVar4,fVar7,param_2,piVar2,unaff_EBX);
    }
  }
  return;
}

// FUN_00c8f6e0 @ 0x00c8f6e0 (SporeApp(V2).c:1380420) [vcall_this]
int * FUN_00c8f6e0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x36c);
  if (piVar3 != *(int **)((int)this + 0x370)) {
    do {
      piVar1 = (int *)*piVar3;
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1)), param_1 == iVar2)) {
        return piVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)((int)this + 0x370));
  }
  return (int *)0x0;
}

// FUN_00c8f730 @ 0x00c8f730 (SporeApp(V2).c:1380442) [regvars]
uint FUN_00c8f730(void *this, int param_1)
{
  uint in_EAX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x36c);
  if (puVar1 != *(undefined4 **)((int)this + 0x370)) {
    do {
      in_EAX = FUN_00c9d110((int *)*puVar1);
      if (param_1 == in_EAX) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x370));
  }
  return in_EAX & 0xffffff00;
}

// FUN_00c8f770 @ 0x00c8f770 (SporeApp(V2).c:1380463) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c8f770_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  void *this_00;
  float *pfVar4;
  float *pfVar5;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define afStack_1c GHIDRA_FARR(float, [7], 0x1c)
  
  piVar1 = FUN_00c8f6e0(this,param_1);
  if (piVar1 == (int *)0x0) {
    iVar2 = (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
    uStack_24 = *(undefined4 *)(iVar2 + 4);
    uStack_20 = *(undefined4 *)(iVar2 + 8);
    piVar1 = (int *)(**(code **)(*(int *)this + 0xb4))((void *)(this), param_1);
    (**(code **)(*piVar1 + 100))((void *)(piVar1), this);
    pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x5c))((void *)((int)this + 0x120), &uStack_24);
    pfVar5 = (float *)&stack0xffffffcc;
    pfVar4 = afStack_1c;
    this_00 = (void *)FUN_00b3d350();
    FUN_00b7f250(this_00,pfVar4,pfVar5,pfVar3);
    (**(code **)(piVar1[0xd] + 0x38))((void *)(piVar1 + 0xd), &stack0xffffffcc);
    (**(code **)(piVar1[0xd] + 0x3c))((void *)(piVar1 + 0xd), &uStack_20);
  }
  return;
}
#undef uStack_24
#undef uStack_20
#undef afStack_1c

// FUN_00c8fb50 @ 0x00c8fb50 (SporeApp(V2).c:1380545) [vcall_this]
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
void FUN_00c8fb50(int param_1)
{
  undefined4 *puVar1;
  void *this;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x344);
  for (puVar2 = *(undefined4 **)(param_1 + 0x340); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    this = (void *)*puVar2;
    FUN_00c0b9d0(this,DAT_01687a00);
    fVar3 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8));
    FUN_00f924e0((void *)((int)this + 0x5a8),(float)fVar3);
  }
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  return;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c8fbb0 @ 0x00c8fbb0 (SporeApp(V2).c:1380566) [vcall_this]
void FUN_00c8fbb0(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (((char)param_1[0xcd] == '\0') && (iVar1 = FUN_00b5b800(), 1 < iVar1 + 0xfe9ab3ffU)) {
    if (((char)param_1[0xcd] == '\0') || ((char)param_1[0xcf] != '\0')) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
      iVar1 = piVar2[1] - *piVar2 >> 2;
    }
    else {
      iVar1 = param_1[0xce];
    }
    if (param_1[0xd0] != param_1[0xd1]) {
      do {
        (**(code **)(*param_1 + 0xa0))((void *)(param_1), *(undefined4 *)(param_1[0xd1] + -4));
      } while (param_1[0xd0] != param_1[0xd1]);
    }
    param_1[0xce] = iVar1;
    *(undefined1 *)(param_1 + 0xcd) = 1;
  }
  return;
}

// FUN_00c8fd30 @ 0x00c8fd30 (SporeApp(V2).c:1380617) [vcall_this]
undefined4 FUN_00c8fd30(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00c00650(param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4f176642);
    return uVar2;
  }
  return 0;
}

// FUN_00c8fd50 @ 0x00c8fd50 (SporeApp(V2).c:1380633) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8fd50_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  float10 fVar5;
  
  if (param_1 == (int *)0x0) {
    piVar4 = *(int **)((int)this + 0x340);
    if (piVar4 == *(int **)((int)this + 0x344)) {
      return;
    }
    piVar1 = *(int **)((int)this + 0x344);
    if (piVar4 == piVar1) {
      return;
    }
    while( true ) {
      param_1 = (int *)*piVar4;
      bVar3 = FUN_00c0b770((int)param_1);
      if ((bVar3) && (*(char *)((int)param_1 + 0xb5e) == '\0')) break;
      piVar4 = piVar4 + 1;
      if (piVar4 == piVar1) {
        return;
      }
    }
  }
  FUN_00c00660(this,param_1);
  iVar2 = param_1[0x30];
  fVar5 = (float10)(**(code **)(*param_1 + 0x80))((void *)(param_1), 0);
  (**(code **)(iVar2 + 0x40))((float)fVar5);
  FUN_00c279a0(param_1,0xb);
  (**(code **)(param_1[0x16a] + 0x2c))((void *)(param_1 + 0x16a), 1);
  FUN_00c0bbe0(param_1);
  if (param_1[0x2d3] != 0) {
    *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x20;
  }
  FUN_00c26310(param_1,(int *)0xffffffff);
  return;
}

// FUN_00c8fe20 @ 0x00c8fe20 (SporeApp(V2).c:1380677) [vcall_this, vcall_this_var]
int FUN_00c8fe20(int param_1)
{
  code *pcVar1;
  float fVar2;
  float *pfVar3;
  void *this;
  float *pfVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  uint uVar8;
  
  if (*(char *)(param_1 + 0x300) == '\0') {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x120) + 0x2c);
    uVar8 = 5;
    bVar7 = 1;
    *(undefined1 *)(param_1 + 0x300) = 1;
    fVar6 = 1.0;
    fVar5 = DAT_0158125c;
    pfVar4 = (float *)(param_1 + 0x304);
    pfVar3 = (float *)(*pcVar1)((void *)(param_1 + 0x120));
    this = (void *)FUN_00b3d350();
    uVar8 = FUN_00b88770(this,pfVar3,fVar5,pfVar4,fVar6,bVar7,uVar8);
    if ((char)uVar8 != '\0') {
      pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
      fVar5 = *(float *)(param_1 + 0x304) - *pfVar4;
      fVar6 = *(float *)(param_1 + 0x308) - pfVar4[1];
      fVar2 = *(float *)(param_1 + 0x30c) - pfVar4[2];
      *(float *)(param_1 + 0x310) = SQRT(fVar6 * fVar6 + fVar2 * fVar2 + fVar5 * fVar5);
      return param_1 + 0x304;
    }
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  return param_1 + 0x304;
}

// FUN_00c8fed0 @ 0x00c8fed0 (SporeApp(V2).c:1380716)
undefined4 FUN_00c8fed0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x19c4);
}

// FUN_00c8fee0 @ 0x00c8fee0 (SporeApp(V2).c:1380724)
undefined4 FUN_00c8fee0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x19cc);
}

// FUN_00c8fef0 @ 0x00c8fef0 (SporeApp(V2).c:1380732) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00c8fef0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 **ppuVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  float *pfVar11;
  int iVar12;
  char cVar13;
  float fVar14;
  char cVar15;
  int iVar16;
  undefined *puVar17;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  piVar1 = (int *)param_1[0xb5];
  if ((piVar1 != (int *)0x0) && (param_1[0x673] == 0)) {
    uVar2 = FUN_006a1110(piVar1,0x51adf81,&local_34,unaff_EDI,unaff_EBP);
    if ((char)uVar2 == '\0') {
      iVar16 = param_1[0xda];
      pfVar3 = (float *)(**(code **)(*(int *)(iVar16 + 0x34) + 0x5c))((void *)(iVar16 + 0x34));
      fStack_2c = *pfVar3 * -7.5;
      fStack_28 = pfVar3[1] * -7.5;
      fStack_24 = pfVar3[2] * -7.5;
      pfVar3 = (float *)(**(code **)(*(int *)(iVar16 + 0x34) + 0x2c))((void *)(iVar16 + 0x34));
      local_34 = *pfVar3 + fStack_28;
      fStack_30 = pfVar3[1] + fStack_24;
      fStack_2c = pfVar3[2] + fStack_20;
    }
    else {
      pfVar3 = (float *)(**(code **)(param_1[0x48] + 0x30))((void *)(param_1 + 0x48));
      pfVar3 = (float *)FUN_0059aed0(&fStack_28,&local_34,pfVar3);
      local_34 = *pfVar3;
      fStack_30 = pfVar3[1];
      fStack_2c = pfVar3[2];
      pfVar3 = (float *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
      fStack_30 = pfVar3[1] + fStack_30;
      fStack_2c = pfVar3[2] + fStack_2c;
      local_34 = *pfVar3 + local_34;
    }
    pfVar3 = &local_34;
    pfVar11 = &local_1c;
    pvVar4 = (void *)FUN_00b3d350();
    pfVar3 = (float *)FUN_00b815a0(pvVar4,pfVar11,pfVar3);
    local_34 = *pfVar3;
    cVar15 = '\0';
    fStack_30 = pfVar3[1];
    fVar14 = 9.80909e-45;
    cVar13 = '\0';
    fStack_2c = pfVar3[2];
    iVar16 = param_1[0x633];
    iVar12 = 0;
    pfVar3 = &local_34;
    pvVar4 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b23940(pvVar4,pfVar3,iVar16,iVar12,cVar13,(int)fVar14,cVar15);
    piVar1 = (int *)param_1[0x673];
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      param_1[0x673] = (int)piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar16 = 0;
    fVar14 = -2.7901055e+14;
    pvVar4 = (void *)FUN_00401090();
    iVar16 = FUN_004e0050(pvVar4,fVar14,iVar16);
    FUN_00c6e200((void *)param_1[0x673],iVar16,'\x01');
    *(undefined4 *)(param_1[0x673] + 0x88) = 0xd77dc235;
    puVar17 = &DAT_018c88e4;
    *(undefined4 *)(param_1[0x673] + 0xf0) = 0;
    pvVar4 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b20c60(pvVar4,puVar17);
    piVar1 = (int *)param_1[0x671];
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      param_1[0x671] = (int)piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00c6f770((void *)param_1[0x671],0x5d97f762,0xffffffff,0);
    (**(code **)(*(int *)(param_1[0x671] + 0x70) + 0x38))((void *)(param_1[0x671] + 0x70));
    pfVar3 = &fStack_20;
    pfVar6 = (float *)(**(code **)(*(int *)(param_1[0xda] + 0x34) + 0x5c))((void *)(param_1[0xda] + 0x34));
    pfVar11 = (float *)&stack0xffffffc4;
    pfVar8 = afStack_18;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f250(pvVar4,pfVar8,pfVar11,pfVar6);
    pfVar11 = afStack_18;
    (**(code **)(*(int *)(param_1[0x671] + 0x70) + 0x3c))((void *)(param_1[0x671] + 0x70));
    piVar1 = param_1 + 0x156;
    uVar2 = 0x55cee67;
    *(undefined1 *)(param_1[0x671] + 0xe1) = 1;
    ppuVar7 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar1);
    FUN_00cc86a0(ppuVar7,uVar2);
    uVar2 = 0x55cee67;
    fVar14 = 5.0;
    pfVar8 = (float *)(**(code **)(*(int *)(param_1[0x671] + 0x70) + 0x2c))((void *)(param_1[0x671] + 0x70));
    pvVar4 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar1);
    FUN_00cc8350(piVar1,pvVar4,pfVar8,fVar14,uVar2);
    uVar2 = FUN_006a1110((int *)param_1[0xb5],0x5b99ecd,&stack0xffffffc0,pfVar11,pfVar3);
    if ((char)uVar2 == '\0') {
      iVar16 = param_1[0xda];
      iVar12 = (**(code **)(*(int *)(iVar16 + 0x34) + 0x5c))((void *)(iVar16 + 0x34), &fStack_28);
      local_34 = *(float *)(iVar12 + 4) * -15.5;
      fStack_30 = *(float *)(iVar12 + 8) * -15.5;
      (**(code **)(*(int *)(iVar16 + 0x34) + 0x2c))((void *)(iVar16 + 0x34));
    }
    else {
      pfVar3 = (float *)(**(code **)(param_1[0x48] + 0x30))((void *)(param_1 + 0x48));
      FUN_0059aed0(&fStack_28,(float *)&stack0xffffffc0,pfVar3);
      (**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    }
    pfVar3 = (float *)&stack0xffffffc0;
    pfVar11 = &fStack_28;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar4,pfVar11,pfVar3);
    puVar17 = &DAT_018c88e4;
    pvVar4 = (void *)FUN_00b3d300();
    piVar9 = FUN_00b20c60(pvVar4,puVar17);
    piVar5 = (int *)param_1[0x672];
    if (piVar9 != piVar5) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      param_1[0x672] = (int)piVar9;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)param_1[0x672] + 0x34))(param_1);
    pvVar4 = (void *)param_1[0x672];
    iVar16 = 0;
    uVar10 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    FUN_00c6f770(pvVar4,0x5b9a06e,uVar10,iVar16);
    (**(code **)(*(int *)(param_1[0x672] + 0x70) + 0x38))((void *)(param_1[0x672] + 0x70), &stack0xffffffbc);
    pfVar8 = (float *)(**(code **)(*(int *)(param_1[0xda] + 0x34) + 0x5c))((void *)(param_1[0xda] + 0x34), &fStack_30);
    pfVar3 = (float *)&stack0xffffffb4;
    pfVar11 = &fStack_28;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f250(pvVar4,pfVar11,pfVar3,pfVar8);
    (**(code **)(*(int *)(param_1[0x672] + 0x70) + 0x3c))((void *)(param_1[0x672] + 0x70), &fStack_28);
    uVar2 = 0x5b9a134;
    *(undefined1 *)(param_1[0x672] + 0xe1) = 1;
    ppuVar7 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar1);
    FUN_00cc86a0(ppuVar7,uVar2);
    uVar2 = 0x5b9a134;
    fVar14 = 5.0;
    pfVar3 = (float *)(**(code **)(*(int *)(param_1[0x672] + 0x70) + 0x2c))((void *)(param_1[0x672] + 0x70));
    pvVar4 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar1);
    uVar10 = FUN_00cc8350(piVar1,pvVar4,pfVar3,fVar14,uVar2);
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef afStack_18

// FUN_00c90460 @ 0x00c90460 (SporeApp(V2).c:1380911)
undefined4 FUN_00c90460(int param_1)
{
  return *(undefined4 *)(param_1 + 0x19d0);
}

// FUN_00c91030 @ 0x00c91030 (SporeApp(V2).c:1381415) [ci_lift, vcall_this]
void FUN_00c91030_ghidra(void *this, undefined4 *param_1)
{
  undefined *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c02) {
    if (*(int *)((int)this + 0x28) == 0) {
      puVar1 = &DAT_018c88e4;
      pvVar2 = (void *)FUN_00b3d300();
      piVar3 = FUN_00b20c60(pvVar2,puVar1);
      piVar4 = *(int **)((int)this + 0x28);
      if (piVar3 != piVar4) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *(int **)((int)this + 0x28) = piVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    FUN_00c6f770(*(void **)((int)this + 0x28),0x356eb8a,0xffffffff,0);
    (**(code **)(*(int *)(*(int *)((int)this + 0x28) + 0x70) + 0x38))((void *)(*(int *)((int)this + 0x28) + 0x70), param_1);
    *(undefined1 *)(*(int *)((int)this + 0x28) + 0xe1) = 1;
    if (*(int *)((int)this + 0x24) == 0) {
      pvVar2 = (void *)FUN_00b3d300();
      piVar4 = FUN_00b20c60(pvVar2,0x2e72cae);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2e71a5a);
      }
      piVar3 = *(int **)((int)this + 0x24);
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)this + 0x24) = piVar4;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
    }
    FUN_00c3f160(*(void **)((int)this + 0x24),param_1);
    FUN_00c3f1b0(*(void **)((int)this + 0x24),0,0x43160000);
    FUN_00c3f2d0(*(void **)((int)this + 0x24),*(int **)((int)this + 0x28));
    piVar4 = (int *)FUN_00cd40b0();
    iVar5 = (**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
    if (iVar5 != 0) {
      piVar3 = (int *)FUN_00cd40b0();
      uVar6 = *param_1;
      piVar4 = *(int **)((int)this + 0x28);
      cVar9 = '\x01';
      iVar5 = 0;
      uVar7 = param_1[1];
      uVar8 = param_1[2];
      pvVar2 = (void *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
      FUN_00cc9740(pvVar2,piVar4,uVar6,uVar7,uVar8,iVar5,cVar9);
    }
  }
  return;
}

// FUN_00c91190 @ 0x00c91190 (SporeApp(V2).c:1381490) [vcall_this]
undefined4 * FUN_00c91190(void *this, undefined4 *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    piVar2 = FUN_00c8f6e0(this,10);
    if (piVar2 != (int *)0x0) {
      *param_1 = *(undefined4 *)((int)this + 0x504);
      param_1[1] = *(undefined4 *)((int)this + 0x508);
      param_1[2] = *(undefined4 *)((int)this + 0x50c);
      return param_1;
    }
  }
  else if (param_2 == 2) {
    piVar2 = FUN_00c8f6e0(this,9);
    if (piVar2 != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
      goto LAB_00c91227;
    }
  }
  else if ((param_2 < 0) || (2 < param_2)) {
    puVar3 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
LAB_00c91227: ;
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    return param_1;
  }
  iVar1 = param_2 * 3 + 0xb7;
  *param_1 = *(undefined4 *)((int)this + iVar1 * 4);
  param_1[1] = *(undefined4 *)((int)this + iVar1 * 4 + 4);
  param_1[2] = *(undefined4 *)((int)this + iVar1 * 4 + 8);
  return param_1;
}

// FUN_00c91250 @ 0x00c91250 (SporeApp(V2).c:1381530) [ci_lift, frame, regvars, vcall_this]
void FUN_00c91250_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  int *piVar1;
  float fVar2;
  void *this;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  float unaff_EBX;
  undefined4 unaff_EDI;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
#define iStack_68 GHIDRA_FVAR(int, 0x68)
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
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  this = (void *)FUN_00b3d350();
  piVar1 = (int *)(param_1 + 0x120);
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_4c = *pfVar3;
  fStack_48 = pfVar3[1];
  fStack_44 = pfVar3[2];
  pfVar13 = &fStack_40;
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
  pfVar3 = (float *)(param_1 + 0x2dc);
  iStack_68 = 3;
  fStack_30 = 1.0 / SQRT(fStack_50 * fStack_50 + fStack_4c * fStack_4c + fStack_48 * fStack_48 +
                         1e-08);
  fStack_38 = fStack_30 * fStack_50;
  fStack_34 = fStack_4c * fStack_30;
  fStack_30 = fStack_30 * fStack_48;
  do {
    fVar6 = (float10)fsin((float10)unaff_EBX * (float10)0.008726646);
    fVar8 = (float)fVar6;
    fVar6 = (float10)fcos((float10)unaff_EBX * (float10)0.008726646);
    fVar9 = fStack_34 * fVar8;
    fVar11 = fStack_30 * fVar8;
    fVar8 = fVar8 * fStack_38;
    fStack_8 = (float)fVar6;
    fStack_2c = (((fStack_8 * fVar9 + fVar11 * fVar8) * fStack_3c +
                 (fVar9 * fVar8 - fStack_8 * fVar11) * fStack_40) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar9 * fVar9) * 2.0) * fStack_44) * 9.5 + fStack_50;
    fStack_28 = (((fStack_8 * fVar11 + fVar9 * fVar8) * fStack_44 +
                 (fVar11 * fVar9 - fStack_8 * fVar8) * fStack_3c) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar8 * fVar8) * 2.0) * fStack_40) * 9.5 + fStack_4c;
    fStack_24 = (((fVar11 * fVar8 - fStack_8 * fVar9) * fStack_44 +
                 (fStack_8 * fVar8 + fVar11 * fVar9) * fStack_40) * 2.0 +
                (1.0 - (fVar8 * fVar8 + fVar9 * fVar9) * 2.0) * fStack_3c) * 9.5 + fStack_48;
    FUN_00b815a0(this,&fStack_20,&fStack_2c);
    unaff_EBX = unaff_EBX + 90.0;
    *pfVar3 = fStack_20;
    pfVar3[1] = fStack_1c;
    pfVar3[2] = fStack_18;
    pfVar3 = pfVar3 + 3;
    iStack_68 = iStack_68 + -1;
  } while (iStack_68 != 0);
  uVar4 = FUN_006a1110(*(int **)(param_1 + 0x2d4),0x5777f17,&fStack_5c,pfVar13,unaff_EDI);
  if ((char)uVar4 != '\0') {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    fVar8 = *pfVar3;
    fVar9 = pfVar3[1];
    fVar11 = pfVar3[2];
    fVar2 = pfVar3[3];
    fVar10 = (fVar11 * fVar8 - fVar2 * fVar9) * fStack_5c;
    fVar12 = (fVar2 * fVar11 + fVar9 * fVar8) * fStack_5c;
    fStack_5c = ((fVar9 * fVar8 - fVar2 * fVar11) * fStack_58 +
                (fVar2 * fVar9 + fVar11 * fVar8) * fStack_54) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar9 * fVar9) * 2.0) * fStack_5c;
    fVar7 = (fVar2 * fVar8 + fVar11 * fVar9) * fStack_58;
    fStack_58 = ((fVar11 * fVar9 - fVar2 * fVar8) * fStack_54 + fVar12) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar8 * fVar8) * 2.0) * fStack_58;
    fStack_54 = (fVar7 + fVar10) * 2.0 + (1.0 - (fVar9 * fVar9 + fVar8 * fVar8) * 2.0) * fStack_54;
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_58 = pfVar3[1] + fStack_58;
    fStack_54 = pfVar3[2] + fStack_54;
    fStack_5c = *pfVar3 + fStack_5c;
    puVar5 = (undefined4 *)FUN_00b815a0(this,&fStack_20,&fStack_5c);
    *(undefined4 *)(param_1 + 0x2e8) = *puVar5;
    *(undefined4 *)(param_1 + 0x2ec) = puVar5[1];
    *(undefined4 *)(param_1 + 0x2f0) = puVar5[2];
  }
  return;
}
#undef iStack_68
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
#undef fStack_8

// FUN_00c91970 @ 0x00c91970 (SporeApp(V2).c:1381695) [vcall_this]
void FUN_00c91970(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  uint uVar5;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  if (param_1 == piVar2) {
    iVar1 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
    iVar3 = FUN_004e1c30(DAT_01581288,0xb79e0065,0x28);
    if (iVar3 <= iVar1) {
      uVar5 = 0x14363974;
      FUN_00cd40b0();
      uVar4 = FUN_00cd4460(uVar5);
      if ((char)uVar4 == '\0') {
        uVar5 = 0x14363974;
        this = (void *)FUN_00cd40b0();
        FUN_00cd6980(this,uVar5);
      }
    }
  }
  return;
}

// FUN_00c919e0 @ 0x00c919e0 (SporeApp(V2).c:1381726) [vcall_this]
void FUN_00c919e0(void *param_1)
{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  
  cVar1 = (**(code **)(*(int *)((int)param_1 + 0x120) + 0x58))((void *)((int)param_1 + 0x120));
  if (cVar1 != '\0') {
    uVar2 = FUN_00ac8fa0(DAT_0158128c,0x93c8ee8,5);
    puVar3 = (uint *)(**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120));
    FUN_00c8f3d0(param_1,0,1,0x40a00000,0x2cc62c6,puVar3,uVar2);
  }
  return;
}

// FUN_00c932a0 @ 0x00c932a0 (SporeApp(V2).c:1382335) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00c932a0_ghidra(undefined4 *param_1, void *param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00c935fd();
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa4;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined **ppuVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define auStack_4c GHIDRA_FARR(undefined1, [16], 0x4c)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [5], 0x14)
  
  if (param_1 == (undefined4 *)0x0) {
    return (int *)0x0;
  }
  if (param_2 == (void *)0x0) {
    pvVar1 = (void *)FUN_00401090();
    param_2 = (void *)FUN_004df420(pvVar1);
    if (param_2 == (void *)0x0) {
      return (int *)0x0;
    }
  }
  FUN_01021090();
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,&DAT_018c6d19);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2[0xb6] = (int)param_1;
  fStack_6c = 1.8477262e-38;
  FUN_01021260();
  piVar2[0x633] = (int)param_2;
  fStack_6c = 1.847728e-38;
  fStack_6c = (float)StreamF_Get(param_1);
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2));
  iVar3 = FUN_00b6e050();
  iVar7 = *piVar2;
  uVar13 = 1;
  piVar2[0x8d] = iVar3;
  uVar4 = FUN_00ff0420((int)param_1);
  uVar5 = FUN_007f54d0((int)param_1);
  iVar3 = FUN_006e64f0((int)param_1);
  (**(code **)(iVar7 + 0x8c))(iVar3,uVar5,uVar4,uVar13);
  puStack_38 = &_Src_01667bac;
  puStack_34 = &_Src_01667bac;
  puStack_30 = &DAT_01667bae;
  FUN_004da330(param_2,(int *)&puStack_38);
  FUN_00b6f380(piVar2 + 0x8c,&puStack_38);
  auStack_14[0] = 0;
  piVar6 = (int *)sym_1_find_5c3d00(piVar2 + 0x8e,(int *)&fStack_6c,auStack_14);
  (**(code **)piVar2[0xd])((void *)(piVar2 + 0xd), *(undefined4 *)(*piVar6 + 0x14));
  piVar6 = FUN_00c8f6e0(piVar2,10);
  if ((piVar6 == (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(*piVar2 + 0xb4))((void *)(piVar2), 10), piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 100))((void *)(piVar6), piVar2);
    iVar7 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    iVar3 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    iVar7 = (**(code **)(*(int *)(iVar7 + 0x34) + 0x5c))((void *)(iVar7 + 0x34), auStack_4c);
    fStack_6c = *(float *)(iVar7 + 8) * 7.0;
    (**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    pfVar11 = (float *)&stack0xffffff98;
    pfVar10 = (float *)&stack0xffffffa4;
    pvVar1 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar1,pfVar10,pfVar11);
    puVar12 = &stack0xffffffa4;
    ppuVar8 = &puStack_34;
    pvVar1 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar1,ppuVar8,puVar12);
    (**(code **)(piVar6[0xd] + 0x38))((void *)(piVar6 + 0xd), &stack0xffffffa4);
    (**(code **)(piVar6[0xd] + 0x3c))((void *)(piVar6 + 0xd), &puStack_38);
  }
  ppuVar8 = FUN_010407c0();
  if (*(char *)(ppuVar8 + 0x13) != '\0') {
    piVar6 = FUN_00c8f6e0(piVar2,10);
    piStack_18 = piVar6;
    piVar9 = FUN_00c8f6e0(piVar2,8);
    if ((piVar9 == (int *)0x0) &&
       (piVar9 = (int *)(**(code **)(*piVar2 + 0xb4))((void *)(piVar2), 8), piVar9 != (int *)0x0)) {
      (**(code **)(*piVar9 + 100))((void *)(piVar9), piVar2);
      iVar7 = piVar9[0xd];
      uVar4 = (**(code **)(piVar6[0xd] + 0x2c))((void *)(piVar6 + 0xd));
      (**(code **)(iVar7 + 0x38))(uVar4);
      iVar7 = piVar9[0xd];
      uVar4 = (**(code **)(piVar6[0xd] + 0x30))((void *)(piVar6 + 0xd));
      (**(code **)(iVar7 + 0x3c))(uVar4);
    }
    piVar6 = FUN_00c8f6e0(piVar2,1);
    if (((piVar6 == (int *)0x0) && (piVar6 = FUN_00c8f6e0(piVar2,2), piVar6 == (int *)0x0)) &&
       (piVar6 = FUN_00c8f6e0(piVar2,3), piVar6 == (int *)0x0)) {
      iVar7 = FUN_00a68fb0(&DAT_01601760,3);
      if (iVar7 == 0) {
        uVar4 = 1;
      }
      else if (iVar7 == 1) {
        uVar4 = 2;
      }
      else {
        if (iVar7 != 2) goto LAB_00c935fd;
        uVar4 = 3;
      }
      piVar6 = (int *)(**(code **)(*piVar2 + 0xb4))((void *)(piVar2), uVar4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 100))((void *)(piVar6), piVar2);
        iVar7 = piVar6[0xd];
        uVar4 = (**(code **)(*(int *)(iStack_1c + 0x34) + 0x2c))((void *)(iStack_1c + 0x34));
        (**(code **)(iVar7 + 0x38))(uVar4);
        iVar7 = piVar6[0xd];
        uVar4 = (**(code **)(*(int *)(iStack_1c + 0x34) + 0x30))((void *)(iStack_1c + 0x34));
        (**(code **)(iVar7 + 0x3c))(uVar4);
      }
    }
  }
LAB_00c935fd: ;
  iVar7 = FUN_00b3d430();
  FUN_00bbc3f0(iVar7);
  if ((2 < (int)((int)puStack_34 - iStack_3c & 0xfffffffeU)) && (iStack_3c != 0)) {
    FUN_00f47380(iStack_3c);
  }
  return piVar2;
}
#undef fStack_6c
#undef auStack_4c
#undef iStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef iStack_1c
#undef piStack_18
#undef auStack_14

// FUN_00c93a40 @ 0x00c93a40 (SporeApp(V2).c:1382683) [ci_lift, frame, vcall_this]
void FUN_00c93a40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  void *this;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  cVar4 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if (cVar4 == '\0') {
    piVar5 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
    puVar8 = (undefined4 *)*piVar5;
    piStack_20 = piVar5;
    if (puVar8 != (undefined4 *)piVar5[1]) {
      do {
        piVar11 = (int *)*puVar8;
        if ((piVar11 != (int *)0x0) && (piVar11[0x2c8] != 0)) {
          piVar5 = (int *)FUN_00b6f0c0();
          (**(code **)(*piVar11 + 0xe4))((void *)(piVar11));
          if ((piVar11[0x2d5] != 0) && (iVar6 = *(int *)(piVar11[0x2d5] + 0x180), iVar6 != 0)) {
            iVar9 = piVar11[0x2c8];
            *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar9 + 0x4ec);
            *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(iVar9 + 0x4f0);
            *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar9 + 0x4f4);
          }
          iVar6 = FUN_00c22a70((int)piVar11);
          FUN_00c24f40(piVar11,0,(int *)0xffffffff);
          FUN_00c24f40(piVar11,iVar6,(int *)0xffffffff);
          piVar7 = (int *)FUN_00cd40b0();
          this = (void *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), piVar11);
          FUN_00ccc400(this,piVar5);
          piVar5 = piStack_20;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != (undefined4 *)piVar5[1]);
    }
  }
  if ((param_1[0xda] != 0) &&
     (iVar6 = (**(code **)(*(int *)(param_1[0xda] + 0x34) + 0xac))((void *)(param_1[0xda] + 0x34)), iVar6 != 0)) {
    iVar6 = param_1[0xda];
    puVar8 = (undefined4 *)FUN_00b6f0c0();
    iStack_14 = puVar8[2];
    uVar1 = *puVar8;
    uVar2 = puVar8[1];
    iVar6 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
    *(undefined4 *)(iVar6 + 0x4c) = uVar1;
    *(undefined4 *)(iVar6 + 0x50) = uVar2;
    *(int *)(iVar6 + 0x54) = iStack_14;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0xbc))((void *)(param_1));
  iVar6 = piVar5[1] - *piVar5 >> 2;
  if (iVar6 == 0) {
    piStack_28 = (int *)0x0;
  }
  else {
    piStack_28 = (int *)DoAllocateBuckets_e68c90(iVar6 * 4,"Simulator",0);
  }
  FUN_00829110((int *)&piStack_24,(int *)*piVar5,(int *)piVar5[1],(int)piStack_28);
  piVar5 = piStack_28;
  piStack_20 = piStack_28;
  if (piStack_28 != piStack_24) {
    do {
      iVar6 = *piVar5;
      piStack_20 = piVar5;
      iVar9 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
      if (iVar9 != 0) {
        puVar8 = (undefined4 *)FUN_00b6f0c0();
        iStack_14 = puVar8[2];
        uVar1 = *puVar8;
        uVar2 = puVar8[1];
        iVar6 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
        *(undefined4 *)(iVar6 + 0x4c) = uVar1;
        *(undefined4 *)(iVar6 + 0x50) = uVar2;
        *(int *)(iVar6 + 0x54) = iStack_14;
        piVar5 = piStack_20;
      }
      piVar5 = piVar5 + 1;
      piStack_20 = piVar5;
    } while (piVar5 != piStack_24);
  }
  puStack_10 = &_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  FUN_004da330((void *)param_1[0x633],(int *)&puStack_10);
  FUN_00b6f380(param_1 + 0x8c,&puStack_10);
  cVar4 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  uVar10 = -(uint)(cVar4 != '\0') & 0xe;
  piVar5 = param_1 + 0x8f;
  piVar7 = (int *)param_1[0x91];
  piVar11 = piVar5;
  while (piVar3 = piVar7, piVar3 != (int *)0x0) {
    if ((uint)piVar3[4] < uVar10) {
      piVar7 = (int *)*piVar3;
    }
    else {
      piVar7 = (int *)piVar3[1];
      piVar11 = piVar3;
    }
  }
  if ((piVar11 == piVar5) || (uVar10 < (uint)piVar11[4])) {
    piVar11 = piVar5;
  }
  (**(code **)param_1[0xd])((void *)(param_1 + 0xd), piVar11[5]);
  FUN_00b6e1f0(param_1[0x8d]);
  if ((2 < (int)((int)puStack_c - iStack_14 & 0xfffffffeU)) && (iStack_14 != 0)) {
    FUN_00f47380(iStack_14);
  }
  if ((piStack_28 != (int *)0x0) && (piStack_28[-1] != 0)) {
    FUN_00f47380((int)piStack_28);
  }
  return;
}
#undef piStack_28
#undef piStack_24
#undef piStack_20
#undef iStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00c94470 @ 0x00c94470 (SporeApp(V2).c:1383073) [ci_lift, code_label, frame, vcall_this]
void FUN_00c94470_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00c94592();
  uint uVar1;
  char cVar2;
  void *pvVar3;
  undefined *puVar4;
  int iVar5;
  float *pfVar6;
  undefined **ppuVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  uint *puVar14;
  float10 fVar15;
  int *piVar16;
  uint uVar17;
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(undefined *, 0x7c)
#define aiStack_74 GHIDRA_FARR(int, [2], 0x74)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define local_64 GHIDRA_FARR(int, [2], 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_54 GHIDRA_FARR(int, [2], 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
  
  local_84 = &_Src_01667bac;
  local_80 = &_Src_01667bac;
  local_7c = &DAT_01667bad;
  pvVar3 = (void *)FUN_00b3d2c0();
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c02) {
    iVar5 = FUN_00b3d300();
    piVar8 = (int *)FUN_00bfc5f0(iVar5);
    ppuVar7 = (undefined **)FUN_00d01db0(pvVar3,local_54,(int *)((int)this + -0x120),piVar8);
    if (ppuVar7 != &local_84) {
      FUN_00454cb0(&local_84,*ppuVar7,ppuVar7[1]);
    }
  }
  else if (puVar4 == &DAT_01654c04) {
    piVar8 = (int *)FUN_00b3d300();
    piVar8 = FUN_00b25fb0(piVar8);
    ppuVar7 = (undefined **)FUN_00d01db0(pvVar3,local_64,(int *)((int)this + -0x120),piVar8);
    local_54[0] = local_64[0];
    local_4c = local_5c;
    if (ppuVar7 != &local_84) {
      FUN_00454cb0(&local_84,*ppuVar7,ppuVar7[1]);
      local_54[0] = local_64[0];
      local_4c = local_5c;
    }
  }
  else {
    if (puVar4 != &DAT_01654c05) goto LAB_00c94592;
    iVar5 = FUN_01021300();
    pfVar11 = *(float **)(iVar5 + 0x84);
    pfVar6 = (float *)(**(code **)(*(int *)((int)this + -0x120) + 0x4c))((void *)((int)this + -0x120));
    ppuVar7 = (undefined **)FUN_00d01bb0(pvVar3,aiStack_74,pfVar6,pfVar11);
    local_54[0] = aiStack_74[0];
    local_4c = iStack_6c;
    if (ppuVar7 != &local_84) {
      FUN_00454cb0(&local_84,*ppuVar7,ppuVar7[1]);
      local_54[0] = aiStack_74[0];
      local_4c = iStack_6c;
    }
  }
  if ((1 < local_4c - local_54[0]) && (local_54[0] != 0)) {
    FUN_00f47380(local_54[0]);
  }
LAB_00c94592: ;
  piVar8 = (int *)((int)this + -0x120);
  if ((*(char *)((int)this + 0x214) == '\0') || (*(char *)((int)this + 0x21c) != '\0')) {
    (**(code **)(*piVar8 + 0x90))((void *)(piVar8));
  }
  (**(code **)(*piVar8 + 0xa4))((void *)(piVar8));
  FUN_00472fe0(param_1,"Tribe\n%s\nPopulation = %d\nFood = %d");
  if ((puVar4 == &DAT_01654c02) && (cVar2 = (**(code **)(*(int *)this + 0x58))((void *)(this)), cVar2 == '\0')) {
    FUN_00455d60(param_1,"\nRelationship Events:","");
    FUN_006b5060(local_54);
    iVar5 = FUN_00b3d300();
    piVar9 = (int *)FUN_00bfc5f0(iVar5);
    piVar16 = (int *)0x0;
    piVar10 = (int *)(**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
    pfVar11 = (float *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
    pvVar3 = (void *)FUN_00b3d2c0();
    FUN_00d00a10(pvVar3,pfVar11,piVar10,piVar16);
    FUN_005f9450(param_1,"\n  This Tribe Feelings for Player [%.3f]:");
    piVar10 = FUN_00d026d0();
    puVar14 = (uint *)*piVar10;
    if (puVar14 != (uint *)piVar10[1]) {
      do {
        uVar1 = *puVar14;
        uVar17 = uVar1;
        fVar12 = (float)(**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
        fVar13 = (float)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
        pvVar3 = (void *)FUN_00b3d2c0();
        fVar15 = (float10)FUN_00d03d70(pvVar3,fVar13,fVar12,uVar17);
        if ((float10)0.1 <= ABS(fVar15)) {
          FUN_006b54b0(local_54,0xa14ee9b6,uVar1);
          SP_cString_c_str((int)local_54);
          FUN_005f9450(param_1,"\n    %ls [%.3f]");
        }
        puVar14 = puVar14 + 1;
      } while (puVar14 != (uint *)piVar10[1]);
    }
    puVar14 = (uint *)*piVar10;
    if (puVar14 != (uint *)piVar10[1]) {
      do {
        uVar1 = *puVar14;
        uVar17 = uVar1;
        fVar12 = (float)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
        fVar13 = (float)(**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
        pvVar3 = (void *)FUN_00b3d2c0();
        fVar15 = (float10)FUN_00d03d70(pvVar3,fVar13,fVar12,uVar17);
        if ((float10)0.1 <= ABS(fVar15)) {
          FUN_006b54b0(local_54,0xa14ee9b6,uVar1);
          SP_cString_c_str((int)local_54);
          FUN_005f9450(param_1,"\n    %ls [%.3f]");
        }
        puVar14 = puVar14 + 1;
      } while (puVar14 != (uint *)piVar10[1]);
    }
    SP_cString_cString(local_54);
  }
  if ((1 < (int)local_7c - (int)local_84) && (local_84 != (undefined *)0x0)) {
    FUN_00f47380((int)local_84);
  }
  return;
}
#undef local_84
#undef local_80
#undef local_7c
#undef aiStack_74
#undef iStack_6c
#undef local_64
#undef local_5c
#undef local_54
#undef local_4c

// FUN_00c950f0 @ 0x00c950f0 (SporeApp(V2).c:1383553) [ci_lift, regvars, stackref, vcall_unknown_this]
void FUN_00c950f0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int *piVar1;
  
  piVar1 = (int *)FUN_00c93640(*(int **)(param_1 + 0x354),*(int **)(param_1 + 0x358),
                               (int *)&stack0x00000004);
  if (piVar1 != *(int **)(param_1 + 0x358)) {
    if (piVar1 + 1 < *(int **)(param_1 + 0x358)) {
      FUN_00c83c90(piVar1 + 1,*(int **)(param_1 + 0x358),piVar1);
    }
    *(int *)(param_1 + 0x358) = *(int *)(param_1 + 0x358) + -4;
    if ((int *)**(int **)(param_1 + 0x358) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)(param_1 + 0x358) + 0xc0))();
    }
  }
  return;
}

// FUN_00c951d0 @ 0x00c951d0 (SporeApp(V2).c:1383608) [ci_lift, frame, regvars, vcall_this]
void FUN_00c951d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  void *this;
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined4 unaff_EDI;
  int iVar8;
  undefined4 uVar9;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
  
  iVar7 = 0;
  if (*(int *)(param_1 + 0x368) != 0) {
    if (*(int **)(param_1 + 0x2d4) != (int *)0x0) {
      local_38 = 0;
      local_34[0] = 0;
      uVar2 = FUN_006a0990(*(int **)(param_1 + 0x2d4),(int *)0x73326c62,(int)&local_38,local_34,
                           unaff_EDI);
      if ((char)uVar2 != '\0') {
        iVar8 = 0;
        local_14 = 0;
        local_10 = (float *)0x0;
        local_c = (float *)0x0;
        if (0 < local_38) {
          do {
            local_2c = *(float *)(local_34[0] + iVar8 * 0xc);
            iVar1 = local_34[0] + iVar8 * 0xc;
            local_28 = *(float *)(iVar1 + 4);
            local_24 = *(float *)(iVar1 + 8);
            pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x30))((void *)(param_1 + 0x120));
            pfVar3 = (float *)FUN_0059aed0(local_20,&local_2c,pfVar3);
            local_2c = *pfVar3;
            local_28 = pfVar3[1];
            local_24 = pfVar3[2];
            pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
            local_28 = pfVar3[1] + local_28;
            local_24 = pfVar3[2] + local_24;
            local_2c = *pfVar3 + local_2c;
            if (iVar8 == 0) {
              (**(code **)(*(int *)(*(int *)(param_1 + 0x368) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x368) + 0x34), &local_2c);
              pfVar3 = local_10;
            }
            else if (local_10 < local_c) {
              pfVar3 = local_10 + 3;
              if (local_10 != (float *)0x0) {
                *local_10 = local_2c;
                local_10[1] = local_28;
                local_10[2] = local_24;
              }
            }
            else {
              FUN_004b5ad0(&local_14,local_10,&local_2c);
              pfVar3 = local_10;
            }
            local_10 = pfVar3;
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_38);
        }
        uVar9 = 0;
        pfVar3 = local_20;
        this = (void *)(param_1 + 0x3b4);
        uVar2 = (**(code **)(*(int *)(param_1 + 0x120) + 0x5c))((void *)(param_1 + 0x120));
        puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120), 0x42200000);
        FUN_00af9cf0(this,puVar4,uVar2,pfVar3,uVar9);
        FUN_00afec00(this,&local_14,0x40400000);
        FUN_00afaec0((int)this);
        if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
          FUN_00f47380(local_14);
        }
      }
    }
    if (*(int **)(param_1 + 0x2d4) != (int *)0x0) {
      local_38 = 0;
      local_34[0] = 0;
      uVar2 = FUN_006a0990(*(int **)(param_1 + 0x2d4),(int *)0x6303995,(int)&local_38,local_34,
                           unaff_EDI);
      if ((char)uVar2 != '\0') {
        FUN_0050f740((void *)(param_1 + 0x418),*(undefined4 **)(param_1 + 0x418),
                     *(undefined4 **)(param_1 + 0x41c));
        local_34[1] = 0xf;
        piVar5 = local_34 + 1;
        if (local_38 < 0x10) {
          piVar5 = &local_38;
        }
        local_38 = *piVar5;
        if (0 < local_38) {
          iVar8 = 0;
          do {
            local_2c = *(float *)(iVar8 + local_34[0]);
            local_28 = *(float *)(iVar8 + 4 + local_34[0]);
            local_24 = *(float *)(iVar8 + 8 + local_34[0]);
            pfVar3 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x260) + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x260) + 0x34));
            pfVar3 = (float *)FUN_0059aed0(local_20,&local_2c,pfVar3);
            local_2c = *pfVar3;
            local_28 = pfVar3[1];
            local_24 = pfVar3[2];
            pfVar6 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x260) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x260) + 0x34));
            pfVar3 = *(float **)(param_1 + 0x41c);
            local_2c = *pfVar6 + local_2c;
            local_28 = pfVar6[1] + local_28;
            local_24 = pfVar6[2] + local_24;
            if (pfVar3 < *(float **)(param_1 + 0x420)) {
              *(float **)(param_1 + 0x41c) = pfVar3 + 3;
              if (pfVar3 != (float *)0x0) {
                *pfVar3 = local_2c;
                pfVar3[1] = local_28;
                pfVar3[2] = local_24;
              }
            }
            else {
              FUN_004b5ad0((void *)(param_1 + 0x418),pfVar3,&local_2c);
            }
            iVar7 = iVar7 + 1;
            iVar8 = iVar8 + 0xc;
          } while (iVar7 < local_38);
        }
      }
    }
  }
  return;
}
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c95540 @ 0x00c95540 (SporeApp(V2).c:1383745) [frame]
void FUN_00c95540(void *this, undefined4 *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = FUN_01021090();
  if (param_3 == iVar2) {
    puVar1 = *(undefined4 **)((int)this + 0x2ac);
    if (puVar1 < *(undefined4 **)((int)this + 0x2b0)) {
      *(undefined4 **)((int)this + 0x2ac) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[3] = 0;
        puVar1[4] = 0;
      }
    }
    else {
      local_8 = 0;
      local_4 = 0;
      FUN_00bde910((void *)((int)this + 0x2a8),puVar1,local_14);
    }
    iVar2 = *(int *)((int)this + 0x2ac);
    *(undefined4 *)(iVar2 + -0x14) = *param_1;
    *(undefined4 *)(iVar2 + -0x10) = param_1[1];
    *(undefined4 *)(iVar2 + -0xc) = param_1[2];
    *(undefined4 *)(*(int *)((int)this + 0x2ac) + -8) = param_2;
  }
  return;
}
#undef local_14
#undef local_8
#undef local_4

// FUN_00c95af0 @ 0x00c95af0 (SporeApp(V2).c:1383994) [frame, vcall_this]
void FUN_00c95af0(int param_1)
{
  GHIDRA_FRAME(0x40);
  void *this;
  undefined4 *puVar1;
  undefined4 **ppuVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float fVar10;
  uint uVar11;
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define pfStack_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)(param_1 + 0x2d4) != 0) {
    this = (void *)(param_1 + 0x558);
    uVar11 = 0x60ba14a;
    ppuVar2 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
    FUN_00cc86a0(ppuVar2,uVar11);
    local_30 = *(undefined4 **)(param_1 + 0x294);
    puVar1 = *(undefined4 **)(param_1 + 0x298);
    puVar9 = puVar1;
    EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar1,puVar1,local_30);
    iVar7 = (int)((ulonglong)((longlong)((int)puVar1 - (int)local_30) * -0x66666667) >> 0x20);
    *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x14;
    local_40 = 0;
    local_34 = 0;
    uVar3 = FUN_006a0990(*(int **)(param_1 + 0x2d4),(int *)0x5786667,(int)&local_40,&local_34,puVar9
                        );
    if ((char)uVar3 != '\0') {
      local_28 = (void *)FUN_00b3d350();
      pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
      pfStack_2c = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x30))((void *)(param_1 + 0x120));
      FUN_00c955e0((int *)(param_1 + 0x294),local_40);
      local_30 = (undefined4 *)0x0;
      if (0 < (int)local_40) {
        iStack_38 = 0;
        iStack_3c = 0;
        do {
          pfVar8 = (float *)(*(int *)(param_1 + 0x294) + iStack_3c);
          *(undefined1 *)(pfVar8 + 4) = 0;
          pfVar5 = (float *)(iStack_38 + local_34);
          *pfVar8 = *pfVar5;
          pfVar8[1] = pfVar5[1];
          pfVar8[2] = pfVar5[2];
          pfVar8[3] = pfVar8[2];
          pfVar8[2] = 0.0;
          pfVar5 = (float *)FUN_0059aed0(afStack_18,pfVar8,pfStack_2c);
          fStack_24 = *pfVar5 + *pfVar4;
          fStack_20 = pfVar5[1] + pfVar4[1];
          fStack_1c = pfVar5[2] + pfVar4[2];
          pfVar5 = (float *)FUN_00b815a0(local_28,afStack_c,&fStack_24);
          fVar10 = pfVar8[3];
          *pfVar8 = *pfVar5;
          uVar11 = 0x60ba14a;
          pfVar8[1] = pfVar5[1];
          pfVar8[2] = pfVar5[2];
          pvVar6 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)this);
          FUN_00cc8350(this,pvVar6,pfVar8,fVar10,uVar11);
          iStack_3c = iStack_3c + 0x14;
          iStack_38 = iStack_38 + 0xc;
          local_30 = (undefined4 *)((int)local_30 + 1);
        } while ((int)local_30 < (int)local_40);
      }
    }
  }
  return;
}
#undef local_40
#undef iStack_3c
#undef iStack_38
#undef local_34
#undef local_30
#undef pfStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00c95d70 @ 0x00c95d70 (SporeApp(V2).c:1384130) [code_label, frame, vcall_this]
void FUN_00c95d70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c95e86();
  ushort uVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  void *this_00;
  int *piVar5;
  ushort *puVar6;
  int *piVar7;
  bool bVar8;
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar5 = param_1;
  if (param_1 == (int *)0x0) {
    *(int *)((int)this + 0x338) = *(int *)((int)this + 0x338) + 1;
    return;
  }
  piVar7 = *(int **)((int)this + 0x344);
  piVar2 = *(int **)((int)this + 0x340);
  if (piVar7 != piVar2) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar7);
    if (piVar7 != piVar2) {
      return;
    }
  }
  piVar7 = *(int **)((int)this + 0x358);
  piVar2 = (int *)FUN_00c8ec60(*(int **)((int)this + 0x354),piVar7,(int *)&param_1);
  if (piVar7 == piVar2) {
    param_1 = piVar5;
    (**(code **)*piVar5)((void *)(piVar5));
    FUN_00e1c7f0((void *)((int)this + 0x340),(int *)&param_1);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    iVar3 = FUN_00c0b760((int)piVar5);
    if (iVar3 != 0) {
      param_1 = piVar5 + 0x30;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xbc))((void *)(param_1));
      }
      FUN_00afc470((undefined4 *)((int)this + 0x354),(int *)&param_1);
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      }
    }
    piVar7 = piVar5 + 0x2ce;
    if (piVar5[0x2ce] != piVar5[0x2cf]) {
      puVar4 = (ushort *)*piVar7;
      puVar6 = (ushort *)PTR_DAT_0151ac94;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00c95e86: ;
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00c95e8b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00c95e86;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00c95e8b: ;
      if (iVar3 != 0) {
        return;
      }
    }
    piVar5 = aiStack_10;
    iVar3 = 0x51aa76bb;
    this_00 = (void *)FUN_004010a0();
    piVar5 = FUN_005ecf80(this_00,piVar5,iVar3);
    if (piVar5 != piVar7) {
      FUN_00423650(piVar7,(void *)*piVar5,(undefined2 *)piVar5[1]);
    }
    if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
      FUN_00f47380(aiStack_10[0]);
    }
  }
  return;
}
#undef aiStack_10
#undef iStack_8

// FUN_00c95ee0 @ 0x00c95ee0 (SporeApp(V2).c:1384222) [ci_lift, vcall_this]
void FUN_00c95ee0_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  bool bVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  
  if ((*(char *)((int)this + 0x334) != '\0') && (*(int *)((int)this + 0x338) != 0)) {
    *(int *)((int)this + 0x338) = *(int *)((int)this + 0x338) + -1;
  }
  if ((param_1 != (int *)0x0) ||
     ((*(char *)((int)this + 0x334) == '\0' &&
      (param_1 = (int *)FUN_00c8f310((int)this), param_1 != (int *)0x0)))) {
    bVar1 = FUN_00c232d0((int)param_1);
    if (bVar1) {
      FUN_00c00660(this,(int *)0x0);
    }
    if (param_2 == '\0') {
      (**(code **)(param_1[0x16] + 0x34))((void *)(param_1 + 0x16));
    }
    else {
      if (param_1 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = param_1 + 0x16;
      }
      piVar3 = (int *)FUN_00b3d260();
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), piVar5);
    }
    *(undefined1 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)((int)param_1 + 0x12f) = 0;
    if (*(char *)((int)param_1 + 0xb5e) == '\0') {
      (**(code **)(*param_1 + 0x8c))((void *)(param_1));
    }
    FUN_00c95150(this,(int)param_1);
    FUN_00c950f0((int)this);
    if (param_2 != '\0') {
      if (*(char *)((int)param_1 + 0xb67) != '\0') {
        piVar5 = param_1;
        pvVar4 = (void *)FUN_00b3d480();
        cVar2 = FUN_00acd410(pvVar4,piVar5);
        if (cVar2 != '\0') {
          return;
        }
      }
      pvVar4 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar4,param_1);
      return;
    }
    FUN_00c22ee0(param_1,(int *)0x0);
  }
  return;
}

// FUN_00c96150 @ 0x00c96150 (SporeApp(V2).c:1384348) [code_label, frame, vcall_this]
int * FUN_00c96150(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c96237();
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  piVar8 = param_1;
  piVar5 = (int *)0x0;
  iVar2 = FUN_00c9cec0((int)param_1);
  iVar2 = *(int *)(iVar2 + 0x10);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    puVar6 = *(undefined4 **)((int)this + 0x36c);
    piVar8 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    piVar5 = piVar8;
    if (puVar6 != *(undefined4 **)((int)this + 0x370)) {
      do {
        piVar7 = (int *)*puVar6;
        iVar3 = FUN_00c9d110(piVar7);
        piVar8 = piVar5;
        if (iVar2 == iVar3) {
          param_1 = piVar7;
          if (piVar7 != (int *)0x0) {
            (**(code **)*piVar7)((void *)(piVar7));
          }
          if (piVar5 < local_c) {
            piVar8 = piVar5 + 1;
            local_10 = piVar8;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar7;
              if (piVar7 == (int *)0x0) goto LAB_00c96237;
              (**(code **)*piVar7)((void *)(piVar7));
            }
          }
          else {
            FUN_00aea5d0(&local_14,piVar5,(int *)&param_1);
            piVar7 = param_1;
            piVar8 = local_10;
          }
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
        }
LAB_00c96237: ;
        puVar6 = puVar6 + 1;
        piVar5 = piVar8;
      } while (puVar6 != *(undefined4 **)((int)this + 0x370));
    }
    piVar1 = local_14;
    uVar4 = (int)piVar8 - (int)local_14 >> 2;
    piVar7 = piVar1;
    if ((int)uVar4 < 1) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar2 = FUN_00a68fb0(&DAT_01601760,uVar4);
      piVar5 = (int *)piVar1[iVar2];
    }
    for (; piVar7 < piVar8; piVar7 = piVar7 + 1) {
      if ((int *)*piVar7 != (int *)0x0) {
        (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
      }
    }
    if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
      FUN_00f47380((int)piVar1);
    }
  }
  else {
    if (piVar8 == (int *)&DAT_00000007) {
      piVar5 = FUN_00c8f6e0(this,8);
      return piVar5;
    }
    if (piVar8 == (int *)&DAT_00000008) {
      piVar5 = FUN_00c8f6e0(this,7);
      return piVar5;
    }
  }
  return piVar5;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00c96a80 @ 0x00c96a80 (SporeApp(V2).c:1384562) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c96a80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0x1e8c9df;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_38 = param_1;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_10,&local_40,0);
  FUN_00cee7e0(param_1 + 0x83);
  FUN_00e25bd0(param_1 + 0xe0,(int *)param_1[0xe0],(int *)param_1[0xe1]);
  piVar2 = param_1 + 0xdb;
  if (param_1[0xdb] != param_1[0xdc]) {
    do {
      piVar1 = *(int **)(param_1[0xdc] + -4);
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[0xdc] = param_1[0xdc] + -4;
      if (*(int **)param_1[0xdc] != (int *)0x0) {
        (**(code **)(**(int **)param_1[0xdc] + 4))();
      }
      piVar5 = piVar1;
      pvVar3 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar3,piVar5);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    } while (*piVar2 != param_1[0xdc]);
  }
  FUN_00e25bd0(piVar2,(int *)*piVar2,(int *)param_1[0xdc]);
  FUN_00b48e40(param_1 + 0xd5,(int *)param_1[0xd5],(int *)param_1[0xd6]);
  FUN_00ac0450((int)(param_1 + 0x7d));
  piVar2 = param_1 + 0xd0;
  iVar4 = param_1[0xd1] - param_1[0xd0];
  while (iVar4 >> 2 != 0) {
    (**(code **)(*param_1 + 0xa0))((void *)(param_1), *(undefined4 *)(param_1[0xd1] + -4));
    iVar4 = param_1[0xd1] - *piVar2;
  }
  FUN_00e25bd0(piVar2,(int *)*piVar2,(int *)param_1[0xd1]);
  if ((int *)param_1[0xda] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xda] + 0x44))();
    piVar2 = (int *)param_1[0xda];
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
  }
  piVar2 = (int *)param_1[0xda];
  if (piVar2 != (int *)0x0) {
    param_1[0xda] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0xb5];
  if (piVar2 != (int *)0x0) {
    param_1[0xb5] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0xe6];
  iVar4 = *piVar2;
  if (iVar4 == 0) {
    piVar2 = piVar2 + 1;
    iVar4 = *piVar2;
    while (iVar4 == 0) {
      piVar2 = piVar2 + 1;
      iVar4 = *piVar2;
    }
    iVar4 = *piVar2;
  }
  if (iVar4 != *(int *)(param_1[0xe6] + param_1[0xe7] * 4)) {
    do {
      FUN_00afafd0(iVar4 + 4);
      iVar4 = *(int *)(iVar4 + 0x68);
      while (iVar4 == 0) {
        piVar1 = piVar2 + 1;
        piVar2 = piVar2 + 1;
        iVar4 = *piVar1;
      }
    } while (iVar4 != *(int *)(param_1[0xe6] + param_1[0xe7] * 4));
  }
  FUN_00c93700(param_1[0xe6],param_1[0xe7]);
  param_1[0xe8] = 0;
  FUN_00afafd0((int)(param_1 + 0xed));
  if (param_1[0xa4] != 0) {
    piVar2 = (int *)FUN_00b3d330();
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), param_1[0xa4]);
    FUN_00ce0a20(param_1[0xa4]);
    piVar2 = (int *)param_1[0xa4];
    if (piVar2 != (int *)0x0) {
      param_1[0xa4] = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)param_1[0x98];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x98];
    if (piVar2 != (int *)0x0) {
      param_1[0x98] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  memset(param_1 + 0x633,0,0x38);
  if (param_1[0x675] != 0) {
    iVar4 = FUN_00b3d350();
    if (iVar4 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      iVar4 = FUN_00b3d350();
      piVar2 = *(int **)(iVar4 + 0x24);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_1[0x675],0);
      param_1[0x675] = 0;
    }
  }
  piVar2 = (int *)param_1[0x671];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x671];
    if (piVar2 != (int *)0x0) {
      param_1[0x671] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)param_1[0x672];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x672];
    if (piVar2 != (int *)0x0) {
      param_1[0x672] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)param_1[0x673];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x673];
    if (piVar2 != (int *)0x0) {
      param_1[0x673] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)param_1[0x674];
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    piVar2 = (int *)param_1[0x674];
    if (piVar2 != (int *)0x0) {
      param_1[0x674] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00c95930(param_1[0x13a],param_1[0x13b]);
  param_1[0x13c] = 0;
  piVar2 = param_1;
  pvVar3 = (void *)FUN_00b3d300();
  FUN_00b21410(pvVar3,piVar2);
  FUN_00b6ee10((int)(param_1 + 0x8c));
  FUN_00ac0450((int)(param_1 + 0x7d));
  FUN_00c8b2e0(param_1 + 0x48);
  FUN_00c01e80((int)param_1);
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00c97020 @ 0x00c97020 (SporeApp(V2).c:1384758) [frame, vcall_this]
#undef _DAT_01581260
#define _DAT_01581260 (*(undefined4 *)GIMG(0x1581260))
int FUN_00c97020(int param_1)
{
  GHIDRA_FRAME(0x98);
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  void *this;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  undefined4 **ppuVar10;
  char cVar11;
  int *piVar12;
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  if (*(char *)(param_1 + 0x301) == '\0') {
    iVar3 = FUN_00b3d350();
    fVar7 = FUN_00b7e390(iVar3);
    fVar8 = FUN_004e1c70(DAT_0158128c,0x113e68f1,50.0);
    pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
    puStack_98 = auStack_80;
    piVar12 = (int *)0x0;
    cVar11 = '\0';
    ppuVar10 = &puStack_98;
    *(undefined1 *)(param_1 + 0x301) = 1;
    fVar9 = _DAT_01581260;
    puStack_94 = puStack_98;
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
    this = (void *)FUN_00b3d440();
    FUN_00b09340(this,pfVar5,fVar9,(int *)ppuVar10,cVar11,piVar12);
    puVar2 = puStack_94;
    for (puVar6 = puStack_98; puVar6 != puVar2; puVar6 = puVar6 + 1) {
      pfVar5 = (float *)*puVar6;
      fVar9 = *pfVar5;
      if (((float)(fVar7 * fVar7) < fVar9 * fVar9 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2])
         && ((float)(fVar8 * fVar8) <
             (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
             (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
             (fVar9 - *pfVar4) * (fVar9 - *pfVar4))) {
        pfVar1 = *(float **)(param_1 + 0x318);
        if (pfVar1 < *(float **)(param_1 + 0x31c)) {
          *(float **)(param_1 + 0x318) = pfVar1 + 3;
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = *pfVar5;
            pfVar1[1] = pfVar5[1];
            pfVar1[2] = pfVar5[2];
          }
        }
        else {
          FUN_004b5ad0((void *)(param_1 + 0x314),pfVar1,pfVar5);
        }
      }
    }
    pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
    FUN_00c95980(*(float **)(param_1 + 0x314),*(float **)(param_1 + 0x318),*pfVar4,pfVar4[1],
                 pfVar4[2]);
    if ((puStack_98 != (undefined4 *)0x0) && (puStack_98[-1] != 0)) {
      FUN_00f47380((int)puStack_98);
    }
  }
  return param_1 + 0x314;
}
#undef puStack_98
#undef puStack_94
#undef auStack_80
#undef _DAT_01581260

// FUN_00c97220 @ 0x00c97220 (SporeApp(V2).c:1384828) [ci_lift, frame, regvars, vcall_this]
#undef DAT_01695371
#define DAT_01695371 (*(undefined1 *)GIMG(0x1695371))
char FUN_00c97220_ghidra(void)
{
  GHIDRA_FRAME(0x150);
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar9;
  int iVar10;
#define piStack_14c GHIDRA_FVAR(int *, 0x14c)
#define cStack_145 GHIDRA_FVAR(char, 0x145)
#define uStack_144 GHIDRA_FVAR(uint, 0x144)
#define uStack_140 GHIDRA_FVAR(uint, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define iStack_138 GHIDRA_FVAR(int, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define puStack_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define puStack_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define piStack_11c GHIDRA_FVAR(int *, 0x11c)
#define puStack_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define puStack_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define puStack_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define puStack_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define puStack_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define puStack_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define puStack_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define puStack_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define puStack_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define puStack_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define puStack_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define puStack_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define puStack_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define auStack_c4 GHIDRA_FARR(undefined4, [6], 0xc4)
#define auStack_ac GHIDRA_FARR(undefined1, [64], 0xac)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define auStack_64 GHIDRA_FARR(undefined1, [56], 0x64)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (DAT_01695371 == '\0') {
    cStack_145 = '\0';
    piStack_e4 = (int *)PropertyManager();
    auStack_c4[0] = 0xab83a874;
    auStack_c4[1] = 0x27adfe33;
    auStack_c4[2] = 0xf29db649;
    uStack_140 = 0;
    do {
      uStack_130 = auStack_c4[uStack_140];
      puVar7 = &DAT_01695458 + uStack_140 * 0x5c0;
      iVar9 = 0x20;
      do {
        auStack_c4[3] = 3;
        auStack_c4[4] = 10;
        auStack_c4[5] = 0xc;
        uStack_68 = 0xb750af68;
        uStack_2c = 0;
        uStack_28 = 0x41200000;
        uStack_24 = 0x41200000;
        iStack_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        piStack_4 = (int *)0x0;
        memset(auStack_ac,0,0x40);
        uStack_6c = 0;
        memset(auStack_64,0,0x38);
        FUN_00c96840(puVar7,auStack_c4 + 3);
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
        }
        if ((iStack_18 != 0) && (*(int *)(iStack_18 + -4) != 0)) {
          FUN_00f47380(iStack_18);
        }
        puVar7 = puVar7 + 0x2e;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      piStack_14c = (int *)0x0;
      puStack_d8 = (undefined4 *)0x0;
      puStack_d4 = (undefined4 *)0x0;
      uStack_d0 = 0;
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x48))((void *)(piVar4), uStack_130,&puStack_d8);
      puStack_12c = puStack_d8;
      puStack_e8 = puStack_d4;
      if (puStack_d8 == puStack_d4) {
        if ((puStack_d8 != (undefined4 *)0x0) && (puStack_d8[-1] != 0)) {
          FUN_00f47380((int)puStack_d8);
        }
        if (piStack_14c != (int *)0x0) {
          (**(code **)(*piStack_14c + 4))((void *)(piStack_14c));
        }
      }
      else {
        iStack_10c = uStack_140 << 5;
        do {
          iVar9 = iStack_10c;
          piVar4 = piStack_14c;
          uVar6 = *puStack_12c;
          if (piStack_14c != (int *)0x0) {
            piStack_14c = (int *)0x0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          cVar3 = (**(code **)(*piStack_e4 + 0x2c))((void *)(piStack_e4), uVar6,uStack_130,&piStack_14c);
          if ((((cVar3 != '\0') && (piStack_14c != (int *)0x0)) &&
              (cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x64aaf64e,&piStack_11c),
              piVar4 = piStack_14c, cVar3 != '\0')) && (*(short *)((int)piStack_11c + 0x12) == 10))
          {
            piVar5 = piStack_11c;
            if ((*(byte *)(piStack_11c + 4) & 0x30) != 0) {
              piVar5 = (int *)*piStack_11c;
            }
            if (*piVar5 - 1U < 0x1f) {
              iVar9 = iVar9 + *piVar5;
              iVar8 = iVar9 * 0xb8;
              piVar5 = (int *)(&DAT_0169550c)[iVar9 * 0x2e];
              cStack_145 = '\x01';
              if (piStack_14c != piVar5) {
                if (piStack_14c != (int *)0x0) {
                  (**(code **)*piStack_14c)((void *)(piStack_14c));
                }
                (&DAT_0169550c)[iVar9 * 0x2e] = piVar4;
                if (piVar5 != (int *)0x0) {
                  (**(code **)(*piVar5 + 4))((void *)(piVar5));
                }
              }
              if (piStack_14c != (int *)0x0) {
                cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x2857b21e,&puStack_f4);
                if ((cVar3 != '\0') && (*(short *)((int)puStack_f4 + 0x12) == 10)) {
                  puVar7 = puStack_f4;
                  if ((*(byte *)(puStack_f4 + 4) & 0x30) != 0) {
                    puVar7 = (undefined4 *)*puStack_f4;
                  }
                  (&DAT_01695458)[iVar9 * 0x2e] = *puVar7;
                }
                if (piStack_14c != (int *)0x0) {
                  cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x80fe0f1b,&puStack_114);
                  if ((cVar3 != '\0') && (*(short *)((int)puStack_114 + 0x12) == 10)) {
                    puVar7 = puStack_114;
                    if ((*(byte *)(puStack_114 + 4) & 0x30) != 0) {
                      puVar7 = (undefined4 *)*puStack_114;
                    }
                    (&DAT_0169545c)[iVar9 * 0x2e] = *puVar7;
                  }
                  if (piStack_14c != (int *)0x0) {
                    cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xb0eb1e38,&puStack_e0);
                    if ((cVar3 != '\0') && (*(short *)((int)puStack_e0 + 0x12) == 10)) {
                      puVar7 = puStack_e0;
                      if ((*(byte *)(puStack_e0 + 4) & 0x30) != 0) {
                        puVar7 = (undefined4 *)*puStack_e0;
                      }
                      (&DAT_01695460)[iVar9 * 0x2e] = *puVar7;
                    }
                    if (piStack_14c != (int *)0x0) {
                      cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x982c7059,&puStack_128);
                      if ((cVar3 != '\0') && (*(short *)((int)puStack_128 + 0x12) == 10)) {
                        puVar7 = puStack_128;
                        if ((*(byte *)(puStack_128 + 4) & 0x30) != 0) {
                          puVar7 = (undefined4 *)*puStack_128;
                        }
                        (&DAT_016954e4)[iVar9 * 0x2e] = *puVar7;
                      }
                      if (piStack_14c != (int *)0x0) {
                        cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xe0be991f,&puStack_ec);
                        if ((cVar3 != '\0') && (*(short *)((int)puStack_ec + 0x12) == 0xd)) {
                          puVar7 = puStack_ec;
                          if ((*(byte *)(puStack_ec + 4) & 0x30) != 0) {
                            puVar7 = (undefined4 *)*puStack_ec;
                          }
                          (&DAT_016954e8)[iVar9 * 0x2e] = *puVar7;
                        }
                        if (((piStack_14c != (int *)0x0) &&
                            (cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x1570506e,&puStack_104),
                            cVar3 != '\0')) && (*(short *)((int)puStack_104 + 0x12) == 0xd)) {
                          puVar7 = puStack_104;
                          if ((*(byte *)(puStack_104 + 4) & 0x30) != 0) {
                            puVar7 = (undefined4 *)*puStack_104;
                          }
                          (&DAT_016954ec)[iVar9 * 0x2e] = *puVar7;
                        }
                      }
                    }
                  }
                }
              }
              piVar4 = piStack_14c;
              FUN_006a10c0(piStack_14c,0xd164f429,iVar8 + 0x16954f0,unaff_EDI,unaff_ESI);
              uStack_144 = 0;
              iStack_138 = 0;
              uVar6 = FUN_006a0840(piStack_14c,(int *)0xa9a2d5e0,(int)&uStack_144,&iStack_138,piVar4
                                  );
              if ((char)uVar6 != '\0') {
                _Src = (void *)(&DAT_016954fc)[iVar9 * 0x2e];
                _Dst = (void *)(&DAT_016954f8)[iVar9 * 0x2e];
                memcpy(_Dst,_Src,0);
                (&DAT_016954fc)[iVar9 * 0x2e] =
                     (&DAT_016954fc)[iVar9 * 0x2e] + ((int)_Src - (int)_Dst >> 2) * -4;
                FUN_004e0880(&DAT_016954f8 + iVar9 * 0x2e,uStack_144);
                iVar10 = 0;
                if (0 < (int)uStack_144) {
                  do {
                    puVar1 = (undefined4 *)(&DAT_016954fc)[iVar9 * 0x2e];
                    puVar7 = (undefined4 *)(iStack_138 + iVar10 * 4);
                    if (puVar1 < (undefined4 *)(&DAT_01695500)[iVar9 * 0x2e]) {
                      (&DAT_016954fc)[iVar9 * 0x2e] = puVar1 + 1;
                      if (puVar1 != (undefined4 *)0x0) {
                        *puVar1 = *puVar7;
                      }
                    }
                    else {
                      eastl_sp_vector_allocator_DoInsertValue_012f30(&DAT_016954f8 + iVar9 * 0x2e,puVar1,puVar7);
                    }
                    iVar10 = iVar10 + 1;
                  } while (iVar10 < (int)uStack_144);
                }
              }
              if (((piStack_14c != (int *)0x0) &&
                  (cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x91fe517b,&puStack_dc), cVar3 != '\0'
                  )) && (*(short *)((int)puStack_dc + 0x12) == 10)) {
                puVar7 = puStack_dc;
                if ((*(byte *)(puStack_dc + 4) & 0x30) != 0) {
                  puVar7 = (undefined4 *)*puStack_dc;
                }
                (&DAT_016954a8)[iVar9 * 0x2e] = *puVar7;
              }
              (&DAT_016954a4)[iVar9 * 0x2e] = 0;
              iStack_13c = 0;
              iStack_134 = 0;
              uVar6 = FUN_006a0840(piStack_14c,(int *)0x7862aee7,(int)&iStack_13c,&iStack_134,
                                   unaff_EDI);
              if (((char)uVar6 != '\0') && (iVar10 = 0, 0 < iStack_13c)) {
                do {
                  iVar2 = *(int *)(iStack_134 + iVar10 * 4);
                  if (iVar2 - 1U < 10) {
                    *(int *)(&DAT_01695464 + (&DAT_016954a4)[iVar9 * 0x2e] * 4 + iVar8) = iVar2;
                    (&DAT_016954a4)[iVar9 * 0x2e] = (&DAT_016954a4)[iVar9 * 0x2e] + 1;
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 < iStack_13c);
              }
              if (piStack_14c != (int *)0x0) {
                cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x80a52ac0,&puStack_fc);
                if ((cVar3 != '\0') && (*(short *)((int)puStack_fc + 0x12) == 0xd)) {
                  puVar7 = puStack_fc;
                  if ((*(byte *)(puStack_fc + 4) & 0x30) != 0) {
                    puVar7 = (undefined4 *)*puStack_fc;
                  }
                  *(undefined4 *)(&DAT_016954b0 + iVar8) = *puVar7;
                }
                if (piStack_14c != (int *)0x0) {
                  cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xd5291551,&puStack_124);
                  if ((cVar3 != '\0') && (*(short *)((int)puStack_124 + 0x12) == 0xd)) {
                    puVar7 = puStack_124;
                    if ((*(byte *)(puStack_124 + 4) & 0x30) != 0) {
                      puVar7 = (undefined4 *)*puStack_124;
                    }
                    *(undefined4 *)(&DAT_016954b4 + iVar8) = *puVar7;
                  }
                  if (piStack_14c != (int *)0x0) {
                    cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x58a47b38,&puStack_120);
                    if ((cVar3 != '\0') && (*(short *)((int)puStack_120 + 0x12) == 0xd)) {
                      puVar7 = puStack_120;
                      if ((*(byte *)(puStack_120 + 4) & 0x30) != 0) {
                        puVar7 = (undefined4 *)*puStack_120;
                      }
                      *(undefined4 *)(&DAT_016954b8 + iVar8) = *puVar7;
                    }
                    if (piStack_14c != (int *)0x0) {
                      cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x27df57be,&puStack_118);
                      if ((cVar3 != '\0') && (*(short *)((int)puStack_118 + 0x12) == 0xd)) {
                        puVar7 = puStack_118;
                        if ((*(byte *)(puStack_118 + 4) & 0x30) != 0) {
                          puVar7 = (undefined4 *)*puStack_118;
                        }
                        *(undefined4 *)(&DAT_016954bc + iVar8) = *puVar7;
                      }
                      if (piStack_14c != (int *)0x0) {
                        cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xac245f82,&puStack_110);
                        if ((cVar3 != '\0') && (*(short *)((int)puStack_110 + 0x12) == 0xd)) {
                          puVar7 = puStack_110;
                          if ((*(byte *)(puStack_110 + 4) & 0x30) != 0) {
                            puVar7 = (undefined4 *)*puStack_110;
                          }
                          *(undefined4 *)(&DAT_016954c0 + iVar8) = *puVar7;
                        }
                        if (piStack_14c != (int *)0x0) {
                          cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0x2df9a743,&puStack_108);
                          if ((cVar3 != '\0') && (*(short *)((int)puStack_108 + 0x12) == 0xd)) {
                            puVar7 = puStack_108;
                            if ((*(byte *)(puStack_108 + 4) & 0x30) != 0) {
                              puVar7 = (undefined4 *)*puStack_108;
                            }
                            *(undefined4 *)(&DAT_016954c4 + iVar8) = *puVar7;
                          }
                          if (piStack_14c != (int *)0x0) {
                            cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xf74c0eb9,&puStack_100);
                            if ((cVar3 != '\0') && (*(short *)((int)puStack_100 + 0x12) == 0xd)) {
                              puVar7 = puStack_100;
                              if ((*(byte *)(puStack_100 + 4) & 0x30) != 0) {
                                puVar7 = (undefined4 *)*puStack_100;
                              }
                              *(undefined4 *)(&DAT_016954c8 + iVar8) = *puVar7;
                            }
                            if (piStack_14c != (int *)0x0) {
                              cVar3 = (**(code **)(*piStack_14c + 0x24))((void *)(piStack_14c), 0xa3102906,&puStack_f8);
                              if ((cVar3 != '\0') && (*(short *)((int)puStack_f8 + 0x12) == 0xd)) {
                                puVar7 = puStack_f8;
                                if ((*(byte *)(puStack_f8 + 4) & 0x30) != 0) {
                                  puVar7 = (undefined4 *)*puStack_f8;
                                }
                                *(undefined4 *)(&DAT_016954cc + iVar8) = *puVar7;
                              }
                              if (((piStack_14c != (int *)0x0) &&
                                  (cVar3 = (**(code **)(*piStack_14c + 0x24))
                                                     ((void *)(piStack_14c), 0x2b793112,&puStack_f0), cVar3 != '\0')) &&
                                 (*(short *)((int)puStack_f0 + 0x12) == 0xd)) {
                                puVar7 = puStack_f0;
                                if ((*(byte *)(puStack_f0 + 4) & 0x30) != 0) {
                                  puVar7 = (undefined4 *)*puStack_f0;
                                }
                                *(undefined4 *)(&DAT_016954d0 + iVar8) = *puVar7;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          puStack_12c = puStack_12c + 1;
        } while (puStack_12c != puStack_e8);
        if ((puStack_d8 != (undefined4 *)0x0) && (puStack_d8[-1] != 0)) {
          FUN_00f47380((int)puStack_d8);
        }
        if (piStack_14c != (int *)0x0) {
          (**(code **)(*piStack_14c + 4))((void *)(piStack_14c));
        }
      }
      uStack_140 = uStack_140 + 1;
    } while (uStack_140 < 3);
    if (cStack_145 != '\0') {
      DAT_01695371 = '\x01';
    }
    return cStack_145;
  }
  return '\x01';
}
#undef piStack_14c
#undef cStack_145
#undef uStack_144
#undef uStack_140
#undef iStack_13c
#undef iStack_138
#undef iStack_134
#undef uStack_130
#undef puStack_12c
#undef puStack_128
#undef puStack_124
#undef puStack_120
#undef piStack_11c
#undef puStack_118
#undef puStack_114
#undef puStack_110
#undef iStack_10c
#undef puStack_108
#undef puStack_104
#undef puStack_100
#undef puStack_fc
#undef puStack_f8
#undef puStack_f4
#undef puStack_f0
#undef puStack_ec
#undef puStack_e8
#undef piStack_e4
#undef puStack_e0
#undef puStack_dc
#undef puStack_d8
#undef puStack_d4
#undef uStack_d0
#undef auStack_c4
#undef auStack_ac
#undef uStack_6c
#undef uStack_68
#undef auStack_64
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef iStack_18
#undef uStack_14
#undef uStack_10
#undef piStack_4
#undef DAT_01695371
#define DAT_01695371 (*(char *)GIMG(0x1695371))

// FUN_00c97de0 @ 0x00c97de0 (SporeApp(V2).c:1385617) [ci_lift, vcall_unknown_this]
void FUN_00c97de0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x632];
  *param_1 = &PTR_FUN_01473e50;
  param_1[1] = &PTR_LAB_01473e3c;
  param_1[0xd] = &PTR_LAB_01469cb8;
  param_1[0x48] = &PTR_LAB_01473d78;
  param_1[0x7d] = &PTR_LAB_01473d5c;
  param_1[0x83] = &PTR_LAB_01473d18;
  param_1[0x8c] = &PTR_LAB_01473cf8;
  if (iVar1 != 0) {
    sys_gui();
    FUN_00f47380(iVar1);
  }
  param_1[0x632] = 0;
  if ((int *)param_1[0x674] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x674] + 4))();
  }
  if ((int *)param_1[0x673] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x673] + 4))();
  }
  if ((int *)param_1[0x672] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x672] + 4))();
  }
  if ((int *)param_1[0x671] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x671] + 4))();
  }
  iVar1 = param_1[0x641];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00cc7c50((int)(param_1 + 0x156));
  FUN_00b638b0(param_1 + 0x14c);
  FUN_00b638b0(param_1 + 0x144);
  FUN_00c95930(param_1[0x13a],param_1[0x13b]);
  param_1[0x13c] = 0;
  if (1 < (uint)param_1[0x13b]) {
    FUN_00f47380(param_1[0x13a]);
  }
  iVar1 = param_1[0x106];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00afbad0((int)(param_1 + 0xed));
  FUN_00c93700(param_1[0xe6],param_1[0xe7]);
  param_1[0xe8] = 0;
  if (1 < (uint)param_1[0xe7]) {
    FUN_00f47380(param_1[0xe6]);
  }
  FUN_00ae6970(param_1 + 0xe0);
  FUN_00ae6970(param_1 + 0xdb);
  if ((int *)param_1[0xda] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xda] + 4))();
  }
  FUN_00ad92d0(param_1 + 0xd5);
  FUN_00ae6970(param_1 + 0xd0);
  iVar1 = param_1[0xc5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xb5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb5] + 4))();
  }
  if ((int *)param_1[0xb4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb4] + 4))();
  }
  iVar1 = param_1[0xaa];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xa4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa4] + 8))();
  }
  FUN_00b638b0(param_1 + 0x9c);
  if ((int *)param_1[0x98] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x98] + 4))();
  }
  FUN_00b6edf0(param_1 + 0x8c);
  SP_cGameBundleContainer_dtor_cGameBundleContainer(param_1 + 0x83);
  FUN_00ac0520(param_1 + 0x7d);
  FUN_00c8a420(param_1 + 0x48);
  FUN_00bdd680(param_1);
  return;
}

// FUN_00c98230 @ 0x00c98230 (SporeApp(V2).c:1385711) [vcall_this]
int * FUN_00c98230(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  if ((*(char *)((int)this + 0x334) == '\0') || (*(char *)((int)this + 0x33c) != '\0')) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x90))((void *)(this));
    uVar3 = piVar2[1] - *piVar2 >> 2;
  }
  else {
    uVar3 = *(uint *)((int)this + 0x338);
  }
  uVar1 = FUN_00c8eae0((int)this);
  if (uVar3 < uVar1) {
    piVar2 = FUN_00c8e5a0(this,param_1);
    FUN_00c95d70(this,piVar2);
    return piVar2;
  }
  return (int *)0x0;
}

// FUN_00c982a0 @ 0x00c982a0 (SporeApp(V2).c:1385736) [vcall_this]
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(float *)GIMG(0x1695374))
#define DAT_01695378 (*(float *)GIMG(0x1695378))
#define DAT_0169537c (*(float *)GIMG(0x169537c))
undefined4 * FUN_00c982a0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_00c011c0(param_1);
  FUN_00c89630(param_1 + 0x48);
  FUN_00ac03d0(param_1 + 0x7d);
  FUN_00cee630(param_1 + 0x83);
  FUN_00b6f280(param_1 + 0x8c);
  param_1[0x7d] = &PTR_LAB_01473d5c;
  param_1[0x48] = &PTR_LAB_01473d78;
  *param_1 = &PTR_FUN_01473e50;
  param_1[1] = &PTR_LAB_01473e3c;
  param_1[0xd] = &PTR_LAB_01469cb8;
  param_1[0x83] = &PTR_LAB_01473d18;
  param_1[0x8c] = &PTR_LAB_01473cf8;
  param_1[0x98] = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  param_1[0x9a] = 0x41200000;
  param_1[0x9b] = 0xffffffff;
  FUN_00b63890(param_1 + 0x9c);
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xaf] = 0xffffffff;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)((int)param_1 + 0x301) = 0;
  param_1[0xc1] = DAT_01695374;
  param_1[0xc2] = DAT_01695378;
  param_1[0xc3] = DAT_0169537c;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[0xcc] = 0x41f00000;
  param_1[0xca] = 2;
  *(undefined1 *)(param_1 + 0xcd) = 0;
  param_1[0xce] = 0;
  *(undefined1 *)(param_1 + 0xcf) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe9] = 0x3f800000;
  param_1[0xea] = 0x40000000;
  param_1[0xe7] = 1;
  param_1[0xe6] = &DAT_0154df28;
  param_1[0xe8] = 0;
  param_1[0xeb] = 0;
  FUN_00afba10(param_1 + 0xed);
  param_1[0x106] = param_1 + 0x10c;
  param_1[0x107] = param_1 + 0x10c;
  param_1[0x10b] = 0;
  param_1[0x108] = param_1 + 0x139;
  param_1[0x13d] = 0x3f800000;
  param_1[0x13e] = 0x40000000;
  param_1[0x13a] = &DAT_0154df28;
  param_1[0x13b] = 1;
  param_1[0x13c] = 0;
  param_1[0x13f] = 0;
  FUN_00b63890(param_1 + 0x144);
  FUN_00b63890(param_1 + 0x14c);
  param_1[0x154] = 0;
  *(undefined1 *)(param_1 + 0x155) = 0;
  *(undefined1 *)((int)param_1 + 0x555) = 0;
  *(undefined1 *)((int)param_1 + 0x556) = 0;
  *(undefined1 *)((int)param_1 + 0x557) = 0;
  FUN_00cc7e10(param_1 + 0x156);
  param_1[0x61d] = 0xffffffff;
  param_1[0x623] = 0xffffffff;
  param_1[0x629] = 0xffffffff;
  param_1[0x62f] = 0xffffffff;
  param_1[0x61a] = 0;
  param_1[0x61b] = 0;
  param_1[0x61c] = 0;
  *(undefined1 *)(param_1 + 0x61e) = 0;
  *(undefined1 *)((int)param_1 + 0x1879) = 0;
  param_1[0x620] = 0;
  param_1[0x621] = 0;
  param_1[0x622] = 0;
  *(undefined1 *)(param_1 + 0x624) = 0;
  *(undefined1 *)((int)param_1 + 0x1891) = 0;
  param_1[0x626] = 0;
  param_1[0x627] = 0;
  param_1[0x628] = 0;
  *(undefined1 *)(param_1 + 0x62a) = 0;
  *(undefined1 *)((int)param_1 + 0x18a9) = 0;
  param_1[0x62c] = 0;
  param_1[0x62d] = 0;
  param_1[0x62e] = 0;
  *(undefined1 *)(param_1 + 0x630) = 0;
  *(undefined1 *)((int)param_1 + 0x18c1) = 0;
  param_1[0x632] = 0;
  param_1[0x641] = param_1 + 0x647;
  param_1[0x642] = param_1 + 0x647;
  param_1[0x646] = 0;
  param_1[0x643] = param_1 + 0x671;
  param_1[0x671] = 0;
  param_1[0x672] = 0;
  param_1[0x673] = 0;
  param_1[0x674] = 0;
  param_1[0x675] = 0;
  param_1[0x676] = 0;
  memset(param_1 + 0x633,0,0x38);
  FUN_004548d0(param_1 + 0x641,0xe);
  piVar1 = (int *)param_1[0xda];
  if (piVar1 != (int *)0x0) {
    param_1[0xda] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00bc3170((int)(param_1 + 0x14c));
  FUN_00bc3170((int)(param_1 + 0x144));
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = UFCmd_f01062ee0(puVar2);
    param_1[0x632] = uVar3;
    return param_1;
  }
  param_1[0x632] = 0;
  return param_1;
}
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
#define DAT_01695378 (*(undefined4 *)GIMG(0x1695378))
#define DAT_0169537c (*(undefined4 *)GIMG(0x169537c))

// FUN_00c987b0 @ 0x00c987b0 (SporeApp(V2).c:1385940) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00c987b0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x218);
  float param_1 = (float)param_1_;
  extern uint LAB_00c98a76();
  char cVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 **ppuVar6;
  float *pfVar7;
  void *pvVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  float unaff_ESI;
  void *pvVar12;
  uint *puVar13;
  uint *puVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  uint unaff_retaddr;
  uint uVar18;
  undefined1 *puVar19;
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(float *, 0x210)
#define local_20c GHIDRA_FVAR(int *, 0x20c)
#define pfStack_208 GHIDRA_FVAR(float *, 0x208)
#define local_204 GHIDRA_FVAR(int *, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define puStack_1f8 GHIDRA_FVAR(uint *, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define auStack_1c0 GHIDRA_FARR(undefined1, [8], 0x1c0)
#define afStack_1b8 GHIDRA_FARR(float, [4], 0x1b8)
#define auStack_1a8 GHIDRA_FARR(undefined1, [12], 0x1a8)
#define auStack_19c GHIDRA_FARR(undefined1, [8], 0x19c)
#define auStack_194 GHIDRA_FARR(undefined1, [4], 0x194)
#define local_190 GHIDRA_FVAR(uint *, 0x190)
#define uStack_18c GHIDRA_FVAR(uint, 0x18c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define uStack_178 GHIDRA_FVAR(uint, 0x178)
#define puStack_170 GHIDRA_FVAR(uint *, 0x170)
#define puStack_16c GHIDRA_FVAR(uint *, 0x16c)
#define puStack_164 GHIDRA_FVAR(uint *, 0x164)
  
  local_210 = (float *)FUN_00c8f6e0(this,(int)param_1);
  if ((param_1 == 1.82169e-44) && (*(int *)((int)this + 0x260) == 0)) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (((local_210 == (float *)0x0) && (param_1 != 1.82169e-44)) && (param_1 != 1.68156e-44)) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_214 = param_1;
  this_00 = (void *)FUN_00c27d20((void *)((int)this + 0x394),(uint *)&local_214);
  FUN_00d2d5c0(&local_190);
  iVar3 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
  local_214 = 0.0;
  if (0 < iVar3) {
    do {
      piVar2 = (int *)EA_XML_XmlReader_GetResultCode(*(int *)((int)this_00 + 0x50) + (int)local_214 * 0x18);
      if (piVar2 != (int *)0x0) {
        local_20c = (int *)FUN_00b76460(&local_190,(uint *)&local_214);
        local_204 = (int *)*local_20c;
        if (piVar2 != local_204) {
          (**(code **)*piVar2)((void *)(piVar2));
          *local_20c = (int)piVar2;
          if (local_204 != (int *)0x0) {
            (**(code **)(*local_204 + 4))((void *)(local_204));
          }
        }
      }
      local_214 = (float)((int)local_214 + 1);
    } while ((int)local_214 < iVar3);
  }
  if (param_1 == 1.4013e-44) {
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x368) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x368) + 0x34));
    fStack_200 = *pfVar7;
    fStack_1fc = pfVar7[1];
    puStack_1f8 = (uint *)ghidra_f2p(pfVar7[2]);
    pfVar7 = (float *)(**(code **)((int)local_210[0xd] + 0x2c))();
    fStack_1ec = *pfVar7;
    fStack_1e8 = pfVar7[1];
    fStack_1e4 = pfVar7[2];
    pvVar8 = (void *)((int)this + 0x558);
    uVar18 = 10;
    ppuVar6 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
    FUN_00cc86a0(ppuVar6,uVar18);
    uVar18 = 10;
    pfVar7 = &fStack_1ec;
    fVar16 = 5.0;
    pvVar12 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
    FUN_00cc8350(pvVar8,pvVar12,pfVar7,fVar16,uVar18);
    fVar17 = ghidra_p2f((void *)(local_204)) - fStack_1ec;
    fStack_1f0 = fStack_1fc - fStack_1e4;
    fStack_1f4 = fStack_200 - fStack_1e8;
    fVar16 = 1.0 / SQRT(fStack_1f4 * fStack_1f4 + fStack_1f0 * fStack_1f0 + fVar17 * fVar17 + 1e-08)
    ;
    *(float *)((int)this + 0x504) = fVar16 * fVar17 * 5.0 + fStack_1ec;
    *(float *)((int)this + 0x508) = fStack_1f4 * fVar16 * 5.0 + fStack_1e8;
    *(float *)((int)this + 0x50c) = fStack_1f0 * fVar16 * 5.0 + fStack_1e4;
    goto LAB_00c9905c;
  }
  if (param_1 == 1.68156e-44) {
    fVar15 = SP_cTribeTokenTranslator_ComputeMass((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
    local_214 = (float)fVar15;
    fVar15 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x368) + 0x34) + 0x74))((void *)(*(int *)((int)this + 0x368) + 0x34));
    local_210 = (float *)ghidra_f2p((float)fVar15);
    iVar3 = *(int *)((int)this + 0x368);
    puVar19 = auStack_1a8;
    fStack_1dc = (float)((float10)local_214 + (float10)local_214 + fVar15);
    puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x5c))((void *)(iVar3 + 0x34), puVar19,0);
    fVar16 = local_214 + unaff_ESI;
    puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    FUN_00af9cf0(this_00,puVar5,fVar16,puVar4,puVar19);
    uVar18 = FUN_004e1c30(DAT_0158128c,0x570b5bab,8);
    FUN_00afdc00(this_00,unaff_ESI,local_214,uVar18);
    if (*(int *)((int)this + 0x19c4) != 0) {
      fVar15 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x19c4) + 0x70) + 0x74))((void *)(*(int *)((int)this + 0x19c4) + 0x70));
      puStack_1f8 = (uint *)ghidra_f2p((float)fVar15);
      pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x19c4) + 0x70) + 0x2c))((void *)(*(int *)((int)this + 0x19c4) + 0x70));
      uVar18 = 0;
      puStack_1f8 = (uint *)ghidra_f2p(((ghidra_p2f((void *)(puStack_1f8)) + unaff_ESI) * (ghidra_p2f((void *)(puStack_1f8)) + unaff_ESI)));
      pcVar10 = (char *)FUN_00af9ff0(this_00,0);
      while (pcVar10 != (char *)0x0) {
        uVar18 = uVar18 + 1;
        if ((*pcVar10 == '\0') &&
           ((*(float *)(pcVar10 + 0xc) - *pfVar7) * (*(float *)(pcVar10 + 0xc) - *pfVar7) +
            (*(float *)(pcVar10 + 0x14) - pfVar7[2]) * (*(float *)(pcVar10 + 0x14) - pfVar7[2]) +
            (*(float *)(pcVar10 + 0x10) - pfVar7[1]) * (*(float *)(pcVar10 + 0x10) - pfVar7[1]) <
            ghidra_p2f((void *)(puStack_1f8)))) {
          FUN_00afa030(pcVar10,*(int **)((int)this + 0x19c4));
        }
        pcVar10 = (char *)FUN_00af9ff0(this_00,uVar18);
      }
    }
    pvVar8 = (void *)((int)this + 0x558);
    uVar18 = 0xe;
    ppuVar6 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
    FUN_00cc86a0(ppuVar6,uVar18);
    uVar18 = 0xe;
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x368) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x368) + 0x34));
    pvVar12 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
    FUN_00cc8350(pvVar8,pvVar12,pfVar7,fStack_1e0,uVar18);
    goto LAB_00c9905c;
  }
  if (param_1 != 1.82169e-44) {
    iVar3 = FUN_00c9cec0((int)param_1);
    fVar15 = SP_cTribeTokenTranslator_ComputeMass((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
    local_214 = (float)fVar15;
    pfVar7 = local_210 + 0xd;
    fVar15 = (float10)(**(code **)((int)local_210[0xd] + 0x74))();
    local_20c = (int *)ghidra_f2p((float)fVar15);
    puVar19 = auStack_1c0;
    puVar4 = (undefined4 *)(**(code **)((int)*pfVar7 + 0x5c))(puVar19,0);
    fVar16 = ghidra_p2f((void *)(local_210)) + unaff_ESI;
    puVar5 = (undefined4 *)(**(code **)((int)*pfVar7 + 0x2c))();
    FUN_00af9cf0(this_00,puVar5,fVar16,puVar4,puVar19);
    FUN_00afdc00(this_00,unaff_ESI,ghidra_p2f((void *)(local_210)),*(uint *)(iVar3 + 0x3c));
    pvVar12 = (void *)((int)this + 0x558);
    uVar18 = unaff_retaddr;
    ppuVar6 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar12);
    FUN_00cc86a0(ppuVar6,uVar18);
    fVar16 = unaff_ESI + unaff_ESI + ghidra_p2f((void *)(local_210));
    pfVar7 = (float *)(**(code **)((int)*pfVar7 + 0x2c))();
    pvVar8 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar12);
    FUN_00cc8350(pvVar12,pvVar8,pfVar7,fVar16,unaff_retaddr);
    goto LAB_00c9905c;
  }
  fVar15 = SP_cTribeTokenTranslator_ComputeMass((float *)&DAT_01581208,*(int *)((int)this + 0x18cc));
  local_210 = (float *)ghidra_f2p((float)fVar15);
  fVar15 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x74))((void *)(*(int *)((int)this + 0x260) + 0x34));
  local_214 = (float)(fVar15 + (float10)DAT_01572070);
  if (*(int *)((int)this + 0x19d0) != 0) {
    fVar15 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x19d0) + 0x34) + 0x74))((void *)(*(int *)((int)this + 0x19d0) + 0x34));
    local_20c = (int *)0x0;
    local_214 = (float)(fVar15 + (float10)DAT_01572070);
    piVar9 = (int *)PropertyManager();
    piVar2 = local_20c;
    if (local_20c != (int *)0x0) {
      local_20c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar1 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x93256b8,0xf37c24e6,&local_20c);
    if (cVar1 != '\0') {
      if (local_20c == (int *)0x0) goto LAB_00c98a76;
      cVar1 = (**(code **)(*local_20c + 0x24))((void *)(local_20c), 0x579ef6c,&local_204);
      if ((cVar1 != '\0') && (*(short *)((int)local_204 + 0x12) == 0xd)) {
        pfVar7 = (float *)FUN_0041ea70(local_204);
        local_214 = DAT_01572070 + *pfVar7;
      }
    }
    if (local_20c != (int *)0x0) {
      (**(code **)(*local_20c + 4))((void *)(local_20c));
    }
  }
LAB_00c98a76: ;
  fStack_1f4 = ghidra_p2f((void *)(local_210)) * 2.0;
  fStack_1dc = fStack_1f4 + local_214;
  piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
  local_204 = piVar2;
  if (*(int *)((int)this + 0x19d0) != 0) {
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x19d0) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x19d0) + 0x34));
  }
  local_20c = piVar2;
  pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x260) + 0x34), auStack_19c);
  fStack_1ec = -*pfVar7;
  fStack_1e8 = -pfVar7[1];
  fStack_1e4 = -pfVar7[2];
  FUN_00af9cf0(this_00,local_210,unaff_ESI + local_214,&fStack_1ec,0);
  FUN_00afdc00(this_00,local_214,unaff_ESI,0);
  if (*(int *)((int)this + 0x19d0) != 0) {
    local_214 = 0.0;
    pcVar10 = (char *)FUN_00af9ff0(this_00,0);
    while (pcVar10 != (char *)0x0) {
      local_214 = (float)((int)local_214 + 1);
      iVar3 = *(int *)((int)this + 0x260);
      iVar11 = EA_XML_XmlReader_GetResultCode((int)pcVar10);
      if (iVar11 == iVar3) {
        FUN_00afa0a0(pcVar10);
      }
      if ((*pcVar10 == '\0') &&
         ((*(float *)(pcVar10 + 0xc) - *pfStack_208) * fStack_1ec +
          (*(float *)(pcVar10 + 0x14) - pfStack_208[2]) * fStack_1e4 +
          (*(float *)(pcVar10 + 0x10) - pfStack_208[1]) * fStack_1e8 <= 0.0)) {
        FUN_00afa030(pcVar10,*(int **)((int)this + 0x260));
      }
      pcVar10 = (char *)FUN_00af9ff0(this_00,(uint)local_214);
    }
  }
  pvVar8 = (void *)((int)this + 0x558);
  uVar18 = 0xd;
  ppuVar6 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
  FUN_00cc86a0(ppuVar6,uVar18);
  uVar18 = 0xd;
  pfVar7 = local_210;
  pvVar12 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
  FUN_00cc8350(pvVar8,pvVar12,pfVar7,fStack_1e0,uVar18);
  FUN_00c905c0(this,0xd,&fStack_1dc,afStack_1b8);
  pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
  fVar17 = fStack_1dc - *pfVar7;
  fStack_1d4 = fStack_1d4 - pfVar7[2];
  fStack_1d8 = fStack_1d8 - pfVar7[1];
  fVar16 = SQRT(fStack_1d8 * fStack_1d8 + fStack_1d4 * fStack_1d4 + fVar17 * fVar17);
  local_214 = fVar16 * 0.5 + ghidra_p2f((void *)(puStack_1f8));
  fVar16 = 1.0 / (fVar16 + 1.5258789e-05);
  local_204 = (int *)ghidra_f2p((fVar16 * fVar17 * local_214));
  fStack_200 = fStack_1d8 * fVar16 * local_214;
  fStack_1fc = fStack_1d4 * fVar16 * local_214;
  pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
  fStack_1d0 = ghidra_p2f((void *)(local_204)) + *pfVar7;
  fStack_1c8 = pfVar7[2] + fStack_1fc;
  fStack_1cc = pfVar7[1] + fStack_200;
  uVar18 = 0xd;
  pfVar7 = &fStack_1d0;
  fVar16 = local_214;
  pvVar12 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar8);
  FUN_00cc8350(pvVar8,pvVar12,pfVar7,fVar16,uVar18);
LAB_00c9905c: ;
  puVar13 = (uint *)*local_190;
  puVar14 = local_190;
  if (puVar13 == (uint *)0x0) {
    puVar14 = local_190 + 1;
    uVar18 = local_190[1];
    while (uVar18 == 0) {
      puVar14 = puVar14 + 1;
      uVar18 = *puVar14;
    }
    puVar13 = (uint *)*puVar14;
  }
  puStack_1f8 = (uint *)local_190[uStack_18c];
  if (puVar13 != puStack_1f8) {
    do {
      piVar2 = (int *)puVar13[1];
      pvVar8 = (void *)FUN_00af9ff0(this_00,*puVar13);
      if (pvVar8 != (void *)0x0) {
        FUN_00afa030(pvVar8,piVar2);
      }
      for (puVar13 = (uint *)puVar13[2]; puVar13 == (uint *)0x0; puVar13 = (uint *)*puVar13) {
        puVar13 = puVar14 + 1;
        puVar14 = puVar14 + 1;
      }
    } while (puVar13 != puStack_1f8);
  }
  FUN_00a24480(auStack_194,(int)local_190,uStack_18c);
  uStack_188 = 0;
  if ((1 < uStack_18c) && (local_190 != puStack_164)) {
    if ((puStack_170 <= local_190) && (local_190 < puStack_16c)) {
      *local_190 = uStack_178;
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00f47380((int)local_190);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_214
#undef local_210
#undef local_20c
#undef pfStack_208
#undef local_204
#undef fStack_200
#undef fStack_1fc
#undef puStack_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef fStack_1c8
#undef auStack_1c0
#undef afStack_1b8
#undef auStack_1a8
#undef auStack_19c
#undef auStack_194
#undef local_190
#undef uStack_18c
#undef uStack_188
#undef uStack_178
#undef puStack_170
#undef puStack_16c
#undef puStack_164

// FUN_00c99140 @ 0x00c99140 (SporeApp(V2).c:1386250) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c99140_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc8;
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 **ppuVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [7], 0x1c)
  
  piVar1 = *(int **)((int)param_1 + 0x2d4);
  if ((piVar1 != (int *)0x0) && (*(int *)((int)param_1 + 0x19d0) == 0)) {
    uVar2 = FUN_006a1110(piVar1,0x55cea88,&local_34,unaff_EDI,unaff_EBX);
    if ((char)uVar2 == '\0') {
      piVar1 = (int *)(*(int *)((int)param_1 + 0x368) + 0x34);
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
      fStack_2c = *pfVar3 * 20.0;
      fStack_28 = pfVar3[1] * 20.0;
      fStack_24 = pfVar3[2] * 20.0;
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      local_34 = *pfVar3 + fStack_28;
      fStack_30 = pfVar3[1] + fStack_24;
      fStack_2c = pfVar3[2] + fStack_20;
    }
    else {
      pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0x120) + 0x30))((void *)((int)param_1 + 0x120));
      pfVar3 = (float *)FUN_0059aed0(&fStack_28,&local_34,pfVar3);
      local_34 = *pfVar3;
      fStack_30 = pfVar3[1];
      fStack_2c = pfVar3[2];
      pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120));
      fStack_30 = pfVar3[1] + fStack_30;
      fStack_2c = pfVar3[2] + fStack_2c;
      local_34 = *pfVar3 + local_34;
    }
    fVar13 = 1.0389973e-35;
    pvVar4 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b20c60(pvVar4,fVar13);
    piVar1 = *(int **)((int)param_1 + 0x19d0);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x19d0) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)((int)param_1 + 0x19d0) + 0x28))((void *)(*(int *)((int)param_1 + 0x19d0)));
    pfVar3 = (float *)&stack0xffffffc8;
    pfVar12 = &fStack_20;
    pvVar4 = (void *)FUN_00b3d350();
    iVar6 = FUN_00b815a0(pvVar4,pfVar12,pfVar3);
    local_34 = *(float *)(iVar6 + 4);
    fStack_30 = *(float *)(iVar6 + 8);
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x19d0) + 0x34) + 0x38))((void *)(*(int *)((int)param_1 + 0x19d0) + 0x34), &stack0xffffffc8);
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x368) + 0x34) + 0x5c))
                                ((void *)(*(int *)((int)param_1 + 0x368) + 0x34), &fStack_24);
    pfVar3 = &local_34;
    pfVar12 = (float *)&stack0xffffffc0;
    pfVar11 = local_1c;
    local_34 = -*pfVar7;
    fStack_30 = -pfVar7[1];
    fStack_2c = -pfVar7[2];
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f250(pvVar4,pfVar11,pfVar12,pfVar3);
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x19d0) + 0x34) + 0x3c))((void *)(*(int *)((int)param_1 + 0x19d0) + 0x34), local_1c);
    *(undefined1 *)(*(int *)((int)param_1 + 0x19d0) + 0xa5) = 1;
    pvVar4 = (void *)((int)param_1 + 0x558);
    uVar2 = 0x55cee70;
    ppuVar8 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar4);
    FUN_00cc86a0(ppuVar8,uVar2);
    uVar2 = 0x55cee70;
    pfVar3 = (float *)&stack0xffffffbc;
    fVar13 = 2.0;
    pvVar9 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)pvVar4);
    FUN_00cc8350(pvVar4,pvVar9,pfVar3,fVar13,uVar2);
    uVar10 = FUN_00c987b0(param_1,1.82169e-44);
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c

// FUN_00c998c0 @ 0x00c998c0 (SporeApp(V2).c:1386554) [ci_lift, frame, vcall_this]
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(float *)GIMG(0x1695374))
#define DAT_01695378 (*(float *)GIMG(0x1695378))
#define DAT_0169537c (*(float *)GIMG(0x169537c))
void FUN_00c998c0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x48);
  char param_1 = (char)param_1_;
  void *this_00;
  int *piVar1;
  float *pfVar2;
  undefined1 *puVar3;
  float *pfVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 **ppuVar12;
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  this_00 = (void *)((int)this + 0x3b4);
  if ((((*(float *)((int)this + 0x3c8) != DAT_01695374) ||
       (*(float *)((int)this + 0x3cc) != DAT_01695378)) ||
      (*(float *)((int)this + 0x3d0) != DAT_0169537c)) || (*(char *)((int)this + 0x3dc) != '\0')) {
    FUN_00afaec0((int)this_00);
    iVar7 = (*(int *)((int)this + 0x408) - *(int *)((int)this + 0x404)) / 0x18;
    if (0 < iVar7) {
      iVar9 = 0;
      do {
        FUN_00afa0a0((undefined1 *)(*(int *)((int)this + 0x404) + iVar9));
        iVar9 = iVar9 + 0x18;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (param_1 != '\0') {
      piVar1 = FUN_00c8f6e0(this,10);
      piVar6 = piVar1 + 0xd;
      pfVar2 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      fStack_38 = *pfVar2;
      fStack_34 = pfVar2[1];
      fStack_30 = pfVar2[2];
      puVar3 = (undefined1 *)FUN_00afad70(this_00,&fStack_38);
      if (puVar3 != (undefined1 *)0x0) {
        FUN_00afa030(puVar3,piVar1);
        fStack_38 = *(float *)(puVar3 + 0xc);
        fStack_34 = *(float *)(puVar3 + 0x10);
        fStack_30 = *(float *)(puVar3 + 0x14);
        FUN_00afc410(this_00,puVar3);
        pfVar4 = (float *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &fStack_2c);
        pfVar2 = &fStack_3c;
        pfVar11 = &fStack_24;
        pvVar5 = (void *)FUN_00b3d350();
        FUN_00b7f250(pvVar5,pfVar11,pfVar2,pfVar4);
        (**(code **)(*piVar6 + 0x38))((void *)(piVar6), &fStack_3c);
        (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), &fStack_28);
      }
      if (*(int *)((int)this + 0x260) != 0) {
        pfVar2 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x260) + 0x34));
        fStack_44 = *pfVar2;
        fStack_40 = pfVar2[1];
        fStack_3c = pfVar2[2];
        puVar3 = (undefined1 *)FUN_00afad70(this_00,&fStack_44);
        if (puVar3 != (undefined1 *)0x0) {
          fStack_44 = *(float *)(puVar3 + 0xc);
          fStack_40 = *(float *)(puVar3 + 0x10);
          fStack_3c = *(float *)(puVar3 + 0x14);
          FUN_00afc410(this_00,puVar3);
        }
        pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x368) + 0x34) + 0x5c))
                                    ((void *)(*(int *)((int)this + 0x368) + 0x34), auStack_20);
        pfVar2 = &fStack_30;
        ppuVar12 = &puStack_48;
        pfVar11 = afStack_14;
        fStack_30 = -*pfVar4;
        fStack_2c = -pfVar4[1];
        fStack_28 = -pfVar4[2];
        pvVar5 = (void *)FUN_00b3d350();
        FUN_00b7f250(pvVar5,pfVar11,(float *)ppuVar12,pfVar2);
        (**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x38))((void *)(*(int *)((int)this + 0x260) + 0x34), &puStack_48);
        (**(code **)(*(int *)(*(int *)((int)this + 0x260) + 0x34) + 0x3c))((void *)(*(int *)((int)this + 0x260) + 0x34), auStack_18);
        FUN_00c987b0(this,1.82169e-44);
        *(float *)((int)this + 0x2e8) = fStack_44;
        *(float *)((int)this + 0x2ec) = fStack_40;
        *(float *)((int)this + 0x2f0) = fStack_3c;
      }
    }
    piVar6 = (int *)(**(code **)(*(int *)this + 0xbc))((void *)(this));
    puVar8 = (undefined4 *)*piVar6;
    puVar10 = (undefined4 *)piVar6[1];
    puStack_48 = puVar10;
    if (puVar8 != puVar10) {
      do {
        piVar6 = (int *)*puVar8;
        if ((piVar6 != (int *)0x0) && (iVar7 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6)), iVar7 != 10)) {
          piVar1 = piVar6 + 0xd;
          pfVar2 = (float *)(**(code **)(piVar6[0xd] + 0x2c))((void *)(piVar6 + 0xd));
          fStack_38 = *pfVar2;
          fStack_34 = pfVar2[1];
          fStack_30 = pfVar2[2];
          pvVar5 = (void *)FUN_00afad70(this_00,&fStack_38);
          if (pvVar5 != (void *)0x0) {
            FUN_00afa030(pvVar5,piVar6);
            fStack_38 = *(float *)((int)pvVar5 + 0xc);
            fStack_34 = *(float *)((int)pvVar5 + 0x10);
            fStack_30 = *(float *)((int)pvVar5 + 0x14);
          }
          pfVar4 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_20);
          pfVar2 = &fStack_3c;
          pfVar11 = afStack_14;
          pvVar5 = (void *)FUN_00b3d350();
          FUN_00b7f250(pvVar5,pfVar11,pfVar2,pfVar4);
          (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &fStack_3c);
          (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), auStack_18);
          puVar10 = puStack_48;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar10);
    }
  }
  return;
}
#undef puStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef auStack_20
#undef auStack_18
#undef afStack_14
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
#define DAT_01695378 (*(undefined4 *)GIMG(0x1695378))
#define DAT_0169537c (*(undefined4 *)GIMG(0x169537c))

// FUN_00c99c30 @ 0x00c99c30 (SporeApp(V2).c:1386688) [ci_lift, code_label, frame, regvars, reloc_const, stackref, unknown_ret, vcall_this]
undefined4 FUN_00c99c30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c99c97();
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *unaff_ESI;
  float10 fVar6;
  undefined4 uVar7;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  cVar2 = (**(code **)(*(int *)((int)param_1 + 0x120) + 0x58))((void *)((int)param_1 + 0x120));
  if (cVar2 == '\0') {
    piVar5 = (int *)0x653f6b9;
    goto LAB_00c99ca3;
  }
  iVar4 = *(int *)((int)param_1 + 0x18cc);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x608) != 0) {
      if (iVar4 == 0) goto LAB_00c99c97;
      if (*(int *)(iVar4 + 0x60c) != 0) {
        piVar5 = (int *)0x653f6b8;
        goto LAB_00c99ca3;
      }
    }
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x60c) != 0)) {
      piVar5 = (int *)0x653f6b6;
      goto LAB_00c99ca3;
    }
  }
LAB_00c99c97: ;
  piVar5 = (int *)0x653f6b7;
LAB_00c99ca3: ;
  piStack_18 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = piStack_18;
  if (piStack_18 != (int *)0x0) {
    piStack_18 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar7 = 0xc42e83f6;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xc42e83f6,0x2be764e2,&piStack_18);
  if (cVar2 != '\0') {
    uVar7 = FUN_006a0ae0(unaff_ESI,piVar5,(int)&stack0xffffffe4,&stack0xffffffe0,uVar7);
    if ((char)uVar7 != '\0') {
      piStack_18 = (int *)0x0;
      puStack_14 = &DAT_00b1b104;
      uStack_10 = 0x2be764e2;
      iVar4 = FUN_00a1ad10((int)param_1);
      piStack_18 = *(int **)(iVar4 * 0xc);
      puStack_14 = *(undefined **)(iVar4 * 0xc + 4);
      uStack_10 = *(undefined4 *)(iVar4 * 0xc + 8);
      (**(code **)(*(int *)(*(int *)((int)param_1 + 0x368) + 0x34) + 0x94))((void *)(*(int *)((int)param_1 + 0x368) + 0x34), &piStack_18);
      FUN_00c9c680(*(int *)((int)param_1 + 0x368));
      fVar6 = FUN_00ce6910(((int)GIMG(0x1581208)),iVar4);
      iVar4 = *(int *)((int)param_1 + 0x368);
      *(float *)(iVar4 + 0x14c) = (float)fVar6;
      fVar6 = (float10)(**(code **)(*(int *)(iVar4 + 0x120) + 0x58))((void *)(iVar4 + 0x120));
      FUN_00f924e0((void *)(iVar4 + 0x120),(float)fVar6);
    }
  }
  FUN_00c987b0(param_1,1.68156e-44);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_18
#undef puStack_14
#undef uStack_10

// FUN_00c99dc0 @ 0x00c99dc0 (SporeApp(V2).c:1386762) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00c99dc0_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffbc;
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 **ppuVar5;
  float10 fVar6;
  undefined4 unaff_retaddr;
  float *pfVar7;
  float fVar8;
  uint uVar9;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define auStack_38 GHIDRA_FARR(undefined1, [12], 0x38)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_4 == (void *)0x0) {
    pvVar1 = (void *)FUN_00401090();
    param_4 = (void *)FUN_004df420(pvVar1);
  }
  pvVar1 = (void *)FUN_00b3d300();
  fStack_4c = 1.8515588e-38;
  piVar2 = FUN_00b20c60(pvVar1,&DAT_018c6d19);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    fStack_4c = 1.8515613e-38;
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  }
  fStack_4c = 1.851563e-38;
  piVar3 = piVar2;
  pvVar1 = (void *)FUN_00b3d300();
  fStack_4c = 1.851564e-38;
  FUN_00b1fe00(pvVar1,piVar3);
  iVar4 = *piVar2;
  FUN_01021090();
  fStack_4c = 1.851566e-38;
  (**(code **)(iVar4 + 0x48))();
  fStack_4c = 1.8515678e-38;
  (**(code **)(*piVar2 + 0xa8))((void *)(piVar2));
  fStack_4c = 1.4013e-45;
  piVar2[0x633] = (int)param_4;
  (**(code **)(*piVar2 + 0x8c))((void *)(piVar2), unaff_retaddr,param_1,param_2);
  puStack_24 = &_Src_01667bac;
  puStack_20 = &_Src_01667bac;
  puStack_1c = &DAT_01667bae;
  FUN_004da330(param_4,(int *)&puStack_24);
  FUN_00b6f380(piVar2 + 0x8c,&puStack_24);
  uStack_4 = 0xe;
  piVar3 = (int *)sym_1_find_5c3d00(piVar2 + 0x8e,(int *)&fStack_4c,&uStack_4);
  (**(code **)piVar2[0xd])((void *)(piVar2 + 0xd), *(undefined4 *)(*piVar3 + 0x14));
  (**(code **)(piVar2[0xd] + 8))((void *)(piVar2 + 0xd), *(undefined4 *)((int)param_4 + 0x52c));
  iVar4 = FUN_00b3d430();
  FUN_00bbc3f0(iVar4);
  FUN_00c8fd50(piVar2,(int *)0x0);
  FUN_00c8fef0(piVar2);
  FUN_00c99140(piVar2);
  iVar4 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
  if (iVar4 != 0) {
    iVar4 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    piVar3 = (int *)(iVar4 + 0x34);
    fVar6 = (float10)(**(code **)(*piVar3 + 0x74))((void *)(piVar3));
    fStack_c = (float)(fVar6 + (float10)3.0);
    iVar4 = (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), auStack_38);
    fStack_4c = *(float *)(iVar4 + 8) * fStack_10;
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    piVar3 = piVar2 + 0x156;
    uVar9 = 0x58cac6e;
    ppuVar5 = (undefined4 **)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar3);
    FUN_00cc86a0(ppuVar5,uVar9);
    uVar9 = 0x58cac6e;
    pfVar7 = (float *)&stack0xffffffbc;
    fVar8 = 6.0;
    pvVar1 = (void *)SP_cCastingManager_SetCinematicBasedVignetteID((int)piVar3);
    FUN_00cc8350(piVar3,pvVar1,pfVar7,fVar8,uVar9);
  }
  if ((2 < (int)((int)puStack_24 - iStack_2c & 0xfffffffeU)) && (iStack_2c != 0)) {
    FUN_00f47380(iStack_2c);
  }
  return piVar2;
}
#undef fStack_4c
#undef auStack_38
#undef iStack_2c
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef fStack_10
#undef fStack_c
#undef uStack_4

// FUN_00c9a080 @ 0x00c9a080 (SporeApp(V2).c:1386878) [reloc_const]
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
void FUN_00c9a080(void)
{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  
  cVar5 = FUN_00feba90(((int)GIMG(0x16953f8)));
  puVar1 = PTR_DAT_0157abb0;
  puVar2 = PTR_DAT_0157abb0;
  puVar3 = PTR_DAT_0157abb4;
  if (cVar5 != '\0') {
    FUN_00bc3170(((int)GIMG(0x16953f8)));
    FUN_00bc3110(((int)GIMG(0x16953f8)));
    puVar1 = PTR_DAT_0157abb0;
    puVar2 = PTR_DAT_0157abb0;
    puVar3 = PTR_DAT_0157abb4;
  }
  for (; puVar4 = PTR_DAT_0157abb4, PTR_DAT_0157abb0 = puVar2, puVar1 != PTR_DAT_0157abb4;
      puVar1 = puVar1 + 0x60) {
    PTR_DAT_0157abb4 = puVar3;
    FUN_00c8efc0((int)(puVar1 + 8));
    puVar2 = PTR_DAT_0157abb0;
    puVar3 = PTR_DAT_0157abb4;
    PTR_DAT_0157abb4 = puVar4;
  }
  PTR_DAT_0157abb4 = puVar3;
  FUN_00c93690((uint)puVar2,(uint)puVar3);
  iVar6 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x2aaaaaab) >> 0x20);
  PTR_DAT_0157abb4 = PTR_DAT_0157abb4 + ((iVar6 >> 4) - (iVar6 >> 0x1f)) * 0x60;
  return;
}
#undef PTR_DAT_0157abb0
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00c9a8b0 @ 0x00c9a8b0 (SporeApp(V2).c:1386916) [ci_lift, frame, vcall_this]
void FUN_00c9a8b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  int iVar1;
  void *this_00;
  float *pfVar2;
  undefined4 *puVar3;
  float *pfVar4;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00c88510(param_1);
  FUN_00bc3130((int)(param_1 + 0x104));
  this = param_1 + -0x48;
  FUN_00c95af0((int)this);
  FUN_00c998c0(this,'\0');
  pfVar2 = local_c;
  pfVar4 = (float *)(param_1 + 0x72);
  this_00 = (void *)FUN_00b3d350();
  pfVar2 = (float *)FUN_00b815a0(this_00,pfVar2,pfVar4);
  param_1[0x72] = (int)*pfVar2;
  param_1[0x73] = (int)pfVar2[1];
  param_1[0x74] = (int)pfVar2[2];
  FUN_00c987b0(this,1.82169e-44);
  if ((param_1[0x62b] != 0) && (param_1[0x629] != 0)) {
    (**(code **)(*(int *)(param_1[0x629] + 0x70) + 0x84))((void *)(param_1[0x629] + 0x70));
    iVar1 = param_1[0x62b];
    puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1[0x629] + 0x70) + 0x2c))((void *)(param_1[0x629] + 0x70));
    *(undefined4 *)(iVar1 + 0x34) = *puVar3;
    *(undefined4 *)(iVar1 + 0x38) = puVar3[1];
    *(undefined4 *)(iVar1 + 0x3c) = puVar3[2];
  }
  return;
}
#undef local_c

// FUN_00c9a960 @ 0x00c9a960 (SporeApp(V2).c:1386953) [regvars]
undefined4 FUN_00c9a960(void *param_1)
{
  int iVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  iVar1 = (int)param_1 + 0x530;
  cVar2 = FUN_00feba90(iVar1);
  uVar3 = CONCAT31(extraout_var,cVar2);
  if (cVar2 != '\0') {
    lVar5 = FUN_00bc3190(iVar1);
    uVar3 = (uint)lVar5;
    if (((int)((ulonglong)lVar5 >> 0x20) != 0) || (1000 < uVar3)) {
      FUN_00c998c0(param_1,'\0');
      uVar4 = FUN_00bc3170(iVar1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00c9b6d0 @ 0x00c9b6d0 (SporeApp(V2).c:1387487) [reloc_const]
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(float *)GIMG(0x1695374))
#define DAT_01695378 (*(float *)GIMG(0x1695378))
#define DAT_0169537c (*(float *)GIMG(0x169537c))
void FUN_00c9b6d0(int param_1)
{
  char cVar1;
  float *pfVar2;
  
  if (param_1 != 0) {
    cVar1 = FUN_00feba90(((int)GIMG(0x16953f8)));
    if (cVar1 != '\0') {
      pfVar2 = (float *)FUN_00c8fe20(param_1);
      if (((*pfVar2 != DAT_01695374) || (pfVar2[1] != DAT_01695378)) || (pfVar2[2] != DAT_0169537c))
      {
        FUN_00c9afb0(pfVar2);
      }
    }
  }
  return;
}
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
#define DAT_01695378 (*(undefined4 *)GIMG(0x1695378))
#define DAT_0169537c (*(undefined4 *)GIMG(0x169537c))

// FUN_00c9b740 @ 0x00c9b740 (SporeApp(V2).c:1387510) [code_label, frame, reloc_const, vcall_this]
#undef DAT_01695368
#undef DAT_0169536c
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#undef PTR_DAT_0157abb0
#define DAT_01695368 (*(int *)GIMG(0x1695368))
#define DAT_0169536c (*(int *)GIMG(0x169536c))
#define DAT_01695374 (*(float *)GIMG(0x1695374))
#define DAT_01695378 (*(float *)GIMG(0x1695378))
#define DAT_0169537c (*(float *)GIMG(0x169537c))
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
void FUN_00c9b740(double param_1_)
{
  GHIDRA_FRAME(0x90);
  float param_1 = (float)param_1_;
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00c9b8cc();
  extern uint LAB_00c9b941();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  undefined *puVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  ulonglong uVar14;
  longlong lVar15;
  float *pfVar16;
  undefined4 uVar17;
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define uStack_6c GHIDRA_FVAR(ushort, 0x6c)
#define sStack_6a GHIDRA_FVAR(short, 0x6a)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define auStack_58 GHIDRA_FARR(undefined4, [9], 0x58)
#define auStack_34 GHIDRA_FARR(undefined4, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  cVar1 = FUN_00feba90(((int)GIMG(0x16953f8)));
  if (cVar1 == '\0') {
    puVar10 = (undefined4 *)0xffffffff;
    iVar7 = FUN_00b3d350();
    if (iVar7 != 0) {
      pvVar3 = (void *)FUN_00b3d300();
      pcVar6 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19
                           );
      piVar9 = *(int **)(pcVar6 + 4);
      if (piVar9 != *(int **)(pcVar6 + 8)) {
        do {
          iVar7 = *piVar9;
          (**(code **)(*(int *)(iVar7 + 0x120) + 0x2c))((void *)(iVar7 + 0x120));
          pfVar5 = (float *)FUN_00c8fe20(iVar7);
          if (((*pfVar5 != DAT_01695374) || (pfVar5[1] != DAT_01695378)) ||
             (pfVar5[2] != DAT_0169537c)) {
            puVar10 = FUN_00c9afb0(pfVar5);
          }
          piVar9 = piVar9 + 1;
        } while (piVar9 != *(int **)(pcVar6 + 8));
        if (puVar10 != (undefined4 *)0xffffffff) {
          return;
        }
      }
    }
    FUN_00bc3130(((int)GIMG(0x16953f8)));
    lVar15 = FUN_00bc3190(((int)GIMG(0x16953f8)));
    iVar7 = (int)((ulonglong)lVar15 >> 0x20);
    bVar13 = 0xffffd8ef < (uint)lVar15;
    DAT_01695368 = (uint)lVar15 + 10000;
  }
  else {
    uVar14 = FUN_00bc3190(((int)GIMG(0x16953f8)));
    if (uVar14 <= CONCAT44(DAT_0169536c,DAT_01695368)) {
      local_70 = (undefined4 *)PTR_DAT_0157abb4;
      if (PTR_DAT_0157abb0 == PTR_DAT_0157abb4) {
        return;
      }
      piVar9 = (int *)(PTR_DAT_0157abb0 + 0x44);
      puVar10 = (undefined4 *)PTR_DAT_0157abb0;
      puVar11 = (undefined4 *)PTR_DAT_0157abb4;
      do {
        if ((char)piVar9[-1] != '\0') {
          FUN_00c9ae30(*puVar10,(undefined4 *)ghidra_f2p(((float)piVar9[-10] * param_1)));
          puVar2 = (undefined *)FUN_00b5b800();
          if (puVar2 == &DAT_01654c02) {
            piVar8 = (int *)*piVar9;
            if (piVar8 == (int *)0x0) {
              pfVar5 = (float *)(piVar9 + -0xf);
              pfVar16 = &local_80;
              pvVar3 = (void *)FUN_00b3d350();
              FUN_00b81630(pvVar3,pfVar16,pfVar5);
              piVar4 = (int *)FUN_0067ddd0();
              piVar8 = (int *)*piVar9;
              if (piVar8 != (int *)0x0) {
                *piVar9 = 0;
                (**(code **)(*piVar8 + 4))((void *)(piVar8));
              }
              cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x89c75e7f,0,piVar9);
              if (cVar1 != '\0') {
                FUN_00434040(&uStack_6c);
                uStack_6c = uStack_6c | 4;
                sStack_6a = sStack_6a + 1;
                fStack_68 = local_80;
                pfVar5 = &local_80;
                uStack_64 = uStack_7c;
                puVar11 = auStack_34;
                uStack_60 = uStack_78;
                pvVar3 = (void *)FUN_00b3d350();
                pfVar5 = (float *)FUN_00b7f190(pvVar3,puVar11,pfVar5);
                FUN_0059c190(auStack_24,pfVar5);
                puVar11 = auStack_24;
                puVar12 = auStack_58;
                for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar12 = *puVar11;
                  puVar11 = puVar11 + 1;
                  puVar12 = puVar12 + 1;
                }
                uStack_6c = uStack_6c | 2;
                sStack_6a = sStack_6a + 1;
                (**(code **)(*(int *)*piVar9 + 0x18))((void *)(*piVar9), &uStack_6c);
                (**(code **)(*(int *)*piVar9 + 8))((void *)(*piVar9), 0);
                puVar11 = local_70;
              }
              piVar8 = (int *)*piVar9;
              if (piVar8 != (int *)0x0) goto LAB_00c9b8cc;
            }
            else {
LAB_00c9b8cc: ;
              local_84 = (float)piVar9[-0xc] / (float)piVar9[-0xb];
              local_8c = 0.0;
              pfVar5 = &local_84;
              if ((float)piVar9[-0xc] / (float)piVar9[-0xb] <= 0.0) {
                pfVar5 = &local_8c;
              }
              local_88 = *pfVar5;
              (**(code **)(*piVar8 + 0x44))((void *)(piVar8), 3,&local_88,1);
            }
            if (*(char *)((int)piVar9 + -3) == '\0') {
              cVar1 = (**(code **)(*(int *)*piVar9 + 0x38))((void *)(*piVar9));
              if (cVar1 == '\0') {
                if (*(char *)((int)piVar9 + -3) == '\0') goto LAB_00c9b941;
                goto LAB_00c9b929;
              }
              uVar17 = 0;
            }
            else {
LAB_00c9b929: ;
              cVar1 = (**(code **)(*(int *)*piVar9 + 0x38))((void *)(*piVar9));
              if (cVar1 != '\0') goto LAB_00c9b941;
              uVar17 = 1;
            }
            (**(code **)(*(int *)*piVar9 + 0x30))((void *)(*piVar9), uVar17);
          }
        }
LAB_00c9b941: ;
        puVar10 = puVar10 + 0x18;
        piVar9 = piVar9 + 0x18;
        if (puVar10 == puVar11) {
          return;
        }
      } while( true );
    }
    lVar15 = FUN_00bc3190(((int)GIMG(0x16953f8)));
    iVar7 = (int)((ulonglong)lVar15 >> 0x20);
    bVar13 = 0xfffc567f < (uint)lVar15;
    DAT_01695368 = (uint)lVar15 + 240000;
  }
  DAT_0169536c = iVar7 + (uint)bVar13;
  return;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef uStack_7c
#undef uStack_78
#undef local_70
#undef uStack_6c
#undef sStack_6a
#undef fStack_68
#undef uStack_64
#undef uStack_60
#undef auStack_58
#undef auStack_34
#undef auStack_24
#undef DAT_01695368
#undef DAT_0169536c
#undef DAT_01695374
#undef DAT_01695378
#undef DAT_0169537c
#undef PTR_DAT_0157abb0
#define DAT_01695368 (*(undefined4 *)GIMG(0x1695368))
#define DAT_0169536c (*(undefined4 *)GIMG(0x169536c))
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
#define DAT_01695378 (*(undefined4 *)GIMG(0x1695378))
#define DAT_0169537c (*(undefined4 *)GIMG(0x169537c))
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_01064080 @ 0x01064080 (SporeApp(V2).c:1969723) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_01064080_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_0106413f();
  extern uint LAB_01064155();
  float fVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 uVar9;
  float fVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  float unaff_ESI;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  char unaff_DI;
  bool bVar18;
  float10 fVar19;
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(uint *, 0x84)
#define local_80 GHIDRA_FVAR(uint *, 0x80)
#define local_74 GHIDRA_FVAR(undefined1, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FARR(int, [2], 0x6c)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define puStack_60 GHIDRA_FVAR(ushort *, 0x60)
#define puStack_5c GHIDRA_FVAR(ushort *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define puStack_50 GHIDRA_FVAR(ushort *, 0x50)
#define auStack_4c GHIDRA_FARR(ushort, [18], 0x4c)
#define auStack_28 GHIDRA_FARR(undefined4, [7], 0x28)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  local_9c = param_1;
  iVar6 = FUN_01002bd0();
  pvVar7 = (void *)FUN_00bfc5f0(iVar6);
  local_90 = pvVar7;
  piVar8 = (int *)FUN_00662960(*(void **)(param_1 + 0x1a4),0x62146e6d);
  if (piVar8 != (int *)0x0) {
    local_8c = piVar8;
    FUN_00666630(piVar8,(int)&local_94,local_6c);
    puVar15 = (uint *)0x0;
    local_88 = 0;
    local_84 = (uint *)0x0;
    local_80 = (uint *)0x0;
    local_98 = 0;
    local_a4 = 0.0;
    if (0 < local_94) {
      local_b0 = 0;
      puVar16 = puVar15;
      do {
        uVar17 = *(uint *)(local_b0 + local_6c[0]);
        local_a8 = uVar17;
        uVar9 = FUN_00fe4150((int)pvVar7);
        puVar15 = puVar16;
        switch(uVar9) {
        case 0: ;
        case 1: ;
          local_98 = local_98 + 1;
          bVar3 = FUN_00fe46a0(pvVar7,uVar17);
          if (bVar3) {
            if (puVar16 < local_80) goto LAB_0106413f;
LAB_01064155: ;
            eastl_sp_vector_allocator_DoInsertValue_012f30(&local_88,puVar16,&local_a8);
            puVar15 = local_84;
          }
          break;
        case 2: ;
        case 3: ;
          if (local_80 <= puVar16) goto LAB_01064155;
LAB_0106413f: ;
          local_84 = puVar16 + 1;
          puVar15 = local_84;
          if (puVar16 != (uint *)0x0) {
            *puVar16 = uVar17;
          }
        }
        local_b0 = local_b0 + 0xc;
        local_a4 = (float)((int)local_a4 + 1);
        puVar16 = puVar15;
      } while ((int)local_a4 < local_94);
    }
    iVar6 = local_88;
    uVar17 = (int)puVar15 - local_88 >> 2;
    bVar3 = false;
    local_70 = uVar17;
    uVar9 = FUN_00e0a780((void *)(local_9c + 0x44),(undefined4 *)&DAT_015b8f70,uVar17);
    if ((char)uVar9 != '\0') {
      local_64 = (float)FUN_00575ea0((int)pvVar7);
      local_b0 = 0;
      if (uVar17 != 0) {
        do {
          fVar1 = *(float *)(iVar6 + local_b0 * 4);
          fVar10 = (float)FUN_00fe41c0(pvVar7,(uint)fVar1);
          local_74 = fVar1 == local_64;
          local_a0 = fVar10;
          iVar6 = FUN_00fe4150((int)pvVar7);
          bVar18 = iVar6 == 3;
          if (bVar18) {
            local_a4 = 0.0;
          }
          else {
            fVar19 = FUN_00fe6690(pvVar7,fVar1);
            local_a4 = (float)fVar19;
          }
          uVar17 = FUN_00fe4180((int)pvVar7);
          cVar4 = (char)uVar17;
          bVar5 = FUN_00fe46a0(pvVar7,(uint)fVar1);
          iVar6 = local_9c;
          uStack_ac = (void *)CONCAT13(bVar5,(undefined3)uStack_ac);
          if (((0.0 < local_a4) && (local_a4 < 1.0)) || ((cVar4 != '\0' && (!bVar5)))) {
            local_a8 = CONCAT31(GHIDRA_PART(uint3, local_a8, 1),1);
          }
          else {
            local_a8 = (uint)GHIDRA_PART(uint3, local_a8, 1) << 8;
          }
          if ((cVar4 == '\0') || (bVar5)) {
            fVar10 = fVar1;
            local_a0 = fVar1;
          }
          piVar12 = *(int **)(local_9c + 0x34);
          piVar8 = (int *)(local_9c + 0x34);
          if (piVar12 != piVar8) {
            do {
              if ((float)piVar12[2] == fVar10) break;
              piVar12 = (int *)*piVar12;
            } while (piVar12 != piVar8);
            if (piVar12 != piVar8) {
              piVar8 = (int *)local_8c[0x5f];
              bVar3 = true;
              iVar11 = FUN_00b3d3f0();
              FUN_00e30e20(*(void **)(iVar11 + 0x5c),(int)fVar1,piVar8,0xf45f7d78,0,0);
            }
          }
          pvVar7 = (void *)FUN_00e09c90((void *)(iVar6 + 0x44),local_b0);
          piVar8 = cSPUILayout_FindWindowByID(pvVar7,0x5ee04c0,'\x01');
          (**(code **)(*piVar8 + 0x50))((void *)(piVar8), fVar1);
          (**(code **)(*piVar8 + 0x54))((void *)(piVar8), bVar18 - 1 & 0x51aff90);
          if ((cVar4 != '\0') || (bVar18)) {
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
          (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 2,uVar9);
          piVar12 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x8ed27e7a);
          (**(code **)(*piVar12 + 0x28))((void *)(piVar12), 4,local_88);
          if (bVar18) {
            pfVar13 = (float *)&DAT_015b8f94;
          }
          else {
            pfVar13 = (float *)FUN_00fe5520(uStack_ac,auStack_28);
          }
          SetWindowIconFromResource(piVar8,pfVar13,0);
          piVar8 = cSPUILayout_FindWindowByID(pvVar7,0x63a8048,'\x01');
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), 0xffffff00);
          }
          piVar8 = cSPUILayout_FindWindowByID(pvVar7,0x5fca190,'\x01');
          piVar12 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          iVar6 = *piVar12;
          if (unaff_DI != '\0') {
            pfVar13 = (float *)(**(code **)(iVar6 + 0x38))();
            local_84 = (uint *)ghidra_f2p((pfVar13[2] - *pfVar13));
            iVar6 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
            (**(code **)(*piVar8 + 0x74))
                      ((void *)(piVar8), ghidra_p2f((void *)(local_84)) * unaff_ESI,*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4));
            iVar6 = *piVar12;
          }
          (**(code **)(iVar6 + 0x7c))(1,unaff_DI != '\0');
          piVar8 = cSPUILayout_FindWindowByID(pvVar7,0x5fca1f0,'\x01');
          if (bVar18) {
            (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
          }
          else {
            FUN_010634b0(piVar8,(uint)local_a0);
          }
          local_b0 = local_b0 + 1;
          piVar8 = local_8c;
          pvVar7 = local_90;
          iVar6 = local_88;
        } while (local_b0 < local_70);
      }
    }
    iVar11 = local_9c;
    if ((*(int *)(local_9c + 0x1a8) == 0) &&
       (piVar12 = *(int **)(local_9c + 0x1a8), piVar8 != piVar12)) {
      (**(code **)*piVar8)((void *)(piVar8));
      *(int **)(iVar11 + 0x1a8) = piVar8;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    puStack_60 = auStack_4c;
    puStack_58 = auStack_c;
    auStack_4c[0] = 0;
    puStack_5c = puStack_60;
    puStack_50 = puStack_60;
    FUN_00f14120(&puStack_60,L"%d/%d");
    FUN_006666c0(piVar8,puStack_60);
    if (bVar3) {
      (**(code **)(*(int *)piVar8[0x28] + 0x50))(piVar8[0x5f]);
      iVar2 = piVar8[0x5f];
      iVar14 = FUN_00b3d3f0();
      FUN_00e30e20(*(void **)(iVar14 + 0x5c),iVar2,*(int **)(iVar11 + 0x14),0x2c765c39,0,0);
    }
    if (((2 < (int)((int)puStack_58 - (int)puStack_60 & 0xfffffffeU)) &&
        (puStack_60 != (ushort *)0x0)) && (puStack_60 != puStack_50)) {
      FUN_00f47380((int)puStack_60);
    }
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
  }
  return;
}
#undef local_b0
#undef uStack_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef puStack_60
#undef puStack_5c
#undef puStack_58
#undef puStack_50
#undef auStack_4c
#undef auStack_28
#undef auStack_c
