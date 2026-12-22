/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c98750 @ 0x00c98750 (SporeApp(V2).c:1385923)
void FUN_00c98750(void *this, uint param_1, int param_2)
{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = FUN_00c27d20((void *)((int)this + 0x394),&param_1);
  if (((-1 < param_2) && (param_2 < (*(int *)(iVar2 + 0x54) - *(int *)(iVar2 + 0x50)) / 0x18)) &&
     (puVar1 = (undefined1 *)(*(int *)(iVar2 + 0x50) + param_2 * 0x18), puVar1 != (undefined1 *)0x0)
     ) {
    FUN_00afa0a0(puVar1);
  }
  return;
}

// FUN_00d201f0 @ 0x00d201f0 (SporeApp(V2).c:1472845) [ci_lift, frame, regvars, stackref, vcall_this]
undefined * FUN_00d201f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa4;
  undefined *puVar1;
  int iVar2;
  void *this;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBX;
  int iVar6;
  uint uVar7;
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c02) {
    return (undefined *)CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  iVar6 = 4;
  if (*(int *)(param_1 + 0xc) == 4) {
    return &DAT_01654c01;
  }
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00bfc5f0(iVar2);
  uVar3 = 0;
  switch(*(undefined4 *)(param_1 + 8)) {
  case 5: ;
    piVar4 = FUN_00c8f6e0(this,4);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    break;
  case 6: ;
    piVar4 = FUN_00c8f6e0(this,5);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 5;
    break;
  case 7: ;
    piVar4 = FUN_00c8f6e0(this,6);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 6;
    break;
  default: ;
    goto switchD_00d20240_caseD_8;
  case 0x2b: ;
    piVar4 = FUN_00c8f6e0(this,3);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 3;
    break;
  case 0x3a: ;
    piVar4 = FUN_00c8f6e0(this,1);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 1;
    break;
  case 0x3b: ;
    piVar4 = FUN_00c8f6e0(this,2);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 2;
  }
  local_58 = local_40;
  local_54 = local_58;
  piVar4 = (int *)FUN_00b30d70();
  (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), &local_58);
  uVar7 = 0;
  uVar3 = (int)local_58 - unaff_EBX >> 2;
  if (uVar3 != 0) {
    do {
      piVar4 = *(int **)(unaff_EBX + uVar7 * 4);
      if (((piVar4 != (int *)0x0) && (iVar2 = (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x4f176642), iVar2 != 0)
          ) && (iVar2 = FUN_00c22dc0(iVar2), iVar2 == iVar6)) {
        uVar5 = FUN_00ad92d0((int *)&stack0xffffffa4);
        return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar3);
  }
  uVar3 = FUN_00ad92d0((int *)&stack0xffffffa4);
switchD_00d20240_caseD_8: ;
  return (undefined *)(uVar3 & 0xffffff00);
}
#undef local_58
#undef local_54
#undef local_40

// FUN_00d72c30 @ 0x00d72c30 (SporeApp(V2).c:1517413) [regvars, vcall_this]
undefined4 FUN_00d72c30(void *this, int *param_1)
{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x4f176642);
    in_EAX = (int *)0x0;
    if (iVar2 != 0) {
      piVar1 = *(int **)((int)this + 0xbc);
      in_EAX = (int *)FUN_00c22f50(iVar2);
      if ((in_EAX == piVar1) || (*(int *)((int)this + 0xbc) == 0)) {
        if ((*(int *)((int)this + 0x24) != 0x3fffffff) &&
           (piVar1 = *(int **)(*(int *)(*(int *)((int)this + 0xc) +
                                       (*(uint *)((int)this + 0x24) >> 7) * 4) + 4 +
                              (*(uint *)((int)this + 0x24) & 0x7f) * 8), in_EAX = (int *)0x0,
           piVar1 != (int *)0x0)) {
          iVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1), 0xe69e1e);
          in_EAX = (int *)0x0;
          if (iVar3 != 0) {
            in_EAX = (int *)FUN_00bca2c0(*(int *)(iVar2 + 0xb4c));
            if (((in_EAX != (int *)0x0) && (*in_EAX == 1)) && (*(short *)((int)in_EAX + 0x4b) != 0))
            {
              pfVar4 = (float *)FUN_00cce910((undefined4 *)((int)in_EAX + 0x39));
              fVar5 = *(float *)(iVar3 + 0x24) - *pfVar4;
              fVar6 = *(float *)(iVar3 + 0x28) - pfVar4[1];
              fVar7 = *(float *)(iVar3 + 0x2c) - pfVar4[2];
              if (fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 < 1.0) {
                return 1;
              }
              return 0;
            }
          }
        }
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00d72e70 @ 0x00d72e70 (SporeApp(V2).c:1517535)
#undef DAT_0169eee0
#undef DAT_0169eee4
#undef DAT_0169eee8
#define DAT_0169eee0 (*(float *)GIMG(0x169eee0))
#define DAT_0169eee4 (*(int *)GIMG(0x169eee4))
#define DAT_0169eee8 (*(int *)GIMG(0x169eee8))
undefined4 * FUN_00d72e70(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00abf320(param_1);
  *param_1 = &PTR_FUN_0147be28;
  param_1[1] = &PTR_LAB_0147be14;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  puVar1 = param_1 + 0x1e;
  param_1[0x1f] = puVar1;
  *puVar1 = puVar1;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  param_1[0x27] = 0x42c80000;
  param_1[0x29] = 0x3d8f5c29;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = DAT_0169eee0;
  param_1[0x2d] = DAT_0169eee4;
  param_1[0x2e] = DAT_0169eee8;
  param_1[0x2f] = 0;
  param_1[0x30] = 0xffffffff;
  param_1[0x31] = 0xffffffff;
  return param_1;
}
#undef DAT_0169eee0
#undef DAT_0169eee4
#undef DAT_0169eee8
#define DAT_0169eee0 (*(undefined4 *)GIMG(0x169eee0))
#define DAT_0169eee4 (*(undefined4 *)GIMG(0x169eee4))
#define DAT_0169eee8 (*(undefined4 *)GIMG(0x169eee8))

// FUN_00d739c0 @ 0x00d739c0 (SporeApp(V2).c:1517964) [frame, regvars, vcall_this]
#undef DAT_0169eee0
#undef DAT_0169eee4
#undef DAT_0169eee8
#define DAT_0169eee0 (*(float *)GIMG(0x169eee0))
#define DAT_0169eee4 (*(int *)GIMG(0x169eee4))
#define DAT_0169eee8 (*(int *)GIMG(0x169eee8))
void FUN_00d739c0(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined1 uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  float *pfVar8;
  undefined2 extraout_var;
  uint *puVar9;
  float10 fVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x58))((void *)(param_1));
  if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), 0x4f176642), iVar4 != 0)) {
    uVar1 = (**(code **)(*(int *)(iVar4 + 0xc0) + 0x58))((void *)(iVar4 + 0xc0));
    *(undefined1 *)(param_1 + 0x26) = uVar1;
    iStack_14 = FUN_00c22f50(iVar4);
    pfVar11 = (float *)(param_1 + 0x2c);
    *pfVar11 = DAT_0169eee0;
    param_1[0x2d] = DAT_0169eee4;
    param_1[0x2e] = DAT_0169eee8;
    if ((param_1[9] == 0x3fffffff) ||
       (piVar3 = *(int **)(*(int *)(param_1[3] + ((uint)param_1[9] >> 7) * 4) + 4 +
                          (param_1[9] & 0x7fU) * 8), piVar3 == (int *)0x0)) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3), 0xe69e1e);
    }
    puVar5 = FUN_00c9afb0((float *)(iVar4 + 0x24));
    param_1[0x30] = (int)puVar5;
    param_1[0x31] = 0;
    pvVar6 = (void *)FUN_00b3d350();
    fVar10 = FUN_004e1c70(DAT_0158128c,0xe87e0b26,30.0);
    fStack_1c = (float)fVar10;
    fVar10 = FUN_004e1c70(DAT_0158128c,0xb8ff9702,3.0);
    fStack_10 = (float)fVar10;
    if ((param_1[0x30] & param_1[0x31]) != 0xffffffff) {
      fStack_18 = 15.0;
      pfVar8 = &fStack_18;
      if (15.0 <= fStack_1c) {
        pfVar8 = &fStack_1c;
      }
      uVar7 = FUN_00b88770(pvVar6,(float *)(iVar4 + 0x24),*pfVar8,&fStack_c,0.5,0,0);
      if ((char)uVar7 != '\0') {
        *pfVar11 = fStack_c;
        param_1[0x2d] = iStack_8;
        param_1[0x2e] = iStack_4;
        pfVar8 = (float *)(**(code **)(*(int *)(iStack_14 + 0x120) + 0x2c))((void *)(iStack_14 + 0x120));
        pvVar6 = (void *)FUN_00b3d350();
        uVar2 = FUN_00b88590(pvVar6,pfVar8);
        fVar12 = fStack_1c;
        fVar13 = fStack_10;
        puVar9 = FUN_00c94430(param_1[0x30]);
        FUN_00d73350(CONCAT22(extraout_var,uVar2),(int)puVar9,pfVar11,fVar12,fVar13);
      }
    }
    fVar10 = FUN_004e1c70(DAT_0158128c,0x8eefca,0.07);
    param_1[0x29] = (int)(float)fVar10;
  }
  sys_gui();
  return;
}
#undef fStack_1c
#undef fStack_18
#undef iStack_14
#undef fStack_10
#undef fStack_c
#undef iStack_8
#undef iStack_4
#undef DAT_0169eee0
#undef DAT_0169eee4
#undef DAT_0169eee8
#define DAT_0169eee0 (*(undefined4 *)GIMG(0x169eee0))
#define DAT_0169eee4 (*(undefined4 *)GIMG(0x169eee4))
#define DAT_0169eee8 (*(undefined4 *)GIMG(0x169eee8))

// FUN_00d73ca0 @ 0x00d73ca0 (SporeApp(V2).c:1518111) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00d73ca0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d73d3b();
  extern uint LAB_00d73e30();
  char cVar1;
  undefined1 uVar2;
  void *this_00;
  int *piVar3;
  undefined3 extraout_var;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  float *pfVar8;
  uint uVar9;
  int *piVar10;
  float fVar11;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar10 = param_1;
  if (param_1 == (int *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(**(code **)(*param_1 + 8))((void *)(param_1), 0x4f176642);
    if (this_00 != (void *)0x0) {
      piVar3 = (int *)FUN_00c22f50((int)this_00);
      if (piVar3 != (int *)0x0) {
        cVar1 = FUN_00b1fbf0();
        uVar9 = CONCAT31(extraout_var,cVar1);
        if (cVar1 == '\0') return uVar9 & 0xffffff00;
        if (*(int *)((int)this + 0xbc) == 0) {
          FUN_00b5f950((void *)((int)this + 0xbc),piVar3);
        }
      }
    }
  }
  if ((*(int *)((int)this + 0x24) == 0x3fffffff) ||
     (piVar3 = *(int **)(*(int *)(*(int *)((int)this + 0xc) + (*(uint *)((int)this + 0x24) >> 7) * 4
                                 ) + 4 + (*(uint *)((int)this + 0x24) & 0x7f) * 8),
     piVar3 == (int *)0x0)) {
LAB_00d73d3b: ;
    piVar3 = (int *)FUN_00bca2c0(*(int *)((int)this_00 + 0xb4c));
    if (((piVar3 == (int *)0x0) || (*piVar3 != 1)) || (*(short *)((int)piVar3 + 0x4b) == 0)) {
      fVar11 = 1000.0;
      pfVar8 = (float *)(**(code **)(*(int *)((int)this_00 + 0xc0) + 0x2c))((void *)((int)this_00 + 0xc0));
      uVar9 = FUN_00c8f040(pfVar8,fVar11);
      if (uVar9 == 0xffffffff) return uVar9 & 0xffffff00;
      FUN_00c9af80(&uStack_c);
      pvVar6 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator/Tribe Fish Location",0);
      if (pvVar6 == (void *)0x0) goto LAB_00d73e30;
      puVar7 = FUN_00ac06c0(pvVar6,&uStack_c,0,0x41200000);
    }
    else {
      puVar5 = (uint *)FUN_00cce910((undefined4 *)((int)piVar3 + 0x39));
      uStack_c = *puVar5;
      uStack_8 = puVar5[1];
      uStack_4 = puVar5[2];
      pvVar6 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator/Tribe Fish Location",0);
      if (pvVar6 == (void *)0x0) {
LAB_00d73e30: ;
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = FUN_00ac06c0(pvVar6,&uStack_c,0,0x41200000);
      }
    }
    (**(code **)(*(int *)this + 0x5c))((void *)(this), puVar7);
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3), 0xe69e1e);
    if (iVar4 == 0) goto LAB_00d73d3b;
  }
  uVar9 = thunk_FUN_00abf640(this,piVar10);
  if ((char)uVar9 != '\0') {
    if (this_00 != (void *)0x0) {
      param_1 = (int *)((int)this_00 + 0x58);
      piVar10 = FUN_00d73bc0((void *)((int)this + 0x74),(uint *)&param_1);
      *piVar10 = 0;
      piStack_10 = (int *)((int)this_00 + 0x58);
      uVar2 = FUN_00c0b700((int)this_00);
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),uVar2);
      piVar10 = FUN_00d73bc0((void *)((int)this + 0x74),(uint *)&piStack_10);
      *(undefined1 *)((int)piVar10 + 0x2a) = GHIDRA_PART(uchar, param_1, 0);
      *(undefined1 *)((int)this_00 + 0xb64) = 0;
      uVar9 = FUN_00cee330((int)this_00 + 0x34);
      if (uVar9 == 0) {
        uVar9 = FUN_00c26380(this_00,8);
      }
    }
    return CONCAT31((int3)(uVar9 >> 8),1);
  }
  return uVar9 & 0xffffff00;
}
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d74060 @ 0x00d74060
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float *' from type 'float' @@ pfStack_d8 = DAT_01581298; */
undefined4 FUN_00d74060_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00d74060_ghidra");
  return (undefined4)0;
}
#if 0
  bool bVar1;
  char cVar2;
  int iVar3;
  void *this;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  uint *puVar10;
  void *pvVar11;
  float **ppfVar12;
  void *pvVar13;
  undefined2 in_FPUControlWord;
  float10 fVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int iVar17;
  float fVar18;
  uint *puVar19;
  float fVar20;
  int *piVar21;
  float *pfStack_118;
  float fStack_114;
  int *local_110;
  int *local_10c;
  uint local_108;
  int local_104;
  int local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  char cStack_f4;
  char cStack_f3;
  char cStack_f2;
  char cStack_f1;
  longlong lStack_f0;
  undefined8 local_e8;
  uint uStack_dc;
  float *pfStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  int iStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  uint uStack_88;
  uint uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  uint auStack_50 [4];
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  float afStack_20 [3];
  float afStack_14 [4];
  
  local_e8._0_5_ = ZEXT45(param_1);
  local_110 = param_1;
  FUN_00abf010(&local_10c,param_1 + 0xb,(int *)&local_e8);
  if (local_108 + (int)local_10c != local_104 + local_100) {
    iVar3 = FUN_00b3d380();
    local_e8 = FUN_00b316c0(iVar3);
    *(undefined8 *)(param_1 + 0x2a) = local_e8;
    if (local_108 + (int)local_10c != local_104 + local_100) {
      do {
        piVar4 = *(int **)(*(int *)(*local_10c + (local_108 >> 7) * 4) + 4 + (local_108 & 0x7f) * 8)
        ;
        if ((piVar4 != (int *)0x0) &&
           (this = (void *)(**(code **)(*piVar4 + 8))(0x4f176642), this != (void *)0x0)) {
          pfStack_118 = (float *)((int)this + 0x58);
          piVar4 = FUN_00d73bc0(local_110 + 0x1d,(uint *)&pfStack_118);
          pfStack_118 = (float *)FUN_00c22f50((int)this);
          (**(code **)((int)*pfStack_118 + 0xac))();
          iVar3 = *piVar4;
          if ((iVar3 == 0xc) || ((iVar3 == 10 || (iVar3 == 8)))) {
            uVar5 = piVar4[5];
            uStack_a0 = (uint)*(ulonglong *)(piVar4 + 4);
            uStack_ac = uVar5 & 0x80000000;
            uStack_9c = uVar5 & 0x7fffffff;
            uStack_b0 = 0;
            if (-(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
                (float10)(*(ulonglong *)(piVar4 + 4) & 0x7fffffffffffffff) != (float10)0) {
              iStack_b8 = (uint)local_e8 - uStack_a0;
              uVar5 = (local_e8._4_4_ - uVar5) - (uint)((uint)local_e8 < uStack_a0);
              uStack_b4 = uVar5 & 0x7fffffff;
              uStack_a4 = uVar5 & 0x80000000;
              uStack_a8 = 0;
              piVar4[6] = (int)(float)((-(float10)(longlong)
                                                  (((ulonglong)uVar5 & 0x80000000) << 0x20) +
                                       (float10)(CONCAT44(uVar5,iStack_b8) & 0x7fffffffffffffff)) *
                                       (float10)(float)piVar4[7] * (float10)0.001 +
                                      (float10)(float)piVar4[6]);
            }
            piVar4[4] = (uint)local_e8;
            piVar4[5] = local_e8._4_4_;
          }
          bVar1 = FUN_00c236e0(this,8);
          uVar5 = (uint)bVar1;
          bVar1 = FUN_00c236e0(this,8);
          if (bVar1) {
            fVar18 = 2.0;
            uVar16 = 0xfceeb952;
          }
          else {
            fVar18 = 1.0;
            uVar16 = 0xe4dd8a7c;
          }
          fVar14 = FUN_004e1c70(DAT_0158128c,uVar16,fVar18);
          fStack_114 = (float)fVar14;
          iVar3 = 0;
          bVar1 = FUN_00c232d0((int)this);
          piVar9 = local_110;
          if (bVar1) {
            iVar3 = 0x20;
          }
          switch(*piVar4) {
          case 0:
            piVar6 = (int *)FUN_00b0d350((int)local_110);
            iVar3 = FUN_00d724f0(piVar6);
            if (iVar3 == 0) {
              FUN_00da6270(this,1);
              (**(code **)(*piVar9 + 0x44))
                        (local_10c,local_108,local_104,local_100,uStack_fc,uStack_f8);
            }
            else {
              cVar2 = FUN_00c22ca0((int)this);
              if (cVar2 == '\0') {
                bVar1 = thunk_FUN_00c0e170(this,0);
                if (bVar1) {
                  iVar3 = FUN_00cee330((int)this + 0x34);
                  if (iVar3 == 0) {
                    *piVar4 = 6;
                    *(undefined1 *)((int)piVar4 + 0x29) = 0;
                  }
                  else {
                    *(undefined1 *)((int)piVar4 + 0x29) = 1;
                    *piVar4 = 1;
                  }
                }
              }
              else {
                FUN_00c263e0(this,(int *)&DAT_00000008);
              }
            }
            break;
          case 1:
            pfVar7 = (float *)(local_110 + 0x2c);
            uVar16 = FUN_004232c0(pfVar7,(float *)&DAT_0169eee0);
            if ((char)uVar16 == '\0') {
              fVar14 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))();
              pfStack_118 = (float *)(float)(fVar14 + (float10)10.0);
              fVar14 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))();
              FUN_00c1c1d0(this,2,pfVar7,pfStack_118,(float)(fVar14 + (float10)(float)pfStack_118));
              *piVar4 = 2;
            }
            else {
LAB_00d7434f:
              FUN_00da6270(this,1);
              (**(code **)(*piVar9 + 0x44))
                        (local_10c,local_108,local_104,local_100,uStack_fc,uStack_f8);
            }
            break;
          case 2:
            uVar16 = FUN_00c42e20((int *)((int)this + 0xc0));
            if ((char)uVar16 != '\0') {
              *piVar4 = 3;
            }
            break;
          case 3:
            pfStack_118 = (float *)(local_110 + 0x2c);
            uVar16 = FUN_004232c0(pfStack_118,(float *)&DAT_0169eee0);
            piVar6 = local_110;
            if ((char)uVar16 == '\0') {
              puVar19 = &uStack_dc;
              puVar10 = FUN_00c94430(local_110[0x30]);
              pfVar7 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))();
              uVar16 = FUN_00d727b0(pfStack_118,pfVar7,(int)puVar10,puVar19);
              piVar9 = piVar6;
              if ((char)uVar16 == '\0') goto LAB_00d7434f;
              uVar5 = uStack_dc;
              puVar19 = FUN_00c94430(piVar6[0x30]);
              iVar3 = FUN_00d72770((int)puVar19,uVar5);
              piVar4[1] = uStack_dc;
              fVar14 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x74))();
              fStack_114 = (float)fVar14;
              fStack_cc = *(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 0x18);
              fStack_d0 = *(float *)(iVar3 + 8) - *(float *)(iVar3 + 0x14);
              fStack_d4 = *(float *)(iVar3 + 4) - *(float *)(iVar3 + 0x10);
              pfVar7 = &fStack_98;
              pfVar8 = afStack_20;
              pfStack_118 = (float *)SQRT(fStack_d4 * fStack_d4 +
                                          fStack_d0 * fStack_d0 + fStack_cc * fStack_cc);
              fStack_c0 = 1.0 / ((float)pfStack_118 + 1.5258789e-05);
              fStack_c4 = fStack_d0 * fStack_c0;
              fStack_c8 = fStack_c0 * fStack_d4;
              fStack_c0 = fStack_cc * fStack_c0;
              fVar18 = (fStack_114 - DAT_01572070) + (float)pfStack_118;
              fStack_98 = fStack_c8 * fVar18 + *(float *)(iVar3 + 0x10);
              fStack_94 = *(float *)(iVar3 + 0x14) + fStack_c4 * fVar18;
              fStack_90 = *(float *)(iVar3 + 0x18) + fStack_c0 * fVar18;
              pvVar13 = (void *)FUN_00b3d350();
              FUN_00b81630(pvVar13,pfVar8,pfVar7);
              fStack_5c = -fStack_c8;
              fStack_58 = -fStack_c4;
              fStack_54 = -fStack_c0;
              FUN_00c1c5c0(this,2,afStack_20,&fStack_5c,DAT_01572070,DAT_0157206c);
              *piVar4 = 4;
            }
            else {
              FUN_00da6270(this,1);
              (**(code **)(*piVar9 + 0x44))
                        (local_10c,local_108,local_104,local_100,uStack_fc,uStack_f8);
            }
            break;
          case 4:
            uVar16 = FUN_00c42e20((int *)((int)this + 0xc0));
            if ((char)uVar16 != '\0') {
              *piVar4 = 5;
            }
            break;
          case 5:
            piVar9 = (int *)((int)this + 0xc0);
            uVar16 = FUN_00c42e20(piVar9);
            if ((char)uVar16 != '\0') {
              (**(code **)(*piVar9 + 0xec))();
              puVar19 = (uint *)0x0;
              iVar3 = FUN_00c22820((int)this);
              pfStack_118 = (float *)FUN_00c0f9b0(this,iVar3,puVar19);
              piVar6 = (int *)((int)this + 0x34);
              iVar3 = FUN_00cee330((int)piVar6);
              if (iVar3 == 0) {
                iVar3 = 3;
                fVar18 = 0.0;
                pvVar13 = (void *)FUN_00b3d2b0();
                FUN_00ac7ab0(pvVar13,fVar18,piVar6,iVar3);
              }
              if (*(char *)(pfStack_118 + 6) == '\0') {
                fStack_8c = -DAT_0169ef34;
                uStack_88 = DAT_0169ef38 ^ 0x80000000;
                uStack_84 = DAT_0169ef3c ^ 0x80000000;
                pfVar7 = &fStack_8c;
              }
              else {
                fStack_74 = DAT_0169ef34;
                uStack_70 = DAT_0169ef38;
                uStack_6c = DAT_0169ef3c;
                pfVar7 = &fStack_74;
              }
              FUN_00c234a0(this,*pfVar7,pfVar7[1],pfVar7[2]);
              fVar18 = 40.0;
              pfVar7 = (float *)(**(code **)(*piVar9 + 0x2c))();
              iVar3 = FUN_00c8f040(pfVar7,fVar18);
              piVar4[2] = iVar3;
              piVar4[7] = 0;
              piVar4[4] = 0;
              piVar4[5] = 0;
              if (iVar3 != -1) {
                piVar4[7] = 0;
                bVar1 = FUN_00c236e0(this,8);
                if (bVar1) {
                  uVar16 = 0x5f956f3c;
                }
                else {
                  uVar16 = 0x1c079d85;
                }
                fVar14 = FUN_004e1c70(DAT_0158128c,uVar16,0.07);
                piVar4[7] = (int)(float)fVar14;
              }
              *piVar4 = (uint)(*(char *)((int)piVar4 + 0x29) == '\0') * 2 + 6;
            }
            break;
          case 6:
            bVar1 = FUN_00c236e0(this,8);
            if (bVar1) {
              iVar3 = FUN_00c235e0(this,8);
              iVar17 = FUN_00c22a70((int)this);
              if (iVar17 != iVar3) {
                FUN_00c22820((int)this);
                FUN_00c12310(this,(int *)0x2c39200);
              }
            }
            *piVar4 = 7;
            break;
          case 7:
            cVar2 = FUN_00c22ca0((int)this);
            if (cVar2 == '\0') {
              *piVar4 = (-(uint)(*(char *)((int)piVar4 + 0x29) != '\0') & 7) + 1;
            }
            else {
              FUN_00c263e0(this,(int *)&DAT_00000008);
            }
            break;
          case 8:
            FUN_00c22820((int)this);
            iVar3 = FUN_00c12190(this,(int *)(uVar5 + 0x2c39210 + iVar3));
            piVar4[9] = iVar3;
            *piVar4 = 9;
            break;
          case 9:
            uVar16 = thunk_FUN_00c0e2c0(this,piVar4[9]);
            if ((char)uVar16 != '\0') {
              fVar14 = FUN_004e1c70(DAT_0158128c,0x69943cd,1.9);
              pfStack_118 = (float *)(float)fVar14;
              fVar14 = FUN_004e1c70(DAT_0158128c,0xbca45f07,3.9);
              fVar14 = FUN_00c420f0((int *)&DAT_0167ec50,(float)pfStack_118,(float)fVar14);
              local_110[0x28] = (int)(float)fVar14;
              FUN_00c22820((int)this);
              iVar3 = FUN_00c12190(this,(int *)(uVar5 + 0x2c39215 + iVar3));
              piVar4[9] = iVar3;
              *piVar4 = 10;
            }
            break;
          case 10:
            fVar14 = FUN_00c0e3a0((int)this);
            if ((float10)(float)local_110[0x28] < fVar14) {
              FUN_00c22820((int)this);
              iVar17 = FUN_00c12190(this,(int *)(uVar5 + 0x2c3921a + iVar3));
              piVar4[9] = iVar17;
              FUN_00c9af30(piVar4[2],(uint *)&fStack_bc,&uStack_28,&cStack_f2);
              if ((((float)piVar4[6] <= 1.0) || (fStack_bc <= fStack_114)) || (cStack_f2 != '\0')) {
                FUN_00c22820((int)this);
                iVar3 = FUN_00c12190(this,(int *)(iVar3 + 0x2c39223));
                piVar4[9] = iVar3;
                *piVar4 = 0xd;
              }
              else {
                FUN_00c9ae30(piVar4[2],(undefined4 *)((uint)fStack_114 ^ 0x80000000));
                piVar4[6] = (int)((float)piVar4[6] - fStack_114);
                *piVar4 = 0xb;
              }
            }
            break;
          case 0xb:
            pfStack_118 = (float *)0xffffffff;
            uVar5 = FUN_00c14ef0(this,DAT_015841a8,&pfStack_118,0,piVar4[9]);
            if ((char)uVar5 != '\0') {
              bVar1 = FUN_00c0b780((int)this);
              if (bVar1) {
                iVar17 = 5;
              }
              else {
                iVar17 = 6;
              }
              FUN_00c24f40(this,iVar17,(int *)0xffffffff);
              iVar17 = FUN_00a68fb0(&DAT_01601760,3);
              FUN_00c22820((int)this);
              FUN_00c12190(this,(int *)(iVar17 + 0x2c39220 + iVar3));
              iVar17 = FUN_00c22a70((int)this);
              if (iVar17 == 4) {
                FUN_00c22820((int)this);
                piVar9 = (int *)0x2c39225;
              }
              else {
                FUN_00c22820((int)this);
                piVar9 = (int *)(iVar3 + 0x2c39224);
              }
              iVar3 = FUN_00c12190(this,piVar9);
              piVar4[9] = iVar3;
              *piVar4 = 0xc;
            }
            break;
          case 0xc:
            pfStack_118 = (float *)0xffffffff;
            uVar5 = FUN_00c14ef0(this,DAT_015841ac,&pfStack_118,0,piVar4[9]);
            if ((char)uVar5 != '\0') {
              piVar9 = (int *)((int)this + 0x34);
              FUN_00cee330((int)piVar9);
              fVar14 = FUN_00cee380((int)piVar9);
              fStack_114 = (float)(fVar14 + (float10)fStack_114);
              fVar14 = (float10)(**(code **)(*piVar9 + 0x38))(3);
              lStack_f0 = CONCAT44(lStack_f0._4_4_,(float)fVar14);
              pfVar7 = (float *)&lStack_f0;
              if ((float10)fStack_114 <= fVar14) {
                pfVar7 = &fStack_114;
              }
              fStack_114 = *pfVar7;
              fVar14 = FUN_00cee380((int)piVar9);
              if ((float10)0 < (float10)fStack_114 - fVar14) {
                iVar3 = 3;
                fVar18 = (float)((float10)fStack_114 - fVar14);
                pvVar13 = (void *)FUN_00b3d2b0();
                FUN_00ac7ab0(pvVar13,fVar18,piVar9,iVar3);
              }
              *(undefined1 *)((int)local_110 + 0x99) = 1;
              bVar1 = FUN_00c236e0(this,8);
              if (bVar1) {
                FUN_00c24f40(this,4,(int *)0xffffffff);
                *piVar4 = 0xd;
              }
              else {
                FUN_00c24f40(this,0,(int *)0xffffffff);
                *piVar4 = 0xd;
              }
            }
            break;
          case 0xd:
            uVar16 = thunk_FUN_00c0e2c0(this,piVar4[9]);
            if ((char)uVar16 != '\0') {
              fVar14 = FUN_00c0b9c0((int)this);
              if ((float10)DAT_01687a14 <= fVar14) {
                cVar2 = '\x01';
                if ((char)piVar4[10] != '\0') {
                  piVar9 = (int *)0x5;
                  pvVar13 = this;
                  pvVar11 = (void *)FUN_00af13b0();
                  cVar2 = FUN_00af0bd0(pvVar11,(int)pvVar13,piVar9);
                }
                FUN_00c9af30(piVar4[2],&uStack_24,&uStack_38,&cStack_f3);
                if (cStack_f3 != '\x01') {
                  fVar14 = FUN_00cee380((int)this + 0x34);
                  lStack_f0 = CONCAT44(lStack_f0._4_4_,(float)fVar14);
                  fVar14 = (float10)(**(code **)(*(int *)((int)this + 0x34) + 0x38))(3);
                  if (((float10)(float)lStack_f0 < fVar14) && (cVar2 != '\0')) {
                    *piVar4 = 8;
                    break;
                  }
                }
                goto LAB_00d74c3d;
              }
              *piVar4 = 0x15;
            }
            break;
          case 0xe:
            iVar3 = FUN_00cee330((int)this + 0x34);
            lStack_f0 = CONCAT44(lStack_f0._4_4_,iVar3);
            if ((iVar3 == 0) || (*(float *)(iVar3 + 0x134) == 0.0)) goto LAB_00d74d1f;
            pfVar7 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))();
            pfVar8 = (float *)(**(code **)(*(int *)((int)(float)lStack_f0 + 0x34) + 0x2c))();
            fStack_80 = *pfVar8 - *pfVar7;
            fStack_7c = pfVar8[1] - pfVar7[1];
            fStack_78 = pfVar8[2] - pfVar7[2];
            FUN_00449c20(afStack_14,&fStack_80);
            pfVar7 = afStack_14;
            fVar18 = DAT_01572070;
            uVar16 = DAT_0157206c;
            pfVar8 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))();
            FUN_00c1c5c0(this,2,pfVar8,pfVar7,fVar18,uVar16);
            *piVar4 = 0xf;
            break;
          case 0xf:
            if (((*(int *)((int)this + 0xfc8) != *(int *)((int)this + 0xfc4)) ||
                (bVar1 = FUN_00c25480(this,0,(int *)0x0), bVar1)) &&
               (uVar16 = FUN_00c42e20((int *)((int)this + 0xc0)), (char)uVar16 != '\0')) {
              iVar3 = FUN_00cee330((int)this + 0x34);
              if (iVar3 == 0) {
                piVar9 = (int *)0x0;
              }
              else {
                piVar9 = (int *)(iVar3 + 0x34);
              }
              iVar3 = FUN_00c14940(this,(int *)0x2796b30,piVar9);
              piVar4[9] = iVar3;
              *piVar4 = 0x10;
            }
            break;
          case 0x10:
            lStack_f0 = CONCAT44(lStack_f0._4_4_,0xffffffff);
            uVar5 = FUN_00c14ef0(this,DAT_015841a8,(undefined4 *)&lStack_f0,0x2796b30,piVar4[9]);
            if ((char)uVar5 != '\0') {
              FUN_00c227f0(this,DAT_0169eee0,DAT_0169eee4,DAT_0169eee8);
              piVar9 = (int *)FUN_00cee330((int)this + 0x34);
              FUN_00c22860(this,1);
              FUN_00c23300(this,piVar9,-1);
              *piVar4 = 0x11;
            }
            break;
          case 0x11:
            uVar16 = thunk_FUN_00c0e2c0(this,piVar4[9]);
            piVar9 = local_110;
            if ((char)uVar16 != '\0') {
              FUN_00d72720(local_110[0x30],piVar4[1]);
              piVar4[1] = -1;
              iVar3 = FUN_00cee330((int)this + 0x34);
              if (iVar3 == 0) {
                FUN_00da6270(this,1);
                (**(code **)(*piVar9 + 0x44))
                          (local_10c,local_108,local_104,local_100,uStack_fc,uStack_f8);
              }
              else {
                *piVar4 = 0x12;
              }
            }
            break;
          case 0x12:
            iVar3 = FUN_00dba630((int)this,1.82169e-44);
            piVar4[8] = iVar3;
            if (iVar3 != -1) {
              *piVar4 = 0x13;
            }
            break;
          case 0x13:
            uVar16 = FUN_00c42e20((int *)((int)this + 0xc0));
            if ((char)uVar16 != '\0') {
              iVar3 = FUN_00cee330((int)this + 0x34);
              if (iVar3 == 0) goto LAB_00d74d1f;
              FUN_00c0fa10(this,iVar3 + 0x34,(uint *)0x0);
              if (pfStack_118[0x98] == 0.0) {
                piVar9 = (int *)0x0;
              }
              else {
                piVar9 = (int *)((int)pfStack_118[0x98] + 0x34);
              }
              iVar3 = FUN_00c149c0(this,(int *)0x4ffb325,piVar9);
              piVar4[9] = iVar3;
              *piVar4 = 0x14;
            }
            break;
          case 0x14:
            uVar5 = FUN_00c14ef0(this,DAT_015841a8,&uStack_30,0x4ffb325,piVar4[9]);
            if ((char)uVar5 != '\0') {
              piVar9 = (int *)FUN_00cee330((int)this + 0x34);
              pfVar7 = pfStack_118;
              if (piVar9 != (int *)0x0) {
                cVar2 = (**(code **)((int)pfStack_118[0x48] + 0x58))();
                if ((cVar2 != '\0') && ((piVar9[0x4b] == 0 || (piVar9[0x4b] == 3)))) {
                  bVar1 = FUN_00c8e850((int)pfVar7);
                  if (bVar1) {
                    bVar1 = FUN_00c8e870((int)pfVar7);
                    pfStack_118 = (float *)0x45f966ab;
                    if (bVar1) goto LAB_00d74ffd;
                  }
                  else {
LAB_00d74ffd:
                    pfStack_118 = (float *)0xb4784a89;
                  }
                  fVar18 = pfVar7[0x8d];
                  fStack_114 = (float)CONCAT22(fStack_114._2_2_,in_FPUControlWord);
                  uStack_68 = 0;
                  uStack_64 = 0;
                  uStack_60 = 0;
                  auStack_50[0] = 0;
                  auStack_50[1] = 0;
                  lStack_f0 = (longlong)ROUND((float)piVar9[0x4d]);
                  uVar16 = 0;
                  auStack_50[2] = 0;
                  puVar15 = &uStack_68;
                  puVar19 = auStack_50;
                  fVar20 = (float)lStack_f0;
                  puVar10 = (uint *)FUN_00c0bc00((int)this);
                  FUN_00e398e0(pfStack_118,puVar10,puVar19,puVar15,fVar18,uVar16,fVar20);
                }
                FUN_00c94b50(pfVar7,(float)piVar9[0x4d]);
                local_110[0x25] = (int)((float)piVar9[0x4d] + (float)local_110[0x25]);
                pfVar8 = pfVar7 + 0x83;
                pvVar13 = (void *)FUN_00b3d2b0();
                FUN_00ac7eb0(pvVar13,piVar9,(int *)pfVar8);
              }
              if (-1 < piVar4[8]) {
                FUN_00c98750(pfVar7,0xd,piVar4[8]);
              }
              FUN_00c9af30(piVar4[2],&uStack_3c,&uStack_40,&cStack_f4);
              if ((cStack_f4 == '\0') &&
                 (cVar2 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))(), cVar2 != '\0')) {
                if ((char)piVar4[10] != '\0') {
                  piVar9 = (int *)0x5;
                  pvVar13 = this;
                  pvVar11 = (void *)FUN_00af13b0();
                  cVar2 = FUN_00af0bd0(pvVar11,(int)pvVar13,piVar9);
                  if (cVar2 == '\0') goto LAB_00d74d1f;
                }
                *piVar4 = 0;
              }
              else {
LAB_00d74d1f:
                FUN_00da6270(this,1);
                (**(code **)(*local_110 + 0x44))
                          (local_10c,local_108,local_104,local_100,uStack_fc,uStack_f8);
              }
            }
            break;
          case 0x15:
            fVar14 = FUN_00c0b9c0((int)this);
            if (fVar14 <= (float10)DAT_01687a14) {
              fVar14 = FUN_00cee380((int)this + 0x34);
              if ((float10)0.01 < fVar14) {
                iVar3 = FUN_00cee330((int)this + 0x34);
                if (iVar3 == 0) {
                  FUN_00c22820((int)this);
                  FUN_00c12310(this,(int *)0x2796b31);
                  *piVar4 = 0x16;
                }
                else {
                  FUN_00c22820((int)this);
                  FUN_00c149c0(this,(int *)0x2796b31,(int *)(iVar3 + 0x34));
                  *piVar4 = 0x16;
                }
                break;
              }
            }
            FUN_00c9af30(piVar4[2],auStack_50 + 3,&uStack_34,&cStack_f1);
            fVar14 = FUN_00c0b9c0((int)this);
            if ((fVar14 < (float10)DAT_01687a10) || (cStack_f1 != '\0')) {
LAB_00d74c3d:
              *piVar4 = 0xe;
            }
            else {
              *piVar4 = 6;
              *(undefined1 *)((int)piVar4 + 0x29) = 1;
            }
            break;
          case 0x16:
            uVar5 = FUN_00c14ef0(this,DAT_015841a8,&uStack_2c,-1,0);
            if ((char)uVar5 != '\0') {
              piVar9 = (int *)((int)this + 0x34);
              pfStack_d8 = DAT_01581298;
              fVar14 = FUN_00cee380((int)piVar9);
              pfStack_118 = (float *)(float)fVar14;
              ppfVar12 = &pfStack_118;
              if ((float)pfStack_d8 <= (float)fVar14) {
                ppfVar12 = &pfStack_d8;
              }
              pfVar7 = *ppfVar12;
              piVar21 = (int *)0x0;
              piVar6 = piVar9;
              FUN_00b3d2b0();
              FUN_00ac7d10((float)pfVar7,(int)piVar6,piVar21);
              iVar3 = FUN_00cee330((int)piVar9);
              if (iVar3 == 0) {
                iVar3 = 3;
                fVar18 = 0.0;
                pvVar13 = (void *)FUN_00b3d2b0();
                FUN_00ac7ab0(pvVar13,fVar18,piVar9,iVar3);
              }
              bVar1 = FUN_00c0b780((int)this);
              if (bVar1) {
                FUN_00c24f40(this,8,(int *)0xffffffff);
                *piVar4 = 0x18;
              }
              else {
                FUN_00c24f40(this,10,(int *)0xffffffff);
                *piVar4 = 0x18;
              }
            }
            break;
          case 0x18:
            bVar1 = thunk_FUN_00c0e170(this,0);
            if (bVar1) {
              *piVar4 = 0x19;
              FUN_00c22820((int)this);
              FUN_00c12190(this,(int *)0x2796b38);
            }
            break;
          case 0x19:
            bVar1 = thunk_FUN_00c0e170(this,0);
            if (bVar1) {
              fVar14 = FUN_00c0b9c0((int)this);
              FUN_00c0b9d0(this,(float)((float10)_DAT_0158129c * (float10)(float)DAT_01581298 +
                                       fVar14));
              FUN_00bfd1a0((void *)((int)this + 0x5a8),DAT_015812a0 * (float)DAT_01581298);
              *piVar4 = 0x15;
              FUN_00c24f40(this,0,(int *)0xffffffff);
            }
          }
        }
        FUN_00abeb20(&local_10c);
      } while (local_108 + (int)local_10c != local_104 + local_100);
    }
  }
  return 1;
#endif

// FUN_00d75400 @ 0x00d75400 (SporeApp(V2).c:1518909)
void FUN_00d75400(void *this, int param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_2;
  FUN_00b267f0();
  if ((uVar1 != 0) && (*(int *)(uVar1 + 0x14) == 1)) {
    if (param_1 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = param_1 + 0x58;
    }
    piVar2 = FUN_00d73bc0((void *)((int)this + 0x74),&param_2);
    *(undefined1 *)(piVar2 + 10) = 1;
  }
  return;
}
