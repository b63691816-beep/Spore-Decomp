/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d6f800 @ 0x00d6f800 (SporeApp(V2).c:1515863) [ci_lift, frame, vcall_this]
undefined4 FUN_00d6f800_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if (iVar1 != 0) {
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
  }
  uVar5 = FUN_00c12190(param_1,(int *)0x34000b03);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d6f910 @ 0x00d6f910 (SporeApp(V2).c:1515900) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00d6f910_ghidra(int *param_1)
{
  undefined4 stack0x00000018;
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *this;
  undefined4 uVar4;
  int in_stack_00000018;
  
  if (*(int *)(in_stack_00000018 + 4) != 0) {
    uVar2 = FUN_00c14ef0(param_1,-0x577fac15,&stack0x00000018,-0x2bfc4799,0);
    if (((char)uVar2 != '\0') && (*(int *)(in_stack_00000018 + 8) != 0)) {
      FUN_00bc97f0((void *)(*(int *)(*(int *)(in_stack_00000018 + 8) + 0xb4c) + 8),0,0x40000000,
                   0x40a00000,(int *)0x0);
      *(undefined4 *)(in_stack_00000018 + 4) = 0;
    }
  }
  puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x40000000);
  this = FUN_00d99980((int)puVar3);
  if (this != (int *)0x0) {
    (**(code **)(*param_1 + 0x84))((void *)(param_1), this + 0x16a,1,0);
    if (*(int *)(this[0x2d3] + 0x1d8) == 0x73fefa0d) {
      piVar1 = *(int **)(in_stack_00000018 + 8);
      if (this != piVar1) {
        (**(code **)*this)((void *)(this));
        *(int **)(in_stack_00000018 + 8) = this;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar4 = FUN_00c12310(param_1,(int *)0xd403b867);
      *(undefined4 *)(in_stack_00000018 + 4) = uVar4;
    }
    else {
      FUN_00c0bf10(this,0,0x40000000,0x20030030,0x40040000,0x41200000,0x100000,0,0,0,(int *)0x0,'\0'
                  );
      FUN_00c12310(param_1,(int *)0x5403b863);
    }
  }
  uVar4 = FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0,0x40000000);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00d6fa60 @ 0x00d6fa60 (SporeApp(V2).c:1515948) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_01550ac4
#define _DAT_01550ac4 (*(undefined4 *)GIMG(0x1550ac4))
uint FUN_00d6fa60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  uint *puVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *in_stack_00000018;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = FUN_00b3d300();
  uVar4 = FUN_00b1fdb0(iVar3);
  if (*(int *)(*(int *)(uVar4 + 0xb4c) + 0x1d8) != 0x13fefca7) {
    return uVar4 & 0xffffff00;
  }
  piVar1 = (int *)(uVar4 + 0xc0);
  if (param_1 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)((int)param_1 + 0xc0);
  }
  fVar10 = FUN_00d99ac0(piVar5,piVar1,'\x01');
  if ((float10)5.0 < fVar10) {
    *in_stack_00000018 = 0;
    FUN_00c14750(param_1,'\0');
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    pfVar7 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fVar13 = pfVar7[2] - pfVar6[2];
    fVar12 = pfVar7[1] - pfVar6[1];
    fVar14 = *pfVar7 - *pfVar6;
    fVar2 = 1.0 / SQRT(fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13 + 1e-08);
    fVar10 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x70))((void *)((int)param_1 + 0xc0));
    fVar11 = (float10)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
    fStack_10 = (float)(fVar11 + (float10)(float)fVar10 + (float10)3.0);
    fStack_18 = fVar2 * fVar14 * fStack_10;
    fStack_14 = fVar12 * fVar2 * fStack_10;
    fStack_10 = fVar13 * fVar2 * fStack_10;
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_c = *pfVar6 + fStack_18;
    fStack_8 = pfVar6[1] + fStack_14;
    fStack_4 = pfVar6[2] + fStack_10;
    uVar8 = FUN_00c1c1d0(param_1,2,&fStack_c,0x3f800000,0x40000000);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  puVar9 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000000);
  uVar8 = FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000000);
  if (puVar9 != (uint *)0x0) {
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    pfVar7 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fStack_c = *pfVar7 - *pfVar6;
    fStack_8 = pfVar7[1] - pfVar6[1];
    fStack_4 = pfVar7[2] - pfVar6[2];
    pfVar6 = FUN_00449c20(&fStack_18,&fStack_c);
    fStack_c = *pfVar6 * DAT_01582e10;
    fStack_8 = pfVar6[1] * DAT_01582e10;
    fStack_4 = pfVar6[2] * DAT_01582e10;
    FUN_009bb680(*(void **)(*(int *)((int)param_1 + 0xb54) + 0x17c),0,&fStack_c,'\0','\0',
                 _DAT_01550ac4);
    FUN_00c12310(param_1,(int *)0x5462de8f);
    if (5 < (uint)in_stack_00000018[1]) {
      uVar8 = FUN_00c12190(param_1,(int *)0x7462df68);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    in_stack_00000018[1] = in_stack_00000018[1] + 1;
    uVar8 = FUN_00c12190(param_1,(int *)0x3462df0b);
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_01550ac4

// FUN_00d70080 @ 0x00d70080 (SporeApp(V2).c:1516151) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
float * FUN_00d70080_ghidra(float *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float unaff_EBX;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
  *param_1 = *pfVar4;
  piVar6 = (int *)(param_2 + 0xc0);
  param_1[1] = pfVar4[1];
  pcVar1 = *(code **)(*piVar6 + 0x2c);
  param_1[2] = pfVar4[2];
  pfVar4 = (float *)(*pcVar1)((void *)(piVar6));
  pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
  fVar7 = pfVar5[1] - pfVar4[1];
  fStack_10 = pfVar5[2] - pfVar4[2];
  fVar10 = *pfVar5 - *pfVar4;
  fVar2 = 1.0 / SQRT(fVar10 * fVar10 + fStack_10 * fStack_10 + fVar7 * fVar7 + 1e-08);
  fStack_10 = fStack_10 * fVar2;
  pfVar4 = (float *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6), auStack_c);
  if (pfVar4[2] * fVar7 * fVar2 + pfVar4[1] * fVar2 * fVar10 + unaff_EBX * *pfVar4 < 0.0) {
    pfVar4 = (float *)(**(code **)(*piVar6 + 0x30))((void *)(piVar6));
    pfVar4 = (float *)FUN_0059aed0(&fStack_10,(float *)&DAT_0169ee04,pfVar4);
    fVar8 = *pfVar4 * 5.0;
    fVar9 = pfVar4[1] * 5.0;
    fVar11 = pfVar4[2] * 5.0;
    if (pfVar4[2] * fVar7 * fVar2 + pfVar4[1] * fVar2 * fVar10 + unaff_EBX * *pfVar4 <= 0.0) {
      pfVar4 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      fVar8 = *pfVar4 - fVar8;
      fVar9 = pfVar4[1] - fVar9;
      fVar11 = pfVar4[2] - fVar11;
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      fVar8 = *pfVar4 + fVar8;
      fVar9 = pfVar4[1] + fVar9;
      fVar11 = pfVar4[2] + fVar11;
    }
    param_1[2] = fVar11;
    param_1[1] = fVar9;
    *param_1 = fVar8;
  }
  return param_1;
}
#undef fStack_10
#undef auStack_c

// FUN_00d70280 @ 0x00d70280 (SporeApp(V2).c:1516212) [ci_lift, frame, regvars]
uint FUN_00d70280_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  float *pfVar2;
  int *in_stack_00000018;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*in_stack_00000018 == 0) {
    uVar1 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)uVar1 != '\0') {
      *in_stack_00000018 = 1;
      pfVar2 = FUN_00d70080(local_c,(int)param_1);
      uVar1 = FUN_00c14910(param_1,(int *)0xf403b869,pfVar2);
      in_stack_00000018[2] = uVar1;
    }
  }
  else {
    uVar1 = *in_stack_00000018 - 1;
    if (uVar1 == 0) {
      pfVar2 = FUN_00d70080(local_18,(int)param_1);
      FUN_00c0d1e0(param_1,pfVar2);
      uVar1 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
      if ((char)uVar1 != '\0') {
        return uVar1 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef local_18
#undef local_c

// FUN_00d70310 @ 0x00d70310 (SporeApp(V2).c:1516246) [ci_lift, regvars]
undefined1 FUN_00d70310_ghidra(void *param_1)
{
  int in_stack_00000018;
  
  if (in_stack_00000018 != 0) {
    *(undefined4 *)(in_stack_00000018 + 8) = 0;
  }
  FUN_00c0b370(param_1,0x5406e32d);
  *(undefined4 *)(in_stack_00000018 + 4) = 0;
  return 1;
}

// FUN_00d703a0 @ 0x00d703a0 (SporeApp(V2).c:1516261) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00d703a0_ghidra(int *param_1, undefined4 *param_2)
{
  undefined4 stack0xffffff80;
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x80);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d99980((int)puVar1);
    piVar2 = BuildingTarget(piVar2);
    if (piVar2 != (int *)0x0) {
      iVar4 = 1;
      (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar2 + 0x16a);
      (**(code **)(param_1[0x30] + 0xdc))((void *)(param_1 + 0x30), &stack0xffffff80);
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      uVar3 = FUN_00c12310(param_1,(int *)0x92314082);
      param_2[1] = uVar3;
      *param_2 = 0;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return 0;
}
