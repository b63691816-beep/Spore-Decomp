/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d61d10 @ 0x00d61d10 (SporeApp(V2).c:1511042) [ci_lift, regvars]
undefined4 FUN_00d61d10_ghidra(void *param_1)
{
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000018;
  
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  if (*(char *)((int)param_1 + 0xf90) != '\0') {
    iVar1 = FUN_00a68fb0(&DAT_01601760,1000);
    if (iVar1 < 0x15e) {
      uVar2 = FUN_00c12190(param_1,(int *)0x315be650);
      in_stack_00000018[1] = uVar2;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (iVar1 < 700) {
      uVar2 = FUN_00c12190(param_1,(int *)0x315be65a);
      in_stack_00000018[1] = uVar2;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = FUN_00c12190(param_1,(int *)0x715be665);
    in_stack_00000018[1] = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00d62010 @ 0x00d62010 (SporeApp(V2).c:1511131) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00d62010_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00d624e3();
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  void *pvVar9;
  undefined4 uVar10;
  float unaff_ESI;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  float *pfVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [8], 0x30)
#define afStack_28 GHIDRA_FARR(float, [4], 0x28)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar4 = FUN_00c04590((int)param_1);
  piVar15 = *(int **)(iVar4 + 0x164);
  uVar5 = iVar4 + 0x164;
  if (piVar15 == (int *)0x0) {
LAB_00d624e3: ;
    return uVar5 & 0xffffff00;
  }
  piVar6 = BuildingTarget(piVar15);
  uVar5 = 0;
  if (piVar6 == (int *)0x0) goto LAB_00d624e3;
  piVar6 = (int *)FUN_00c0ee70((int)piVar15);
  piVar6 = FUN_00d99470(piVar6);
  uVar5 = 0;
  if ((piVar6 == (int *)0x0) ||
     ((uVar5 = *(uint *)(piVar15[0x2d3] + 0x600), uVar5 != 0 && (*(int *)(uVar5 + 8) != 0x2d852e6)))
     ) goto LAB_00d624e3;
  iVar4 = FUN_00c0ee70((int)piVar15);
  fVar11 = FUN_00bfc490(piVar15 + 0x16a);
  if (fVar11 <= (float10)0.75) {
    fVar11 = FUN_00bfc490(piVar15 + 0x16a);
    fVar12 = FUN_00bfc490((int *)(iVar4 + 0x5a8));
    if ((float10)(float)fVar11 <= fVar12) {
      bVar3 = false;
      goto LAB_00d620cc;
    }
  }
  bVar3 = true;
LAB_00d620cc: ;
  if (*in_stack_00000018 == 0) {
    piVar6 = param_1 + 0x30;
    puVar7 = (undefined4 *)FUN_00c42e20(piVar6);
    if ((char)puVar7 != '\0') {
      fVar11 = (float10)(**(code **)(*piVar6 + 0x74))((void *)(piVar6));
      iVar4 = FUN_00c04590((int)param_1);
      fVar16 = SQRT((float)(fVar11 * (float10)1.25) *
                    (float)*(int *)(iVar4 + 0x104) * (float)(fVar11 * (float10)1.25));
      if (bVar3) {
        fVar13 = 1.0;
      }
      else {
        fVar13 = 1.25;
      }
      fVar11 = (float10)(**(code **)(piVar15[0x30] + 0x74))((void *)(piVar15 + 0x30));
      fVar17 = (float)((fVar11 + (float10)fVar16) * (float10)fVar13);
      pfVar8 = (float *)(**(code **)(piVar15[0x30] + 0x5c))((void *)(piVar15 + 0x30), auStack_18);
      pfVar8 = FUN_00449c20(afStack_10,pfVar8);
      fVar13 = *pfVar8;
      fVar1 = pfVar8[1];
      fVar2 = pfVar8[2];
      pfVar8 = (float *)(**(code **)(piVar15[0x30] + 0x2c))((void *)(piVar15 + 0x30));
      fStack_4c = *pfVar8 - fVar13 * fVar16;
      fStack_48 = pfVar8[1] - fVar1 * fVar16;
      fStack_44 = pfVar8[2] - fVar2 * fVar16;
      pfVar8 = &fStack_4c;
      pfVar14 = &fStack_64;
      pvVar9 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar9,pfVar14,pfVar8);
      pfVar8 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      if (unaff_ESI * unaff_ESI <
          (pfVar8[2] - fStack_5c) * (pfVar8[2] - fStack_5c) +
          (pfVar8[1] - fStack_60) * (pfVar8[1] - fStack_60) +
          (*pfVar8 - fStack_64) * (*pfVar8 - fStack_64)) {
        pfVar8 = &fStack_64;
        pfVar14 = afStack_40;
        fVar16 = 0.0;
        pvVar9 = (void *)FUN_00b3d350();
        FUN_00b81780(pvVar9,pfVar14,pfVar8,fVar16,unaff_ESI);
        if (fVar17 == 0.0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int)fVar17 + 0x5a8;
        }
        (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar4,1,0);
        uVar10 = FUN_00c1c1d0(param_1,2,&fStack_4c,0x3f800000,0x40000000);
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
      if (bVar3) {
        piVar15 = (int *)0x566b3a0;
      }
      else {
        iVar4 = FUN_00a68fb0(&DAT_01601760,100);
        if (0x5a < iVar4) {
          uVar10 = FUN_00c12190(param_1,(int *)0xd1dce195);
          in_stack_00000014[1] = uVar10;
          *in_stack_00000014 = 1;
          return CONCAT31((int3)((uint)in_stack_00000014 >> 8),1);
        }
        piVar15 = (int *)0x566b326;
      }
      uVar10 = FUN_00c12190(param_1,piVar15);
      in_stack_00000014[1] = uVar10;
      *in_stack_00000014 = 1;
      puVar7 = in_stack_00000014;
    }
  }
  else {
    puVar7 = (undefined4 *)(*in_stack_00000018 + -1);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
      if ((char)puVar7 != '\0') {
        fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
        iVar4 = FUN_00c04590((int)param_1);
        fVar16 = SQRT((float)(fVar11 * (float10)1.25) *
                      (float)*(int *)(iVar4 + 0x104) * (float)(fVar11 * (float10)1.25));
        if (bVar3) {
          fVar13 = 1.0;
        }
        else {
          fVar13 = 1.25;
        }
        fVar11 = (float10)(**(code **)(piVar15[0x30] + 0x74))((void *)(piVar15 + 0x30));
        fVar17 = (float)((fVar11 + (float10)fVar16) * (float10)fVar13);
        pfVar8 = (float *)(**(code **)(piVar15[0x30] + 0x5c))((void *)(piVar15 + 0x30), auStack_30);
        pfVar8 = FUN_00449c20(afStack_28,pfVar8);
        fVar13 = *pfVar8;
        fVar1 = pfVar8[1];
        fVar2 = pfVar8[2];
        pfVar8 = (float *)(**(code **)(piVar15[0x30] + 0x2c))((void *)(piVar15 + 0x30));
        fStack_58 = *pfVar8 - unaff_ESI * fVar13;
        fStack_54 = pfVar8[1] - fVar1 * unaff_ESI;
        fStack_50 = pfVar8[2] - fVar2 * unaff_ESI;
        pfVar8 = &fStack_58;
        pfVar14 = &fStack_64;
        pvVar9 = (void *)FUN_00b3d350();
        FUN_00b815a0(pvVar9,pfVar14,pfVar8);
        pfVar8 = &fStack_64;
        pfVar14 = afStack_40;
        fVar13 = 0.0;
        pvVar9 = (void *)FUN_00b3d350();
        FUN_00b81780(pvVar9,pfVar14,pfVar8,fVar13,fVar17);
        if (fVar16 == 0.0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int)fVar16 + 0x5a8;
        }
        (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar4,1,0);
        uVar10 = FUN_00c1c1d0(param_1,2,&fStack_4c,0x3f800000,0x40000000);
        *in_stack_00000018 = 0;
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef auStack_30
#undef afStack_28
#undef auStack_18
#undef afStack_10

// FUN_00d62f60 @ 0x00d62f60 (SporeApp(V2).c:1511388) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d62f60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  undefined4 *in_stack_00000018;
  undefined4 uVar5;
  undefined4 uVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00d51660();
  iVar1 = FUN_00ff0420(iVar1);
  if (iVar1 == 0) {
    return 0;
  }
  in_stack_00000018[3] = 0;
  in_stack_00000018[1] = 0;
  FUN_00c0b370(param_1,0xf4165aa3);
  pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  fStack_c = *pfVar3 - *pfVar2;
  fStack_8 = pfVar3[1] - pfVar2[1];
  fVar4 = pfVar3[2] - pfVar2[2];
  pfVar2 = &fStack_c;
  fStack_4 = 1.0 / SQRT(fVar4 * fVar4 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
  uVar6 = 0x40000000;
  fStack_c = fStack_4 * fStack_c;
  uVar5 = 0x3f800000;
  fStack_8 = fStack_4 * fStack_8;
  fStack_4 = fStack_4 * fVar4;
  pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  FUN_00c1c5c0(param_1,2,pfVar3,pfVar2,uVar5,uVar6);
  if ((*(uint *)((int)param_1 + 0xb58) >> 8 & 1) == 0) {
    *in_stack_00000018 = 2;
  }
  else {
    uVar5 = FUN_00c12190(param_1,(int *)0xf41bb04c);
    in_stack_00000018[3] = uVar5;
    *in_stack_00000018 = 1;
  }
  uVar5 = FUN_00c0b970(param_1,0);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d630c0 @ 0x00d630c0 (SporeApp(V2).c:1511438) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00d630c0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc4;
  code *pcVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  undefined4 uVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00b1fdb0(iVar2);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar2 + 0x5a8;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar3,1,0);
  FUN_00c0b370(param_1,0x341b7b33);
  pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
  fVar9 = pfVar5[1] - pfVar4[1];
  fVar11 = pfVar5[2] - pfVar4[2];
  fVar10 = *pfVar5 - *pfVar4;
  fStack_8 = fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10;
  fVar12 = 1.0 / SQRT(fStack_8 + 1e-08);
  fVar8 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
  fVar8 = fVar8 + fVar8 + (float10)5.0;
  pcVar1 = *(code **)(*(int *)(iVar2 + 0xc0) + 0x2c);
  fVar13 = (float)fVar8;
  if (100.0 < fStack_8) {
    fVar13 = (float)fVar8;
    fVar12 = (float)fVar8;
    pfVar5 = (float *)(*pcVar1)();
    pfVar4 = &fStack_24;
    pvVar6 = (void *)FUN_00b3d350();
    FUN_00b81780(pvVar6,pfVar4,pfVar5,fVar12,fVar13);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
    fStack_1c = pfVar4[2] - fStack_1c;
    fStack_20 = pfVar4[1] - fStack_20;
    fStack_24 = *pfVar4 - fStack_24;
    fStack_8 = 1.0 / SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c +
                          1e-08);
    fStack_18 = fStack_8 * fStack_24;
    fStack_14 = fStack_20 * fStack_8;
    fStack_10 = fStack_1c * fStack_8;
    FUN_00c1c5c0(param_1,2,&fStack_24,&fStack_18,0x3f800000,0x40000000);
    *param_3 = 0;
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  pfVar4 = (float *)(*pcVar1)();
  fStack_18 = *pfVar4 - fVar12 * fVar10 * fVar13;
  fStack_14 = pfVar4[1] - fVar9 * fVar12 * fVar13;
  fStack_10 = pfVar4[2] - fVar12 * fVar11 * fVar13;
  pfVar4 = &fStack_18;
  pfVar5 = &fStack_24;
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar6,pfVar5,pfVar4);
  uVar7 = FUN_00c1c5c0(param_1,2,&fStack_24,(float *)&stack0xffffffc4,0x3f800000,0x40000000);
  *param_3 = 0;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_8

// FUN_00d63ea0 @ 0x00d63ea0 (SporeApp(V2).c:1511838) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00d63ea0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  void *this;
  float unaff_retaddr;
  int *in_stack_00000018;
  float *pfVar5;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    if ((*in_stack_00000018 == 1) || (*in_stack_00000018 == 2)) {
      (**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
      iVar3 = (**(code **)(param_1[0x30] + 0x5c))((void *)(param_1 + 0x30), auStack_c);
      fVar1 = *(float *)(iVar3 + 4);
      fVar2 = *(float *)(iVar3 + 8);
      pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_24 = *pfVar4 + fVar1 * unaff_retaddr;
      fStack_20 = pfVar4[1] + fVar2 * unaff_retaddr;
      fStack_1c = pfVar4[2] + fStack_28;
      pfVar4 = &fStack_24;
      pfVar5 = afStack_18;
      this = (void *)FUN_00b3d350();
      FUN_00b81630(this,pfVar5,pfVar4);
      FUN_00c14910(param_1,(int *)0x27079c3,afStack_18);
    }
    else {
      FUN_00c14750(param_1,'\0');
    }
    (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  }
  if ((in_stack_00000018 != (int *)0x0) && ((int *)in_stack_00000018[3] != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00d63fb8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)in_stack_00000018[3] + 4))();
    return;
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef auStack_c

// FUN_00d64a90 @ 0x00d64a90 (SporeApp(V2).c:1511888) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d64a90_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  void *pvVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar8;
  uint *in_stack_00000018;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  uint uVar7;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  iVar2 = FUN_00d51660();
  if ((*(uint *)(iVar2 + 0x6c) >> 4 & 1) != 0) {
    pvVar3 = (void *)FUN_00ff0420(iVar2);
    if (pvVar3 == param_1) {
      uVar7 = *in_stack_00000018;
      if (10 < uVar7) {
        return CONCAT31((int3)(uVar7 >> 8),1);
      }
      goto LAB_00d64c48;
    }
  }
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  pfVar5 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  fStack_24 = *pfVar5 - *pfVar4;
  fStack_20 = pfVar5[1] - pfVar4[1];
  fStack_1c = pfVar5[2] - pfVar4[2];
  fStack_28 = 1.0 / SQRT(fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24 +
                         1e-08);
  fStack_30 = fStack_28 * fStack_24;
  fStack_2c = fStack_20 * fStack_28;
  fStack_28 = fStack_1c * fStack_28;
  fVar8 = (float10)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x74))((void *)(iVar1 + 0xc0));
  fStack_1c = (float)(fVar8 + fVar8 + (float10)3.0);
  fStack_24 = fStack_30 * fStack_1c;
  fStack_20 = fStack_2c * fStack_1c;
  fStack_1c = fStack_28 * fStack_1c;
  pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  fStack_18 = *pfVar4 - fStack_24;
  fStack_14 = pfVar4[1] - fStack_20;
  fStack_10 = pfVar4[2] - fStack_1c;
  pfVar4 = &fStack_18;
  pfVar5 = afStack_c;
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar3,pfVar5,pfVar4);
  FUN_00c1c5c0(param_1,2,afStack_c,&fStack_30,0x3f800000,0x40000000);
  *in_stack_00000018 = 10;
  uVar7 = *in_stack_00000018;
LAB_00d64c48: ;
                    // WARNING: Could not recover jumptable at 0x00d64c48. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar6 = (*(code *)(&PTR_LAB_00d6511c)[uVar7])();
  return uVar6;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
