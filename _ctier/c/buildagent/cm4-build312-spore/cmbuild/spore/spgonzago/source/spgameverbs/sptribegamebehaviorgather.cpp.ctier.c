/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d754b0 @ 0x00d754b0 (SporeApp(V2).c:1518964) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d754b0_ghidra(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  
  if ((param_3 == (int *)0x0) || (piVar1 = *(int **)(param_2 + 8), piVar1 != param_3)) {
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 != 0) {
      if ((*(int **)(iVar2 + 0x68) == param_1) &&
         (piVar1 = *(int **)(iVar2 + 0x68), piVar1 != (int *)0x0)) {
        *(undefined4 *)(iVar2 + 0x68) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar1 = *(int **)(param_2 + 8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_2 + 8) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = *(int **)(param_2 + 8);
    if (param_3 != piVar1) {
      if (param_3 != (int *)0x0) {
        (**(code **)*param_3)((void *)(param_3));
      }
      *(int **)(param_2 + 8) = param_3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar2 = *(int *)(param_2 + 8);
    if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 0x68), param_1 != piVar1)) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)(iVar2 + 0x68) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  else if (piVar1[0x1a] == 0) {
    FUN_00b5f950(piVar1 + 0x1a,param_1);
  }
  iVar2 = *(int *)(param_2 + 4);
  if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 0x108), piVar1 != (int *)0x0)) {
    *(undefined4 *)(iVar2 + 0x108) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_2 + 4);
  if (piVar1 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)(param_2 + 4) = 0;
                    // WARNING: Could not recover jumptable at 0x00d755a4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d755b0 @ 0x00d755b0 (SporeApp(V2).c:1519026) [ci_lift, regvars, vcall_this]
#undef DAT_0169ef40
#undef DAT_0169ef44
#undef DAT_0169ef48
#define DAT_0169ef40 (*(int *)GIMG(0x169ef40))
#define DAT_0169ef44 (*(int *)GIMG(0x169ef44))
#define DAT_0169ef48 (*(int *)GIMG(0x169ef48))
void FUN_00d755b0_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  void *pvVar3;
  float10 fVar4;
  int in_stack_00000018;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)(in_stack_00000018 + 0x24);
  if ((iVar6 != 0) && (piVar2 = *(int **)(iVar6 + 0x120), piVar2 != (int *)0x0)) {
    *(undefined4 *)(iVar6 + 0x120) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(in_stack_00000018 + 0x24);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(in_stack_00000018 + 0x24) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c25f80(param_1);
  cVar1 = FUN_00c22850((int)param_1);
  FUN_00c22860(param_1,1);
  FUN_00c227f0(param_1,DAT_0169ef40,DAT_0169ef44,DAT_0169ef48);
  FUN_00c15150(param_1,0x2735294,'\x01');
  piVar2 = (int *)FUN_00cee330((int)(param_1 + 0xd));
  if (piVar2 != (int *)0x0) {
    fVar4 = FUN_00cee380((int)(param_1 + 0xd));
    if (fVar4 == (float10)0) {
      FUN_00b3d2b0();
      FUN_00ac79e0(piVar2);
    }
    else if (cVar1 == '\0') {
      FUN_00c23300(param_1,piVar2,-1);
    }
  }
  iVar6 = *(int *)(in_stack_00000018 + 4);
  if ((iVar6 != 0) && (piVar2 = *(int **)(iVar6 + 0x108), piVar2 != (int *)0x0)) {
    *(undefined4 *)(iVar6 + 0x108) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00d754b0(param_1,in_stack_00000018,(int *)0x0);
  iVar6 = *(int *)(in_stack_00000018 + 0x20);
  uVar5 = 0xd;
  pvVar3 = (void *)FUN_00c22f50((int)param_1);
  FUN_00c98750(pvVar3,uVar5,iVar6);
  uVar5 = 0xd;
  pvVar3 = (void *)FUN_00c22f50((int)param_1);
  FUN_00c97d40(pvVar3,uVar5);
  FUN_00d75450(in_stack_00000018);
  return;
}
#undef DAT_0169ef40
#undef DAT_0169ef44
#undef DAT_0169ef48
#define DAT_0169ef40 (*(undefined4 *)GIMG(0x169ef40))
#define DAT_0169ef44 (*(undefined4 *)GIMG(0x169ef44))
#define DAT_0169ef48 (*(undefined4 *)GIMG(0x169ef48))

// FUN_00d75870 @ 0x00d75870 (SporeApp(V2).c:1519161) [frame, vcall_this]
undefined4 FUN_00d75870(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  char cVar3;
  void *this;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float *pfVar7;
  float *pfVar8;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar8 = (float *)(param_2 + 0x10);
  pfVar7 = &local_18;
  this = (void *)FUN_00b3d350();
  FUN_00b815a0(this,pfVar7,pfVar8);
  fVar6 = FUN_00aff240(param_2);
  fVar1 = (float)fVar6;
  fVar2 = 1.0 / SQRT(local_10 * local_10 + local_18 * local_18 + local_14 * local_14 + 1e-08);
  local_c = fVar2 * local_18 * fVar1 + local_18;
  local_8 = local_14 * fVar2 * fVar1 + local_14;
  local_4 = fVar2 * local_10 * fVar1 + local_10;
  iVar4 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x68))((void *)((int)param_1 + 0xc0));
  iVar5 = 0xb;
  if (*(float *)(*(int *)((int)param_1 + 0xb20) + 0x590) == 0.0) {
    iVar5 = 2;
  }
  if ((*(float *)(iVar4 + 0x14) - *(float *)(iVar4 + 8)) * 2.0 < fVar1) {
    cVar3 = FUN_00c1ac70(param_1,&local_c,iVar5,0xffffffff,(float *)0x0,(undefined1 *)0x0,2.0);
    if (cVar3 == '\0') {
      return 0;
    }
  }
  return 1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d75c40 @ 0x00d75c40 (SporeApp(V2).c:1519286) [frame, vcall_this]
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
int FUN_00d75c40(void *param_1)
{
  GHIDRA_FRAME(0x428);
  short sVar1;
  char cVar2;
  int *piVar3;
  void *this;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int **ppiVar10;
  uint uVar11;
  float fVar12;
  float *pfVar13;
  char cVar14;
#define local_428 GHIDRA_FVAR(undefined4 *, 0x428)
#define fStack_424 GHIDRA_FVAR(float, 0x424)
#define iStack_420 GHIDRA_FVAR(int, 0x420)
#define iStack_41c GHIDRA_FVAR(int, 0x41c)
#define piStack_418 GHIDRA_FVAR(int *, 0x418)
#define piStack_414 GHIDRA_FVAR(int *, 0x414)
#define aiStack_400 GHIDRA_FARR(int, [256], 0x400)
  
  iVar5 = 0;
  if ((DAT_0158128c == (int *)0x0) ||
     (cVar2 = (**(code **)(*DAT_0158128c + 0x24))((void *)(DAT_0158128c), 0x2ffd8df3,&local_428), cVar2 == '\0')) {
    puVar8 = (undefined4 *)0x41200000;
  }
  else {
    sVar1 = *(short *)((int)local_428 + 0x12);
    if ((sVar1 == 0xd) || (puVar8 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_428 + 4) & 0x30) == 0) {
        puVar8 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_428);
      }
      else {
        puVar8 = *(undefined4 **)*local_428;
      }
    }
  }
  local_428 = puVar8;
  piVar3 = (int *)FUN_00bca2c0(*(int *)((int)param_1 + 0xb4c));
  if ((piVar3 == (int *)0x0) || (*piVar3 != 2)) {
    return 0;
  }
  fStack_424 = (float)piVar3[0xb];
  iStack_420 = piVar3[0xc];
  iStack_41c = piVar3[0xd];
  cVar2 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x58))((void *)((int)param_1 + 0xc0));
  if (cVar2 == '\0') {
    fVar7 = FUN_004e1c70(DAT_0158128c,0x8c8f9f71,30.0);
  }
  else {
    fVar7 = (float10)ghidra_p2f((void *)(local_428));
  }
  cVar14 = '\x01';
  pfVar13 = (float *)0x0;
  cVar2 = '\x01';
  piStack_418 = aiStack_400;
  fVar12 = (float)fVar7;
  ppiVar10 = &piStack_418;
  pfVar9 = &fStack_424;
  uVar11 = DAT_0158427c;
  piStack_414 = piStack_418;
  this = (void *)FUN_00b3d440();
  FUN_00b0a0c0(this,pfVar9,ppiVar10,uVar11,fVar12,cVar2,pfVar13,cVar14);
  piVar3 = piStack_418;
  if (piStack_418 == piStack_414) {
    if ((piStack_418 != (int *)0x0) && (piStack_418[-1] != 0)) {
      FUN_00f47380((int)piStack_418);
    }
    return 0;
  }
  do {
    iVar6 = *piVar3;
    if (*(int *)(iVar6 + 0x68) == 0) {
      if (iVar5 == 0) {
        iVar5 = iVar6;
      }
      uVar4 = FUN_00d75870(param_1,iVar6);
      if ((char)uVar4 != '\0') break;
    }
    piVar3 = piVar3 + 1;
    iVar6 = iVar5;
  } while (piVar3 != piStack_414);
  if ((piStack_418 != (int *)0x0) && (piStack_418[-1] != 0)) {
    FUN_00f47380((int)piStack_418);
  }
  return iVar6;
}
#undef local_428
#undef fStack_424
#undef iStack_420
#undef iStack_41c
#undef piStack_418
#undef piStack_414
#undef aiStack_400
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00d75e00 @ 0x00d75e00 (SporeApp(V2).c:1519381) [frame, vcall_this]
int FUN_00d75e00(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x120);
  float param_2 = (float)param_2_;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *this;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  int **ppiVar8;
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_100 GHIDRA_FARR(int, [64], 0x100)
  
  local_118 = local_100;
  ppiVar8 = &local_118;
  local_120 = 0;
  local_11c = 3.4028235e+38;
  local_114 = local_118;
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  this = (void *)FUN_00b3d440();
  FUN_00b06bd0(this,pfVar3,param_2,(int *)ppiVar8);
  piVar6 = local_118;
  piVar1 = local_118;
  piVar2 = local_114;
  iVar5 = 0;
  if (local_118 != local_114) {
    do {
      iVar5 = *piVar6;
      if (*(int *)(iVar5 + 0x108) == 0) {
        pfVar3 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
        pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
        fVar7 = (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) +
                (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
                (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3);
        if (fVar7 < local_11c) {
          local_120 = iVar5;
          local_11c = fVar7;
        }
      }
      piVar6 = piVar6 + 1;
      piVar1 = local_118;
      piVar2 = local_114;
      iVar5 = local_120;
    } while (piVar6 != local_114);
  }
  for (; piVar6 = local_114, piVar1 < local_114; piVar1 = piVar1 + 1) {
    local_114 = piVar2;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    piVar2 = local_114;
    local_114 = piVar6;
  }
  if ((local_118 != (int *)0x0) && (local_118[-1] != 0)) {
    local_114 = piVar2;
    FUN_00f47380((int)local_118);
  }
  return iVar5;
}
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_100

// FUN_00d75f40 @ 0x00d75f40 (SporeApp(V2).c:1519448) [vcall_this]
undefined4 FUN_00d75f40(int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)FUN_00d75e00((int)param_1,5.0);
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)(param_2 + 8);
    if ((((piVar2 == (int *)0x0) || ((char)piVar2[0x1f] != '\0')) || (piVar2[0x12] == 0)) ||
       (((int *)piVar2[0x1a] != (int *)0x0 && ((int *)piVar2[0x1a] != param_1)))) {
      FUN_00d754b0(param_1,param_2,(int *)0x0);
      piVar2 = (int *)FUN_00d75c40(param_1);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
    FUN_00d754b0(param_1,param_2,piVar2);
    uVar3 = FUN_00d75740((int)param_1,*(void **)(param_2 + 8));
    *(uint *)(param_2 + 0xc) = uVar3;
  }
  else {
    uVar3 = FUN_00d754b0(param_1,param_2,(int *)0x0);
    piVar1 = *(int **)(param_2 + 4);
    if (piVar2 != piVar1) {
      uVar3 = (**(code **)*piVar2)((void *)(piVar2));
      *(int **)(param_2 + 4) = piVar2;
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
