/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d6dd30 @ 0x00d6dd30 (SporeApp(V2).c:1514837) [ci_lift, code_label]
undefined4 FUN_00d6dd30_ghidra(int param_1)
{
  extern uint LAB_00d6dcf0();
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  
  puVar7 = &LAB_00d6dcf0;
  iVar5 = 0x53031f1;
  iVar4 = param_1;
  pvVar1 = (void *)FUN_00bc9b00();
  piVar2 = FUN_00bca620(pvVar1,iVar5,puVar7,iVar4);
  if (piVar2 == (int *)0x0) {
    iVar5 = 0x18eb45e;
    uVar6 = 2;
    iVar4 = 0x53031f1;
    pvVar1 = (void *)FUN_00bc9b00();
    piVar2 = FUN_00bcb0b0(pvVar1,iVar4,uVar6,iVar5);
    piVar2[0x69] = 0;
    piVar2[0x6a] = 0x40a00000;
    piVar2[0x6b] = 0;
    piVar2[0x6c] = 0;
    piVar2[0x6d] = 0;
  }
  else {
    uVar6 = FUN_00bc9b50((int)piVar2);
    if ((char)uVar6 != '\0') {
      return uVar6 & 0xffffff00;
    }
    piVar2[0x6b] = param_1;
  }
  uVar3 = FUN_00bcb480(*(void **)(param_1 + 0xb4c),piVar2,param_1,0,0);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00d6ded0 @ 0x00d6ded0 (SporeApp(V2).c:1514888) [ci_lift, regvars, vcall_this]
float10 FUN_00d6ded0_ghidra(int *param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  float10 fVar3;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b23a40(this,iVar1);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_00c00650((int)piVar2);
    if (*(char *)(iVar1 + 0xb5e) == '\0') {
      piVar2 = (int *)FUN_00c0ee60(iVar1);
      if (piVar2 != param_1 + 0x16a) {
        if (in_stack_00000014 != (undefined4 *)0x0) {
          FUN_00d997e0(in_stack_00000014);
        }
        *in_stack_00000018 = 1;
        in_stack_00000014[1] = iVar1 + 0x5a8;
        fVar3 = FUN_00d99ac0((int *)(iVar1 + 0xc0),param_1 + 0x30,'\x01');
        if (fVar3 < (float10)2.0) {
          return (float10)1;
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d6e2e0 @ 0x00d6e2e0 (SporeApp(V2).c:1515078) [code_label]
float10 FUN_00d6e2e0(int param_1)
{
  extern uint LAB_00d6dcf0();
  extern uint LAB_00d6e38c();
  float *pfVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  void *this;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  
  iVar4 = FUN_004d47d0(*(void **)(param_1 + 0xb20),0x1f);
  if ((iVar4 == 0) ||
     (pfVar1 = (float *)(*(int *)(param_1 + 0xb20) + 0x58c), *pfVar1 <= 2.0 && *pfVar1 != 2.0)) {
    return (float10)0;
  }
  puVar9 = &LAB_00d6dcf0;
  iVar8 = 0x53031f1;
  iVar4 = param_1;
  this = (void *)FUN_00bc9b00();
  puVar5 = FUN_00bca620(this,iVar8,puVar9,iVar4);
  if (puVar5 == (undefined4 *)0x0) {
    iVar4 = FUN_00c04590(param_1);
    piVar2 = *(int **)(iVar4 + 0x44);
    for (piVar7 = *(int **)(iVar4 + 0x40); piVar7 != piVar2; piVar7 = piVar7 + 1) {
      iVar4 = *piVar7;
      bVar3 = FUN_00c0b770(iVar4);
      if ((((bVar3) && (*(char *)(iVar4 + 0x135) != '\0')) && (*(char *)(iVar4 + 0xb5e) == '\0')) &&
         (*(int *)(*(int *)(iVar4 + 0xb4c) + 0x1d0) == 0x2d876b9)) goto LAB_00d6e38c;
    }
  }
  else {
    uVar6 = FUN_00bc9b50((int)puVar5);
    if ((char)uVar6 == '\0') {
LAB_00d6e38c: ;
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00d6e3a0 @ 0x00d6e3a0 (SporeApp(V2).c:1515124) [ci_lift, code_label, frame, regvars, vcall_this]
int FUN_00d6e3a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int *this;
  uint3 uVar9;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  float *pfVar8;
  float fVar10;
  float in_stack_00000020;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar1 = *(int *)(param_1[0x2d3] + 0x600);
  uVar9 = (uint3)((uint)param_1[0x2d3] >> 8);
  if ((*(int *)(iVar1 + 0x1a4) != 0) && (*(int *)(iVar1 + 0x10) == 1)) {
    return (uint)uVar9 << 8;
  }
  this = *(int **)(iVar1 + 0x1ac);
  if (param_1 == this) {
    return CONCAT31(uVar9,1);
  }
  iVar2 = FUN_00c04590((int)param_1);
  iVar5 = *(int *)(iVar1 + 0x1a4);
  if (iVar5 == 0) {
    fVar10 = *(float *)(iVar1 + 0x1a8) - in_stack_00000020;
    *(float *)(iVar1 + 0x1a8) = fVar10;
    uVar3 = 0;
    if (fVar10 < 0.0) {
      return uVar3 & 0xffffff00;
    }
    uVar3 = FUN_00bc9b50(iVar1);
    if ((char)uVar3 != '\0') {
      fVar12 = 10.0;
      *(undefined4 *)(iVar1 + 0x1a4) = 1;
      fVar10 = 5.0;
      pfVar6 = (float *)FUN_00c6acc0(iVar2);
      pfVar8 = &local_3c;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b81780(pvVar7,pfVar8,pfVar6,fVar10,fVar12);
      fVar12 = 5.0;
      pfVar8 = &local_3c;
      fVar10 = 5.0;
      pfVar6 = &local_30;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b81780(pvVar7,pfVar6,pfVar8,fVar10,fVar12);
      local_24 = local_30 - local_3c;
      local_20 = local_2c - local_38;
      local_1c = local_28 - local_34;
      uVar13 = 0x3f800000;
      uVar11 = 0x3e4ccccd;
      pfVar8 = FUN_00449c20(&local_18,&local_24);
      FUN_00c1c5c0(param_1,2,&local_3c,pfVar8,uVar11,uVar13);
      local_24 = local_3c - local_30;
      local_20 = local_38 - local_2c;
      local_1c = local_34 - local_28;
      uVar13 = 0x3f800000;
      uVar11 = 0x3e4ccccd;
      pfVar8 = FUN_00449c20(local_c,&local_24);
      uVar3 = FUN_00c1c5c0(this,2,&local_30,pfVar8,uVar11,uVar13);
    }
  }
  else if (iVar5 == 1) {
    uVar3 = FUN_00c42e20(param_1 + 0x30);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_00c42e20(this + 0x30);
      if ((char)uVar3 != '\0') {
        *(undefined4 *)(iVar1 + 0x1a4) = 2;
        if (this == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = this + 0x16a;
        }
        (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar4,1,0);
        (**(code **)(*this + 0x84))((void *)(this), param_1 + 0x16a,1,0);
        iVar5 = FUN_00a68fb0(&DAT_01601760,2);
        iVar5 = FUN_00c149c0(param_1,(int *)(0x530282c - (uint)(iVar5 != 0)),this + 0x30);
        *(int *)(iVar1 + 0x1b0) = iVar5;
        iVar5 = FUN_00a68fb0(&DAT_01601760,2);
        iVar5 = FUN_00c149c0(this,(int *)(0x530282e - (uint)(iVar5 != 0)),piStack_14);
        *(int *)(iVar1 + 0x1b4) = iVar5;
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
    }
  }
  else {
    uVar3 = iVar5 - 2;
    if (uVar3 == 0) {
      uVar3 = thunk_FUN_00c0e2c0(param_1,*(uint *)(iVar1 + 0x1b0));
      if ((char)uVar3 != '\0') {
        uVar3 = thunk_FUN_00c0e2c0(this,*(uint *)(iVar1 + 0x1b4));
        if ((char)uVar3 != '\0') return uVar3 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef piStack_14
#undef local_c

// FUN_00d6e680 @ 0x00d6e680 (SporeApp(V2).c:1515244) [ci_lift, code_label, regvars, vcall_this]
float10 FUN_00d6e680_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1fdb0(iVar1);
  piVar2 = BuildingTarget(piVar2);
  if (piVar2 != (int *)0x0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x5a8;
    }
    iVar3 = FUN_00c0ee60((int)piVar2);
    if (iVar3 != iVar1) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      *in_stack_00000018 = 1;
      in_stack_00000014[1] = piVar2 + 0x16a;
      if (param_1 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(param_1 + 0xc0);
      }
      piVar2 = piVar2 + 0x30;
      fVar6 = FUN_00d99ac0(piVar2,piVar4,'\x01');
      if (fVar6 < (float10)0.5) {
        pfVar5 = (float *)FUN_00d20610((int)piVar2);
        if (1.5258789e-05 < pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + *pfVar5 * *pfVar5) {
          iVar1 = FUN_00c41ec0(param_1 + 0xc0);
          if (*(int *)(iVar1 + 0x5c) != 0) {
            pfVar5 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
            fVar7 = *(float *)(iVar1 + 0x14) - *pfVar5;
            fVar8 = *(float *)(iVar1 + 0x18) - pfVar5[1];
            fVar9 = *(float *)(iVar1 + 0x1c) - pfVar5[2];
            if (fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9 < (float)fVar6) return (float10)0;
          }
          return (float10)1;
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d6e7c0 @ 0x00d6e7c0 (SporeApp(V2).c:1515306) [ci_lift, code_label, regvars, vcall_unknown_this]
float10 FUN_00d6e7c0_ghidra(int *param_1)
{
  extern uint LAB_00d6e886();
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  void *this;
  int *piVar6;
  float10 fVar7;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_00000020;
  
  if (in_stack_00000014 != (undefined4 *)0x0) {
    FUN_00d997e0(in_stack_00000014);
  }
  *in_stack_00000018 = 1;
  puVar1 = (undefined4 *)FUN_00d99420(param_1[0x2d3] + 0x1d0,*(int *)(in_stack_00000020 + 0x2d));
  CopyBlockToDBlock(puVar1,in_stack_00000014);
  if ((int *)in_stack_00000014[1] == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)in_stack_00000014[1] + 0x5c))(0xce9f6639);
  }
  piVar2 = FUN_00d99470(piVar2);
  if (piVar2 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = piVar2 + 0x30;
    if (piVar6 != (int *)0x0) goto LAB_00d6e886;
  }
  puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x4000000,0);
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar4);
    if (piVar2 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = piVar2 + 0x30;
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00b1fdb0(iVar4);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar4 + 0x5a8;
    }
    in_stack_00000014[1] = iVar4;
  }
LAB_00d6e886: ;
  if (piVar2 != (int *)0x0) {
    piVar5 = (int *)FUN_00c0ee70((int)piVar2);
    if (piVar5 != param_1) {
      in_stack_00000014 = (undefined4 *)0x40800000;
      this = (void *)FUN_00b3d4c0();
      if (this != (void *)0x0) {
        piVar5 = param_1;
        puVar3 = (uint *)FUN_00c0bc00((int)param_1);
        iVar4 = FUN_00ba3f90(this,puVar3,piVar5,piVar2);
        if ((iVar4 == 4) || (iVar4 == 6)) {
          in_stack_00000014 = (undefined4 *)0x40000000;
        }
      }
      fVar7 = FUN_00d99ac0(piVar6,param_1 + 0x30,'\x01');
      if (fVar7 < (float10)ghidra_p2f((void *)(in_stack_00000014))) {
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00d6e910 @ 0x00d6e910 (SporeApp(V2).c:1515386) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00d6e910_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00d6ee62();
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  void *this;
  uint extraout_EAX;
  undefined3 extraout_var;
  float unaff_EBP;
  int *piVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  int in_stack_00000014;
  int in_stack_00000018;
  float in_stack_00000020;
  undefined1 *puVar15;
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
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar3 = (int *)FUN_00c0ee70((int)param_1);
  piVar4 = FUN_00d99470(piVar3);
  piVar3 = (int *)0x0;
  if (piVar4 == (int *)0x0) {
    return (uint)piVar3 & 0xffffff00;
  }
  piVar3 = (int *)FUN_00c0ee70((int)piVar4);
  if (piVar3 == param_1) return (uint)piVar3 & 0xffffff00;
  iVar7 = *(int *)(in_stack_00000018 + 4);
  if (iVar7 != 0) {
    if (iVar7 == 1) {
      piVar11 = piVar4 + 0x30;
      piVar3 = param_1 + 0x30;
      fVar12 = (float10)(**(code **)(piVar4[0x30] + 0x74))((void *)(piVar4 + 0x30));
      fVar13 = (float10)(**(code **)(*piVar3 + 0x74))((void *)(piVar3));
      cVar1 = (**(code **)(*param_1 + 0xd0))((void *)(param_1));
      if (cVar1 == '\0') {
        fStack_74 = 7.5;
      }
      else {
        fStack_74 = 1.0;
      }
      fStack_74 = fStack_74 + (float)(fVar13 + (float10)(float)fVar12);
      fStack_70 = fStack_74;
      pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
      pfVar9 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      fStack_54 = *pfVar9 - *pfVar8;
      fStack_50 = pfVar9[1] - pfVar8[1];
      fStack_4c = pfVar9[2] - pfVar8[2];
      FUN_00449c20(&fStack_60,&fStack_54);
      fStack_54 = fStack_60 * fStack_74;
      fStack_50 = fStack_5c * fStack_74;
      fStack_4c = fStack_58 * fStack_74;
      pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
      fStack_6c = *pfVar8 + fStack_54;
      fStack_68 = pfVar8[1] + fStack_50;
      fStack_64 = pfVar8[2] + fStack_4c;
      fVar12 = FUN_00d99ac0(piVar3,piVar11,'\x01');
      if (fVar12 < (float10)1) {
        fStack_74 = fStack_70 + 1.0;
        pfVar9 = (float *)(**(code **)(*piVar11 + 0x5c))((void *)(piVar11), auStack_48);
        pfVar8 = &fStack_64;
        fStack_64 = -*pfVar9;
        fStack_60 = -pfVar9[1];
        fStack_5c = -pfVar9[2];
        pfVar9 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        fVar12 = (float10)(**(code **)(*piVar11 + 0x74))((void *)(piVar11));
        fVar14 = (float)fVar12;
        pfVar10 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
        pfVar8 = (float *)FUN_00699800(afStack_40,pfVar10,fVar14,pfVar9,pfVar8);
        fStack_70 = *pfVar8;
        fStack_6c = pfVar8[1];
        fStack_68 = pfVar8[2];
        pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
        fStack_58 = fStack_70 - *pfVar8;
        fStack_54 = fStack_6c - pfVar8[1];
        fStack_50 = fStack_68 - pfVar8[2];
        pfVar8 = FUN_00449c20(afStack_34,&fStack_58);
        fStack_64 = *pfVar8;
        fStack_60 = pfVar8[1];
        fStack_58 = fStack_64 * unaff_EBP;
        fStack_5c = pfVar8[2];
        fStack_54 = fStack_60 * unaff_EBP;
        fStack_50 = fStack_5c * unaff_EBP;
        pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
        fStack_6c = *pfVar8 + fStack_54;
        fStack_68 = pfVar8[1] + fStack_50;
        fStack_64 = pfVar8[2] + fStack_4c;
      }
      pfVar8 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      FUN_00d99e20(pfVar8,&fStack_6c);
      if ((pfVar8[2] - fStack_64) * (pfVar8[2] - fStack_64) +
          (pfVar8[1] - fStack_68) * (pfVar8[1] - fStack_68) +
          (*pfVar8 - fStack_6c) * (*pfVar8 - fStack_6c) < 1.5258789e-05) {
        pfVar9 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
        fStack_54 = *pfVar9 - *pfVar8;
        fStack_50 = pfVar9[1] - pfVar8[1];
        fStack_4c = pfVar9[2] - pfVar8[2];
        pfVar9 = FUN_00449c20(afStack_24,&fStack_54);
        fStack_54 = *pfVar9 * fStack_74;
        fStack_50 = pfVar9[1] * fStack_74;
        fStack_4c = pfVar9[2] * fStack_74;
        pfVar9 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
        fStack_6c = fStack_54 + *pfVar9;
        fStack_64 = pfVar9[2] + fStack_4c;
        fStack_68 = pfVar9[1] + fStack_50;
        FUN_00d99e20(pfVar8,&fStack_6c);
      }
      puVar15 = auStack_18;
      uVar6 = 0x3f800000;
      pfVar10 = (float *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), puVar15,0x3f800000,0x40000000);
      pfVar8 = &fStack_70;
      pfVar9 = afStack_10;
      this = (void *)FUN_00b3d350();
      pfVar8 = (float *)FUN_00b815a0(this,pfVar9,pfVar8);
      FUN_00c1c5c0(param_1,2,pfVar8,pfVar10,puVar15,uVar6);
      iVar7 = FUN_00c41ec0((int)piVar3);
      *(undefined4 *)(iVar7 + 0x5c) = 4;
      *(undefined4 *)(in_stack_00000014 + 4) = 2;
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
    uVar5 = iVar7 - 2;
    if (uVar5 == 0) {
      uVar5 = FUN_00c42e20(param_1 + 0x30);
      if ((char)uVar5 != '\0') {
        return uVar5 & 0xffffff00;
      }
      *(undefined1 *)(param_1 + 0x2d7) = 0;
      if ((*(char *)((int)param_1 + 0x137) == '\0') && ((param_1[0x44] & 0x1000U) == 0)) {
        uVar6 = FUN_00c14750(param_1,'\0');
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      uVar5 = FUN_00c0e0c0((int)param_1);
      if ((char)uVar5 == '\0') {
        iVar7 = FUN_00c14940(param_1,(int *)0x26f1f86,piVar4 + 0x30);
        return CONCAT31((int3)((uint)iVar7 >> 8),1);
      }
    }
    goto LAB_00d6ee9d;
  }
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0x30;
  }
  fVar12 = FUN_00d99ac0(piVar4 + 0x30,piVar3,'\x01');
  uVar5 = extraout_EAX;
  if ((float10)1 <= fVar12) {
    if (*(int *)(in_stack_00000018 + 0xc) == 0) {
LAB_00d6ee62: ;
      *(undefined4 *)(in_stack_00000018 + 0xc) = 0x4212960;
      uVar5 = FUN_00c14940(param_1,(int *)0x4212960,piVar4 + 0x30);
    }
    else {
      bVar2 = thunk_FUN_00c0e170(param_1,*(int *)(in_stack_00000018 + 0xc));
      uVar5 = CONCAT31(extraout_var,bVar2);
      if (bVar2) goto LAB_00d6ee62;
    }
    fVar14 = *(float *)(in_stack_00000018 + 8) + in_stack_00000020;
    *(float *)(in_stack_00000018 + 8) = fVar14;
    if (fVar14 <= 5.0) goto LAB_00d6ee9d;
  }
  *(undefined4 *)(in_stack_00000018 + 4) = 1;
LAB_00d6ee9d: ;
  return CONCAT31((int3)(uVar5 >> 8),1);
}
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
#undef auStack_48
#undef afStack_40
#undef afStack_34
#undef afStack_24
#undef auStack_18
#undef afStack_10

// FUN_00d6f1c0 @ 0x00d6f1c0 (SporeApp(V2).c:1515721) [code_label, frame, vcall_this]
float10 FUN_00d6f1c0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  float10 fVar8;
  float fVar9;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar3 = FUN_00c0f570((int)param_1);
  if ((iVar3 == 0) && (iVar3 = FUN_00c0bbd0((int)param_1), 0.0 < *(float *)(iVar3 + 0x590))) {
    local_18 = *(int **)((int)param_1 + 0x1124);
    local_14 = *(int **)((int)param_1 + 0x1128);
    if (local_18 != local_14) {
      uVar4 = FUN_00c02600(*local_18);
      if ((char)uVar4 == '\0') {
        FUN_00b3d850((int *)&local_18);
      }
      if (local_18 != local_14) {
        while( true ) {
          iVar3 = *local_18;
          piVar1 = *(int **)(iVar3 + 8);
          if (((piVar1[0x2c8] != *(int *)((int)param_1 + 0xb20)) &&
              ((uVar4 = FUN_00c0b860(param_1,piVar1), (char)uVar4 != '\0' ||
               ((uVar4 = FUN_00c0e8d0(param_1,piVar1,4), (char)uVar4 != '\0' &&
                (((uint)piVar1[0x2d6] >> 9 & 1) != 0)))))) &&
             ((*(char *)(iVar3 + 4) != '\0' &&
              ((*(char *)((int)piVar1 + 0xb5e) == '\0' || (DAT_01582df6 != '\0')))))) break;
          do {
            local_18 = local_18 + 1;
            if (local_18 == local_14) return (float10)0;
            uVar4 = FUN_00c02600(*local_18);
          } while ((char)uVar4 == '\0');
          if (local_18 == local_14) return (float10)0;
        }
        local_c = *(int **)((int)param_1 + 0x140c);
        local_8 = *(int **)((int)param_1 + 0x1410);
        fVar9 = DAT_01582f64 * DAT_01582f64;
        if (local_c != local_8) {
          uVar4 = FUN_00c03520(*local_c);
          if ((char)uVar4 == '\0') {
            FUN_00b3d870((int *)&local_c);
          }
          if (local_c != local_8) {
            do {
              iVar3 = *local_c;
              if (((((*(int **)(iVar3 + 8) != (int *)0x0) &&
                    (piVar5 = (int *)(**(code **)(**(int **)(iVar3 + 8) + 0xc))((void *)(*(int *)(iVar3 + 8)), 0x1186577),
                    piVar5 != (int *)0x0)) &&
                   (iVar6 = (**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x398420d), *(char *)(iVar3 + 4) != '\0'))
                  && ((cVar2 = FUN_00c13c60(param_1,piVar5,'\0','\x01'), cVar2 != '\0' &&
                      ((char)piVar5[0x1c] != '\0')))) &&
                 ((fVar8 = FUN_00d99ac0(piVar1 + 0x30,piVar5,'\x01'), (float10)fVar9 < fVar8 &&
                  ((((iVar6 == 0 || (*(void **)(iVar6 + 0x108) == (void *)0x0)) ||
                    (*(void **)(iVar6 + 0x108) == param_1)) &&
                   (puVar7 = FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000,
                                          0x41200000,*(int **)(iVar3 + 8)), puVar7 != (uint *)0x0)))
                  ))) {
                puVar7[3] = 4;
                return (float10)1;
              }
              do {
                local_c = local_c + 1;
                if (local_c == local_8) return (float10)0;
                uVar4 = FUN_00c03520(*local_c);
              } while ((char)uVar4 == '\0');
              if (local_c == local_8) {
                return (float10)0;
              }
            } while( true );
          }
        }
      }
    }
  }
  return (float10)0;
}
#undef local_18
#undef local_14
#undef local_c
#undef local_8

// FUN_00d6f430 @ 0x00d6f430 (SporeApp(V2).c:1515810) [ci_lift, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
float10 FUN_00d6f430_ghidra(int param_1, undefined4 param_2, undefined4 param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  uint *puVar4;
  float10 fVar5;
  ulonglong uVar6;
  
  if (((uint)param_4 & 0x8400) != 0) {
    return (float10)0;
  }
  iVar1 = FUN_00c04590(param_1);
  pfVar2 = (float *)(iVar1 + 0x108);
  param_4 = 30.0;
  if (*(float *)(iVar1 + 0x108) <= 30.0 && *(float *)(iVar1 + 0x108) != 30.0) {
    pfVar2 = &param_4;
  }
  fVar5 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
  param_4 = (float)(fVar5 + fVar5 + (float10)*pfVar2);
  pfVar2 = (float *)FUN_00c6acc0(iVar1);
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  if (param_4 * param_4 <=
      (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) + (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2)
      + (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1])) {
    fVar5 = FUN_004e1c70(*(int **)(DAT_0169e294 + 0xb4),0x4bae2a99,10.0);
    param_4 = (float)fVar5;
    puVar4 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x400,0);
    if (puVar4 == (uint *)0x0) {
      uVar6 = FUN_00bc3190(param_1 + 0xfc0);
      if ((float10)param_4 <
          (-(float10)(longlong)((uVar6 >> 0x20 & 0x80000000) << 0x20) +
          (float10)(uVar6 & 0x7fffffffffffffff)) * (float10)0.001) {
        return (float10)1;
      }
    }
  }
  return (float10)0;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
