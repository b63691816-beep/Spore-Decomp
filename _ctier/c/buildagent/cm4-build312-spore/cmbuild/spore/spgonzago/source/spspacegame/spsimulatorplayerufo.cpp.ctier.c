/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bf9820 @ 0x00bf9820 (SporeApp(V2).c:1284359) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(undefined4 *)GIMG(0x168c514))
#define DAT_0168c518 (*(undefined4 *)GIMG(0x168c518))
#define DAT_0168c51c (*(undefined4 *)GIMG(0x168c51c))
void FUN_00bf9820_ghidra(int *param_1)
{
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bf9988();
  extern uint LAB_00bf99b4();
  extern uint LAB_00bf9aa3();
  extern uint LAB_00bf9b49();
  extern uint LAB_00bf9bd0();
  extern uint LAB_00bf9ce7();
  extern uint LAB_00bf9e27();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int *piVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  char *pcVar9;
  int *piVar10;
  float *pfVar11;
  undefined2 extraout_var;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  float10 fVar20;
  float10 fVar21;
  float fVar22;
  longlong lVar23;
  char cVar24;
  int *local_20;
  float local_1c;
  float local_18;
  int *local_14;
  int local_10;
  
  if (((param_1[0x28] - param_1[0x27] & 0xfffffffcU) == 0) ||
     (iVar19 = *(int *)param_1[0x27], iVar19 == 0)) {
    return;
  }
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  if (piVar5 != (int *)0x0) {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00f67d90(iVar6);
    iVar6 = FUN_00c75420(iVar6);
    if (iVar6 < 1) {
      iVar6 = FUN_00bf7150(piVar5);
      iVar7 = FUN_00bf7150(param_1);
      if (iVar6 <= iVar7) {
        piVar5 = (int *)param_1[0x11a];
        if (piVar5 != (int *)0x0) {
          param_1[0x11a] = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        FUN_00bc3130((int)(param_1 + 0x72));
        return;
      }
    }
  }
  if ((((int *)param_1[0x11a] == (int *)0x0) ||
      (piVar5 = FUN_00bfdf80((int *)param_1[0x11a]), piVar5 == (int *)0x0)) &&
     (*(char *)((int)param_1 + 0x93) == '\0')) {
    lVar23 = FUN_00bc3190((int)(param_1 + 0x72));
    if (((int)((ulonglong)lVar23 >> 0x20) == 0) && ((uint)lVar23 < 0x2711)) {
      return;
    }
  }
  *(undefined1 *)((int)param_1 + 0x93) = 0;
  local_20 = (int *)0x0;
  local_1c = 0.0;
  pvVar8 = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  puVar18 = *(undefined4 **)(pcVar9 + 4);
  puVar1 = *(undefined4 **)(pcVar9 + 8);
  if (puVar18 != puVar1) {
    do {
      piVar5 = (int *)*puVar18;
      piVar10 = FUN_00bfdf80(piVar5);
      if (piVar10 == (int *)0x0) {
        if (param_1[0xa6] < 1) {
  LAB_00bf9988: ;
          if (1 < param_1[0xa6]) {
            iVar6 = -1;
            pfVar11 = (float *)(**(code **)(piVar5[0xd] + 0x2c))((void *)(piVar5 + 0xd));
            uVar12 = FUN_00beff90(param_1,pfVar11,iVar6);
            if ((char)uVar12 != '\0') goto LAB_00bf99b4;
          }
        }
        else {
          iVar6 = -1;
          pfVar11 = (float *)(**(code **)(piVar5[0xd] + 0x2c))((void *)(piVar5 + 0xd));
          pvVar8 = (void *)FUN_00b3d350();
          uVar3 = FUN_00b88590(pvVar8,pfVar11);
          uVar12 = FUN_00bf00a0(param_1,CONCAT22(extraout_var,uVar3),iVar6);
          if ((char)uVar12 == '\0') goto LAB_00bf9988;
  LAB_00bf99b4: ;
          iVar6 = 0;
          pvVar8 = (void *)FUN_00b3d300();
          piVar13 = (int *)FUN_00b25ca0(pvVar8);
          piVar10 = (int *)*piVar13;
          if (piVar10 != (int *)piVar13[1]) {
            do {
              piVar2 = (int *)*piVar10;
              if ((piVar2 != param_1) && ((int *)piVar2[0x11a] == piVar5)) {
                if (*(char *)((int)piVar2 + 0x8a) == '\0') {
                  iVar6 = iVar6 + 2;
                }
                else {
                  iVar6 = iVar6 + 1;
                }
              }
              piVar10 = piVar10 + 1;
            } while (piVar10 != (int *)piVar13[1]);
            if (2 < iVar6) goto LAB_00bf9aa3;
          }
          local_18 = 100.0;
          if (piVar5 == (int *)param_1[0x11a]) {
            local_18 = 200.0;
          }
          pfVar11 = (float *)(**(code **)(piVar5[0xd] + 0x2c))((void *)(piVar5 + 0xd));
          pfVar14 = (float *)(**(code **)(*(int *)(iVar19 + 0x120) + 0x2c))((void *)(iVar19 + 0x120));
          iVar7 = FUN_00b3d350();
          fVar20 = FUN_00b81470(iVar7,pfVar14,pfVar11);
          iVar7 = FUN_00b3d350();
          fVar21 = FUN_00b7e4d0(iVar7);
          fVar20 = (((float10)2.0 - (float10)(float)fVar20 / (fVar21 * (float10)DAT_0156f89c)) *
                    (float10)local_18 * (float10)8.0) / (float10)(iVar6 + 1);
          if ((float10)local_1c < fVar20) {
            local_20 = piVar5;
            local_1c = (float)fVar20;
          }
        }
      }
  LAB_00bf9aa3: ;
      puVar18 = puVar18 + 1;
    } while (puVar18 != puVar1);
    if (local_20 != (int *)0x0) {
      iVar19 = param_1[0x28] - param_1[0x27] >> 2;
      piVar5 = (int *)0x0;
      local_14 = (int *)0x0;
      local_1c = 0.0;
      local_10 = 0;
      if (!(iVar19 < 1)) {
        do {
          piVar10 = *(int **)(param_1[0x27] + local_10 * 4);
          if (param_1[0xa6] < 1) {
      LAB_00bf9b49: ;
            if ((1 < param_1[0xa6]) &&
               (((pfVar11 = (float *)FUN_00fa0e00((int)piVar10), *pfVar11 != DAT_0168c514 ||
                 (pfVar11[1] != DAT_0168c518)) || (pfVar11[2] != DAT_0168c51c)))) {
              pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
              pvVar8 = (void *)FUN_00b3d350();
              uVar3 = FUN_00b88590(pvVar8,pfVar11);
              pfVar11 = (float *)FUN_00fa0e00((int)piVar10);
              pvVar8 = (void *)FUN_00b3d350();
              uVar4 = FUN_00b88590(pvVar8,pfVar11);
              piVar5 = local_14;
              if (CONCAT22(extraout_var_02,uVar4) == CONCAT22(extraout_var_01,uVar3)) goto LAB_00bf9bd0;
            }
          }
          else {
            pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
            pvVar8 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar8,pfVar11);
            iVar6 = FUN_00bd8210(piVar10);
            piVar5 = local_14;
            if (iVar6 != CONCAT22(extraout_var_00,uVar3)) goto LAB_00bf9b49;
      LAB_00bf9bd0: ;
            pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
            pfVar14 = (float *)(**(code **)(piVar10[0x48] + 0x2c))((void *)(piVar10 + 0x48));
            iVar6 = FUN_00b3d350();
            fVar20 = FUN_00b81470(iVar6,pfVar14,pfVar11);
            iVar6 = FUN_00b3d350();
            fVar21 = FUN_00b7e4d0(iVar6);
            fVar20 = ((float10)2.0 - (float10)(float)fVar20 / (fVar21 * (float10)DAT_0156f89c)) *
                     (float10)100.0;
            piVar5 = local_14;
            if ((float10)local_1c < fVar20) {
              piVar5 = piVar10;
              local_1c = (float)fVar20;
              local_14 = piVar10;
            }
          }
          local_10 = local_10 + 1;
        } while (local_10 < iVar19);
        if (piVar5 != (int *)0x0) {
          if ((param_1[0xa6] < 2) ||
             (((pfVar11 = (float *)FUN_00fa0e00((int)piVar5), *pfVar11 == DAT_0168c514 &&
               (pfVar11[1] == DAT_0168c518)) && (pfVar11[2] == DAT_0168c51c)))) {
        LAB_00bf9ce7: ;
            if (param_1[0xa6] < 1) goto LAB_00bf9e27;
            pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
            pvVar8 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar8,pfVar11);
            iVar19 = FUN_00bd8210(piVar5);
            if (iVar19 != CONCAT22(extraout_var_05,uVar3)) goto LAB_00bf9e27;
            iVar19 = 0;
          }
          else {
            pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
            pvVar8 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar8,pfVar11);
            pfVar11 = (float *)FUN_00fa0e00((int)piVar5);
            pvVar8 = (void *)FUN_00b3d350();
            uVar4 = FUN_00b88590(pvVar8,pfVar11);
            if (CONCAT22(extraout_var_04,uVar4) != CONCAT22(extraout_var_03,uVar3)) goto LAB_00bf9ce7;
            iVar19 = 1;
          }
          cVar24 = '\0';
          iVar6 = iVar19;
          pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
          pvVar8 = (void *)FUN_00b3d350();
          uVar3 = FUN_00b88590(pvVar8,pfVar11);
          iVar7 = CONCAT22(extraout_var_06,uVar3);
          iVar15 = FUN_00bd81d0((int)piVar5);
          iVar6 = FUN_00bf0c60(param_1,iVar15,iVar7,iVar6,cVar24);
          if (iVar6 == 0) {
            iVar6 = iVar19;
            uVar16 = FUN_00bd81d0((int)piVar5);
            uVar16 = FUN_00bdb930(piVar5,uVar16,iVar6);
            if ((char)uVar16 != '\0') {
              piVar10 = (int *)FUN_00bd81d0((int)piVar5);
              fVar20 = FUN_00bf2170(param_1,piVar10);
              fVar22 = (float)param_1[0x26];
              if (*(char *)((int)param_1 + 0x89) == '\0') {
                fVar22 = (float)param_1[299] + fVar22 + (float)param_1[300];
              }
              if ((float)fVar20 <= fVar22) {
                iVar6 = FUN_00bd81d0((int)piVar5);
                iVar6 = FUN_00bf2100(param_1,iVar6);
                if (0 < iVar6) {
                  iVar6 = iVar19;
                  iVar7 = FUN_00bd81d0((int)piVar5);
                  iVar6 = GetVehicleResourceTag(iVar7,iVar6);
                  piVar10 = FUN_00bf9700(param_1 + 0x1b,iVar6);
                  FUN_00b5b800();
                  iVar6 = *piVar10;
                  iVar7 = piVar10[1];
                  iVar15 = piVar10[2];
                  iVar17 = FUN_00bd81d0((int)piVar5);
                  FUN_00bddda0(piVar5,iVar17,iVar19,iVar6,iVar7,iVar15);
                  FUN_00bef710(param_1,(float)fVar20);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00bf9e27: ;
  piVar5 = (int *)param_1[0x11a];
  if (local_20 != piVar5) {
    if (local_20 != (int *)0x0) {
      (**(code **)*local_20)((void *)(local_20));
    }
    param_1[0x11a] = (int)local_20;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_00bc3130((int)(param_1 + 0x72));
  return;
}
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(float *)GIMG(0x168c514))
#define DAT_0168c518 (*(float *)GIMG(0x168c518))
#define DAT_0168c51c (*(float *)GIMG(0x168c51c))

// FUN_00f0f0a0 @ 0x00f0f0a0 (SporeApp(V2).c:1759765) [ci_lift, regvars, stackref, vcall_this]
void FUN_00f0f0a0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  uint *this_00;
  
  if ((*(void **)((int)this + 0x60) != (void *)0x0) &&
     (iVar1 = FUN_00e24c90(*(void **)((int)this + 0x60),param_1), iVar1 == 0)) {
    FUN_00f0ef40(this,(int *)0x0);
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x14c,4,"UI/PosseItem",piVar2);
    if (this_00 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00e25a60(this_00,param_1,(undefined4 *)&DAT_015ad6cc);
    }
    (**(code **)(**(int **)((int)this + 0x60) + 0xa4))((void *)(*(int *)((int)this + 0x60)), piVar2);
    (**(code **)(**(int **)((int)this + 0x60) + 0xc0))((void *)(*(int *)((int)this + 0x60)), 1);
    (**(code **)(*piVar2 + 0x90))((void *)(piVar2), &stack0xffffffec,0);
  }
  return;
}

// FUN_00ffbf60 @ 0x00ffbf60 (SporeApp(V2).c:1907288) [vcall_this]
void FUN_00ffbf60(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x10;
  }
  piVar1 = (int *)GetServer();
  *(int **)(param_1 + 0x2c) = piVar1;
  *(int *)(param_1 + 0x30) = iVar2;
  *(undefined **)(param_1 + 0x34) = &DAT_014950c0;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x57f3749);
  }
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1);
  return;
}

// FUN_00ffbfc0 @ 0x00ffbfc0 (SporeApp(V2).c:1907316)
float10 FUN_00ffbfc0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x48);
}

// FUN_00ffc160 @ 0x00ffc160 (SporeApp(V2).c:1907453) [vcall_this]
undefined4 FUN_00ffc160(void *this, int param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  pvVar2 = (void *)FUN_01021300();
  if (param_1 != 0) {
    FUN_00c35740(pvVar2,&param_1);
  }
  uVar5 = 0x18ebadc;
  pvVar2 = (void *)FUN_00b3d300();
  piVar3 = FUN_00b20c60(pvVar2,uVar5);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xb033b403);
  }
  piVar1 = *(int **)((int)this + 0x40);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x40) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pvVar2 = *(void **)((int)this + 0x40);
  iVar4 = FUN_01021300();
  FUN_00c3e0b0(pvVar2,0,iVar4);
  piVar3 = (int *)FUN_00b3d330();
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), this);
  iVar4 = (int)this + 0x10;
  piVar3 = (int *)GetServer();
  *(int **)((int)this + 0x2c) = piVar3;
  *(int *)((int)this + 0x30) = iVar4;
  *(undefined **)((int)this + 0x34) = &DAT_014950c0;
  *(undefined4 *)((int)this + 0x38) = 1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  if ((piVar3 != (int *)0x0) && (iVar4 != 0)) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar4,0x57f3749);
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_00ffc2d0 @ 0x00ffc2d0 (SporeApp(V2).c:1907537)
undefined4 FUN_00ffc2d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xd8);
}

// FUN_00ffc490 @ 0x00ffc490 (SporeApp(V2).c:1907687) [ci_lift]
float10 FUN_00ffc490_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  
  pfVar1 = (float *)FUN_005c65e0((int)param_2);
  pfVar2 = (float *)FUN_005c65e0((int)param_1);
  fVar3 = FUN_010434e0(pfVar2,pfVar1);
  param_2 = (float)fVar3;
  param_1 = 1.0;
  pfVar1 = &param_2;
  if (fVar3 <= (float10)1) {
    pfVar1 = &param_1;
  }
  return (float10)*pfVar1;
}

// FUN_00ffc4e0 @ 0x00ffc4e0 (SporeApp(V2).c:1907708) [ci_lift, regvars]
ulonglong FUN_00ffc4e0_ghidra(int param_1, int param_2)
{
  void *this;
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar6;
  
  this = (void *)FUN_01021300();
  if (this != (void *)0x0) {
    uVar1 = FUN_00c31470(this,param_2);
    if ((char)uVar1 == '\0') {
      iVar2 = FUN_00bb9ae0(param_2);
      if (iVar2 == 5) {
        iVar2 = FUN_00b1fdb0(param_2);
        iVar2 = FUN_00c31bf0(this,iVar2);
        if ((char)iVar2 != '\0') {
          ppuVar3 = FUN_0102f810();
          FUN_0102fd90((int)ppuVar3);
        }
      }
    }
    else {
      ppuVar3 = FUN_0102f810();
      FUN_0102fd40((int)ppuVar3);
    }
  }
  pfVar4 = (float *)FUN_005c65e0(param_2);
  pfVar5 = (float *)FUN_005c65e0(param_1);
  FUN_010434e0(pfVar5,pfVar4);
  ppuVar3 = FUN_0102f810();
  FUN_0102fcf0((int)ppuVar3);
  uVar6 = ftol2(extraout_ECX,extraout_EDX);
  return uVar6;
}

// FUN_00ffc6d0 @ 0x00ffc6d0 (SporeApp(V2).c:1907807) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00ffc6d0_ghidra(int param_1)
{
  extern uint LAB_00ffc7d9();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_01002bd0();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a1ad60(iVar1);
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbb14);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbb08);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbafc);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbaf0);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbae4);
              if (iVar1 == 0) {
                iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbad8);
                if (iVar1 == 0) {
                  iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbacc);
                  if (iVar1 == 0) {
                    iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbac0);
                    if (iVar1 == 0) {
                      iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbab4);
                      if (iVar1 == 0) {
                        iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbaa8);
                        if (iVar1 == 0) {
                          iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dba9c);
                          if (iVar1 == 0) goto LAB_00ffc7d9;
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
      uVar3 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))((void *)(iVar1 + 0xc), 0x707459f0);
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      return GHIDRA_UNKNOWN_RET;
    }
  }
LAB_00ffc7d9: ;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ffcab0 @ 0x00ffcab0 (SporeApp(V2).c:1908025) [ci_lift, frame, vcall_this]
#undef DAT_016dba18
#undef _DAT_015b6224
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define _DAT_015b6224 (*(undefined4 *)GIMG(0x15b6224))
void FUN_00ffcab0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x68);
  float param_1 = (float)param_1_;
  void *pvVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  float *pfVar10;
  float10 fVar11;
  float fVar12;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00c3b3f0(*(int *)((int)this + 0x40));
  iVar5 = FUN_01021080();
  if (iVar5 == 0) {
    FUN_00c381e0(*(void **)((int)this + 0x40),&DAT_016dba18);
    return;
  }
  if (iVar5 == 1) {
    piVar9 = (int *)FUN_01021260();
    if (piVar9 != (int *)0x0) {
      fVar11 = FUN_00c3ae70(*(int *)((int)this + 0x40));
      local_68 = (float)fVar11;
      FUN_0105c3d0(&local_64,(int)piVar9,(float)fVar11);
      pvVar1 = *(void **)((int)this + 0x40);
      if (*(char *)((int)pvVar1 + 0x74c) == '\0') {
        piVar2 = *(int **)((int)pvVar1 + 0x760);
        if ((piVar2 == (int *)0x0) || (piVar9 == piVar2)) {
          pfVar8 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
          local_24 = *pfVar8 - *(float *)((int)pvVar1 + 0x718);
          local_20 = pfVar8[1] - *(float *)((int)pvVar1 + 0x71c);
          local_1c = pfVar8[2] - *(float *)((int)pvVar1 + 0x720);
          iVar5 = FUN_00c37360();
          local_68 = SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c) /
                     *(float *)(iVar5 + 0x114);
          if (local_68 <= 1.5258789e-05) {
            fVar12 = 1.0;
          }
          else {
            param_1 = (float)(int)param_1 / local_68;
            local_68 = 1.0;
            pfVar8 = &param_1;
            if (1.0 <= param_1) {
              pfVar8 = &local_68;
            }
            fVar12 = *pfVar8;
          }
          pvVar1 = *(void **)((int)this + 0x40);
          fStack_c = (local_64 - *(float *)((int)pvVar1 + 0x740)) * fVar12 +
                     *(float *)((int)pvVar1 + 0x740);
          fStack_8 = (fStack_60 - *(float *)((int)pvVar1 + 0x744)) * fVar12 +
                     *(float *)((int)pvVar1 + 0x744);
          fStack_4 = (fStack_5c - *(float *)((int)pvVar1 + 0x748)) * fVar12 +
                     *(float *)((int)pvVar1 + 0x748);
          FUN_00c381e0(pvVar1,&fStack_c);
          return;
        }
        FUN_0105c3d0(&local_24,(int)piVar2,local_68);
        pfVar8 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
        pfVar10 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        fStack_58 = *pfVar10 - *pfVar8;
        fStack_54 = pfVar10[1] - pfVar8[1];
        fStack_50 = pfVar10[2] - pfVar8[2];
        iVar5 = *(int *)((int)this + 0x40);
        pfVar8 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        fVar12 = *pfVar8 - *(float *)(iVar5 + 0x718);
        local_68 = 0.0;
        fVar3 = pfVar8[1] - *(float *)(iVar5 + 0x71c);
        param_1 = 1.0;
        fVar4 = pfVar8[2] - *(float *)(iVar5 + 0x720);
        fStack_58 = 1.0 - SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar12 * fVar12) /
                          SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_58 * fStack_58
                              );
        if (fStack_58 <= 0.0) {
          fStack_58 = 0.0;
        }
        if (1.0 <= fStack_58) {
          fStack_58 = 1.0;
        }
        fStack_18 = local_24 + (local_64 - local_24) * fStack_58;
        fStack_14 = (fStack_60 - local_20) * fStack_58 + local_20;
        fStack_10 = (fStack_5c - local_1c) * fStack_58 + local_1c;
        FUN_00c381e0(*(void **)((int)this + 0x40),&fStack_18);
      }
      else {
        FUN_00c381e0(pvVar1,&local_64);
        iVar5 = FUN_00b3d4d0();
        if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
          pfVar8 = &local_68;
          if (DAT_015b6220 <= local_68) {
            pfVar8 = &DAT_015b6220;
          }
          FUN_0105f760(*(int *)((int)this + 0x40),*pfVar8,(int)param_1);
          iVar5 = *(int *)((int)this + 0x40);
          local_30 = *(float *)(iVar5 + 0x718) + *(float *)(iVar5 + 0x740);
          local_2c = *(float *)(iVar5 + 0x71c) + *(float *)(iVar5 + 0x744);
          local_28 = *(float *)(iVar5 + 0x720) + *(float *)(iVar5 + 0x748);
          (**(code **)(*(int *)(iVar5 + 0x34) + 0x38))((void *)(iVar5 + 0x34), &local_30);
          return;
        }
      }
    }
  }
  else if (((iVar5 == 2) && (iVar5 = FUN_01021230(), iVar5 != 0)) &&
          (iVar6 = FUN_00c8b550(iVar5), iVar6 != 2)) {
    fVar11 = FUN_00c3ae70(*(int *)((int)this + 0x40));
    local_68 = (float)fVar11;
    FUN_0105c5d0(&local_24,*(undefined4 *)(iVar5 + 0x48),(float)fVar11);
    pvVar1 = *(void **)((int)this + 0x40);
    if (*(char *)((int)pvVar1 + 0x74c) == '\0') {
      param_1 = (float)(int)param_1 * _DAT_015b6224;
      local_68 = 1.0;
      pfVar8 = &param_1;
      if (1.0 <= param_1) {
        pfVar8 = &local_68;
      }
      fVar12 = *pfVar8;
      local_48 = (local_24 - *(float *)((int)pvVar1 + 0x740)) * fVar12 +
                 *(float *)((int)pvVar1 + 0x740);
      local_44 = (local_20 - *(float *)((int)pvVar1 + 0x744)) * fVar12 +
                 *(float *)((int)pvVar1 + 0x744);
      local_40 = (local_1c - *(float *)((int)pvVar1 + 0x748)) * fVar12 +
                 *(float *)((int)pvVar1 + 0x748);
      FUN_00c381e0(pvVar1,&local_48);
      return;
    }
    FUN_00c381e0(pvVar1,&local_24);
    iVar5 = FUN_00b3d4d0();
    uVar7 = FUN_00ac80f0(iVar5);
    if ((char)uVar7 == '\0') {
      pfVar8 = &local_68;
      if (DAT_015b6228 <= local_68) {
        pfVar8 = &DAT_015b6228;
      }
      FUN_0105f760(*(int *)((int)this + 0x40),*pfVar8,(int)param_1);
      iVar5 = *(int *)((int)this + 0x40);
      local_3c = *(float *)(iVar5 + 0x718) + *(float *)(iVar5 + 0x740);
      local_38 = *(float *)(iVar5 + 0x71c) + *(float *)(iVar5 + 0x744);
      local_34 = *(float *)(iVar5 + 0x720) + *(float *)(iVar5 + 0x748);
      (**(code **)(*(int *)(iVar5 + 0x34) + 0x38))((void *)(iVar5 + 0x34), &local_3c);
      return;
    }
  }
  return;
}
#undef local_68
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016dba18
#undef _DAT_015b6224
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))

// FUN_00ffd390 @ 0x00ffd390 (SporeApp(V2).c:1908387) [frame, vcall_this]
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define DAT_016dba1c (*(undefined4 *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(undefined4 *)GIMG(0x16dba20))
void FUN_00ffd390(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_40 = 1.0;
  local_3c = 1.0;
  local_38 = 0.0;
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x303154cc);
    if (iVar2 != 0) {
      FUN_010424c0(&fStack_34,(float *)(iVar2 + 0x68));
      piVar1 = (int *)FUN_01021260();
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      fVar4 = *pfVar3;
      fVar5 = pfVar3[1];
      fStack_4 = pfVar3[3];
      fVar7 = pfVar3[2];
      fVar6 = 1.0 / (fVar5 * fVar5 + fVar4 * fVar4 + fStack_4 * fStack_4 + fVar7 * fVar7);
      fStack_10 = -(fVar4 * fVar6);
      fStack_c = -(fVar5 * fVar6);
      fStack_8 = -(fVar7 * fVar6);
      fStack_4 = fStack_4 * fVar6;
      pfVar3 = (float *)FUN_0059aed0(afStack_1c,&fStack_34,&fStack_10);
      fVar4 = *pfVar3;
      fVar5 = pfVar3[1];
      fVar7 = pfVar3[2];
      if (1.5258789e-05 < SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar4 * fVar4)) {
        local_40 = fVar4;
        local_3c = fVar5;
        local_38 = fVar7;
      }
    }
  }
  fVar4 = 1.0 / SQRT(local_40 * local_40 + local_3c * local_3c + local_38 * local_38 + 1e-08);
  local_40 = fVar4 * local_40;
  local_3c = local_3c * fVar4;
  local_38 = local_38 * fVar4;
  fStack_34 = local_40;
  fStack_30 = local_3c;
  fStack_2c = local_38;
  FUN_00ffc350(param_1,&local_40,0,1,0,0);
  iVar2 = *(int *)((int)param_1 + 0x40);
  fVar5 = local_38 * DAT_016dc0cc - local_3c * DAT_016dc0d0;
  fVar7 = DAT_016dc0d0 * local_40 - local_38 * DAT_016dc0c8;
  fVar4 = local_3c * DAT_016dc0c8 - DAT_016dc0cc * local_40;
  fStack_28 = fVar4 * local_3c - fVar7 * local_38;
  fStack_24 = local_38 * fVar5 - fVar4 * local_40;
  fStack_20 = fVar7 * local_40 - local_3c * fVar5;
  pfVar3 = FUN_0069b600(&fStack_10,&fStack_28,&local_40);
  *(float *)(iVar2 + 0x730) = *pfVar3;
  *(float *)(iVar2 + 0x734) = pfVar3[1];
  *(float *)(iVar2 + 0x738) = pfVar3[2];
  *(float *)(iVar2 + 0x73c) = pfVar3[3];
  iVar2 = *(int *)((int)param_1 + 0x40);
  *(float *)(iVar2 + 0x5f4) = fStack_28;
  *(float *)(iVar2 + 0x5f8) = fStack_24;
  *(float *)(iVar2 + 0x5fc) = fStack_20;
  FUN_00bc3130(*(int *)((int)param_1 + 0x40) + 0x648);
  *(undefined4 *)(*(int *)((int)param_1 + 0x40) + 0x604) = 0;
  *(undefined4 *)(*(int *)((int)param_1 + 0x40) + 0x5ec) = 0;
  FUN_00bc3170(*(int *)((int)param_1 + 0x40) + 0x668);
  iVar2 = *(int *)((int)param_1 + 0x40);
  *(undefined4 *)(iVar2 + 0x60c) = DAT_016dba18;
  *(undefined4 *)(iVar2 + 0x610) = DAT_016dba1c;
  uVar8 = 0x1103193;
  *(undefined4 *)(iVar2 + 0x614) = DAT_016dba20;
  FUN_00b3d230();
  FUN_00b5cde0(uVar8);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x303154cd);
    if (piVar1 != (int *)0x0) {
      FUN_010170e0(piVar1);
    }
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef afStack_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))
#define DAT_016dba1c (*(float *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(float *)GIMG(0x16dba20))

// FUN_00ffd710 @ 0x00ffd710 (SporeApp(V2).c:1908494) [ci_lift, code_label, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00ffd710_ghidra(void *this, void *param_1, int *param_2)
{
  extern uint LAB_00ffd78b();
  extern uint LAB_00ffd7a6();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int **)((int)this + 0xd4) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0xd4) + 8))((void *)(*(int *)((int)this + 0xd4)));
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), 0);
  }
  if (param_2 == (int *)0x0) {
LAB_00ffd78b: ;
    piVar2 = *(int **)((int)this + 0xd8);
    if (piVar2 == (int *)0x0) goto LAB_00ffd7a6;
    *(undefined4 *)((int)this + 0xd8) = 0;
    iVar4 = *piVar2;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), 1);
    piVar2 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2));
    uVar3 = FUN_0102af80(param_1,piVar2);
    if ((char)uVar3 == '\0') goto LAB_00ffd78b;
    piVar2 = *(int **)((int)this + 0xd8);
    if (param_2 == piVar2) goto LAB_00ffd7a6;
    (**(code **)(*param_2 + 0x60))((void *)(param_2));
    *(int **)((int)this + 0xd8) = param_2;
    if (piVar2 == (int *)0x0) goto LAB_00ffd7a6;
    iVar4 = *piVar2;
  }
  (**(code **)(iVar4 + 100))();
LAB_00ffd7a6: ;
  piVar2 = *(int **)((int)this + 0xd4);
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x60))((void *)(param_2));
    }
    *(int **)((int)this + 0xd4) = param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 100))((void *)(piVar2));
    }
  }
  if ((*(int *)((int)this + 0xd4) != 0) && (*(int *)((int)this + 0xdc) != 0)) {
    if ((*(int **)((int)this + 0xd4) != (int *)0x0) &&
       ((iVar4 = (**(code **)(**(int **)((int)this + 0xd4) + 0x5c))((void *)(*(int *)((int)this + 0xd4)), 0x436f315), iVar4 != 0 &&
        (iVar1 = *(int *)((int)this + 0xdc), iVar4 = FUN_00bce5c0(iVar4), iVar4 == iVar1)))) {
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = *(int **)((int)this + 0xdc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xdc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ffd8e0 @ 0x00ffd8e0 (SporeApp(V2).c:1908590) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
float10 FUN_00ffd8e0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ffd9de();
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  float *pfVar5;
  float10 fVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_c = 1.0;
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbebc);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbeb0);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbea4);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe98);
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe8c);
            if (iVar2 == 0) {
              iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe80);
              if (iVar2 == 0) {
                iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe74);
                if (iVar2 == 0) {
                  iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe68);
                  if (iVar2 == 0) {
                    iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe5c);
                    if (iVar2 == 0) {
                      iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), &DAT_016dbe50);
                      if (iVar2 == 0) goto LAB_00ffd9de;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar2 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))((void *)(iVar2 + 0xc), 0x707459f0);
    fVar6 = FUN_0104be30(iVar2);
    local_c = (float)fVar6;
  }
LAB_00ffd9de: ;
  iVar2 = FUN_01002bd0();
  if ((*(byte *)(iVar2 + 0xc4) & 8) != 0) {
    FUN_01002bd0();
    fVar6 = FUN_01005c60();
    local_c = (float)(fVar6 * (float10)local_c);
  }
  piVar3 = (int *)0xc045ed0d;
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  fVar6 = FUN_00c75c30(iVar2,piVar3);
  fStack_8 = 1000.0;
  ppuVar4 = FUN_01029940();
  if ((int *)ppuVar4[2] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)ppuVar4[2] + 0x24))(0x2fa794e,&puStack_4);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(puStack_4);
      fStack_8 = *pfVar5;
    }
  }
  return (float10)fStack_8 * (float10)(float)(fVar6 * (float10)local_c);
}
#undef local_c
#undef fStack_8
#undef puStack_4

// FUN_00ffda80 @ 0x00ffda80 (SporeApp(V2).c:1908665) [code_label, vcall_this]
float10 FUN_00ffda80(void)
{
  extern uint LAB_00ffdb7c();
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float local_4;
  
  local_4 = 1.0;
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbe14);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbe08);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdfc);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdf0);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbde4);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdd8);
              if (iVar1 == 0) {
                iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdcc);
                if (iVar1 == 0) {
                  iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdc0);
                  if (iVar1 == 0) {
                    iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbdb4);
                    if (iVar1 == 0) {
                      iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), &DAT_016dbda8);
                      if (iVar1 == 0) goto LAB_00ffdb7c;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))((void *)(iVar1 + 0xc), 0x707459f0);
    fVar3 = FUN_0104be30(iVar1);
    local_4 = (float)fVar3;
  }
LAB_00ffdb7c: ;
  iVar1 = FUN_01002bd0();
  if ((*(byte *)(iVar1 + 0xc4) & 1) != 0) {
    FUN_01002bd0();
    fVar3 = FUN_01005c60();
    return fVar3 * (float10)local_4 * (float10)100.0;
  }
  return (float10)local_4 * (float10)100.0;
}

// FUN_00ffdc20 @ 0x00ffdc20 (SporeApp(V2).c:1908755) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00ffdc20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffc0;
  char cVar1;
  int iVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  int *unaff_ESI;
  int *unaff_retaddr;
  uint uVar5;
#define auStack_34 GHIDRA_FARR(undefined1, [52], 0x34)
  
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  cVar1 = (**(code **)(*piVar3 + 0x74))((void *)(piVar3));
  if (cVar1 != '\0') {
    FUN_00c3c190(*(void **)(param_1 + 0x40),unaff_retaddr);
    FUN_00bc3170(*(int *)(param_1 + 0x40) + 0x648);
    uVar5 = 0x56e2b88;
    iVar2 = FUN_00b3d300();
    this = (void *)FUN_00f67d90(iVar2);
    FUN_00c77bf0(this,uVar5);
    uVar5 = EA_Hash_FNV1_String8((byte *)"UI_common_reticle_goto_screen",0x811c9dc5,1);
    piVar4 = (int *)FUN_0067ddd0();
    piVar3 = (int *)&stack0xffffffc0;
    cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar5,0);
    if (cVar1 != '\0') {
      FUN_0041cb40(auStack_34,(undefined4 *)&DAT_016dc018);
      (**(code **)(*unaff_retaddr + 0x2c))((void *)(unaff_retaddr));
      (**(code **)(*unaff_ESI + 0x18))((void *)(unaff_ESI), &stack0xffffffb8);
      (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
    }
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x1103192);
    if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x303154cc), iVar2 != 0)) {
      FUN_01017000(iVar2);
    }
    piVar3 = (int *)SP_MessageServer();
    piVar4 = (int *)0x0;
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x490d429,0,0,0);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}
#undef auStack_34

// FUN_00ffdde0 @ 0x00ffdde0
/* GHIDRA-STUB: body failed to compile as C: case label does not reduce to an integer constant @@ case 5.60519e-45: ; */
void FUN_00ffdde0_ghidra(void *this, double param_1_, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  ghidra_unimplemented("FUN_00ffdde0_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float unaff_retaddr;
  undefined4 *puStack_84;
  ushort uStack_7c;
  short sStack_7a;
  int *local_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [24];
  ushort uStack_44;
  short sStack_42;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_4;
  
  piVar1 = (int *)((int)this + 0xa8);
  local_78 = piVar1;
  if ((*(int **)((int)this + 0xa8) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)((int)this + 0xa8) + 0x10))(), cVar3 != '\0')) {
    (**(code **)(*(int *)*piVar1 + 0xc))(1);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar1 = (int *)((int)this + 0xac);
  if ((*(int **)((int)this + 0xac) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)((int)this + 0xac) + 0x10))(), cVar3 != '\0')) {
    (**(code **)(*(int *)*piVar1 + 0xc))(1);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  switch(param_1) {
  case 5.60519e-45:
    iVar5 = 0x3d6ef4d;
    iVar6 = 0;
    break;
  case 7.00649e-45:
    iVar5 = 0x3d6ef59;
    iVar6 = 0;
    break;
  case 8.40779e-45:
    iVar5 = 0x3d6ef67;
    iVar6 = 0;
    break;
  case 9.80909e-45:
    iVar5 = 0x3d6ef59;
    iVar6 = iVar5;
    break;
  case 1.12104e-44:
    iVar5 = 0x3d6ef59;
    iVar6 = 0x3d6ef4d;
    break;
  case 1.26117e-44:
    iVar5 = 0x3d6ef59;
    iVar6 = 0x3d6ef67;
    break;
  case 1.4013e-44:
    iVar5 = 0x3d6ef4d;
    iVar6 = iVar5;
    break;
  case 1.54143e-44:
    iVar5 = 0x3d6ef4d;
    iVar6 = 0x3d6ef67;
    break;
  case 1.68156e-44:
    iVar5 = 0x3d6ef67;
    iVar6 = iVar5;
    break;
  default:
    goto switchD_00ffde75_default;
  }
  uStack_6c = DAT_016dc03c;
  uStack_68 = DAT_016dc040;
  uStack_64 = DAT_016dc044;
  uStack_70 = 0.0;
  uStack_60 = 0x3f800000;
  FUN_0041cb40(auStack_5c,(undefined4 *)&DAT_016dc018);
  uStack_60 = *(undefined4 *)((int)this + 0xb8);
  uStack_68 = param_3;
  uStack_6c = param_2;
  uStack_64 = param_4;
  uStack_70 = (float)(CONCAT22(uStack_70._2_2_ + 2,SUB42(uStack_70,0)) | 4);
  piStack_74 = (int *)FUN_0067ddd0();
  piVar2 = (int *)*local_78;
  if (piVar2 != (int *)0x0) {
    *local_78 = 0;
    (**(code **)(*piVar2 + 4))();
  }
  cVar3 = (**(code **)(*piStack_74 + 0x2c))(iVar5,0,local_78);
  if (cVar3 != '\0') {
    if (iVar6 != 0) {
      piVar4 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))();
      }
      cVar3 = (**(code **)(*piVar4 + 0x2c))(iVar6,0,piVar1);
      if (cVar3 != '\0') {
        FUN_00434040(&uStack_44);
        fStack_40 = *(float *)((int)this + 0xc0) + fStack_4;
        fStack_3c = *(float *)((int)this + 0xc4) + unaff_retaddr;
        fStack_38 = *(float *)((int)this + 200) + param_1;
        uStack_34 = *(undefined4 *)((int)this + 0xbc);
        sStack_42 = sStack_42 + 2;
        uStack_44 = uStack_44 | 4;
        (**(code **)(*(int *)*piVar1 + 0x14))(&uStack_44);
        (**(code **)(*(int *)*piVar1 + 8))(0);
        local_78 = (int *)(fStack_4 - *(float *)((int)this + 0xc0));
        uStack_7c = uStack_7c | 4;
        sStack_7a = sStack_7a + 1;
        piStack_74 = (int *)(unaff_retaddr - *(float *)((int)this + 0xc4));
        uStack_70 = param_1 - *(float *)((int)this + 200);
      }
    }
    (**(code **)(*(int *)*puStack_84 + 0x14))(&uStack_7c);
    (**(code **)(*(int *)*puStack_84 + 8))(0);
  }
switchD_00ffde75_default:
  return;
#endif

// FUN_00ffe130 @ 0x00ffe130 (SporeApp(V2).c:1908950) [ci_lift, frame, regvars, vcall_this]
void FUN_00ffe130_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_EDI;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *(int *)((int)this + 0x40);
  piVar2 = *(int **)(iVar1 + 0x7a0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x7a0) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)(iVar1 + 0x7a0);
  piVar8 = *(int **)(iVar1 + 0x79c);
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(iVar1 + 0x79c) = piVar2;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  piVar2 = *(int **)(iVar1 + 0x79c);
  piVar8 = *(int **)(iVar1 + 0x798);
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(iVar1 + 0x798) = piVar2;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  iVar4 = FUN_01002bd0();
  piStack_10 = (int *)FUN_00a1ad60(iVar4);
  iStack_18 = 0;
  iStack_14 = 0;
  if (param_1 == 0) {
    ppuVar5 = FUN_01029940();
    FUN_006a0ae0((int *)ppuVar5[2],(int *)0x6170854,(int)&iStack_14,&iStack_18,unaff_EDI);
  }
  else if (param_1 == 1) {
    ppuVar5 = FUN_01029940();
    FUN_006a0ae0((int *)ppuVar5[2],(int *)0x5877fb5,(int)&iStack_14,&iStack_18,unaff_EDI);
    FUN_00ffca20((int)this);
  }
  else if (param_1 == 2) {
    ppuVar5 = FUN_01029940();
    FUN_006a0ae0((int *)ppuVar5[2],(int *)0x5877fc0,(int)&iStack_14,&iStack_18,unaff_EDI);
    iVar4 = FUN_01021240();
    puVar6 = (undefined4 *)FUN_005c65e0(iVar4);
    uVar10 = *puVar6;
    uVar11 = puVar6[1];
    uVar12 = puVar6[2];
    fVar7 = (float)png_get_error_ptr_240dc0(iVar4);
    FUN_00ffdde0(this,fVar7,uVar10,uVar11,uVar12);
  }
  iVar4 = iStack_14 + -1;
  iStack_c = DAT_016dba60;
  iStack_8 = DAT_016dba64;
  iStack_4 = DAT_016dba68;
  if (-1 < iVar4) {
    iVar9 = iVar4 * 0xc;
    do {
      piVar2 = piStack_10;
      cVar3 = (**(code **)(*piStack_10 + 0x74))((void *)(piStack_10), iStack_18 + iVar9);
      if (cVar3 != '\0') {
        iStack_c = *(int *)(iVar9 + iStack_18);
        iStack_8 = *(int *)(iVar9 + 4 + iStack_18);
        iStack_4 = *(int *)(iVar9 + 8 + iStack_18);
      }
      iVar4 = iVar4 + -1;
      iVar9 = iVar9 + -0xc;
    } while (-1 < iVar4);
    if (((iStack_c != DAT_016dba60) || (iStack_8 != DAT_016dba64)) || (iStack_4 != DAT_016dba68)) {
      piVar8 = (int *)FUN_00ff3d40(piVar2,&iStack_c);
      piVar2 = *(int **)(iVar1 + 0x798);
      if (piVar8 != piVar2) {
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        *(int **)(iVar1 + 0x798) = piVar8;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
    }
  }
  piVar2 = *(int **)(iVar1 + 0x798);
  piVar8 = *(int **)(iVar1 + 0x790);
  if (piVar2 != piVar8) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(iVar1 + 0x790) = piVar2;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  return;
}
#undef iStack_18
#undef iStack_14
#undef piStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00ffe860 @ 0x00ffe860 (SporeApp(V2).c:1909275) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
void FUN_00ffe860_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ffeb32();
  extern uint LAB_00ffebb6();
  extern uint LAB_00ffeca8();
  extern uint LAB_00ffecfe();
  extern uint LAB_00ffed4e();
  extern uint LAB_00ffed9e();
  extern uint LAB_00ffedc6();
  extern uint LAB_00ffeed4();
  extern uint LAB_00ffef18();
  extern uint LAB_00ffef5e();
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  void **ppvVar11;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 *this_00;
  void *pvVar20;
  float fVar21;
#define pvStack_40 GHIDRA_FVAR(void *, 0x40)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  iVar4 = FUN_00b3d380();
  if (((*(byte *)(iVar4 + 0x48) & 1) == 0) && (cVar1 = FUN_00805180(), cVar1 == '\0')) {
    return;
  }
  iVar4 = FUN_01015df0();
  cVar1 = FUN_00a98020(iVar4);
  if (cVar1 != '\0') {
    return;
  }
  iVar4 = FUN_01002bd0();
  if (*(int *)(iVar4 + 0x20) != 0) {
    iVar4 = FUN_01002bd0();
    bVar2 = FUN_00d09660(*(int *)(iVar4 + 0x20));
    if (bVar2) {
      return;
    }
  }
  iVar4 = FUN_00b3d410();
  uVar5 = FUN_00e393b0(iVar4);
  if ((char)uVar5 != '\0') {
    return;
  }
  iVar4 = FUN_00401030();
  if (*(char *)(iVar4 + 0x1c) != '\0') {
    return;
  }
  iVar4 = FUN_00b3d4a0();
  uVar5 = FUN_00ae9390(iVar4);
  if ((char)uVar5 != '\0') {
    return;
  }
  iVar4 = 0;
  pvVar6 = (void *)FUN_00b3d3f0();
  uVar7 = FUN_00e18c70(pvVar6,iVar4);
  if ((char)uVar7 != '\0') {
    return;
  }
  iVar4 = 0;
  pvVar6 = (void *)FUN_00b3d3f0();
  uVar7 = FUN_00e18c70(pvVar6,iVar4);
  if ((char)uVar7 != '\0') {
    return;
  }
  iVar4 = FUN_00b3d4d0();
  uVar5 = FUN_00ac80f0(iVar4);
  if ((char)uVar5 != '\0') {
    return;
  }
  iVar4 = FUN_01021080();
  bVar2 = iVar4 == 0;
  if (bVar2) {
    piVar8 = (int *)FUN_0067dd10();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
    piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    pvVar6 = (void *)FUN_00c37590(piVar8);
    pvStack_40 = pvVar6;
    if (pvVar6 == (void *)0x0) {
      return;
    }
  }
  else {
    pvVar6 = (void *)0x0;
    pvStack_40 = (void *)0x0;
    piVar8 = (int *)FUN_0067dd10();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
    piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    iVar4 = FUN_00c375b0(piVar8);
    if (iVar4 == 0) {
      return;
    }
  }
  if ((*(int *)(DAT_016dba14 + 0x40) != 0) &&
     (cVar1 = FUN_00c37170(*(int *)(DAT_016dba14 + 0x40)), cVar1 == '\0')) {
    return;
  }
  fStack_34 = (float)param_1;
  if (param_1 < 0) {
    fStack_34 = fStack_34 + 4.2949673e+09;
  }
  fStack_34 = fStack_34 * 0.001;
  piVar8 = (int *)FUN_00b3d250();
  fVar21 = 1.26117e-44;
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  if (cVar1 != '\0') {
    if (bVar2) {
      FUN_010171e0(pvVar6,0x3f000000);
    }
    else {
      piVar8 = (int *)FUN_0067dd10();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
      piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      piVar8 = (int *)FUN_00fe7290(piVar8);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x3c))((void *)(piVar8), 1,0,0,0);
      }
      uVar7 = 0x5638438;
      iVar4 = FUN_00b3d300();
      pvVar20 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar20,uVar7);
    }
  }
  piVar8 = (int *)FUN_00b3d250();
  pvVar20 = (void *)0x10;
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  if (cVar1 != '\0') {
    if (bVar2) {
      FUN_010171e0(pvVar6,0xbf000000);
    }
    else {
      piVar8 = (int *)FUN_0067dd10();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
      piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      piVar8 = (int *)FUN_00fe7290(piVar8);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x3c))((void *)(piVar8), 0xffffffff,0,0,0);
      }
      uVar7 = 0x5638439;
      iVar4 = FUN_00b3d300();
      pvVar6 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar6,uVar7);
    }
  }
  if (*(char *)((int)this + 0x14) == '\0') {
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x11111111);
    if (cVar1 != '\0') goto LAB_00ffef5e;
    if (*(char *)((int)this + 0x15) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x22222222);
      if (cVar1 == '\0') {
        *(undefined1 *)((int)this + 0x56) = 1;
        goto LAB_00ffeb2a;
      }
    }
    if (*(char *)((int)this + 0x56) == '\0') goto LAB_00ffeb2a;
    piVar8 = (int *)FUN_0067dd10();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
    piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    piVar8 = (int *)FUN_00fe7290(piVar8);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 100))((void *)(piVar8), 1);
      *(undefined1 *)((int)this + 0x56) = 0;
    }
    if (!bVar2) {
      uVar7 = 0x5638439;
      goto LAB_00ffec67;
    }
LAB_00ffeb32: ;
    if (*(char *)((int)this + 0x55) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 3);
      if (cVar1 != '\0') {
        *(float *)(*(int *)((int)this + 0x40) + 0x604) =
             *(float *)(*(int *)((int)this + 0x40) + 0x604) + 1.0;
      }
      if (*(char *)((int)this + 0x55) == '\0') {
        piVar8 = (int *)FUN_00b3d250();
        cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 4);
        if (cVar1 != '\0') {
          *(float *)(*(int *)((int)this + 0x40) + 0x604) =
               *(float *)(*(int *)((int)this + 0x40) + 0x604) - 1.0;
        }
      }
    }
    if (*(char *)((int)this + 0x16) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x11);
      if (cVar1 != '\0') goto LAB_00ffebb6;
    }
    else {
LAB_00ffebb6: ;
      fVar14 = unaff_ESI * -0.3;
      pvVar6 = (void *)FUN_01002bd0();
      FUN_01003c60(pvVar6,fVar14);
    }
    if (*(char *)((int)this + 0x17) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x12);
      if (cVar1 == '\0') goto LAB_00ffedc6;
    }
    fVar14 = unaff_ESI * 0.3;
LAB_00ffedba: ;
    pvVar6 = (void *)FUN_01002bd0();
    FUN_01003c60(pvVar6,fVar14);
  }
  else {
LAB_00ffef5e: ;
    if (*(char *)((int)this + 0x56) == '\0') {
LAB_00ffeb2a: ;
      if (bVar2) goto LAB_00ffeb32;
    }
    else {
      piVar8 = (int *)FUN_0067dd10();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x50))((void *)(piVar8));
      piVar8 = (int *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      piVar8 = (int *)FUN_00fe7290(piVar8);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 100))((void *)(piVar8), 0);
        *(undefined1 *)((int)this + 0x56) = 0;
      }
      if (bVar2) goto LAB_00ffeb32;
      uVar7 = 0x5638438;
LAB_00ffec67: ;
      iVar4 = FUN_00b3d300();
      pvVar6 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar6,uVar7);
    }
    if (*(char *)((int)this + 0x16) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 3);
      if (cVar1 != '\0') goto LAB_00ffeca8;
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x11);
      if (cVar1 != '\0') goto LAB_00ffeca8;
    }
    else {
LAB_00ffeca8: ;
      fVar14 = unaff_ESI * -0.3;
      pvVar6 = (void *)FUN_01002bd0();
      FUN_01003c60(pvVar6,fVar14);
    }
    if (*(char *)((int)this + 0x17) == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 4);
      if (cVar1 != '\0') goto LAB_00ffecfe;
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x12);
      if (cVar1 != '\0') goto LAB_00ffecfe;
    }
    else {
LAB_00ffecfe: ;
      fVar14 = unaff_ESI * 0.3;
      pvVar6 = (void *)FUN_01002bd0();
      FUN_01003c60(pvVar6,fVar14);
    }
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 7);
    if (cVar1 == '\0') {
      piVar8 = (int *)FUN_00b3d250();
      cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 1);
      if (cVar1 != '\0') goto LAB_00ffed4e;
    }
    else {
LAB_00ffed4e: ;
      fVar14 = 0.0;
      pvVar6 = (void *)FUN_01002bd0();
      FUN_01003c60(pvVar6,fVar14);
    }
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 8);
    if (cVar1 != '\0') {
LAB_00ffed9e: ;
      fVar14 = 0.0;
      goto LAB_00ffedba;
    }
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 2);
    if (cVar1 != '\0') goto LAB_00ffed9e;
  }
LAB_00ffedc6: ;
  *(undefined1 *)((int)this + 0x16) = 0;
  *(undefined1 *)((int)this + 0x17) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  if (!bVar2) {
    return;
  }
  iVar4 = FUN_00b3d350();
  fVar12 = FUN_00b7e4d0(iVar4);
  pvStack_40 = (void *)ghidra_f2p((float)fVar12);
  fVar12 = FUN_00c37120(*(int *)((int)this + 0x40));
  fStack_34 = (float)(fVar12 - (float10)ghidra_p2f((void *)(pvStack_40)));
  fVar12 = FUN_01017220();
  uStack_38 = 0;
  fStack_28 = (float)((float10)fStack_34 / (fVar12 - (float10)ghidra_p2f((void *)(pvStack_40))));
  if (fStack_28 <= 0.0) {
    fStack_28 = 0.0;
  }
  if (1.0 <= fStack_28) {
    fStack_28 = 1.0;
  }
  pvStack_40 = (void *)ghidra_f2p((1.0 - fStack_28));
  iVar4 = 0;
  fVar14 = (float)((uint)unaff_ESI & 0xffffff00);
  fStack_34 = 1.0;
  piVar8 = (int *)FUN_00b3d250();
  this_00 = &DAT_00000001;
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  if (cVar1 != '\0') {
    unaff_EDI = (float)CONCAT31((int3)((uint)unaff_EDI >> 8),1);
  }
  piVar8 = (int *)FUN_00b3d250();
  pvVar6 = (void *)0x2;
  cVar3 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  if (cVar3 != '\0') {
    fVar14 = 1.4013e-45;
    fVar21 = (float)CONCAT31((int3)((uint)fVar21 >> 8),1);
    pvStack_3c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_3c, 1),1);
  }
  bVar2 = cVar3 != '\0' || cVar1 != '\0';
  piVar8 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 5);
  if (cVar1 == '\0') {
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 3);
    if ((cVar1 != '\0') && (*(char *)((int)this + 0x55) != '\0')) goto LAB_00ffeed4;
  }
  else {
LAB_00ffeed4: ;
    bVar2 = true;
    iVar4 = -1;
    pvVar20 = (void *)((uint)pvVar20 & 0xffffff00);
  }
  piVar8 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 6);
  if (cVar1 == '\0') {
    piVar8 = (int *)FUN_00b3d250();
    cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 4);
    if ((cVar1 == '\0') || (*(char *)((int)this + 0x55) == '\0')) goto LAB_00ffef18;
  }
  bVar2 = true;
  iVar4 = 1;
  this_00 = (undefined1 *)((uint)this_00 & 0xffffff00);
LAB_00ffef18: ;
  if (((*(char *)((int)this + 0x54) == '\0') &&
      (ABS(*(float *)(*(int *)((int)this + 0x40) + 0x604)) <= 1.5258789e-05)) || (bVar2 != false)) {
    if ((iVar4 == 0) && (fVar21 == 0.0)) {
      *(undefined4 *)((int)this + 0x50) = 0;
    }
    else {
      iVar10 = FUN_00c37360();
      fVar12 = FUN_00c37400(iVar10);
      pvStack_3c = (void *)ghidra_f2p((float)fVar12);
      iVar10 = FUN_00c37360();
      fVar12 = FUN_00c37410(iVar10);
      pvStack_40 = (void *)ghidra_f2p((float)fVar12);
      iVar10 = FUN_00c37360();
      fVar12 = FUN_00c37420(iVar10);
      pvStack_40 = (void *)ghidra_f2p(((ghidra_p2f((void *)(pvStack_40)) - ghidra_p2f((void *)(pvStack_3c))) * unaff_EDI + ghidra_p2f((void *)(pvStack_3c))))
      ;
      iVar10 = FUN_00c37360();
      fVar13 = FUN_00c37410(iVar10);
      fVar15 = ((float)((fVar13 - (float10)(float)fVar12) * (float10)unaff_EDI) + (float)fVar12) *
               fVar14 + *(float *)((int)this + 0x50);
      *(float *)((int)this + 0x50) = fVar15;
      if (ghidra_p2f((void *)(pvStack_40)) < fVar15) {
        *(void **)((int)this + 0x50) = pvStack_40;
      }
      pvStack_3c = (void *)ghidra_f2p((*(float *)((int)this + 0x50) * fVar14));
      pvStack_40 = (void *)0x3f800000;
      ppvVar11 = &pvStack_3c;
      if (1.0 <= ghidra_p2f((void *)(pvStack_3c))) {
        ppvVar11 = &pvStack_40;
      }
      pvStack_3c = *ppvVar11;
      uVar7 = FUN_01017260((int)pvVar20);
      if (((char)uVar7 == '\0') || (*(char *)((int)this + 0x55) != '\0')) {
        uVar16 = 0;
        *(undefined4 *)(*(int *)((int)this + 0x40) + 0x604) = 0;
        piVar8 = (int *)FUN_00b3d250();
        cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0xcccccccc);
        if (cVar1 == '\0') {
          FUN_01017270(pvVar20,'\x01');
        }
      }
      else {
        uVar16 = 1;
      }
      FUN_00ffe570(this,(float)iVar4 * ghidra_p2f((void *)(pvStack_3c)),
                   SUB41((float)(int)fVar21 * ghidra_p2f((void *)(pvStack_3c)),0),1,(char)this_00,'\0',uVar16);
    }
  }
  else {
    uVar19 = 0;
    uVar18 = 1;
    uVar17 = 0;
    uVar16 = 1;
    pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x40) + 0x34));
    FUN_00ffc350(this,pfVar9,uVar16,uVar17,uVar18,uVar19);
  }
  *(bool *)((int)this + 0x54) = bVar2;
  piVar8 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 7);
  if (cVar1 != '\0') {
    FUN_0040cf10(*(int **)((int)this + 0xa4),0x195a064,(undefined4 *)&stack0xffffffb4);
    FUN_0040cf10(*(int **)((int)this + 0xa4),0x195a067,(undefined4 *)&stack0xffffffb8);
    FUN_010171b0(this_00,-((fVar21 * 0.0 + 1.0) * 0.05235988 * unaff_EDI));
  }
  piVar8 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 8);
  if (cVar1 != '\0') {
    FUN_0040cf10(*(int **)((int)this + 0xa4),0x195a064,(undefined4 *)&stack0xffffffb0);
    FUN_0040cf10(*(int **)((int)this + 0xa4),0x195a067,(undefined4 *)&stack0xffffffb4);
    FUN_010171b0(pvVar6,(ghidra_p2f((void *)(pvVar20)) * 0.0 + 1.0) * 0.05235988 * fVar21);
  }
  return;
}
#undef pvStack_40
#undef pvStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_28
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))

// FUN_00fff6a0 @ 0x00fff6a0 (SporeApp(V2).c:1909936) [frame, reloc_const, vcall_this]
void FUN_00fff6a0(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  float fVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
#define auStack_40 GHIDRA_FARR(undefined4, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  uVar3 = FUN_00ffdbb0((int)param_1);
  if ((char)uVar3 != '\0') {
    FUN_01041c50(((int)GIMG(0x1495134)),0x5f776d6,0);
  }
  if (*(int **)((int)param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x44) + 0xc))((void *)(*(int *)((int)param_1 + 0x44)), 1);
    piVar1 = *(int **)((int)param_1 + 0x44);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x44) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pvVar4 = (void *)FUN_01021240();
  pvVar8 = pvVar4;
  pvVar5 = (void *)FUN_01046fc0();
  FUN_01048e00(pvVar5,pvVar8);
  puVar6 = (undefined4 *)FUN_005c65e0((int)pvVar4);
  uVar10 = *puVar6;
  uVar12 = puVar6[1];
  uVar14 = puVar6[2];
  fVar7 = (float)png_get_error_ptr_240dc0((int)pvVar4);
  FUN_00ffdde0(param_1,fVar7,uVar10,uVar12,uVar14);
  puVar6 = (undefined4 *)FUN_005c65e0((int)pvVar4);
  pvVar8 = (void *)FUN_00b3d470();
  FUN_01036d30(pvVar8,puVar6);
  uVar3 = FUN_00bb9c00((int)pvVar4);
  if ((char)uVar3 == '\0') {
    iVar9 = FUN_00b3d300();
    iVar9 = FUN_00f67d90(iVar9);
    bVar2 = FUN_00c77410(iVar9);
    if (bVar2) {
      pvVar8 = pvVar4;
      iVar9 = FUN_00b3d300();
      pvVar5 = (void *)FUN_00f67d90(iVar9);
      FUN_00c79f20(pvVar5,pvVar8);
      pvVar8 = (void *)FUN_01046fc0();
      FUN_01048ce0(pvVar8);
    }
  }
  iVar9 = FUN_00b3d300();
  pvVar8 = (void *)FUN_00f67d90(iVar9);
  uVar10 = FUN_00c8bb00((int)pvVar4);
  if ((char)uVar10 != '\0') {
    FUN_00c7ad40(pvVar8,(int)pvVar4);
  }
  uVar10 = FUN_00bb9fb0((int)pvVar4);
  if ((char)uVar10 != '\0') {
    puVar6 = auStack_40;
    puVar11 = (undefined4 *)FUN_005c65e0((int)pvVar4);
    FUN_00ad79d0(auStack_30,puVar11,puVar6);
    iVar9 = 0;
    puVar13 = auStack_30;
    puVar6 = (undefined4 *)0x5f4a3cdb;
    pvVar8 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar8,puVar6,puVar13,iVar9);
    FUN_01041c50(((int)GIMG(0x1495128)),0x5b15124,0);
    FUN_00ad7ad0((int)auStack_30);
  }
  return;
}
#undef auStack_40
#undef auStack_30

// FUN_00fff8e0 @ 0x00fff8e0 (SporeApp(V2).c:1910067) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_015b6244
#define _DAT_015b6244 (*(undefined4 *)GIMG(0x15b6244))
int FUN_00fff8e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *this;
  uint uVar8;
  float *pfVar9;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar10;
  float fVar11;
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined1, 0x60)
#define uStack_5f GHIDRA_FVAR(undefined1, 0x5f)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define auStack_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  bVar4 = true;
  iVar5 = FUN_01021080();
  if (iVar5 == 2) {
    iVar5 = FUN_00b3d4d0();
    if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
      piVar6 = (int *)FUN_0067dd10();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      piVar6 = (int *)(**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x1103192);
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x303154cc), piVar6 != (int *)0x0)) {
        piVar7 = (int *)SP_Renderer();
        iVar5 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        if ((*(char *)(*(int *)(param_1 + 0x40) + 0x74c) == '\0') ||
           (((*(int *)(iVar5 + 8) != DAT_015b624c || (*(int *)(iVar5 + 0xc) != DAT_015b6248)) ||
            (fVar10 = (float10)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6)), fVar10 != (float10)_DAT_015b6244))))
        {
          DAT_015b624c = *(int *)(iVar5 + 8);
          DAT_015b6248 = *(int *)(iVar5 + 0xc);
          fVar10 = (float10)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
          _DAT_015b6244 = (float)fVar10;
        }
        else {
          bVar4 = false;
          if (DAT_015b7434 == '\0') {
            return DAT_016dc0f8;
          }
        }
      }
      goto LAB_00fff9bf;
    }
  }
  DAT_015b6248 = -1;
  DAT_015b624c = -1;
LAB_00fff9bf: ;
  FUN_00ffd000(param_1);
  if (bVar4) {
    DAT_016dc0f8 = 0;
    piVar6 = (int *)FUN_0067dd10();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
    this = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
    FUN_007c46f0(this,&fStack_8c,&fStack_80);
    fVar1 = fStack_80 - fStack_8c;
    fVar2 = fStack_7c - fStack_88;
    fVar3 = fStack_78 - fStack_84;
    piStack_5c = (int *)ghidra_f2p(SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1));
    if (1000.0 < ghidra_p2f((void *)(piStack_5c))) {
      fVar11 = 1000.0 / ghidra_p2f((void *)(piStack_5c));
      fStack_80 = fVar1 * fVar11 + fStack_8c;
      fStack_7c = fVar2 * fVar11 + fStack_88;
      fStack_78 = fVar3 * fVar11 + fStack_84;
    }
    puStack_58 = auStack_40;
    uStack_74 = 0;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    piStack_68 = (int *)0x0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5f = 1;
    puStack_54 = puStack_58;
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x34))((void *)(*(int *)(param_1 + 0x6c)), &fStack_8c,&fStack_80,&puStack_58,&uStack_74,0)
    ;
    piVar7 = piStack_68;
    for (piVar6 = piStack_6c; iVar5 = DAT_016dc0f8, piVar6 != piVar7; piVar6 = piVar6 + 1) {
      if (*(int **)(*piVar6 + 100) == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (**(code **)(**(int **)(*piVar6 + 100) + 0xc))((void *)(*(int *)(*piVar6 + 100)), 0x3e4353b);
      }
      uVar8 = FUN_00c87040(iVar5);
      if (((uVar8 & 2) != 0) ||
         (pfVar9 = (float *)FUN_005c65e0(iVar5),
         (unaff_EBP - pfVar9[2]) * (unaff_EBP - pfVar9[2]) +
         (unaff_ESI - pfVar9[1]) * (unaff_ESI - pfVar9[1]) +
         (unaff_EDI - *pfVar9) * (unaff_EDI - *pfVar9) < 10000.0)) break;
    }
    DAT_016dc0f8 = iVar5;
    if ((piStack_6c != (int *)0x0) && (piStack_6c != piStack_5c)) {
      FUN_00f47380((int)piStack_6c);
    }
  }
  return DAT_016dc0f8;
}
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef uStack_70
#undef piStack_6c
#undef piStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5f
#undef piStack_5c
#undef puStack_58
#undef puStack_54
#undef auStack_40
#undef _DAT_015b6244

// FUN_01000000 @ 0x01000000 (SporeApp(V2).c:1910391) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_01000000_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_010000b6();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff64;
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined **this_00;
  void *pvVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int *unaff_EDI;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define aiStack_74 GHIDRA_FARR(int, [3], 0x74)
#define uStack_68 GHIDRA_FVAR(ushort, 0x68)
#define sStack_66 GHIDRA_FVAR(short, 0x66)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define auStack_54 GHIDRA_FARR(undefined4, [9], 0x54)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  iVar3 = FUN_01021300();
  iVar7 = *(int *)((int)param_1 + 0x13c);
  local_88 = iVar7;
  iVar4 = FUN_00c71e30((int)param_1);
  if ((iVar3 == iVar4) && (bVar1 = FUN_0102adf0((int)param_1), !bVar1)) {
    iVar3 = FUN_01002bd0();
    piVar5 = (int *)FUN_00a1ad60(iVar3);
    piVar6 = (int *)FUN_00b8dad0(iVar7);
    local_80 = *piVar6;
    local_7c = piVar6[1];
    local_78 = piVar6[2];
    iVar7 = FUN_00c70fd0(param_1,0);
    piVar6 = &local_80;
    uVar19 = 4;
    iVar3 = (**(code **)(*piVar5 + 100))((void *)(piVar5));
    if (iVar3 == -1) {
      iVar3 = (**(code **)(*piVar5 + 0x8c))((void *)(piVar5));
      if (iVar3 == 0) goto LAB_010000b6;
    }
    else {
      iVar4 = (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
      this_00 = FUN_0102f810();
      iVar3 = FUN_0102ff00(this_00,iVar3,uVar19,piVar6);
      iVar3 = iVar3 - *(int *)(iVar4 + 0x10);
      if ((iVar3 < 1) && (0 < iVar7)) {
LAB_010000b6: ;
        uVar17 = 0x131a9f54;
        uVar19 = 0x2a84f6ca;
        pvVar8 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar8,uVar19,uVar17);
        return;
      }
      if (iVar3 < iVar7) {
        iVar7 = iVar3;
      }
    }
    iVar7 = FUN_00c70fd0(param_1,iVar7);
    if (0 < iVar7) {
      iVar3 = FUN_00feb9f0();
      cVar2 = FUN_00feba90(iVar3);
      if (cVar2 != '\0') {
        FUN_01041c50(((int)GIMG(0x1495148)),0x338e034e,1);
      }
      uVar17 = 0x131a9f54;
      uVar19 = 0xe0439cfa;
      pvVar8 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar8,uVar19,uVar17);
      piVar6 = (int *)FUN_0067ddd0();
      cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xbb1ceb80,0,&stack0xffffff60);
      if (cVar2 != '\0') {
        FUN_00434040(&uStack_68);
        puVar9 = (undefined4 *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x40) + 0x34));
        uStack_64 = *puVar9;
        uStack_60 = puVar9[1];
        uStack_5c = puVar9[2];
        uStack_68 = uStack_68 | 4;
        sStack_66 = sStack_66 + 1;
        pfVar10 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x40) + 0x34));
        puVar9 = FUN_0059c190(auStack_30,pfVar10);
        iVar3 = *(int *)((int)this + 0x40);
        puVar13 = auStack_54;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar13 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar13 = puVar13 + 1;
        }
        uStack_68 = uStack_68 | 2;
        sStack_66 = sStack_66 + 1;
        fVar16 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x34))((void *)(iVar3 + 0x34));
        sStack_66 = sStack_66 + 1;
        fStack_58 = (float)fVar16;
        (**(code **)(_DAT_00000000 + 0x14))(&uStack_68);
        (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
      }
      FUN_00fffdd0((int)this);
      fVar18 = 0.0;
      puVar9 = &uStack_8c;
      puVar13 = (undefined4 *)&stack0xffffff64;
      iVar3 = iVar7;
      FUN_00b3d3d0();
      FUN_0103a480(puVar13,puVar9,iVar3,fVar18);
    }
    piVar6 = (int *)FUN_00b8dad0(iStack_94);
    iVar4 = *piVar6;
    iVar3 = (*(int *)(iStack_94 + 0x138) - *(int *)(iStack_94 + 0x134)) / 0x2c + -1;
    if (-1 < iVar3) {
      iVar14 = iVar3 * 0x2c;
      do {
        piVar6 = (int *)(*(int *)(iStack_94 + 0x134) + iVar14);
        if ((((*(byte *)(piVar6 + 10) & 8) != 0) && (*(char *)((int)piVar6 + 0x12) == '\x04')) &&
           (*piVar6 != iVar4)) {
          iVar11 = FUN_00b3d3d0();
          iVar11 = (*(int *)(iVar11 + 0x24) - *(int *)(iVar11 + 0x20)) / 0xc;
          if (0 < iVar11) {
            iVar15 = 0;
            do {
              iVar12 = FUN_00b3d3d0();
              if (*piVar6 == *(int *)(iVar15 + *(int *)(iVar12 + 0x20))) {
                piVar5 = aiStack_74;
                aiStack_74[1] = 0;
                aiStack_74[2] = 0;
                aiStack_74[0] = *piVar6;
                FUN_00b3d3d0();
                FUN_0103fc10(piVar5);
                local_80 = *piVar6;
                local_7c = 0;
                local_78 = 0;
                FUN_00c71160(iStack_94,&local_80,(short)piVar6[4]);
              }
              iVar15 = iVar15 + 0xc;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
        iVar3 = iVar3 + -1;
        iVar14 = iVar14 + -0x2c;
      } while (-1 < iVar3);
    }
    puVar9 = (undefined4 *)0x10;
    pvVar8 = (void *)FUN_01002bd0();
    pvVar8 = FUN_01005180(pvVar8,puVar9);
    FUN_007eb820(pvVar8,8);
    *(int *)(*(int *)((int)pvVar8 + 0xc) + 0x1c) = iVar7;
  }
  return;
}
#undef iStack_94
#undef uStack_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef aiStack_74
#undef uStack_68
#undef sStack_66
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef fStack_58
#undef auStack_54
#undef auStack_30

// FUN_01000520 @ 0x01000520 (SporeApp(V2).c:1910598) [ci_lift, frame, reloc_const, vcall_this]
void FUN_01000520_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *this;
  float10 fVar6;
  undefined1 *puVar7;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [28], 0x30)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar1 = (int *)FUN_01021260();
  iVar2 = FUN_010212a0();
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    iVar3 = FUN_00fd9c60();
    FUN_00fdc490(iVar3);
    FUN_01000000(param_1,piVar1);
    iVar3 = FUN_01002bd0();
    iVar3 = FUN_01004c00(iVar3);
    if (iVar3 == 0) {
      uVar4 = FUN_00bba100(iVar2);
      if ((char)uVar4 != '\0') {
        puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        uStack_4c = *puVar5;
        uStack_48 = puVar5[1];
        uStack_44 = puVar5[2];
        puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
        uStack_40 = *puVar5;
        uStack_3c = puVar5[1];
        uStack_38 = puVar5[2];
        uStack_34 = puVar5[3];
        FUN_00ad79d0(auStack_30,&uStack_4c,&uStack_40);
        fVar6 = (float10)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
        fStack_10 = (float)fVar6;
        fVar6 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        fStack_14 = (float)fVar6;
        iVar2 = 0;
        puVar7 = auStack_30;
        puVar5 = (undefined4 *)0x5f848353;
        this = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(this,puVar5,puVar7,iVar2);
        FUN_01041c50(((int)GIMG(0x1495160)),0x5b1c895,0);
        FUN_00ad7ad0((int)auStack_30);
      }
    }
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x490d429,0,0,0);
  return;
}
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef fStack_14
#undef fStack_10

// FUN_01000740 @ 0x01000740 (SporeApp(V2).c:1910696) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016dba14
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
#define DAT_016dba18 (*(float *)GIMG(0x16dba18))
#define DAT_016dba1c (*(undefined4 *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(undefined4 *)GIMG(0x16dba20))
undefined4 * FUN_01000740_ghidra(undefined4 *param_1)
{
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iStack_10;
  
  FUN_00b5b6c0(param_1);
  param_1[4] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014951b4;
  param_1[2] = &PTR_FUN_01495190;
  param_1[4] = &PTR_LAB_01495188;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  *(undefined1 *)((int)param_1 + 0x56) = 1;
  puVar11 = param_1 + 0x16;
  *puVar11 = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  puVar6 = param_1 + 0x1c;
  param_1[0x1b] = 0;
  *puVar6 = puVar6;
  param_1[0x1d] = puVar6;
  FUN_00b63890(param_1 + 0x20);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0x3f400000;
  param_1[0x30] = 0x42480000;
  param_1[0x31] = 0x42480000;
  param_1[0x32] = 0x42480000;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  DAT_016dba14 = param_1;
  piVar2 = (int *)SP_ModelManager();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  piVar2 = (int *)param_1[0x1b];
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x1b] = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)*puVar11;
  piVar3 = (int *)param_1[0x17];
  piVar4 = FUN_005f4e10(piVar3,piVar3,piVar2);
  FUN_005f3680(piVar4,(int *)param_1[0x17]);
  param_1[0x17] = param_1[0x17] + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  FUN_004e0880(puVar11,1000);
  iStack_10 = 1000;
  do {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[0x1b] + 0xc))(0x2e81370);
    puVar11 = &DAT_016dc0a4;
    puVar6 = puVar5 + 7;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar6 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5[6] = 0x3f800000;
    puVar5[3] = DAT_016dba18;
    puVar5[4] = DAT_016dba1c;
    uVar8 = DAT_016dba20;
    *(undefined2 *)(puVar5 + 2) = 0;
    puVar5[5] = uVar8;
    *(undefined2 *)((int)puVar5 + 10) = 0;
    (**(code **)(*(int *)*puVar5 + 0x16c))((void *)(*puVar5), puVar5,0);
    puVar5[0x10] = puVar5[0x10] + 1;
    piVar2 = (int *)param_1[0x17];
    if (piVar2 < (int *)param_1[0x18]) {
      param_1[0x17] = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)puVar5;
        puVar5[0x10] = puVar5[0x10] + 1;
      }
    }
    else {
      FUN_00423c40(param_1 + 0x16,piVar2,(int *)&stack0xffffffec);
    }
    if (puVar5 != (undefined4 *)0x0) {
      if ((int)puVar5[0x10] < 2) {
        (**(code **)(*(int *)*puVar5 + 0x170))((void *)(*puVar5));
      }
      else {
        puVar5[0x10] = puVar5[0x10] + -1;
      }
    }
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  FUN_00bc30f0((int)(param_1 + 0x20));
  piVar2 = (int *)PropertyManager();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xc63dfdba);
  param_1[0x28] = param_1[0x28] * 1000;
  piVar4 = (int *)PropertyManager();
  piVar3 = (int *)param_1[0x29];
  piVar2 = param_1 + 0x29;
  if (piVar3 != (int *)0x0) {
    *piVar2 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar10 = (int *)0x2ae0c7e;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x521d0174);
  piVar4 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  puVar11 = (undefined4 *)0x0;
  if (piVar4 != (int *)0x0) {
    puVar11 = (undefined4 *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar9 = 0x2ae0c7e;
  uVar8 = 0x272ddeda;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x272ddeda,0x2ae0c7e,&stack0xffffffcc);
  if (piVar10 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10), 0x5dffaa8,&stack0xffffffcc);
    if ((cVar1 != '\0') && (*(short *)((int)puVar11 + 0x12) == 0xd)) {
      puVar6 = puVar11;
      if ((*(byte *)(puVar11 + 4) & 0x30) != 0) {
        puVar6 = (undefined4 *)*puVar11;
      }
      param_1[0x2e] = *puVar6;
    }
    if (((piVar10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10), 0x5dffabe,&stack0xffffffcc), cVar1 != '\0')) &&
       (*(short *)((int)puVar11 + 0x12) == 0xd)) {
      if ((*(byte *)(puVar11 + 4) & 0x30) != 0) {
        puVar11 = (undefined4 *)*puVar11;
      }
      param_1[0x2f] = *puVar11;
    }
  }
  FUN_006a1110(piVar10,0x5dffb15,param_1 + 0x30,uVar8,uVar9);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return param_1;
}
#undef DAT_016dba14
#undef DAT_016dba18
#undef DAT_016dba1c
#undef DAT_016dba20
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))
#define DAT_016dba18 (*(undefined4 *)GIMG(0x16dba18))
#define DAT_016dba1c (*(float *)GIMG(0x16dba1c))
#define DAT_016dba20 (*(float *)GIMG(0x16dba20))

// FUN_01000bb0 @ 0x01000bb0 (SporeApp(V2).c:1910874) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined * *)GIMG(0x16dba14))
void FUN_01000bb0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  *param_1 = &PTR_FUN_014951b4;
  param_1[2] = &PTR_FUN_01495190;
  param_1[4] = &PTR_LAB_01495188;
  piVar5 = param_1 + 0x16;
  DAT_016dba14 = 0;
  iVar8 = 0;
  if (0 < (int)(param_1[0x17] - *piVar5 & 0xfffffffcU)) {
    do {
      puVar1 = *(undefined4 **)(*piVar5 + iVar8 * 4);
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
      iVar2 = *(int *)(*piVar5 + iVar8 * 4);
      piVar7 = *(int **)(iVar2 + 100);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 100) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_1[0x17] - *piVar5 >> 2);
  }
  piVar7 = (int *)param_1[0x17];
  piVar3 = (int *)*piVar5;
  piVar6 = FUN_005f4e10(piVar7,piVar7,piVar3);
  FUN_005f3680(piVar6,(int *)param_1[0x17]);
  param_1[0x17] = param_1[0x17] + ((int)piVar7 - (int)piVar3 >> 2) * -4;
  piVar7 = (int *)SP_ModelManager();
  (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0x56723400);
  piVar7 = (int *)param_1[0x1b];
  if (piVar7 != (int *)0x0) {
    param_1[0x1b] = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if ((int *)param_1[0x37] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x37] + 4))();
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 100))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 100))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 100))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  FUN_00b638b0(param_1 + 0x20);
  puVar1 = (undefined4 *)param_1[0x1c];
  while (puVar1 != param_1 + 0x1c) {
    puVar4 = (undefined4 *)*puVar1;
    FUN_00f47380((int)puVar1);
    puVar1 = puVar4;
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  FUN_005f3680((int *)*piVar5,(int *)param_1[0x17]);
  iVar8 = *piVar5;
  if ((iVar8 != 0) && (*(int *)(iVar8 + -4) != 0)) {
    FUN_00f47380(iVar8);
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  piVar5 = (int *)param_1[0xb];
  if (piVar5 != (int *)0x0) {
    param_1[0xb] = 0;
    FUN_00571db0(piVar5,param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}
#undef DAT_016dba14
#define DAT_016dba14 (*(undefined4 *)GIMG(0x16dba14))

// FUN_01001110 @ 0x01001110 (SporeApp(V2).c:1911117) [vcall_this]
void FUN_01001110(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  void *this;
  int *piVar6;
  int iVar7;
  
  piVar5 = *(int **)(param_1 + 0x2c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    FUN_00571db0(piVar5,*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34),
                 *(uint *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  piVar5 = (int *)FUN_00b3d330();
  (**(code **)(*piVar5 + 0x54))((void *)(piVar5), param_1);
  piVar5 = *(int **)(param_1 + 0xd0);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    (**(code **)(*piVar5 + 100))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0xd4);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
    (**(code **)(*piVar5 + 100))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0xd8);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    (**(code **)(*piVar5 + 100))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0xdc);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0x40);
  if (piVar5 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar5);
    piVar5 = *(int **)(param_1 + 0x40);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = (int *)(param_1 + 0x58);
  iVar7 = 0;
  if (0 < (int)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) & 0xfffffffcU)) {
    do {
      puVar1 = *(undefined4 **)(*piVar5 + iVar7 * 4);
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
      iVar2 = *(int *)(*piVar5 + iVar7 * 4);
      piVar3 = *(int **)(iVar2 + 100);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 100) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x5c) - *piVar5 >> 2);
  }
  piVar5 = (int *)*piVar5;
  piVar3 = *(int **)(param_1 + 0x5c);
  piVar6 = FUN_005f4e10(piVar3,piVar3,piVar5);
  FUN_005f3680(piVar6,*(int **)(param_1 + 0x5c));
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + ((int)piVar3 - (int)piVar5 >> 2) * -4;
  piVar5 = (int *)SP_ModelManager();
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x56723400);
  piVar5 = *(int **)(param_1 + 0x6c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((*(int **)(param_1 + 0xa8) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))((void *)(*(int *)(param_1 + 0xa8))), cVar4 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))((void *)(*(int *)(param_1 + 0xa8)), 1);
  }
  piVar5 = *(int **)(param_1 + 0xa8);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((*(int **)(param_1 + 0xac) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xac) + 0x10))((void *)(*(int *)(param_1 + 0xac))), cVar4 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0xc))((void *)(*(int *)(param_1 + 0xac)), 1);
  }
  piVar5 = *(int **)(param_1 + 0xac);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xac) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((*(int **)(param_1 + 0xb0) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))((void *)(*(int *)(param_1 + 0xb0))), cVar4 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 1);
  }
  piVar5 = *(int **)(param_1 + 0xb0);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((*(int **)(param_1 + 0xb4) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))((void *)(*(int *)(param_1 + 0xb4))), cVar4 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0xc))((void *)(*(int *)(param_1 + 0xb4)), 1);
  }
  piVar5 = *(int **)(param_1 + 0xb4);
  if (piVar5 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
                    // WARNING: Could not recover jumptable at 0x01001356. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return;
}

// FUN_01001cd0 @ 0x01001cd0 (SporeApp(V2).c:1911699) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_01001cd0_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01001eea();
  extern uint LAB_0100211e();
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  float10 fVar13;
  float fVar14;
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  local_28 = FUN_01021080();
  FUN_01021260();
  iVar3 = FUN_01002bd0();
  iVar3 = FUN_00a1ad60(iVar3);
  local_30 = (void *)FUN_00ff3f00(iVar3);
  if ((local_30 == (void *)0x0) || (bVar1 = FUN_0104cce0((int)local_30), bVar1 != 0)) {
    piVar4 = *(int **)((int)this + 0xd0);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xd0) = 0;
      pcVar12 = *(code **)(*piVar4 + 100);
      goto LAB_01001e31;
    }
  }
  else {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    this_00 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    FUN_007c4900(this_00,afStack_18,afStack_24);
    piStack_34 = (int *)0x0;
    if (*(int *)((int)this + 0x40) == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*(int *)((int)this + 0x40) + 0x508);
    }
    iVar3 = FUN_00cb6960(afStack_18,afStack_24,3000.0,&piStack_34,auStack_c,piVar4,0,1);
    if (iVar3 == 0) {
      if (piStack_34 == (int *)0x0) {
        FUN_00ffc2e0(this,(int *)0x0);
      }
      else {
        piVar4 = (int *)(**(code **)(*piStack_34 + 0xc))((void *)(piStack_34), &PTR_LAB_013f94d4);
        FUN_00ffc2e0(this,piVar4);
      }
    }
    else {
      piVar4 = *(int **)((int)this + 0xd0);
      if (piVar4 != (int *)0x0) {
        iVar3 = FUN_00c37360();
        fVar13 = FUN_00c37430(iVar3);
        fStack_2c = (float)fVar13;
        piVar4 = (int *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
        pfVar7 = (float *)0x0;
        fVar14 = fStack_2c;
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        uVar9 = FUN_005a9c40(afStack_18,afStack_24,pfVar6,fVar14,pfVar7);
        if (((char)uVar9 == '\0') && (piVar4 = *(int **)((int)this + 0xd0), piVar4 != (int *)0x0)) {
          *(undefined4 *)((int)this + 0xd0) = 0;
          (**(code **)(*piVar4 + 100))((void *)(piVar4));
        }
      }
    }
    if (piStack_34 != (int *)0x0) {
      pcVar12 = *(code **)(*piStack_34 + 4);
LAB_01001e31: ;
      (*pcVar12)();
    }
  }
  piVar4 = *(int **)((int)this + 0xd4);
  piVar5 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    iVar3 = *(int *)((int)this + 0x40);
    piVar5 = (int *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
    pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    fStack_2c = SQRT((*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) +
                     (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                     (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]));
    ppuVar8 = FUN_01029940();
    fVar13 = FUN_0102a450((int)ppuVar8);
    if (fVar13 < (float10)fStack_2c) {
LAB_01001eea: ;
      FUN_00ffd710(this,(void *)0x0,(int *)0x0);
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      if ((cVar2 != '\0') ||
         ((iVar3 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0xce9f6639), iVar3 != 0 &&
          (((*(char *)(iVar3 + 0xb5e) != '\0' || (*(char *)(iVar3 + 0x130) == '\0')) ||
           (*(char *)(iVar3 + 0xf90) == '\0')))))) goto LAB_01001eea;
    }
    piVar5 = *(int **)((int)this + 0xd4);
    if ((piVar5 != (int *)0x0) && (*(int *)((int)this + 0xd8) == 0)) {
      piVar4 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
      uVar9 = FUN_0102af80(local_30,piVar4);
      if ((char)uVar9 != '\0') {
        FUN_00ffd710(this,local_30,piVar5);
      }
    }
  }
  iVar3 = *(int *)((int)this + 0xdc);
  if (iVar3 != 0) {
    pfVar6 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x40) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x40) + 0x34));
    pfVar7 = (float *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
    fStack_2c = SQRT((pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                     (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                     (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6));
    ppuVar8 = FUN_01029940();
    fVar13 = FUN_0102a450((int)ppuVar8);
    piVar4 = *(int **)((int)this + 0xdc);
    if ((float10)fStack_2c <= fVar13) {
      cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      if (cVar2 == '\0') {
        iVar3 = *(int *)(*(int *)((int)this + 0xdc) + 0x74c);
        iVar10 = (**(code **)(**(int **)((int)this + 0x40) + 0x4c))((void *)(*(int *)((int)this + 0x40)));
        if ((iVar3 == iVar10) && (100.0 <= *(float *)(*(int *)((int)this + 0xdc) + 0x748))) {
          FUN_00ffc330((int)this);
        }
      }
      else {
        piVar4 = *(int **)((int)this + 0xdc);
        if (piVar4 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xdc) = 0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    else if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xdc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)((int)this + 0xd8) != 0) {
    piVar4 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    uVar9 = FUN_0102af80(local_30,piVar4);
    if (((char)uVar9 == '\0') && (piVar4 = *(int **)((int)this + 0xd8), piVar4 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0xd8) = 0;
      (**(code **)(*piVar4 + 100))((void *)(piVar4));
    }
  }
  *(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + param_1;
  ppuVar8 = FUN_0102f810();
  uVar11 = FUN_0102fbf0((int)ppuVar8);
  if (uVar11 < *(uint *)((int)this + 0xcc)) {
    ppuVar8 = FUN_0102f810();
    fVar13 = FUN_0102fc60((int)ppuVar8);
    FUN_00c389f0(*(int *)((int)this + 0x40),
                 (float)((float10)*(float *)(*(int *)((int)this + 0x40) + 0x7f8) * (float10)0.01 *
                        (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                        (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * fVar13));
  }
  if (local_28 == 0) {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cd);
    if (iVar3 == 0) {
      return;
    }
    FUN_00b3d380();
  }
  else if (local_28 != 1) goto LAB_0100211e;
  if (*(char *)(*(int *)((int)this + 0x40) + 0x74c) != '\0') {
    FUN_01021260();
  }
LAB_0100211e: ;
  piVar4 = *(int **)((int)this + 0xd0);
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    if (((cVar2 != '\0') ||
        ((iVar3 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0xce9f6639), iVar3 != 0 &&
         (((*(char *)(iVar3 + 0xb5e) != '\0' || (*(char *)(iVar3 + 0x130) == '\0')) ||
          (*(char *)(iVar3 + 0xf90) == '\0')))))) &&
       (piVar4 = *(int **)((int)this + 0xd0), piVar4 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0xd0) = 0;
      (**(code **)(*piVar4 + 100))((void *)(piVar4));
    }
  }
  FUN_01000eb0(this);
  FUN_01000dc0();
  return;
}
#undef piStack_34
#undef local_30
#undef fStack_2c
#undef local_28
#undef afStack_24
#undef afStack_18
#undef auStack_c

// FUN_010027b0 @ 0x010027b0 (SporeApp(V2).c:1912157) [ci_lift, code_label, frame, vcall_this]
int * FUN_010027b0_ghidra(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x50);
  char param_2 = (char)param_2_;
  extern uint LAB_0100286f();
  bool bVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *this_00;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
#define local_50 GHIDRA_FVAR(int, 0x50)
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
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  iVar2 = *(int *)(iVar2 + 0x124c);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  uVar3 = FUN_01021090();
  puVar11 = (undefined4 *)((int)this + 0x70);
  iVar10 = 0;
  for (puVar7 = (undefined4 *)*puVar11; puVar7 != puVar11; puVar7 = (undefined4 *)*puVar7) {
    iVar10 = iVar10 + 1;
  }
  bVar1 = true;
  if ((0 < iVar10) && (iVar2 <= iVar10)) {
    puVar7 = (undefined4 *)*puVar11;
    iVar2 = 0;
    bVar1 = false;
    local_50 = 0;
    if (puVar7 != puVar11) {
      do {
        uVar15 = puVar7[2];
        pvVar4 = (void *)FUN_00b3d2a0();
        iVar10 = FUN_00ba9370(pvVar4,uVar15);
        if ((iVar10 != 0) && (*(uint *)(iVar10 + 0x84) != uVar3)) {
          if (iVar2 != 0) {
            iVar5 = FUN_00c317a0(iVar10);
            iVar6 = FUN_00c317a0(iVar2);
            iVar2 = local_50;
            if (iVar6 <= iVar5) goto LAB_0100286f;
          }
          iVar2 = iVar10;
          local_50 = iVar10;
        }
LAB_0100286f: ;
        puVar7 = (undefined4 *)*puVar7;
      } while (puVar7 != puVar11);
      if (iVar2 != 0) {
        bVar1 = true;
        FUN_01001700(this,*(int *)(iVar2 + 0x84),'\0');
        if (param_2 != '\0') {
          uVar13 = 0x131a9f54;
          uVar12 = 0x36d582f0;
          pvVar4 = (void *)FUN_00b3d3e0();
          FUN_00dd8640(pvVar4,uVar12,uVar13);
        }
      }
    }
  }
  this_00 = (int *)0x0;
  if (bVar1) {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
    if (puVar7 + 2 != (uint *)0x0) {
      puVar7[2] = param_1;
    }
    *puVar7 = puVar11;
    puVar7[1] = *(undefined4 *)((int)this + 0x74);
    **(undefined4 **)((int)this + 0x74) = puVar7;
    *(undefined4 **)((int)this + 0x74) = puVar7;
    uVar15 = param_1;
    pvVar4 = (void *)FUN_00b3d2a0();
    iVar10 = FUN_00ba9370(pvVar4,uVar15);
    iVar2 = 0;
    for (puVar7 = (undefined4 *)*puVar11; puVar7 != puVar11; puVar7 = (undefined4 *)*puVar7) {
      iVar2 = iVar2 + 1;
    }
    this_00 = FUN_0102b1d0(iVar10,0,iVar2);
    FUN_0102be20();
    if ((param_2 != '\0') && (param_1 != uVar3)) {
      uVar13 = 0x131a9f54;
      uVar12 = 0xa0c7000a;
      pvVar4 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar4,uVar12,uVar13);
    }
    iVar2 = (**(code **)(*this_00 + 0x4c))((void *)(this_00));
    iVar5 = FUN_01021090();
    if (iVar5 != iVar2) {
      puVar7 = FUN_00c326b0(iVar10);
      puVar11 = (undefined4 *)0x27ef0ff0;
      pvVar4 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar4,puVar11,puVar7);
    }
    iVar2 = FUN_01021080();
    if (iVar2 == 0) {
      pvVar4 = (void *)FUN_00b3d350();
      fVar16 = 1500.0;
      fVar14 = 300.0;
      pfVar8 = (float *)(**(code **)(this_00[0xd] + 0x2c))((void *)(this_00 + 0xd));
      FUN_00b81780(pvVar4,&fStack_40,pfVar8,fVar14,fVar16);
      fStack_1c = fStack_40 * 1.1;
      fStack_18 = fStack_3c * 1.1;
      fStack_14 = fStack_38 * 1.1;
      pfVar8 = (float *)FUN_00b7f190(pvVar4,auStack_10,&fStack_40);
      FUN_00c3aa40(this_00,&fStack_1c,pfVar8);
    }
    else if (iVar2 == 1) {
      piVar9 = (int *)FUN_0067dd10();
      piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      pvVar4 = (void *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
      FUN_007c3d30(pvVar4,(undefined4 *)0x0,&fStack_34,(undefined4 *)0x0,(undefined4 *)0x0);
      piVar9 = (int *)FUN_01021260();
      fStack_40 = fStack_34 * DAT_015b6254;
      fStack_3c = fStack_30 * DAT_015b6254;
      fStack_38 = fStack_2c * DAT_015b6254;
      pfVar8 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
      fStack_28 = *pfVar8 + fStack_40;
      fStack_24 = pfVar8[1] + fStack_3c;
      fStack_20 = pfVar8[2] + fStack_38;
      FUN_00c3bfe0(this_00,&fStack_28);
      FUN_00c37e60((int)this_00);
    }
    else if (iVar2 == 2) {
      iVar2 = FUN_01021230();
      puVar7 = (undefined4 *)FUN_00c8b360(iVar2);
      FUN_00c3bfe0(this_00,puVar7);
      FUN_00c37e60((int)this_00);
    }
    if (iVar10 != 0) {
      uVar12 = 0;
      switch(*(undefined4 *)(iVar10 + 0x58)) {
      case 0: ;
        uVar12 = 0x99422df0;
        break;
      case 1: ;
        uVar12 = 0xd3feb879;
        break;
      case 2: ;
        uVar12 = 0x350cfd88;
        break;
      case 3: ;
        uVar12 = 0x51d62aab;
        break;
      case 4: ;
        uVar12 = 0xf628f0e1;
        break;
      case 5: ;
        uVar12 = 0x8b050578;
        break;
      case 6: ;
        uVar12 = 0xdb4ad9f1;
        break;
      case 7: ;
        uVar12 = 0xb07352e1;
        break;
      case 8: ;
        uVar12 = 0x2b67bd78;
        break;
      default: ;
        iVar2 = FUN_01021300();
        if (iVar10 == iVar2) {
          uVar12 = 0xb261f252;
        }
      }
      piVar9 = (int *)EA_Audio_GetSystemAT();
      if (piVar9 == (int *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
      }
      FUN_00435ed0(uVar12,uVar13);
    }
    piVar9 = this_00;
    pvVar4 = (void *)FUN_010666a0();
    FUN_0106b500(pvVar4,piVar9);
  }
  return this_00;
}
#undef local_50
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
#undef auStack_10

// FUN_0139c100 @ 0x0139c100 (SporeApp(V2).c:2474900) [code_label, frame]
void FUN_0139c100(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  extern uint LAB_00c31ca0();
  extern uint LAB_00c33820();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mPlayerUFO";
  local_3c[1] = (char *)0x22556e7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c3b970;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6378;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxDistance";
  local_3c[1] = (char *)0x436e7e0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b63b4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxScanDistance";
  local_3c[1] = (char *)0x436e7e1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x4c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b63f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = (char *)((int)"G>mPosseUFOList" + 2);
  local_3c[1] = (char *)0x53e9f38;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c33820;
  local_14 = FUN_00c332a0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c31ca0;
  local_4 = FUN_00eafcf0;
  local_3c[2] = (char *)0x70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b642c;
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
