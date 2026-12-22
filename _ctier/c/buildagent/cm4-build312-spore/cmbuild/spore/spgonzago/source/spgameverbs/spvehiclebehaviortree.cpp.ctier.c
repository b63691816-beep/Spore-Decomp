/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00dc4d40 @ 0x00dc4d40 (SporeApp(V2).c:1550635) [frame, regvars, vcall_this]
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(undefined4 *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(undefined4 *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(undefined4 *)GIMG(0x169fa70))
uint FUN_00dc4d40(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  float *pfVar5;
  void *pvVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)((int)param_1 + 0xb1c);
  if (iVar1 == 0) {
    pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    pvVar6 = (void *)FUN_00b3d350();
    uVar2 = FUN_00b88590(pvVar6,pfVar5);
    pfVar5 = (float *)(**(code **)(*(int *)(param_2 + 0x120) + 0x2c))((void *)(param_2 + 0x120));
    pvVar6 = (void *)FUN_00b3d350();
    uVar3 = FUN_00b88590(pvVar6,pfVar5);
    return CONCAT31((int3)((uint)CONCAT22(extraout_var_00,uVar3) >> 8),
                    CONCAT22(extraout_var_00,uVar3) == CONCAT22(extraout_var,uVar2));
  }
  if (iVar1 == 1) {
    pfVar5 = (float *)FUN_00fa0e00(param_2);
    local_c = *pfVar5;
    local_8 = pfVar5[1];
    local_4 = pfVar5[2];
    if (((local_c != DAT_0169fa68) || (local_8 != DAT_0169fa6c)) ||
       (uVar4 = (uint)CONCAT21((short)((uint)pfVar5 >> 0x10),
                               (local_4 == DAT_0169fa70) << 6 |
                               (NAN(local_4) || NAN(DAT_0169fa70)) << 2 | 2U |
                               local_4 < DAT_0169fa70) << 8, local_4 != DAT_0169fa70)) {
      uVar4 = FUN_00c9e960(param_1,&local_c);
      return uVar4;
    }
  }
  else {
    uVar4 = iVar1 - 2;
    if (uVar4 == 0) {
      return 1;
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(float *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(float *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(float *)GIMG(0x169fa70))

// FUN_00dc4e20 @ 0x00dc4e20 (SporeApp(V2).c:1550686) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00dc4e20_ghidra(undefined4 param_1, int *param_2)
{
  uint in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_retaddr;
  
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x17f243b);
  if (piVar1 != (int *)0x0) {
    in_EAX = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    if ((char)in_EAX != '\0') return in_EAX & 0xffffff00;
  }
  in_EAX = FUN_008e7f80((int)param_2);
  if (in_EAX == 2) return in_EAX & 0xffffff00;
  iVar2 = (**(code **)(*unaff_retaddr + 0x10))((void *)(unaff_retaddr));
  iVar3 = (**(code **)(*param_2 + 0x10))((void *)(param_2));
  if (iVar3 == iVar2) {
    uVar4 = (**(code **)(*unaff_retaddr + 0x10))((void *)(unaff_retaddr));
    if (uVar4 != 0xffffffff) return uVar4 & 0xffffff00;
  }
  iVar2 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x403df5f);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar4 = (**(code **)(*(int *)(iVar2 + 0x108) + 0x10))((void *)(iVar2 + 0x108));
    if ((uVar4 == 0xffffffff) || (100.0 <= *(float *)(iVar2 + 0x224))) {
      return uVar4 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}

// FUN_00dc4ed0 @ 0x00dc4ed0 (SporeApp(V2).c:1550727) [code_label, vcall_this]
void FUN_00dc4ed0(float *param_1, float *param_2, int param_3, int *param_4)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  int iVar2;
  bool bVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar2 = param_3;
  bVar3 = *(int *)(param_3 + 0xb1c) == 2;
  GHIDRA_PART(uchar, param_3, 0) = false;
  if (param_4 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_4 + 0xb8))((void *)(param_4), &LAB_0137e8e0);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb1c) == 2)) {
      GHIDRA_PART(uchar, param_3, 0) = true;
    }
  }
  if (bVar3 != GHIDRA_PART(uchar, param_3, 0)) {
    if (!bVar3) {
      iVar2 = iVar1;
    }
    fVar4 = FUN_00c9eb80(iVar2);
    if (*param_2 <= (float)fVar4) {
      *param_2 = 10.0;
      *param_1 = 0.0;
      return;
    }
    fVar5 = (float10)*param_2;
    fVar4 = SQRT(fVar5 * fVar5 - fVar4 * fVar4);
    *param_2 = (float)fVar4;
    if (fVar4 < (float10)*param_1) {
      *param_1 = (float)fVar4;
    }
  }
  return;
}

// SP_VehicleTree_AttackUnitOrder_Tick @ 0x00dc4f90 (SporeApp(V2).c:1550770) [vcall_this]
undefined4 SP_VehicleTree_AttackUnitOrder_Tick(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = FUN_00ca71d0((int)param_1);
  if ((int *)*piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), &PTR_LAB_013f94d4);
    if (piVar1 != (int *)0x0) {
      if (param_1 == (void *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)param_1 + 0x508;
      }
      uVar2 = FUN_00dc4e20(iVar3,piVar1);
      if ((char)uVar2 != '\0') {
        iVar3 = (**(code **)(*(int *)((int)param_1 + 0x34) + 0x50))((void *)((int)param_1 + 0x34));
        if ((char)iVar3 != '\0') {
          iVar3 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
          *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x800;
        }
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      FUN_00ca7250(param_1,"(2) Invalid target.");
      uVar4 = FUN_00caa900((int)param_1);
      return uVar4 & 0xffffff00;
    }
  }
  FUN_00ca7250(param_1,"(1) No target.");
  uVar4 = FUN_00caa900((int)param_1);
  return uVar4 & 0xffffff00;
}

// FUN_00dc5050 @ 0x00dc5050 (SporeApp(V2).c:1550809) [ci_lift, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(undefined4 *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(undefined4 *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(undefined4 *)GIMG(0x169fa70))
undefined4 FUN_00dc5050_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float *pfVar2;
  void *this;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = *(int *)((int)param_1 + 0xb1c);
  if (iVar4 == 1) {
    pfVar1 = (float *)FUN_00fa0e00((int)param_2);
    local_c = *pfVar1;
    local_8 = pfVar1[1];
    local_4 = pfVar1[2];
    if (((local_c == DAT_0169fa68) && (local_8 == DAT_0169fa6c)) && (local_4 == DAT_0169fa70)) {
      return GHIDRA_UNKNOWN_RET;
    }
    fVar3 = 8.0;
    (**(code **)(*(int *)((int)param_1 + 0x34) + 0xe8))((void *)((int)param_1 + 0x34), &local_c,0x40800000);
  }
  else {
    pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    pfVar1 = &local_c;
    this = (void *)(**(code **)(*param_2 + 0x6c))((void *)(param_2));
    FUN_00bec660(this,pfVar1,pfVar2,iVar4);
    if (((local_c == DAT_0169fa68) && (local_8 == DAT_0169fa6c)) && (local_4 == DAT_0169fa70)) {
      return GHIDRA_UNKNOWN_RET;
    }
    fVar3 = 8.0;
    (**(code **)(*(int *)((int)param_1 + 0x34) + 0xe8))((void *)((int)param_1 + 0x34), &local_c,0x40800000);
  }
  return (undefined4)FUN_00c9fb40(param_1,fVar3,unaff_EDI,unaff_ESI,0x40800000,0x41000000);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(float *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(float *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(float *)GIMG(0x169fa70))

// FUN_00dc51c0 @ 0x00dc51c0 (SporeApp(V2).c:1550852) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(undefined4 *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(undefined4 *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(undefined4 *)GIMG(0x169fa70))
void FUN_00dc51c0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x38);
  void *this;
  float *pfVar1;
  void *pvVar2;
  undefined4 uVar3;
  float unaff_ESI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this = param_1;
  if (*(int *)((int)param_1 + 0xb1c) == 1) {
    pfVar1 = (float *)FUN_00fa0e00((int)param_2);
    local_24 = *pfVar1;
    local_20 = pfVar1[1];
    local_1c = pfVar1[2];
    if (((local_24 == DAT_0169fa68) && (local_20 == DAT_0169fa6c)) && (local_1c == DAT_0169fa70)) {
      return;
    }
    param_1 = (void *)0x41a00000;
    do {
      pfVar1 = (float *)FUN_00bd9480(param_2,local_18);
      fVar5 = local_24 - *pfVar1;
      fVar6 = local_20 - pfVar1[1];
      fVar7 = local_1c - pfVar1[2];
      local_38 = fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 + 1e-08;
      local_34 = SQRT(local_38);
      pfVar1 = &local_30;
      pfVar8 = local_c;
      fVar4 = 1.0 / local_34;
      local_2c = local_20 + fVar4 * fVar6 * ghidra_p2f((void *)(param_1));
      local_30 = fVar4 * fVar5 * ghidra_p2f((void *)(param_1)) + local_24;
      local_28 = local_1c + fVar4 * fVar7 * ghidra_p2f((void *)(param_1));
      pvVar2 = (void *)FUN_00b3d350();
      pfVar1 = (float *)FUN_00b81630(pvVar2,pfVar8,pfVar1);
      local_30 = *pfVar1;
      param_1 = (void *)ghidra_f2p((ghidra_p2f((void *)(param_1)) - 2.0));
      local_2c = pfVar1[1];
      local_28 = pfVar1[2];
      pfVar1 = &local_30;
      pvVar2 = (void *)FUN_00b3d350();
      uVar3 = FUN_00b7e3e0(pvVar2,pfVar1);
      if ((char)uVar3 != '\0') break;
    } while (0.0 < ghidra_p2f((void *)(param_1)));
  }
  else {
    iVar9 = 5;
    pfVar1 = &local_30;
    pvVar2 = (void *)(**(code **)(*param_2 + 0x6c))((void *)(param_2));
    FUN_00bec2d0(pvVar2,pfVar1,iVar9);
    pfVar1 = (float *)FUN_00bd9480(param_2,local_c);
    fVar6 = local_2c - pfVar1[1];
    fVar5 = local_30 - *pfVar1;
    fVar7 = local_28 - pfVar1[2];
    pfVar1 = &local_30;
    pfVar8 = local_c;
    fVar4 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
    local_30 = fVar4 * fVar5 * 20.0 + local_30;
    local_2c = local_2c + fVar4 * fVar6 * 20.0;
    local_28 = local_28 + fVar4 * fVar7 * 20.0;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = (float *)FUN_00b815a0(pvVar2,pfVar8,pfVar1);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
  }
  (**(code **)(*(int *)((int)this + 0x34) + 0xe8))((void *)((int)this + 0x34), &local_30,0x40800000,0x41000000);
  FUN_00c9fb40(this,unaff_ESI,local_38,local_34,0x40800000,0x41000000);
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(float *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(float *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(float *)GIMG(0x169fa70))

// FUN_00dc54e0 @ 0x00dc54e0 (SporeApp(V2).c:1550940) [code_label, vcall_this]
float10 FUN_00dc54e0(int param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  piVar4 = (int *)FUN_00c9fee0(param_1);
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x17f243b);
    if (piVar5 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      if (cVar3 != '\0') return (float10)0;
    }
    if ((*(byte *)(param_1 + 0x2a4) & 6) == 0) {
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      fVar12 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar2 = pfVar6[2];
      pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      fVar9 = *pfVar6 - fVar12;
      fVar10 = pfVar6[1] - fVar1;
      fVar11 = pfVar6[2] - fVar2;
      fVar9 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
      fVar8 = FUN_00bfc400((int *)(param_1 + 0x508));
      iVar7 = FUN_00c41ec0(param_1 + 0x34);
      if (*(int *)(iVar7 + 0x5c) == 0) {
        fVar12 = -1.0;
      }
      else {
        pfVar6 = (float *)FUN_00c421f0(param_1 + 0x34);
        fVar12 = *pfVar6 - fVar12;
        fVar1 = pfVar6[1] - fVar1;
        fVar2 = pfVar6[2] - fVar2;
        fVar12 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar12 * fVar12);
      }
      if ((((float)fVar8 < fVar9) && (((float)fVar8 < fVar12 || (fVar12 == -1.0)))) ||
         ((fVar9 < 16.0 && ((fVar12 < 16.0 || (fVar12 == -1.0)))))) {
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00dc57a0 @ 0x00dc57a0 (SporeApp(V2).c:1550997) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00dc57a0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffc8;
  int *piVar1;
  int *this;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  void *this_00;
  float *extraout_EAX;
  undefined4 uVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float fVar9;
  float *in_stack_00000018;
  float in_stack_00000020;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [16], 0x28)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  fVar9 = param_1;
  piVar3 = (int *)FUN_00c9f3d0((int)param_1);
  pfVar4 = (float *)0x0;
  if ((piVar3 != (int *)0x0) &&
     (pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), (char)pfVar4 == '\0')) {
    fVar2 = *(float *)((int)param_1 + 0x540);
    this = (int *)((int)param_1 + 0x508);
    pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0x508) + 0x58))((void *)((int)param_1 + 0x508));
    if ((float10)fVar2 < extraout_ST0) {
      pfVar5 = (float *)(**(code **)(*this + 0x10))((void *)(this));
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      if (pfVar4 == pfVar5) {
        piVar1 = (int *)((int)param_1 + 0x34);
        pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        pfVar4 = (float *)FUN_00bd9480(piVar3,&fStack_30);
        if (SQRT((pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                 (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                 (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5)) <= 120.0) {
          fVar2 = *(float *)((int)param_1 + 0x540);
          fVar8 = (float10)(**(code **)(*this + 0x58))((void *)(this));
          param_1 = (float)(fVar8 * (float10)in_stack_00000020 * (float10)0.01 + (float10)fVar2);
          fVar8 = (float10)(**(code **)(*this + 0x58))((void *)(this));
          if (fVar8 < (float10)param_1) {
            fVar8 = (float10)(**(code **)(*this + 0x58))((void *)(this));
            param_1 = (float)fVar8;
            iVar6 = (**(code **)(*this + 0x10))((void *)(this));
            this_00 = (void *)FUN_00b3d300();
            piVar3 = FUN_00b25f40(this_00,iVar6);
            *(undefined1 *)((int)piVar3 + 0x431) = 1;
          }
          pfVar4 = (float *)FUN_00f924e0(this,param_1);
          if ((*(char *)((int)fVar9 + 0xbcf) != '\0') &&
             (fVar8 = FUN_00bfc490(this), pfVar4 = extraout_EAX, (float10)0.75 < fVar8)) {
            *(undefined1 *)((int)fVar9 + 0xbcf) = 0;
          }
          if (*in_stack_00000018 <= 0.0) {
            piVar3 = (int *)FUN_00b3d240();
            iVar6 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), auStack_18);
            fStack_30 = (*(float *)(iVar6 + 0x10) + *(float *)(iVar6 + 4)) * 0.5;
            fStack_2c = (*(float *)(iVar6 + 0x14) + *(float *)(iVar6 + 8)) * 0.5;
            iVar6 = *piVar3;
            uVar7 = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_28);
            pfVar4 = (float *)(**(code **)(iVar6 + 0x60))(0x498da10,&stack0xffffffc8,uVar7);
            fVar9 = *in_stack_00000018;
            do {
              fVar9 = fVar9 + 1.5;
            } while (fVar9 <= 0.0);
            *in_stack_00000018 = fVar9;
          }
          *in_stack_00000018 = *in_stack_00000018 - in_stack_00000020;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)pfVar4 >> 8),1);
}
#undef fStack_30
#undef fStack_2c
#undef auStack_28
#undef auStack_18

// FUN_00dc6530 @ 0x00dc6530 (SporeApp(V2).c:1551256) [vcall_this]
void FUN_00dc6530(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    piVar1 = (int *)FUN_00b3d240();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x9c));
    piVar1 = *(int **)(param_1 + 0x9c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      FUN_00a05270(piVar1);
    }
  }
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 0);
    piVar1 = *(int **)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0xa4) = 0;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dc65a0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00dc67d0 @ 0x00dc67d0 (SporeApp(V2).c:1551420) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00dc67d0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00dc6989();
  extern uint LAB_0137e8e0();
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  void *pvVar9;
  int *this;
  undefined3 extraout_var;
  int *unaff_EBP;
  undefined4 unaff_retaddr;
  int *piVar10;
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0x142;
  }
  uVar2 = FUN_00dc4e20(piVar3,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (param_2 == (int *)0x0) {
    return uVar2 & 0xffffff00;
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x17f243b);
  uVar2 = 0;
  if (piVar3 == (int *)0x0) return uVar2 & 0xffffff00;
  iVar4 = (**(code **)(param_1[0x142] + 0x10))((void *)(param_1 + 0x142));
  uVar5 = FUN_00bfcc40(param_2,iVar4);
  piVar10 = (int *)CONCAT31((int3)((uint)unaff_retaddr >> 8),(char)uVar5);
  piVar6 = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), &LAB_0137e8e0);
  piVar7 = piVar3;
  if (piVar6 != (int *)0x0) {
    if (((char)param_2 != '\0') && (cStack_4 == '\0')) return (uint)piVar6 & 0xffffff00;
    if (param_1 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      piVar6 = (int *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      if (piVar6 != piVar7) return (uint)piVar6 & 0xffffff00;
    }
    uVar5 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar9 = (void *)FUN_00b3d2c0();
    piVar6 = (int *)FUN_00d00a70(pvVar9,uVar8,uVar5,1);
    if (((int)piVar6 < 2) || (piVar7 = unaff_EBP, cStack_4 != '\0')) goto LAB_00dc6989;
  }
  this = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x436f315);
  if (this != (int *)0x0) {
    piVar6 = this;
    if (((param_1[0x2c8] == 1) && (piVar6 = (int *)FUN_00bd3550(this,param_1), (char)piVar6 != '\0')
        ) || ((cStack_8 = (char)piVar3, (char)param_1 != '\0' && (cStack_8 == '\0'))))
    return (uint)piVar6 & 0xffffff00;
    if (piVar10 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
      piVar6 = (int *)(**(code **)(*this + 0x4c))((void *)(this));
      if (piVar6 != piVar3) return (uint)piVar6 & 0xffffff00;
    }
    uVar5 = (**(code **)(*piVar7 + 0x4c))((void *)(piVar7));
    uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar9 = (void *)FUN_00b3d2c0();
    bVar1 = FUN_00ae2e20(pvVar9,uVar8,uVar5);
    piVar6 = (int *)CONCAT31(extraout_var,bVar1);
    if ((bVar1) || (cStack_8 != '\0')) goto LAB_00dc6989;
  }
  iVar4 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), 0xce9f6639);
  piVar6 = (int *)0x0;
  if ((iVar4 != 0) &&
     (((piVar6 = (int *)FUN_00c0c0e0(iVar4), (char)piVar6 != '\0' && ((char)param_1 == '\0')) &&
      ((char)unaff_EBP != '\0')))) {
LAB_00dc6989: ;
    return CONCAT31((int3)((uint)piVar6 >> 8),1);
  }
  return (uint)piVar6 & 0xffffff00;
}
#undef cStack_8
#undef cStack_4

// FUN_00dc69a0 @ 0x00dc69a0 (SporeApp(V2).c:1551507) [ci_lift, regvars, vcall_this]
int * FUN_00dc69a0_ghidra(int *param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char in_stack_00000014;
  
  puVar3 = (undefined4 *)FUN_00c9e860((int)param_1);
  puVar5 = (undefined4 *)*puVar3;
  puVar3 = (undefined4 *)puVar3[1];
  while( true ) {
    if (puVar5 == puVar3) {
      return (int *)0x0;
    }
    piVar1 = (int *)*puVar5;
    uVar4 = FUN_00dc67d0(param_1,piVar1);
    if (((char)uVar4 != '\0') &&
       ((in_stack_00000014 == '\0' ||
        (cVar2 = (**(code **)(param_1[0x142] + 0x40))((void *)(param_1 + 0x142), piVar1), cVar2 != '\0')))) break;
    puVar5 = puVar5 + 1;
  }
  return piVar1;
}

// FUN_00dc6a20 @ 0x00dc6a20 (SporeApp(V2).c:1551536) [vcall_this]
#undef DAT_016a0058
#define DAT_016a0058 (*(undefined4 *)GIMG(0x16a0058))
void FUN_00dc6a20(void)
{
  void *this;
  int *piVar1;
  
  if (DAT_016a0058 != DAT_016a005c) {
    do {
      piVar1 = (int *)DAT_016a005c[-1];
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar1);
      DAT_016a005c = DAT_016a005c + -1;
      if ((int *)*DAT_016a005c != (int *)0x0) {
        (**(code **)(*(int *)*DAT_016a005c + 4))((void *)(*DAT_016a005c));
      }
    } while (DAT_016a0058 != DAT_016a005c);
  }
  return;
}
#undef DAT_016a0058
#define DAT_016a0058 (*(int * *)GIMG(0x16a0058))

// FUN_00dc7390 @ 0x00dc7390 (SporeApp(V2).c:1551632) [ci_lift, regvars, vcall_this]
undefined4 FUN_00dc7390_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *extraout_EAX;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xaf0) + 8),0x2000,0);
  if ((puVar1 != (uint *)0x0) &&
     (1.5258789e-05 < (float)puVar1[2] || (float)puVar1[2] == 1.5258789e-05)) {
    piVar2 = (int *)FUN_00c9fee0(param_1);
    if (((piVar2 == (int *)0x0) ||
        (iVar3 = (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), &PTR_LAB_013f94d4), iVar3 == 0)) ||
       (piVar2 = (int *)FUN_008e7f80(iVar3), piVar2 == (int *)0x2)) {
      piVar4 = (int *)(**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
      piVar2 = (int *)FUN_00c420d0(param_1 + 0x34);
      piVar9 = (int *)*piVar2;
      piVar2 = (int *)piVar2[1];
      if (piVar9 != piVar2) {
        piVar8 = (int *)0x0;
        do {
          if ((int *)*piVar9 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), 0x17f243b);
          }
          piVar5 = (int *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
          if (((char)piVar5 == '\0') && ((int *)*piVar9 != (int *)0x0)) {
            piVar6 = (int *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), &PTR_LAB_013f94d4);
            piVar5 = (int *)0x0;
            if (((piVar6 != (int *)0x0) &&
                (piVar5 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6)), piVar5 == piVar4)) &&
               ((piVar8 == (int *)0x0 ||
                (fVar10 = FUN_009360d0((int *)&DAT_01601760), piVar5 = extraout_EAX,
                fVar10 < (float10)0.5)))) {
              piVar8 = piVar6;
            }
          }
          piVar9 = piVar9 + 1;
        } while (piVar9 != piVar2);
        piVar2 = piVar5;
        if (piVar8 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar8 + 8))((void *)(piVar8));
          piVar9 = *(int **)(param_1 + 0xb7c);
          piVar2 = piVar4;
          if (piVar4 != piVar9) {
            if (piVar4 != (int *)0x0) {
              piVar2 = (int *)(**(code **)(*piVar4 + 0xbc))((void *)(piVar4));
            }
            *(int **)(param_1 + 0xb7c) = piVar4;
            if (piVar9 != (int *)0x0) {
              piVar2 = (int *)(**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
            }
          }
        }
      }
    }
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  uVar7 = (**(code **)(*(int *)(param_1 + 0x508) + 0x50))((void *)(param_1 + 0x508), 0);
  return uVar7 & 0xffffff00;
}

// FUN_00dc7540 @ 0x00dc7540 (SporeApp(V2).c:1551706) [ci_lift, vcall_unknown_this]
void FUN_00dc7540_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  
  if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + -4);
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar1);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -4;
      if ((int *)**(int **)(param_1 + 0x14) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)(param_1 + 0x14) + 4))();
      }
    } while (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14));
  }
  return;
}

// FUN_00dc7590 @ 0x00dc7590 (SporeApp(V2).c:1551728) [ci_lift, code_label, frame, partial_var, vcall_unknown_this]
void FUN_00dc7590_ghidra(int *param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  extern uint LAB_0137e8e0();
  float fVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  void *this;
  int iVar5;
  undefined4 uVar6;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3 != '\0') {
    FUN_00afafd0(param_2);
  }
  if (*param_1 != param_1[1]) {
    pfVar2 = (float *)(**(code **)(*(int *)param_1[0x18] + 0x2c))();
    fStack_c = *pfVar2;
    fStack_8 = pfVar2[1];
    fStack_4 = pfVar2[2];
    if (*(int **)*param_1 == (int *)0x0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)(**(code **)(**(int **)*param_1 + 0xb8))(&LAB_0137e8e0);
    }
    iVar4 = (*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x50)) / 0x18;
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        fStack_18 = *(float *)(*(int *)(param_2 + 0x50) + 0xc + iVar5);
        this = (void *)(*(int *)(param_2 + 0x50) + iVar5);
        fStack_14 = *(float *)((int)this + 0x10);
        fStack_10 = *(float *)((int)this + 0x14);
        uVar3 = FUN_00c9e960(param_3,&fStack_18);
        if ((char)uVar3 == '\0') {
          uVar6 = 1;
LAB_00dc76b9: ;
          FUN_00afa070(this,uVar6);
        }
        else {
          fVar1 = SQRT((fStack_4 - fStack_10) * (fStack_4 - fStack_10) +
                       (fStack_8 - fStack_14) * (fStack_8 - fStack_14) +
                       (fStack_c - fStack_18) * (fStack_c - fStack_18));
          if (((float)param_1[0x20] < fVar1) || (fVar1 < (float)param_1[0x1f])) {
            uVar6 = 2;
            goto LAB_00dc76b9;
          }
        }
        iVar5 = iVar5 + 0x18;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dc77d0 @ 0x00dc77d0 (SporeApp(V2).c:1551845) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int * FUN_00dc77d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar6 = FUN_00c9f1c0(param_1);
  if (*(int **)(iVar6 + 0x4c4) == (int *)0xffffffff) {
    return (int *)0x0;
  }
  iVar10 = 0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00f40d00(*(void **)(DAT_016c7aa4 + 0x74),*(int **)(iVar6 + 0x4c4),(int *)&local_14);
  if (local_14 != local_10) {
    pfVar7 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    iVar6 = (int)local_10 - (int)local_14 >> 2;
    piVar11 = (int *)0x0;
    fStack_24 = 3.4028235e+38;
    piVar9 = local_14;
    piVar8 = local_14;
    piVar4 = local_10;
    if (0 < iVar6) {
      do {
        if (((int *)piVar9[iVar10] != (int *)0x0) &&
           (piVar8 = (int *)(**(code **)(*(int *)piVar9[iVar10] + 0xc))(0x1186577),
           piVar9 = local_14, piVar8 != (int *)0x0)) {
          pfVar7 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          fVar12 = (pfVar7[1] - fVar2) * (pfVar7[1] - fVar2) +
                   (pfVar7[2] - fVar3) * (pfVar7[2] - fVar3) + (*pfVar7 - fVar1) * (*pfVar7 - fVar1)
          ;
          piVar9 = local_14;
          if (fVar12 < fStack_24) {
            piVar11 = piVar8;
            fStack_24 = fVar12;
          }
        }
        iVar10 = iVar10 + 1;
        piVar8 = piVar9;
        piVar4 = local_10;
      } while (iVar10 < iVar6);
    }
    for (; piVar5 = local_10, piVar9 < local_10; piVar9 = piVar9 + 1) {
      local_10 = piVar4;
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
      }
      piVar8 = local_14;
      piVar4 = local_10;
      local_10 = piVar5;
    }
    if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
      local_10 = piVar4;
      FUN_00f47380((int)piVar8);
    }
    return piVar11;
  }
  FUN_00ae6970((int *)&local_14);
  return (int *)0x0;
}
#undef fStack_24
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00dc7d70 @ 0x00dc7d70 (SporeApp(V2).c:1552103)
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
undefined4 * FUN_00dc7d70(undefined4 *param_1)
{
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0147c460;
  param_1[2] = &PTR_FUN_0147c43c;
  DAT_01699ab8 = param_1;
  FUN_00b5b6f0(param_1);
  *param_1 = &PTR_FUN_0147c4d0;
  param_1[2] = &PTR_FUN_0147c4ac;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return param_1;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00dc7e00 @ 0x00dc7e00 (SporeApp(V2).c:1552127) [vcall_this]
void FUN_00dc7e00(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  SP_tVehicleOrders_operator((void *)((int)this + 100),param_1);
  iVar2 = FUN_00b3d290();
  uVar3 = FUN_00ac15e0(iVar2);
  *(undefined4 *)((int)this + 0x90) = uVar3;
  if ((int *)*param_1 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x3d5c477);
  }
  piVar1 = *(int **)((int)this + 0x94);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x94) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0x98) = param_1[5];
  FUN_00bdf6d0(*(void **)((int)this + 0x94),*(int *)((int)this + 0x78));
  piVar4 = *(int **)((int)this + 0x9c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x9c) = 0;
    FUN_00a05270(piVar4);
  }
  *(undefined1 *)((int)this + 0xac) = 0;
  return;
}

// FUN_00dc8c00 @ 0x00dc8c00 (SporeApp(V2).c:1552258) [frame, vcall_this]
void FUN_00dc8c00(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_c = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  FUN_00eb62c0((void *)((int)this + 0x34),local_8,(uint *)&local_c);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00dc8f30 @ 0x00dc8f30 (SporeApp(V2).c:1552428) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_0169fa3c
#undef _DAT_0169fa50
#undef _DAT_0169fa5c
#define _DAT_0169fa3c (*(undefined4 *)GIMG(0x169fa3c))
#define _DAT_0169fa50 (*(undefined4 *)GIMG(0x169fa50))
#define _DAT_0169fa5c (*(undefined4 *)GIMG(0x169fa5c))
undefined4 FUN_00dc8f30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00dc93f4();
  extern uint LAB_0137e8e0();
  extern uint LAB_013c5940();
  extern uint LAB_013c5970();
  undefined4 stack0xffffff08;
  undefined4 stack0xffffff18;
  int *piVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  float *pfVar8;
  void *pvVar9;
  undefined4 uVar10;
  uint uVar11;
  float unaff_EBX;
  float unaff_EBP;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  float fVar18;
  int iVar19;
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define iStack_ac GHIDRA_FVAR(int, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [3], 0x88)
#define auStack_7c GHIDRA_FARR(undefined4, [20], 0x7c)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pfStack_10 GHIDRA_FVAR(float *, 0x10)
  
  piVar1 = (int *)((int)param_1 + 0x34);
  fVar13 = (float10)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x74))((void *)((int)param_1 + 0x34));
  fStack_a8 = (float)fVar13;
  FUN_00c9e8a0(param_1,&fStack_d0,&fStack_90,&fStack_a4);
  if ((_DAT_0169fa5c & 1) == 0) {
    _DAT_0169fa5c = _DAT_0169fa5c | 1;
    DAT_0169fa48 = (int *)0x0;
    DAT_0169fa4c = (int *)0x0;
    _DAT_0169fa50 = 0;
    _atexit((_func_4879 *)&LAB_013c5970);
  }
  piVar7 = (int *)FUN_00b3d240();
  (**(code **)(*piVar7 + 0x48))((void *)(piVar7), &fStack_d0,fStack_a4,&DAT_0169fa48,0);
  FUN_00afba10(auStack_7c);
  pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  if (SQRT((unaff_EBX - pfVar8[1]) * (unaff_EBX - pfVar8[1]) +
           (fStack_e0 - pfVar8[2]) * (fStack_e0 - pfVar8[2]) +
           (unaff_EBP - *pfVar8) * (unaff_EBP - *pfVar8)) <= 0.1) {
    pfVar8 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &fStack_b8);
  }
  else {
    pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar16 = unaff_EBP - *pfVar8;
    fVar15 = fStack_e0 - pfVar8[2];
    fVar14 = unaff_EBX - pfVar8[1];
    pfVar8 = &fStack_cc;
    fVar18 = 1.0 / SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16 + 1e-08);
    fStack_cc = fVar18 * fVar16;
    fStack_c8 = fVar14 * fVar18;
    fStack_c4 = fVar15 * fVar18;
  }
  fStack_94 = *pfVar8;
  fStack_90 = pfVar8[1];
  fStack_8c = pfVar8[2];
  fVar13 = FUN_00c9eb80((int)param_1);
  FUN_00af9cf0(auStack_7c,(undefined4 *)&stack0xffffff18,uStack_bc,&fStack_94,(float)fVar13);
  FUN_00afef10(auStack_7c,0,fStack_c0);
  if ((_DAT_0169fa5c & 2) == 0) {
    _DAT_0169fa5c = _DAT_0169fa5c | 2;
    DAT_0169fa34 = 0;
    DAT_0169fa38 = 0;
    _DAT_0169fa3c = 0;
    _atexit((_func_4879 *)&LAB_013c5940);
  }
  piVar7 = &DAT_0169fa34;
  pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  FUN_00afeff0(auStack_7c,pfVar8,piVar7);
  if (DAT_0169fa32 != '\0') {
    sys_gui();
  }
  iVar12 = DAT_0169fa38 - DAT_0169fa34 >> 2;
  iVar19 = 0;
  iStack_ac = iVar12;
  if (iVar12 < 1) {
LAB_00dc93f4: ;
    FUN_00b48e40(&DAT_0169fa48,DAT_0169fa48,DAT_0169fa4c);
    uVar11 = FUN_00afbad0((int)auStack_7c);
    return uVar11 & 0xffffff00;
  }
while (true) {
    iVar2 = *(int *)(DAT_0169fa34 + iVar19 * 4);
    fVar18 = *(float *)(iStack_2c + 0xc + iVar2 * 0x18);
    iVar2 = iStack_2c + 0xc + iVar2 * 0x18;
    fVar14 = *(float *)(iVar2 + 4);
    fStack_a0 = fVar18 - unaff_EBP;
    fVar15 = *(float *)(iVar2 + 8);
    fStack_9c = fVar14 - unaff_EBX;
    fStack_98 = fVar15 - fStack_e0;
    if ((fStack_a8 <= SQRT(fStack_9c * fStack_9c + fStack_98 * fStack_98 + fStack_a0 * fStack_a0)) &&
       (cVar6 = FUN_00c9e940(param_1,(float *)&stack0xffffff08), piVar1 = DAT_0169fa4c, cVar6 != '\0')
       ) {
      piVar7 = DAT_0169fa48;
      if (DAT_0169fa48 != DAT_0169fa4c) {
        do {
          piVar3 = (int *)*piVar7;
          if ((piVar3 != (int *)0x0) &&
             (pvVar9 = (void *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), &LAB_0137e8e0), pvVar9 != (void *)0x0)) {
            FUN_00c9fdc0(pvVar9,&fStack_d8);
            fVar13 = FUN_00c9eb80((int)pvVar9);
            fStack_b0 = (float)fVar13;
            pfVar8 = &fStack_d8;
            pfVar17 = afStack_88;
            fStack_a4 = 1.0 / SQRT(fStack_d4 * fStack_d4 +
                                   fStack_d0 * fStack_d0 + fStack_d8 * fStack_d8 + 1e-08);
            fStack_b8 = fStack_a4 * fStack_d8 * fStack_b0;
            fStack_b4 = fStack_d4 * fStack_a4 * fStack_b0;
            fStack_b0 = fStack_d0 * fStack_a4 * fStack_b0;
            pvVar9 = (void *)FUN_00b3d350();
            pfVar8 = (float *)FUN_00b81630(pvVar9,pfVar17,pfVar8);
            fStack_d0 = pfVar8[2] + fStack_b0;
            fStack_d4 = pfVar8[1] + fStack_b4;
            fStack_d8 = *pfVar8 + fStack_b8;
            fStack_c4 = fStack_d0 - fVar15;
            fStack_c8 = fStack_d4 - fVar14;
            fVar16 = fStack_c4 * fStack_c4;
            fStack_cc = fStack_d8 - fVar18;
            fVar5 = fStack_c8 * fStack_c8;
            fVar4 = fStack_cc * fStack_cc;
            fVar13 = (float10)(**(code **)(*piVar3 + 0x70))((void *)(piVar3));
            if ((float10)SQRT(fVar4 + fVar5 + fVar16) < fVar13 + (float10)fStack_c0)
            goto LAB_00dc93d4;
          }
          piVar7 = piVar7 + 1;
          if (piVar7 == piVar1) break;
        } while( true );
      }
      goto LAB_00dc9389;
    }
    goto LAB_00dc93e7;
  LAB_00dc93d4: ;
    param_1 = pvStack_14;
    iVar12 = iStack_ac;
    if (piVar7 == piVar1) {
  LAB_00dc9389: ;
      *pfStack_10 = fVar18;
      pfStack_10[1] = fVar14;
      pfStack_10[2] = fVar15;
      FUN_00b48e40(&DAT_0169fa48,DAT_0169fa48,DAT_0169fa4c);
      uVar10 = FUN_00afbad0((int)auStack_7c);
      return CONCAT31((int3)((uint)uVar10 >> 8),1);
    }
  LAB_00dc93e7: ;
    iVar19 = iVar19 + 1;
    if (iVar12 <= iVar19) goto LAB_00dc93f4;
}
}
#undef fStack_e0
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef uStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef iStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef afStack_88
#undef auStack_7c
#undef iStack_2c
#undef pvStack_14
#undef pfStack_10
#undef _DAT_0169fa3c
#undef _DAT_0169fa50
#undef _DAT_0169fa5c

// FUN_00dc9430 @ 0x00dc9430 (SporeApp(V2).c:1552608) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00dc9430_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0137e8e0();
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  longlong lVar13;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar3 = FUN_00c9e9d0((int)param_1);
  cVar2 = FUN_00feba90(iVar3);
  if (cVar2 != '\0') {
    lVar13 = FUN_00bc3190(iVar3);
    if (((int)((ulonglong)lVar13 >> 0x20) == 0) && ((uint)lVar13 < 0xfb)) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  uVar4 = FUN_00dc8f30(param_1);
  if ((char)uVar4 == '\0') {
    FUN_00bc3130(iVar3);
    if ((*(byte *)((int)param_1 + 0x2a4) & 2) != 0) {
      FUN_00c9fdc0(param_1,&local_18);
      puVar5 = (undefined4 *)FUN_00c420d0((int)param_1 + 0x34);
      piVar1 = (int *)puVar5[1];
      for (piVar7 = (int *)*puVar5; piVar7 != piVar1; piVar7 = piVar7 + 1) {
        if (((int *)*piVar7 != (int *)0x0) &&
           (iVar3 = (**(code **)(*(int *)*piVar7 + 0xb8))((void *)(*piVar7), &LAB_0137e8e0), iVar3 != 0)) {
          pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
          fVar12 = pfVar6[2] - fStack_10;
          fVar11 = pfVar6[1] - fStack_14;
          fVar10 = *pfVar6 - local_18;
          fVar8 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
          fVar9 = (float10)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x74))((void *)((int)param_1 + 0x34));
          if ((float10)SQRT(fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12) <
              fVar9 + (float10)(float)fVar8) {
            FUN_00c9eea0(iVar3);
          }
        }
      }
    }
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00bc3110(iVar3);
  iVar3 = FUN_00c41ec0((int)param_1 + 0x34);
  (**(code **)(*(int *)((int)param_1 + 0x34) + 0xe4))((void *)((int)param_1 + 0x34), local_c,*(undefined4 *)(iVar3 + 0x20));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef local_c

// FUN_00dc95b0 @ 0x00dc95b0 (SporeApp(V2).c:1552670)
undefined4 FUN_00dc95b0(void *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)param_1 + 0x2a4);
  if ((uVar2 & 2) != 0) {
    uVar1 = FUN_00dc9430(param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  if ((uVar2 & 4) != 0) {
    uVar2 = FUN_00cacbe0(param_1);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00dc95e0 @ 0x00dc95e0 (SporeApp(V2).c:1552689) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00dc95e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
  void *this;
  float *pfVar3;
  float10 fVar4;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = param_1;
  if ((*(byte *)((int)param_1 + 0x2a4) & 4) == 0) {
    piVar1 = (int *)((int)param_1 + 0x34);
    fVar4 = (float10)(**(code **)(*(int *)((int)param_1 + 0x34) + 200))((void *)((int)param_1 + 0x34));
    if (fVar4 <= (float10)0) {
      FUN_00c9e8a0(this,&fStack_c,&param_1,&fStack_10);
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fVar2 = SQRT((pfVar3[2] - fStack_4) * (pfVar3[2] - fStack_4) +
                   (pfVar3[1] - fStack_8) * (pfVar3[1] - fStack_8) +
                   (*pfVar3 - fStack_c) * (*pfVar3 - fStack_c));
      if ((fVar2 < ghidra_p2f((void *)(param_1))) || (fStack_10 < fVar2)) {
        FUN_00dc9430(this);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// EstablishTradeRouteOrder_Tick @ 0x00dca100 (SporeApp(V2).c:1552789) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint EstablishTradeRouteOrder_Tick_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  char unaff_DI;
  bool bVar18;
  bool bVar19;
  float10 fVar20;
  float10 fVar21;
  longlong lVar22;
  int *in_stack_00000018;
  float in_stack_00000020;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  undefined4 *puVar26;
  char *pcVar27;
  undefined4 uVar28;
  int *piVar29;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(byte *)(param_1 + 0xa9) & 8) == 0) {
    piVar6 = FUN_00ca71d0((int)param_1);
    if ((((int *)*piVar6 != (int *)0x0) &&
        (piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0xee9b2232), piVar6 != (int *)0x0)) &&
       (cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar4 == '\0')) {
      iVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar8 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      if (iVar7 != iVar8) {
        if (*in_stack_00000018 == 0) {
          iStack_24 = FUN_00c42e20(param_1 + 0xd);
          if ((char)iStack_24 == '\0') {
            if (((char)in_stack_00000018[2] == '\0') &&
               (uVar11 = FUN_00c42210(param_1 + 0xd,150.0), (char)uVar11 != '\0')) {
              *(undefined1 *)(in_stack_00000018 + 2) = 1;
              FUN_00bdb3b0(piVar6,(int)param_1,1);
            }
            uVar11 = FUN_00dc95b0(param_1);
            return uVar11;
          }
          in_stack_00000018[1] = 0;
          *in_stack_00000018 = 1;
        }
        else {
          if (*in_stack_00000018 != 1) {
            pcVar27 = "(36) TR: unknown exit";
            goto LAB_00dca78b;
          }
          iVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
          iVar8 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          bVar18 = iVar8 == iVar7;
          cVar4 = (**(code **)(piVar6[0x48] + 0x58))((void *)(piVar6 + 0x48));
          if ((cVar4 == '\0') || (bVar2 = true, bVar18)) {
            bVar2 = false;
          }
          cVar4 = (**(code **)(piVar6[0x48] + 0x58))((void *)(piVar6 + 0x48));
          if ((cVar4 != '\0') || (bVar3 = true, bVar18)) {
            bVar3 = false;
          }
          piVar16 = param_1 + 0x142;
          bVar19 = false;
          iStack_24 = -1;
          iVar7 = (**(code **)(param_1[0x142] + 0x10))((void *)(param_1 + 0x142));
          pvVar9 = (void *)FUN_00b3d300();
          piVar10 = FUN_00b25f40(pvVar9,iVar7);
          piStack_20 = piVar10;
          if (0.0 < (float)in_stack_00000018[1]) {
            if (((bVar2) && (bVar5 = FUN_00bef7e0((int)piVar10), bVar5)) &&
               ((iStack_24 = piVar10[0x10d], iStack_24 == 1 || (iStack_24 == 2)))) {
              bVar19 = iStack_24 == 1;
              piVar10[0x10d] = -1;
              piVar10[0x10e] = 0;
            }
          }
          else {
            (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
            FUN_00dc4560();
            iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
            uVar11 = FUN_00bdb200(piVar6,iVar7);
            if ((char)uVar11 == '\x01') {
              pcVar27 = "(34) TR: already exists";
              goto LAB_00dca27c;
            }
            if ((bVar2) && (bVar5 = FUN_00bef7e0((int)piVar10), !bVar5)) {
              FUN_00bf0330(piVar10,piVar6);
            }
          }
          fVar1 = (float)in_stack_00000018[1];
          in_stack_00000018[1] = (int)(fVar1 + in_stack_00000020);
          if ((((bVar3) || (bVar18)) && (3.0 < fVar1 + in_stack_00000020)) ||
             ((iStack_24 == 1 || (iStack_24 == 2)))) {
            in_stack_00000018[1] = 0;
            FUN_00ca80e0(param_1,0x13);
            FUN_00bc3130((int)(piVar10 + 0x4a));
            iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
            uVar11 = FUN_00bdb200(piVar6,iVar7);
            if ((char)uVar11 != '\x01') {
              piVar10 = param_1 + 0xd;
              cVar4 = (**(code **)(param_1[0xd] + 0x58))((void *)(param_1 + 0xd));
              if (cVar4 != '\0') {
                puVar12 = (undefined4 *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
                uVar11 = *puVar12;
                puVar26 = (undefined4 *)0x2;
                uVar23 = puVar12[1];
                uVar28 = puVar12[2];
                FUN_00b26930();
                FUN_00ae37c0(puVar26,uVar11,uVar23,uVar28);
              }
              pvVar9 = (void *)FUN_00b3d300();
              iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
              piVar13 = FUN_00b25f40(pvVar9,iVar7);
              piVar29 = (int *)&DAT_00000001;
              piVar15 = piVar13;
              piVar14 = (int *)FUN_00bd9bf0((int)piVar6);
              pvVar9 = (void *)FUN_00b3d2c0();
              FUN_00d00d60(pvVar9,piVar14,piVar15,piVar29);
              fVar20 = FUN_00ceee30(piVar6,piVar13);
              if ((((!bVar2) || (!bVar19)) &&
                  ((!bVar3 ||
                   (fVar21 = FUN_009360d0((int *)&DAT_01601760), (float10)(float)fVar20 <= fVar21)))
                  ) && (!bVar18)) {
                (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
                FUN_00dc4560();
                cVar4 = (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
                if (cVar4 != '\0') {
                  piVar16 = piVar6 + 0x1ca;
                  lVar22 = FUN_00bc3190((int)piVar16);
                  if (((int)((ulonglong)lVar22 >> 0x20) != 0) || (40000 < (uint)lVar22)) {
                    iVar7 = FUN_00bd9bf0((int)piVar6);
                    uStack_10 = *(undefined4 *)(iVar7 + 0xc4);
                    pvStack_c = *(void **)(iVar7 + 200);
                    uStack_8 = *(undefined4 *)(iVar7 + 0xcc);
                    uStack_4 = 0x3f800000;
                    (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), &uStack_10,0,0);
                    uVar23 = 0xaa9a8ed7;
                    uVar11 = 0x8b24acc6;
                    piVar10 = piVar6;
                    FUN_00cf74c0();
                    SP_cCivModeStrategy_PostFeedbackEvent(piVar10,uVar11,uVar23);
                    iVar7 = FUN_01021260();
                    iVar25 = 0;
                    iVar24 = 0x26546f31;
                    iVar8 = -0x240c7a41;
                    iVar7 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar7 + 0x13c));
                    piVar10 = piVar6;
                    pvVar9 = (void *)FUN_00b3d4a0();
                    FUN_00aeb760(pvVar9,piVar6,piVar10,iVar7,iVar8,iVar24,iVar25);
                    FUN_00bc3130((int)piVar16);
                  }
                }
                uVar11 = FUN_00caa900((int)param_1);
                if (bVar2) {
                  uVar11 = FUN_00bef8c0((int)piStack_20);
                }
                return CONCAT31((int3)((uint)uVar11 >> 8),1);
              }
              (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
              FUN_00dc4560();
              iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
              FUN_00be1820(piVar6,iVar7);
              piVar15 = (int *)FUN_00b3d240();
              iVar7 = *piVar15;
              uVar11 = (**(code **)(*piVar10 + 0x5c))((void *)(piVar10), &iStack_1c);
              uVar11 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), uVar11);
              (**(code **)(iVar7 + 0x60))(0x4288913,uVar11);
              uVar17 = FUN_00cac000(pvStack_c,piVar6,5,0);
              if (unaff_DI == '\0') {
                cVar4 = (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
                if (cVar4 != '\0') {
                  iVar7 = FUN_00bd9bf0((int)piVar6);
                  piStack_20 = *(int **)(iVar7 + 0xc4);
                  iStack_1c = *(int *)(iVar7 + 200);
                  iStack_18 = *(undefined4 *)(iVar7 + 0xcc);
                  uStack_14 = 0x3f800000;
                  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), &piStack_20,0,0);
                  uVar23 = 0xaa9a8ed7;
                  uVar11 = 0xb327dc63;
                  piVar16 = piVar6;
                  FUN_00cf74c0();
                  SP_cCivModeStrategy_PostFeedbackEvent(piVar16,uVar11,uVar23);
                  iVar7 = FUN_01021260();
                  iVar25 = 0;
                  iVar24 = -0x631352d4;
                  iVar8 = -0x240c7a41;
                  iVar7 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar7 + 0x13c));
                  piVar16 = piVar6;
                  pvVar9 = (void *)FUN_00b3d4a0();
                  uVar11 = FUN_00aeb760(pvVar9,piVar6,piVar16,iVar7,iVar8,iVar24,iVar25);
                  return CONCAT31((int3)((uint)uVar11 >> 8),1);
                }
                uVar17 = (**(code **)(piVar6[0x48] + 0x58))((void *)(piVar6 + 0x48));
                if ((char)uVar17 != '\0') {
                  iVar7 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
                  pvVar9 = (void *)FUN_00b3d300();
                  piVar16 = FUN_00b25f40(pvVar9,iVar7);
                  piStack_20 = (int *)piVar16[0x31];
                  iStack_1c = piVar16[0x32];
                  iStack_18 = piVar16[0x33];
                  uStack_14 = 0x3f800000;
                  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), &piStack_20,0,0);
                  uVar23 = 0xaa9a8ed7;
                  uVar11 = 0xe1f6430a;
                  FUN_00cf74c0();
                  uVar17 = SP_cCivModeStrategy_PostFeedbackEvent(piVar6,uVar11,uVar23);
                }
              }
              return CONCAT31((int3)(uVar17 >> 8),1);
            }
            pcVar27 = "(35) TR: already exists";
LAB_00dca27c: ;
            FUN_00ca7250(param_1,pcVar27);
            uVar17 = FUN_00cac000(param_1,piVar6,5,0);
            return uVar17 & 0xffffff00;
          }
        }
        return CONCAT31((int3)((uint)iStack_24 >> 8),1);
      }
    }
    pcVar27 = "(32) TR: bad city";
  }
  else {
    pcVar27 = "(31) TR: path failure";
  }
LAB_00dca78b: ;
  FUN_00ca7250(param_1,pcVar27);
  uVar17 = FUN_00caa900((int)param_1);
  return uVar17 & 0xffffff00;
}
#undef iStack_24
#undef piStack_20
#undef iStack_1c
#undef iStack_18
#undef uStack_14
#undef uStack_10
#undef pvStack_c
#undef uStack_8
#undef uStack_4

// FUN_00dcb6e0 @ 0x00dcb6e0 (SporeApp(V2).c:1553044) [ci_lift, frame, regvars, vcall_this]
uint FUN_00dcb6e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int in_EAX;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *in_stack_00000018;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  *in_stack_00000018 = *in_stack_00000018 + -1;
  if (*in_stack_00000018 < 1) {
    uVar1 = FUN_00dc8f30(param_1);
    if ((char)uVar1 != '\0') {
      uVar2 = (**(code **)(*(int *)((int)param_1 + 0x34) + 0xe4))((void *)((int)param_1 + 0x34), local_c,0x3f800000);
      return uVar2 & 0xffffff00;
    }
    iVar3 = FUN_00a68fb0(&DAT_01601760,6);
    in_EAX = iVar3 + 2;
    *in_stack_00000018 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c

// FUN_00dcc350 @ 0x00dcc350 (SporeApp(V2).c:1553212) [code_label, frame, vcall_this]
void FUN_00dcc350(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00dcc413();
  int iVar1;
  int *this_00;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  this_00 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x34),(int *)&local_4,(uint *)&param_1);
  iVar1 = *piVar2;
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
  }
  if (iVar1 == (int)this + 0x38) {
    return;
  }
  piVar2 = *(int **)((int)this + 0x54);
  piVar3 = *(int **)((int)this + 0x50);
  if (piVar3 != piVar2) {
    do {
      if ((int *)*piVar3 == this_00) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar2);
    if (piVar3 != piVar2) {
      return;
    }
  }
  param_1 = this_00;
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)((void *)(this_00));
  }
  piVar2 = *(int **)((int)this + 0x54);
  if (piVar2 < *(int **)((int)this + 0x58)) {
    *(int **)((int)this + 0x54) = piVar2 + 1;
    piVar3 = this_00;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)this_00;
      if (this_00 == (int *)0x0) goto LAB_00dcc413;
      (**(code **)*this_00)((void *)(this_00));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x50),piVar2,(int *)&param_1);
    piVar3 = param_1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
LAB_00dcc413: ;
  FUN_00ca0000(this_00,this);
  FUN_00c9ee20(this_00,*(undefined4 *)((int)this + 0x90));
  return;
}
#undef local_4

// FUN_00dcc440 @ 0x00dcc440 (SporeApp(V2).c:1553274) [frame, vcall_this]
int * FUN_00dcc440(void *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint uVar8;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  local_1c = (int *)0x0;
  iVar3 = (**(code **)(*(int *)((int)param_1 + 0x508) + 0x10))((void *)((int)param_1 + 0x508));
  pvVar4 = (void *)FUN_00b3d300();
  piVar5 = FUN_00b25f40(pvVar4,iVar3);
  if (piVar5 != (int *)0x0) {
    pvVar4 = (void *)FUN_00b3d350();
    pfVar6 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    FUN_00b88590(pvVar4,pfVar6);
    piVar5 = (int *)FUN_00bef6c0((int)piVar5);
    FUN_00b93c60(&piStack_14,piVar5[1] - *piVar5 >> 2);
    FUN_00829110((int *)&piStack_18,(int *)*piVar5,(int *)piVar5[1],(int)piStack_14);
    piStack_10 = piStack_18;
    puVar7 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    FUN_00dc3170(piStack_14,piStack_18,*puVar7,puVar7[1],puVar7[2]);
    for (piVar5 = piStack_14; piVar1 = piStack_14, piVar5 != piStack_18; piVar5 = piVar5 + 1) {
      piVar1 = (int *)*piVar5;
      if (((piVar1 != param_3) && (cVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1)), cVar2 == '\0')) &&
         (uVar8 = FUN_00dc4d40(param_1,(int)piVar1), (char)uVar8 != '\0')) {
        if ((param_2 == -1) || (iVar3 = FUN_00bd81d0((int)piVar1), iVar3 == param_2)) {
          FUN_00ae6970((int *)&piStack_14);
          return piVar1;
        }
        if (local_1c == (int *)0x0) {
          local_1c = piVar1;
        }
      }
    }
    for (; piVar1 < piStack_18; piVar1 = piVar1 + 1) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
    }
    if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
      FUN_00f47380((int)piStack_14);
    }
  }
  return local_1c;
}
#undef local_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10

// FUN_00dcc610 @ 0x00dcc610 (SporeApp(V2).c:1553353) [ci_lift, unknown_ret, vcall_this]
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
undefined4 FUN_00dcc610_ghidra(int param_1)
{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x34) + 0x58))((void *)(param_1 + 0x34));
  if (cVar1 != '\0') {
    iVar6 = 0;
    puVar2 = FUN_00ca71d0(param_1);
    if (puVar2[4] == 1) {
      piVar3 = (int *)FUN_00c9fee0(param_1);
      if (((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xd0036e08), iVar4 != 0)
          ) && (uVar5 = FUN_00c0c0e0(iVar4), (char)uVar5 != '\0')) {
        iVar6 = 1;
      }
    }
    else if (puVar2[4] == 8) {
      iVar6 = (**(code **)(*(int *)*puVar2 + 0x20))((void *)(*puVar2));
      iVar6 = (iVar6 != 0x403df5c) + 2;
    }
    iVar4 = *(int *)(param_1 + 0xb20);
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar2);
      }
    }
    FUN_00dcc300(DAT_01699ab8,*(int *)(&DAT_0147c70c + (iVar4 + iVar6 * 3) * 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00dcc6e0 @ 0x00dcc6e0 (SporeApp(V2).c:1553395) [vcall_this]
undefined4 FUN_00dcc6e0(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = FUN_00ca71d0(param_1);
  if ((int *)*piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2), 0x1186577);
  }
  piVar1 = *(int **)(param_1 + 0xb7c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)(param_1 + 0xb7c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  uVar3 = FUN_00dcc610(param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// TradeWithCityOrder_Tick @ 0x00dcc830 (SporeApp(V2).c:1553425) [ci_lift, code_label, frame, regvars, vcall_this]
uint TradeWithCityOrder_Tick_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00dccdac();
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar8;
  int *piVar6;
  float *pfVar7;
  float10 fVar9;
  float10 fVar10;
  undefined4 *in_stack_00000018;
  float in_stack_00000020;
  float fVar11;
  float fVar12;
  int *piVar13;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if ((*(byte *)(param_1 + 0xa9) & 8) != 0) {
    FUN_00ca7250(param_1,"(22) trade: path failure");
    uVar2 = FUN_00caa900((int)param_1);
    return uVar2 & 0xffffff00;
  }
  piVar3 = FUN_00ca71d0((int)param_1);
  if ((((int *)*piVar3 == (int *)0x0) ||
      (piVar3 = (int *)(**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3), 0xee9b2232), piVar3 == (int *)0x0)) ||
     (cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar1 != '\0')) {
LAB_00dccdac: ;
    FUN_00ca7250(param_1,"(23) trade: bad foreign city");
    FUN_00dcc5c0((int)param_1);
    uVar2 = FUN_00caa900((int)param_1);
    return uVar2 & 0xffffff00;
  }
  iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uVar5 = FUN_00bdb200(piVar3,iVar4);
  if ((char)uVar5 == '\0') goto LAB_00dccdac;
  uVar8 = (undefined2)((uint)*in_stack_00000018 >> 0x10);
  switch(*in_stack_00000018) {
  case 0: ;
    iVar4 = FUN_00c42e20(param_1 + 0xd);
    if ((char)iVar4 == '\0') {
      if ((*(char *)(in_stack_00000018 + 2) == '\0') &&
         (uVar5 = FUN_00c42210(param_1 + 0xd,150.0), (char)uVar5 != '\0')) {
        *(undefined1 *)(in_stack_00000018 + 2) = 1;
        piVar3 = (int *)FUN_00c9f3d0((int)param_1);
        if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar1 == '\0')) {
          FUN_00bdb3b0(piVar3,(int)param_1,0);
        }
      }
      uVar5 = FUN_00dc95b0(param_1);
      return uVar5;
    }
    *in_stack_00000018 = 1;
    goto LAB_00dcc8db;
  case 1: ;
    fVar11 = (float)in_stack_00000018[1];
    iVar4 = (uint)CONCAT21(uVar8,(fVar11 == 0.0) << 6 | NAN(fVar11) << 2 | 2U | fVar11 < 0.0) << 8;
    if ((fVar11 == 0.0) && (param_1[0x2ca] == 2)) {
      iVar4 = FUN_00ca80e0(param_1,0x17);
    }
    fVar11 = (float)in_stack_00000018[1];
    in_stack_00000018[1] = fVar11 + in_stack_00000020;
    if (2.0 < fVar11 + in_stack_00000020) {
      in_stack_00000018[1] = 0;
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if (cVar1 != '\0') {
        FUN_00ca7250(param_1,"(24) trade: bad foreign city");
        uVar2 = FUN_00caa900((int)param_1);
        return uVar2 & 0xffffff00;
      }
      piVar6 = (int *)FUN_00c9f3d0((int)param_1);
      if ((piVar6 != (int *)0x0) && (cVar1 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar1 == '\0')) {
        if (param_1[0x2ca] == 2) {
          piVar3 = (int *)FUN_00bd9bf0((int)piVar3);
          fVar11 = (float)param_1[0x2d6];
        }
        else {
          piVar3 = (int *)FUN_00bd9bf0((int)piVar3);
          fVar11 = 0.0;
        }
        piVar13 = param_1;
        iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        fVar9 = (float10)SP_cCity_DoTrade(piVar6,iVar4,fVar11,(int)piVar13);
        param_1[0x2d6] = (int)(float)fVar9;
        param_1[0x2ca] = 1;
        *in_stack_00000018 = 2;
        *(undefined1 *)(in_stack_00000018 + 2) = 0;
        fVar9 = (float10)(**(code **)(param_1[0xd] + 0x74))((void *)(param_1 + 0xd));
        fVar11 = (float)((float10)4.0 * fVar9);
        fVar12 = (float)(fVar9 + fVar9);
        pfVar7 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
        FUN_00c9fb40(param_1,*pfVar7,pfVar7[1],pfVar7[2],fVar12,fVar11);
        uVar5 = FUN_00dc8f30(param_1);
        if ((char)uVar5 != '\0') {
          (**(code **)(param_1[0xd] + 0xe4))((void *)(param_1 + 0xd), auStack_c,0x3f800000);
        }
        uVar5 = FUN_00ca80e0(param_1,0x14);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      FUN_00ca7250(param_1,"(25) trade: bad domestic city");
      param_1[0x2d6] = 0;
      uVar2 = FUN_00caa900((int)param_1);
      return uVar2 & 0xffffff00;
    }
    break;
  case 2: ;
    uVar5 = FUN_00c42e20(param_1 + 0xd);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00dc5050(param_1,piVar3);
      *in_stack_00000018 = 3;
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 3: ;
    iVar4 = FUN_00c42e20(param_1 + 0xd);
    if ((char)iVar4 == '\0') {
      if ((*(char *)(in_stack_00000018 + 2) == '\0') &&
         (uVar5 = FUN_00c42210(param_1 + 0xd,150.0), (char)uVar5 != '\0')) {
        *(undefined1 *)(in_stack_00000018 + 2) = 1;
        FUN_00bdb3b0(piVar3,(int)param_1,0);
      }
      iVar4 = FUN_00dc95b0(param_1);
      if ((char)iVar4 == '\0') {
        FUN_00ca7250(param_1,"(26) trade: foreign city move failure");
        uVar2 = FUN_00caa900((int)param_1);
        return uVar2 & 0xffffff00;
      }
      break;
    }
    *in_stack_00000018 = 4;
LAB_00dcc8db: ;
    in_stack_00000018[1] = 0;
    break;
  case 4: ;
    fVar11 = (float)in_stack_00000018[1];
    iVar4 = (uint)CONCAT21(uVar8,(fVar11 == 0.0) << 6 | NAN(fVar11) << 2 | 2U | fVar11 < 0.0) << 8;
    if ((fVar11 == 0.0) && (param_1[0x2ca] == 1)) {
      iVar4 = FUN_00ca80e0(param_1,0x16);
    }
    fVar11 = (float)in_stack_00000018[1];
    in_stack_00000018[1] = fVar11 + in_stack_00000020;
    if (2.0 < fVar11 + in_stack_00000020) {
      in_stack_00000018[1] = 0;
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if (cVar1 != '\0') {
        FUN_00ca7250(param_1,"(27) trade: bad foreign city");
        uVar2 = FUN_00caa900((int)param_1);
        return uVar2 & 0xffffff00;
      }
      piVar6 = param_1 + 0xd;
      cVar1 = (**(code **)(param_1[0xd] + 0x58))((void *)(param_1 + 0xd));
      if ((cVar1 != '\0') && (iVar4 = FUN_00a68fb0(&DAT_01601760,3), iVar4 == 0)) {
        (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        FUN_00435e90();
        FUN_00571f80();
      }
      fVar11 = (float)param_1[0x2d6];
      piVar13 = param_1;
      iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      fVar9 = (float10)SP_cCity_DoTrade(piVar3,iVar4,fVar11,(int)piVar13);
      fVar11 = (float)param_1[0x314];
      iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      fVar10 = (float10)FUN_00bd9440(piVar3,fVar11);
      FUN_00bdd120(piVar3,(float)fVar10,iVar4);
      param_1[0x2d6] = (int)(float)fVar9;
      param_1[0x2ca] = 2;
      *(undefined1 *)(in_stack_00000018 + 2) = 0;
      FUN_00ca80e0(param_1,0x15);
      fVar9 = (float10)(**(code **)(*piVar6 + 0x74))((void *)(piVar6));
      fVar11 = (float)((float10)4.0 * fVar9);
      fVar12 = (float)(fVar9 + fVar9);
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      FUN_00c9fb40(param_1,*pfVar7,pfVar7[1],pfVar7[2],fVar12,fVar11);
      uVar5 = FUN_00dc8f30(param_1);
      if ((char)uVar5 != '\0') {
        uVar5 = (**(code **)(*piVar6 + 0xe4))((void *)(piVar6), auStack_c,0x3f800000);
      }
      *in_stack_00000018 = 5;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 5: ;
    iVar4 = FUN_00c42e20(param_1 + 0xd);
    if ((char)iVar4 != '\0') {
      piVar3 = FUN_00dcc440(param_1,2,piVar3);
      if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar1 == '\0')) {
        uVar5 = FUN_00dc5050(param_1,piVar3);
        *in_stack_00000018 = 0;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      FUN_00ca7250(param_1,"(28) trade: bad domestic city");
      uVar2 = FUN_00caa900((int)param_1);
      return uVar2 & 0xffffff00;
    }
    break;
  default: ;
    FUN_00ca7250(param_1,"(29) trade: unknown exit");
    uVar2 = FUN_00caa900((int)param_1);
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef auStack_c

// FUN_00dcd430 @ 0x00dcd430 (SporeApp(V2).c:1553737) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00dcd430_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)((int)this + 0x14);
  for (piVar5 = *(int **)((int)this + 0x10); piVar5 != piVar4; piVar5 = piVar5 + 1) {
    piVar1 = (int *)*piVar5;
    uVar2 = FUN_00c9fb10(piVar1 + 0x19,param_1);
    if ((char)uVar2 != '\0') {
      return piVar1;
    }
  }
  if (param_1[4] == 2) {
    pvVar3 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b20c60(pvVar3,0x2e9ae6c);
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    uVar2 = 0x2e9ae69;
  }
  else {
    if (param_1[4] != 3) {
      return (int *)0x0;
    }
    pvVar3 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b20c60(pvVar3,0x3df2cc5);
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    uVar2 = 0x3df2cb9;
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar2);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4), param_1);
    (**(code **)*piVar4)((void *)(piVar4));
    piVar5 = *(int **)((int)this + 0x14);
    if (piVar5 < *(int **)((int)this + 0x18)) {
      *(int **)((int)this + 0x14) = piVar5 + 1;
      if (piVar5 != (int *)0x0) {
        *piVar5 = (int)piVar4;
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)this + 0x10),piVar5,(int *)&stack0xfffffffc);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return piVar4;
}

// FUN_00dcd530 @ 0x00dcd530 (SporeApp(V2).c:1553797) [ci_lift, vcall_unknown_this]
void FUN_00dcd530_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145efd8;
  param_1[1] = &PTR_LAB_0145efc8;
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x27]);
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  FUN_00b22180(param_1);
  return;
}

// FUN_00dcd720 @ 0x00dcd720 (SporeApp(V2).c:1553890) [code_label, frame, regvars, vcall_this]
int FUN_00dcd720(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  ushort uVar1;
  ushort uVar2;
  float *pfVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined2 extraout_var;
  float *pfVar8;
  undefined2 extraout_var_00;
  void *this;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  float10 fVar13;
  float fVar14;
  int iVar15;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  pfVar3 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
  iStack_24 = 0;
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  piVar12 = (int *)(pcVar5 + 4);
  iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar4 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b25f40(pvVar4,iVar6);
  if ((piVar7 != (int *)0x0) && (*piVar12 != *(int *)(pcVar5 + 8))) {
    fStack_1c = 3.4028235e+38;
    pvVar4 = (void *)FUN_00b3d350();
    if (pvVar4 != (void *)0x0) {
      uVar1 = FUN_00b88590(pvVar4,pfVar3);
      iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar10 = -1;
      uVar9 = *(int *)(pcVar5 + 8) - *piVar12 >> 2;
      iStack_28 = 0;
      do {
        uVar11 = 0;
        if (uVar9 != 0) {
          do {
            pfVar8 = (float *)(**(code **)(*(int *)(*(int *)(*piVar12 + uVar11 * 4) + 0x34) + 0x2c))
                                        ((void *)(*(int *)(*piVar12 + uVar11 * 4) + 0x34));
            fStack_c = *pfVar8;
            fStack_8 = pfVar8[1];
            fStack_4 = pfVar8[2];
            uVar2 = FUN_00b88590(pvVar4,&fStack_c);
            if ((CONCAT22(extraout_var_00,uVar2) == CONCAT22(extraout_var,uVar1)) &&
               (((iStack_28 != 0 ||
                 (iVar10 = (**(code **)(**(int **)(*piVar12 + uVar11 * 4) + 0x4c))((void *)(*(int *)(*piVar12 + uVar11 * 4))), iVar10 == -1))
                || (iVar10 == iVar6)))) {
              fVar13 = FUN_00b81470((int)pvVar4,&fStack_c,pfVar3);
              fVar14 = (float)fVar13;
              if (param_2 != '\0') {
                fVar13 = FUN_00bfdea0(*(int *)(*piVar12 + uVar11 * 4));
                fVar14 = (float)((float10)fVar14 / (fVar13 * fVar13 * (float10)4.0 + (float10)1.0));
                if (iVar10 != -1) {
                  iVar15 = iVar10;
                  this = (void *)FUN_00b3d300();
                  piVar7 = FUN_00b25f40(this,iVar15);
                  if ((piVar7 != (int *)0x0) &&
                     (fVar14 = fVar14 * 4.0, *(char *)((int)piVar7 + 0x8a) == '\0')) {
                    fVar14 = fVar14 * 2.0;
                  }
                }
              }
              if (fVar14 < fStack_1c) {
                iStack_24 = *(int *)(*piVar12 + uVar11 * 4);
                fStack_1c = fVar14;
              }
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar9);
          if (iStack_24 != 0) {
            return iStack_24;
          }
        }
        iStack_28 = iStack_28 + 1;
        if (1 < iStack_28) {
          return iStack_24;
        }
      } while( true );
    }
  }
  return 0;
}
#undef iStack_28
#undef iStack_24
#undef fStack_1c
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dce330 @ 0x00dce330 (SporeApp(V2).c:1553990) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00dce330_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *this;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined3 extraout_var;
  float10 fVar7;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar2 = FUN_00c42e20(param_1 + 0xd);
  if ((char)uVar2 == '\0') {
    piVar5 = (int *)param_1[0xa9];
    if (((uint)piVar5 & 2) != 0) {
      uVar2 = FUN_00dc9430(param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (((uint)piVar5 & 4) != 0) {
      piVar5 = (int *)FUN_00cacbe0(param_1);
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    this = (void *)FUN_00b3d300();
    piVar4 = FUN_00b25f40(this,iVar3);
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)FUN_00bef6c0((int)piVar4);
      if ((uint)(piVar5[1] - *piVar5 >> 2) < 2) {
        fVar7 = FUN_009360d0((int *)&DAT_01601760);
        if ((float10)0.5 <= fVar7) {
          iVar3 = FUN_00dcd720(param_1,'\x01');
          piVar5 = (int *)0x0;
          if (iVar3 != 0) {
            pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
            fStack_c = *pfVar6;
            fStack_8 = pfVar6[1];
            fStack_4 = pfVar6[2];
            FUN_00c9fb40(param_1,fStack_c,fStack_8,fStack_4,0x41400000,0x42400000);
            uVar2 = (**(code **)(param_1[0xd] + 0xe8))((void *)(param_1 + 0xd), &fStack_c,0x41400000,0x41c00000);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          goto LAB_00dce4bc;
        }
      }
      iVar3 = FUN_00a68fb0(&DAT_01601760,piVar5[1] - *piVar5 >> 2);
      piVar4 = *(int **)(*piVar5 + iVar3 * 4);
      piVar5 = (int *)FUN_00c9f3d0((int)param_1);
      if (piVar5 != piVar4) {
        bVar1 = FUN_00ca8340(param_1,piVar4);
        piVar5 = (int *)CONCAT31(extraout_var,bVar1);
        if (bVar1) {
          piVar5 = (int *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
          if ((char)piVar5 == '\0') {
            uVar2 = FUN_00dc5050(param_1,piVar4);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
      }
    }
  }
LAB_00dce4bc: ;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dce4d0 @ 0x00dce4d0 (SporeApp(V2).c:1554063) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00dce4d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  void *this;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  float unaff_ESI;
  float10 fVar9;
  undefined4 *in_stack_00000018;
  float in_stack_00000020;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar8 = *in_stack_00000018;
  switch(uVar8) {
  case 0: ;
    piVar6 = in_stack_00000018 + 1;
    if ((in_stack_00000018[1] == 0) ||
       (fVar9 = FUN_009360d0((int *)&DAT_01601760), fVar9 < (float10)0.3)) {
      FUN_00dc4c60(piVar6);
      piVar3 = (int *)FUN_00dcd720(param_1,'\x01');
      FUN_00b5f950(piVar6,piVar3);
    }
    if (*piVar6 != 0) {
      FUN_00dc4d00(param_1,(int *)(*piVar6 + 0x34));
      pfVar4 = (float *)(**(code **)(*(int *)(*piVar6 + 0x34) + 0x2c))((void *)(*piVar6 + 0x34));
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      FUN_00c9fb40(param_1,fStack_c,fStack_8,fStack_4,0x41400000,0x42400000);
      uVar8 = (**(code **)(param_1[0xd] + 0xe8))((void *)(param_1 + 0xd), &fStack_c,0x41400000,0x41c00000);
      *in_stack_00000018 = 1;
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    FUN_00ca7250(param_1,"(50) HR: no spice target found");
    break;
  case 1: ;
    if ((*(byte *)(param_1 + 0xa9) & 8) != 0) {
      FUN_00ca7250(param_1,"(45) HR: path failure");
      uVar7 = FUN_00caa900((int)param_1);
      return uVar7 & 0xffffff00;
    }
    uVar8 = FUN_00c42e20(param_1 + 0xd);
    if ((char)uVar8 == '\0') {
      uVar8 = FUN_00dc95b0(param_1);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    (**(code **)(*(int *)(in_stack_00000018[1] + 0x34) + 0x2c))((void *)(in_stack_00000018[1] + 0x34));
    (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    uVar8 = FUN_00bff140((void *)in_stack_00000018[1],param_1);
    *in_stack_00000018 = 2;
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  case 2: ;
    piVar6 = (int *)FUN_00bfec10(in_stack_00000018[1]);
    if (piVar6 != param_1) {
      uVar8 = FUN_00dc95e0(param_1);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    pfVar4 = (float *)(**(code **)(*(int *)(in_stack_00000018[1] + 0x34) + 0x2c))((void *)(in_stack_00000018[1] + 0x34));
    fStack_c = *pfVar4;
    fStack_8 = pfVar4[1];
    fStack_4 = pfVar4[2];
    (**(code **)(param_1[0xd] + 0xe4))((void *)(param_1 + 0xd), &fStack_c,0x3fc00000);
    FUN_00c9fb40(param_1,unaff_ESI,unaff_EBX,fStack_c,0,0x3fc00000);
    *in_stack_00000018 = 3;
    uVar8 = EA_XHTML_Layout_PickingContext_RemoveCompletedFloats(param_1,2);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  case 3: ;
    uVar8 = FUN_00c42e20(param_1 + 0xd);
    if ((char)uVar8 != '\0') {
      *in_stack_00000018 = 4;
      in_stack_00000018[2] = 0;
      uVar8 = FUN_00ca80e0(param_1,0xc);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    goto LAB_00dce761;
  case 4: ;
    fVar1 = (float)in_stack_00000018[2];
    in_stack_00000018[2] = fVar1 + in_stack_00000020;
    if (fVar1 + in_stack_00000020 <= 5.0) goto switchD_00dce4e5_default;
    FUN_00ca80e0(param_1,0xd);
    FUN_00ca80e0(param_1,0xf);
    EA_XHTML_Layout_PickingContext_RemoveCompletedFloats(param_1,3);
    *in_stack_00000018 = 5;
    FUN_00bff290((void *)in_stack_00000018[1],(int)param_1);
    iVar5 = (**(code **)(param_1[0x142] + 0x10))((void *)(param_1 + 0x142));
    this = (void *)FUN_00b3d300();
    piVar6 = FUN_00b25f40(this,iVar5);
    uVar7 = 0;
    if ((piVar6 == (int *)0x0) || (uVar7 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), (char)uVar7 != '\0'))
    goto LAB_00dce543;
    piVar6 = FUN_00dcc440(param_1,-1,(int *)0x0);
    if ((piVar6 != (int *)0x0) && (cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar2 == '\0')) {
      uVar8 = FUN_00dc5050(param_1,piVar6);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    break;
  case 5: ;
    uVar8 = FUN_00c42e20(param_1 + 0xd);
    if ((char)uVar8 != '\0') {
      *in_stack_00000018 = 6;
      in_stack_00000018[2] = 0;
      uVar8 = FUN_00ca80e0(param_1,0x10);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
LAB_00dce761: ;
    uVar8 = FUN_00dc95b0(param_1);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  case 6: ;
    fVar1 = (float)in_stack_00000018[2];
    in_stack_00000018[2] = fVar1 + in_stack_00000020;
    if (1.5 < fVar1 + in_stack_00000020) {
      *in_stack_00000018 = 0;
      FUN_00ca80e0(param_1,0x11);
      uVar8 = EA_XHTML_Layout_PickingContext_RemoveCompletedFloats(param_1,1);
    }
  default: ;
switchD_00dce4e5_default: ;
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  uVar7 = FUN_00caa900((int)param_1);
LAB_00dce543: ;
  return uVar7 & 0xffffff00;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dce970 @ 0x00dce970 (SporeApp(V2).c:1554198) [vcall_this]
void FUN_00dce970(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar2 = param_1;
  SP_tVehicleOrders_operator((void *)((int)this + 100),param_1);
  iVar3 = FUN_00b3d290();
  uVar4 = FUN_00ac15e0(iVar3);
  *(undefined4 *)((int)this + 0x90) = uVar4;
  if ((int *)*piVar2 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2), 0xee9b2232);
  }
  piVar1 = *(int **)((int)this + 0x94);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x94) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0x98) = piVar2[5];
  SP_tVehicleOrders_operator((void *)((int)this + 100),piVar2);
  piVar2 = *(int **)((int)this + 0xa0);
  iVar3 = *(int *)((int)this + 0x9c);
  if ((uint)((int)piVar2 - iVar3 >> 2) < 3) {
    param_1 = (int *)0x0;
    FUN_00dc8d10((void *)((int)this + 0x9c),piVar2,(void *)(3 - ((int)piVar2 - iVar3 >> 2)),
                 (int *)&param_1);
  }
  else {
    FUN_00ae6e70((void *)((int)this + 0x9c),(int *)(iVar3 + 0xc),piVar2);
  }
  piVar2 = *(int **)((int)this + 0xb4);
  iVar3 = *(int *)((int)this + 0xb0);
  if ((uint)((int)piVar2 - iVar3 >> 2) < 3) {
    param_1 = (int *)0x0;
    FUN_00dc8d10((void *)((int)this + 0xb0),piVar2,(void *)(3 - ((int)piVar2 - iVar3 >> 2)),
                 (int *)&param_1);
    return;
  }
  FUN_00ae6e70((void *)((int)this + 0xb0),(int *)(iVar3 + 0xc),piVar2);
  return;
}

// FUN_00dcedb0 @ 0x00dcedb0 (SporeApp(V2).c:1554423) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00dcedb0_ghidra(void *this, uint param_1, uint param_2)
{
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  void *_Dst;
  char cVar7;
  undefined *puVar8;
  int *piVar9;
  void *pvVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  int local_20;
  
  uVar2 = *(uint *)((int)this + 0x54);
  uVar3 = *(uint *)((int)this + 0x50);
  if ((param_2 < uVar2) || ((param_2 == uVar2 && (param_1 <= uVar3)))) {
    *(uint *)((int)this + 0x50) = uVar3 - param_1;
    *(uint *)((int)this + 0x54) = (uVar2 - param_2) - (uint)(uVar3 < param_1);
  }
  else {
    FUN_00dceca0((int)this);
    *(undefined4 *)((int)this + 0x50) = 1000;
    *(undefined4 *)((int)this + 0x54) = 0;
  }
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 == &DAT_01654c04) {
    piVar9 = (int *)FUN_00b3d300();
    piVar9 = FUN_00b25fb0(piVar9);
    *(undefined1 *)(piVar9 + 0x10c) = 0;
  }
  pvVar10 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar15 = *(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2;
  local_20 = 0;
  fVar1 = (float)((-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001);
  if (0 < iVar15) {
    do {
      piVar9 = *(int **)(*(int *)(pcVar11 + 4) + local_20 * 4);
      FUN_00cac710((int)piVar9);
      FUN_00c9f2d0(piVar9,param_1);
      SP_cVehicle_UpdateEventStates((int)piVar9);
      FUN_00c9e700((int)piVar9);
      iVar12 = (**(code **)(piVar9[0x174] + 0x20))((void *)(piVar9 + 0x174));
      if ((iVar12 == 0) && (*(int *)piVar9[700] != 0)) {
        iVar12 = FUN_00bc9980((int *)piVar9[700] + 2,fVar1);
        iVar13 = FUN_00b3d380();
        uVar16 = FUN_00b316c0(iVar13);
        puVar4 = (undefined4 *)piVar9[700];
        FUN_00bc8ff0(fVar1,(-(double)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                           (double)(uVar16 & 0x7fffffffffffffff)) * 0.0010000000474974513,
                     (int *)*puVar4,piVar9,puVar4 + 0x74,puVar4[0x17a],puVar4[0x17f],iVar12);
      }
      FUN_00c9f5c0(piVar9);
      FUN_00ca31f0((int)piVar9);
      local_20 = local_20 + 1;
    } while (local_20 < iVar15);
  }
  FUN_00dc6a20();
  iVar15 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 2;
  param_1 = 0;
  local_20 = iVar15;
  if (0 < iVar15) {
    do {
      iVar12 = param_1 * 4;
      cVar7 = (**(code **)(**(int **)(iVar12 + *(int *)((int)this + 0x10)) + 0x54))((void *)(*(int *)(iVar12 + *(int *)((int)this + 0x10))), fVar1);
      if (cVar7 == '\0') {
        piVar9 = *(int **)(iVar12 + *(int *)((int)this + 0x10));
        pvVar10 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar10,piVar9);
        iVar15 = *(int *)((int)this + 0x10);
        piVar9 = *(int **)(iVar15 + iVar12);
        piVar5 = *(int **)(*(int *)((int)this + 0x14) + -4);
        if (piVar5 != piVar9) {
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)((void *)(piVar5));
          }
          *(int **)(iVar15 + iVar12) = piVar5;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -4;
        if ((int *)**(int **)((int)this + 0x14) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x14) + 4))();
        }
        param_1 = param_1 - 1;
        iVar15 = local_20 + -1;
        local_20 = iVar15;
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 < iVar15);
  }
  if (*(int *)((int)this + 0x24) != *(int *)((int)this + 0x28)) {
    param_1 = 0;
    iVar15 = *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2;
    if (0 < iVar15) {
      do {
        piVar9 = (int *)EA_Audio_GetSystemAT();
        if (piVar9 == (int *)0x0) {
          uVar14 = 0;
        }
        else {
          uVar14 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        }
        uVar6 = *(undefined4 *)(*(int *)((int)this + 0x24) + param_1 * 4);
        piVar9 = (int *)EA_Audio_GetSystemAT();
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x3475365);
          (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x3475381,uVar6);
          (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x3475385,uVar14);
          (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
        }
        param_1 = param_1 + 1;
      } while ((int)param_1 < iVar15);
    }
    pvVar10 = *(void **)((int)this + 0x28);
    _Dst = *(void **)((int)this + 0x24);
    memcpy(_Dst,pvVar10,0);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + ((int)pvVar10 - (int)_Dst >> 2) * -4;
  }
  return;
}

// FUN_00dcfc90 @ 0x00dcfc90 (SporeApp(V2).c:1554655) [ci_lift, code_label, frame, vcall_this]
int FUN_00dcfc90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_0137e8e0();
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *this_00;
  float10 fVar13;
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  cVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0x2c))((void *)(*(int *)((int)this + 0x94)));
  if ((cVar2 != '\0') || (*(int *)((int)this + 0x50) == *(int *)((int)this + 0x54))) {
    return 0;
  }
  piVar3 = (int *)FUN_00bd9bf0(*(int *)((int)this + 0x94));
  iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
  if (iVar4 == *(int *)((int)this + 0x98)) {
    return 0;
  }
  this_00 = (int *)(*(int *)((int)this + 0x9c) + param_1[0x2c7] * 4);
  piVar3 = (int *)(*(int *)((int)this + 0xb0) + param_1[0x2c7] * 4);
  if ((int *)*this_00 != (int *)0x0) {
    uVar5 = FUN_00dc4e20(param_1 + 0x142,(int *)*this_00);
    if ((char)uVar5 != '\0') {
      if ((int *)*this_00 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(*(int *)*this_00 + 0x5c))((void *)(*this_00), 0xe9cb8ba);
      }
      if ((int *)*this_00 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(*(int *)*this_00 + 0x5c))((void *)(*this_00), &LAB_0137e8e0);
      }
      if (piVar6 == (int *)0x0) {
        if ((iVar4 == 0) ||
           (cVar2 = (**(code **)(param_1[0x142] + 0x40))((void *)(param_1 + 0x142), iVar4 + 0x508), cVar2 != '\0'))
        goto LAB_00dd0165;
      }
      else {
        iVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x1007ae63);
        if (((iVar4 == 0) || (iVar4 = FUN_00bd9bb0(*(int *)((int)this + 0x94)), iVar4 < 2)) &&
           ((iVar4 = FUN_00bd9b70(*(int *)((int)this + 0x94)), iVar4 < 1 &&
            (piVar6 = (int *)FUN_00c9e860((int)param_1), *piVar6 == piVar6[1])))) goto LAB_00dd0165;
      }
    }
  }
  piVar6 = (int *)*this_00;
  *this_00 = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 100))((void *)(piVar6));
  }
  FUN_00dcf110((void *)((int)this + 0x7c),*(void **)((int)this + 0x7c),*(int **)((int)this + 0x80));
  if ((((int *)*piVar3 == (int *)0x0) ||
      (uVar5 = FUN_00dc4e20(param_1 + 0x142,(int *)*piVar3), (char)uVar5 == '\0')) ||
     ((piVar6 = (int *)FUN_00cb4630(piVar3), piVar6 != (int *)0x0 &&
      (((iVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x1007ae63), iVar4 != 0 &&
        (iVar4 = FUN_00bd9bb0(*(int *)((int)this + 0x94)), 1 < iVar4)) ||
       (iVar4 = FUN_00bd9b70(*(int *)((int)this + 0x94)), 0 < iVar4)))))) {
    FUN_00ae6670(piVar3);
    fStack_ac = 3.4028235e+38;
    puVar7 = (undefined4 *)FUN_00c8e810(*(int *)((int)this + 0x94));
    piVar12 = (int *)puVar7[1];
    for (piVar6 = (int *)*puVar7; piVar6 != piVar12; piVar6 = piVar6 + 1) {
      piVar10 = (int *)*piVar6;
      iVar4 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x1007ae63);
      if (iVar4 == 0) {
        uVar5 = FUN_00dc4e20(param_1 + 0x142,piVar10 + 0x48);
        if ((char)uVar5 != '\0') {
          pfVar8 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
          pfVar9 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
          fVar1 = SQRT((pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                       (pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                       (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8));
          if (fVar1 < fStack_ac) {
            FUN_00ae6690(piVar3,piVar10 + 0x48);
            fStack_ac = fVar1;
          }
        }
      }
    }
    if (*piVar3 == 0) {
      iVar4 = FUN_00bd9b40(*(int *)((int)this + 0x94));
      if (iVar4 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(iVar4 + 0x120);
      }
      FUN_00ae6690(piVar3,piVar6);
    }
  }
  piStack_98 = aiStack_80;
  iStack_a8 = 0;
  fStack_9c = 3.4028235e+38;
  piStack_94 = piStack_98;
  FUN_00be5700(*(void **)((int)this + 0x94),&piStack_98);
  piVar6 = piStack_94;
  piVar12 = piStack_98;
  if (piStack_98 != piStack_94) {
    do {
      iVar4 = *piVar12;
      if (iVar4 == 0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)(iVar4 + 0x588);
      }
      uVar5 = FUN_00dc4e20(param_1 + 0x142,piVar10);
      if ((char)uVar5 != '\0') {
        piVar10 = (int *)(**(code **)(*(int *)(iVar4 + 0x588) + 8))((void *)(iVar4 + 0x588));
        pfVar8 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
        pfVar9 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
        fVar1 = SQRT((pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                     (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                     (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8));
        fVar13 = FUN_00bfc400((int *)(iVar4 + 0x588));
        if (((float10)fVar1 < fVar13 + (float10)5.0) && (fVar1 < fStack_9c)) {
          iStack_a8 = iVar4;
          fStack_9c = fVar1;
        }
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != piVar6);
    if (iStack_a8 != 0) {
      piVar12 = (int *)*this_00;
      piVar6 = (int *)(iStack_a8 + 0x588);
      if (piVar6 != piVar12) {
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
        }
        *this_00 = (int)piVar6;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 100))((void *)(piVar12));
        }
      }
    }
  }
  FUN_008e2b20((int *)&piStack_98);
  if (*this_00 == 0) {
    iVar4 = *(int *)((int)this + 0x94);
    iVar11 = FUN_00c9f3d0((int)param_1);
    if (iVar11 == iVar4) {
      FUN_00bd9bf0(*(int *)((int)this + 0x94));
      piVar6 = FUN_00dc69a0(param_1);
      if ((piVar6 != (int *)0x0) &&
         (iVar4 = (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &LAB_0137e8e0), iVar4 != 0)) {
        FUN_00ae6690(this_00,(int *)(iVar4 + 0x508));
      }
    }
    if ((*this_00 == 0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
      *this_00 = (int)piVar3;
    }
  }
LAB_00dd0165: ;
  return *this_00;
}
#undef fStack_ac
#undef iStack_a8
#undef fStack_9c
#undef piStack_98
#undef piStack_94
#undef aiStack_80

// SP_VehicleTree_AttackCityOrder_Activate @ 0x00dd0230 (SporeApp(V2).c:1554873) [ci_lift, regvars, vcall_this]
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
undefined4 SP_VehicleTree_AttackCityOrder_Activate_ghidra(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *in_stack_00000018;
  
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = 0;
  }
  piVar1 = FUN_00ca71d0((int)param_1);
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar2);
    }
  }
  piVar1 = FUN_00dcd430(DAT_01699ab8,piVar1);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2e9ae69), piVar1 != (int *)0x0)) {
    FUN_00dc8c00(piVar1,param_1);
    FUN_00dcc350(piVar1,param_1);
    piVar3 = (int *)*in_stack_00000018;
    if (piVar1 != piVar3) {
      (**(code **)*piVar1)((void *)(piVar1));
      *in_stack_00000018 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar1 = (int *)FUN_00dcfc90(piVar1,param_1);
    if (piVar1 != (int *)0x0) {
      if (param_1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_1 + 0x142;
      }
      uVar4 = FUN_00dc4e20(piVar3,piVar1);
      if ((char)uVar4 != '\0') {
        piVar1 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
        FUN_00dc4d00(param_1,piVar1);
        uVar4 = FUN_00dcc610((int)param_1);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    piVar1 = (int *)param_1[0x2df];
    if (piVar1 != (int *)0x0) {
      param_1[0x2df] = 0;
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    FUN_00ca7250(param_1,"(3.1) No target");
    uVar5 = FUN_00caa900((int)param_1);
    return uVar5 & 0xffffff00;
  }
  FUN_00ca7250(param_1,"(3) No attack order");
  uVar5 = FUN_00caa900((int)param_1);
  return uVar5 & 0xffffff00;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00dd0380 @ 0x00dd0380 (SporeApp(V2).c:1554941) [code_label, vcall_this]
uint FUN_00dd0380(void *param_1)
{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  float *pfVar15;
  float *pfVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  float10 fVar19;
  
  piVar11 = *(int **)((int)param_1 + 0x50);
  if (((piVar11 != *(int **)((int)param_1 + 0x54)) && (*(int **)((int)param_1 + 0x94) != (int *)0x0)
      ) && (piVar11 = (int *)(**(code **)(**(int **)((int)param_1 + 0x94) + 0x2c))((void *)(*(int *)((int)param_1 + 0x94))),
           (char)piVar11 == '\0')) {
    piVar11 = (int *)FUN_00bd9bf0(*(int *)((int)param_1 + 0x94));
    piVar11 = (int *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    if ((char)piVar11 == '\0') {
      FUN_00cf74c0();
      uVar12 = FUN_00cf7a90();
      if ((char)uVar12 != '\0') {
        piVar11 = (int *)FUN_00b3d300();
        piVar11 = FUN_00b25fb0(piVar11);
        if (piVar11[0x113] == *(int *)((int)param_1 + 0x94)) return (uint)piVar11 & 0xffffff00;
      }
      piVar11 = (int *)FUN_00bd9bf0(*(int *)((int)param_1 + 0x94));
      piVar11 = (int *)(**(code **)(*piVar11 + 0x4c))((void *)(piVar11));
      if (piVar11 != *(int **)((int)param_1 + 0x98)) {
        puVar8 = *(undefined4 **)((int)param_1 + 0x54);
        puVar18 = *(undefined4 **)((int)param_1 + 0x50);
        bVar9 = false;
        bVar10 = false;
        puVar17 = puVar8;
        if (puVar18 != puVar8) {
          do {
            piVar11 = (int *)*puVar18;
            piVar13 = (int *)FUN_00dcfc90(param_1,piVar11);
            if (piVar13 == (int *)0x0) {
              piVar13 = (int *)piVar11[0x2df];
              if (piVar13 != (int *)0x0) {
                piVar11[0x2df] = 0;
                (**(code **)(*piVar13 + 0xc0))((void *)(piVar13));
              }
            }
            else {
              piVar14 = (int *)(**(code **)(*piVar13 + 8))((void *)(piVar13));
              FUN_00dc4d00(piVar11,piVar14);
              if (piVar11[0x2c7] != 2) {
                piVar14 = (int *)(**(code **)(*piVar13 + 8))((void *)(piVar13));
                pfVar15 = (float *)(**(code **)(*piVar14 + 0x2c))((void *)(piVar14));
                pfVar16 = (float *)(**(code **)(piVar11[0xd] + 0x2c))((void *)(piVar11 + 0xd));
                fVar2 = *pfVar16;
                fVar3 = *pfVar15;
                fVar4 = pfVar16[1];
                fVar5 = pfVar15[1];
                fVar6 = pfVar16[2];
                fVar7 = pfVar15[2];
                fVar19 = FUN_00bfc400(piVar11 + 0x142);
                if ((float10)SQRT((fVar6 - fVar7) * (fVar6 - fVar7) +
                                  (fVar4 - fVar5) * (fVar4 - fVar5) +
                                  (fVar2 - fVar3) * (fVar2 - fVar3)) < fVar19) {
                  (**(code **)(piVar11[0x142] + 0x50))((void *)(piVar11 + 0x142), piVar13);
                }
              }
              bVar9 = true;
            }
            puVar17 = (undefined4 *)(**(code **)(piVar11[0xd] + 0x50))((void *)(piVar11 + 0xd));
            if ((char)puVar17 != '\0') {
              bVar10 = true;
            }
            puVar18 = puVar18 + 1;
          } while (puVar18 != puVar8);
          if (bVar9) {
            if (bVar10) {
              puVar17 = (undefined4 *)(*(int *)((int)param_1 + 0x94) + 0x120);
              puVar1 = (uint *)(*(int *)((int)param_1 + 0x94) + 0x170);
              *puVar1 = *puVar1 | 0x800;
            }
            return CONCAT31((int3)((uint)puVar17 >> 8),1);
          }
        }
        return (uint)puVar17 & 0xffffff00;
      }
    }
  }
  return (uint)piVar11 & 0xffffff00;
}

// FUN_00f39f50 @ 0x00f39f50 (SporeApp(V2).c:1789790) [ci_lift, code_label, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f39f50_ghidra(undefined4 param_1, int param_2)
{
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  float fVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  int local_58;
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar6 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
    iVar7 = FUN_00b3d380();
    FUN_00b316c0(iVar7);
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_58 = 0;
    if (0 < iVar6) {
      do {
        pvVar3 = *(void **)(*(int *)(pcVar4 + 4) + local_58 * 4);
        FUN_00cac710((int)pvVar3);
        FUN_00c9f2d0(pvVar3,param_2);
        SP_cVehicle_UpdateEventStates((int)pvVar3);
        iVar7 = (**(code **)(*(int *)((int)pvVar3 + 0x5d0) + 0x20))((void *)((int)pvVar3 + 0x5d0));
        if ((iVar7 == 0) && (**(int **)((int)pvVar3 + 0xaf0) != 0)) {
          iVar7 = FUN_00bc9980(*(int **)((int)pvVar3 + 0xaf0) + 2,fVar2 * 0.001);
          iVar5 = FUN_00b3d380();
          uVar8 = FUN_00b316c0(iVar5);
          puVar1 = *(undefined4 **)((int)pvVar3 + 0xaf0);
          FUN_00bc8ff0(fVar2 * 0.001,
                       (-(double)(longlong)((uVar8 >> 0x20 & 0x80000000) << 0x20) +
                       (double)(uVar8 & 0x7fffffffffffffff)) * 0.0010000000474974513,(int *)*puVar1,
                       pvVar3,puVar1 + 0x74,puVar1[0x17a],puVar1[0x17f],iVar7);
        }
        FUN_00ca31f0((int)pvVar3);
        FUN_00ef1930((int *)((int)pvVar3 + 0x508));
        local_58 = local_58 + 1;
      } while (local_58 < iVar6);
    }
    FUN_00dc6a20();
  }
  else {
    iVar7 = 0;
    if (0 < iVar6) {
      do {
        FUN_00ca31f0(*(int *)(*(int *)(pcVar4 + 4) + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
      return;
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
