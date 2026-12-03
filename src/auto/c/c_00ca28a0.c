/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ca28a0 @ 0x00ca28a0 (SporeApp(V2).c:1392149) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ca28a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0137e8e0();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  float unaff_EBX;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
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
  
  fVar10 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x34) + 200))((void *)(*(int *)(param_1 + 0x10) + 0x34));
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x2a4);
  *puVar1 = *puVar1 & 0xfffffffd;
  fVar11 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x34) + 0x74))((void *)(*(int *)(param_1 + 0x10) + 0x34));
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x34) + 0x5c))((void *)(*(int *)(param_1 + 0x10) + 0x34), &fStack_c);
  fStack_1c = *pfVar5 * unaff_EBX;
  fStack_18 = pfVar5[1] * unaff_EBX;
  fStack_14 = pfVar5[2] * unaff_EBX;
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x10) + 0x34));
  fStack_28 = *pfVar5;
  fStack_24 = pfVar5[1];
  fStack_20 = pfVar5[2];
  puVar6 = (undefined4 *)FUN_00c420d0(*(int *)(param_1 + 0x10) + 0x34);
  piVar9 = (int *)*puVar6;
  piVar2 = (int *)puVar6[1];
  piVar8 = piVar2;
  do {
    if (piVar9 == piVar2) {
      return (uint)piVar8 & 0xffffff00;
    }
    piVar3 = (int *)*piVar9;
    if (((char)piVar3[0x1c] != '\0') && (*(char *)((int)piVar3 + 0x75) != '\0')) {
      piVar7 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), &LAB_0137e8e0);
      piVar8 = (int *)0x0;
      if ((piVar7 != (int *)0x0) &&
         (piVar8 = (int *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7)), (char)piVar8 == '\0')) {
        fVar12 = (float10)(**(code **)(*piVar3 + 0x74))((void *)(piVar3));
        pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        fVar4 = (float)fVar12 + (float)(fVar10 * (float10)0.3);
        piVar8 = (int *)FUN_00af16f0(&fStack_28,&fStack_1c,(float)fVar11,pfVar5,fVar4,&fStack_2c);
        if ((char)piVar8 != '\0') {
          piVar8 = (int *)(**(code **)(piVar7[0xd] + 200))((void *)(piVar7 + 0xd));
          if (((float10)1.5258789e-05 < extraout_ST0) || ((*(byte *)(piVar7 + 0xa9) & 4) != 0)) {
            if (fVar4 < SQRT((pfVar5[2] - fStack_20) * (pfVar5[2] - fStack_20) +
                             (pfVar5[1] - fStack_24) * (pfVar5[1] - fStack_24) +
                             (*pfVar5 - fStack_28) * (*pfVar5 - fStack_28))) {
              piVar8 = (int *)(*(int **)(param_1 + 0x10))[0x2f1];
              if (((int)piVar8 < piVar7[0x2f1]) ||
                 (((int *)piVar7[0x2f1] == piVar8 && (*(int **)(param_1 + 0x10) < piVar7))))
              goto LAB_00ca2a6f;
            }
          }
          else {
            piVar8 = FUN_00c9fdc0(*(void **)(param_1 + 0x10),&fStack_10);
            if (SQRT((fStack_8 - pfVar5[2]) * (fStack_8 - pfVar5[2]) +
                     (fStack_c - pfVar5[1]) * (fStack_c - pfVar5[1]) +
                     (fStack_10 - *pfVar5) * (fStack_10 - *pfVar5)) < fVar4) {
              puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x2a4);
              *puVar1 = *puVar1 | 2;
LAB_00ca2a6f: ;
              return CONCAT31((int3)((uint)piVar8 >> 8),1);
            }
          }
        }
      }
    }
    piVar9 = piVar9 + 1;
  } while( true );
}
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

// FUN_00ca2ae0 @ 0x00ca2ae0 (SporeApp(V2).c:1392241) [ci_lift, frame, vcall_this]
#undef _DAT_0157d28c
#undef _DAT_0157d290
#undef _DAT_0157d294
#define _DAT_0157d28c (*(undefined4 *)GIMG(0x157d28c))
#define _DAT_0157d290 (*(undefined4 *)GIMG(0x157d290))
#define _DAT_0157d294 (*(undefined4 *)GIMG(0x157d294))
void FUN_00ca2ae0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  undefined4 *puVar8;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c10) {
    fVar2 = *(float *)(param_1 + 0xc50);
    uVar6 = (uint)(_DAT_0157d28c <= fVar2);
    if (_DAT_0157d290 <= fVar2) {
      uVar6 = 2;
    }
    if (_DAT_0157d294 <= fVar2) {
      uVar6 = 3;
    }
    piVar3 = *(int **)(param_1 + 0xb60);
    piVar1 = (int *)(param_1 + 0xb60);
    if (piVar3 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    puVar8 = (undefined4 *)
             (&DAT_0169a118 +
             *(int *)(&DAT_0147492c + (uVar6 + *(int *)(param_1 + 0xb1c) * 4) * 4) * 0xc);
    FUN_00b3d390();
    FUN_0104e340(puVar8);
    fStack_10 = 1.0;
    puVar4 = (undefined *)FUN_00b5b800();
    if ((puVar4 == &DAT_01654c10) &&
       (iVar5 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1), iVar5 != 0)) {
      fStack_10 = *(float *)(iVar5 + 0x494);
    }
    *(float *)(*piVar1 + 0x144) = *(float *)(param_1 + 0xc5c) * fStack_10;
    *(undefined4 *)(*piVar1 + 0x148) = *(undefined4 *)(param_1 + 0xc60);
    *(undefined4 *)(*piVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc50);
    *(bool *)(*piVar1 + 0x150) = *(int *)(param_1 + 0xb1c) != 2;
    return;
  }
  iVar5 = *(int *)(param_1 + 0xb20);
  if (iVar5 == 0) {
    fVar2 = *(float *)(param_1 + 0xc50);
    uVar6 = (uint)(_DAT_0157d28c <= fVar2);
    if (_DAT_0157d290 <= fVar2) {
      uVar6 = 2;
    }
    if (_DAT_0157d294 <= fVar2) {
      uVar6 = 3;
    }
    piVar3 = *(int **)(param_1 + 0xb60);
    piVar1 = (int *)(param_1 + 0xb60);
    if (piVar3 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    puVar8 = (undefined4 *)
             (&DAT_0169a1a8 + (&DAT_01474960)[uVar6 + *(int *)(param_1 + 0xb1c) * 4] * 0xc);
    FUN_00b3d390();
    FUN_0104e340(puVar8);
    fStack_10 = 1.0;
    puVar4 = (undefined *)FUN_00b5b800();
    if ((puVar4 == &DAT_01654c10) &&
       (iVar5 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1), iVar5 != 0)) {
      fStack_10 = *(float *)(iVar5 + 0x494);
    }
    *(float *)(*piVar1 + 0x144) = fStack_10 * *(float *)(param_1 + 0xc5c);
    *(undefined4 *)(*piVar1 + 0x148) = *(undefined4 *)(param_1 + 0xc60);
    *(undefined4 *)(*piVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc50);
    *(bool *)(*piVar1 + 0x150) = *(int *)(param_1 + 0xb1c) != 2;
    if (*(int *)(param_1 + 0xb1c) != 2) {
      piVar3 = *(int **)(param_1 + 0xb64);
      piVar1 = (int *)(param_1 + 0xb64);
      local_c = 0xc15384f4;
      local_8 = 0;
      local_4 = 0;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      puVar8 = &local_c;
      FUN_00b3d390();
      FUN_0104e340(puVar8);
      fStack_10 = 1.0;
      puVar4 = (undefined *)FUN_00b5b800();
      if ((puVar4 == &DAT_01654c10) &&
         (iVar5 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1), iVar5 != 0)) {
        fStack_10 = *(float *)(iVar5 + 0x494);
      }
      *(float *)(*piVar1 + 0x144) = fStack_10 * *(float *)(param_1 + 0xc5c);
      *(undefined4 *)(*piVar1 + 0x148) = *(undefined4 *)(param_1 + 0xc60);
      *(undefined4 *)(*piVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc50);
      *(undefined1 *)(*piVar1 + 0x150) = 0;
      return;
    }
  }
  else {
    if (iVar5 == 1) {
      piVar3 = *(int **)(param_1 + 0xb60);
      piVar1 = (int *)(param_1 + 0xb60);
      local_c = 0x5a7c0045;
      local_8 = 0;
      local_4 = 0;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      puVar8 = &local_c;
      FUN_00b3d390();
      FUN_0104e340(puVar8);
      iVar5 = *piVar1;
      fVar7 = FUN_00c9f330(param_1);
      *(float *)(iVar5 + 0x144) = (float)fVar7;
      *(undefined4 *)(*piVar1 + 0x148) = *(undefined4 *)(param_1 + 0xc60);
      *(undefined4 *)(*piVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc50);
      *(bool *)(*piVar1 + 0x150) = *(int *)(param_1 + 0xb1c) != 2;
      return;
    }
    if (iVar5 == 2) {
      piVar1 = *(int **)(param_1 + 0xb60);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xb60) = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      puVar8 = (undefined4 *)&DAT_01699ce0;
      FUN_00b3d390();
      FUN_0104e340(puVar8);
    }
  }
  return;
}
#undef fStack_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0157d28c
#undef _DAT_0157d290
#undef _DAT_0157d294

// FUN_00ca2e80 @ 0x00ca2e80 (SporeApp(V2).c:1392384) [reloc_const_func]
void FUN_00ca2e80(int param_1)
{
  uint *puVar1;
  float fVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  
  puVar3 = (undefined *)FUN_00b5b800();
  fVar6 = DAT_0169a26c;
  if (*(int *)(param_1 + 0xb1c) == 1) {
    *(undefined4 *)(param_1 + 0x224) = 6;
  }
  else if (*(int *)(param_1 + 0xb1c) == 2) {
    *(undefined4 *)(param_1 + 0x224) = 5;
    FUN_00c43fe0((void *)(param_1 + 0x34),((int)FUN_00b493e0));
    fVar6 = DAT_0169a274;
    fVar2 = DAT_0157c724;
    if (puVar3 != &DAT_01654c10) {
      puVar1 = (uint *)(*(int *)(param_1 + 0xaf0) + 0x5fc);
      *puVar1 = *puVar1 | 0x20;
    }
    else {
      puVar1 = (uint *)(*(int *)(param_1 + 0xaf0) + 0x5fc);
      *puVar1 = *puVar1 | 0x20;
      fVar6 = fVar2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x224) = 7;
    fVar6 = DAT_0169a268;
    if (*(int *)(param_1 + 0xd04) != 0) {
      fVar6 = DAT_0169a270;
    }
  }
  if (puVar3 != &DAT_01654c10) {
    *(float *)(param_1 + 0x21c) = fVar6;
    piVar5 = (int *)DoAllocateBuckets_e68c90(0xd4,"Simulator/cPathAndTurnLocomotion",0);
    if (piVar5 != (int *)0x0) {
      piVar5[2] = (int)&PTR_FUN_013ec458;
      piVar5[3] = 0;
      *piVar5 = (int)&PTR_FUN_01474a80;
      piVar5[2] = (int)&PTR_LAB_0147510c;
      piVar5[4] = param_1;
      piVar5[6] = 0;
      *(undefined1 *)(piVar5 + 7) = 0;
      *(undefined1 *)((int)piVar5 + 0x1d) = 0;
      piVar5[5] = *(int *)(param_1 + 0xb1c);
      FUN_00c421b0((void *)(param_1 + 0x34),piVar5);
      return;
    }
  }
  else {
    *(float *)(param_1 + 0x21c) = DAT_0157c708 * fVar6;
    if (*(int *)(param_1 + 0xb1c) == 2) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Simulator/cFlyingLocomotion",0);
      if (puVar4 != (undefined4 *)0x0) {
        piVar5 = (int *)FUN_00caded0(puVar4);
        FUN_00c421b0((void *)(param_1 + 0x34),piVar5);
        return;
      }
    }
    else {
      piVar5 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator/cDrivingLocomotion",0);
      if (piVar5 != (int *)0x0) {
        piVar5[2] = (int)&PTR_FUN_013ec458;
        piVar5[3] = 0;
        *piVar5 = (int)&PTR_FUN_01474a2c;
        piVar5[2] = (int)&PTR_LAB_0147510c;
        FUN_00c421b0((void *)(param_1 + 0x34),piVar5);
        return;
      }
    }
  }
  FUN_00c421b0((void *)(param_1 + 0x34),(int *)0x0);
  return;
}

// FUN_00ca3030 @ 0x00ca3030 (SporeApp(V2).c:1392466) [ci_lift, frame, regvars, vcall_this]
float * FUN_00ca3030_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 unaff_ESI;
  int *this_00;
  float10 fVar5;
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  cVar1 = (**(code **)(*(int *)((int)this + -0x508) + 0x2c))((void *)((int)this + -0x508));
  if ((cVar1 != '\0') ||
     (((*(int *)((int)this + 0x618) != 0 && (*(int *)((int)this + 0x618) != 1)) ||
      (*(int *)((int)this + 0x75c) == *(int *)((int)this + 0x760))))) {
    FUN_00bfc8a0(this);
    return param_1;
  }
  if (*(int *)((int)this + 0x760) - *(int *)((int)this + 0x75c) >> 4 <= *(int *)((int)this + 0x770))
  {
    *(undefined4 *)((int)this + 0x770) = 0;
  }
  iStack_4c = 0;
  iStack_48 = 0;
  uVar2 = FUN_006a0c30(*(int **)(*(int *)((int)this + -0x438) + 0x90),(int *)0xf1fae963,
                       (int)&iStack_4c,&iStack_48,unaff_ESI);
  if (((char)uVar2 != '\0') &&
     (iVar3 = *(int *)(*(int *)((int)this + 0x770) * 0x10 + 4 + *(int *)((int)this + 0x75c)),
     iVar3 < iStack_4c)) {
    fStack_44 = *(float *)(iStack_48 + 4 + iVar3 * 0x38);
    iVar3 = iStack_48 + 4 + iVar3 * 0x38;
    fStack_40 = *(float *)(iVar3 + 4);
    fStack_3c = *(float *)(iVar3 + 8);
    FUN_00409930(&uStack_38);
    this_00 = (int *)((int)this + -0x4d4);
    iVar3 = (**(code **)(*(int *)((int)this + -0x4d4) + 0xac))((void *)((int)this + -0x4d4));
    if (iVar3 == 0) {
      FUN_00c897e0(this_00,&uStack_38);
      fVar5 = (float10)(**(code **)(*this_00 + 0x34))((void *)(this_00));
      fStack_28 = (float)fVar5;
      sStack_36 = sStack_36 + 1;
    }
    else {
      iVar3 = (**(code **)(*this_00 + 0xac))((void *)(this_00));
      FUN_00537dc0(&uStack_38,(ushort *)(iVar3 + 8));
    }
    FUN_0044d4f0(&uStack_38,&fStack_44);
    *param_1 = fStack_44;
    param_1[1] = fStack_40;
    param_1[2] = fStack_3c;
    return param_1;
  }
  pfVar4 = (float *)(**(code **)(*(int *)((int)this + -0x4d4) + 0x2c))((void *)((int)this + -0x4d4));
  *param_1 = *pfVar4;
  param_1[1] = pfVar4[1];
  param_1[2] = pfVar4[2];
  return param_1;
}
#undef iStack_4c
#undef iStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef sStack_36
#undef fStack_28

// FUN_00ca31f0 @ 0x00ca31f0 (SporeApp(V2).c:1392535) [frame, vcall_this]
void FUN_00ca31f0(int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  char cVar2;
  void *this;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  float *pfVar6;
  float10 fVar7;
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define afStack_50 GHIDRA_FARR(float, [3], 0x50)
#define afStack_44 GHIDRA_FARR(float, [3], 0x44)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  this = (void *)FUN_00b3d370();
  piVar1 = (int *)(param_1 + 0x34);
  iVar3 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  if ((((*(char *)((int)this + 0x20) != '\0') && (iVar3 != 0)) &&
      ((*(uint *)(iVar3 + 4) >> 0xe & 1) != 0)) && ((*(uint *)(iVar3 + 4) >> 0x12 & 1) == 0)) {
    cVar2 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
    if (cVar2 != '\0') {
      FUN_00409930(&uStack_38);
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      pfVar6 = afStack_50;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b7e3b0(pvVar5,pfVar6,pfVar4);
      fStack_5c = 0.0;
      fStack_58 = 0.0;
      fStack_54 = 1.0;
      FUN_006ba840(&uStack_38,&fStack_5c,afStack_50);
      if (*(char *)(param_1 + 0xab) == '\0') {
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        pfVar6 = afStack_44;
        pvVar5 = (void *)FUN_00b3d350();
        pfVar6 = (float *)FUN_00b815a0(pvVar5,pfVar6,pfVar4);
      }
      else {
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      }
      fStack_5c = *pfVar6;
      fStack_58 = pfVar6[1];
      fStack_54 = pfVar6[2];
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      fStack_34 = fStack_5c;
      fStack_30 = fStack_58;
      fStack_2c = fStack_54;
      fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
      sStack_36 = sStack_36 + 1;
      fStack_28 = (float)(fVar7 * (float10)2.5);
      FUN_00ac7680(this,&uStack_38,1.0);
    }
  }
  return;
}
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef afStack_50
#undef afStack_44
#undef uStack_38
#undef sStack_36
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28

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

// FUN_00ca3770 @ 0x00ca3770 (SporeApp(V2).c:1392647) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
float * FUN_00ca3770_ghidra(void *this, float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0xb8);
  float param_3 = (float)param_3_;
  extern uint LAB_00ca3df2();
  int iVar1;
  bool bVar2;
  ushort uVar3;
  void *pvVar4;
  float *pfVar5;
  undefined2 extraout_var;
  int iVar6;
  undefined2 extraout_var_00;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(void *, 0x78)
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
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar4 = (void *)FUN_00b3d350();
  if ((pvVar4 == (void *)0x0) ||
     (((*param_2 == DAT_01699b08 && (param_2[1] == DAT_01699b0c)) && (param_2[2] == DAT_01699b10))))
  {
    *param_1 = DAT_01699b08;
    param_1[1] = DAT_01699b0c;
    param_1[2] = DAT_01699b10;
    return param_1;
  }
  local_78 = pvVar4;
  pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fStack_a0 = *pfVar5;
  fStack_9c = pfVar5[1];
  fStack_98 = pfVar5[2];
  pfVar5 = (float *)&DAT_014763a8;
  if (16.0 <= param_3) {
    pfVar5 = &param_3;
  }
  fStack_a4 = *pfVar5;
  uVar3 = FUN_00b88590(pvVar4,&fStack_a0);
  iStack_30 = CONCAT22(extraout_var,uVar3);
  fVar9 = FUN_00b7e4d0((int)pvVar4);
  fStack_70 = param_2[2];
  fStack_68 = param_2[1];
  fStack_74 = *param_2;
  fStack_34 = 1.0 / (float)fVar9;
  fStack_94 = fStack_34 * fStack_a4;
  fVar10 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_68 * fStack_68 + fStack_70 * fStack_70 + 1e-08)
  ;
  fVar11 = 1.0 / SQRT(fStack_a0 * fStack_a0 + fStack_98 * fStack_98 + fStack_9c * fStack_9c + 1e-08)
  ;
  fStack_b0 = fStack_9c * fVar11 * fStack_70 * fVar10 - fStack_98 * fVar11 * fStack_68 * fVar10;
  fStack_a8 = fStack_68 * fVar10 * fVar11 * fStack_a0 - fStack_9c * fVar11 * fStack_74 * fVar10;
  fStack_ac = fStack_98 * fVar11 * fStack_74 * fVar10 - fStack_70 * fVar10 * fVar11 * fStack_a0;
  fStack_58 = 1.0 / SQRT(fStack_b0 * fStack_b0 + fStack_ac * fStack_ac + fStack_a8 * fStack_a8 +
                         1e-08);
  fStack_54 = fStack_ac * fStack_58;
  fStack_80 = DAT_01699b0c;
  fStack_7c = DAT_01699b10;
  fStack_50 = fStack_a8 * fStack_58;
  fStack_b8 = 3.4028235e+38;
  fStack_58 = fStack_58 * fStack_b0;
  fStack_84 = DAT_01699b08;
  if (fStack_94 < DAT_0169a280) {
    do {
      fStack_90 = *param_2;
      fStack_8c = param_2[1];
      fVar9 = (float10)fsin((float10)fStack_94 * (float10)0.5);
      fStack_88 = param_2[2];
      fStack_24 = (float)fVar9;
      fVar9 = (float10)fcos((float10)fStack_94 * (float10)0.5);
      fStack_2c = fStack_24 * fStack_58;
      fStack_28 = fStack_54 * fStack_24;
      fStack_24 = fStack_50 * fStack_24;
      fStack_20 = (float)fVar9;
      pfVar5 = (float *)FUN_0059aed0(afStack_c,&fStack_90,&fStack_2c);
      fStack_90 = *pfVar5;
      fStack_8c = pfVar5[1];
      fStack_88 = pfVar5[2];
      fStack_4c = DAT_0169a280 * fStack_a4 * 0.0625;
      iVar6 = (int)ROUND(fStack_4c);
      fStack_70 = param_2[2];
      fStack_68 = param_2[1];
      fStack_74 = *param_2;
      fStack_38 = DAT_0169a280 / (float)iVar6;
      fStack_6c = 0.0;
      fStack_40 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_68 * fStack_68 + fStack_70 * fStack_70 +
                             1e-08);
      fStack_48 = fStack_40 * fStack_74;
      fStack_44 = fStack_40 * fStack_68;
      fStack_40 = fStack_40 * fStack_70;
      if (0 < iVar6) {
        do {
          fVar9 = (float10)fsin((float10)fStack_6c * (float10)0.5);
          fVar10 = (float)fVar9;
          fVar9 = (float10)fcos((float10)fStack_6c * (float10)0.5);
          fVar11 = fStack_40 * fVar10;
          fStack_3c = fStack_44 * fVar10;
          fVar10 = fVar10 * fStack_48;
          fStack_64 = fStack_3c * fStack_3c;
          fStack_5c = fVar11 * fStack_3c;
          fStack_60 = fStack_3c * fVar10;
          fStack_10 = (float)fVar9;
          fStack_3c = fStack_10 * fStack_3c;
          fStack_b0 = ((fStack_3c + fVar11 * fVar10) * fStack_88 +
                      (fStack_60 - fStack_10 * fVar11) * fStack_8c) * 2.0 +
                      (1.0 - (fVar11 * fVar11 + fStack_64) * 2.0) * fStack_90;
          fStack_ac = ((fStack_10 * fVar11 + fStack_60) * fStack_90 +
                      (fStack_5c - fStack_10 * fVar10) * fStack_88) * 2.0 +
                      (1.0 - (fVar11 * fVar11 + fVar10 * fVar10) * 2.0) * fStack_8c;
          fStack_a8 = ((fVar11 * fVar10 - fStack_3c) * fStack_90 +
                      (fStack_10 * fVar10 + fStack_5c) * fStack_8c) * 2.0 +
                      (1.0 - (fVar10 * fVar10 + fStack_64) * 2.0) * fStack_88;
          uVar3 = FUN_00b88590(pvVar4,&fStack_b0);
          if (CONCAT22(extraout_var_00,uVar3) == iStack_30) {
            iVar1 = *(int *)((int)this + 0xb1c);
            pvVar4 = (void *)FUN_00b3d350();
            if (iVar1 == 0) {
              uVar8 = FUN_00b7e840(pvVar4,&fStack_b0);
              uVar8 = uVar8 & 0x98000000;
LAB_00ca3d84: ;
              bVar2 = uVar8 == 0;
LAB_00ca3d87: ;
              if (bVar2 == false) goto LAB_00ca3df2;
            }
            else {
              if (iVar1 == 1) {
                uVar8 = FUN_00b7e840(pvVar4,&fStack_b0);
                uVar8 = uVar8 & 0x58000000;
                goto LAB_00ca3d84;
              }
              if (iVar1 == 2) {
                uVar7 = FUN_00b7e840(pvVar4,&fStack_b0);
                bVar2 = (bool)(~(byte)((uint)uVar7 >> 0x1d) & 1);
                goto LAB_00ca3d87;
              }
            }
            fVar10 = (fStack_a8 - fStack_98) * (fStack_a8 - fStack_98) +
                     (fStack_ac - fStack_9c) * (fStack_ac - fStack_9c) +
                     (fStack_b0 - fStack_a0) * (fStack_b0 - fStack_a0);
            if (fVar10 < fStack_b8) {
              fStack_84 = fStack_b0;
              fStack_80 = fStack_ac;
              fStack_7c = fStack_a8;
              fStack_b8 = fVar10;
            }
          }
LAB_00ca3df2: ;
          iVar6 = iVar6 + -1;
          fStack_6c = fStack_6c + fStack_38;
          pvVar4 = local_78;
        } while (iVar6 != 0);
      }
      if (((fStack_84 != DAT_01699b08) || (fStack_80 != DAT_01699b0c)) ||
         (fStack_7c != DAT_01699b10)) {
        FUN_00b81630(local_78,param_1,&fStack_84);
        return param_1;
      }
      fStack_a4 = fStack_a4 + 16.0;
      fStack_94 = fStack_34 * fStack_a4;
    } while (fStack_94 < DAT_0169a280);
  }
  *param_1 = DAT_01699b08;
  param_1[1] = DAT_01699b0c;
  param_1[2] = DAT_01699b10;
  return param_1;
}
#undef fStack_b8
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef local_78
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
#undef iStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_10
#undef afStack_c
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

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

// FUN_00ca6630 @ 0x00ca6630 (SporeApp(V2).c:1393981) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ca6630_ghidra(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0xe0);
  undefined4 stack0xffffff78;
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  void *pvVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int *unaff_EBX;
  uint uVar14;
  undefined4 *puVar15;
#define auStack_e0 GHIDRA_FARR(undefined4, [9], 0xe0)
#define auStack_bc GHIDRA_FARR(undefined4, [2], 0xbc)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define lStack_78 GHIDRA_FVAR(longlong, 0x78)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define auStack_58 GHIDRA_FARR(undefined1, [12], 0x58)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define auStack_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
  
  *(int *)((int)this + 0xb20) = param_2;
  *(int *)((int)this + 0xb1c) = param_1;
  *(undefined4 *)(*(int *)((int)this + 0xaf0) + 0x5fc) = 0;
  FUN_00bc3130((int)this + 0xc88);
  FUN_00bc3130((int)this + 0xca8);
  local_7c = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar11 = local_7c;
  if (local_7c != (int *)0x0) {
    local_7c = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar4 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
  if (cVar4 != '\0') {
    auStack_bc[1] = 0xca66dd;
    FUN_00ceec10(*(int *)((int)this + 0xb1c),0.0,0.0,0.0,(float *)&local_7c,&fStack_80,
                 (float *)&stack0xffffff78);
    *(int **)((int)this + 0x218) = unaff_EBX;
    piStack_70 = (int *)0x40000000;
    piVar11 = (int *)ghidra_f2p(2.0);
    if (((piStack_84 != (int *)0x0) &&
        (cVar4 = (**(code **)(*piStack_84 + 0x24))((void *)(piStack_84)), piVar11 = piStack_70, cVar4 != '\0')) &&
       (*(short *)((int)(undefined4 *)lStack_78 + 0x12) == 0xd)) {
      pfVar6 = (float *)FUN_0041ea70((undefined4 *)lStack_78);
      piVar11 = (int *)ghidra_f2p(*pfVar6);
    }
    piStack_70 = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar11)) * 1000.0));
    lStack_78 = (longlong)ROUND(ghidra_p2f((void *)(piStack_70)));
    *(undefined4 **)((int)this + 0xc7c) = (undefined4 *)lStack_78;
  }
  if ((param_3 == -1) || (param_3 == 0)) {
    iVar13 = *(int *)((int)this + 0xb1c);
    iVar2 = *(int *)((int)this + 0xb20);
    puVar9 = (undefined *)FUN_00b5b800();
    if (puVar9 == &DAT_01654c05) {
      local_7c = *(int **)(&DAT_01474a20 + iVar13 * 4);
    }
    else {
      local_7c = *(int **)(&DAT_014749e4 + (iVar13 + iVar2 * 2 + iVar2) * 4);
    }
    piStack_6c = (int *)0x0;
    uStack_68 = 0;
    uStack_64 = 0;
    piVar11 = (int *)FUN_0067cb40();
    piStack_70 = piVar11;
    puVar7 = (undefined4 *)FUN_00558830((int)auStack_34);
    puVar8 = FUN_00558960(auStack_58,0x2dc9d1e,0,(int)local_7c);
    pcVar3 = *(code **)(*piVar11 + 0x28);
    puVar15 = auStack_bc;
    for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar15 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar15 = puVar15 + 1;
    }
    puVar7 = auStack_e0;
    for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar7 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + 1;
    }
    (*pcVar3)(piStack_70,&piStack_6c,1);
    for (uVar14 = uStack_4c; uVar14 < uStack_48; uVar14 = uVar14 + 0x24) {
      FUN_006066f0(uVar14);
    }
    uVar14 = uStack_28;
    if ((uStack_4c != 0) && (*(int *)(uStack_4c - 4) != 0)) {
      FUN_00f47380(uStack_4c);
      uVar14 = uStack_28;
    }
    for (; uVar14 < uStack_24; uVar14 = uVar14 + 0x24) {
      FUN_006066f0(uVar14);
    }
    if ((uStack_28 != 0) && (*(int *)(uStack_28 - 4) != 0)) {
      FUN_00f47380(uStack_28);
    }
    if (piStack_70 != piStack_6c) {
      (**(code **)(*(int *)((int)this + 0x34) + 0x94))((void *)((int)this + 0x34));
      piVar11 = (int *)FUN_0067cb40();
      (**(code **)(*piVar11 + 0x58))((void *)(piVar11));
    }
    if ((piStack_70 != (int *)0x0) && (piStack_70[-1] != 0)) {
      FUN_00f47380((int)piStack_70);
    }
  }
  else {
    (**(code **)(*(int *)((int)this + 0x34) + 0x94))((void *)((int)this + 0x34));
  }
  iVar13 = *(int *)((int)this + 0xb20);
  if (iVar13 == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 1;
  }
  else if (iVar13 == 1) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 2;
  }
  else if (iVar13 == 2) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 4;
  }
  else {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 8;
  }
  FUN_00ca2ae0((int)this);
  *(undefined4 *)((int)this + 0xb24) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0x42000000;
  puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
  *puVar1 = *puVar1 & 0xfffffcff;
  if (*(int *)((int)this + 0xb24) == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x100;
  }
  else if (*(int *)((int)this + 0xb24) == 1) {
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 | 0x200;
  }
  cVar4 = (**(code **)(*(int *)((int)this + 0x34) + 0x58))((void *)((int)this + 0x34));
  if ((cVar4 == '\0') &&
     (puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc), *puVar1 = *puVar1 | 0x10,
     *(int *)((int)this + 0xb20) == 2)) {
    *(undefined4 *)((int)this + 0xb24) = 1;
    puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
    *puVar1 = *puVar1 & 0xfffffcff;
    if (*(int *)((int)this + 0xb24) == 0) {
      puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
      *puVar1 = *puVar1 | 0x100;
    }
    else if (*(int *)((int)this + 0xb24) == 1) {
      puVar1 = (uint *)(*(int *)((int)this + 0xaf0) + 0x5fc);
      *puVar1 = *puVar1 | 0x200;
    }
  }
  FUN_00ca2e80((int)this);
  puVar9 = (undefined *)FUN_00b5b800();
  if (puVar9 != &DAT_01654c10) {
    pvVar10 = (void *)FUN_00b3d300();
    piVar11 = FUN_00b20c60(pvVar10,0x2e72cae);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11));
    }
    piVar5 = *(int **)((int)this + 0xcfc);
    if (piVar11 != piVar5) {
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
      }
      *(int **)((int)this + 0xcfc) = piVar11;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    pvVar10 = *(void **)((int)this + 0xcfc);
    (**(code **)(*(int *)((int)this + 0x34) + 0x70))((void *)((int)this + 0x34));
    uVar12 = (**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    FUN_00c3f160(pvVar10,uVar12);
    FUN_00c3f1b0(*(void **)((int)this + 0xcfc),0,0x7f7fffff);
    FUN_00c3f2d0(*(void **)((int)this + 0xcfc),this);
  }
  FUN_00dc4b70((int)this);
  puVar9 = (undefined *)FUN_00b5b800();
  if (puVar9 == &DAT_01654c10) {
    piVar5 = (int *)0x0;
    piVar11 = (int *)PropertyManager();
    (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    uVar12 = 0x21ffa3f;
    pvVar10 = (void *)FUN_00b3d300();
    piVar11 = FUN_00b20c60(pvVar10,uVar12);
    if (piVar11 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11));
    }
    piVar11 = *(int **)((int)this + 0xd94);
    if (piVar5 != piVar11) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0xd94) = piVar5;
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
    }
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef auStack_e0
#undef auStack_bc
#undef piStack_84
#undef fStack_80
#undef local_7c
#undef lStack_78
#undef piStack_70
#undef piStack_6c
#undef uStack_68
#undef uStack_64
#undef auStack_58
#undef uStack_4c
#undef uStack_48
#undef auStack_34
#undef uStack_28
#undef uStack_24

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

// FUN_00ca6f70 @ 0x00ca6f70 (SporeApp(V2).c:1394267)
undefined4 FUN_00ca6f70(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0xb34);
  if (puVar1 == *(undefined4 **)(param_1 + 0xb44)) {
    return 0;
  }
  uVar2 = *puVar1;
  if (puVar1 + 1 != *(undefined4 **)(param_1 + 0xb3c)) {
    *(undefined4 **)(param_1 + 0xb34) = puVar1 + 1;
    return uVar2;
  }
  if (*(int *)(param_1 + 0xb38) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0xb38));
  }
  piVar4 = (int *)(*(int *)(param_1 + 0xb40) + 4);
  *(int **)(param_1 + 0xb40) = piVar4;
  iVar3 = *piVar4;
  *(int *)(param_1 + 0xb38) = iVar3;
  *(int *)(param_1 + 0xb3c) = iVar3 + 0x100;
  *(undefined4 *)(param_1 + 0xb34) = *(undefined4 *)(param_1 + 0xb38);
  return uVar2;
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

// FUN_00ca71d0 @ 0x00ca71d0 (SporeApp(V2).c:1394379) [code_label, vcall_this]
#undef _DAT_01699af0
#undef _DAT_01699af4
#undef _DAT_01699af8
#define _DAT_01699af0 (*(undefined4 *)GIMG(0x1699af0))
#define _DAT_01699af4 (*(undefined4 *)GIMG(0x1699af4))
#define _DAT_01699af8 (*(undefined4 *)GIMG(0x1699af8))
undefined4 * FUN_00ca71d0(int param_1)
{
  extern uint LAB_013c4420();
  int *piVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01699af8 & 1) == 0) {
    _DAT_01699af8 = _DAT_01699af8 | 1;
    DAT_01699ae0 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_013c4420);
  }
  piVar1 = DAT_01699ae0;
  puVar2 = *(undefined4 **)(param_1 + 0xb68);
  if (puVar2 == *(undefined4 **)(param_1 + 0xb6c)) {
    if (DAT_01699ae0 != (int *)0x0) {
      DAT_01699ae0 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    _DAT_01699af0 = 0;
    _DAT_01699af4 = (**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
    puVar2 = &DAT_01699ae0;
  }
  return puVar2;
}
#undef _DAT_01699af0
#undef _DAT_01699af4
#undef _DAT_01699af8

// FUN_00ca7250 @ 0x00ca7250 (SporeApp(V2).c:1394406) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00ca7250_ghidra(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    return (undefined4)FUN_00454cb0((void *)((int)this + 0xd14),&_Source_013ec47c,&_Source_013ec47c);
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (undefined4)FUN_00454cb0((void *)((int)this + 0xd14),param_1,pcVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ca72a0 @ 0x00ca72a0 (SporeApp(V2).c:1394427) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
void FUN_00ca72a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00ca7418();
  int iVar1;
  bool bVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_EBP;
  int iVar11;
  int *piVar12;
  float10 fVar13;
  undefined4 *puVar14;
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined1, [4], 0x68)
#define auStack_64 GHIDRA_FARR(undefined4, [19], 0x64)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
  
  piVar12 = (int *)(param_1 + 0x34);
  local_84 = piVar12;
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fStack_80 = *pfVar3;
  fStack_7c = pfVar3[1];
  fStack_78 = pfVar3[2];
  uVar4 = FUN_00c9e8e0(*(int *)(param_1 + 0xb1c),&fStack_80);
  if ((char)uVar4 == '\0') {
    FUN_00afba10(auStack_64);
    puVar14 = &uStack_74;
    puVar5 = (undefined4 *)(**(code **)(*piVar12 + 0x5c))((void *)(piVar12), puVar14,0);
    FUN_00af9cf0(auStack_68,&local_84,0x43000000,puVar5,puVar14);
    fVar13 = (float10)(**(code **)(*piVar12 + 0x70))((void *)(piVar12));
    iVar11 = 0;
    FUN_00afef10(auStack_68,0,(float)fVar13);
    iVar8 = (iStack_14 - iStack_18) / 0x18;
    iStack_6c = 0;
    if (0 < iVar8) {
      do {
        fStack_78 = *(float *)(iVar11 + 0xc + iStack_18);
        iVar1 = *(int *)(param_1 + 0xb1c);
        uStack_74 = *(undefined4 *)(iVar11 + 0x10 + iStack_18);
        uStack_70 = *(undefined4 *)(iVar11 + 0x14 + iStack_18);
        pvVar6 = (void *)FUN_00b3d350();
        if (iVar1 == 0) {
          uVar4 = FUN_00b7e840(pvVar6,&fStack_78);
          uVar4 = uVar4 & 0x98000000;
LAB_00ca73f5: ;
          bVar2 = uVar4 == 0;
        }
        else {
          if (iVar1 == 1) {
            uVar4 = FUN_00b7e840(pvVar6,&fStack_78);
            uVar4 = uVar4 & 0x58000000;
            goto LAB_00ca73f5;
          }
          if (iVar1 != 2) goto LAB_00ca7418;
          uVar7 = FUN_00b7e840(pvVar6,&fStack_78);
          bVar2 = (bool)(~(byte)((uint)uVar7 >> 0x1d) & 1);
        }
        if (bVar2 != false) {
LAB_00ca7418: ;
          (**(code **)(*unaff_EBP + 0x38))((void *)(unaff_EBP), &fStack_78);
          FUN_00afbad0((int)&iStack_6c);
          return;
        }
        iStack_6c = iStack_6c + 1;
        iVar11 = iVar11 + 0x18;
        piVar12 = unaff_EBP;
      } while (iStack_6c < iVar8);
    }
    iVar8 = (**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
    pvVar6 = (void *)FUN_00b3d300();
    piVar9 = FUN_00b25f40(pvVar6,iVar8);
    if ((piVar9 != (int *)0x0) &&
       (piVar10 = (int *)FUN_00bef6c0((int)piVar9), *piVar10 != piVar10[1])) {
      piVar9 = (int *)FUN_00bef6c0((int)piVar9);
      pvVar6 = (void *)FUN_00ac9310(piVar9,(float *)&local_84);
      pfVar3 = FUN_00bdca30(pvVar6,&fStack_78,*(int *)(param_1 + 0xb1c));
      local_84 = (int *)ghidra_f2p(*pfVar3);
      fStack_80 = pfVar3[1];
      fStack_7c = pfVar3[2];
      if ((ghidra_p2f((void *)(local_84)) != DAT_01699b08) ||
         ((fStack_80 != DAT_01699b0c || (fStack_7c != DAT_01699b10)))) {
        (**(code **)(*piVar12 + 0x38))((void *)(piVar12), &local_84);
      }
    }
    FUN_00afbad0((int)auStack_68);
  }
  return;
}
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef uStack_70
#undef iStack_6c
#undef auStack_68
#undef auStack_64
#undef iStack_18
#undef iStack_14
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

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

// FUN_00ca78a0 @ 0x00ca78a0 (SporeApp(V2).c:1394668) [reloc_const_scaled]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
undefined4 * FUN_00ca78a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  FUN_00bfd4e0(param_1 + 0x142);
  FUN_00abfe50(param_1 + 0x174);
  FUN_00ac03d0(param_1 + 0x18e);
  FUN_00c7d700(param_1 + 0x194);
  param_1[0x142] = &PTR_LAB_01474d58;
  param_1[0xd] = &PTR_LAB_01474c58;
  *param_1 = &PTR_FUN_01474c00;
  param_1[1] = &PTR_LAB_01474bf0;
  param_1[0x42] = &PTR_LAB_01474be8;
  param_1[0x174] = &PTR_LAB_01474b80;
  param_1[0x18e] = &PTR_LAB_01474b64;
  param_1[0x194] = &PTR_LAB_01474b4c;
  param_1[700] = 0;
  *(undefined1 *)(param_1 + 0x2bd) = 0;
  param_1[0x2be] = 0;
  *(undefined1 *)(param_1 + 0x2bf) = 0;
  param_1[0x2c0] = 0;
  param_1[0x2c1] = 0;
  param_1[0x2c2] = 1;
  param_1[0x2c3] = 0;
  param_1[0x2c4] = 0;
  param_1[0x2c5] = 0;
  param_1[0x2c6] = 0x41200000;
  param_1[0x2c7] = 0;
  param_1[0x2c8] = 0;
  param_1[0x2c9] = 0;
  param_1[0x2ca] = 0;
  param_1[0x2cb] = 0;
  param_1[0x2cc] = 0;
  param_1[0x2cd] = 0;
  param_1[0x2ce] = 0;
  param_1[0x2cf] = 0;
  param_1[0x2d0] = 0;
  param_1[0x2d1] = 0;
  param_1[0x2d2] = 0;
  param_1[0x2d3] = 0;
  param_1[0x2d4] = 0;
  FUN_00ca09f0(param_1 + 0x2cb,0);
  param_1[0x2d6] = 0;
  param_1[0x2d7] = 0;
  param_1[0x2d8] = 0;
  param_1[0x2d9] = 0;
  param_1[0x2da] = 0;
  param_1[0x2db] = 0;
  param_1[0x2dc] = 0;
  param_1[0x2df] = 0;
  param_1[0x2e0] = DAT_01699b08;
  param_1[0x2e1] = DAT_01699b0c;
  param_1[0x2e2] = DAT_01699b10;
  param_1[0x2e3] = 0;
  param_1[0x2e4] = 0;
  param_1[0x2e5] = 0;
  FUN_00b63890(param_1 + 0x2e8);
  param_1[0x2f0] = 0;
  param_1[0x2f1] = 1;
  param_1[0x2f2] = 0;
  *(undefined1 *)(param_1 + 0x2f3) = 0;
  *(undefined1 *)((int)param_1 + 0xbcd) = 0;
  *(undefined1 *)((int)param_1 + 0xbce) = 0;
  *(undefined1 *)((int)param_1 + 0xbcf) = 0;
  *(undefined1 *)(param_1 + 0x2f4) = 0;
  *(undefined1 *)((int)param_1 + 0xbd1) = 0;
  FUN_00b63890(param_1 + 0x2f6);
  FUN_00b63890(param_1 + 0x2fe);
  FUN_00b63890(param_1 + 0x306);
  param_1[0x312] = 0;
  param_1[0x313] = 0;
  param_1[0x314] = 0x3ea8f5c3;
  param_1[0x315] = 0x3ea8f5c3;
  param_1[0x316] = 0x3ea8f5c3;
  param_1[0x30e] = 0;
  param_1[0x317] = 0x3f800000;
  param_1[0x318] = 0x3f800000;
  param_1[0x319] = 0;
  param_1[0x31a] = 0;
  param_1[0x31b] = 0;
  param_1[0x31e] = 0;
  param_1[799] = 2000;
  param_1[800] = 2000;
  param_1[0x321] = 0;
  FUN_00b63890(param_1 + 0x322);
  FUN_00b63890(param_1 + 0x32a);
  param_1[0x332] = &_Src_01667bac;
  param_1[0x333] = &_Src_01667bac;
  param_1[0x334] = &DAT_01667bae;
  FUN_00b63890(param_1 + 0x336);
  param_1[0x33f] = 0;
  param_1[0x340] = 0;
  param_1[0x341] = 0;
  param_1[0x342] = 0;
  param_1[0x343] = 0;
  *(undefined1 *)(param_1 + 0x344) = 0;
  param_1[0x345] = &_Src_01667bac;
  param_1[0x346] = &_Src_01667bac;
  param_1[0x347] = &DAT_01667bad;
  param_1[0x349] = 0;
  param_1[0x34b] = 0;
  param_1[0x34c] = 3;
  param_1[0x34d] = DAT_01699b08;
  param_1[0x34e] = DAT_01699b0c;
  param_1[0x34f] = DAT_01699b10;
  param_1[0x350] = DAT_01699b08;
  param_1[0x351] = DAT_01699b0c;
  param_1[0x352] = DAT_01699b10;
  param_1[0x353] = DAT_01699b08;
  param_1[0x354] = DAT_01699b0c;
  param_1[0x355] = DAT_01699b10;
  param_1[0x356] = DAT_01699b08;
  param_1[0x357] = DAT_01699b0c;
  param_1[0x358] = DAT_01699b10;
  param_1[0x359] = 0;
  param_1[0x363] = 0;
  param_1[0x364] = 0;
  param_1[0x35a] = 0x3f800000;
  param_1[0x35b] = 0;
  param_1[0x35c] = 0;
  param_1[0x35d] = 0;
  param_1[0x35e] = 0;
  param_1[0x35f] = 0;
  param_1[0x360] = 0;
  param_1[0x361] = 0;
  param_1[0x362] = 0;
  param_1[0x365] = 0;
  param_1[0x86] = 0x40000000;
  param_1[0x22] = 7;
  param_1[0x150] = 0xbf800000;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x670,"Simulator/cBehaviorTreeData",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00bcb2a0(puVar1);
  }
  param_1[700] = puVar1;
  *(undefined1 *)((int)param_1 + 0x511) = 1;
  pwVar2 = ((wchar_t *)GIMG(0x1474b14));
  do {
    pwVar3 = pwVar2;
    pwVar2 = pwVar3 + 1;
  } while (*pwVar2 != L'\0');
  FUN_00423650(param_1 + 0x332,((wchar_t *)GIMG(0x1474b14)),
               ((wchar_t *)GIMG(0x1474b14)) + ((int)(pwVar3 + -(int)(((uint)GIMG(0x1474b14) - 0x2u) / 2u)) >> 1));
  return param_1;
}
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

// FUN_00ca7ef0 @ 0x00ca7ef0 (SporeApp(V2).c:1394824) [ci_lift, vcall_unknown_this]
void FUN_00ca7ef0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[700];
  *param_1 = &PTR_FUN_01474c00;
  param_1[1] = &PTR_LAB_01474bf0;
  param_1[0xd] = &PTR_LAB_01474c58;
  param_1[0x42] = &PTR_LAB_01474be8;
  param_1[0x142] = &PTR_LAB_01474d58;
  param_1[0x174] = &PTR_LAB_01474b80;
  param_1[0x18e] = &PTR_LAB_01474b64;
  param_1[0x194] = &PTR_LAB_01474b4c;
  if (iVar1 != 0) {
    FUN_00bcae90(iVar1);
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x365] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x365] + 4))();
  }
  iVar1 = param_1[0x345];
  if ((1 < param_1[0x347] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x340] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x340]);
  }
  if ((int *)param_1[0x33f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33f] + 4))();
  }
  FUN_00b638b0(param_1 + 0x336);
  iVar1 = param_1[0x332];
  if ((2 < (int)(param_1[0x334] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0x32a);
  FUN_00b638b0(param_1 + 0x322);
  FUN_00ca43e0(param_1 + 0x319);
  FUN_00b638b0(param_1 + 0x306);
  FUN_00b638b0(param_1 + 0x2fe);
  FUN_00b638b0(param_1 + 0x2f6);
  if ((int *)param_1[0x2f0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f0] + 4))();
  }
  FUN_00b638b0(param_1 + 0x2e8);
  FUN_00ae6930(param_1 + 0x2e3);
  if ((int *)param_1[0x2df] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2df] + 0xc0))();
  }
  FUN_00ca75a0(param_1 + 0x2da);
  if ((int *)param_1[0x2d9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d9] + 8))();
  }
  if ((int *)param_1[0x2d8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d8] + 8))();
  }
  if ((int *)param_1[0x2d7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d7] + 4))();
  }
  FUN_0098b5e0(param_1 + 0x2cb);
  FUN_00c7d650(param_1 + 0x194);
  FUN_00ac0520(param_1 + 0x18e);
  FUN_00abfec0(param_1 + 0x174);
  FUN_00bfcd00(param_1 + 0x142);
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00ca80e0 @ 0x00ca80e0 (SporeApp(V2).c:1394896) [ci_lift, unknown_ret]
undefined4 FUN_00ca80e0_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xb44);
  if (puVar1 + 1 == *(undefined4 **)((int)this + 0xb4c)) {
    FUN_01045370((void *)((int)this + 0xb2c),&param_1);
  }
  else {
    *(undefined4 **)((int)this + 0xb44) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ca8120 @ 0x00ca8120 (SporeApp(V2).c:1394917)
void FUN_00ca8120(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  char cVar2;
  
  cVar2 = FUN_00feba90((int)this + 0xbf8);
  if ((cVar2 != '\0') || ((char)param_1 != '\0')) {
    FUN_00bc3130((int)this + 0xbf8);
    puVar1 = *(undefined4 **)((int)this + 0xb44);
    param_1 = 0x1a;
    if (puVar1 + 1 == *(undefined4 **)((int)this + 0xb4c)) {
      FUN_01045370((void *)((int)this + 0xb2c),&param_1);
    }
    else {
      *(undefined4 **)((int)this + 0xb44) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0x1a;
        return;
      }
    }
  }
  return;
}

// FUN_00ca8180 @ 0x00ca8180 (SporeApp(V2).c:1394944) [frame]
void FUN_00ca8180(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  FUN_00bc3110(param_1 + 0xbf8);
  puVar1 = *(undefined4 **)(param_1 + 0xb44);
  local_4 = 0x1b;
  if (puVar1 + 1 == *(undefined4 **)(param_1 + 0xb4c)) {
    FUN_01045370((void *)(param_1 + 0xb2c),&local_4);
  }
  else {
    *(undefined4 **)(param_1 + 0xb44) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x1b;
      return;
    }
  }
  return;
}
#undef local_4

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

// FUN_00ca8340 @ 0x00ca8340 (SporeApp(V2).c:1395032) [regvars, vcall_this]
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(undefined4 *)GIMG(0x1699b08))
#define DAT_01699b0c (*(undefined4 *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(undefined4 *)GIMG(0x1699b10))
bool FUN_00ca8340(void *this, int *param_1)
{
  ushort uVar1;
  void *this_00;
  float *pfVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined *puVar4;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar5;
  int iVar3;
  
  this_00 = (void *)FUN_00b3d350();
  if (this_00 == (void *)0x0) {
    return false;
  }
  pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  uVar1 = FUN_00b88590(this_00,pfVar2);
  iVar3 = CONCAT22(extraout_var,uVar1);
  iVar5 = *(int *)((int)this + 0xb1c);
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      if (*(char *)(iVar3 + *(int *)((int)this_00 + 100)) != '\0') {
        FUN_00ca72a0((int)this);
        pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
        uVar1 = FUN_00b88590(this_00,pfVar2);
        iVar3 = CONCAT22(extraout_var_00,uVar1);
      }
      pfVar2 = (float *)FUN_00fa0e00((int)param_1);
      if (((*pfVar2 != DAT_01699b08) || (pfVar2[1] != DAT_01699b0c)) || (pfVar2[2] != DAT_01699b10))
      {
        puVar4 = (undefined *)FUN_00b5b800();
        if (puVar4 == &DAT_01654c04) {
          return true;
        }
        pfVar2 = (float *)FUN_00fa0e00((int)param_1);
        uVar1 = FUN_00b88590(this_00,pfVar2);
        return iVar3 == CONCAT22(extraout_var_01,uVar1);
      }
    }
    else if (iVar5 == 2) {
      return true;
    }
    return false;
  }
  if (*(char *)(iVar3 + *(int *)((int)this_00 + 100)) == '\0') {
    FUN_00ca72a0((int)this);
    pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    uVar1 = FUN_00b88590(this_00,pfVar2);
    iVar3 = CONCAT22(extraout_var_02,uVar1);
  }
  iVar5 = FUN_00bd8210(param_1);
  return iVar3 == iVar5;
}
#undef DAT_01699b08
#undef DAT_01699b0c
#undef DAT_01699b10
#define DAT_01699b08 (*(int *)GIMG(0x1699b08))
#define DAT_01699b0c (*(int *)GIMG(0x1699b0c))
#define DAT_01699b10 (*(int *)GIMG(0x1699b10))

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

// FUN_00ca95c0 @ 0x00ca95c0 (SporeApp(V2).c:1395445) [ci_lift]
void FUN_00ca95c0_ghidra(void *this, void *param_1)
{
  FUN_005f9450(param_1,"\n%s %s vehicle (subtype %x)");
  FUN_005f9450(param_1,"\nPower: %.1f  Defense: %.1f  Speed: %.1f");
  if ((*(int *)((int)this + 0xaec) != 0) && (*(int *)((int)this + 0xaf4) != 0)) {
    FUN_005f9450(param_1,"\nCargo: %.1f %s");
  }
  FUN_005f9450(param_1,"\n%d hostile units detected");
  if ((*(byte *)((int)this + 0x270) & 2) != 0) {
    FUN_005f9450(param_1,"\n==Goal Blocked==");
  }
  if ((*(byte *)((int)this + 0x270) & 4) != 0) {
    FUN_005f9450(param_1,"\n==Waiting for Path==");
  }
  return;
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

// FUN_00caa1c0 @ 0x00caa1c0 (SporeApp(V2).c:1395769) [ci_lift, vcall_this]
void FUN_00caa1c0_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  
  FUN_00c9f250(param_1);
  FUN_00ca9cc0((void *)(param_1 + 0xc64),*(int **)(param_1 + 0xc64),*(int **)(param_1 + 0xc68));
  piVar4 = *(int **)(param_1 + 0xb60);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb60) = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  FUN_00dc6370(param_1);
  FUN_00bfc720(param_1 + 0x508);
  FUN_00abf710((int *)(param_1 + 0x5d0));
  FUN_00ac0450(param_1 + 0x638);
  FUN_00c43f90((void *)(param_1 + 0x34));
  piVar4 = *(int **)(param_1 + 0x2c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  FUN_00c7dba0(param_1 + 0x650);
  if (*(int **)(param_1 + 0xb5c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xb5c) + 0x2c))((void *)(*(int *)(param_1 + 0xb5c)));
    if (cVar1 == '\0') {
      FUN_00be2420(*(int *)(param_1 + 0xb5c));
    }
  }
  piVar4 = *(int **)(param_1 + 0xb5c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb5c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  *(undefined4 *)(param_1 + 0xd08) = 0;
  *(undefined4 *)(param_1 + 0xd0c) = 0;
  piVar4 = *(int **)(param_1 + 0xb7c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb7c) = 0;
    (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
  }
  piVar4 = *(int **)(param_1 + 0xbc0);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xbc0) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  FUN_00ae6e70((void *)(param_1 + 0xb8c),*(int **)(param_1 + 0xb8c),*(int **)(param_1 + 0xb90));
  if (*(int *)(param_1 + 0xcfc) != 0) {
    iVar2 = FUN_00b3d300();
    if (iVar2 != 0) {
      piVar4 = *(int **)(param_1 + 0xcfc);
      pvVar3 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar3,piVar4);
    }
    piVar4 = *(int **)(param_1 + 0xcfc);
    *(undefined4 *)(param_1 + 0xcfc) = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)(param_1 + 0xd04) != 0) {
    FUN_00ca0430(param_1);
    *(undefined4 *)(param_1 + 0xd04) = 0;
  }
  piVar4 = *(int **)(param_1 + 0xd94);
  if (piVar4 != (int *)0x0) {
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar4);
    piVar4 = *(int **)(param_1 + 0xd94);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xd94) = 0;
                    // WARNING: Could not recover jumptable at 0x00caa359. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  return;
}

// FUN_00caa360 @ 0x00caa360 (SporeApp(V2).c:1395858) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00caa360_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff94;
  code *pcVar1;
  char cVar2;
  undefined *puVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  int *unaff_EDI;
  undefined4 uVar10;
  float *pfVar11;
  float10 fVar12;
  char unaff_retaddr;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FARR(undefined4, [7], 0x64)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [13], 0x34)
  
  FUN_00c9f250(param_1);
  FUN_00ca9cc0((void *)(param_1 + 0xc64),*(int **)(param_1 + 0xc64),*(int **)(param_1 + 0xc68));
  piVar8 = *(int **)(param_1 + 0xb60);
  if (piVar8 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb60) = 0;
    (**(code **)(*piVar8 + 8))((void *)(piVar8));
  }
  puVar6 = *(undefined4 **)(param_1 + 0xb44);
  local_64[0] = 0x19;
  if (puVar6 + 1 == *(undefined4 **)(param_1 + 0xb4c)) {
    FUN_01045370((void *)(param_1 + 0xb2c),local_64);
  }
  else {
    *(undefined4 **)(param_1 + 0xb44) = puVar6 + 1;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0x19;
    }
  }
  piVar8 = (int *)(param_1 + 0x34);
  piVar17 = (int *)0x0;
  (**(code **)(*(int *)(param_1 + 0x34) + 0x54))((void *)(param_1 + 0x34));
  if (unaff_retaddr != '\0') {
    uVar10 = 0xeab8865c;
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c10) {
      uVar10 = 0x86e8e7ae;
    }
    piVar4 = (int *)FUN_0067ddd0();
    cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar10,0,&stack0xffffff94);
    if (cVar2 != '\0') {
      uStack_68 = *(undefined4 *)(param_1 + 0xc4);
      local_64[0] = *(undefined4 *)(param_1 + 0xcc);
      (**(code **)(_DAT_00000000 + 0x48))(6,&uStack_68,2);
      uStack_44 = DAT_0169a0e8;
      uStack_40 = DAT_0169a0ec;
      sStack_46 = 0;
      uStack_3c = DAT_0169a0f0;
      uStack_48 = 0;
      fStack_38 = 1.0;
      FUN_0041cb40(afStack_34,(undefined4 *)&DAT_0169a0c4);
      pfVar5 = (float *)(**(code **)(*piVar8 + 0x30))((void *)(piVar8));
      pfVar5 = FUN_004a9b40((float *)&stack0xffffff94,pfVar5);
      pcVar1 = *(code **)(*piVar8 + 0x2c);
      pfVar11 = afStack_34;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar11 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar11 = pfVar11 + 1;
      }
      uStack_48 = uStack_48 | 2;
      sStack_46 = sStack_46 + 1;
      puVar6 = (undefined4 *)(*pcVar1)();
      uStack_44 = *puVar6;
      uStack_40 = puVar6[1];
      uStack_3c = puVar6[2];
      uStack_48 = uStack_48 | 4;
      sStack_46 = sStack_46 + 1;
      fVar12 = (float10)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
      fStack_38 = (float)fVar12;
      sStack_46 = sStack_46 + 1;
      (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), &uStack_48);
      (**(code **)(*piVar17 + 8))((void *)(piVar17), 0);
    }
  }
  cVar2 = (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
  if (cVar2 != '\0') {
    if (*(char *)(param_1 + 0xbd0) == '\0') {
      puVar6 = (undefined4 *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
      uVar10 = *puVar6;
      puVar13 = (undefined4 *)&DAT_00000008;
      uVar14 = puVar6[1];
      uVar15 = puVar6[2];
      FUN_00b26930();
      pvVar7 = FUN_00ae37c0(puVar13,uVar10,uVar14,uVar15);
      FUN_007eb820(pvVar7,0xb);
      *(undefined4 *)(*(int *)((int)pvVar7 + 0xc) + 0x24) = *(undefined4 *)(param_1 + 0xb20);
      *(undefined4 *)(*(int *)((int)pvVar7 + 0xc) + 0x28) = *(undefined4 *)(param_1 + 0xb1c);
    }
    piVar8 = (int *)FUN_00b3d300();
    piVar8 = FUN_00b25fb0(piVar8);
    iVar9 = FUN_00bf0c50((int)piVar8);
    if (iVar9 == 1) {
      iVar16 = 0;
      cVar2 = '\0';
      iVar9 = 0x6889d3f5;
      pvVar7 = (void *)FUN_00b3d3e0();
      FUN_00dd7620(pvVar7,iVar9,cVar2,iVar16);
    }
  }
  *(undefined1 *)(param_1 + 0xbcd) = 1;
  return;
}
#undef uStack_68
#undef local_64
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef fStack_38
#undef afStack_34

// FUN_00caa610 @ 0x00caa610 (SporeApp(V2).c:1395985) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00caa610_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffd4;
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 uVar12;
  float10 fVar13;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar7 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  pvVar8 = (void *)FUN_00b3d300();
  piVar9 = FUN_00b25f40(pvVar8,iVar7);
  if (param_1 != '\0') {
    fVar13 = FUN_00c9e7c0(this);
    FUN_00befd80(piVar9,(float)fVar13,'\0');
  }
  pcVar4 = *(code **)(*(int *)((int)this + 0x34) + 0x68);
  piVar9 = (int *)((int)this + 0x34);
  *(undefined1 *)((int)this + 0xbd0) = 1;
  iVar7 = (*pcVar4)((void *)((int)this + 0x34));
  pfVar10 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
  fVar1 = *pfVar10;
  fVar2 = pfVar10[1];
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2] + 1e-08);
  fVar3 = *(float *)(iVar7 + 0x14);
  fStack_1c = fVar3 * pfVar10[2] * fVar5;
  pfVar10 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
  fStack_18 = *pfVar10 + fVar3 * fVar1 * fVar5;
  fStack_14 = pfVar10[1] + fVar3 * fVar2 * fVar5;
  fStack_10 = pfVar10[2] + fStack_1c;
  piVar11 = (int *)FUN_00b3d240();
  iVar7 = *piVar11;
  uVar12 = (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), afStack_c);
  (**(code **)(iVar7 + 0x60))(0x42a3491,&fStack_1c,uVar12);
  cVar6 = (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
  if ((cVar6 != '\0') && (GHIDRA_PART(uchar, afStack_c[0], 0) != '\0')) {
    (**(code **)(*piVar9 + 0x68))((void *)(piVar9));
    pfVar10 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    afStack_c[0] = 1.0 / SQRT(*pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] +
                              pfVar10[2] * pfVar10[2] + 1e-08);
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    piVar11 = (int *)FUN_00b3d240();
    fVar13 = FUN_00c9e7c0(this);
    afStack_c[0] = (float)fVar13;
    iVar7 = *piVar11;
    uVar12 = (**(code **)(*piVar9 + 0x5c))
                       ((void *)(piVar9), &fStack_1c,0xffffffff,(int)ROUND(afStack_c[0]),0x3f800000);
    (**(code **)(iVar7 + 0x5c))(0x64bf470,&stack0xffffffd4,uVar12);
  }
  FUN_00caa360((int)this);
  piVar9 = (int *)FUN_00b3d260();
  (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), (int)this + 0x5d0);
  if (*(void **)((int)this + 0xd08) != (void *)0x0) {
    FUN_00ff1ff0(*(void **)((int)this + 0xd08),*(int *)((int)this + 0xd0c));
    *(undefined4 *)((int)this + 0xd0c) = 0;
  }
  iVar7 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  pvVar8 = (void *)FUN_00b3d300();
  piVar9 = FUN_00b25f40(pvVar8,iVar7);
  if (piVar9 != (int *)0x0) {
    FUN_00bf3c50(piVar9,this);
    return;
  }
  pvVar8 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar8,this);
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00caa900 @ 0x00caa900 (SporeApp(V2).c:1396068) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00caa900_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x4ff6,0);
  piVar1 = *(int **)(param_1 + 0xb68);
  if ((piVar1 != *(int **)(param_1 + 0xb6c)) && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00ca9b00((undefined4 *)(param_1 + 0xb68),*(int **)(param_1 + 0xb68),*(int **)(param_1 + 0xb6c)
              );
  piVar1 = *(int **)(param_1 + 0xb7c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb7c) = 0;
                    // WARNING: Could not recover jumptable at 0x00caa96c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00caa980 @ 0x00caa980 (SporeApp(V2).c:1396105) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_this_var]
void FUN_00caa980_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00caad40();
  extern uint LAB_00caade7();
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  int iVar1;
  short sVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  short *psVar10;
  int iVar11;
  int *unaff_EBX;
  int unaff_EBP;
  int iVar12;
  int *piVar13;
  float unaff_EDI;
  float10 fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int **ppiVar18;
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
  int iVar19;
#define aiStack_54 GHIDRA_FARR(int, [2], 0x54)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  FUN_00c9f250(param_1);
  piStack_68 = (int *)0xcaa9a5;
  FUN_00ca9cc0((void *)(param_1 + 0xc64),*(int **)(param_1 + 0xc64),*(int **)(param_1 + 0xc68));
  if (*(int *)(*(int *)(param_1 + 0xd0) + 0x90) == 0) {
    return;
  }
  local_48 = (int *)0x0;
  local_2c = 0;
  piStack_68 = (int *)0xcaa9c8;
  piVar5 = (int *)FUN_0067dcd0();
  piVar13 = local_48;
  if (local_48 != (int *)0x0) {
    local_48 = (int *)0x0;
    piStack_68 = (int *)0xcaa9dd;
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  local_1c = *(undefined4 *)(param_1 + 0xc4);
  local_14 = *(undefined4 *)(param_1 + 0xcc);
  piStack_68 = (int *)0x0;
  uStack_6c = 0;
  ppiVar18 = &local_48;
  local_18 = 0x30bdee3;
  puVar8 = &local_1c;
  cVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  if (((cVar4 == '\0') || (unaff_EBX == (int *)0x0)) ||
     (puVar6 = (undefined4 *)(**(code **)(*unaff_EBX + 0xc))((void *)(unaff_EBX), 0x30bdee3), puVar6 == (undefined4 *)0x0
     )) {
    FUN_006a1400(*(int **)(*(int *)(param_1 + 0xd0) + 0x90),0x43afa7e,param_1 + 0xcc8,puVar8,
                 ppiVar18);
  }
  else {
    (**(code **)*puVar6)((void *)(puVar6));
    puStack_44 = puVar6;
    psVar7 = (short *)FUN_00414e10((int)puVar6);
    sVar2 = *psVar7;
    psVar10 = psVar7;
    while (sVar2 != 0) {
      psVar10 = psVar10 + 1;
      sVar2 = *psVar10;
    }
    FUN_00423650((void *)(param_1 + 0xcc8),psVar7,psVar7 + ((int)psVar10 - (int)psVar7 >> 1));
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x720be500,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(piStack_4c);
    *(undefined4 *)(param_1 + 0xc58) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x720be501,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(piStack_4c);
    *(undefined4 *)(param_1 + 0xc50) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x720be502,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(piStack_4c);
    *(undefined4 *)(param_1 + 0xc54) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x46d0560,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 10)) {
    puVar8 = FUN_0041ea00(piStack_4c);
    *(undefined4 *)(param_1 + 0xd64) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x46d0572,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(piStack_4c);
    *(undefined4 *)(param_1 + 0xd68) = *puVar8;
  }
  piVar13 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
  if (((piVar13 != (int *)0x0) &&
      (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x5b567d1,&piStack_4c), cVar4 != '\0')) &&
     (*(short *)((int)piStack_4c + 0x12) == 10)) {
    puVar8 = FUN_0041ea00(piStack_4c);
    *(undefined4 *)(param_1 + 0xaf8) = *puVar8;
  }
  if (*(int *)(param_1 + 0xb1c) == 0) {
    *(uint *)(param_1 + 0x224) = (*(byte *)(param_1 + 0xaf8) & 4 | 10) >> 1;
  }
  FUN_00ceec10(*(int *)(param_1 + 0xb1c),*(float *)(param_1 + 0xc50),*(float *)(param_1 + 0xc54),
               *(float *)(param_1 + 0xc58),(float *)&local_48,&fStack_40,(float *)&stack0xffffffa4);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x34) + 200);
  *(int **)(param_1 + 0xc5c) = local_48;
  fVar14 = (float10)(*pcVar3)((void *)(param_1 + 0x34));
  if ((fVar14 == (float10)*(float *)(param_1 + 0x218)) ||
     (fVar14 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 200))((void *)(param_1 + 0x34)), (float10)unaff_EDI < fVar14
     )) {
    (**(code **)(*(int *)(param_1 + 0x34) + 0xc4))((void *)(param_1 + 0x34), unaff_EDI,0);
  }
  *(float *)(param_1 + 0x218) = unaff_EDI;
  puVar9 = (undefined *)FUN_00b5b800();
  if (puVar9 == &DAT_01654c10) {
    *(float *)(param_1 + 0x218) = *(float *)(param_1 + 0x218) * DAT_0157c708;
  }
  fVar15 = *(float *)(param_1 + 0x534);
  *(float *)(param_1 + 0x534) = fStack_40;
  *(float *)(param_1 + 0xb18) = fStack_40;
  if (*(float *)(param_1 + 0x540) == -1.0) {
LAB_00caad40: ;
    fVar14 = (float10)(**(code **)(*(int *)(param_1 + 0x508) + 0x58))((void *)(param_1 + 0x508));
    *(float *)(param_1 + 0x540) = (float)fVar14;
  }
  else {
    if (fVar15 <= 0.0) {
      fVar15 = 1.0;
    }
    fVar15 = (*(float *)(param_1 + 0x540) / fVar15) * fStack_40;
    *(float *)(param_1 + 0x540) = fVar15;
    if (fStack_40 < fVar15) goto LAB_00caad40;
  }
  piStack_68 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar13 = piStack_68;
  if (piStack_68 != (int *)0x0) {
    piStack_68 = (int *)0x0;
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  uVar17 = 0xa4c2f6bd;
  cVar4 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0xa4c2f6bd,&piStack_68);
  if (cVar4 != '\0') {
    iVar19 = *(int *)(param_1 + 0xb1c);
    if (iVar19 == 0) {
      uVar16 = 0x97e02ab9;
    }
    else if (iVar19 == 1) {
      uVar16 = 0xc930af25;
    }
    else {
      if (iVar19 != 2) goto LAB_00caade7;
      uVar16 = 0xc9ce9128;
    }
    FUN_0040cf10((int *)0x0,uVar16,&uStack_6c);
  }
LAB_00caade7: ;
  *(undefined4 *)(param_1 + 0xc60) = uStack_6c;
  uVar16 = FUN_006a0ae0(*(int **)(*(int *)(param_1 + 0xd0) + 0x90),(int *)0xf1fae962,
                        (int)&stack0xffffffa8,&puStack_44,uVar17);
  if ((char)uVar16 != '\0') {
    uVar17 = FUN_006a07d0(*(int **)(*(int *)(param_1 + 0xd0) + 0x90),(int *)0x4caccce,
                          (int)aiStack_54,&fStack_40,uVar17);
    if ((char)uVar17 == '\0') {
      aiStack_54[0] = 0;
    }
    if (*(int *)(param_1 + 0xb20) != 0) {
      unaff_EBP = 1;
    }
    iVar19 = 0;
    if (0 < unaff_EBP) {
      fVar15 = 0.0;
      do {
        iStack_3c = *(int *)((int)fVar15 + (int)puStack_44);
        uStack_38 = 0;
        uStack_34 = 0;
        if (*(int *)(param_1 + 0xb20) == 0) {
          iVar12 = 0;
          piVar13 = &DAT_01474960;
          do {
            iVar11 = 0;
            piVar5 = piVar13;
            do {
              iVar1 = *piVar5 * 0xc;
              if (((*(int *)(&DAT_0169a1a8 + *piVar5 * 0xc) == iStack_3c) &&
                  (*(int *)(&DAT_0169a1ac + iVar1) == 0)) && (*(int *)(&DAT_0169a1b0 + iVar1) == 0))
              {
                if (iVar12 != *(int *)(param_1 + 0xb1c)) {
                  iVar12 = (&DAT_01474960)[iVar11 + *(int *)(param_1 + 0xb1c) * 4];
                  iStack_3c = *(int *)(&DAT_0169a1a8 + iVar12 * 0xc);
                  uStack_38 = *(undefined4 *)(&DAT_0169a1ac + iVar12 * 0xc);
                  uStack_34 = *(undefined4 *)(&DAT_0169a1b0 + iVar12 * 0xc);
                }
                goto LAB_00caaf10;
              }
              iVar11 = iVar11 + 1;
              piVar5 = piVar5 + 1;
            } while (iVar11 < 4);
            piVar13 = piVar13 + 4;
            iVar12 = iVar12 + 1;
          } while ((int)piVar13 < ((int)GIMG(0x1474990)));
          iVar12 = (&DAT_01474960)[*(int *)(param_1 + 0xb1c) * 4];
          iStack_3c = *(int *)(&DAT_0169a1a8 + iVar12 * 0xc);
          uStack_38 = *(undefined4 *)(&DAT_0169a1ac + iVar12 * 0xc);
          uStack_34 = *(undefined4 *)(&DAT_0169a1b0 + iVar12 * 0xc);
        }
LAB_00caaf10: ;
        piVar13 = *(int **)(param_1 + 0xc68);
        if (piVar13 < *(int **)(param_1 + 0xc6c)) {
          *(int **)(param_1 + 0xc68) = piVar13 + 4;
          if (piVar13 != (int *)0x0) {
            *piVar13 = 0;
          }
        }
        else {
          piStack_30 = (int *)0x0;
          FUN_00ca9d20((void *)(param_1 + 0xc64),piVar13,(int *)&piStack_30);
          if (piStack_30 != (int *)0x0) {
            (**(code **)(*piStack_30 + 8))((void *)(piStack_30));
          }
        }
        *(int *)(*(int *)(param_1 + 0xc68) + -0xc) = iVar19;
        if (iVar19 < aiStack_54[0]) {
          uVar17 = *(undefined4 *)((int)fStack_40 + iVar19 * 4);
        }
        else {
          uVar17 = 0xffffffff;
        }
        *(undefined4 *)(*(int *)(param_1 + 0xc68) + -8) = uVar17;
        *(undefined1 *)(*(int *)(param_1 + 0xc68) + -4) = 0;
        piVar13 = &iStack_3c;
        FUN_00b3d390();
        FUN_0104e340(piVar13);
        fVar15 = (float)((int)fVar15 + 0xc);
        iVar19 = iVar19 + 1;
      } while (iVar19 < unaff_EBP);
    }
  }
  FUN_00ca2ae0(param_1);
  if (piStack_4c != (int *)0x0) {
    (**(code **)(*piStack_4c + 4))((void *)(piStack_4c));
  }
  if (piStack_68 != (int *)0x0) {
    (**(code **)(*piStack_68 + 4))((void *)(piStack_68));
  }
  return;
}
#undef uStack_6c
#undef piStack_68
#undef aiStack_54
#undef piStack_4c
#undef local_48
#undef puStack_44
#undef fStack_40
#undef iStack_3c
#undef uStack_38
#undef uStack_34
#undef piStack_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14

// FUN_00cabe70 @ 0x00cabe70 (SporeApp(V2).c:1396381) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cabe70_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int local_4;
  
  local_4 = 0;
  if (0 < (int)(*(int *)(param_1 + 0xb90) - *(int *)(param_1 + 0xb8c) & 0xfffffffcU)) {
    do {
      iVar1 = local_4 * 4;
      piVar5 = *(int **)(iVar1 + *(int *)(param_1 + 0xb8c));
      iVar4 = FUN_008e7f80((int)piVar5);
      if ((iVar4 == 2) ||
         (((piVar5 != (int *)0x0 &&
           (piVar5 = (int *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0x17f243b), piVar5 != (int *)0x0)) &&
          (cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5)), cVar3 != '\0')))) {
        iVar4 = *(int *)(param_1 + 0xb8c);
        piVar5 = *(int **)(iVar4 + iVar1);
        piVar2 = *(int **)(*(int *)(param_1 + 0xb90) + -4);
        if (piVar2 != piVar5) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
          }
          *(int **)(iVar4 + iVar1) = piVar2;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 100))((void *)(piVar5));
          }
        }
        *(int *)(param_1 + 0xb90) = *(int *)(param_1 + 0xb90) + -4;
        if ((int *)**(int **)(param_1 + 0xb90) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0xb90) + 100))();
        }
      }
      else {
        local_4 = local_4 + 1;
      }
    } while (local_4 < *(int *)(param_1 + 0xb90) - *(int *)(param_1 + 0xb8c) >> 2);
  }
  if (*(int *)(param_1 + 0xb8c) != *(int *)(param_1 + 0xb90)) {
    fVar7 = FUN_00bfc400((int *)(param_1 + 0x508));
    puVar6 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    FUN_00caa0c0(*(int **)(param_1 + 0xb8c),*(int **)(param_1 + 0xb90),*puVar6,puVar6[1],puVar6[2],
                 (float)fVar7);
    FUN_00bc97f0((void *)(*(int *)(param_1 + 0xaf0) + 8),8,0,0x40800000,(int *)0x0);
    return;
  }
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xaf0) + 8),8,0);
  return;
}

// FUN_00cac000 @ 0x00cac000 (SporeApp(V2).c:1396439) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00cac000_ghidra(void *this, int *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_18 GHIDRA_FARR(int *, [6], 0x18)
  
  piVar2 = FUN_00ca71d0((int)this);
  if (((int *)*piVar2 != param_1) || (piVar2[4] != param_2)) {
    FUN_00caa900((int)this);
    piVar2 = *(int **)((int)this + 0xb6c);
    if (piVar2 < *(int **)((int)this + 0xb70)) {
      *(int **)((int)this + 0xb6c) = piVar2 + 6;
      if (piVar2 != (int *)0x0) {
        *piVar2 = 0;
      }
    }
    else {
      local_18[0] = (int *)0x0;
      FUN_00ca9b70((void *)((int)this + 0xb68),piVar2,(int *)local_18);
      if (local_18[0] != (int *)0x0) {
        (**(code **)(*local_18[0] + 4))();
      }
    }
    iVar1 = *(int *)((int)this + 0xb6c);
    piVar2 = *(int **)(iVar1 + -0x18);
    if (param_1 != piVar2) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)(iVar1 + -0x18) = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(int *)(iVar1 + -8) = param_2;
    uVar3 = (**(code **)(*(int *)((int)this + 0x508) + 0x10))((void *)((int)this + 0x508));
    *(undefined4 *)(iVar1 + -4) = uVar3;
    *(undefined4 *)((int)this + 0xbc8) = param_3;
    FUN_00c9f7c0((int)this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18

// FUN_00cac0e0 @ 0x00cac0e0 (SporeApp(V2).c:1396486) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00cac0e0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define local_18 GHIDRA_FARR(int *, [6], 0x18)
  
  FUN_00caa900((int)this);
  piVar1 = *(int **)((int)this + 0xb6c);
  if (piVar1 < *(int **)((int)this + 0xb70)) {
    *(int **)((int)this + 0xb6c) = piVar1 + 6;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
    }
  }
  else {
    local_18[0] = (int *)0x0;
    FUN_00ca9b70((void *)((int)this + 0xb68),piVar1,(int *)local_18);
    if (local_18[0] != (int *)0x0) {
      (**(code **)(*local_18[0] + 4))();
    }
  }
  iVar2 = *(int *)((int)this + 0xb6c);
  *(undefined4 *)(iVar2 + -0x14) = param_1;
  *(undefined4 *)(iVar2 + -0x10) = param_2;
  *(undefined4 *)(iVar2 + -0xc) = param_3;
  *(undefined4 *)(*(int *)((int)this + 0xb6c) + -8) = 6;
  iVar2 = *(int *)((int)this + 0xb6c);
  uVar3 = (**(code **)(*(int *)((int)this + 0x508) + 0x10))((void *)((int)this + 0x508));
  *(undefined4 *)(iVar2 + -4) = uVar3;
  *(undefined4 *)((int)this + 0xbc8) = param_4;
  FUN_00c9f7c0((int)this);
  return;
}
#undef local_18

// FUN_00cac1a0 @ 0x00cac1a0 (SporeApp(V2).c:1396529) [ci_lift, code_label, frame, ramvar, vcall_this, vcall_unknown_this]
void FUN_00cac1a0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern undefined4 _DAT_00000000;
  extern int iRam00000144;
  extern int iRam00000148;
  extern int iRam0000014c;
  extern undefined4 uRam00000150;
  int *piVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  piVar6 = (int *)(pcVar3 + 4);
  iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  local_18 = 0;
  if (0 < iVar7) {
    do {
      if (*(int *)(*(int *)(*piVar6 + local_18 * 4) + 0xb20) == 0) {
        uVar4 = param_1;
        if (0x2f < param_1) {
          uVar4 = FUN_00a68fb0(&DAT_01601760,0x30);
        }
        local_c = *(undefined4 *)(&DAT_0169a1a8 + uVar4 * 0xc);
        local_8 = *(undefined4 *)(&DAT_0169a1ac + uVar4 * 0xc);
        local_4 = *(undefined4 *)(&DAT_0169a1b0 + uVar4 * 0xc);
        puVar8 = &local_c;
        FUN_00b3d390();
        uVar5 = FUN_0104e340(puVar8);
        if ((char)uVar5 != '\0') {
          piVar1 = *(int **)(*(int *)(*piVar6 + local_18 * 4) + 0xb60);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          uVar5 = FUN_0104bd50((int)piVar1);
          if ((char)uVar5 != '\0') {
            piVar9 = piVar1;
            FUN_00b3d390();
            FUN_0104fa90(piVar9);
          }
          iRam00000144 = piVar1[0x51];
          iRam00000148 = piVar1[0x52];
          iRam0000014c = piVar1[0x53];
          uRam00000150 = *(int *)(*(int *)(*piVar6 + local_18 * 4) + 0xb1c) != 2;
          iVar2 = *(int *)(*piVar6 + local_18 * 4);
          piVar9 = *(int **)(iVar2 + 0xb60);
          if (piVar9 != (int *)0x0) {
            (**(code **)(_DAT_00000000 + 4))();
            *(undefined4 *)(iVar2 + 0xb60) = 0;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 8))((void *)(piVar9));
            }
          }
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < iVar7);
  }
  return;
}
#undef local_18
#undef local_c
#undef local_8
#undef local_4

// FUN_00cac360 @ 0x00cac360 (SporeApp(V2).c:1396600) [ci_lift, code_label, frame, vcall_this]
void FUN_00cac360_ghidra(double param_1_, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x80);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cac681();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *this;
  char cVar5;
  int iVar6;
  void *this_00;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_80 GHIDRA_FVAR(int, 0x80)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
  
  iVar6 = FUN_00b3d350();
  FUN_00b88420(iVar6);
  this_00 = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar6 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
  local_80 = 0;
  if (0 < iVar6) {
    do {
      this = *(int **)(*(int *)(pcVar7 + 4) + local_80 * 4);
      cVar5 = (**(code **)(*this + 0x2c))((void *)(this));
      if ((cVar5 == '\0') && (iVar8 = FUN_008e7f80((int)(this + 0x142)), iVar8 != 2)) {
        piVar1 = this + 0xd;
        puVar9 = (undefined4 *)FUN_00c41ec0((int)piVar1);
        pfVar10 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        fStack_54 = *pfVar10;
        fStack_50 = pfVar10[1];
        fStack_4c = pfVar10[2];
        if (puVar9[0x17] != 0) {
          puVar11 = (undefined4 *)FUN_00c421f0((int)piVar1);
          FUN_00ac1ff0(&fStack_3c,puVar11);
          if (param_4 <=
              SQRT((fStack_3c - param_1) * (fStack_3c - param_1) +
                   (fStack_38 - param_2) * (fStack_38 - param_2) +
                   (fStack_34 - param_3) * (fStack_34 - param_3))) {
            pfVar10 = (float *)*puVar9;
            if (pfVar10 != (float *)puVar9[1]) {
              iVar8 = ((int)puVar9[1] - (int)pfVar10) / 0x3c;
              iVar12 = 0;
              if (0 < iVar8) {
                do {
                  fVar2 = *pfVar10;
                  fVar3 = pfVar10[1];
                  fVar4 = pfVar10[2];
                  fVar13 = fVar2 - param_1;
                  fVar16 = fVar3 - param_2;
                  fVar17 = fVar4 - param_3;
                  if (SQRT(fVar13 * fVar13 + fVar16 * fVar16 + fVar17 * fVar17) < param_4) {
LAB_00cac681: ;
                    if ((float)this[0x312] == 0.0) {
                      (**(code **)(*piVar1 + 0xe4))((void *)(piVar1), this + 0x30f,0x3f800000);
                    }
                    else {
                      (**(code **)(*piVar1 + 0xe8))((void *)(piVar1), this + 0x30f,this[0x312],this[0x313]);
                      FUN_00c9fb40(this,(float)this[0x30f],this[0x310],this[0x311],this[0x312],
                                   this[0x313]);
                    }
                    break;
                  }
                  fStack_50 = fStack_50 - fVar3;
                  fStack_54 = fStack_54 - fVar2;
                  fStack_4c = fStack_4c - fVar4;
                  fVar14 = fStack_54 * fVar13 + fStack_50 * fVar16 + fStack_4c * fVar17;
                  fVar15 = fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_4c * fStack_4c;
                  fVar13 = fVar14 * fVar14 -
                           ((fVar13 * fVar13 + fVar16 * fVar16 + fVar17 * fVar17) -
                           param_4 * param_4) * fVar15;
                  if (((0.0 <= fVar13) && (fVar13 = SQRT(fVar13), 0.0 <= fVar13 - fVar14)) &&
                     (-fVar14 - fVar13 <= fVar15)) goto LAB_00cac681;
                  iVar12 = iVar12 + 1;
                  pfVar10 = pfVar10 + 0xf;
                  fStack_54 = fVar2;
                  fStack_50 = fVar3;
                  fStack_4c = fVar4;
                } while (iVar12 < iVar8);
              }
            }
          }
          else {
            (**(code **)(*piVar1 + 0xec))((void *)(piVar1));
            this[0xa9] = this[0xa9] & 0x10;
          }
        }
      }
      local_80 = local_80 + 1;
    } while (local_80 < iVar6);
  }
  return;
}
#undef local_80
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_3c
#undef fStack_38
#undef fStack_34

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

// FUN_00cacc60 @ 0x00cacc60 (SporeApp(V2).c:1396909) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this]
undefined4 FUN_00cacc60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffff88;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined *this;
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
  int *piVar12;
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define aiStack_50 GHIDRA_FARR(int, [20], 0x50)
  
  piVar5 = (int *)(**(code **)(param_1[0xd] + 0x98))((void *)(param_1 + 0xd));
  iStack_6c = *piVar5;
  iStack_68 = piVar5[1];
  iStack_64 = piVar5[2];
  iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  iStack_80 = 0xcacc99;
  pvVar7 = (void *)FUN_00b3d300();
  iStack_80 = 0xcacca0;
  FUN_00b25f40(pvVar7,iVar6);
  iVar6 = param_1[0x2c7];
  iVar1 = param_1[0x2c8];
  piVar5 = (int *)FUN_00b5b800();
  if (piVar5 == (int *)&DAT_01654c05) {
    iVar6 = *(int *)(&DAT_01474a20 + iVar6 * 4);
  }
  else {
    iVar6 = *(int *)(&DAT_014749e4 + (iVar6 + iVar1 * 2 + iVar1) * 4);
  }
  aiStack_50[6] = 0x7d433fad;
  aiStack_50[7] = 0x8f963dcb;
  aiStack_50[8] = 0x441cd3e6;
  aiStack_50[9] = 0xf670aa43;
  aiStack_50[10] = 0x2a5147a9;
  aiStack_50[0xb] = 0x1a4e0708;
  aiStack_50[0xc] = 0x9ad7d4aa;
  aiStack_50[0xd] = 0x1f2a25b6;
  aiStack_50[0xe] = 0x449c040f;
  aiStack_50[0xf] = 0xc0b74287;
  aiStack_50[0x10] = 0xbc1041e6;
  aiStack_50[0x11] = 0xc15695da;
  aiStack_50[0x12] = 0x2090a11b;
  aiStack_50[0x13] = 0x98e03c0d;
  if (iStack_6c != 0) {
    piVar5 = (int *)FUN_0067dcd0();
    piVar12 = (int *)0x0;
    iStack_80 = 0;
    iStack_84 = 0;
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), &iStack_6c,0,0);
    if ((char)piVar5 == '\0') {
      FUN_00bf2c60((int)&iStack_6c);
      FUN_00bf9300();
      FUN_00bf9700(&iStack_6c,iVar6);
      FUN_00ba5df0(&iStack_84,(undefined4 *)&stack0xffffff88);
      this = &DAT_0168caf0;
      do {
        uVar10 = 0;
        do {
          iVar1 = aiStack_50[uVar10];
          bVar4 = FUN_00bf2c80(this);
          if ((((bVar4) && (piVar5 = FUN_00bf9700(this,iVar1), *piVar5 == iStack_84)) &&
              (piVar5[1] == iStack_80)) && ((int *)piVar5[2] == piVar12)) {
            FUN_00bf4a60(this,iVar1,(int *)&stack0xffffff88);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 0xe);
        this = this + 0x1c;
      } while ((int)this < ((int)GIMG(0x168cb44)));
      pvVar7 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar7,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a
                           );
      piVar11 = *(int **)(pcVar8 + 8);
      for (piVar5 = *(int **)(pcVar8 + 4); piVar5 != piVar11; piVar5 = piVar5 + 1) {
        bVar4 = FUN_00bf2c80((void *)(*piVar5 + 0x6c));
        if (((bVar4) && (piVar9 = (int *)FUN_00bf9770((void *)*piVar5,iVar6), *piVar9 == iStack_84))
           && ((piVar9[1] == iStack_80 && ((int *)piVar9[2] == piVar12)))) {
          FUN_00bf4b10((void *)*piVar5,iVar6,(int *)&stack0xffffff88);
        }
      }
      piVar5 = (int *)FUN_00b5b800();
      puVar3 = puStack_60;
      if (piVar5 == (int *)&DAT_01654c05) {
        pvVar7 = (void *)FUN_00b3d300();
        piVar9 = (int *)FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,
                                     0x18c6de8);
        piVar11 = (int *)piVar9[1];
        piVar5 = piVar9;
        puVar3 = puStack_60;
        if (piVar11 != (int *)piVar9[2]) {
          do {
            iVar6 = *piVar11;
            piVar5 = (int *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x98))((void *)(iVar6 + 0x34));
            if (((*piVar5 == iStack_84) && (piVar5[1] == iStack_80)) &&
               (piVar5 = (int *)piVar5[2], piVar5 == piVar12)) {
              piVar5 = (int *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x94))((void *)(iVar6 + 0x34), &stack0xffffff88);
            }
            piVar11 = piVar11 + 1;
            puVar3 = puStack_60;
          } while (piVar11 != (int *)piVar9[2]);
        }
      }
      while (puVar3 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
        puVar2 = (undefined4 *)puVar3[1];
        piVar5 = (int *)FUN_00f47380((int)puVar3);
        puVar3 = puVar2;
      }
    }
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef iStack_84
#undef iStack_80
#undef iStack_6c
#undef iStack_68
#undef iStack_64
#undef puStack_60
#undef aiStack_50

// FUN_00cacf40 @ 0x00cacf40 (SporeApp(V2).c:1397036) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cacf40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cad0ce();
  extern uint LAB_00cad1ed();
  extern uint LAB_00cad3fe();
  extern uint LAB_00cad4fe();
  extern uint LAB_00cad763();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  float10 fVar17;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_20 = param_1;
  FUN_00c42350(param_1);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    iVar3 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
    param_1[0x2ad] = *(int *)(iVar3 + 0x14);
    FUN_00c7dcb0(param_1 + 0x187);
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    fStack_38 = (float)param_1[0x9b];
  }
  else {
    fVar17 = FUN_00bfc400(param_1 + 0x135);
    fStack_38 = (float)(fVar17 + (float10)60.0);
  }
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  piVar13 = *(int **)(pcVar5 + 4);
  piStack_14 = *(int **)(pcVar5 + 8);
  piStack_18 = piVar13;
  if (piVar13 != piStack_14) {
    do {
      piVar9 = (int *)*piVar13;
      if (piVar9 != param_1 + -0xd) {
        piStack_18 = piVar13;
        pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
        piVar9 = piVar9 + 0xd;
        pfVar7 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        if (SQRT((*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) +
                 (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                 (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2])) < fStack_38) {
          puVar8 = (undefined4 *)param_1[0x9f];
          puVar11 = (undefined4 *)param_1[0x9e];
          if (puVar11 != puVar8) {
            do {
              if ((int *)*puVar11 == piVar9) break;
              puVar11 = puVar11 + 1;
            } while (puVar11 != puVar8);
            if (puVar11 != puVar8) goto LAB_00cad0ce;
          }
          piStack_30 = piVar9;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
            piVar13 = piStack_18;
          }
          piVar1 = (int *)param_1[0x9f];
          if (piVar1 < (int *)param_1[0xa0]) {
            param_1[0x9f] = (int)(piVar1 + 1);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)piVar9;
              if (piVar9 == (int *)0x0) goto LAB_00cad0ce;
              (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
            }
          }
          else {
            FUN_00bab900(param_1 + 0x9e,piVar1,(int *)&piStack_30);
            piVar9 = piStack_30;
          }
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          }
        }
      }
LAB_00cad0ce: ;
      piVar13 = piVar13 + 1;
      piStack_18 = piVar13;
    } while (piVar13 != piStack_14);
  }
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar8 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar8);
    }
  }
  puVar8 = (undefined4 *)FUN_00ad2800((int)DAT_01699ab8);
  piVar13 = (int *)*puVar8;
  piStack_14 = (int *)puVar8[1];
  piStack_18 = piVar13;
  if (piVar13 != piStack_14) {
    do {
      piVar9 = (int *)*piVar13;
      piStack_18 = piVar13;
      pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      pfVar7 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      if (SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
               (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
               (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)) < fStack_38) {
        puVar8 = (undefined4 *)param_1[0x9f];
        puVar11 = (undefined4 *)param_1[0x9e];
        if (puVar11 != puVar8) {
          do {
            if ((int *)*puVar11 == piVar9) break;
            puVar11 = puVar11 + 1;
          } while (puVar11 != puVar8);
          if (puVar11 != puVar8) goto LAB_00cad1ed;
        }
        piStack_30 = piVar9;
        (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
        piVar13 = (int *)param_1[0x9f];
        if (piVar13 < (int *)param_1[0xa0]) {
          param_1[0x9f] = (int)(piVar13 + 1);
          if (piVar13 != (int *)0x0) {
            *piVar13 = (int)piVar9;
            (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
          }
        }
        else {
          FUN_00bab900(param_1 + 0x9e,piVar13,(int *)&piStack_30);
          piVar9 = piStack_30;
        }
        piVar13 = piStack_18;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          piVar13 = piStack_18;
        }
      }
LAB_00cad1ed: ;
      piVar13 = piVar13 + 1;
      piStack_18 = piVar13;
    } while (piVar13 != piStack_14);
  }
  iVar3 = FUN_00cf74c0();
  if (iVar3 != 0) {
    piStack_2c = (int *)0x7f7fffff;
    piStack_30 = (int *)0x0;
    pvVar4 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    piStack_1c = (int *)(pcVar5 + 4);
    piStack_18 = (int *)(*(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2);
    iStack_34 = 0;
    if (0 < (int)piStack_18) {
      do {
        piVar13 = *(int **)(*piStack_1c + iStack_34 * 4);
        piStack_24 = piVar13;
        pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
        pfVar7 = (float *)(**(code **)(piVar13[0x48] + 0x2c))((void *)(piVar13 + 0x48));
        piVar9 = piStack_30;
        piStack_28 = (int *)ghidra_f2p(SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                                 (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                                 (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)));
        if (((ghidra_p2f((void *)(piStack_28)) < ghidra_p2f((void *)(piStack_2c))) &&
            (piStack_2c = piStack_28, piVar13 != piStack_30)) &&
           ((**(code **)*piVar13)((void *)(piVar13)), piStack_30 = piVar13, piVar9 != (int *)0x0)) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
        iVar3 = (**(code **)(*piVar13 + 0x6c))((void *)(piVar13));
        if (ghidra_p2f((void *)(piStack_28)) - *(float *)(iVar3 + 0x25c) < fStack_38) {
          piVar9 = (int *)FUN_00c8e810((int)piStack_24);
          piVar13 = (int *)*piVar9;
          piStack_c = (int *)piVar9[1];
          piStack_10 = piVar13;
          if (piVar13 != piStack_c) {
            do {
              iVar3 = *piVar13;
              piStack_10 = piVar13;
              pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
              piVar9 = (int *)(iVar3 + 0x34);
              pfVar7 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
              if (SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                       (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                       (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)) < fStack_38) {
                piVar1 = (int *)param_1[0x9f];
                piVar10 = (int *)param_1[0x9e];
                if (piVar10 != piVar1) {
                  do {
                    if ((int *)*piVar10 == piVar9) break;
                    piVar10 = piVar10 + 1;
                  } while (piVar10 != piVar1);
                  if (piVar10 != piVar1) goto LAB_00cad3fe;
                }
                piStack_28 = piVar9;
                if (piVar9 != (int *)0x0) {
                  (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
                  piVar13 = piStack_10;
                }
                piVar1 = (int *)param_1[0x9f];
                if (piVar1 < (int *)param_1[0xa0]) {
                  param_1[0x9f] = (int)(piVar1 + 1);
                  if (piVar1 != (int *)0x0) {
                    *piVar1 = (int)piVar9;
                    if (piVar9 == (int *)0x0) goto LAB_00cad3fe;
                    (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
                  }
                }
                else {
                  FUN_00bab900(param_1 + 0x9e,piVar1,(int *)&piStack_28);
                  piVar9 = piStack_28;
                }
                if (piVar9 != (int *)0x0) {
                  (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
                }
              }
LAB_00cad3fe: ;
              piVar13 = piVar13 + 1;
              piStack_10 = piVar13;
            } while (piVar13 != piStack_c);
          }
          piVar13 = (int *)piStack_24[0xd5];
          piStack_4 = (int *)piStack_24[0xd6];
          piStack_8 = piVar13;
          if (piVar13 != piStack_4) {
            do {
              iVar3 = *piVar13;
              piStack_8 = piVar13;
              pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
              piVar9 = (int *)(iVar3 + 0x34);
              pfVar7 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
              if (SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                       (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                       (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)) < fStack_38) {
                puVar8 = (undefined4 *)param_1[0x9f];
                puVar11 = (undefined4 *)param_1[0x9e];
                if (puVar11 != puVar8) {
                  do {
                    if ((int *)*puVar11 == piVar9) break;
                    puVar11 = puVar11 + 1;
                  } while (puVar11 != puVar8);
                  if (puVar11 != puVar8) goto LAB_00cad4fe;
                }
                piStack_24 = piVar9;
                if (piVar9 != (int *)0x0) {
                  (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
                  piVar13 = piStack_8;
                }
                piVar1 = (int *)param_1[0x9f];
                if (piVar1 < (int *)param_1[0xa0]) {
                  param_1[0x9f] = (int)(piVar1 + 1);
                  if (piVar1 != (int *)0x0) {
                    *piVar1 = (int)piVar9;
                    if (piVar9 == (int *)0x0) goto LAB_00cad4fe;
                    (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
                  }
                }
                else {
                  FUN_00bab900(param_1 + 0x9e,piVar1,(int *)&piStack_24);
                  piVar9 = piStack_24;
                }
                if (piVar9 != (int *)0x0) {
                  (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
                }
              }
LAB_00cad4fe: ;
              piVar13 = piVar13 + 1;
              piStack_8 = piVar13;
            } while (piVar13 != piStack_4);
          }
        }
        iStack_34 = iStack_34 + 1;
      } while (iStack_34 < (int)piStack_18);
    }
    piVar9 = piStack_30;
    piVar13 = (int *)param_1[0x2ca];
    if (piStack_30 != piVar13) {
      if (piVar13 != (int *)0x0) {
        FUN_00be2420((int)piVar13);
      }
      if (piVar9 != (int *)0x0) {
        if (param_1 == (int *)0x34) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = param_1 + 0x135;
        }
        FUN_00be2390(piVar9,piVar13);
      }
      piVar13 = (int *)param_1[0x2ca];
      if (piVar9 != piVar13) {
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
        }
        param_1[0x2ca] = (int)piVar9;
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))((void *)(piVar13));
        }
      }
    }
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  piStack_1c = (int *)param_1[0x2d6];
  piVar13 = (int *)param_1[0x2d7];
  piVar9 = FUN_00ae6880(piVar13,piVar13,piStack_1c);
  piStack_18 = (int *)param_1[0x2d7];
  if (piVar9 < piStack_18) {
    do {
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 100))((void *)(*piVar9));
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 < piStack_18);
  }
  param_1[0x2d7] = param_1[0x2d7] + ((int)piVar13 - (int)piStack_1c >> 2) * -4;
  piStack_2c = (int *)(**(code **)(param_1[0x135] + 0x10))((void *)(param_1 + 0x135));
  piVar13 = (int *)param_1[0x9e];
  piStack_18 = (int *)param_1[0x9f];
  piVar9 = param_1;
  piStack_30 = piVar13;
  if (piVar13 != piStack_18) {
    do {
      piStack_30 = piVar13;
      if (((int *)*piVar13 != (int *)0x0) &&
         (piVar9 = (int *)(**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), &PTR_LAB_013f94d4),
         piVar9 != (int *)0x0)) {
        if ((int *)*piVar13 == (int *)0x0) {
          piStack_24 = (int *)0x0;
        }
        else {
          piStack_24 = (int *)(**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0x4f176642);
        }
        if ((int *)*piVar13 == (int *)0x0) {
          piStack_28 = (int *)0x0;
        }
        else {
          piStack_28 = (int *)(**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0x403df5f);
        }
        if ((int *)*piVar13 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0x116d858);
        }
        if ((int *)*piVar13 == (int *)0x0) {
          iVar12 = 0;
        }
        else {
          iVar12 = (**(code **)(*(int *)*piVar13 + 0xb8))((void *)(*piVar13), 0xb033b403);
        }
        if (((piStack_24 == (int *)0x0) && (piStack_28 == (int *)0x0)) &&
           ((iVar3 == 0 && (iVar12 == 0)))) {
          puVar2 = (undefined *)FUN_00b5b800();
          if (puVar2 == &DAT_01654c10) {
            iVar3 = (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
            bVar16 = (int *)iVar3 == piStack_2c;
LAB_00cad761: ;
            if (!bVar16) {
LAB_00cad763: ;
              piStack_24 = piVar9;
              (**(code **)(*piVar9 + 0x60))((void *)(piVar9));
              piVar13 = (int *)param_1[0x2d7];
              if (piVar13 < (int *)param_1[0x2d8]) {
                param_1[0x2d7] = (int)(piVar13 + 1);
                if (piVar13 != (int *)0x0) {
                  *piVar13 = (int)piVar9;
                  (**(code **)(*piVar9 + 0x60))((void *)(piVar9));
                }
              }
              else {
                FUN_00ae6ed0(param_1 + 0x2d6,piVar13,(int *)&piStack_24);
                piVar9 = piStack_24;
              }
              if (piVar9 != (int *)0x0) {
                (**(code **)(*piVar9 + 100))((void *)(piVar9));
              }
            }
          }
          else {
            iVar3 = (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
            if (((int *)iVar3 == piStack_2c) || (iVar3 == -1)) {
              iVar3 = (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), 0xce9f6639);
              if (iVar3 != 0) {
                uVar14 = FUN_00c0c0e0(iVar3);
                bVar16 = (char)uVar14 == '\0';
                goto LAB_00cad761;
              }
            }
            else {
              piVar13 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
              uVar14 = (**(code **)(local_20[-0xd] + 0x4c))();
              uVar15 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
              pvVar4 = (void *)FUN_00b3d2c0();
              iVar3 = FUN_00d00a70(pvVar4,uVar15,uVar14,1);
              if (iVar3 < 2) goto LAB_00cad763;
            }
          }
        }
      }
      piVar13 = piStack_30 + 1;
      piVar9 = local_20;
      piStack_30 = piVar13;
    } while (piVar13 != piStack_18);
  }
  FUN_00cabe70((int)(piVar9 + -0xd));
  return;
}
#undef fStack_38
#undef iStack_34
#undef piStack_30
#undef piStack_2c
#undef piStack_28
#undef piStack_24
#undef local_20
#undef piStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef piStack_4

// FUN_00cad880 @ 0x00cad880 (SporeApp(V2).c:1397463) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef PTR_s_water_01565b2c
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))
void FUN_00cad880_ghidra(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffffd4;
  float *pfVar1;
  void *pvVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined **ppuVar7;
  char cVar8;
  float10 fVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar5 = (int *)((int)this + -0x34);
  FUN_00ca72a0((int)piVar5);
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  fStack_18 = *pfVar1;
  fStack_14 = pfVar1[1];
  fStack_10 = pfVar1[2];
  if (*(int *)((int)this + 0xae8) == 2) {
    pfVar1 = &fStack_18;
    pfVar12 = afStack_c;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = (float *)FUN_00b81630(pvVar2,pfVar12,pfVar1);
    fStack_18 = *pfVar1;
    fStack_14 = pfVar1[1];
    fStack_10 = pfVar1[2];
  }
  fStack_24 = *param_1;
  fStack_20 = param_1[1];
  fStack_1c = param_1[2];
  *(float *)((int)this + 0x1a8) = fStack_18;
  *(float *)((int)this + 0x1ac) = fStack_14;
  *(float *)((int)this + 0x1b4) = fStack_24;
  *(float *)((int)this + 0xd00) = fStack_24;
  *(float *)((int)this + 0x1b0) = fStack_10;
  *(float *)((int)this + 0x1b8) = fStack_20;
  *(float *)((int)this + 0xd04) = fStack_20;
  *(float *)((int)this + 0x1bc) = fStack_1c;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0xcfc) = 0;
  *(float *)((int)this + 0xd08) = fStack_1c;
  puVar3 = FUN_00ca0170(piVar5,&fStack_24);
  if ((char)puVar3 == '\0') {
    (**(code **)(*(int *)this + 0xe0))((void *)(this), &fStack_24,param_2,0x40000000,0);
    return;
  }
  if (*(int *)((int)this + 0xb94) == 2) {
    uVar4 = FUN_00cac740(piVar5,fStack_24,fStack_20,fStack_1c,0.0,param_2);
    if ((char)uVar4 != '\0') {
      iVar6 = *(int *)this;
      uVar4 = 0;
      fVar9 = FUN_00c9f380((int)piVar5);
      (**(code **)(iVar6 + 0xc4))((float)fVar9,uVar4);
      return;
    }
  }
  *(undefined4 *)((int)this + 0x270) = 4;
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x17f243b);
    if (piVar5 != (int *)0x0) {
      FUN_01021300();
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    }
  }
  if (*(int *)((int)this + 0xae8) == 1) {
    ppuVar7 = &PTR_s_water_01565b2c;
  }
  else if (*(int *)((int)this + 0xae8) == 2) {
    ppuVar7 = &PTR_DAT_01565b40;
  }
  else {
    ppuVar7 = &PTR_s_landAvoidCities_01565b54;
  }
  (**(code **)(*(int *)this + 0xc4))((void *)(this), 0,0);
  if (this == (void *)0x34) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)this + 0xd4;
  }
  cVar8 = *(int *)((int)this + 0xb94) == 1;
  iVar11 = *(int *)((int)this + 0xcf0);
  iVar10 = (int)this + 0x4b8;
  piVar5 = (int *)&stack0xffffffd4;
  pfVar1 = &fStack_20;
  pvVar2 = (void *)FUN_00b3d290();
  CAStar_findPathFast(pvVar2,(int *)ppuVar7,(int *)pfVar1,piVar5,iVar10,iVar6,cVar8,iVar11);
  *(undefined4 *)((int)this + 0xb94) = 0;
  FUN_00bc3110((int)this + 0xb6c);
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef PTR_s_water_01565b2c
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))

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

// FUN_00caf650 @ 0x00caf650 (SporeApp(V2).c:1398385) [ci_lift, frame, vcall_this]
#undef _DAT_0157d2d4
#define _DAT_0157d2d4 (*(undefined4 *)GIMG(0x157d2d4))
void FUN_00caf650_ghidra(void *this, int param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0xb8);
  float param_3 = (float)param_3_;
  int *piVar1;
  bool bVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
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
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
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
  
  piVar1 = (int *)(param_1 + 0x34);
  bVar2 = *(int *)(param_1 + 0xf0) < 1;
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_50);
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_6c = *pfVar3;
  fStack_70 = pfVar3[1];
  fStack_64 = pfVar3[2];
  fVar5 = 1.0 / SQRT(fStack_64 * fStack_64 + fStack_70 * fStack_70 + fStack_6c * fStack_6c + 1e-08);
  fStack_6c = fStack_6c * fVar5;
  fStack_68 = fStack_70 * fVar5;
  fStack_64 = fStack_64 * fVar5;
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
  pfVar3 = (float *)FUN_0059aed0(&fStack_80,(float *)&DAT_0169a3ec,pfVar3);
  fStack_60 = *pfVar3;
  fStack_5c = pfVar3[1];
  fStack_58 = pfVar3[2];
  fStack_98 = local_50 * fStack_64 - fStack_4c * fStack_68;
  fStack_94 = fStack_4c * fStack_6c - fStack_64 * fStack_54;
  fStack_90 = fStack_68 * fStack_54 - local_50 * fStack_6c;
  fVar5 = *param_2 * fStack_6c + param_2[1] * fStack_68 + param_2[2] * fStack_64;
  fStack_a0 = param_2[1] - fStack_68 * fVar5;
  fStack_a4 = *param_2 - fVar5 * fStack_6c;
  fStack_9c = param_2[2] - fStack_64 * fVar5;
  fVar5 = 1.0 / SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c + fStack_a4 * fStack_a4 + 1e-08);
  fStack_7c = fStack_a0 * fVar5;
  fStack_b4 = fVar5 * fStack_a4;
  fStack_ac = fStack_9c * fVar5;
  fStack_b0 = fStack_7c;
  fVar5 = fVar5 * fStack_a4 * fStack_98 + fStack_9c * fVar5 * fStack_90 + fStack_7c * fStack_94;
  if (bVar2) {
    fStack_a4 = *param_2;
    fStack_a0 = param_2[1];
    fStack_9c = param_2[2];
  }
  else {
    pfVar3 = (float *)FUN_00b0fd00(&fStack_80,&fStack_b4,param_2,_DAT_0157d2d4);
    fStack_a4 = *pfVar3;
    fStack_a0 = pfVar3[1];
    fStack_9c = pfVar3[2];
  }
  if (fVar5 <= 0.01) {
    fStack_80 = *(float *)((int)this + 0x10);
    if (-0.01 <= fVar5) {
      if (fStack_80 <= param_3) {
        if (-param_3 <= fStack_80) {
          fStack_80 = 0.0;
        }
        else {
          fStack_80 = fStack_80 + param_3;
        }
      }
      else {
        fStack_80 = fStack_80 - param_3;
      }
    }
    else {
      fStack_80 = fStack_80 - param_3;
    }
  }
  else {
    fStack_80 = *(float *)((int)this + 0x10) + param_3;
  }
  *(float *)((int)this + 0x10) = fStack_80;
  fStack_70 = -0.3;
  if (fStack_80 <= -0.3) {
    fStack_80 = -0.3;
  }
  if (0.3 <= fStack_80) {
    fStack_80 = 0.3;
  }
  *(float *)((int)this + 0x10) = fStack_80;
  fVar5 = DAT_0157d2d8;
  if (bVar2) {
    fVar5 = 1.0;
  }
  if (fStack_80 <= 0.2) {
    if (-0.2 <= fStack_80) {
      pfVar3 = &fStack_98;
    }
    else {
      fVar7 = fStack_68 * fVar5 + fStack_94;
      fVar8 = fStack_64 * fVar5 + fStack_90;
      fVar6 = fStack_6c * fVar5 + fStack_98;
      pfVar3 = &fStack_b4;
      fVar5 = 1.0 / SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8 + 1e-08);
      fStack_b4 = fVar5 * fVar6;
      fStack_b0 = fVar7 * fVar5;
      fStack_ac = fVar8 * fVar5;
    }
  }
  else {
    fVar7 = fStack_90 - fStack_64 * fVar5;
    fVar8 = fStack_94 - fStack_68 * fVar5;
    fVar6 = fStack_98 - fStack_6c * fVar5;
    pfVar3 = &fStack_b4;
    fVar5 = 1.0 / SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7 + 1e-08);
    fStack_b4 = fVar5 * fVar6;
    fStack_b0 = fVar8 * fVar5;
    fStack_ac = fVar7 * fVar5;
  }
  fStack_8c = *pfVar3;
  fStack_88 = pfVar3[1];
  fStack_84 = pfVar3[2];
  FUN_006994a0(&fStack_8c,&fStack_60,&fStack_54);
  fVar4 = (float10)ghidra_CIfmod();
  fVar5 = (float)fVar4;
  if (fVar4 <= (float10)DAT_0157d2e8) {
    if (fVar5 < -DAT_0157d2e8) {
      fVar5 = fVar5 + DAT_0169a3f8;
    }
  }
  else {
    fVar5 = fVar5 - DAT_0169a3f8;
  }
  if (DAT_0157d2e4 * param_3 < ABS(fVar5)) {
    fStack_b4 = fStack_8c;
    fStack_b0 = fStack_88;
    fStack_ac = fStack_84;
    pfVar3 = (float *)FUN_00b0fd00(&fStack_80,&fStack_60,&fStack_b4,
                                   (DAT_0157d2e4 * param_3) / ABS(fVar5));
    fStack_8c = *pfVar3;
    fStack_88 = pfVar3[1];
    fStack_84 = pfVar3[2];
  }
  fVar5 = fStack_9c * fStack_88 - fStack_a0 * fStack_84;
  fStack_94 = fStack_84 * fStack_a4 - fStack_9c * fStack_8c;
  fStack_90 = fStack_a0 * fStack_8c - fStack_88 * fStack_a4;
  fStack_98 = 1.0 / SQRT(fStack_94 * fStack_94 + fStack_90 * fStack_90 + fVar5 * fVar5 + 1e-08);
  fStack_90 = fStack_90 * fStack_98;
  fStack_94 = fStack_94 * fStack_98;
  fStack_98 = fStack_98 * fVar5;
  fStack_b4 = fStack_90 * fStack_a0 - fStack_94 * fStack_9c;
  fStack_ac = fStack_94 * fStack_a4 - fStack_a0 * fStack_98;
  fStack_b0 = fStack_9c * fStack_98 - fStack_90 * fStack_a4;
  fVar5 = 1.0 / SQRT(fStack_b0 * fStack_b0 + fStack_ac * fStack_ac + fStack_b4 * fStack_b4 + 1e-08);
  fStack_b4 = fVar5 * fStack_b4;
  fStack_b0 = fStack_b0 * fVar5;
  fStack_ac = fStack_ac * fVar5;
  fStack_2c = fStack_a4;
  fStack_28 = fStack_a0;
  fStack_24 = fStack_9c;
  fStack_38 = fStack_b4;
  fStack_34 = fStack_b0;
  fStack_30 = fStack_ac;
  fStack_20 = fStack_98;
  fStack_1c = fStack_94;
  fStack_18 = fStack_90;
  pfVar3 = FUN_00472b80(&fStack_b4,&fStack_38,0.0);
  fStack_80 = *pfVar3;
  fStack_74 = pfVar3[3];
  fStack_78 = pfVar3[2];
  fStack_7c = pfVar3[1];
  fStack_3c = 1.0 / SQRT(fStack_7c * fStack_7c +
                         fStack_78 * fStack_78 + fStack_74 * fStack_74 + fStack_80 * fStack_80);
  fStack_48 = fStack_3c * fStack_80;
  fStack_44 = fStack_7c * fStack_3c;
  fStack_40 = fStack_78 * fStack_3c;
  fStack_3c = fStack_74 * fStack_3c;
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_48);
  return;
}
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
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
#undef fStack_54
#undef local_50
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
#undef _DAT_0157d2d4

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

// FUN_00cb36e0 @ 0x00cb36e0 (SporeApp(V2).c:1399649)
undefined4 FUN_00cb36e0(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 2;
  if (*(char *)(param_1 + 0x150) != '\0') {
    iVar1 = FUN_0104bd90(param_1);
    if (iVar1 < 0x3307b571) {
      if (iVar1 == 0x3307b570) {
        return 5;
      }
      if (iVar1 != -0x7d31966e) {
        if (iVar1 == -0x58e8dc89) {
          return 4;
        }
        if (iVar1 == 0xba57653) {
          return 1;
        }
      }
    }
    else if (iVar1 == 0x63aa81ae) {
      uVar2 = 3;
    }
    else if (iVar1 == 0x6a93cd4e) {
      return 1;
    }
  }
  return uVar2;
}

// FUN_00cb3760 @ 0x00cb3760 (SporeApp(V2).c:1399683)
void * FUN_00cb3760(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_01428a48) {
    return this;
  }
  if (param_1 != &DAT_0142db2a) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  if (this != (void *)0x0) {
    return (void *)((int)this + 0x504);
  }
  return (void *)0x0;
}

// FUN_00cb37c0 @ 0x00cb37c0 (SporeApp(V2).c:1399709)
undefined4 FUN_00cb37c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x530);
}

// FUN_00cb38e0 @ 0x00cb38e0 (SporeApp(V2).c:1399717)
void * FUN_00cb38e0(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_0142db2a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x504);
    }
    return (void *)0x0;
  }
  if (param_1 != (undefined *)0x240e3b7) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  return this;
}

// FUN_00cb3940 @ 0x00cb3940 (SporeApp(V2).c:1399743) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb3940_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x240e3b7;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00b18590(this,param_1);
  FUN_00c448a0((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157d7d8)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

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

// FUN_00cb3a40 @ 0x00cb3a40 (SporeApp(V2).c:1399782)
void * FUN_00cb3a40(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_0142db2a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x504);
    }
    return (void *)0x0;
  }
  if (param_1 != (undefined *)0x24270c4) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  return this;
}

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

// FUN_00cb3c70 @ 0x00cb3c70 (SporeApp(V2).c:1399822)
void FUN_00cb3c70(int param_1)
{
  *(undefined1 *)(param_1 + 0x155) = 1;
  return;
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

// FUN_00cb3f10 @ 0x00cb3f10 (SporeApp(V2).c:1399911) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb3f10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00b18600(this,param_1);
  FUN_00c88b00((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e358)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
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

// FUN_00cb42c0 @ 0x00cb42c0 (SporeApp(V2).c:1399979)
void * FUN_00cb42c0(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_0142db2a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x504);
    }
    return (void *)0x0;
  }
  if (param_1 != (undefined *)0x5776a28) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  return this;
}

// FUN_00cb4340 @ 0x00cb4340 (SporeApp(V2).c:1400005)
longlong FUN_00cb4340(int param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_00bc3190(param_1 + 0x530);
  return lVar1;
}

// FUN_00cb4350 @ 0x00cb4350 (SporeApp(V2).c:1400016) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb4350_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x5776a28;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00b18590(this,param_1);
  FUN_00c448a0((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e758)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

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

// FUN_00cb4450 @ 0x00cb4450 (SporeApp(V2).c:1400055)
void * FUN_00cb4450(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_0142db2a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x504);
    }
    return (void *)0x0;
  }
  if (param_1 != (undefined *)0x49cec5c) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  return this;
}

// FUN_00cb44b0 @ 0x00cb44b0 (SporeApp(V2).c:1400081) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb44b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x49cec5c;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00b18590(this,param_1);
  FUN_00c448a0((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e888)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cb4530 @ 0x00cb4530 (SporeApp(V2).c:1400101) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb4530_ghidra(void *this, int *param_1)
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
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e888)),0x1a80d26);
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

// FUN_00cb45f0 @ 0x00cb45f0 (SporeApp(V2).c:1400148) [vcall_this]
undefined4 FUN_00cb45f0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x3d5c477);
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

// FUN_00cb4670 @ 0x00cb4670 (SporeApp(V2).c:1400204) [ci_lift, frame, vcall_unknown_this]
void FUN_00cb4670_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar2 = (float *)(**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
  if (SQRT(pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2] + *pfVar2 * *pfVar2) < 1.0) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    return;
  }
  iVar1 = *(int *)ghidra_f2p(param_1[5]);
  uVar3 = FUN_00698180(afStack_10,(float *)&DAT_0169a9e8,param_1);
  (**(code **)(iVar1 + 0x3c))(uVar3);
  return;
}
#undef afStack_10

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

// FUN_00cb4a70 @ 0x00cb4a70 (SporeApp(V2).c:1400317)
void FUN_00cb4a70(int param_1)
{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x40) == 0x6a93cd4e) && (iVar3 = 0, -1 < *(int *)(param_1 + 0x24))) {
    pfVar2 = *(float **)(param_1 + 0x10);
    do {
      fVar1 = SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]);
      if (*(float *)(param_1 + 0x44) < fVar1) {
        *(float *)(param_1 + 0x44) = fVar1;
      }
      if (fVar1 < *(float *)(param_1 + 0x48)) {
        *(float *)(param_1 + 0x48) = fVar1;
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 3;
    } while (iVar3 <= *(int *)(param_1 + 0x24));
  }
  return;
}

// FUN_00cb4ae0 @ 0x00cb4ae0 (SporeApp(V2).c:1400343)
void FUN_00cb4ae0(void *this, float *param_1)
{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar3 = (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0xc;
  pfVar2 = (float *)(*(int *)((int)this + 0x10) + (iVar3 + -1) * 0xc);
  fVar7 = *param_1 - *pfVar2;
  fVar8 = param_1[1] - pfVar2[1];
  fVar9 = param_1[2] - pfVar2[2];
  if (1.5258789e-05 < fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9) {
    *pfVar2 = *param_1;
    pfVar2[1] = param_1[1];
    pfVar2[2] = param_1[2];
    iVar3 = iVar3 + -2;
    iVar4 = iVar3 * 0xc;
    fVar6 = 0.9;
    do {
      if (iVar3 <= *(int *)((int)this + 0x30)) {
        return;
      }
      fVar1 = *(float *)(*(int *)((int)this + 0x10) + iVar4);
      pfVar2 = (float *)(*(int *)((int)this + 0x10) + iVar4);
      pfVar2[1] = fVar8 * fVar6 + pfVar2[1];
      fVar5 = fVar6 - 0.1;
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + -0xc;
      *pfVar2 = fVar1 + fVar7 * fVar6;
      pfVar2[2] = fVar9 * fVar6 + pfVar2[2];
      fVar6 = fVar5;
    } while (0.0 < fVar5);
  }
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

// FUN_00cb4cc0 @ 0x00cb4cc0 (SporeApp(V2).c:1400440) [ci_lift, frame, vcall_unknown_this]
void FUN_00cb4cc0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
  pfVar2 = (float *)FUN_00d20610((int)param_1[5]);
  fStack_1c = *pfVar2;
  fStack_18 = pfVar2[1];
  fStack_14 = pfVar2[2];
  *param_1 = fStack_1c;
  param_1[1] = fStack_18;
  param_1[2] = fStack_14;
  iVar1 = *(int *)ghidra_f2p(param_1[5]);
  uVar3 = FUN_00698180(afStack_10,(float *)&DAT_0169a9e8,&fStack_1c);
  (**(code **)(iVar1 + 0x3c))(uVar3);
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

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

// FUN_00cb5090 @ 0x00cb5090 (SporeApp(V2).c:1400576) [ci_lift, frame, vcall_unknown_this]
void FUN_00cb5090_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
  pfVar2 = (float *)FUN_00d20610((int)param_1[5]);
  fStack_1c = *pfVar2;
  fStack_18 = pfVar2[1];
  fStack_14 = pfVar2[2];
  *param_1 = fStack_1c;
  param_1[1] = fStack_18;
  param_1[2] = fStack_14;
  if (0.001 < *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) {
    iVar1 = *(int *)ghidra_f2p(param_1[5]);
    uVar3 = FUN_00698180(afStack_10,(float *)&DAT_0169a9e8,&fStack_1c);
    (**(code **)(iVar1 + 0x3c))(uVar3);
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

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

// FUN_00cb54a0 @ 0x00cb54a0 (SporeApp(V2).c:1400694) [vcall_this]
undefined4 * FUN_00cb54a0(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined ***)this = &PTR_FUN_0147519c;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147518c;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(int **)((int)this + 0x18) = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0xbc))((void *)(param_3));
  }
  FUN_00b63890((undefined4 *)((int)this + 0x20));
  *(undefined4 *)((int)this + 0x40) = 0;
  FUN_00bc3130((int)this + 0x20);
  return this;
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

// FUN_00cb56f0 @ 0x00cb56f0 (SporeApp(V2).c:1400807) [vcall_this]
void FUN_00cb56f0(void *this, int *param_1, int param_2, undefined4 param_3, undefined4 param_4)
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

// FUN_00cb5770 @ 0x00cb5770 (SporeApp(V2).c:1400837) [frame, vcall_this]
void FUN_00cb5770(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00bc3130((int)this + 0x1c0);
  piVar5 = *(int **)(*(int *)((int)this + 0x134) + 0x118);
  if (piVar5 == (int *)0x0) {
    *(float *)((int)this + 0x13c) = *param_2;
    *(float *)((int)this + 0x140) = param_2[1];
    fVar4 = param_2[2];
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    *(undefined4 *)((int)this + 0x13c) = *puVar3;
    *(undefined4 *)((int)this + 0x140) = puVar3[1];
    fVar4 = (float)puVar3[2];
  }
  *(float *)((int)this + 0x144) = fVar4;
  piVar5 = *(int **)((int)this + 0x138);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x60))((void *)(param_1));
    }
    *(int **)((int)this + 0x138) = param_1;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 100))((void *)(piVar5));
    }
  }
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  fStack_4 = param_2[2] - pfVar6[2];
  fStack_8 = param_2[1] - pfVar6[1];
  fStack_c = *param_2 - *pfVar6;
  fVar4 = 1.0 / SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
  fStack_c = fVar4 * fStack_c;
  *(float *)((int)this + 0x160) = fStack_c;
  fStack_8 = fStack_8 * fVar4;
  fStack_4 = fStack_4 * fVar4;
  *(float *)((int)this + 0x164) = fStack_8;
  *(float *)((int)this + 0x168) = fStack_4;
  puVar3 = (undefined4 *)FUN_00b7e560(&fStack_c);
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  *(undefined4 *)((int)this + 0x1a4) = *puVar3;
  *(undefined4 *)((int)this + 0x1a8) = uVar1;
  *(undefined4 *)((int)this + 0x1ac) = uVar2;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  return;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cb5930 @ 0x00cb5930 (SporeApp(V2).c:1400906) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00cb5930_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  if ((*(int *)((int)this + 0x134) != 0) &&
     (piVar1 = *(int **)(*(int *)((int)this + 0x134) + 0x118), piVar1 != (int *)0x0)) {
    param_1 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x13c) = *param_1;
  *(undefined4 *)((int)this + 0x140) = param_1[1];
  *(undefined4 *)((int)this + 0x144) = param_1[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cb5b70 @ 0x00cb5b70 (SporeApp(V2).c:1400987) [vcall_this]
undefined4 FUN_00cb5b70(int param_1)
{
  int iVar1;
  
  if (*(int **)(param_1 + 0x1e0) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1e0) + 0xc))((void *)(*(int *)(param_1 + 0x1e0)), 0xb033b403);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x714) == 0)) {
      return 1;
    }
  }
  return 0;
}

// FUN_00cb5ba0 @ 0x00cb5ba0 (SporeApp(V2).c:1401003)
bool FUN_00cb5ba0(int param_1)
{
  return *(int *)(param_1 + 0x1e0) != 0;
}

// FUN_00cb5bb0 @ 0x00cb5bb0 (SporeApp(V2).c:1401011) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00cb5bb0_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1e0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1e0) = 0;
                    // WARNING: Could not recover jumptable at 0x00cb5bcb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_00cb5cf0 @ 0x00cb5cf0 (SporeApp(V2).c:1401048) [vcall_this]
void FUN_00cb5cf0(void *this, int *param_1)
{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = *(int **)((int)this + 0x11c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x11c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  fVar2 = FUN_0104be40((int)param_1);
  *(float *)((int)this + 300) = (float)fVar2;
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

// FUN_00cb5e10 @ 0x00cb5e10 (SporeApp(V2).c:1401127) [frame, vcall_this]
uint FUN_00cb5e10(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  void *this_00;
  float *pfVar6;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [6], 0x30)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  uVar1 = *(uint *)((int)this + 0x11c);
  if ((uVar1 != 0) && (*(int *)(uVar1 + 0x114) != 0)) {
    if (*(int **)(uVar1 + 0x114) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)(uVar1 + 0x114) + 0xb8))((void *)(*(int *)(uVar1 + 0x114)), 0x1186577);
    }
    piVar4 = *(int **)(*(int *)((int)this + 0x11c) + 0x118);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x1186577);
    }
    if (((piVar3[0x14] & 0x10U) == 0) || ((piVar3[0x14] & 0x20U) != 0)) {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3), afStack_30);
      fStack_3c = (*pfVar5 + pfVar5[3]) * 0.5;
      fStack_38 = (pfVar5[4] + pfVar5[1]) * 0.5;
      fStack_34 = (pfVar5[5] + pfVar5[2]) * 0.5;
      *param_1 = fStack_3c;
      param_1[1] = fStack_38;
      param_1[2] = fStack_34;
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      *param_1 = *pfVar5;
      param_1[1] = pfVar5[1];
      param_1[2] = pfVar5[2];
    }
    if (((piVar4[0x14] & 0x10U) == 0) || ((piVar4[0x14] & 0x20U) != 0)) {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x6c))((void *)(piVar4), auStack_18);
      fStack_3c = (*pfVar5 + pfVar5[3]) * 0.5;
      fStack_38 = (pfVar5[4] + pfVar5[1]) * 0.5;
      fStack_34 = (pfVar5[5] + pfVar5[2]) * 0.5;
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      fStack_3c = *pfVar5;
      fStack_38 = pfVar5[1];
      fStack_34 = pfVar5[2];
    }
    fStack_3c = fStack_3c - *param_1;
    fStack_38 = fStack_38 - param_1[1];
    fStack_34 = fStack_34 - param_1[2];
    pfVar5 = &fStack_3c;
    pfVar6 = afStack_30;
    this_00 = (void *)FUN_00b3d350();
    pfVar5 = FUN_00b7f250(this_00,pfVar6,param_1,pfVar5);
    *param_2 = *pfVar5;
    param_2[1] = pfVar5[1];
    param_2[2] = pfVar5[2];
    fVar2 = pfVar5[3];
    param_2[3] = fVar2;
    return CONCAT31((int3)((uint)fVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef auStack_18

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

// FUN_00cb6060 @ 0x00cb6060 (SporeApp(V2).c:1401238) [code_label, vcall_this]
undefined4 FUN_00cb6060(int param_1)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x11c) + 0x114);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), &LAB_0137e8e0);
  }
  return 0xfb2bdb16;
}

// FUN_00cb6090 @ 0x00cb6090 (SporeApp(V2).c:1401252) [vcall_this]
void FUN_00cb6090(int param_1)
{
  int iVar1;
  void *this;
  void *this_00;
  void *this_01;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x130) = 0;
  FUN_00bc3130(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  iVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x11c));
  if (iVar1 == -0x6b1bed13) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar2 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x3d5c477);
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar2 == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0xe9cb8ba);
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar2 == (int *)0x0) {
      this_01 = (void *)0x0;
    }
    else {
      this_01 = (void *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x436f315);
    }
    if (this != (void *)0x0) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x11c) + 0x114);
      if (piVar2 == (int *)0x0) {
        FUN_00be0fc0(this,(int *)0x0);
        return;
      }
      piVar2 = (int *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x17f243b);
      FUN_00be0fc0(this,piVar2);
      return;
    }
    if (this_00 != (void *)0x0) {
      FUN_00bcc7e0(this_00,1);
      return;
    }
    if (this_01 != (void *)0x0) {
      FUN_00bcd130(this_01,1);
    }
  }
  return;
}

// FUN_00cb61d0 @ 0x00cb61d0 (SporeApp(V2).c:1401315) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00cb61d0_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *this;
  void *this_00;
  void *this_01;
  
  *(undefined1 *)(param_1 + 0x130) = 1;
  iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x11c));
  if ((iVar2 == -0x6b1bed13) &&
     (((piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118), piVar3 == (int *)0x0 ||
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x17f243b), piVar3 == (int *)0x0)) ||
      (cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar1 == '\0')))) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar3 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x3d5c477);
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar3 == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xe9cb8ba);
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar3 == (int *)0x0) {
      this_01 = (void *)0x0;
    }
    else {
      this_01 = (void *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x436f315);
    }
    if (this != (void *)0x0) {
      piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x114);
      if (piVar3 == (int *)0x0) {
        return (undefined4)FUN_00bdad60(this,(int *)0x0);
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x17f243b);
      return (undefined4)FUN_00bdad60(this,piVar3);
    }
    if (this_00 != (void *)0x0) {
      FUN_00bcc7e0(this_00,-1);
      return GHIDRA_UNKNOWN_RET;
    }
    if (this_01 != (void *)0x0) {
      FUN_00bcd130(this_01,-1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_00cb6a50 @ 0x00cb6a50 (SporeApp(V2).c:1401695) [frame]
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(undefined4 *)GIMG(0x169a414))
#define DAT_0169a418 (*(undefined4 *)GIMG(0x169a418))
#define DAT_0169a41c (*(undefined4 *)GIMG(0x169a41c))
undefined4 FUN_00cb6a50(float *param_1, float *param_2, double param_3_, float *param_4)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  void *this;
  float10 fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = DAT_0169a414;
  local_8 = DAT_0169a418;
  local_4 = DAT_0169a41c;
  local_24 = param_3 + 1.0;
  local_20 = local_24;
  iVar5 = FUN_00b3d350();
  fVar7 = FUN_00b7e390(iVar5);
  local_1c = (float)fVar7;
  fVar1 = *param_1;
  if ((local_1c * local_1c <= fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) &&
     (uVar6 = FUN_005a9c40(param_1,param_2,&DAT_0169a414,(float)fVar7,&local_24),
     (char)uVar6 != '\0')) {
    if (local_24 <= param_3) {
      local_c = fVar1 + *param_2 * local_24;
      local_8 = param_1[1] + param_2[1] * local_24;
      local_4 = param_1[2] + param_2[2] * local_24;
    }
    else {
      local_24 = local_20;
    }
  }
  pfVar8 = &local_18;
  pfVar9 = param_1;
  pfVar10 = param_2;
  this = (void *)FUN_00b3d350();
  FUN_00b82060(this,pfVar8,pfVar9,pfVar10);
  if (((local_18 != DAT_0169a414) || (local_14 != DAT_0169a418)) || (local_10 != DAT_0169a41c)) {
    local_20 = SQRT((local_10 - param_1[2]) * (local_10 - param_1[2]) +
                    (local_14 - param_1[1]) * (local_14 - param_1[1]) +
                    (local_18 - *param_1) * (local_18 - *param_1));
  }
  if (local_24 <= local_20) {
    *param_4 = local_c;
    param_4[1] = local_8;
    param_4[2] = local_4;
    uVar6 = 2;
  }
  else {
    *param_4 = local_18;
    param_4[1] = local_14;
    param_4[2] = local_10;
    uVar6 = 1;
    local_24 = local_20;
  }
  if (param_3 < local_24) {
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    fVar3 = param_1[1];
    fVar4 = param_1[2];
    *param_4 = *param_1 + *param_2 * param_3;
    param_4[1] = fVar3 + fVar1 * param_3;
    param_4[2] = fVar4 + fVar2 * param_3;
    uVar6 = 3;
  }
  return uVar6;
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
