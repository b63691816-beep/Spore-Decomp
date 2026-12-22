/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004e1c30 @ 0x004e1c30 (SporeApp(V2).c:106397) [frame, vcall_this]
undefined4 FUN_004e1c30(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((param_1 != (int *)0x0) &&
     (cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,&local_8), cVar1 != '\0')) {
    puVar2 = FUN_004e41c0(local_8);
    param_3 = *puVar2;
  }
  return param_3;
}
#undef local_8

// FUN_00c267e0 @ 0x00c267e0 (SporeApp(V2).c:1312413) [frame, vcall_this]
void FUN_00c267e0(void *this, int *param_1, float *param_2, undefined4 *param_3, float *param_4, int *param_5)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  float fVar18;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  fVar18 = *(float *)((int)this + 0x38);
  FUN_00c1a3c0(this,param_1,(uint)param_2,(int)param_3,param_4,param_5);
  if (1.5258789e-05 < *(float *)((int)this + 0x38) || *(float *)((int)this + 0x38) == 1.5258789e-05)
  {
    if (*(int *)((int)this + 0xa6c) != 0) {
      if (param_2 != (float *)0xffffffff) {
        fVar18 = 1.0;
        uVar16 = 0x530cf00;
        pfVar7 = (float *)(**(code **)(*(int *)((int)this + -0x5a8) + 0x4c))((void *)((int)this + -0x5a8));
        pvVar4 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar4,pfVar7,param_2,uVar16,fVar18);
      }
      if (param_5 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*param_5 + 8))((void *)(param_5));
        piVar2 = (int *)((int)this + -0x5a8);
        piVar9 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
        uVar15 = 0x40a00000;
        fVar10 = (float10)(**(code **)(*piVar8 + 0x74))((void *)(piVar8));
        fVar11 = (float10)(**(code **)(*(int *)((int)this + -0x4e8) + 0x74))((void *)((int)this + -0x4e8));
        fVar18 = (float)(fVar11 + (float10)(float)fVar10);
        pfVar7 = (float *)(**(code **)(*(int *)((int)this + -0x4e8) + 0x2c))((void *)((int)this + -0x4e8));
        uVar13 = 0xb9d14c31;
        pvVar4 = (void *)FUN_00bc8000();
        FUN_00bc8400(pvVar4,uVar13,pfVar7,fVar18,uVar15,piVar9,piVar2);
      }
    }
  }
  else if ((*(int *)((int)this + 0xa6c) != 0) && (1.5258789e-05 < fVar18)) {
    cVar1 = (**(code **)(*(int *)((int)this + -0x4e8) + 0x58))((void *)((int)this + -0x4e8));
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*(int *)((int)this + -0x4e8) + 0x58))((void *)((int)this + -0x4e8));
      if ((cVar1 == '\0') && (*(int *)((int)this + 0xa6c) != 0)) {
        pvVar4 = (void *)0x0;
        if (param_5 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
        }
        piVar2 = FUN_00ac80d0(piVar2,0x18eb4b7);
        if (piVar2 != (int *)0x0) {
          pvVar4 = (void *)piVar2[0x405];
        }
        if (((*(int *)((int)this + 0xa6c) != 0) && (pvVar4 != (void *)0x0)) &&
           (cVar1 = (**(code **)(*(int *)((int)pvVar4 + 0x120) + 0x58))((void *)((int)pvVar4 + 0x120)), cVar1 != '\0')) {
          uVar13 = *(undefined4 *)((int)*(void **)((int)this + 0xa6c) + 0x234);
          uVar15 = *(undefined4 *)((int)pvVar4 + 0x234);
          uVar17 = 0;
          puVar3 = &uStack_4c;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          iVar5 = FUN_00c8e820(*(void **)((int)this + 0xa6c),0);
          puVar6 = (uint *)(iVar5 + 0x504);
          iVar5 = FUN_00c8e820(pvVar4,0);
          FUN_00e398e0(0x7c5b1068,(uint *)(iVar5 + 0x504),puVar6,puVar3,uVar15,uVar13,uVar17);
        }
      }
    }
    else {
      if ((param_5 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5)), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      puVar3 = (undefined4 *)(**(code **)(*(int *)((int)this + -0x4e8) + 0x2c))((void *)((int)this + -0x4e8));
      uVar13 = *puVar3;
      puVar14 = (undefined4 *)0x2;
      uVar15 = puVar3[1];
      uVar17 = puVar3[2];
      FUN_00cd40b0();
      pvVar4 = FUN_00cd52e0(puVar14,uVar13,uVar15,uVar17);
      if (pvVar4 != (void *)0x0) {
        FUN_007eb820(pvVar4,8);
        *(undefined4 **)(*(int *)((int)pvVar4 + 0xc) + 0x1c) = param_3;
      }
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00bfc5f0(iVar5);
      uVar13 = *(undefined4 *)(iVar5 + 0x234);
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00bfc5f0(iVar5);
      uVar17 = 0;
      uVar15 = *(undefined4 *)(iVar5 + 0x234);
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      puVar3 = &uStack_4c;
      puVar6 = (uint *)FUN_00c0bc00((int)this + -0x5a8);
      iVar12 = 0;
      iVar5 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00bfc5f0(iVar5);
      iVar5 = FUN_00c8e820(pvVar4,iVar12);
      FUN_00e398e0(0xaf9432ab,(uint *)(iVar5 + 0x504),puVar6,puVar3,uVar15,uVar13,uVar17);
      iVar5 = 1;
      uVar16 = 0xb598f829;
      pvVar4 = (void *)FUN_00675250();
      FUN_00676e90(pvVar4,uVar16,iVar5);
      uVar16 = FUN_00c8f370(*(int *)((int)this + 0xa6c));
      if (uVar16 < 2) {
        piVar2 = (int *)0x0;
        puVar3 = (undefined4 *)0x0;
        param_3 = (undefined4 *)0x0;
        if (param_5 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
        }
        piVar2 = FUN_00ac80d0(piVar2,0x18eb4b7);
        if (piVar2 == (int *)0x0) {
          if (param_5 == (int *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
          }
          piVar2 = FUN_00ac80d0(piVar2,0x18eb45e);
          if (piVar2 != (int *)0x0) {
            puVar3 = (undefined4 *)FUN_00c04590((int)piVar2);
          }
        }
        else {
          param_3 = (undefined4 *)piVar2[0x405];
        }
        uStack_10 = 0;
        LOCK();
        uStack_3c = 0;
        UNLOCK();
        ppuStack_40 = &PTR_FUN_013eb844;
        uStack_8 = 0;
        FUN_005726e0(&ppuStack_40,0,(undefined4 *)((int)this + -0x5a8));
        FUN_005726e0(&ppuStack_40,1,param_3);
        FUN_005726e0(&ppuStack_40,2,puVar3);
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5c80207,&ppuStack_40,0);
        FUN_00421cf0(&ppuStack_40);
      }
    }
  }
  FUN_00c1aed0((void *)((int)this + -0x5a8),'\0','\0');
  if ((param_5 != (int *)0x0) &&
     ((*(int *)((int)this + 0xa6c) != 0 ||
      (iVar5 = (**(code **)(*param_5 + 0x5c))((void *)(param_5), 0xd0036e08), iVar5 != 0)))) {
    piVar2 = (int *)(**(code **)(*param_5 + 0x5c))((void *)(param_5), 0xee3f516e);
    FUN_00bc97f0((void *)(*(int *)((int)this + 0x5a4) + 8),0,0x80,0x40a00000,piVar2);
  }
  return;
}
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef ppuStack_40
#undef uStack_3c
#undef uStack_10
#undef uStack_8

// FUN_00c9d110 @ 0x00c9d110 (SporeApp(V2).c:1388204) [vcall_this]
undefined4 FUN_00c9d110(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
  if (iVar1 - 1U < 0xb) {
    return *(undefined4 *)((&DAT_01699a14)[iVar1] + 0x10);
  }
  return *(undefined4 *)(DAT_01699a14 + 0x10);
}

// FUN_00c9d160 @ 0x00c9d160 (SporeApp(V2).c:1388236)
float10 FUN_00c9d160(int param_1)
{
  char cVar1;
  ulonglong uVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0x200);
  if (cVar1 != '\0') {
    uVar2 = FUN_00bc3190(param_1 + 0x200);
    return (-(float10)(longlong)((uVar2 >> 0x20 & 0x80000000) << 0x20) +
           (float10)(uVar2 & 0x7fffffffffffffff)) * (float10)0.001;
  }
  return (float10)3.4028235e+38;
}

// FUN_00c9d230 @ 0x00c9d230 (SporeApp(V2).c:1388270)
undefined4 * FUN_00c9d230(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  FUN_00ac03d0(param_1 + 0x42);
  FUN_00bfd4e0(param_1 + 0x48);
  param_1[0x7a] = &PTR_LAB_01466c0c;
  param_1[0xd] = &PTR_LAB_014747b8;
  *param_1 = &PTR_FUN_01474750;
  param_1[1] = &PTR_LAB_0147473c;
  param_1[0x42] = &PTR_LAB_01474720;
  param_1[0x48] = &PTR_LAB_014746b8;
  param_1[0x7a] = &PTR_LAB_01474690;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  FUN_00b63890(param_1 + 0x80);
  FUN_00b63890(param_1 + 0x88);
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  return param_1;
}

// FUN_00c9d3b0 @ 0x00c9d3b0 (SporeApp(V2).c:1388299) [ci_lift, vcall_unknown_this]
void FUN_00c9d3b0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01474750;
  param_1[1] = &PTR_LAB_0147473c;
  param_1[0xd] = &PTR_LAB_014747b8;
  param_1[0x42] = &PTR_LAB_01474720;
  param_1[0x48] = &PTR_LAB_014746b8;
  param_1[0x7a] = &PTR_LAB_01474690;
  FUN_00b638b0(param_1 + 0x88);
  FUN_00b638b0(param_1 + 0x80);
  if ((int *)param_1[0x7e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7e] + 4))();
  }
  param_1[0x7a] = &PTR_LAB_01466c0c;
  FUN_00bfcd00(param_1 + 0x48);
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c9d670 @ 0x00c9d670 (SporeApp(V2).c:1388361) [ci_lift, code_label, vcall_this]
void FUN_00c9d670_ghidra(void *this, double param_1_, float *param_2, int param_3, int *param_4, int *param_5)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00c9d8df();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined *puVar7;
  float *pfVar8;
  void *pvVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  float *pfVar14;
  undefined4 *puVar15;
  int iVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  float fVar23;
  
  if (*(int *)((int)this + 0xdc) != 10) {
    fVar23 = *(float *)((int)this + 0x38);
    FUN_00bfcdd0(this,param_1,(int)param_2,param_3,param_4,param_5);
    puVar7 = (undefined *)FUN_00b5b800();
    if ((puVar7 == &DAT_01654c02) && (piVar12 = *(int **)((int)this + 0xd8), piVar12 != (int *)0x0))
    {
      if (*(float *)((int)this + 0x38) <= 0.0) {
        if (1.5258789e-05 < fVar23) {
          if (param_2 != (float *)0xffffffff) {
            fVar23 = 1.0;
            uVar22 = 0x530cf05;
            pfVar8 = (float *)(**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
            pvVar9 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar9,pfVar8,param_2,uVar22,fVar23);
          }
          FUN_00bc3130((int)this + 0x100);
          puVar15 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xd8) + 0x90))((void *)(*(int *)((int)this + 0xd8)));
          piVar10 = (int *)puVar15[1];
          for (piVar12 = (int *)*puVar15; piVar12 != piVar10; piVar12 = piVar12 + 1) {
            iVar13 = *piVar12;
            iVar16 = FUN_00c22dc0(iVar13);
            if (iVar16 == *(int *)((int)this + 0xdc)) {
              FUN_00bc97f0((void *)(*(int *)(iVar13 + 0xb4c) + 8),0,0x800000,0x7f7fffff,(int *)0x0);
            }
          }
        }
      }
      else {
        if (param_2 != (float *)0xffffffff) {
          FUN_00c8e720(piVar12,(int *)param_2);
          fVar23 = 1.0;
          uVar22 = 0x530cf04;
          pfVar8 = (float *)(**(code **)(**(int **)((int)this + 0xd8) + 0x4c))((void *)(*(int *)((int)this + 0xd8)));
          pvVar9 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar9,pfVar8,param_2,uVar22,fVar23);
        }
        if (param_5 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*param_5 + 8))((void *)(param_5));
          piVar12 = (int *)((int)this + -0x120);
          piVar11 = (int *)(**(code **)(*param_5 + 0xc))((void *)(param_5));
          uVar21 = 0x40a00000;
          fVar17 = (float10)(**(code **)(*(int *)((int)this + -0xec) + 0x74))((void *)((int)this + -0xec));
          fVar18 = (float10)(**(code **)(*piVar10 + 0x74))((void *)(piVar10));
          fVar23 = (float)(fVar18 + (float10)(float)fVar17);
          pfVar8 = (float *)(**(code **)(*(int *)((int)this + -0xec) + 0x2c))((void *)((int)this + -0xec));
          uVar20 = 0xb9d14c31;
          pvVar9 = (void *)FUN_00bc8000();
          FUN_00bc8400(pvVar9,uVar20,pfVar8,fVar23,uVar21,piVar11,piVar12);
          piVar12 = (int *)(**(code **)(**(int **)((int)this + 0xd8) + 0x90))((void *)(*(int *)((int)this + 0xd8)));
          piVar10 = (int *)FUN_00c22e10(param_5);
          iVar13 = FUN_00c032a0(param_5);
          piVar11 = (int *)(**(code **)(*param_5 + 8))((void *)(param_5));
          puVar15 = (undefined4 *)*piVar12;
          puVar5 = (undefined4 *)piVar12[1];
          if (puVar15 != puVar5) {
            do {
              piVar12 = (int *)*puVar15;
              cVar6 = (**(code **)(piVar12[0x30] + 0x58))((void *)(piVar12 + 0x30));
              if (cVar6 == '\0') {
LAB_00c9d8df: ;
                FUN_00bc97f0((void *)(piVar12[0x2d3] + 8),0,0x20000,0x40a00000,piVar10);
              }
              else {
                if (iVar13 == 0) {
                  pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
                  pfVar14 = (float *)(**(code **)(piVar12[0x30] + 0x2c))((void *)(piVar12 + 0x30));
                  fVar23 = *pfVar14;
                  fVar19 = *pfVar8;
                  fVar1 = pfVar14[1];
                  fVar2 = pfVar8[1];
                  fVar3 = pfVar14[2];
                  fVar4 = pfVar8[2];
                  fVar17 = (float10)(**(code **)(piVar12[0x30] + 0x74))((void *)(piVar12 + 0x30));
                  fVar18 = (float10)(**(code **)(*piVar11 + 0x74))((void *)(piVar11));
                  fVar23 = (float)(fVar18 + (float10)(float)((float10)SQRT((fVar3 - fVar4) *
                                                                           (fVar3 - fVar4) +
                                                                           (fVar1 - fVar2) *
                                                                           (fVar1 - fVar2) +
                                                                           (fVar23 - fVar19) *
                                                                           (fVar23 - fVar19)) -
                                                            fVar17));
                  fVar19 = 0.0;
                  if (0.0 <= fVar23) {
                    fVar19 = fVar23;
                  }
                  fVar23 = 1.0;
                  pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
                  uVar22 = FUN_00c11480(piVar12,pfVar8,fVar19,fVar23);
                  cVar6 = (char)uVar22;
                }
                else {
                  cVar6 = (**(code **)(*piVar12 + 0xc0))((void *)(piVar12), iVar13,0x3f800000,0);
                  if (cVar6 != '\0') goto LAB_00c9d8df;
                  uVar22 = FUN_00c0d560(piVar12,iVar13,1.0,0.0);
                  cVar6 = (char)uVar22;
                }
                if (cVar6 != '\0') goto LAB_00c9d8df;
              }
              puVar15 = puVar15 + 1;
              if (puVar15 == puVar5) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
}

// FUN_00c9d9e0 @ 0x00c9d9e0 (SporeApp(V2).c:1388502)
undefined4 FUN_00c9d9e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1f8);
}

// FUN_00c9de50 @ 0x00c9de50 (SporeApp(V2).c:1388579) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00c9de50_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern int iRam04292f52;
  undefined4 stack0xffffff98;
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  uint in_EAX;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *unaff_EBX;
  int *piVar17;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar18;
  undefined4 uVar19;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_30 = (int *)0x0;
  if (DAT_01699a44 == '\0') {
    local_28 = PropertyManager();
    local_2c = 0;
    piVar17 = (int *)0x0;
    do {
      uVar16 = local_2c;
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cTribeToolData",0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        local_30 = (int *)((uint)piVar17 | 1);
        piVar17 = FUN_006b5060(local_14);
        puVar5[5] = 0;
        puVar5[6] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[8] = 0;
        puVar5[7] = 0;
        puVar5[9] = 0;
        puVar5[0xc] = 0;
        puVar5[0xd] = 0;
        puVar5[0xe] = 0;
        puVar5[0xf] = 2;
        puVar5[10] = 0x2481de5;
        puVar5[0xb] = 0x2481de5;
        puVar5[0x11] = 0;
        puVar5[0x12] = 0;
        puVar5[0x13] = 0;
        puVar5[0x14] = 0;
        puVar5[0x15] = 0;
        puVar5[0x16] = 0;
        puVar5[0x17] = 0;
        puVar5[0x18] = 0;
        puVar5[0x19] = 0;
        FUN_006b56f0(puVar5 + 0x1a,piVar17);
        piVar17 = local_30;
        uVar16 = local_2c;
      }
      *(undefined4 **)((int)&DAT_01699a14 + uVar16) = puVar5;
      if (((uint)piVar17 & 1) != 0) {
        piVar17 = (int *)((uint)piVar17 & 0xfffffffe);
        SP_cString_cString(local_14);
      }
      local_2c = uVar16 + 4;
    } while (local_2c < 0x30);
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    piVar6 = (int *)PropertyManager();
    piVar17 = local_14;
    (**(code **)(*piVar6 + 0x48))((void *)(piVar6));
    piVar6 = local_30;
    local_2c = uStack_18;
    uVar16 = uStack_1c;
    if (uStack_1c == uStack_18) {
      if ((uStack_1c != 0) && (*(int *)(uStack_1c - 4) != 0)) {
        uStack_1c = FUN_00f47380(uStack_1c);
      }
      if (unaff_EBP != (int *)0x0) {
        uStack_1c = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
      }
      return uStack_1c & 0xffffff00;
    }
    do {
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
        unaff_EBP = (int *)0x0;
      }
      cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      if (cVar4 == '\0') {
        uStack_1c = local_28;
        if ((local_28 != 0) && (*(int *)(local_28 - 4) != 0)) {
          uStack_1c = FUN_00f47380(local_28);
        }
        if (piVar17 != (int *)0x0) {
          uVar16 = (**(code **)(*piVar17 + 4))((void *)(piVar17));
          return uVar16 & 0xffffff00;
        }
        return uStack_1c & 0xffffff00;
      }
      cVar4 = (**(code **)(*piVar17 + 0x1c))((void *)(piVar17));
      if ((cVar4 != '\0') && (cVar4 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP)), cVar4 != '\0')) {
        puVar5 = (undefined4 *)(**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP));
        sVar1 = *(short *)((int)puVar5 + 0x12);
        if ((sVar1 == 10) || (sVar1 == 0x10)) {
          if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
            piVar14 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
          }
          else {
            piVar14 = (int *)*puVar5;
          }
        }
        else {
          piVar14 = &DAT_015d1164;
        }
        iVar12 = *piVar14;
        puVar5 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI));
        sVar1 = *(short *)((int)puVar5 + 0x12);
        if ((sVar1 == 10) || (sVar1 == 0x10)) {
          if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
            piVar14 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
          }
          else {
            piVar14 = (int *)*puVar5;
          }
        }
        else {
          piVar14 = &DAT_015d1164;
        }
        iVar2 = *piVar14;
        if (iVar12 - 1U < 0xb) {
          piVar14 = (int *)(&DAT_01699a14)[iVar12];
          *piVar14 = unaff_EBP[2];
          piVar14[1] = unaff_EBP[3];
          piVar14[2] = unaff_EBP[4];
          piVar13 = DAT_0157c580;
          piVar14[3] = iVar12;
          piVar14[4] = iVar2;
          cVar4 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP));
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI));
            piVar7 = FUN_00454b10(puVar5);
            piVar14[5] = *piVar7;
            piVar14[6] = piVar7[1];
            piVar14[7] = piVar7[2];
          }
          piVar14[6] = (int)&DAT_00b1b104;
          iVar12 = piVar14[5];
          iVar2 = piVar14[7];
          piVar14[0x17] = iVar12;
          piVar14[0x14] = iVar12;
          piVar14[0x11] = iVar12;
          piVar14[0x18] = (int)&DAT_00b1b104;
          piVar14[0x15] = (int)&DAT_00b1b104;
          piVar14[0x12] = (int)&DAT_00b1b104;
          piVar14[0x19] = iVar2;
          piVar14[0x16] = iVar2;
          piVar14[0x13] = iVar2;
          piVar7 = DAT_0157c594;
          cVar4 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI));
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI));
            piVar8 = FUN_00454b10(puVar5);
            piVar14[0x11] = *piVar8;
            piVar14[0x12] = piVar8[1];
            piVar14[0x13] = piVar8[2];
          }
          piVar8 = DAT_0157c598;
          piVar14[0x12] = (int)&DAT_00b1b104;
          cVar4 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI));
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*piVar17 + 0x28))((void *)(piVar17));
            piVar9 = FUN_00454b10(puVar5);
            piVar14[0x14] = *piVar9;
            piVar14[0x15] = piVar9[1];
            piVar14[0x16] = piVar9[2];
          }
          piVar9 = DAT_0157c59c;
          piVar14[0x15] = (int)&DAT_00b1b104;
          cVar4 = (**(code **)(*piVar17 + 0x1c))((void *)(piVar17));
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(iRam04292f52 + 0x28))();
            piVar10 = FUN_00454b10(puVar5);
            piVar14[0x17] = *piVar10;
            piVar14[0x18] = piVar10[1];
            piVar14[0x19] = piVar10[2];
          }
          piVar10 = DAT_0157c5a0;
          piVar14[0x18] = (int)&DAT_00b1b104;
          cVar4 = (**(code **)(iRam04292f52 + 0x1c))();
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*piVar13 + 0x28))((void *)(piVar13));
            piVar11 = FUN_0041ea70(puVar5);
            piVar14[0x10] = *piVar11;
          }
          iVar12 = FUN_00ac8fa0(piVar13,DAT_0157c584,0);
          piVar11 = DAT_0157c588;
          piVar14[8] = iVar12;
          puVar5 = (undefined4 *)(**(code **)(*piVar13 + 0x28))((void *)(piVar13));
          piVar13 = DAT_0157c58c;
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar15 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar15 = (int *)*puVar5;
            }
          }
          else {
            piVar15 = &DAT_015d1164;
          }
          piVar14[10] = *piVar15;
          puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x28))((void *)(piVar7));
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1164;
          }
          piVar14[0xb] = *piVar7;
          puVar5 = (undefined4 *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8), DAT_0157c5ac);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1164;
          }
          piVar14[0xc] = *piVar7;
          puVar5 = (undefined4 *)(**(code **)(*piVar9 + 0x28))((void *)(piVar9), DAT_0157c5b0);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 10) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1164;
          }
          piVar14[0xd] = *piVar7;
          uVar19 = DAT_0157c590;
          puVar5 = (undefined4 *)(**(code **)(*piVar10 + 0x28))((void *)(piVar10));
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 9) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1160;
          }
          piVar14[0xe] = *piVar7;
          uVar18 = DAT_0157c5b4;
          puVar5 = (undefined4 *)(**(code **)(*piVar11 + 0x28))((void *)(piVar11));
          uVar3 = DAT_0157c5a4;
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 9) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              piVar7 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              piVar7 = (int *)*puVar5;
            }
          }
          else {
            piVar7 = &DAT_015d1160;
          }
          piVar14[0xf] = *piVar7;
          FUN_006a1360(piVar13,uVar3,piVar14 + 0x1a,uVar18,uVar19);
          puVar5 = (undefined4 *)(**(code **)(*piVar13 + 0x28))((void *)(piVar13), DAT_0157c5a8);
          sVar1 = *(short *)((int)puVar5 + 0x12);
          if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
            if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
              puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
            }
            else {
              puVar5 = (undefined4 *)*puVar5;
            }
          }
          else {
            puVar5 = (undefined4 *)FUN_006bb640();
          }
          cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), *puVar5,puVar5[2],&stack0xffffff98);
          if (cVar4 != '\0') {
            puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x13c,"Simulator/cCreatureAbility",0);
            if (puVar5 == (undefined4 *)0x0) {
              piVar13 = (int *)0x0;
            }
            else {
              piVar13 = FUN_004d3760(puVar5);
            }
            if (piVar13 != (int *)0x0) {
              piVar13[1] = piVar13[1] + 1;
            }
            local_30 = piVar13;
            FUN_004d92b0(piVar13,unaff_EBX);
            FUN_004e4350(piVar14 + 9,(int *)&local_30);
            if ((piVar13 != (int *)0x0) &&
               (iVar12 = piVar13[1], piVar13[1] = iVar12 + -1, iVar12 + -1 == 0)) {
              piVar13[1] = 1;
              (**(code **)*piVar13)((void *)(piVar13));
            }
          }
          if (unaff_EBX != (int *)0x0) {
            (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
          }
        }
      }
      uVar16 = uVar16 + 4;
    } while (uVar16 != local_2c);
    if ((uStack_1c != 0) && (*(int *)(uStack_1c - 4) != 0)) {
      uStack_1c = FUN_00f47380(uStack_1c);
    }
    in_EAX = uStack_1c;
    if (unaff_EBP != (int *)0x0) {
      in_EAX = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
  }
  DAT_01699a44 = 1;
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_1c
#undef uStack_18
#undef local_14

// FUN_013565a0 @ 0x013565a0 (SporeApp(V2).c:2463320) [code_label, frame]
void FUN_013565a0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mToolType";
  local_3c[1] = (char *)0x2ca0e85;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1fc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c5d0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCreationTimer";
  local_3c[1] = (char *)0x51c6c64;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x200;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c60c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDestroyedTimer";
  local_3c[1] = (char *)0x6a59db9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x220;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c648;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mhFootprint";
  local_3c[1] = (char *)0x6c0f3c9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x248;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c684;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
