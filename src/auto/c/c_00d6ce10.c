/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d6ce10 @ 0x00d6ce10 (SporeApp(V2).c:1514554) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00d6ce10_ghidra(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00d6d1ba();
  extern uint LAB_00eb9968();
  undefined4 stack0x00000018;
  int *this;
  uint uVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  int **ppiVar5;
  float fVar6;
  void *pvVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float unaff_retaddr;
  int *in_stack_00000018;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int *piVar14;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define auStack_40 GHIDRA_FARR(undefined1, [8], 0x40)
#define auStack_38 GHIDRA_FARR(undefined1, [56], 0x38)
  
  this = param_1;
  uVar1 = FUN_00c02c70((int)param_1);
  piVar9 = in_stack_00000018;
  if (((int)uVar1 < 1) && ((char)in_stack_00000018[1] == '\0')) {
    return uVar1 & 0xffffff00;
  }
  iVar4 = *in_stack_00000018;
  if (iVar4 == 0) {
    uVar1 = FUN_00c42e20(this + 0x30);
    if ((char)uVar1 != '\0') {
      *in_stack_00000018 = 1;
      iVar4 = FUN_00c12190(this,(int *)0x5e3e754);
      in_stack_00000018[4] = iVar4;
      uVar1 = FUN_00c12190(this,(int *)0x5e3e75b);
    }
  }
  else if (iVar4 == 1) {
    if ((char)in_stack_00000018[1] == '\0') {
      uVar1 = FUN_00c14ef0(this,0x58113b7b,&local_64,-1,0);
      *(char *)(piVar9 + 1) = (char)uVar1;
      if ((char)uVar1 == '\0') {
        uVar1 = thunk_FUN_00c0e2c0(this,piVar9[4]);
        if ((char)uVar1 == '\0') goto LAB_00d6d1ba;
      }
      if (((uint)this[0x2d6] >> 9 & 1) == 0) {
        iVar4 = FUN_00c02c70((int)this);
        param_1 = (int *)(iVar4 + -1);
        in_stack_00000018 = (int *)0x0;
        ppiVar5 = &param_1;
        if (iVar4 + -1 < 1) {
          ppiVar5 = &stack0x00000018;
        }
        piVar14 = *ppiVar5;
      }
      else {
        piVar14 = (int *)0x0;
      }
      FUN_00c02c20(this,(int)piVar14);
      param_1 = (int *)(CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)((uint)this[0x2d6] >> 9)) & 0xffffff01);
      piVar9 = piVar9 + 2;
      piVar14 = param_1;
      iVar4 = (**(code **)(this[0x30] + 0x30))((void *)(this + 0x30), param_1,6,0);
      fVar6 = (float)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
      pvVar7 = (void *)FUN_00c04590((int)this);
      piVar14 = FUN_00c6cf10(pvVar7,fVar6,iVar4,piVar14);
      FUN_00b5f950(piVar9,piVar14);
      piVar14 = (int *)SP_ModelManager();
      piVar14 = (int *)(**(code **)(*piVar14 + 0x1c))((void *)(piVar14), &LAB_00eb9968);
      if (piVar14 != (int *)0x0) {
        (**(code **)*piVar14)((void *)(piVar14));
      }
      *(uint *)(*piVar9 + 0x84) = *(uint *)(*piVar9 + 0x84) | 8;
      (**(code **)(*(int *)(*piVar9 + 0x34) + 0xa0))((void *)(*piVar9 + 0x34), piVar14);
      piVar8 = (int *)*piVar9;
      pvVar7 = (void *)FUN_00b3d310();
      FUN_00b48770(pvVar7,piVar8);
      if (*piVar9 == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(*piVar9 + 0x34);
      }
      pvVar7 = (void *)FUN_00b3d310();
      uVar1 = FUN_00b45410(pvVar7,piVar8);
      if (((uint)this[0x2d6] >> 9 & 1) != 0) {
        if (*piVar9 == 0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = (int *)(*piVar9 + 0x34);
        }
        iVar4 = 0;
        puVar3 = FUN_00ad7a30(auStack_38,piVar9);
        puVar11 = (undefined4 *)0x28930a2c;
        pvVar7 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar7,puVar11,puVar3,iVar4);
        FUN_00ad7ad0((int)auStack_38);
        piVar9 = (int *)SP_MessageServer();
        uVar1 = (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0x445f729,0,0);
      }
      if ((param_2 & 0x100000) != 0) {
        iVar4 = (**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
        local_64 = *(float *)(iVar4 + 4);
        fStack_60 = *(float *)(iVar4 + 8);
        FUN_00435e90();
        uVar1 = FUN_00571f80();
      }
      if (piVar14 != (int *)0x0) {
        uVar13 = (**(code **)(*piVar14 + 4))((void *)(piVar14));
        return CONCAT31((int3)((uint)uVar13 >> 8),1);
      }
    }
    else {
      uVar1 = thunk_FUN_00c0e2c0(this,in_stack_00000018[4]);
      if ((char)uVar1 != '\0') {
        piVar9 = this + 0x30;
        fVar10 = (float10)(**(code **)(this[0x30] + 0x74))((void *)(this + 0x30));
        param_1 = (int *)ghidra_f2p((float)(fVar10 + (float10)1.0));
        pfVar2 = (float *)(**(code **)(*piVar9 + 0x5c))((void *)(piVar9), auStack_48);
        local_64 = *pfVar2 * unaff_retaddr;
        fStack_60 = pfVar2[1] * unaff_retaddr;
        fStack_5c = pfVar2[2] * unaff_retaddr;
        pfVar2 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        fStack_58 = *pfVar2 + local_64;
        fStack_54 = pfVar2[1] + fStack_60;
        fStack_50 = pfVar2[2] + fStack_5c;
        puVar12 = auStack_40;
        uVar13 = 0x3f000000;
        pfVar2 = (float *)(**(code **)(*piVar9 + 0x5c))((void *)(piVar9), puVar12,0x3f000000,0x3f800000);
        FUN_00c1c5c0(this,2,&fStack_5c,pfVar2,puVar12,uVar13);
        puVar3 = (undefined4 *)(**(code **)(*(int *)(in_stack_00000018[2] + 0x34) + 0x2c))((void *)(in_stack_00000018[2] + 0x34));
        FUN_00c0d1e0(this,puVar3);
        iVar4 = FUN_00c12190(this,(int *)0x5e3e75f);
        in_stack_00000018[4] = iVar4;
        *in_stack_00000018 = 2;
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
    }
  }
  else {
    uVar1 = iVar4 - 2;
    if (uVar1 == 0) {
      uVar1 = thunk_FUN_00c0e2c0(this,in_stack_00000018[4]);
      if ((char)uVar1 != '\0') {
        return uVar1 & 0xffffff00;
      }
    }
  }
LAB_00d6d1ba: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef auStack_48
#undef auStack_40
#undef auStack_38

// FUN_00d6d1d0 @ 0x00d6d1d0 (SporeApp(V2).c:1514718) [ci_lift, frame, vcall_this]
#undef DAT_01582e04
#undef DAT_01582f8c
#define DAT_01582e04 (*(undefined * *)GIMG(0x1582e04))
#define DAT_01582f8c (*(undefined * *)GIMG(0x1582f8c))
uint FUN_00d6d1d0_ghidra(void *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = param_1;
  uVar2 = *(uint *)((int)param_1 + 0xb58) >> 4;
  if ((uVar2 & 1) != 0) {
    iVar3 = FUN_00b3d300();
    uVar2 = FUN_00b1fdb0(iVar3);
    if (*(char *)(uVar2 + 0xb5e) == '\0') {
      pfVar4 = (float *)(**(code **)(*(int *)(uVar2 + 0xc0) + 0x2c))((void *)(uVar2 + 0xc0));
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      param_1 = DAT_01582e04;
      if ((param_4 & 0x4000) != 0) {
        iVar3 = FUN_00c04590((int)this);
        pfVar4 = (float *)FUN_00c6acc0(iVar3);
        pfVar5 = (float *)(**(code **)(*(int *)(uVar2 + 0xc0) + 0x2c))((void *)(uVar2 + 0xc0));
        if (ghidra_p2f((void *)(DAT_01582f8c)) * ghidra_p2f((void *)(DAT_01582f8c)) <
            (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
            (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
            (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4)) {
          fStack_c = *pfVar4;
          fStack_8 = pfVar4[1];
          fStack_4 = pfVar4[2];
          param_1 = DAT_01582f8c;
        }
      }
      piVar1 = (int *)((int)this + 0xc0);
      iVar3 = FUN_00c41ec0((int)piVar1);
      if ((*(int *)(iVar3 + 0x5c) == 0) ||
         (fVar9 = *(float *)(iVar3 + 0x1c) - fStack_4, fVar8 = *(float *)(iVar3 + 0x18) - fStack_8,
         fVar7 = *(float *)(iVar3 + 0x14) - fStack_c,
         ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(param_1)) < fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7)) {
        FUN_00c14750(this,'\0');
        fVar6 = (float10)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
        fVar7 = (float)(fVar6 * (float10)6.0);
        fVar6 = (float10)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
        FUN_00c1c1d0(this,2,&fStack_c,(float)(fVar6 * (float10)3.0),fVar7);
      }
      uVar2 = FUN_00c42e20(piVar1);
      if ((char)uVar2 != '\0') {
        uVar2 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
        if ((char)uVar2 != '\0') {
          uVar2 = FUN_00c0e0c0((int)this);
          if ((char)uVar2 == '\0') {
            uVar2 = FUN_00c12190(this,(int *)0x915f7deb);
          }
        }
      }
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_01582e04
#undef DAT_01582f8c
#define DAT_01582e04 (*(float *)GIMG(0x1582e04))
#define DAT_01582f8c (*(float *)GIMG(0x1582f8c))

// FUN_00d6d460 @ 0x00d6d460 (SporeApp(V2).c:1514790) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d6d460_ghidra(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_stack_00000018;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[2] = 0;
    in_stack_00000018[3] = 0;
  }
  *(undefined1 *)(in_stack_00000018 + 1) = 0;
  in_stack_00000018[4] = 0;
  if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) == 0) {
    uVar6 = 0x40000000;
    *in_stack_00000018 = 0;
    uVar5 = 0x3f000000;
    iVar3 = FUN_00c04590((int)param_1);
    puVar4 = (undefined4 *)FUN_00c6acc0(iVar3);
    uVar5 = FUN_00c1c1d0(param_1,2,puVar4,uVar5,uVar6);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  iVar3 = FUN_00d40b40('\x01');
  if ((iVar3 != 0) && (piVar1 = *(int **)(iVar3 + 0x160), piVar1 != (int *)0x0)) {
    uVar6 = 0x3f800000;
    *in_stack_00000018 = 0;
    uVar5 = 0x3dcccccd;
    puVar4 = (undefined4 *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
    iVar3 = FUN_00c1c1d0(param_1,2,puVar4,uVar5,uVar6);
    piVar2 = (int *)in_stack_00000018[3];
    if (piVar1 != piVar2) {
      iVar3 = (**(code **)*piVar1)((void *)(piVar1));
      in_stack_00000018[3] = piVar1;
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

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

// FUN_00d6ddd0 @ 0x00d6ddd0 (SporeApp(V2).c:1514878) [vcall_this]
void FUN_00d6ddd0(int *param_1)
{
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  FUN_00bcb430(param_1[0x2d3]);
  return;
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

// FUN_00d6e1a0 @ 0x00d6e1a0 (SporeApp(V2).c:1515020) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00d6e1a0_ghidra(int param_1, void *param_2)
{
  char cVar1;
  float *in_EAX;
  undefined3 extraout_var;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  uint *puVar5;
  float *pfVar6;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    pfVar3 = (float *)0x0;
  }
  else {
    in_EAX = (float *)(**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), 0x1186577);
    pfVar3 = in_EAX;
  }
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    pfVar6 = (float *)0x0;
  }
  else {
    in_EAX = (float *)(**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), 0x398420d);
    pfVar6 = in_EAX;
  }
  if (((pfVar3 != (float *)0x0) && (*(char *)(param_1 + 4) != '\0')) &&
     (*(char *)(pfVar3 + 0x1c) != '\0')) {
    cVar1 = FUN_00c13c60(param_2,(int *)pfVar3,'\0','\x01');
    in_EAX = (float *)CONCAT31(extraout_var,cVar1);
    if ((cVar1 != '\0') &&
       (((pfVar6 == (float *)0x0 || (in_EAX = (float *)ghidra_f2p(pfVar6[0x42]), in_EAX == (float *)0x0)) ||
        (in_EAX == param_2)))) {
      iVar2 = FUN_00c04590((int)param_2);
      pfVar3 = (float *)(**(code **)((int)*pfVar3 + 0x2c))();
      in_EAX = (float *)FUN_00c6acc0(iVar2);
      if ((100.0 <= (in_EAX[2] - pfVar3[2]) * (in_EAX[2] - pfVar3[2]) +
                    (in_EAX[1] - pfVar3[1]) * (in_EAX[1] - pfVar3[1]) +
                    (*in_EAX - *pfVar3) * (*in_EAX - *pfVar3)) &&
         ((pfVar6 == (float *)0x0 ||
          ((in_EAX = (float *)ghidra_f2p(pfVar6[0x44]), in_EAX != (float *)&DAT_00000001 &&
           (in_EAX != (float *)0x3)))))) {
        piVar4 = (int *)FUN_00c9f060((int *)pfVar6);
        puVar5 = FUN_00bc97f0((void *)(*(int *)((int)param_2 + 0xb4c) + 8),0,0x40000,0x41200000,
                              piVar4);
        in_EAX = (float *)0x0;
        if (puVar5 != (uint *)0x0) {
          puVar5[3] = 4;
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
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

// FUN_00d6eeb0 @ 0x00d6eeb0 (SporeApp(V2).c:1515580) [code_label, frame]
float10 FUN_00d6eeb0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar1 = FUN_00c0f570((int)param_1);
  if (iVar1 < 1) {
    local_c = *(int **)((int)param_1 + 0x140c);
    local_8 = *(int **)((int)param_1 + 0x1410);
    if (local_c != local_8) {
      uVar2 = FUN_00c03520(*local_c);
      if ((char)uVar2 == '\0') {
        FUN_00b3d870((int *)&local_c);
      }
      if (local_c != local_8) {
        do {
          uVar2 = FUN_00d6e1a0(*local_c,param_1);
          if ((char)uVar2 != '\0') {
            return (float10)1;
          }
          do {
            local_c = local_c + 1;
            if (local_c == local_8) return (float10)0;
            uVar2 = FUN_00c03520(*local_c);
          } while ((char)uVar2 == '\0');
        } while (local_c != local_8);
      }
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d6ef50 @ 0x00d6ef50 (SporeApp(V2).c:1515618) [code_label, frame, vcall_this]
float10 FUN_00d6ef50(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar1 = FUN_00c0f570((int)param_1);
  if (0 < iVar1) {
    uVar2 = FUN_00c0f780((int)param_1);
    piVar3 = (int *)FUN_00c0f8a0(param_1,uVar2);
    if (((piVar3 == (int *)0x0) || (iVar1 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x398420d), iVar1 == 0))
       || (*(int *)(iVar1 + 0x110) != 4)) {
      local_c = *(int **)((int)param_1 + 0x1124);
      local_8 = *(int **)((int)param_1 + 0x1128);
      if (local_c != local_8) {
        uVar4 = FUN_00c02600(*local_c);
        if ((char)uVar4 == '\0') {
          FUN_00b3d850((int *)&local_c);
        }
        if (local_c != local_8) {
          do {
            iVar1 = *local_c;
            piVar3 = *(int **)(iVar1 + 8);
            if ((((piVar3[0x2c8] != *(int *)((int)param_1 + 0xb20)) &&
                 (uVar4 = FUN_00c0b860(param_1,piVar3), (char)uVar4 != '\0')) &&
                ((*(char *)(iVar1 + 4) != '\0' &&
                 ((*(char *)((int)piVar3 + 0xb5e) == '\0' || (DAT_01582df6 != '\0')))))) &&
               (puVar5 = FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000,
                                      0x41200000,piVar3), puVar5 != (uint *)0x0)) {
              puVar5[3] = 3;
              return (float10)1;
            }
            do {
              local_c = local_c + 1;
              if (local_c == local_8) return (float10)0;
              uVar4 = FUN_00c02600(*local_c);
            } while ((char)uVar4 == '\0');
          } while (local_c != local_8);
        }
      }
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d6f090 @ 0x00d6f090 (SporeApp(V2).c:1515671) [code_label, frame]
float10 FUN_00d6f090(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar2 = FUN_00c0f570((int)param_1);
  if (0 < iVar2) {
    local_c = *(int **)((int)param_1 + 0x1124);
    local_8 = *(int **)((int)param_1 + 0x1128);
    if (local_c != local_8) {
      uVar3 = FUN_00c02600(*local_c);
      if ((char)uVar3 == '\0') {
        FUN_00b3d850((int *)&local_c);
      }
      if (local_c != local_8) {
        do {
          iVar2 = *local_c;
          piVar1 = *(int **)(iVar2 + 8);
          if ((((piVar1[0x2c8] != *(int *)((int)param_1 + 0xb20)) &&
               ((*(uint *)((int)param_1 + 0xb58) >> 8 & 1) == 0)) &&
              (uVar3 = FUN_00c0e8d0(param_1,piVar1,4), (char)uVar3 != '\0')) &&
             (((((uint)piVar1[0x2d6] >> 9 & 1) != 0 && (*(char *)(iVar2 + 4) != '\0')) &&
              (puVar4 = FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000,
                                     0x7f7fffff,piVar1), puVar4 != (uint *)0x0)))) {
            puVar4[3] = 6;
            uVar5 = FUN_00c0f780((int)param_1);
            puVar4[4] = uVar5;
            return (float10)1;
          }
          do {
            local_c = local_c + 1;
            if (local_c == local_8) return (float10)0;
            uVar3 = FUN_00c02600(*local_c);
          } while ((char)uVar3 == '\0');
        } while (local_c != local_8);
      }
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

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

// FUN_00d6f7d0 @ 0x00d6f7d0 (SporeApp(V2).c:1515853) [vcall_this]
void FUN_00d6f7d0(int *param_1)
{
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0,0x40000000);
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  return;
}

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

// FUN_00d6fd70 @ 0x00d6fd70 (SporeApp(V2).c:1516035) [code_label, vcall_this]
#undef DAT_01582e0c
#define DAT_01582e0c (*(undefined4 *)GIMG(0x1582e0c))
float10 FUN_00d6fd70(int param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  iVar5 = FUN_00c04590(param_1);
  if (iVar5 != 0) {
    iVar5 = FUN_00c04590(param_1);
    if (*(char *)(iVar5 + 0x192) != '\0') return (float10)0;
  }
  cVar3 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x48))((void *)(param_1 + 0xc0));
  if (cVar3 == '\0') {
    fVar7 = DAT_01582e0c * 3.0;
    pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
    fVar9 = *pfVar6;
    fVar2 = 1.0 / SQRT(fVar9 * fVar9 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] + 1e-08);
    fVar1 = pfVar6[1];
    fVar10 = pfVar6[2];
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    fVar8 = *pfVar6 * fVar9 * fVar2 + pfVar6[2] * fVar2 * fVar10 + pfVar6[1] * fVar2 * fVar1;
    fVar10 = pfVar6[2] - fVar8 * fVar2 * fVar10;
    fVar11 = *pfVar6 - fVar9 * fVar2 * fVar8;
    fVar9 = pfVar6[1] - fVar8 * fVar2 * fVar1;
    if (fVar7 * fVar7 < fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11) {
      return (float10)1;
    }
  }
  return (float10)0;
}
#undef DAT_01582e0c
#define DAT_01582e0c (*(float *)GIMG(0x1582e0c))

// FUN_00d6fef0 @ 0x00d6fef0 (SporeApp(V2).c:1516080) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_01582e0c
#define DAT_01582e0c (*(undefined4 *)GIMG(0x1582e0c))
uint FUN_00d6fef0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  uint uVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float *pfVar9;
  char cVar10;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar1 = FUN_00d9a360(local_c,&local_40);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    piVar6 = (int *)((int)param_1 + 0xc0);
    fVar7 = (float10)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x74))((void *)(iVar2 + 0xc0));
    param_1 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar6 + 0x74))((void *)(piVar6));
    fStack_44 = (float)(fVar7 + (float10)param_1 + (float10)DAT_01582e0c);
    param_1 = SQRT(fStack_3c * fStack_3c + local_40 * local_40 + fStack_38 * fStack_38);
    if (1.5258789e-05 < param_1) {
      fVar8 = 1.0 / param_1;
      local_40 = fVar8 * local_40;
      fStack_3c = fVar8 * fStack_3c;
      fStack_38 = fStack_38 * fVar8;
    }
    pfVar3 = &param_1;
    if (param_1 <= fStack_44) {
      pfVar3 = &fStack_44;
    }
    fStack_2c = *pfVar3;
    fStack_34 = local_40 * fStack_2c;
    fStack_30 = fStack_3c * fStack_2c;
    fStack_2c = fStack_38 * fStack_2c;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
    fStack_28 = *pfVar3 - fStack_34;
    fStack_24 = pfVar3[1] - fStack_30;
    fStack_20 = pfVar3[2] - fStack_2c;
    cVar10 = '\0';
    pfVar3 = &fStack_28;
    pfVar9 = afStack_18;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b82970(pvVar4,pfVar9,pfVar3,cVar10);
    iVar2 = *piVar6;
    pfVar3 = afStack_18;
    pfVar9 = &fStack_28;
    pvVar4 = (void *)FUN_00b3d350();
    puVar5 = FUN_00b7f190(pvVar4,pfVar9,pfVar3);
    uVar1 = (**(code **)(iVar2 + 0x44))(afStack_18,puVar5);
  }
  return uVar1 & 0xffffff00;
}
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef afStack_18
#undef local_c
#undef DAT_01582e0c
#define DAT_01582e0c (*(float *)GIMG(0x1582e0c))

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

// FUN_00d70b10 @ 0x00d70b10 (SporeApp(V2).c:1516473) [vcall_this]
#undef _DAT_01582e60
#define _DAT_01582e60 (*(undefined4 *)GIMG(0x1582e60))
void FUN_00d70b10(double param_1_, void *param_2, int param_3)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (((param_3 != 0) && (iVar1 = *(int *)(param_3 + 4), iVar1 != 0)) && (param_2 != (void *)0x0)) {
    fVar3 = DAT_01687a40 * param_1;
    *(float *)(iVar1 + 0xb84) = *(float *)(iVar1 + 0xb84) - fVar3;
    FUN_00d85ad0(param_2,fVar3,0x333b8596,*(char *)(param_3 + 8));
    if (*(char *)(param_3 + 9) != '\0') {
      fVar3 = _DAT_01582e60 * param_1 + *(float *)((int)param_2 + 0x5e0);
      fVar2 = (float10)(**(code **)(*(int *)((int)param_2 + 0x5a8) + 0x58))((void *)((int)param_2 + 0x5a8));
      if (fVar3 <= 0.0) {
        fVar3 = 0.0;
      }
      if ((float)fVar2 <= fVar3) {
        fVar3 = (float)fVar2;
      }
      FUN_00f924e0((void *)((int)param_2 + 0x5a8),fVar3);
    }
  }
  return;
}
#undef _DAT_01582e60

// FUN_00d70bf0 @ 0x00d70bf0 (SporeApp(V2).c:1516501) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d70bf0_ghidra(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  uint in_stack_0000001c;
  
  uVar1 = FUN_00c0ee70((int)param_1);
  if (((uVar1 == 0) || (*(char *)(uVar1 + 0x135) == '\0')) || (*(char *)(uVar1 + 0xb5e) == '\0')) {
    uVar1 = in_stack_0000001c;
    if ((in_stack_0000001c == 0) || (*(int **)(in_stack_0000001c + 4) == (int *)0x0))
    return uVar1 & 0xffffff00;
    uVar1 = (**(code **)(**(int **)(in_stack_0000001c + 4) + 0x5c))((void *)(*(int *)(in_stack_0000001c + 4)), 0xce9f6639);
  }
  if (((uVar1 != 0) && (*(char *)(uVar1 + 0x135) != '\0')) && (*(char *)(uVar1 + 0xb5e) != '\0')) {
    uVar2 = (**(code **)(*param_1 + 0x84))((void *)(param_1), uVar1 + 0x5a8,1,0);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00d70c70 @ 0x00d70c70 (SporeApp(V2).c:1516525) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00d70c70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *this;
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *in_stack_00000018;
  undefined4 uVar10;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  this = param_1;
  piVar2 = (int *)FUN_00c0ee70((int)param_1);
  if ((piVar2 == (int *)0x0) || (piVar4 = piVar2, *(char *)((int)piVar2 + 0xb5e) == '\0')) {
    puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x40000,0);
    piVar4 = (int *)0x0;
    if (puVar3 != (uint *)0x0) {
      piVar2 = FUN_00d99980((int)puVar3);
      piVar4 = piVar2;
      if (piVar2 == (int *)0x0) return (uint)piVar4 & 0xffffff00;
      if (*(char *)((int)piVar2 + 0xb5e) != '\0') {
        piVar4 = (int *)(**(code **)(*param_1 + 0x84))((void *)(param_1), piVar2 + 0x16a,1,0);
      }
    }
  }
  param_1 = piVar2;
  if (((param_1 != (int *)0x0) && (*(char *)((int)param_1 + 0xb5e) != '\0')) &&
     (*(char *)((int)param_1 + 0x135) != '\0')) {
    iVar6 = *in_stack_00000018;
    if (iVar6 == 0) {
      pfVar7 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
      pfVar8 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_18 = *pfVar8 - *pfVar7;
      fStack_14 = pfVar8[1] - pfVar7[1];
      fStack_10 = pfVar8[2] - pfVar7[2];
      uVar10 = 0x40a00000;
      uVar5 = 0x40400000;
      pfVar7 = FUN_00449c20(afStack_c,&fStack_18);
      pfVar8 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      FUN_00c1c5c0(this,2,pfVar8,pfVar7,uVar5,uVar10);
      uVar5 = FUN_00c42e20(this + 0x30);
      if ((char)uVar5 != '\0') {
        FUN_00c12190(this,(int *)0x120c5dd9);
        *in_stack_00000018 = 1;
      }
    }
    else if (iVar6 == 1) {
      bVar1 = thunk_FUN_00c0e170(this,0);
      if (bVar1) {
        if ((param_1[0x2d4] != 0) && (iVar6 = FUN_00d57750(param_1 + 0x2d4), iVar6 != 0)) {
          FUN_00bc97f0((void *)(*(int *)(iVar6 + 0xb4c) + 8),0,1,0x40a00000,this);
        }
        FUN_00c12190(this,(int *)0x120c5dd9);
      }
    }
    else if ((iVar6 == 2) && (uVar5 = FUN_00c42e20(this + 0x30), (char)uVar5 != '\0')) {
      FUN_00c12190(this,(int *)0x520c5dca);
    }
    uVar10 = 0x40e00000;
    uVar5 = 0x40a00000;
    puVar9 = (undefined4 *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    FUN_00c1c1d0(this,2,puVar9,uVar5,uVar10);
    uVar5 = FUN_00c42e20(this + 0x30);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00c12190(this,(int *)0xd1dce195);
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d71060 @ 0x00d71060 (SporeApp(V2).c:1516610) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01687a00
#undef DAT_0169e294
#undef _DAT_01582e30
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define _DAT_01582e30 (*(undefined4 *)GIMG(0x1582e30))
undefined4 FUN_00d71060_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0x00000018;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  bool bVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined3 extraout_var;
  void *pvVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 uVar15;
  undefined4 extraout_EAX;
  uint *puVar14;
  float10 fVar16;
  float fVar17;
  uint *in_stack_00000018;
  float in_stack_00000020;
  float fVar18;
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
#define auStack_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  puVar3 = in_stack_00000018;
  uVar13 = in_stack_00000018[1];
  puVar14 = in_stack_00000018 + 1;
  if (((uVar13 == 0) || (*(char *)(uVar13 + 0xb5e) == '\0')) || (*(char *)(uVar13 + 0x135) == '\0'))
  {
    return uVar13 & 0xffffff00;
  }
  piVar5 = (int *)FUN_00c0ee70((int)param_1);
  if (((piVar5 != (int *)0x0) && (*(char *)((int)piVar5 + 0xb5e) != '\0')) &&
     ((*(char *)((int)piVar5 + 0x135) != '\0' && (piVar1 = (int *)*puVar14, piVar5 != piVar1)))) {
    *in_stack_00000018 = 0;
    if ((piVar1 != (int *)0x0) && (piVar2 = (int *)piVar1[0x2d4], piVar2 != (int *)0x0)) {
      piVar1[0x2d4] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    FUN_00b5f950(puVar14,piVar5);
  }
  piVar5 = *(int **)(*puVar14 + 0xb50);
  if (piVar5 != param_1) {
    puVar6 = (undefined4 *)((uint)param_1[0x2d6] >> 9);
    if ((((uint)puVar6 & 1) == 0) && (piVar5 != (int *)0x0)) goto switchD_00d71124_caseD_4;
    FUN_00b5f950((void *)(*puVar14 + 0xb50),param_1);
  }
  puVar6 = (undefined4 *)*in_stack_00000018;
  switch((int)(puVar6)) {
  case 0x0: ;
    if ((*(uint *)(*puVar14 + 0x110) & 0x1000) == 0) {
      fVar16 = (float10)(**(code **)(*(int *)(*puVar14 + 0xc0) + 0x74))((void *)(*puVar14 + 0xc0));
      in_stack_00000018 = (uint *)ghidra_f2p((float)fVar16);
    }
    else {
      in_stack_00000018 = *(uint **)(param_1[0x2c8] + 0x55c);
    }
    uVar13 = *puVar14;
    piVar5 = param_1 + 0x30;
    if (*(int *)(uVar13 + 0xb54) != 0) {
      pvVar9 = *(void **)(uVar13 + 0xb54);
      pfVar8 = &fStack_48;
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      uVar10 = FUN_00a04d20(pvVar9,pfVar7,pfVar8);
      if ((char)uVar10 == '\0') {
        pfVar8 = (float *)(**(code **)(*(int *)(*puVar14 + 0xc0) + 0x2c))((void *)(*puVar14 + 0xc0));
        fStack_48 = *pfVar8;
        fStack_44 = pfVar8[1];
        fStack_40 = pfVar8[2];
      }
      pfVar8 = &fStack_48;
      pfVar7 = &fStack_3c;
      pvVar9 = (void *)FUN_00b3d350();
      FUN_00b81630(pvVar9,pfVar7,pfVar8);
      pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      fStack_54 = fStack_3c - *pfVar8;
      fStack_50 = fStack_38 - pfVar8[1];
      fStack_4c = fStack_34 - pfVar8[2];
      FUN_00449c20(&fStack_60,&fStack_54);
      uVar10 = FUN_004232c0(&fStack_60,(float *)&DAT_0169ee40);
      if ((char)uVar10 == '\0') {
        FUN_00449c20(&fStack_54,&fStack_3c);
        fVar17 = fStack_5c * fStack_50 + fStack_58 * fStack_4c + fStack_54 * fStack_60;
        fStack_54 = fStack_60 - fStack_54 * fVar17;
        fStack_50 = fStack_5c - fStack_50 * fVar17;
        fStack_4c = fStack_58 - fStack_4c * fVar17;
        uVar10 = FUN_0041dd30(&fStack_54,(float *)&DAT_0169ee40);
        if ((char)uVar10 != '\0') {
          fStack_60 = fStack_54;
          fStack_5c = fStack_50;
          fStack_58 = fStack_4c;
        }
      }
      else {
        pfVar8 = (float *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), auStack_30);
        fStack_60 = *pfVar8;
        fStack_5c = pfVar8[1];
        fStack_58 = pfVar8[2];
      }
      fVar16 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
      fVar17 = (float)(fVar16 + (float10)ghidra_p2f((void *)(in_stack_00000018)));
      fVar16 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
      uVar10 = FUN_00c1c5c0(param_1,2,&fStack_48,&fStack_60,(float)fVar16,fVar17);
      *puVar3 = 1;
      return CONCAT31((int3)((uint)uVar10 >> 8),1);
    }
    fVar16 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    fVar17 = (float)(fVar16 + (float10)ghidra_p2f((void *)(in_stack_00000018)));
    fVar16 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    fVar18 = (float)fVar16;
    puVar6 = (undefined4 *)(**(code **)(*(int *)(uVar13 + 0xc0) + 0x2c))((void *)(uVar13 + 0xc0));
    uVar10 = FUN_00c1c1d0(param_1,2,puVar6,fVar18,fVar17);
    goto LAB_00d71392;
  case 0x1: ;
    puVar6 = (undefined4 *)FUN_00c42e20(param_1 + 0x30);
    if ((char)puVar6 != '\0') {
      (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
      *in_stack_00000018 = 2;
      FUN_00d85540(param_1);
      if (*puVar14 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(*puVar14 + 0xc0);
      }
      uVar13 = FUN_00c14940(param_1,(int *)in_stack_00000018[4],piVar5);
      in_stack_00000018[3] = uVar13;
      puVar6 = (undefined4 *)((uint)param_1[0x2d6] >> 9);
      if ((((uint)puVar6 & 1) != 0) && (*(char *)(*puVar14 + 0xb5f) == '\0')) {
        bVar4 = FUN_00c0b780((int)param_1);
        puVar6 = (undefined4 *)CONCAT31(extraout_var,bVar4);
        if (bVar4) {
          *(undefined1 *)(*puVar14 + 0xb5f) = 1;
          *(undefined1 *)(in_stack_00000018 + 2) = 1;
          FUN_00d2e8a0(_DAT_01582e30);
          uStack_14 = *puVar14;
          piStack_18 = param_1;
          uStack_10 = 0;
          FUN_00d39360(DAT_0169e294,0xd335362d,(int *)&piStack_18);
          iVar12 = FUN_00675250();
          iVar12 = FUN_00675370(iVar12);
          uVar13 = 0xe25acf0e;
          pvVar9 = (void *)FUN_00675250();
          bVar4 = FUN_00675e80(pvVar9,uVar13);
          if (bVar4) {
            uVar10 = FUN_00675770(iVar12 + 0x40);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
          puVar14 = (uint *)FUN_00c0bc00(*puVar14);
          in_stack_00000018 = (uint *)*puVar14;
          puVar6 = FUN_00675b60((void *)(iVar12 + 0x40),auStack_24,(uint *)&stack0x00000018);
          if (*(char *)(puVar6 + 2) == '\x01') {
            iVar12 = 1;
            uVar13 = 0xe25acf0e;
            pvVar9 = (void *)FUN_00675250();
            uVar10 = FUN_00676e90(pvVar9,uVar13,iVar12);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
        }
      }
    }
    goto switchD_00d71124_default;
  case 0x2: ;
    bVar4 = FUN_00c0b780((int)param_1);
    if ((bVar4) && (bVar4 = FUN_00c0e070(param_1,in_stack_00000018[3]), bVar4)) {
      FUN_00d70b10(in_stack_00000020,param_1,(int)in_stack_00000018);
    }
    uVar13 = in_stack_00000018[3];
    break;
  case 0x3: ;
    puVar11 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,1);
    if ((((puVar11 != (uint *)0x0) && ((int *)puVar11[0xb] != (int *)0x0)) &&
        (iVar12 = (**(code **)(*(int *)puVar11[0xb] + 0xc))(0xd0036e08), iVar12 != 0)) &&
       (*(char *)(iVar12 + 0x135) != '\0')) {
      uVar13 = FUN_00c14940(param_1,(int *)0xb20c5df2,(int *)(iVar12 + 0xc0));
      in_stack_00000018[3] = uVar13;
      *in_stack_00000018 = 5;
      FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0,1);
    }
    bVar4 = FUN_00c0b780((int)param_1);
    if (!bVar4) {
      puVar14 = FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x20000000,0x40a00000,(int *)0x0);
      puVar14[3] = 0xffffffff;
      *in_stack_00000018 = 4;
      return CONCAT31((int3)((uint)puVar14 >> 8),1);
    }
    if (*in_stack_00000018 != 5) {
      FUN_00d70b10(in_stack_00000020,param_1,(int)in_stack_00000018);
    }
    *(undefined1 *)(in_stack_00000018 + 2) = 0;
    fVar16 = FUN_00c0b9c0((int)param_1);
    if (((float10)DAT_01687a00 <= fVar16) &&
       ((uVar15 = extraout_var_00, *(char *)((int)in_stack_00000018 + 9) == '\0' ||
        (fVar16 = FUN_00bfc490(param_1 + 0x16a), uVar15 = extraout_var_01, (float10)1 <= fVar16))))
    {
      if ((((uint)param_1[0x2d6] >> 9 & 1) != 0) &&
         (bVar4 = FUN_00c0b770((int)param_1), uVar15 = extraout_var_02, !bVar4)) {
        (**(code **)(*param_1 + 0xe8))((void *)(param_1), 1);
        piVar5 = FUN_00d539d0();
        uVar15 = 0;
        if (piVar5 != (int *)0x0) {
          FUN_00d52e40(1);
          uVar15 = extraout_var_03;
        }
      }
      *in_stack_00000018 = 4;
      return CONCAT31(uVar15,1);
    }
    fVar16 = FUN_00c0bb10(*puVar14);
    uVar10 = extraout_EAX;
    if (fVar16 < (float10)1.5258789e-05) {
      *in_stack_00000018 = 4;
      return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
    }
LAB_00d71392: ;
    *puVar3 = 1;
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  case 0x4: ;
switchD_00d71124_caseD_4: ;
    return (uint)puVar6 & 0xffffff00;
  case 0x5: ;
    uVar13 = in_stack_00000018[3];
    break;
  default: ;
    goto switchD_00d71124_default;
  }
  puVar6 = (undefined4 *)thunk_FUN_00c0e2c0(param_1,uVar13);
  if ((char)puVar6 != '\0') {
    *in_stack_00000018 = 3;
  }
switchD_00d71124_default: ;
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}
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
#undef auStack_30
#undef auStack_24
#undef piStack_18
#undef uStack_14
#undef uStack_10
#undef DAT_01687a00
#undef DAT_0169e294
#undef _DAT_01582e30
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d716e0 @ 0x00d716e0 (SporeApp(V2).c:1516869) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d716e0_ghidra(int *param_1)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[2] = 0;
  }
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  in_stack_00000018[3] = 0;
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x80,0);
  if (puVar2 != (uint *)0x0) {
    piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x2a0349a);
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)in_stack_00000018[2];
      if (piVar3 != piVar1) {
        (**(code **)*piVar3)((void *)(piVar3));
        in_stack_00000018[2] = piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar4 = (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar3 + 0x48,0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return 0;
}

// FUN_00d71780 @ 0x00d71780 (SporeApp(V2).c:1516907) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0156c194
#undef DAT_0169e294
#undef _DAT_01582e68
#undef _DAT_01687a48
#undef _DAT_0169e278
#define DAT_0156c194 (*(undefined4 *)GIMG(0x156c194))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define _DAT_01582e68 (*(undefined4 *)GIMG(0x1582e68))
#define _DAT_01687a48 (*(undefined4 *)GIMG(0x1687a48))
#define _DAT_0169e278 (*(undefined4 *)GIMG(0x169e278))
undefined4 FUN_00d71780_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  char cVar2;
  uint in_EAX;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  uint *in_stack_00000018;
  float in_stack_00000020;
  float *pfVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [4], 0x38)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  piVar14 = (int *)in_stack_00000018[2];
  if ((piVar14 == (int *)0x0) || (in_EAX = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14)), (char)in_EAX != '\0'))
  goto LAB_00d71d56;
  fVar1 = (float)in_stack_00000018[1];
  in_stack_00000018[1] = (uint)(fVar1 - in_stack_00000020);
  if (fVar1 - in_stack_00000020 <= 0.0) {
    if ((((((uint)param_1[0x2d6] >> 9 & 1) == 0) &&
         (puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x400,0), puVar3 != (uint *)0x0)) &&
        (puVar3[0xb] != 0)) &&
       (((piVar4 = FUN_00d99980((int)puVar3), piVar4 != (int *)0x0 &&
         (*(char *)((int)piVar4 + 0x135) != '\0')) &&
        (iVar5 = FUN_00c0b8e0(param_1,(int)piVar4), DAT_0156c194 <= iVar5)))) {
      FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x400,0);
      *in_stack_00000018 = 3;
      pfVar6 = (float *)(**(code **)(piVar14[0xd] + 0x2c))((void *)(piVar14 + 0xd));
      pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_44 = *pfVar7 - *pfVar6;
      fStack_40 = pfVar7[1] - pfVar6[1];
      fStack_3c = pfVar7[2] - pfVar6[2];
      FUN_00449c20(&fStack_50,&fStack_44);
      fStack_44 = -fStack_50;
      fStack_40 = -fStack_4c;
      fStack_3c = -fStack_48;
      fStack_5c = fStack_50 * 10.0;
      fStack_58 = fStack_4c * 10.0;
      fStack_54 = fStack_48 * 10.0;
      pfVar6 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_50 = fStack_5c + *pfVar6;
      fStack_48 = pfVar6[2] + fStack_54;
      uVar16 = 0x40000000;
      fStack_4c = pfVar6[1] + fStack_58;
      uVar15 = 0x3f800000;
      pfVar6 = &fStack_44;
      pfVar7 = &fStack_50;
      pfVar13 = afStack_38;
      pvVar8 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b815a0(pvVar8,pfVar13,pfVar7);
      FUN_00c1c5c0(param_1,2,pfVar7,pfVar6,uVar15,uVar16);
      in_stack_00000018[1] = 0;
    }
    in_EAX = *in_stack_00000018;
    switch(in_EAX) {
    case 0: ;
      iVar5 = piVar14[0x7a];
      if (((iVar5 == 4) || (iVar5 == 5)) || (iVar5 == 3)) {
LAB_00d71d56: ;
        return in_EAX & 0xffffff00;
      }
      FUN_00c14750(param_1,'\0');
      piVar4 = param_1 + 0x30;
      pfVar6 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      piVar17 = piVar14 + 0xd;
      pfVar7 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      fStack_5c = *pfVar7 - *pfVar6;
      fStack_58 = pfVar7[1] - pfVar6[1];
      fStack_54 = pfVar7[2] - pfVar6[2];
      FUN_00449c20(&fStack_44,&fStack_5c);
      fVar12 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
      fVar10 = (float10)(**(code **)(*piVar17 + 0x74))((void *)(piVar17));
      fVar11 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
      fStack_54 = (float)fVar11;
      fStack_5c = fStack_44 * fStack_54;
      fStack_58 = fStack_40 * fStack_54;
      fStack_54 = fStack_3c * fStack_54;
      pfVar6 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      fStack_50 = *pfVar6 - fStack_5c;
      fStack_4c = pfVar6[1] - fStack_58;
      fStack_48 = pfVar6[2] - fStack_54;
      FUN_00c1c5c0(param_1,2,&fStack_50,&fStack_44,(float)(fVar10 + (float10)(float)fVar12),
                   (float)(fVar10 + (float10)(float)fVar12) + 1.0);
      in_EAX = FUN_00c42e20(piVar4);
      if ((char)in_EAX != '\0') {
        cVar2 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
        if (cVar2 != '\0') {
          piVar4 = (int *)0x0;
          puVar3 = (uint *)(piVar14[0x7d] + 0x98);
          piVar14 = (int *)0x6;
          pvVar8 = (void *)FUN_00b3d4c0();
          FUN_00ba48b0(pvVar8,piVar14,puVar3,piVar4);
        }
        in_stack_00000018[1] = 0x3f800000;
        *in_stack_00000018 = 1;
        return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
      }
      break;
    case 1: ;
      in_EAX = piVar14[0x7a];
      if ((in_EAX == 5) || (in_EAX == 3)) goto LAB_00d71d56;
      if (*(char *)((int)param_1 + 0x137) != '\0') {
        if (((uint)param_1[0x2d6] >> 9 & 1) == 0) {
          iVar5 = FUN_00a68fb0(&DAT_01601760,3000);
          in_stack_00000018[1] = (uint)((float)iVar5 * 0.001 + 4.0);
          FUN_00c12190(param_1,(int *)0xf14faa42);
        }
        else {
          in_stack_00000018[1] = 0x3f800000;
          piVar4 = (int *)FUN_00c12410(param_1,0,0.0,'\0','\0','\0','\0','\0');
          SP_cSPCreatureBase_UpdateAttack(param_1,piVar4);
        }
      }
      in_EAX = FUN_00d85540(param_1);
      if (piVar14[0x7a] == 4) {
        uVar9 = FUN_00c12190(param_1,(int *)0x282d205);
        in_stack_00000018[3] = uVar9;
        *in_stack_00000018 = 2;
        in_stack_00000018[1] = 0;
        fVar1 = (float)param_1[0x178];
        fVar12 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
        afStack_38[0] = (float)(fVar12 * (float10)_DAT_01582e68 + (float10)fVar1);
        fVar12 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
        if (afStack_38[0] <= 0.0) {
          afStack_38[0] = 0.0;
        }
        if ((float)fVar12 <= afStack_38[0]) {
          afStack_38[0] = (float)fVar12;
        }
        FUN_00f924e0(param_1 + 0x16a,afStack_38[0]);
        cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
        if (cVar2 != '\0') {
          FUN_00d2e8a0(_DAT_0169e278);
        }
        cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
        if (cVar2 != '\0') {
          piVar17 = (int *)0x0;
          puVar3 = (uint *)(piVar14[0x7d] + 0x98);
          piVar4 = (int *)&DAT_00000007;
          pvVar8 = (void *)FUN_00b3d4c0();
          FUN_00ba48b0(pvVar8,piVar4,puVar3,piVar17);
        }
        FUN_00d85ad0(param_1,_DAT_01687a48,0x133b8599,'\x01');
        piStack_28 = param_1;
        uStack_20 = 0;
        piStack_24 = piVar14;
        uVar15 = FUN_00d39360(DAT_0169e294,0xd335362e,(int *)&piStack_28);
        return CONCAT31((int3)((uint)uVar15 >> 8),1);
      }
      break;
    case 2: ;
      in_EAX = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[3]);
      if ((char)in_EAX != '\0') {
        in_EAX = FUN_00c14750(param_1,'\0');
        goto LAB_00d71d56;
      }
      break;
    case 3: ;
      in_EAX = FUN_00c42e20(param_1 + 0x30);
      if ((char)in_EAX != '\0') {
        FUN_00c14940(param_1,(int *)0x320446ba,piVar14 + 0xd);
        in_EAX = FUN_00a68fb0(&DAT_01601760,3000);
        in_stack_00000018[1] = (uint)((float)(int)in_EAX * 0.001 + 2.0);
        *in_stack_00000018 = 0;
      }
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef afStack_38
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef DAT_0156c194
#undef DAT_0169e294
#undef _DAT_01582e68
#undef _DAT_01687a48
#undef _DAT_0169e278
#define DAT_0156c194 (*(int *)GIMG(0x156c194))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d71fa0 @ 0x00d71fa0 (SporeApp(V2).c:1517103) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
undefined4 FUN_00d71fa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  void *this;
  float *pfVar5;
  float10 fVar6;
  int *in_stack_00000018;
  float fVar7;
  float fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*in_stack_00000018 == 0) {
    iVar2 = FUN_00c22f50((int)param_1);
    piVar1 = (int *)(*(int *)(iVar2 + 0x260) + 0x34);
    fVar6 = (float10)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
    fVar8 = (float)fVar6;
    fVar7 = 0.0;
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    pfVar5 = &fStack_18;
    this = (void *)FUN_00b3d350();
    FUN_00b81780(this,pfVar5,pfVar4,fVar7,fVar8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fStack_14 = fStack_14 - pfVar5[1];
    fStack_10 = fStack_10 - pfVar5[2];
    fStack_18 = fStack_18 - *pfVar5;
    fStack_4 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14 +
                          1e-08);
    fStack_c = fStack_4 * fStack_18;
    fStack_8 = fStack_4 * fStack_14;
    fStack_4 = fStack_4 * fStack_10;
    iVar2 = FUN_00c1c5c0(param_1,2,&fStack_18,&fStack_c,DAT_01572070,DAT_0157206c);
    *in_stack_00000018 = 1;
  }
  else {
    iVar2 = *in_stack_00000018 + -1;
    if (iVar2 == 0) {
      iVar2 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
      if ((char)iVar2 != '\0') {
        *in_stack_00000018 = 2;
        uVar3 = FUN_00c12190(param_1,(int *)0x2fc3666);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00d72480 @ 0x00d72480 (SporeApp(V2).c:1517161)
undefined4 * FUN_00d72480(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d79fd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d724f0 @ 0x00d724f0 (SporeApp(V2).c:1517173) [vcall_this]
undefined4 FUN_00d724f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), 0xe69e1e);
    return uVar1;
  }
  return 0;
}

// FUN_00d72520 @ 0x00d72520 (SporeApp(V2).c:1517187) [frame]
float10 FUN_00d72520(float *param_1, float *param_2, double param_3_, double param_4_, float *param_5)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = FUN_00b3d350();
  fVar5 = FUN_00b7e390(iVar4);
  fVar1 = (float)fVar5;
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  fVar6 = param_3;
  while( true ) {
    if (param_4 <= fVar6) {
      return (float10)3.4028235e+38;
    }
    local_18 = *param_1 + *param_2 * fVar6;
    local_14 = param_1[1] + fVar6 * param_2[1];
    local_10 = param_1[2] + fVar6 * param_2[2];
    fVar5 = FUN_00b7ef70(iVar4,&local_18);
    fVar2 = (float)fVar5;
    fVar3 = local_14 * local_14 + local_10 * local_10;
    if (fVar5 < (float10)fVar1) break;
    fVar3 = 1.0 / SQRT(local_18 * local_18 + fVar3 + 1e-08);
    local_c = fVar3 * local_18 * fVar2;
    local_8 = local_14 * fVar3 * fVar2;
    fVar6 = fVar6 + param_3;
    local_4 = local_10 * fVar3 * fVar2;
  }
  fVar2 = 1.0 / SQRT(local_18 * local_18 + fVar3);
  *param_5 = fVar2 * local_18 * fVar1;
  param_5[1] = local_14 * fVar2 * fVar1;
  param_5[2] = local_10 * fVar2 * fVar1;
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return (float10)fVar6;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d726e0 @ 0x00d726e0 (SporeApp(V2).c:1517240)
void FUN_00d726e0(int param_1, uint param_2)
{
  if (param_1 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40)) / 0x1c)) {
      *(undefined1 *)(*(int *)(param_1 + 0x40) + param_2 * 0x1c) = 0;
    }
  }
  return;
}

// FUN_00d72720 @ 0x00d72720 (SporeApp(V2).c:1517253)
void FUN_00d72720(uint param_1, uint param_2)
{
  uint *puVar1;
  
  puVar1 = FUN_00c94430(param_1);
  if (puVar1 != (uint *)0x0) {
    if (param_2 < (uint)((int)(puVar1[0x11] - puVar1[0x10]) / 0x1c)) {
      *(undefined1 *)(puVar1[0x10] + param_2 * 0x1c) = 0;
    }
  }
  return;
}

// FUN_00d72770 @ 0x00d72770 (SporeApp(V2).c:1517269)
int FUN_00d72770(int param_1, uint param_2)
{
  if (param_1 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40)) / 0x1c)) {
      return *(int *)(param_1 + 0x40) + param_2 * 0x1c;
    }
  }
  return 0;
}

// FUN_00d727b0 @ 0x00d727b0 (SporeApp(V2).c:1517282)
undefined4 FUN_00d727b0(float *param_1, float *param_2, int param_3, uint *param_4)
{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar1 = param_3;
  fVar7 = 3.4028235e+38;
  *param_4 = 0xffffffff;
  uVar2 = (*(int *)(param_3 + 0x44) - *(int *)(param_3 + 0x40)) / 0x1c;
  uVar5 = 0;
  if (3 < (int)uVar2) {
    param_3 = 0;
    do {
      pcVar3 = (char *)(*(int *)(iVar1 + 0x40) + param_3);
      if ((*pcVar3 == '\0') &&
         (fVar6 = *(float *)(pcVar3 + 4) - *param_2, fVar8 = *(float *)(pcVar3 + 4) - *param_1,
         fVar11 = *(float *)(pcVar3 + 0xc) - param_2[2],
         fVar12 = *(float *)(pcVar3 + 0xc) - param_1[2], fVar9 = *(float *)(pcVar3 + 8) - param_2[1]
         , fVar10 = *(float *)(pcVar3 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5;
        fVar7 = fVar6;
      }
      iVar4 = param_3 + 0x1c + *(int *)(iVar1 + 0x40);
      if ((*(char *)(param_3 + 0x1c + *(int *)(iVar1 + 0x40)) == '\0') &&
         (fVar6 = *(float *)(iVar4 + 4) - *param_2, fVar8 = *(float *)(iVar4 + 4) - *param_1,
         fVar11 = *(float *)(iVar4 + 0xc) - param_2[2],
         fVar12 = *(float *)(iVar4 + 0xc) - param_1[2], fVar9 = *(float *)(iVar4 + 8) - param_2[1],
         fVar10 = *(float *)(iVar4 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5 + 1;
        fVar7 = fVar6;
      }
      iVar4 = param_3 + 0x38 + *(int *)(iVar1 + 0x40);
      if ((*(char *)(param_3 + 0x38 + *(int *)(iVar1 + 0x40)) == '\0') &&
         (fVar6 = *(float *)(iVar4 + 4) - *param_2, fVar8 = *(float *)(iVar4 + 4) - *param_1,
         fVar11 = *(float *)(iVar4 + 0xc) - param_2[2],
         fVar12 = *(float *)(iVar4 + 0xc) - param_1[2], fVar9 = *(float *)(iVar4 + 8) - param_2[1],
         fVar10 = *(float *)(iVar4 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5 + 2;
        fVar7 = fVar6;
      }
      pcVar3 = (char *)(*(int *)(iVar1 + 0x40) + param_3 + 0x54);
      if ((*pcVar3 == '\0') &&
         (fVar6 = *(float *)(pcVar3 + 4) - *param_2, fVar8 = *(float *)(pcVar3 + 4) - *param_1,
         fVar11 = *(float *)(pcVar3 + 0xc) - param_2[2],
         fVar12 = *(float *)(pcVar3 + 0xc) - param_1[2], fVar9 = *(float *)(pcVar3 + 8) - param_2[1]
         , fVar10 = *(float *)(pcVar3 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5 + 3;
        fVar7 = fVar6;
      }
      param_3 = param_3 + 0x70;
      uVar5 = uVar5 + 4;
    } while (uVar5 < uVar2 - 3);
  }
  if (uVar5 < uVar2) {
    iVar4 = uVar5 * 0x1c;
    do {
      pcVar3 = (char *)(*(int *)(iVar1 + 0x40) + iVar4);
      if ((*pcVar3 == '\0') &&
         (fVar6 = *(float *)(pcVar3 + 4) - *param_2, fVar8 = *(float *)(pcVar3 + 4) - *param_1,
         fVar11 = *(float *)(pcVar3 + 0xc) - param_2[2],
         fVar12 = *(float *)(pcVar3 + 0xc) - param_1[2], fVar9 = *(float *)(pcVar3 + 8) - param_2[1]
         , fVar10 = *(float *)(pcVar3 + 8) - param_1[1],
         fVar6 = (fVar11 * fVar11 + fVar9 * fVar9 + fVar6 * fVar6) * 2.0 +
                 fVar8 * fVar8 + fVar12 * fVar12 + fVar10 * fVar10, fVar6 < fVar7)) {
        *param_4 = uVar5;
        fVar7 = fVar6;
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (uVar5 < uVar2);
  }
  if (*param_4 == 0xffffffff) {
    return 0xffffff00;
  }
  iVar1 = *(int *)(iVar1 + 0x40);
  *(undefined1 *)(iVar1 + *param_4 * 0x1c) = 1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_00d72bb0 @ 0x00d72bb0 (SporeApp(V2).c:1517382)
undefined1 * FUN_00d72bb0(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = (undefined4 *)(param_3 + 0xc);
    puVar1 = (undefined4 *)(param_1 + 0xc);
    do {
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
      }
      param_1 = param_1 + 0x1c;
      puVar1 = puVar1 + 7;
      param_3 = param_3 + 0x1c;
      puVar2 = puVar2 + 7;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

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

// FUN_00d72d50 @ 0x00d72d50 (SporeApp(V2).c:1517463) [ci_lift, partial_var, unknown_ret]
undefined4 FUN_00d72d50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  uint *puVar3;
  
  if (((param_4 != '\0') || (param_2 == (undefined4 *)((int)this + 4))) ||
     (param_4 = 1, *param_3 < (uint)param_2[4])) {
    param_4 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x48,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    puVar3 = (uint *)(piVar1 + 4);
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d72de0 @ 0x00d72de0 (SporeApp(V2).c:1517492) [code_label]
undefined4 * FUN_00d72de0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d72e35();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00d72e35;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00d72e35: ;
  FUN_00d72d50(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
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

// FUN_00d72f50 @ 0x00d72f50 (SporeApp(V2).c:1517572) [vcall_this]
undefined4 * FUN_00d72f50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147be28;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147be14;
  if (*(int **)((int)this + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xbc) + 4))((void *)(*(int *)((int)this + 0xbc)));
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x80));
  FUN_00d79fd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d72fd0 @ 0x00d72fd0 (SporeApp(V2).c:1517590)
void FUN_00d72fd0(void *this, uint param_1)
{
  int iVar1;
  undefined1 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      puVar2 = (undefined1 *)DoAllocateBuckets_e68c90(param_1 * 0x1c,"Simulator",0);
    }
    FUN_00d72bb0(*(undefined1 **)this,*(undefined1 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined1 **)this = puVar2;
    *(undefined1 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x1c) * 0x1c;
    *(undefined1 **)((int)this + 8) = puVar2 + param_1 * 0x1c;
  }
  return;
}

// FUN_00d73090 @ 0x00d73090 (SporeApp(V2).c:1517618)
undefined4 * FUN_00d73090(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 7;
    puVar6 = puVar2 + 7;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 7; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_00d73100 @ 0x00d73100 (SporeApp(V2).c:1517652)
void FUN_00d73100(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined1 *)puVar1 = *(undefined1 *)(puVar1 + -7);
      puVar1[1] = puVar1[-6];
      puVar1[2] = puVar1[-5];
      puVar1[3] = puVar1[-4];
      puVar1[4] = puVar1[-3];
      puVar1[5] = puVar1[-2];
      puVar1[6] = puVar1[-1];
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -7;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -7;
      puVar5 = puVar5 + -7;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined1 *)0x0;
      goto LAB_00d731f4;
    }
  }
  puVar2 = (undefined1 *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_00d731f4: ;
  puVar3 = FUN_00d72bb0(*(undefined1 **)this,(undefined1 *)param_1,puVar2);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = *(undefined1 *)param_2;
    *(undefined4 *)(puVar3 + 4) = param_2[1];
    *(undefined4 *)(puVar3 + 8) = param_2[2];
    *(undefined4 *)(puVar3 + 0xc) = param_2[3];
    *(undefined4 *)(puVar3 + 0x10) = param_2[4];
    *(undefined4 *)(puVar3 + 0x14) = param_2[5];
    *(undefined4 *)(puVar3 + 0x18) = param_2[6];
  }
  puVar3 = FUN_00d72bb0((undefined1 *)param_1,*(undefined1 **)((int)this + 4),puVar3 + 0x1c);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined1 **)this = puVar2;
  *(undefined1 **)((int)this + 4) = puVar3;
  *(undefined1 **)((int)this + 8) = puVar2 + local_4 * 0x1c;
  return;
}

// FUN_00d73280 @ 0x00d73280 (SporeApp(V2).c:1517735) [frame]
undefined4 * FUN_00d73280(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00d72d50(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00d72d50(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00d72d50(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00d72de0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00d73350 @ 0x00d73350 (SporeApp(V2).c:1517766) [frame, regvars]
void FUN_00d73350(int param_1, int param_2, float *param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x110);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  float fVar4;
  char cVar5;
  ushort uVar6;
  undefined2 extraout_var;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *this;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(void *, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FARR(float, [4], 0xdc)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FARR(int, [26], 0x94)
#define local_2c GHIDRA_FARR(undefined4, [10], 0x2c)
  
  if ((param_2 != 0) &&
     (this = (int *)(param_2 + 0x40), *(int *)(param_2 + 0x40) == *(int *)(param_2 + 0x44))) {
    local_f0 = (void *)FUN_00b3d350();
    fVar11 = FUN_00b7e390((int)local_f0);
    local_dc[3] = (float)(fVar11 * fVar11);
    FUN_00d73090(this,(undefined4 *)*this,*(undefined4 **)(param_2 + 0x44));
    FUN_00d72fd0(this,(int)ROUND((param_4 / param_5) * 2.0));
    local_c0 = param_5 * param_5;
    fVar14 = SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
    fVar12 = 1.0 / fVar14;
    local_ec = fVar14 * 0.0078125 * 0.5 + param_5;
    fVar14 = *param_3;
    local_fc = ABS(fVar14);
    local_cc = fVar14 * fVar12;
    fVar13 = param_3[1];
    local_c8 = fVar13 * fVar12;
    fVar4 = ABS(fVar13);
    local_f4 = param_3[2];
    local_c4 = local_f4 * fVar12;
    local_f8 = ABS(local_f4);
    local_b8 = fVar12 * param_4 * fVar12 * param_4;
    if ((local_f8 < local_fc) || (local_f8 < fVar4)) {
      if (fVar4 < local_fc) {
        local_108 = (float)(int)((fVar13 / fVar14 + 1.0) * 128.0);
        local_104 = (float)(int)((param_3[2] / local_fc + 1.0) * 128.0);
        local_100 = 2.8026e-45;
        if (*param_3 < 0.0) {
          local_100 = 4.2039e-45;
        }
      }
      else {
        local_108 = (float)(int)((local_f4 / fVar13 + 1.0) * 128.0);
        local_104 = (float)(int)((*param_3 / fVar4 + 1.0) * 128.0);
        if (param_3[1] < 0.0) {
          local_100 = 7.00649e-45;
        }
        else {
          local_100 = 5.60519e-45;
        }
      }
    }
    else {
      local_108 = (float)(int)((fVar14 / local_f4 + 1.0) * 128.0);
      local_104 = (float)(int)((param_3[1] / local_f8 + 1.0) * 128.0);
      if (param_3[2] < 0.0) {
        local_100 = 1.4013e-45;
      }
      else {
        local_100 = 0.0;
      }
    }
    if (local_108 == 3.58732e-43) {
      local_108 = 3.57331e-43;
    }
    if (local_104 == 3.58732e-43) {
      local_104 = 3.57331e-43;
    }
    local_10c = FUN_00685450(0x100,(int *)&local_108,(int)ROUND(fVar12 * 256.0 * param_4),&local_98)
    ;
    if (0 < local_10c) {
      piVar10 = local_94;
      do {
        local_f8 = (float)piVar10[1];
        if ((int)local_f8 < piVar10[3]) {
          do {
            iVar9 = *piVar10;
            if (iVar9 < piVar10[2]) {
              fVar14 = ((float)(int)local_f8 + 0.5) * 0.0078125 - 1.0;
              local_bc = fVar14 * fVar14;
              local_f4 = fVar14;
              do {
                iVar7 = (piVar10[-1] >> 1) * 4;
                local_b4 = ((float)iVar9 + 0.5) * 0.0078125 - 1.0;
                local_fc = 1.0 / SQRT(local_b4 * local_b4 + local_bc + 1.0);
                fVar13 = local_fc;
                if ((piVar10[-1] & 1U) != 0) {
                  fVar13 = -local_fc;
                }
                bVar1 = (&DAT_0147bd65)[iVar7];
                local_dc[(byte)(&DAT_0147bd64)[iVar7]] = fVar13 * local_b4;
                bVar2 = (&DAT_0147bd66)[iVar7];
                local_dc[bVar1] = local_fc * fVar14;
                local_dc[bVar2] = fVar13;
                if (((((local_dc[0] - local_cc) * (local_dc[0] - local_cc) +
                       (local_dc[2] - local_c4) * (local_dc[2] - local_c4) +
                       (local_dc[1] - local_c8) * (local_dc[1] - local_c8) <= local_b8) &&
                     (FUN_00b815a0(local_f0,&local_108,local_dc), fVar14 = local_f4,
                     local_dc[3] <=
                     local_108 * local_108 + local_104 * local_104 + local_100 * local_100)) &&
                    (uVar6 = FUN_00b88590(local_f0,&local_108), fVar14 = local_f4,
                    CONCAT22(extraout_var,uVar6) == param_1)) &&
                   (cVar5 = FUN_00b88f60(local_f0,&local_108,local_ec,&local_b0), fVar14 = local_f4,
                   cVar5 != '\0')) {
                  local_a4 = -local_b0;
                  local_a0 = local_ac ^ 0x80000000;
                  local_9c = local_a8 ^ 0x80000000;
                  fVar11 = FUN_00d72520(&local_108,&local_a4,0.1,local_ec,&local_e8);
                  fVar14 = local_f4;
                  if (fVar11 != (float10)3.4028235e+38) {
                    iVar7 = *this;
                    if (iVar7 != *(int *)(param_2 + 0x44)) {
                      pfVar8 = (float *)(iVar7 + 0xc);
                      do {
                        if (((pfVar8[-2] - local_108) * (pfVar8[-2] - local_108) +
                             (*pfVar8 - local_100) * (*pfVar8 - local_100) +
                             (pfVar8[-1] - local_104) * (pfVar8[-1] - local_104) < local_c0) ||
                           ((pfVar8[3] - local_e0) * (pfVar8[3] - local_e0) +
                            (pfVar8[2] - local_e4) * (pfVar8[2] - local_e4) +
                            (pfVar8[1] - local_e8) * (pfVar8[1] - local_e8) < local_c0))
                        goto LAB_00d7397f;
                        iVar7 = iVar7 + 0x1c;
                        pfVar8 = pfVar8 + 7;
                      } while (iVar7 != *(int *)(param_2 + 0x44));
                    }
                    puVar3 = *(undefined4 **)(param_2 + 0x44);
                    if (puVar3 < *(undefined4 **)(param_2 + 0x48)) {
                      *(undefined4 **)(param_2 + 0x44) = puVar3 + 7;
                    }
                    else {
                      FUN_00d73100(this,puVar3,local_2c);
                    }
                    iVar7 = *(int *)(param_2 + 0x44);
                    *(undefined1 *)(iVar7 + -0x1c) = 0;
                    *(float *)(iVar7 + -0x18) = local_108;
                    *(float *)(iVar7 + -0x14) = local_104;
                    *(float *)(iVar7 + -0xc) = local_e8;
                    *(float *)(iVar7 + -0x10) = local_100;
                    *(float *)(iVar7 + -8) = local_e4;
                    *(float *)(iVar7 + -4) = local_e0;
                    fVar14 = local_f4;
                  }
                }
LAB_00d7397f: ;
                iVar9 = iVar9 + 1;
              } while (iVar9 < piVar10[2]);
            }
            local_f8 = (float)((int)local_f8 + 1);
          } while ((int)local_f8 < piVar10[3]);
        }
        piVar10 = piVar10 + 5;
        local_10c = local_10c + -1;
      } while (local_10c != 0);
    }
  }
  return;
}
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_2c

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

// FUN_00d73bc0 @ 0x00d73bc0 (SporeApp(V2).c:1518043) [frame]
int * FUN_00d73bc0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x68);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_68 GHIDRA_FARR(undefined4, [4], 0x68)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined1, 0x40)
#define local_3f GHIDRA_FVAR(undefined1, 0x3f)
#define local_3e GHIDRA_FVAR(undefined1, 0x3e)
#define local_38 GHIDRA_FARR(uint, [2], 0x38)
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  piVar1 = (int *)((int)this + 4);
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar5 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar5 != piVar1) && ((uint)piVar5[4] <= *param_1)) {
    return piVar5 + 6;
  }
  local_38[0] = *param_1;
  local_68[1] = 0xffffffff;
  local_68[2] = 0xffffffff;
  local_48 = 0xffffffff;
  local_68[0] = 0;
  local_58 = 0;
  local_54 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3f = 0;
  local_50 = 0;
  local_4c = 0;
  local_3e = 1;
  puVar6 = local_68;
  puVar7 = local_30;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  FUN_00d73280(this,&param_1,piVar5,local_38);
  return (int *)(param_1 + 6);
}
#undef local_68
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3f
#undef local_3e
#undef local_38
#undef local_30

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

// FUN_00d75450 @ 0x00d75450 (SporeApp(V2).c:1518932) [vcall_this]
void FUN_00d75450(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d754a6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    return;
  }
  return;
}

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

// FUN_00d75700 @ 0x00d75700 (SporeApp(V2).c:1519082) [vcall_this]
void FUN_00d75700(undefined4 param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x108);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(iVar1 + 0x108) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_2 + 4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_2 + 4) = 0;
                    // WARNING: Could not recover jumptable at 0x00d7573b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00d75740 @ 0x00d75740 (SporeApp(V2).c:1519109) [frame, vcall_this]
#undef DAT_0169ef40
#undef DAT_0169ef44
#undef DAT_0169ef48
#define DAT_0169ef40 (*(int *)GIMG(0x169ef40))
#define DAT_0169ef44 (*(int *)GIMG(0x169ef44))
#define DAT_0169ef48 (*(int *)GIMG(0x169ef48))
uint FUN_00d75740(int param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  void *this;
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  longlong lVar6;
  uint *puVar7;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar7 = (uint *)((int)param_2 + 0x5c);
  local_10 = 0xffffffff;
  local_14 = 3.4028235e+38;
  this = (void *)FUN_00b3d420();
  iVar1 = FUN_00b90410(this,puVar7);
  iVar1 = FUN_00ad2830(iVar1);
  uVar4 = 0;
  uVar2 = FUN_004d9070(iVar1);
  if (uVar2 == 0) {
    return 0xffffffff;
  }
  do {
    lVar6 = __allshl((byte)uVar4,0);
    if (((uint)lVar6 & *(uint *)((int)param_2 + 0x48)) != 0 ||
        ((uint)((ulonglong)lVar6 >> 0x20) & *(uint *)((int)param_2 + 0x4c)) != 0) {
      local_c = DAT_0169ef40;
      local_8 = DAT_0169ef44;
      local_4 = DAT_0169ef48;
      FUN_00b02b90(param_2,&local_c,uVar4);
      pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
      fVar5 = (pfVar3[2] - local_4) * (pfVar3[2] - local_4) +
              (pfVar3[1] - local_8) * (pfVar3[1] - local_8) +
              (*pfVar3 - local_c) * (*pfVar3 - local_c);
      if (fVar5 < local_14) {
        local_14 = fVar5;
        local_10 = uVar4;
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar2);
  return local_10;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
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

// FUN_00d759a0 @ 0x00d759a0 (SporeApp(V2).c:1519206) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0169ef40
#undef DAT_0169ef44
#undef DAT_0169ef48
#define DAT_0169ef40 (*(int *)GIMG(0x169ef40))
#define DAT_0169ef44 (*(int *)GIMG(0x169ef44))
#define DAT_0169ef48 (*(int *)GIMG(0x169ef48))
int * FUN_00d759a0_ghidra(int *param_1, int param_2, int param_3, float *param_4)
{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  
  piVar4 = param_1;
  iVar2 = *(int *)(param_2 + 0xb4c);
  *param_1 = DAT_0169ef40;
  param_1[1] = DAT_0169ef44;
  param_1[2] = DAT_0169ef48;
  piVar5 = (int *)FUN_00bca2c0(iVar2);
  if ((piVar5 != (int *)0x0) && (*piVar5 == 2)) {
    if ((int *)piVar5[10] == (int *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)(**(code **)(*(int *)piVar5[10] + 0xc))(0x2c9cc8e);
    }
    if ((int *)piVar5[10] == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)piVar5[10] + 0xc))(0x581147f);
    }
    piVar6 = *(int **)(param_3 + 8);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(undefined4 *)(param_3 + 8) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)(param_3 + 4) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    if (param_1 != (int *)0x0) {
      if (param_1[0x5b] == 0) {
        piVar6 = (int *)FUN_00b058a0((int)param_1);
        FUN_00b5f950((undefined4 *)(param_3 + 8),piVar6);
      }
      else {
        FUN_00b5f950((undefined4 *)(param_3 + 4),param_1);
      }
    }
    fVar7 = (float10)(**(code **)(*(int *)(param_2 + 0xc0) + 0x74))((void *)(param_2 + 0xc0));
    *param_4 = (float)(fVar7 + fVar7);
    if (piVar5 != (int *)0x0) {
      iVar2 = piVar5[5];
      fVar1 = (float)piVar5[0x1b];
      *piVar4 = piVar5[4];
      iVar3 = piVar5[6];
      piVar4[1] = iVar2;
      *param_4 = fVar1 + (float)(fVar7 + fVar7);
      piVar4[2] = iVar3;
      return piVar4;
    }
    if (param_1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
      iVar2 = piVar5[1];
      iVar3 = piVar5[2];
      *piVar4 = *piVar5;
      piVar4[1] = iVar2;
      piVar4[2] = iVar3;
    }
  }
  return piVar4;
}
#undef DAT_0169ef40
#undef DAT_0169ef44
#undef DAT_0169ef48
#define DAT_0169ef40 (*(undefined4 *)GIMG(0x169ef40))
#define DAT_0169ef44 (*(undefined4 *)GIMG(0x169ef44))
#define DAT_0169ef48 (*(undefined4 *)GIMG(0x169ef48))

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

// FUN_00d77400 @ 0x00d77400 (SporeApp(V2).c:1519488) [vcall_this]
float10 FUN_00d77400(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int *piVar12;
  float10 fVar13;
  
  iVar8 = FUN_00cee330(param_1 + 0x34);
  if (iVar8 == 0) {
    cVar7 = FUN_00c0ba30(param_1);
    if (cVar7 == '\0') {
      iVar8 = FUN_00c22f50(param_1);
      cVar7 = FUN_00b1e4d0();
      if (cVar7 != '\0') {
        iVar9 = FUN_00c22f50(param_1);
        pfVar10 = (float *)(**(code **)(*(int *)(iVar9 + 0x120) + 0x2c))((void *)(iVar9 + 0x120));
        pfVar11 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
        fVar1 = *pfVar11;
        fVar2 = *pfVar10;
        fVar3 = pfVar11[1];
        fVar4 = pfVar10[1];
        fVar5 = pfVar11[2];
        fVar6 = pfVar10[2];
        piVar12 = (int *)FUN_00c22f50(param_1);
        fVar13 = (float10)(**(code **)(*piVar12 + 0x60))((void *)(piVar12));
        if ((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2) +
            (fVar3 - fVar4) * (fVar3 - fVar4) < (float)fVar13 * (float)fVar13) {
          *(uint *)(param_1 + 0xb58) = *(uint *)(param_1 + 0xb58) | 0x10;
          FUN_00c8e6b0(iVar8);
          return (float10)1;
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d77510 @ 0x00d77510 (SporeApp(V2).c:1519537) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00d77510_ghidra(int *param_1)
{
  extern uint LAB_00d773c0();
  uint *puVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *in_stack_00000018;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 *puVar11;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[1] = 0;
  }
  piVar2 = (int *)in_stack_00000018[1];
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    in_stack_00000018[1] = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x20000,0);
  piVar2 = FUN_00d999d0((int)puVar1);
  puVar9 = &LAB_00d773c0;
  iVar7 = 0x4e3feef;
  puVar11 = in_stack_00000018;
  pvVar3 = (void *)FUN_00bc9b00();
  piVar4 = FUN_00bca620(pvVar3,iVar7,puVar9,puVar11);
  if (piVar4 == (int *)0x0) {
    iVar10 = 0x18eb4b7;
    uVar8 = 2;
    iVar7 = 0x4e3feef;
    pvVar3 = (void *)FUN_00bc9b00();
    piVar4 = FUN_00bcb0b0(pvVar3,iVar7,uVar8,iVar10);
    piVar4[0x69] = 0;
    piVar5 = param_1;
  }
  else {
    piVar5 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent((int)piVar4);
  }
  uVar6 = FUN_00bc9b50((int)piVar4);
  if (((char)uVar6 == '\0') &&
     ((((piVar2 == (int *)0x0 || (piVar5 == param_1)) || (piVar5 == piVar2)) || (param_1 == piVar2))
     )) {
    FUN_00bcb480((void *)param_1[0x2d3],piVar4,(int)param_1,(int)in_stack_00000018,&LAB_00d773c0);
    (**(code **)(param_1[0x30] + 0x54))((void *)(param_1 + 0x30), 0);
    *in_stack_00000018 = 1;
    FUN_00c0b970(param_1,0);
    FUN_00c0d0c0(param_1,6,'\x01');
    FUN_00c24f40(param_1,0,(int *)0xffffffff);
    FUN_00c1d460(param_1,0x9005e011);
    uVar6 = (**(code **)(param_1[0x30] + 0xf8))((void *)(param_1 + 0x30));
    if ((char)uVar6 == '\0') {
      uVar6 = FUN_00c14750(param_1,'\x01');
    }
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  uVar8 = FUN_00da6270(param_1,0xb);
  return uVar8;
}

// FUN_00d78e20 @ 0x00d78e20 (SporeApp(V2).c:1519608) [ci_lift, regvars, stackref]
void FUN_00d78e20_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    piVar6 = param_1;
    piVar5 = param_1;
    while( true ) {
      piVar5 = piVar5 + -1;
      if (*piVar5 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*piVar5 + 0xc0);
      }
      if (iVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(iVar1 + 0xc0);
      }
      bVar2 = FUN_00ac0730(&stack0x0000000c,piVar3,piVar4);
      if (!bVar2) break;
      *piVar6 = *piVar5;
      piVar6 = piVar6 + -1;
    }
    *piVar6 = iVar1;
  }
  return;
}

// FUN_00d78e90 @ 0x00d78e90 (SporeApp(V2).c:1519648) [code_label, vcall_this]
bool FUN_00d78e90(void *this, int *param_1)
{
  extern uint LAB_00d78ebb();
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x4f176642);
    if (iVar3 == 0) goto LAB_00d78ebb;
    bVar1 = FUN_00c232c0(iVar3);
    if (bVar1) goto LAB_00d78ebb;
  }
  iVar3 = 0;
LAB_00d78ebb: ;
  if ((*(int *)((int)this + 0x24) != 0x3fffffff) &&
     (piVar4 = *(int **)(*(int *)(*(int *)((int)this + 0xc) + (*(uint *)((int)this + 0x24) >> 7) * 4
                                 ) + 4 + (*(uint *)((int)this + 0x24) & 0x7f) * 8),
     piVar4 != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4), 0x116d858);
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      if ((iVar5 == 10) && (iVar3 != 0)) {
        iVar5 = FUN_00c22f50(iVar3);
        if (iVar5 != 0) {
          iVar5 = FUN_00c22f50(iVar3);
          cVar2 = FUN_00c8e7c0(iVar5);
          if (cVar2 == '\0') {
            iVar5 = FUN_00c9d9e0((int)piVar4);
            iVar3 = FUN_00c22f50(iVar3);
            return iVar3 == iVar5;
          }
        }
      }
    }
  }
  return false;
}

// FUN_00d79000 @ 0x00d79000 (SporeApp(V2).c:1519691) [ci_lift, vcall_this]
void FUN_00d79000_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  
  if ((*(int *)(param_1 + 0x24) != 0x3fffffff) &&
     (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 0x24) >> 7) * 4) +
                         4 + (*(uint *)(param_1 + 0x24) & 0x7f) * 8), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x116d858);
    if (iVar2 != 0) {
      this = (void *)FUN_00c9d9e0(iVar2);
      if (this != (void *)0x0) {
        FUN_00c8e7d0(this,0);
      }
    }
  }
  sys_gui();
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}

// FUN_00d79080 @ 0x00d79080 (SporeApp(V2).c:1519719) [ci_lift, unknown_ret]
undefined4 FUN_00d79080_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d79110 @ 0x00d79110 (SporeApp(V2).c:1519748) [code_label]
undefined4 * FUN_00d79110(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d79165();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00d79165;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00d79165: ;
  FUN_00d79080(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d791a0 @ 0x00d791a0 (SporeApp(V2).c:1519791)
undefined4 * FUN_00d791a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00abf320(param_1);
  *param_1 = &PTR_FUN_0147bf58;
  param_1[1] = &PTR_LAB_0147bf44;
  param_1[0x1f] = 0;
  puVar1 = param_1 + 0x1e;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  *puVar1 = puVar1;
  param_1[0x1f] = puVar1;
  param_1[0x24] = 0;
  FUN_00afba10(param_1 + 0x27);
  return param_1;
}

// FUN_00d791f0 @ 0x00d791f0 (SporeApp(V2).c:1519815)
undefined4 * FUN_00d791f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147bf58;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147bf44;
  FUN_00afbad0((int)this + 0x9c);
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x80));
  FUN_00d79fd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d79350 @ 0x00d79350 (SporeApp(V2).c:1519831) [frame]
int * FUN_00d79350(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_10[0] = *param_1;
  local_10[1] = 0;
  local_14 = local_14 & 0xffffff00;
  local_10[3] = local_14;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_10[2] = 0;
  FUN_01011280(this,&param_1,piVar4,local_10);
  return (int *)(param_1 + 5);
}
#undef local_14
#undef local_10

// FUN_00d79fd0 @ 0x00d79fd0 (SporeApp(V2).c:1519871)
void FUN_00d79fd0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147bda8;
  param_1[1] = &PTR_LAB_0147bd98;
  FUN_00abf190(param_1);
  return;
}

// FUN_00d79ff0 @ 0x00d79ff0 (SporeApp(V2).c:1519882)
void * FUN_00d79ff0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x181957b) {
    pvVar1 = (void *)FUN_00abe880(this,param_1);
    return pvVar1;
  }
  return this;
}

// thunk_FUN_00abf640 @ 0x00d7a010 (SporeApp(V2).c:1519896) [regvars, vcall_this]
uint thunk_FUN_00abf640(void *this, int *param_1)
{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  uint in_EAX;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    bVar2 = FUN_00abece0((int *)((int)this + 0x2c),(int *)&param_1);
    uVar3 = extraout_var;
    if (!bVar2) {
      param_1 = piVar1;
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      FUN_00abf500((int *)((int)this + 0x2c),(int *)&param_1);
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), this,0);
      uVar3 = extraout_var_00;
    }
    return CONCAT31(uVar3,1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d7a020 @ 0x00d7a020 (SporeApp(V2).c:1519925) [ci_lift]
void FUN_00d7a020_ghidra(void *this, int *param_1, uint param_2)
{
  FUN_00abedb0(this,param_1,param_2);
  return;
}

// FUN_00d7a060 @ 0x00d7a060 (SporeApp(V2).c:1519934)
undefined4 FUN_00d7a060(void)
{
  return 0xb27c9fde;
}

// FUN_00d7a070 @ 0x00d7a070 (SporeApp(V2).c:1519942)
void FUN_00d7a070(int param_1, int param_2)
{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x400,0);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d99980((int)puVar1);
    if ((piVar2 != (int *)0x0) && ((param_2 == 0 || (piVar2[0x2c8] == param_2)))) {
      FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x400,0);
    }
  }
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x200,0);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d99980((int)puVar1);
    if (((piVar2 != (int *)0x0) && (puVar1[3] == 1)) && (puVar1[4] == 0)) {
      puVar1 = FUN_00bc96a0((void *)(piVar2[0x2d3] + 8),0x400,0);
      piVar2 = FUN_00d999d0((int)puVar1);
      if ((piVar2 != (int *)0x0) && ((param_2 == 0 || (piVar2[0x2c8] == param_2)))) {
        FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x200,0);
      }
    }
  }
  return;
}

// FUN_00d7a3e0 @ 0x00d7a3e0 (SporeApp(V2).c:1519971) [code_label]
float10 FUN_00d7a3e0(int param_1)
{
  extern uint LAB_00d7a408();
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = FUN_00b3d4d0();
  iVar1 = *(int *)(iVar2 + 0x2c);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    if ((iVar1 != 2) && (iVar1 != 1)) goto LAB_00d7a408;
  }
  else if (iVar1 != 2) goto LAB_00d7a408;
  if ((*(char *)(iVar2 + 0x28) == '\0') &&
     ((*(char *)(iVar2 + 0x29) == '\0' || ((*(uint *)(param_1 + 0xb58) >> 9 & 1) == 0)))) {
    return (float10)1;
  }
LAB_00d7a408: ;
  return (float10)0;
}

// FUN_00d7ab10 @ 0x00d7ab10 (SporeApp(V2).c:1519995) [ci_lift, regvars, vcall_this]
float10 FUN_00d7ab10_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  char cVar7;
  undefined4 uStack_8;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x4000);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d99a10((int)puVar1);
    piVar2 = FUN_00d998f0(piVar2);
    if (piVar2 != (int *)0x0) {
      cVar7 = '\x01';
      piVar3 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
      fVar5 = FUN_00d99ac0((int *)(param_1 + 0xc0),piVar3,cVar7);
      if ((float10)10.0 < fVar5) {
        if (in_stack_00000014 != (undefined4 *)0x0) {
          FUN_00d997e0(in_stack_00000014);
        }
        uVar4 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        in_stack_00000014[2] = uVar4;
        piVar2 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
        fVar5 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
        fVar6 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
        in_stack_00000014[7] = 1;
        in_stack_00000014[8] = 0;
        uStack_8 = (undefined4)(longlong)ROUND(fVar6 + (float10)(float)fVar5 + (float10)5.0);
        in_stack_00000014[6] = uStack_8;
        *in_stack_00000018 = 1;
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00d7b060 @ 0x00d7b060 (SporeApp(V2).c:1520040) [ci_lift, regvars]
float10 FUN_00d7b060_ghidra(void *param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d99980((int)puVar1);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_00c0bbd0((int)piVar2);
      iVar4 = FUN_00c0bbd0((int)param_1);
      if (iVar3 != iVar4) {
        uVar5 = FUN_00c0d560(param_1,(int)piVar2,1.0,0.0);
        if ((char)uVar5 != '\0') {
          uVar6 = FUN_00c0b860(param_1,piVar2);
          if ((char)uVar6 != '\0') {
            if (in_stack_00000014 != (undefined4 *)0x0) {
              FUN_00d997e0(in_stack_00000014);
            }
            *in_stack_00000018 = 1;
            in_stack_00000014[1] = piVar2 + 0x16a;
            FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
            return (float10)1;
          }
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d7b110 @ 0x00d7b110 (SporeApp(V2).c:1520080) [ci_lift, regvars]
float10 FUN_00d7b110_ghidra(void *param_1)
{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
  if (puVar2 != (uint *)0x0) {
    piVar3 = FUN_00d99980((int)puVar2);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_00c0bbd0((int)piVar3);
      iVar5 = FUN_00c0bbd0((int)param_1);
      if (iVar4 != iVar5) {
        bVar1 = FUN_00c0b8a0(param_1,piVar3);
        if (bVar1) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = piVar3 + 0x16a;
          FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
          return (float10)1;
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d7b1a0 @ 0x00d7b1a0 (SporeApp(V2).c:1520116) [code_label]
float10 FUN_00d7b1a0(int param_1)
{
  int iVar1;
  int iVar2;
  void *this;
  undefined4 uVar3;
  
  iVar2 = param_1;
  iVar1 = FUN_00c02c70(param_1);
  if (0 < iVar1) {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00989360(iVar1);
    iVar2 = FUN_00c04590(iVar2);
    if (iVar2 == iVar1) {
      iVar2 = FUN_00b3d300();
      this = (void *)FUN_00f67d90(iVar2);
      if (this != (void *)0x0) {
        param_1 = 0;
        uVar3 = FUN_00c77380(this,0x514a219,&param_1);
        if ((char)uVar3 != '\0') return (float10)0;
      }
    }
    return (float10)1;
  }
  return (float10)0;
}

// FUN_00d7b200 @ 0x00d7b200
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary != (have 'float' and 'float *') @@ if (((*pfVar3 != DAT_0169f03c) || (pfVar3[1] != DAT_0169f040)) || (pfVar3[2] != DAT_0169f044)) { */
float10 FUN_00d7b200_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00d7b200_ghidra");
  return (float10)0;
}
#if 0
  char cVar1;
  int iVar2;
  float *pfVar3;
  void *this;
  undefined4 uVar4;
  int *piVar5;
  
  iVar2 = FUN_00c04590(param_1);
  pfVar3 = (float *)FUN_00c6bdc0(iVar2);
  if (((*pfVar3 != DAT_0169f03c) || (pfVar3[1] != DAT_0169f040)) || (pfVar3[2] != DAT_0169f044)) {
    piVar5 = (int *)0x0;
    uVar4 = 0;
    this = (void *)FUN_00af13b0();
    cVar1 = FUN_00af0af0(this,param_1,uVar4,piVar5);
    if (cVar1 != '\0') {
      return (float10)1.0;
    }
  }
  return (float10)0.0;
#endif

// FUN_00d7b310 @ 0x00d7b310 (SporeApp(V2).c:1520173)
bool FUN_00d7b310(int param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00bc9b50(param_1);
  if ((char)uVar1 == '\0') {
    iVar2 = SP_FIGHT_memory_block_GetPrimaryAgent(param_1);
    iVar2 = FUN_00c04590(iVar2);
    iVar3 = FUN_00c04590(param_2);
    return iVar2 == iVar3;
  }
  return false;
}

// FUN_00d7b350 @ 0x00d7b350 (SporeApp(V2).c:1520192) [vcall_this, vcall_this_var]
bool FUN_00d7b350(void *param_1)
{
  code *pcVar1;
  char cVar2;
  int iVar3;
  
  pcVar1 = *(code **)(*(int *)((int)param_1 + 0xc0) + 0xf8);
  *(uint *)((int)param_1 + 0xb58) = *(uint *)((int)param_1 + 0xb58) | 4;
  cVar2 = (*pcVar1)((void *)((int)param_1 + 0xc0));
  FUN_00c14750(param_1,cVar2 == '\0');
  iVar3 = (**(code **)(*(int *)((int)param_1 + 0x58) + 0x20))((void *)((int)param_1 + 0x58));
  return iVar3 != 0;
}

// FUN_00d7b7a0 @ 0x00d7b7a0 (SporeApp(V2).c:1520209) [frame, vcall_this]
uint FUN_00d7b7a0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float *pfVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x20000,0);
  if (puVar2 != (uint *)0x0) {
    iVar3 = GetInterfaceFromStimulus((int)puVar2,0x1b92b27);
    if (iVar3 != 0) {
      if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) == 0) {
        iVar5 = FUN_00b3d300();
        iVar5 = FUN_00b1fdb0(iVar5);
        piVar1 = (int *)((int)param_1 + 0xc0);
        if ((*(uint *)((int)param_1 + 0xb58) >> 8 & 1) == 0) {
          fVar9 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        }
        else {
          fVar8 = (float10)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x74))((void *)(iVar5 + 0xc0));
          fVar9 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
          fVar9 = fVar9 + (float10)(float)fVar8;
        }
        fVar8 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        fVar10 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
        fVar15 = (float)(fVar10 + (float10)(float)(fVar8 + fVar8));
        fVar8 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
        fVar13 = (float)fVar8;
        pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
        pfVar11 = afStack_c;
        this = (void *)FUN_00b3d350();
        FUN_00b81780(this,pfVar11,pfVar6,fVar13,fVar15);
        FUN_00c1c1d0(param_1,2,afStack_c,(float)fVar9 * 1.5,(float)fVar9 * 3.0);
      }
      else {
        uVar14 = 0x40000000;
        uVar12 = 0x3f800000;
        puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
        FUN_00c1c1d0(param_1,2,puVar4,uVar12,uVar14);
      }
      goto LAB_00d7b938;
    }
  }
  fVar9 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
  fVar15 = (float)(fVar9 + fVar9);
  fVar9 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
  fVar13 = (float)fVar9;
  iVar3 = FUN_00c04590((int)param_1);
  puVar4 = (undefined4 *)FUN_00c6acc0(iVar3);
  FUN_00c1c1d0(param_1,2,puVar4,fVar13,fVar15);
LAB_00d7b938: ;
  uVar7 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
  if ((char)uVar7 != '\0') {
    return uVar7 & 0xffffff00;
  }
  uVar12 = FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x400,0);
  return CONCAT31((int3)((uint)uVar12 >> 8),1);
}
#undef afStack_c

// FUN_00d7b970 @ 0x00d7b970 (SporeApp(V2).c:1520284) [ci_lift, regvars]
uint FUN_00d7b970_ghidra(void *param_1)
{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  bool bVar5;
  float in_stack_00000014;
  
  uVar1 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
  if ((char)uVar1 != '\0') {
    return uVar1 & 0xffffff00;
  }
  if (in_stack_00000014 != 0.0) {
    FUN_00c0cff0(param_1,in_stack_00000014);
  }
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x400,0);
  piVar4 = (int *)0x0;
  if (puVar2 != (uint *)0x0) {
    bVar5 = false;
    puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x20000,0);
    if (puVar3 != (uint *)0x0) {
      bVar5 = puVar3[3] != 0;
    }
    piVar4 = FUN_00d999d0((int)puVar2);
    if (((!bVar5) && (piVar4 != (int *)0x0)) && (*(char *)((int)piVar4 + 0xb5e) == '\0')) {
      return (uint)piVar4 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// SP_LOUNGE_memory_block_FindAnotherAgent @ 0x00d7bcb0 (SporeApp(V2).c:1520319)
int SP_LOUNGE_memory_block_FindAnotherAgent(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = 0;
  if (*(uint *)(param_1 + 0x18) != 0) {
    piVar2 = (int *)(param_1 + 0x24);
    while (((iVar1 = *piVar2, param_2 == iVar1 || ((char)piVar2[-1] == '\0')) || (iVar1 == 0))) {
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 3;
      if (*(uint *)(param_1 + 0x18) <= uVar3) {
        return 0;
      }
    }
  }
  return iVar1;
}

// FUN_00d7bd00 @ 0x00d7bd00 (SporeApp(V2).c:1520343)
void FUN_00d7bd00(void *param_1)
{
  FUN_00c0d0c0(param_1,6,'\0');
  FUN_00bcb430(*(int *)((int)param_1 + 0xb4c));
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x40000000,0);
  return;
}

// FUN_00d7c340 @ 0x00d7c340 (SporeApp(V2).c:1520354) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d7c340_ghidra(int *param_1)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 extraout_EAX;
  float10 fVar4;
  float10 fVar5;
  float *in_stack_00000018;
  
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x1000);
  if (puVar2 != (uint *)0x0) {
    uVar1 = puVar2[3];
    fVar4 = (float10)(**(code **)(param_1[0x30] + 0x34))((void *)(param_1 + 0x30));
    *in_stack_00000018 = (float)fVar4;
    FUN_00c1aed0(param_1,'\0','\0');
    uVar3 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
    fVar4 = FUN_00c0b440(uVar1);
    fVar5 = FUN_00c0b440(uVar3);
    in_stack_00000018[2] = 0.0;
    in_stack_00000018[3] = 3.6666667;
    in_stack_00000018[4] = 0.0;
    *(undefined1 *)(in_stack_00000018 + 5) = 0;
    in_stack_00000018[1] = (float)((float10)(float)fVar4 / fVar5);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  return 0;
}

// FUN_00d7c3e0 @ 0x00d7c3e0 (SporeApp(V2).c:1520388) [ci_lift, code_label, regvars, vcall_this]
#undef _DAT_01590bdc
#undef _DAT_01590c1c
#undef _DAT_01590c20
#define _DAT_01590bdc (*(undefined4 *)GIMG(0x1590bdc))
#define _DAT_01590c1c (*(undefined4 *)GIMG(0x1590c1c))
#define _DAT_01590c20 (*(undefined4 *)GIMG(0x1590c20))
undefined4 FUN_00d7c3e0_ghidra(void *param_1)
{
  extern uint LAB_00d7c5d2();
  float *pfVar1;
  float *pfVar2;
  void *this;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  pfVar3 = in_stack_00000018;
  this = param_1;
  if (in_stack_00000018[4] == 0.0) {
    fVar4 = (float)FUN_00c12310(param_1,(int *)0x5405ea0);
    in_stack_00000018[4] = fVar4;
  }
  else {
    uVar6 = thunk_FUN_00c0e2c0(param_1,(uint)in_stack_00000018[4]);
    if ((char)uVar6 != '\0') {
      piVar7 = (int *)SP_MessageServer();
      uVar5 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x445f729,0,0);
      return uVar5 & 0xffffff00;
    }
  }
  if (*(char *)(in_stack_00000018 + 5) == '\0') {
    uVar5 = FUN_00c14ef0(this,0x280852e4,&param_1,-1,0);
    if ((char)uVar5 == '\0') {
      in_stack_00000018[3] = in_stack_00000018[3] - in_stack_00000020;
    }
    else {
      *(undefined1 *)(in_stack_00000018 + 5) = 1;
    }
    if (*(char *)(in_stack_00000018 + 5) == '\0') goto LAB_00d7c5d2;
  }
  fVar4 = in_stack_00000018[2];
  fVar9 = in_stack_00000018[3];
  in_stack_00000018[2] = in_stack_00000020 + fVar4;
  fVar4 = fVar9 - (in_stack_00000020 + fVar4) * _DAT_01590c20;
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  if (fVar9 <= fVar4) {
    fVar4 = fVar9;
  }
  fVar4 = fVar4 / in_stack_00000018[3];
  fVar9 = DAT_01590c18 - _DAT_01590c1c * in_stack_00000018[2];
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (DAT_01590c18 <= fVar9) {
    fVar9 = DAT_01590c18;
  }
  pfVar1 = in_stack_00000018 + 2;
  pfVar2 = in_stack_00000018 + 3;
  fVar10 = 1.0 / *pfVar2;
  fVar8 = (float10)fsin((float10)*pfVar1 * (float10)fVar10 * (float10)_DAT_01590bdc * (float10)fVar9
                       );
  param_1 = (void *)ghidra_f2p((float)-(fVar8 * (float10)fVar4));
  fVar9 = DAT_01590c10;
  in_stack_00000018 = (float *)ghidra_f2p(fVar4);
  if (-(fVar8 * (float10)fVar4) < (float10)0) {
    fVar9 = (*pfVar2 - *pfVar1) * fVar10 * DAT_01590c14;
    in_stack_00000018 = (float *)0x3dcccccd;
    if (fVar9 <= 0.1) {
      fVar9 = 0.1;
    }
    if (DAT_01590c14 <= fVar9) {
      fVar9 = DAT_01590c14;
    }
  }
  fVar9 = fVar9 * ghidra_p2f((void *)(param_1));
  if (fVar4 <= 0.0) {
    fVar9 = 0.0;
  }
  fVar4 = *pfVar3;
  uVar5 = (**(code **)(*(int *)((int)this + 0xc0) + 0x40))((void *)((int)this + 0xc0), (fVar4 - pfVar3[1]) * fVar9 + fVar4);
LAB_00d7c5d2: ;
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef _DAT_01590bdc
#undef _DAT_01590c1c
#undef _DAT_01590c20

// FUN_00d7c5e0 @ 0x00d7c5e0 (SporeApp(V2).c:1520477) [ci_lift, regvars, vcall_this]
void FUN_00d7c5e0_ghidra(int param_1)
{
  undefined4 *in_stack_00000018;
  
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x1000);
  (**(code **)(*(int *)(param_1 + 0xc0) + 0x40))((void *)(param_1 + 0xc0), *in_stack_00000018);
  return;
}

// FUN_00d7c880 @ 0x00d7c880 (SporeApp(V2).c:1520489) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d7c880_ghidra(int *param_1)
{
  undefined4 uVar1;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  *in_stack_00000018 = *in_stack_00000018 - in_stack_00000020;
  uVar1 = FUN_00c42e20(param_1 + 0x30);
  if (((char)uVar1 != '\0') || (*in_stack_00000018 <= 0.0 && *in_stack_00000018 != 0.0)) {
    uVar1 = (**(code **)(*param_1 + 200))((void *)(param_1), 0);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00d7ca90 @ 0x00d7ca90 (SporeApp(V2).c:1520508)
#undef _DAT_0169f114
#undef _DAT_0169f158
#undef _DAT_0169f19c
#undef _DAT_0169f1e0
#define _DAT_0169f114 (*(undefined4 *)GIMG(0x169f114))
#define _DAT_0169f158 (*(undefined4 *)GIMG(0x169f158))
#define _DAT_0169f19c (*(undefined4 *)GIMG(0x169f19c))
#define _DAT_0169f1e0 (*(undefined4 *)GIMG(0x169f1e0))
void FUN_00d7ca90(int param_1)
{
  if (DAT_0169f200 == '\0') {
    DAT_0169f200 = '\x01';
    _DAT_0169f114 = 0;
    _DAT_0169f158 = 1;
    _DAT_0169f19c = 2;
    _DAT_0169f1e0 = 3;
  }
  if (*(void **)(param_1 + 0xb48) != (void *)0x0) {
    FUN_00bc9a30(*(void **)(param_1 + 0xb48),1,&DAT_0169f0f0);
  }
  return;
}
#undef _DAT_0169f114
#undef _DAT_0169f158
#undef _DAT_0169f19c
#undef _DAT_0169f1e0

// FUN_00d7cae0 @ 0x00d7cae0 (SporeApp(V2).c:1520526)
float10 FUN_00d7cae0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00c04590(param_1);
  if (((*(int *)(param_1 + 0xb20) != *(int *)(iVar1 + 0xa4)) && (*(char *)(iVar1 + 0x191) == '\0'))
     && (*(char *)(iVar1 + 400) == '\0')) {
    return (float10)1;
  }
  return (float10)0;
}

// FUN_00d7cdd0 @ 0x00d7cdd0 (SporeApp(V2).c:1520541) [ci_lift]
void FUN_00d7cdd0_ghidra(void *param_1, undefined4 *param_2)
{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00c0c0e0((int)param_1);
  if ((char)uVar2 != '\0') {
    param_2[1] = 2;
    uVar2 = FUN_00c12310(param_1,(int *)0x7c7a30d);
    *param_2 = uVar2;
    return;
  }
  bVar1 = FUN_00c0b770((int)param_1);
  if (!bVar1) {
    param_2[1] = 0;
    uVar2 = FUN_00c12310(param_1,(int *)0x7c7a30c);
    *param_2 = uVar2;
    return;
  }
  param_2[1] = 1;
  uVar2 = FUN_00c12310(param_1,(int *)0x7c7a30b);
  *param_2 = uVar2;
  return;
}

// FUN_00d7cf50 @ 0x00d7cf50 (SporeApp(V2).c:1520569)
int * FUN_00d7cf50(int *param_1)
{
  undefined4 uVar1;
  
  do {
    *param_1 = *param_1 + 4;
    if ((int *)*param_1 == (int *)param_1[1]) {
      return param_1;
    }
    uVar1 = FUN_00c02650(*(int *)*param_1);
  } while ((char)uVar1 == '\0');
  return param_1;
}

// FUN_00d7cf70 @ 0x00d7cf70 (SporeApp(V2).c:1520586) [vcall_this]
undefined4 FUN_00d7cf70(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x2c9cc8e);
    return uVar1;
  }
  return 0;
}

// FUN_00d7cf90 @ 0x00d7cf90 (SporeApp(V2).c:1520600) [vcall_this]
undefined4 FUN_00d7cf90(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x398420d);
    return uVar1;
  }
  return 0;
}

// FUN_00d7cfb0 @ 0x00d7cfb0 (SporeApp(V2).c:1520614) [frame]
uint FUN_00d7cfb0(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00c04590(param_1);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar4 = (*(int *)(iVar2 + 0x6c) - *(int *)(iVar2 + 0x68)) / 0xc;
    if (*(uint *)(iVar2 + 0x80) < uVar4) {
      pfVar6 = (float *)(*(int *)(iVar2 + 0x68) + *(uint *)(iVar2 + 0x80) * 0xc);
      pfVar5 = local_c;
      this = (void *)FUN_00b3d350();
      puVar3 = (undefined4 *)FUN_00b81630(this,pfVar5,pfVar6);
      *param_2 = *puVar3;
      param_2[1] = puVar3[1];
      uVar1 = puVar3[2];
      param_2[2] = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_c

// FUN_00d7d020 @ 0x00d7d020 (SporeApp(V2).c:1520647) [vcall_this]
#undef DAT_01582e0c
#define DAT_01582e0c (*(undefined4 *)GIMG(0x1582e0c))
uint FUN_00d7d020(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint3 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  pfVar7 = (float *)0x0;
  if (iVar5 != 0) {
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    pfVar7 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
    fVar11 = *pfVar7 - *pfVar6;
    fVar9 = pfVar7[2] - pfVar6[2];
    fVar12 = pfVar7[1] - pfVar6[1];
    fVar10 = fVar9 * fVar9 + fVar11 * fVar11 + fVar12 * fVar12;
    if (fVar10 < DAT_01582e0c * DAT_01582e0c) {
      pfVar7 = (float *)FUN_00d20610(iVar5 + 0xc0);
      fVar1 = pfVar7[1];
      fVar2 = pfVar7[2];
      fVar3 = *pfVar7;
      if ((fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 <= 0.5) ||
         (fVar2 * fVar9 + fVar3 * fVar11 + fVar1 * fVar12 <= 0.0)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      uVar8 = (uint3)((uint)pfVar7 >> 8);
      if (DAT_01582e08 * DAT_01582e08 <= fVar10) {
        pfVar7 = (float *)((uint)uVar8 << 8);
      }
      else {
        pfVar7 = (float *)CONCAT31(uVar8,1);
      }
      if ((!bVar4) || ((char)pfVar7 != '\0')) {
        return CONCAT31((int3)((uint)pfVar7 >> 8),1);
      }
    }
  }
  return (uint)pfVar7 & 0xffffff00;
}
#undef DAT_01582e0c
#define DAT_01582e0c (*(float *)GIMG(0x1582e0c))

// FUN_00d7d160 @ 0x00d7d160 (SporeApp(V2).c:1520704) [ci_lift, code_label, frame, regvars]
#undef _DAT_01582e14
#define _DAT_01582e14 (*(undefined4 *)GIMG(0x1582e14))
uint FUN_00d7d160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d995c0();
  uint uVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  int *piVar4;
  int *extraout_EAX;
  int *piVar5;
  float10 fVar6;
  undefined *puVar7;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  uVar1 = FUN_00d7d020(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    uVar1 = 0;
    if (iVar2 != 0) {
      if (param_1 == 0) {
        local_8[0] = 0;
      }
      else {
        local_8[0] = param_1 + 0x5a8;
      }
      piVar5 = local_8;
      puVar7 = &LAB_00d995c0;
      iVar2 = 0x60995fc;
      local_8[1] = 0;
      this = (void *)FUN_00bc9b00();
      puVar3 = FUN_00bca620(this,iVar2,puVar7,piVar5);
      piVar4 = FUN_00c0ee90(param_1);
      piVar5 = piVar4;
      if (puVar3 != (undefined4 *)0x0) {
        fVar6 = FUN_00bfc490((int *)(param_1 + 0x5a8));
        piVar5 = extraout_EAX;
        if ((fVar6 < (float10)_DAT_01582e14) &&
           ((1 < (uint)puVar3[4] ||
            ((piVar4 != (int *)0x0 &&
             (*(float *)(param_1 + 0x5e0) <= (float)piVar4[0x178] &&
              (float)piVar4[0x178] != *(float *)(param_1 + 0x5e0))))))) {
          return (uint)extraout_EAX & 0xffffff00;
        }
      }
      return CONCAT31((int3)((uint)piVar5 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_8
#undef _DAT_01582e14

// FUN_00d7d220 @ 0x00d7d220 (SporeApp(V2).c:1520757) [ci_lift, vcall_this, vcall_this_var]
#undef DAT_0169f03c
#undef DAT_016c7aa4
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d7d220_ghidra(int *param_1)
{
  code *pcVar1;
  int *piVar2;
  void *this;
  undefined *puVar3;
  
  pcVar1 = *(code **)(*param_1 + 0xb8);
  param_1[0x14] = param_1[0x14] | 0x100;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  piVar2 = (int *)(*pcVar1)((void *)(param_1), 0x398420d);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), param_1);
  }
  this = (void *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
  if (this != (void *)0x0) {
    *(undefined1 *)((int)this + 0x268) = 0;
    FUN_00c41d60(this,&DAT_0169f03c);
    *(undefined4 *)((int)this + 0x1f0) = 3;
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    if (piVar2 != (int *)0x0) {
      FUN_00f1aff0(*(void **)(DAT_016c7aa4 + 0x78),(int)param_1,piVar2);
    }
  }
  return;
}
#undef DAT_0169f03c
#undef DAT_016c7aa4
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d7d2c0 @ 0x00d7d2c0 (SporeApp(V2).c:1520790) [ci_lift, vcall_this, vcall_this_var]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d7d2c0_ghidra(int *param_1)
{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  
  pcVar1 = *(code **)(*param_1 + 0xb8);
  param_1[0x14] = param_1[0x14] & 0xfffffeff;
  piVar2 = (int *)(*pcVar1)((void *)(param_1), 0x398420d);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_1);
  }
  iVar3 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
  if (iVar3 != 0) {
    iVar4 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xce9f6639);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar3 + 0x268) = 1;
    }
    *(undefined1 *)(iVar3 + 0x77) = 0;
    *(undefined4 *)(iVar3 + 0x1f0) = 3;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c10) {
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    if (piVar2 != (int *)0x0) {
      FUN_00f1b180(*(void **)(DAT_016c7aa4 + 0x78),param_1,piVar2);
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d7d370 @ 0x00d7d370
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'float *' @@ local_1c = DAT_0169f03c; */
int FUN_00d7d370_ghidra(void *param_1, float *param_2)
{
  ghidra_unimplemented("FUN_00d7d370_ghidra");
  return (int)0;
}
#if 0
  int iVar1;
  void *this;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10 [4];
  
  this = param_1;
  iVar3 = *(int *)((int)param_1 + 0xe44) - *(int *)((int)param_1 + 0xe40);
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x24 + iVar1;
  uVar4 = 0;
  local_20 = -1;
  local_24 = 3.4028235e+38;
  if (iVar3 != iVar1) {
    param_1 = (void *)0x0;
    do {
      uVar2 = FUN_00c0f510(this,uVar4);
      if ((char)uVar2 != '\0') {
        piVar5 = (int *)(*(int *)((int)this + 0xe40) + (int)param_1);
        local_1c = DAT_0169f03c;
        local_18 = DAT_0169f040;
        local_14 = DAT_0169f044;
        uVar2 = FUN_00c11b50(this,&local_1c,local_10,*piVar5,'\x01');
        if ((char)uVar2 != '\0') {
          fVar6 = (local_14 - param_2[2]) * (local_14 - param_2[2]) +
                  (local_1c - *param_2) * (local_1c - *param_2) +
                  (local_18 - param_2[1]) * (local_18 - param_2[1]);
          if (fVar6 < local_24) {
            local_20 = *piVar5;
            local_24 = fVar6;
          }
        }
      }
      param_1 = (void *)((int)param_1 + 0x24);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar3 - iVar1));
    return local_20;
  }
  return -1;
#endif

// FUN_00d7d4a0 @ 0x00d7d4a0 (SporeApp(V2).c:1520880)
void FUN_00d7d4a0(int param_1, int param_2)
{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar1 = *(int *)(param_2 + 0xb54), iVar1 != 0)) {
    switch(*(undefined4 *)(param_1 + 0x110)) {
    case 1: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x72776c66;
      return;
    case 2: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x656e6f62;
      return;
    case 3: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x6b697473;
      return;
    case 4: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x69757266;
      return;
    case 5: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x6b636f72;
      return;
    case 6: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x6c6c6873;
      return;
    default: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x746c6664;
    }
  }
  return;
}

// FUN_00d7d540 @ 0x00d7d540 (SporeApp(V2).c:1520914) [ci_lift, frame, vcall_this]
void FUN_00d7d540_ghidra(void *param_1, double param_2_, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  void *this;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  void **ppvVar5;
  void *this_00;
  float10 fVar6;
#define pvStack_40 GHIDRA_FVAR(void *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar2 = param_4;
  piVar1 = param_3;
  this = param_1;
  if (((param_1 != (void *)0x0) && (param_3 != (int *)0x0)) && (param_4 != (int *)0x0)) {
    pfVar3 = (float *)(**(code **)(*param_3 + 0x2c))((void *)(param_3));
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    fStack_38 = pfVar4[1] - pfVar3[1];
    fStack_34 = pfVar4[2] - pfVar3[2];
    fStack_3c = *pfVar4 - *pfVar3;
    param_1 = (void *)ghidra_f2p(SQRT(fStack_3c * fStack_3c + fStack_34 * fStack_34 + fStack_38 * fStack_38));
    fStack_30 = fStack_3c;
    fStack_2c = fStack_38;
    fStack_28 = fStack_34;
    fVar6 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    ppvVar5 = &param_1;
    pvStack_40 = (void *)ghidra_f2p((float)(fVar6 + (float10)param_2));
    if (fVar6 + (float10)param_2 <= (float10)ghidra_p2f((void *)(param_1))) {
      ppvVar5 = &pvStack_40;
    }
    param_1 = *ppvVar5;
    if (ghidra_p2f((void *)(param_1)) <= 0.0) {
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      fStack_30 = *pfVar3;
      fStack_2c = pfVar3[1];
      fStack_28 = pfVar3[2];
    }
    else {
      pfVar3 = FUN_00436ce0(afStack_c,&fStack_30);
      fStack_3c = *pfVar3 * ghidra_p2f((void *)(param_1));
      fStack_38 = pfVar3[1] * ghidra_p2f((void *)(param_1));
      fStack_34 = pfVar3[2] * ghidra_p2f((void *)(param_1));
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_30 = *pfVar3 + fStack_3c;
      fStack_2c = pfVar3[1] + fStack_38;
      fStack_28 = pfVar3[2] + fStack_34;
    }
    fStack_24 = fStack_30;
    pfVar3 = &fStack_24;
    pfVar4 = afStack_18;
    fStack_20 = fStack_2c;
    fStack_1c = fStack_28;
    this_00 = (void *)FUN_00b3d350();
    FUN_00b815a0(this_00,pfVar4,pfVar3);
    FUN_00c1c1d0(this,2,afStack_18,0x3f800000,0x40000000);
  }
  return;
}
#undef pvStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00d7ddd0 @ 0x00d7ddd0 (SporeApp(V2).c:1520988) [vcall_this]
float10 FUN_00d7ddd0(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint *puVar8;
  int *piVar9;
  float *pfVar10;
  float10 fVar11;
  
  puVar8 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x2000000,0);
  piVar9 = FUN_00d999d0((int)puVar8);
  piVar9 = FUN_00d99470(piVar9);
  if ((piVar9 != (int *)0x0) && (piVar9 != param_1)) {
    fVar1 = (float)puVar8[3];
    fVar7 = (float)puVar8[6];
    fVar2 = (float)puVar8[4];
    fVar3 = (float)puVar8[5];
    pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    fVar4 = *pfVar10;
    fVar5 = pfVar10[1];
    fVar6 = pfVar10[2];
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
    if ((fVar3 - fVar6) * (fVar3 - fVar6) + (fVar2 - fVar5) * (fVar2 - fVar5) +
        (fVar1 - fVar4) * (fVar1 - fVar4) <
        (float)(fVar11 + (float10)fVar7) * (float)(fVar11 + (float10)fVar7)) {
      return (float10)1;
    }
  }
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x2000000,0);
  return (float10)0;
}

// FUN_00d7df80 @ 0x00d7df80 (SporeApp(V2).c:1521028) [ci_lift, regvars, vcall_this]
float10 FUN_00d7df80_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00b1fdb0(iVar7);
  FUN_00c0ee90(iVar7);
  puVar8 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x400,0);
  if (puVar8 != (uint *)0x0) {
    piVar9 = FUN_00d99980((int)puVar8);
    pfVar10 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    pfVar11 = (float *)(**(code **)(*(int *)(iVar7 + 0xc0) + 0x2c))((void *)(iVar7 + 0xc0));
    fVar1 = pfVar11[2];
    fVar2 = pfVar10[2];
    fVar3 = *pfVar11;
    fVar4 = *pfVar10;
    fVar5 = pfVar11[1];
    fVar6 = pfVar10[1];
    fVar13 = DAT_01582e08 * DAT_01582e08;
    if ((((piVar9 != (int *)0x0) && (*(char *)((int)piVar9 + 0xb5e) == '\0')) &&
        (uVar12 = FUN_00d7d020(param_1), (char)uVar12 != '\0')) &&
       ((fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4) +
        (fVar5 - fVar6) * (fVar5 - fVar6) < fVar13)) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      *in_stack_00000018 = 1;
      in_stack_00000014[1] = piVar9 + 0x16a;
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00d7e090 @ 0x00d7e090 (SporeApp(V2).c:1521079) [vcall_this]
#undef DAT_01582e0c
#define DAT_01582e0c (*(undefined4 *)GIMG(0x1582e0c))
undefined4 FUN_00d7e090(float *param_1)
{
  int iVar1;
  float *pfVar2;
  uint3 uVar3;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  pfVar2 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  uVar3 = (uint3)((uint)pfVar2 >> 8);
  if ((*pfVar2 - *param_1) * (*pfVar2 - *param_1) +
      (pfVar2[1] - param_1[1]) * (pfVar2[1] - param_1[1]) +
      (pfVar2[2] - param_1[2]) * (pfVar2[2] - param_1[2]) < DAT_01582e0c * DAT_01582e0c) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}
#undef DAT_01582e0c
#define DAT_01582e0c (*(float *)GIMG(0x1582e0c))

// FUN_00d7e340 @ 0x00d7e340 (SporeApp(V2).c:1521100) [ci_lift, regvars, vcall_this]
float10 FUN_00d7e340_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  float fVar14;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00b1fdb0(iVar7);
  if (iVar7 != 0) {
    iVar8 = FUN_00c04590(iVar7);
    iVar9 = FUN_00c04590(param_1);
    if (iVar8 == iVar9) {
      puVar10 = FUN_00bc96a0((void *)(*(int *)(iVar7 + 0xb4c) + 8),0x400,0);
      if (puVar10 != (uint *)0x0) {
        fVar14 = DAT_01582ec0 * DAT_01582ec0;
        iVar8 = FUN_00c04590(iVar7);
        pfVar11 = (float *)FUN_00c6acc0(iVar8);
        pfVar12 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
        fVar1 = *pfVar12;
        fVar2 = *pfVar11;
        fVar3 = pfVar12[1];
        fVar4 = pfVar11[1];
        fVar5 = pfVar12[2];
        fVar6 = pfVar11[2];
        pfVar12 = (float *)(**(code **)(*(int *)(iVar7 + 0xc0) + 0x2c))((void *)(iVar7 + 0xc0));
        if (((pfVar12[2] - pfVar11[2]) * (pfVar12[2] - pfVar11[2]) +
             (pfVar12[1] - pfVar11[1]) * (pfVar12[1] - pfVar11[1]) +
             (*pfVar12 - *pfVar11) * (*pfVar12 - *pfVar11) < fVar14) &&
           ((fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) +
            (fVar5 - fVar6) * (fVar5 - fVar6) < fVar14)) {
          piVar13 = FUN_00d999d0((int)puVar10);
          piVar13 = FUN_00d99470(piVar13);
          if ((piVar13 != (int *)0x0) && (piVar13[0x2c8] != *(int *)(param_1 + 0xb20))) {
            if (in_stack_00000014 != (undefined4 *)0x0) {
              FUN_00d997e0(in_stack_00000014);
            }
            *in_stack_00000018 = 1;
            in_stack_00000014[1] = piVar13 + 0x16a;
            return (float10)1;
          }
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d7e580 @ 0x00d7e580 (SporeApp(V2).c:1521202) [ci_lift, frame, regvars, vcall_this]
#undef DAT_01572070
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
float10 FUN_00d7e580_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *this;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  float fVar10;
  float fVar11;
  char cVar12;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = FUN_00d998f0(*(int **)(param_1 + 0x1698));
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    if (*(char *)(iVar2 + 0x77) == '\0') {
      piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      pfVar4 = afStack_c;
      this = (void *)FUN_00b3d350();
      pfVar4 = (float *)FUN_00b81630(this,pfVar4,pfVar5);
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
    cVar12 = '\x01';
    piVar7 = (int *)(param_1 + 0xc0);
    fVar8 = (float10)(**(code **)(*piVar3 + 0x74))((void *)(piVar3));
    fVar11 = (float)fVar8;
    fVar8 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
    fVar10 = (float)fVar8;
    pfVar5 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    fVar8 = FUN_00d99a60(pfVar5,fVar10,pfVar4,fVar11,cVar12);
    if ((float10)DAT_01572070 + (float10)DAT_01572070 + (float10)40.0 < fVar8) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      uVar6 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      in_stack_00000014[2] = uVar6;
      piVar1 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
      fVar8 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
      fVar9 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
      in_stack_00000014[7] = 3;
      in_stack_00000014[8] = 0;
      afStack_c[0] = (float)(longlong)ROUND(fVar9 + (float10)(float)fVar8 + (float10)5.0);
      in_stack_00000014[6] = afStack_c[0];
      *in_stack_00000018 = 1;
      return (float10)1;
    }
  }
  return (float10)0;
}
#undef afStack_c
#undef DAT_01572070
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00d7e6e0 @ 0x00d7e6e0 (SporeApp(V2).c:1521267) [ci_lift, frame, vcall_this]
undefined4 FUN_00d7e6e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = FUN_00d998f0(*(int **)((int)param_1 + 0x1698));
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
    pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_4 = pfVar3[2] - pfVar2[2];
    fStack_c = *pfVar3 - *pfVar2;
    fStack_8 = pfVar3[1] - pfVar2[1];
    fStack_10 = 1.0 / SQRT(fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_4 * fStack_4 + 1e-08);
    fStack_18 = fStack_10 * fStack_c;
    fStack_14 = fStack_10 * fStack_8;
    fStack_10 = fStack_10 * fStack_4;
    pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x5c))((void *)((int)param_1 + 0xc0), &fStack_c);
    if (pfVar2[2] * fStack_10 + pfVar2[1] * fStack_14 + *pfVar2 * fStack_18 < 0.0) {
      FUN_00c12310(param_1,(int *)0x2481db0);
      uVar6 = 0x40000000;
      pfVar2 = &fStack_18;
      uVar5 = 0x3f800000;
      pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      FUN_00c1c5c0(param_1,2,pfVar3,pfVar2,uVar5,uVar6);
    }
  }
  uVar4 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
  if (((char)uVar4 != '\0') && (uVar4 = FUN_00c0e0c0((int)param_1), (char)uVar4 == '\0')) {
    uVar4 = FUN_00c12190(param_1,(int *)0x915f7deb);
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// SP_BABY_LOUNGE_Decide @ 0x00d7e860 (SporeApp(V2).c:1521314) [ci_lift, regvars, vcall_unknown_this]
float10 FUN_00d7e860_ghidra(void *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_00000020;
  
  if (in_stack_00000014 != (undefined4 *)0x0) {
    FUN_00d997e0(in_stack_00000014);
  }
  *in_stack_00000018 = 1;
  puVar1 = (undefined4 *)
           FUN_00d99420(*(int *)((int)param_1 + 0xb4c) + 0x1d0,*(int *)(in_stack_00000020 + 0x2d));
  CopyBlockToDBlock(puVar1,in_stack_00000014);
  iVar2 = FUN_00c04590((int)param_1);
  if (param_1 == *(void **)(iVar2 + 0x164)) {
    iVar2 = FUN_00c04590((int)param_1);
    if (*(int **)(iVar2 + 0x168) != (int *)(iVar2 + 0x168)) {
      uVar3 = 1;
      goto LAB_00d7e8c8;
    }
  }
  uVar3 = 0;
LAB_00d7e8c8: ;
  in_stack_00000014[6] = uVar3;
  if ((int *)in_stack_00000014[1] == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)in_stack_00000014[1] + 0x5c))(0xce9f6639);
  }
  piVar4 = FUN_00d99470(piVar4);
  if (piVar4 != (int *)0x0) {
    uVar3 = FUN_00c0b860(param_1,piVar4);
    if ((char)uVar3 != '\0') {
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00d7eab0 @ 0x00d7eab0 (SporeApp(V2).c:1521361) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00d7eab0_ghidra(int *param_1)
{
  uint *this;
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *this_00;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  float10 fVar9;
  uint *in_stack_00000018;
  float in_stack_0000001c;
  undefined4 uVar10;
  uint *puVar11;
  
  this = in_stack_00000018 + 8;
  if ((((int *)in_stack_00000018[8] != (int *)0x0) &&
      (piVar3 = (int *)(**(code **)(*(int *)in_stack_00000018[8] + 0xc))(0x1186577),
      piVar3 != (int *)0x0)) && (iVar4 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3)), iVar4 != 0)) {
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
  }
  piVar3 = (int *)*in_stack_00000018;
  switch((int)(piVar3)) {
  case 0x0: ;
    piVar3 = (int *)FUN_00c42e20(param_1 + 0x30);
    if ((char)piVar3 == '\0') {
      if (param_1[0x407] != 0) {
        return (uint)piVar3 & 0xffffff00;
      }
    }
    else {
      *in_stack_00000018 = 1;
      uVar8 = FUN_00c12190(param_1,(int *)0x374361a);
      in_stack_00000018[1] = uVar8;
      *(undefined1 *)((int)param_1 + 0x131) = 1;
      *(undefined1 *)((int)param_1 + 0x12f) = 0;
      iVar4 = FUN_00b3d300();
      piVar5 = (int *)FUN_00b1fdb0(iVar4);
      piVar3 = (int *)0x0;
      if ((piVar5 != (int *)0x0) && (piVar3 = (int *)FUN_00c0ee70((int)piVar5), piVar3 == param_1))
      {
        uVar10 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
    }
    break;
  case 0x1: ;
    piVar3 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar3 != '\0') {
      *in_stack_00000018 = 2;
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
    break;
  case 0x2: ;
    uVar8 = param_1[0x2d6];
    param_1[0x2d6] = uVar8 | 0x10000;
    if ((uVar8 & 0x10000) == 0) {
      puVar11 = (uint *)(param_1 + 0x401);
      pvVar7 = (void *)FUN_00401090();
      pvVar7 = FUN_004df550(pvVar7,puVar11);
      if (pvVar7 != (void *)0x0) {
        FUN_00c222f0(param_1,(int)pvVar7);
        FUN_00c21090(param_1);
        param_1[0x2d6] = param_1[0x2d6] & 0xffffff7f;
        pvVar7 = (void *)FUN_00c04590((int)param_1);
        iVar4 = *(int *)((int)pvVar7 + 0xf0);
        uVar10 = *(undefined4 *)((int)pvVar7 + 0x88);
        this_00 = (void *)FUN_00401090();
        iVar4 = FUN_004e0050(this_00,uVar10,iVar4);
        if (iVar4 != 0) {
          param_1[0x2e2] = *(int *)(iVar4 + 0x330);
          FUN_00c0c180(param_1,iVar4);
          FUN_00c6e200(pvVar7,iVar4,'\x01');
        }
      }
    }
    fVar9 = (float10)(**(code **)(*param_1 + 0x80))((void *)(param_1), 0);
    in_stack_00000018[4] = (uint)(float)fVar9;
    (**(code **)(param_1[0x16a] + 0x2c))((void *)(param_1 + 0x16a), 0);
    *in_stack_00000018 = 3;
    uVar8 = FUN_00c12310(param_1,(int *)0x374361b);
    piVar5 = param_1 + 0x30;
    in_stack_00000018[1] = uVar8;
    piVar3 = piVar5;
    pvVar7 = (void *)FUN_00b3d310();
    FUN_00b45410(pvVar7,piVar3);
    iVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
    iVar6 = 0;
    uVar8 = 0x69793182;
    uVar10 = 0x2a8fb3f;
    pvVar7 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b23650(pvVar7,uVar10,uVar8,iVar6,iVar4);
    piVar3 = FUN_00b5f950(this,piVar3);
    if (*this != 0) {
      iVar4 = FUN_00ad7360((int *)this);
      piVar3 = (int *)0x0;
      if (iVar4 != 0) {
        *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xfffffdff;
        *(undefined1 *)(iVar4 + 0x71) = 1;
        *(undefined1 *)(iVar4 + 0x6f) = 0;
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
    }
    break;
  case 0x3: ;
    piVar3 = (int *)FUN_00401010();
    iVar4 = *piVar3;
    iVar6 = FUN_00c0bc00((int)param_1);
    piVar3 = (int *)(**(code **)(iVar4 + 0x3c))(iVar6);
    fVar1 = (float)in_stack_00000018[3];
    in_stack_00000018[3] = (uint)(fVar1 - in_stack_0000001c);
    if ((fVar1 - in_stack_0000001c < 0.0) && ((char)piVar3 == '\0')) {
      (**(code **)(param_1[0x30] + 0x40))((void *)(param_1 + 0x30), in_stack_00000018[4]);
      FUN_00c0bbe0(param_1);
      in_stack_00000018[4] = 0;
      param_1[0x2d6] = param_1[0x2d6] & 0xfffeffff;
      *in_stack_00000018 = 4;
      piVar3 = (int *)FUN_00c12310(param_1,(int *)0x374361c);
      in_stack_00000018[1] = (uint)piVar3;
    }
    break;
  case 0x4: ;
    piVar3 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar3 != '\0') {
      uVar8 = FUN_00c12190(param_1,(int *)0x37048ee);
      in_stack_00000018[1] = uVar8;
      *in_stack_00000018 = 5;
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
    break;
  case 0x5: ;
    piVar3 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar3 != '\0') {
      if (param_1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_1 + 0x30;
      }
      pvVar7 = (void *)FUN_00b3d310();
      FUN_00b453a0(pvVar7,piVar3);
      if (((int *)*this != (int *)0x0) &&
         (cVar2 = (**(code **)(*(int *)*this + 0x2c))((void *)(*this)), cVar2 == '\0')) {
        piVar3 = (int *)*this;
        pvVar7 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar7,piVar3);
        piVar3 = (int *)*this;
        if (piVar3 != (int *)0x0) {
          *this = 0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      *in_stack_00000018 = 6;
      iVar4 = FUN_00a68fb0(&DAT_01601760,3);
      in_stack_00000018[2] = (uint)(iVar4 + 0x37048f6);
      uVar8 = FUN_00c12190(param_1,(int *)(iVar4 + 0x37048f6));
      in_stack_00000018[1] = uVar8;
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
    break;
  case 0x6: ;
    piVar3 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar3 != '\0') {
      return (uint)piVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_00d7f790 @ 0x00d7f790 (SporeApp(V2).c:1521893) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
uint FUN_00d7f790_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xa0);
  bool bVar1;
  uint *puVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  void *pvVar8;
  undefined3 extraout_var;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  int *in_stack_00000018;
  int *piVar13;
  float *pfVar14;
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [4], 0x4c)
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define local_40 GHIDRA_FARR(undefined1, [20], 0x40)
#define auStack_2c GHIDRA_FARR(undefined1, [40], 0x2c)
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  pfVar14 = (float *)(in_stack_00000018 + 2);
  if (in_stack_00000018[2] == 0) return (uint)puVar2 & 0xffffff00;
  piVar9 = (int *)0x0;
  if (puVar2 != (uint *)0x0) {
    piVar9 = (int *)GetInterfaceFromStimulus((int)puVar2,0x1186577);
  }
  local_88 = ghidra_p2f((void *)(DAT_0169f03c));
  local_84 = (float)DAT_0169f040;
  local_80 = DAT_0169f044;
  if ((piVar9 == (int *)0x0) || (piVar9 == (int *)ghidra_f2p(*pfVar14))) {
    uVar6 = FUN_00c0c0e0((int)param_1);
    if (((char)uVar6 != '\0') &&
       (((puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x400,0),
         puVar2 != (uint *)0x0 && (piVar9 = FUN_00d99a10((int)puVar2), piVar9 != (int *)0x0)) &&
        (0.0 < (float)piVar9[0xe])))) {
      local_a0 = *pfVar14;
      fVar11 = (float)(**(code **)(*piVar9 + 8))((void *)(piVar9));
      if (local_a0 != fVar11) {
        piVar9 = (int *)(**(code **)(*piVar9 + 8))((void *)(piVar9));
        pfVar3 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        fStack_8c = *pfVar3;
        local_88 = pfVar3[1];
        local_84 = pfVar3[2];
        goto LAB_00d7f9e7;
      }
    }
    fVar10 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
    fStack_8c = (float)(fVar10 + (float10)50.0);
    pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x5c))((void *)((int)param_1 + 0xc0), auStack_4c);
    fVar11 = *pfVar3;
    local_80 = pfVar3[1];
    fStack_94 = pfVar3[2];
    fVar12 = 1.0 / SQRT(fStack_94 * fStack_94 + local_80 * local_80 + fVar11 * fVar11 + 1e-08);
    local_a0 = fVar12 * fVar11 * fStack_90;
    fStack_9c = fVar12 * local_80 * fStack_90;
    fStack_98 = fVar12 * fStack_94 * fStack_90;
    pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fStack_8c = *pfVar3 + local_a0;
    local_88 = pfVar3[1] + fStack_9c;
    local_84 = pfVar3[2] + fStack_98;
  }
  else {
    pfVar3 = (float *)(**(code **)(*piVar9 + 0x6c))((void *)(piVar9), local_40);
    local_a0 = (*pfVar3 + pfVar3[3]) * 0.5;
    fStack_9c = (pfVar3[4] + pfVar3[1]) * 0.5;
    fStack_98 = (pfVar3[5] + pfVar3[2]) * 0.5;
    fStack_8c = local_a0;
    local_88 = fStack_9c;
    local_84 = fStack_98;
  }
LAB_00d7f9e7: ;
  iVar5 = *in_stack_00000018;
  if (iVar5 == 0) {
    puVar2 = (uint *)0x0;
    if (*(char *)((int)param_1 + 0x137) != '\0') {
      pfVar7 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      local_a0 = *pfVar7;
      fStack_9c = pfVar7[1];
      pfVar14 = &fStack_8c;
      pfVar3 = &fStack_70;
      fStack_98 = pfVar7[2];
      pvVar8 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar8,pfVar3,pfVar14);
      fStack_64 = fStack_70 - local_a0;
      fStack_60 = fStack_6c - fStack_9c;
      fStack_5c = fStack_68 - fStack_98;
      FUN_00449c20(&fStack_7c,&fStack_64);
      local_a0 = fStack_7c + local_a0;
      fStack_9c = fStack_78 + fStack_9c;
      fStack_98 = fStack_74 + fStack_98;
      puVar2 = (uint *)FUN_00c1c5c0(param_1,2,&local_a0,&fStack_7c,0x3f800000,0x40000000);
      *in_stack_00000018 = 1;
    }
  }
  else if (iVar5 == 1) {
    puVar2 = (uint *)FUN_00c42e20((int *)((int)param_1 + 0xc0));
    if ((char)puVar2 != '\0') {
      iVar5 = FUN_00c14910(param_1,(int *)((-(uint)((char)in_stack_00000018[3] != '\0') & 0x1485642)
                                          + 0x3ab8894),&fStack_8c);
      *in_stack_00000018 = 2;
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
  }
  else {
    puVar2 = (uint *)(iVar5 + -2);
    if (puVar2 == (uint *)0x0) {
      uVar4 = FUN_00c14ef0(param_1,DAT_01590c2c,&local_80,
                           (-(uint)((char)in_stack_00000018[3] != '\0') & 0x1485642) + 0x3ab8894,0);
      if (((char)in_stack_00000018[1] == '\0') && ((char)uVar4 != '\0')) {
        piVar9 = (int *)FUN_00ad2670((int *)pfVar14);
        FUN_00f20ba0(piVar9);
        FUN_00c15d50(param_1,(int)*pfVar14,'\0');
        iVar5 = FUN_00d7cf90((int *)pfVar14);
        if (iVar5 != 0) {
          FUN_00ae6690((void *)(iVar5 + 0x10c),(int *)((int)param_1 + 0x5a8));
        }
        FUN_00b3d350();
        fVar10 = FUN_00b7e490();
        fStack_54 = (float)fVar10;
        fVar10 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0xd8))((void *)((int)param_1 + 0xc0));
        fStack_90 = 10.0;
        fStack_94 = (float)(fVar10 * (float10)0.05);
        pfVar3 = &fStack_90;
        if ((float10)10.0 <= fVar10 * (float10)0.05) {
          pfVar3 = &fStack_94;
        }
        fStack_94 = *pfVar3;
        uVar6 = FUN_00c0c0e0((int)param_1);
        if ((char)uVar6 == '\0') {
          iVar5 = FUN_00b3d310();
          if (*(int *)(iVar5 + 0x20) == 0) {
            fStack_90 = 30.0;
            if (fStack_94 <= 10.0) {
              fStack_94 = 10.0;
            }
            fStack_64 = fStack_94;
            if (30.0 <= fStack_94) {
              fStack_94 = 30.0;
              fStack_64 = 30.0;
            }
          }
        }
        else {
          fStack_90 = 20.0;
          pfVar3 = &fStack_90;
          if (fStack_94 <= 20.0) {
            pfVar3 = &fStack_94;
          }
          fStack_94 = *pfVar3;
        }
        pfVar3 = (float *)(**(code **)(*(int *)ghidra_f2p(*pfVar14) + 0x6c))((void *)ghidra_f2p((*pfVar14)), auStack_2c);
        fVar12 = fStack_90 - (*pfVar3 + pfVar3[3]) * 0.5;
        local_a0 = fStack_8c - (pfVar3[4] + pfVar3[1]) * 0.5;
        fStack_9c = local_88 - (pfVar3[5] + pfVar3[2]) * 0.5;
        fVar11 = 1.0 / (SQRT(fVar12 * fVar12 + local_a0 * local_a0 + fStack_9c * fStack_9c) +
                       1.5258789e-05);
        fVar12 = fVar11 * fVar12;
        local_a0 = local_a0 * fVar11;
        fStack_9c = fStack_9c * fVar11;
        FUN_00d20610((int)param_1 + 0xc0);
        fVar10 = FUN_0040ae50();
        fStack_94 = (float)(fVar10 + (float10)fStack_98);
        pfVar3 = (float *)(**(code **)(*(int *)ghidra_f2p(*pfVar14) + 0x6c))((void *)ghidra_f2p((*pfVar14)), auStack_48);
        fStack_70 = (*pfVar3 + pfVar3[3]) * 0.5;
        fStack_6c = (pfVar3[4] + pfVar3[1]) * 0.5;
        fStack_68 = (pfVar3[5] + pfVar3[2]) * 0.5;
        pfVar7 = FUN_00449c20(&fStack_50,&fStack_70);
        piVar9 = (int *)ghidra_f2p(*pfVar14);
        uVar6 = 1;
        pfVar3 = &fStack_7c;
        fStack_7c = local_a0 * fStack_90 + *pfVar7 * fVar12;
        fStack_78 = fStack_9c * fStack_90 + pfVar7[1] * fVar12;
        fStack_74 = fStack_98 * fStack_90 + pfVar7[2] * fVar12;
        pvVar8 = (void *)FUN_00b3d310();
        FUN_00b452f0(pvVar8,piVar9,pfVar3,uVar6);
        piVar13 = (int *)ghidra_f2p(*pfVar14);
        iVar5 = 0x3f000000;
        piVar9 = (int *)((int)param_1 + 0xc0);
        pvVar8 = (void *)FUN_00b3d310();
        FUN_00b4c600(pvVar8,piVar9,piVar13,iVar5);
        *(undefined1 *)(in_stack_00000018 + 1) = 1;
      }
      else if (((int *)ghidra_f2p(*pfVar14) != (int *)0x0) &&
              (iVar5 = (**(code **)(*(int *)ghidra_f2p(*pfVar14) + 0xb8))((void *)ghidra_f2p((*pfVar14)), 0x398420d), iVar5 != 0)) {
        FUN_00d7d4a0(iVar5,(int)param_1);
      }
      bVar1 = thunk_FUN_00c0e170(param_1,(-(uint)((char)in_stack_00000018[3] != '\0') & 0x1485642) +
                                         0x3ab8894);
      puVar2 = (uint *)CONCAT31(extraout_var,bVar1);
      if (bVar1) {
        return (uint)puVar2 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef local_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef local_88
#undef local_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_54
#undef fStack_50
#undef auStack_4c
#undef auStack_48
#undef local_40
#undef auStack_2c
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d7ff20 @ 0x00d7ff20
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary != (have 'float' and 'float *') @@ if (((*pfVar7 != DAT_0169f03c) || (pfVar7[1] != DAT_0169f040)) || (pfVar7[2] != DAT_0169f044)) */
undefined4 FUN_00d7ff20_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00d7ff20_ghidra");
  return (undefined4)0;
}
#if 0
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  float *pfVar7;
  void *this;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  float *pfVar12;
  uint *extraout_EAX;
  uint *puVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  ulonglong uVar19;
  uint *in_stack_00000018;
  float in_stack_00000020;
  float fStack_64;
  float fStack_60;
  int local_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  uint *local_44;
  float *pfStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar2 = (int *)FUN_00c0ee60((int)param_1);
  if ((piVar2 == (int *)0x0) ||
     ((puVar3 = (uint *)FUN_00c0ee70((int)param_1), puVar3 != (uint *)0x0 &&
      (piVar4 = FUN_00d99470((int *)puVar3), piVar4 == (int *)0x0)))) {
    return 0;
  }
  local_44 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x10,0);
  if (local_44 != (uint *)0x0) {
    *in_stack_00000018 = local_44[3];
  }
  uVar10 = *in_stack_00000018;
  if ((uVar10 == 0xffffffff) && (uVar10 = param_1[0x3a3], uVar10 == 0xffffffff)) {
    local_5c = 0;
  }
  else {
    local_5c = (**(code **)(*param_1 + 0xb4))(uVar10);
  }
  piVar4 = (int *)(**(code **)(*piVar2 + 8))();
  pfStack_40 = (float *)(**(code **)(*piVar4 + 0x2c))();
  piVar4 = param_1 + 0x30;
  pfVar5 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
  piVar6 = (int *)(**(code **)(*piVar2 + 8))();
  fVar14 = (float10)(**(code **)(*piVar6 + 0x74))();
  fStack_58 = (float)fVar14;
  fVar14 = (float10)(**(code **)(*piVar4 + 0x74))();
  fStack_60 = (float)fVar14;
  fStack_3c = (float)(fVar14 + (float10)fStack_58);
  fVar14 = FUN_00d38a30(0,(int)param_1);
  fStack_64 = (float)fVar14;
  if (local_5c == 0) {
    fStack_54 = 0.0;
    fStack_64 = 0.0;
    fStack_50 = 0.0;
  }
  else {
    fStack_48._1_3_ = (undefined3)((uint)fStack_64 >> 8);
    fStack_48 = (float)(CONCAT31(fStack_48._1_3_,(char)((uint)param_1[0x2d6] >> 9)) & 0xffffff01);
    fStack_54 = (*(float *)(local_5c + 0xf4) + *(float *)(local_5c + 0xa8)) * fStack_64;
    fStack_64 = *(float *)(local_5c + 0xa8) * fStack_64;
    fVar14 = FUN_004d3d70(local_5c,SUB41(fStack_48,0));
    fStack_50 = (float)fVar14;
  }
  pfVar12 = pfStack_40;
  fStack_48 = fStack_64 + fStack_3c;
  fStack_4c = fStack_48 + fStack_60;
  if (*in_stack_00000018 == 0xffffffff) {
    if (param_1[0x3a3] != -1) {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))();
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x2c))();
      pfVar12 = (float *)(**(code **)(*piVar4 + 0x2c))();
      fStack_c = *pfVar5 - *pfVar12;
      fStack_8 = pfVar5[1] - pfVar12[1];
      fStack_4 = pfVar5[2] - pfVar12[2];
      fVar15 = fStack_48;
      fVar16 = fStack_4c;
      pfVar12 = FUN_00436ce0(&fStack_18,&fStack_c);
      FUN_00c1c5c0(param_1,2,pfVar5,pfVar12,fVar15,fVar16);
      puVar13 = (uint *)0x0;
      if (puVar3 != (uint *)0x0) {
        pfVar12 = &DAT_0169f03c;
        pfVar5 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
        puVar13 = (uint *)FUN_0041dd30(pfVar5,pfVar12);
        if ((char)puVar13 != '\0') {
          pfVar5 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
          pfVar12 = FUN_00449c20(&fStack_c,pfVar5);
          pfVar5 = &fStack_18;
          pfVar12 = (float *)(**(code **)(*piVar4 + 0x5c))(pfVar5,pfVar12);
          fVar14 = FUN_00455cc0(pfVar12,pfVar5);
          puVar13 = extraout_EAX;
          if ((float10)0 < fVar14) {
            iVar9 = FUN_00c41ec0((int)piVar4);
            *(undefined4 *)(iVar9 + 0x5c) = 2;
            return CONCAT31((int3)((uint)iVar9 >> 8),1);
          }
        }
      }
      goto LAB_00d80a3a;
    }
    puVar13 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),2,0);
    if ((((local_44 != (uint *)0x0) &&
         (puVar13 = (uint *)FUN_00d999d0((int)puVar13), puVar13 != (uint *)0x0)) &&
        (puVar13 == puVar3)) ||
       (fVar15 = (float)in_stack_00000018[1],
       in_stack_00000018[1] = (uint)(fVar15 - in_stack_00000020), puVar13 = in_stack_00000018,
       fVar15 - in_stack_00000020 < 0.0)) goto LAB_00d806a4;
    bVar1 = thunk_FUN_00c0e170(param_1,0);
    if ((bVar1) && (param_1[0x3a3] == -1)) {
      uVar11 = FUN_00c42e20(piVar4);
      if ((char)uVar11 == '\0') {
        piVar2 = (int *)0x39e477b;
      }
      else {
        piVar2 = (int *)0x26ede51;
      }
      FUN_00c12190(param_1,piVar2);
    }
    pfVar12 = pfStack_40;
    fStack_18 = *pfStack_40 - *pfVar5;
    fVar15 = (float)in_stack_00000018[3] + fStack_3c;
    fStack_14 = pfStack_40[1] - pfVar5[1];
    fStack_10 = pfStack_40[2] - pfVar5[2];
    puVar3 = (uint *)SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
    puVar13 = in_stack_00000018;
    in_stack_00000018 = puVar3;
    if ((((float)puVar3 <= fVar15) ||
        (puVar13 = (uint *)FUN_00c41ec0((int)piVar4), puVar13[0x17] == 0)) &&
       (((float)in_stack_00000018 <= fVar15 + 1.0 ||
        (puVar13 = (uint *)FUN_00c41ec0((int)piVar4), puVar13[0x17] != 0)))) goto LAB_00d80a3a;
    fVar16 = 1.0 / (float)in_stack_00000018;
    fStack_c = fVar16 * fStack_18 + 1.5258789e-05;
    fStack_8 = fStack_14 * fVar16 + 1.5258789e-05;
    fStack_4 = fStack_10 * fVar16 + 1.5258789e-05;
    FUN_00c1c5c0(param_1,2,pfVar12,&fStack_c,fVar15,fVar15);
  }
  else {
    fVar14 = FUN_00d99a60(pfStack_40,fStack_58,pfVar5,fStack_60,'\x01');
    fStack_60 = (float)fVar14;
    fStack_30 = *pfVar12;
    fStack_2c = pfVar12[1];
    fStack_28 = pfVar12[2];
    if (puVar3 != (uint *)0x0) {
      fVar14 = FUN_00c0cfa0(param_1,2.8026e-45,'\0');
      fStack_3c = (float)fVar14;
      if (((float10)1.5258789e-05 < fVar14) &&
         (fVar14 = FUN_00d38a30(5,(int)param_1), (float10)fStack_60 <= fVar14)) {
        fStack_18 = *pfVar12 - *pfVar5;
        fStack_14 = pfVar12[1] - pfVar5[1];
        fStack_10 = pfVar12[2] - pfVar5[2];
        FUN_00449c20(&fStack_c,&fStack_18);
        fStack_38 = fStack_8 * fStack_3c;
        fStack_34 = fStack_4 * fStack_3c;
        fStack_3c = fStack_c * fStack_3c;
        pfVar7 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
        fStack_18 = *pfVar7 - fStack_3c;
        fStack_14 = pfVar7[1] - fStack_38;
        fStack_10 = pfVar7[2] - fStack_34;
        fStack_3c = SQRT(fStack_14 * fStack_14 + fStack_18 * fStack_18 + fStack_10 * fStack_10);
        if (0.0 < fStack_3c) {
          fStack_3c = fStack_60 / fStack_3c;
          pfVar7 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
          fStack_30 = *pfVar7 * fStack_3c + fStack_30;
          fStack_2c = pfVar7[1] * fStack_3c + fStack_2c;
          fStack_28 = pfVar7[2] * fStack_3c + fStack_28;
        }
      }
    }
    pfVar7 = &fStack_30;
    pfVar8 = &fStack_c;
    this = (void *)FUN_00b3d350();
    pfVar7 = (float *)FUN_00b81630(this,pfVar8,pfVar7);
    fStack_30 = *pfVar7;
    fStack_2c = pfVar7[1];
    fStack_18 = fStack_30 - *pfVar5;
    fStack_28 = pfVar7[2];
    fStack_14 = fStack_2c - pfVar5[1];
    fStack_10 = fStack_28 - pfVar5[2];
    fStack_3c = 1.0 / SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18 +
                           1e-08);
    fStack_24 = fStack_3c * fStack_18;
    fStack_20 = fStack_14 * fStack_3c;
    fStack_1c = fStack_10 * fStack_3c;
    FUN_00c1c5c0(param_1,2,&fStack_30,&fStack_24,fStack_48,fStack_4c);
    if (puVar3 != (uint *)0x0) {
      pfVar7 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
      if (((*pfVar7 != DAT_0169f03c) || (pfVar7[1] != DAT_0169f040)) || (pfVar7[2] != DAT_0169f044))
      {
        pfVar7 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
        pfVar7 = FUN_00449c20(&fStack_c,pfVar7);
        pfVar8 = (float *)(**(code **)(*piVar4 + 0x5c))(&fStack_18);
        if (0.0 < pfVar8[2] * pfVar7[2] + pfVar8[1] * pfVar7[1] + *pfVar8 * *pfVar7) {
          iVar9 = FUN_00c41ec0((int)piVar4);
          *(undefined4 *)(iVar9 + 0x5c) = 2;
        }
      }
    }
    fStack_3c = *pfVar5;
    fStack_18 = *pfVar12 - fStack_3c;
    fStack_10 = pfVar12[2] - pfVar5[2];
    fStack_14 = pfVar12[1] - pfVar5[1];
    fVar15 = 1.0 / SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18);
    fStack_14 = fStack_14 * fVar15;
    fStack_18 = fVar15 * fStack_18;
    fStack_10 = fStack_10 * fVar15;
    fStack_24 = fStack_18;
    fStack_20 = fStack_14;
    fStack_1c = fStack_10;
    fVar15 = 1.0 / SQRT(fStack_3c * fStack_3c + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]);
    fVar17 = pfVar5[1] * fVar15;
    fVar18 = pfVar5[2] * fVar15;
    fVar16 = fStack_3c * fVar15 * fStack_18 + fVar18 * fStack_10 + fVar17 * fStack_14;
    fStack_c = fStack_18 - fStack_3c * fVar15 * fVar16;
    fStack_8 = fStack_14 - fVar17 * fVar16;
    fStack_4 = fStack_10 - fVar18 * fVar16;
    if (((fStack_c != DAT_0169f03c) || (fStack_8 != DAT_0169f040)) || (fStack_4 != DAT_0169f044)) {
      pfVar5 = FUN_00436ce0(&fStack_18,&fStack_c);
      fStack_24 = *pfVar5;
      fStack_20 = pfVar5[1];
      fStack_1c = pfVar5[2];
    }
    puVar3 = in_stack_00000018;
    pfVar5 = &fStack_64;
    if (fStack_64 < (float)in_stack_00000018[3] || fStack_64 == (float)in_stack_00000018[3]) {
      pfVar5 = (float *)(in_stack_00000018 + 3);
    }
    in_stack_00000018[3] = (uint)*pfVar5;
    if (*(char *)((int)in_stack_00000018 + 9) != '\0') {
      uVar10 = FUN_00c14ef0(param_1,DAT_01590c30,&stack0x00000018,-1,0);
      if (((char)uVar10 != '\0') || (bVar1 = thunk_FUN_00c0e170(param_1,0x3a74a0b), bVar1)) {
        FUN_00c19940(param_1,'\x01');
      }
      bVar1 = thunk_FUN_00c0e170(param_1,0x3a74a0b);
      if (!bVar1) {
        uVar11 = FUN_00c12190(param_1,(int *)0x3a74a0b);
        return CONCAT31((int3)((uint)uVar11 >> 8),1);
      }
      *(undefined1 *)((int)in_stack_00000018 + 9) = 0;
      uVar11 = FUN_00c14750(param_1,'\0');
      return CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
    if (((fStack_60 <= fStack_54) && (fStack_50 <= fStack_60)) &&
       (pfVar5 = (float *)(**(code **)(*piVar4 + 0x5c))(&fStack_c),
       0.85 < pfVar5[2] * fStack_1c + pfVar5[1] * fStack_20 + *pfVar5 * fStack_24)) {
      SP_cSPCreatureBase_UpdateAttack(param_1,(int *)*puVar3);
      *puVar3 = 0xffffffff;
      if (local_44 != (uint *)0x0) {
        local_44[3] = 0xffffffff;
      }
      puVar13 = local_44;
      if (*(int *)(local_5c + 8) == 0x1d) {
LAB_00d806a4:
        return (uint)puVar13 & 0xffffff00;
      }
      goto LAB_00d80a3a;
    }
    if (((char)puVar3[2] != '\0') && ((float)param_1[0x2de] <= 0.0)) {
      uVar19 = FUN_00bc3190((int)(param_1 + 0x3f0));
      uVar10 = (uint)(uVar19 >> 0x20);
      fStack_38 = (float)(uVar10 & 0x80000000);
      fStack_3c = 0.0;
      if ((float10)_DAT_01687a34 <
          (-(float10)(longlong)(((ulonglong)uVar10 & 0x80000000) << 0x20) +
          (float10)(uVar19 & 0x7fffffffffffffff)) * (float10)0.001) {
        bVar1 = thunk_FUN_00c0e170(param_1,0x2481df9);
        if (!bVar1) {
          uVar11 = FUN_00c12190(param_1,(int *)0x2481df9);
          return CONCAT31((int3)((uint)uVar11 >> 8),1);
        }
        *(undefined1 *)(puVar3 + 2) = 0;
        uVar11 = FUN_00c14750(param_1,'\0');
        return CONCAT31((int3)((uint)uVar11 >> 8),1);
      }
    }
    uVar11 = FUN_00c42e20(piVar4);
    if ((char)uVar11 != '\0') {
      uVar11 = FUN_00c12190(param_1,(int *)0x26ede51);
      return CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
  }
  puVar13 = (uint *)FUN_00c12190(param_1,(int *)0x39e477b);
LAB_00d80a3a:
  return CONCAT31((int3)((uint)puVar13 >> 8),1);
#endif

// FUN_00d80a50 @ 0x00d80a50
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'float *' @@ fStack_40 = DAT_0169f03c; */
uint FUN_00d80a50_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00d80a50_ghidra");
  return (uint)0;
}
#if 0
  uint *this;
  uint *this_00;
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  void *pvVar9;
  int *piVar10;
  int *unaff_EBP;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  longlong lVar16;
  int *unaff_retaddr;
  uint *in_stack_00000014;
  uint *in_stack_00000018;
  float *pfVar17;
  char cVar18;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float afStack_1c [7];
  
  piVar3 = (int *)FUN_00c0ee60((int)param_1);
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x5c))(0x1186577);
  }
  this = in_stack_00000018 + 1;
  if (((in_stack_00000018[1] == 0) && (in_stack_00000018[3] == 0)) &&
     ((uVar4 == 0 || (*(char *)(uVar4 + 0x75) == '\0')))) {
    return uVar4 & 0xffffff00;
  }
  piVar3 = (int *)in_stack_00000018[3];
  this_00 = in_stack_00000018 + 3;
  if ((piVar3 != (int *)0x0) &&
     ((piVar3[0x5b] == 6 || (uVar4 = (**(code **)(*piVar3 + 0x2c))(), (char)uVar4 != '\0'))))
  goto LAB_00d81207;
  uVar1 = *this;
  if (uVar1 != 0) {
    lVar16 = __allshl((byte)in_stack_00000018[2],0);
    uVar4 = 0;
    if (((uint)lVar16 & *(uint *)(uVar1 + 0x48)) == 0 &&
        ((uint)((ulonglong)lVar16 >> 0x20) & *(uint *)(uVar1 + 0x4c)) == 0) goto LAB_00d81207;
  }
  puVar5 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x20,0);
  if (puVar5 != (uint *)0x0) {
    if (((int *)puVar5[0xb] == (int *)0x0) ||
       (piVar3 = (int *)(**(code **)(*(int *)puVar5[0xb] + 0xc))(0x2c9cc8e), piVar3 == (int *)0x0))
    {
      if (((int *)puVar5[0xb] == (int *)0x0) ||
         (piVar3 = (int *)(**(code **)(*(int *)puVar5[0xb] + 0xc))(0x581147f), piVar3 == (int *)0x0)
         ) goto LAB_00d80b7f;
      if (((int *)*this != piVar3) || (in_stack_00000018[2] != puVar5[4])) {
        FUN_00b5f950(this,piVar3);
        in_stack_00000018[2] = puVar5[4];
      }
    }
    else if ((int *)*this_00 != piVar3) {
      FUN_00b5f950(this_00,piVar3);
    }
    (**(code **)(*param_1 + 0x84))(0,0,0);
  }
LAB_00d80b7f:
  iVar6 = (**(code **)(*param_1 + 0xb4))(*in_stack_00000018);
  fStack_48 = 0.01;
  fStack_40 = DAT_0169f03c;
  uVar4 = *this_00;
  fStack_3c = DAT_0169f040;
  fStack_50 = 0.0;
  fStack_44 = 0.0;
  fStack_38 = DAT_0169f044;
  local_54 = 0.0;
  if (uVar4 == 0) {
    if ((void *)*unaff_retaddr == (void *)0x0) {
      fVar11 = FUN_00d38a30(0,(int)param_1);
      fVar12 = FUN_00d99ac0(param_1 + 0x30,unaff_EBP,*(int *)(iVar6 + 0xc) != 1);
      fStack_50 = (*(float *)(iVar6 + 0xf4) + *(float *)(iVar6 + 0xa8)) * (float)fVar11;
      fVar11 = FUN_004d3d70(iVar6,(byte)((uint)param_1[0x2d6] >> 9) & 1);
      fStack_44 = (float)fVar11;
      pfVar7 = (float *)(**(code **)(*unaff_EBP + 0x2c))();
      fStack_40 = *pfVar7;
      fStack_3c = pfVar7[1];
      fStack_38 = pfVar7[2];
      fVar11 = (float10)(**(code **)(*unaff_EBP + 0x74))();
      local_54 = (float)fVar11;
      pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
      fStack_28 = *pfVar7 - fStack_40;
      fStack_24 = pfVar7[1] - fStack_3c;
      fStack_20 = pfVar7[2] - fStack_38;
      pfVar7 = FUN_00449c20(afStack_1c,&fStack_28);
      fStack_34 = *pfVar7;
      fStack_30 = pfVar7[1];
      fStack_2c = pfVar7[2];
      goto LAB_00d80fb2;
    }
    FUN_00b02b90((void *)*unaff_retaddr,&fStack_40,in_stack_00000018[2]);
    pfVar7 = &fStack_40;
    pfVar17 = &fStack_28;
    pvVar9 = (void *)FUN_00b3d350();
    pfVar7 = (float *)FUN_00b815a0(pvVar9,pfVar17,pfVar7);
    fStack_40 = *pfVar7;
    fStack_3c = pfVar7[1];
    fStack_38 = pfVar7[2];
    cVar18 = '\x01';
    local_54 = 0.45;
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))();
    fVar13 = (float)fVar11;
    pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
    fVar11 = FUN_00d99a60(&fStack_40,0.45,pfVar7,fVar13,cVar18);
    fStack_4c = (float)fVar11;
    iVar2 = *unaff_retaddr;
    fStack_28 = fStack_40 - *(float *)(iVar2 + 0x10);
    fStack_24 = fStack_3c - *(float *)(iVar2 + 0x14);
    fStack_20 = fStack_38 - *(float *)(iVar2 + 0x18);
    pfVar7 = FUN_00449c20(afStack_1c,&fStack_28);
    fStack_34 = *pfVar7;
    fStack_30 = pfVar7[1];
    fStack_2c = pfVar7[2];
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))();
    fVar15 = fStack_3c - *(float *)(iVar2 + 0x14);
    fStack_48 = (float)(fVar11 * (float10)0.25);
    fVar13 = fStack_38 - *(float *)(iVar2 + 0x18);
    fVar14 = fStack_40 - *(float *)(iVar2 + 0x10);
    fStack_50 = *(float *)(in_stack_00000014[1] + 0x6c);
    fVar13 = fVar13 * fVar13 + fVar15 * fVar15 + fVar14 * fVar14;
    in_stack_00000018 = in_stack_00000014;
    if (fStack_50 * fStack_50 <= fVar13) {
      fStack_50 = 0.0;
    }
    else {
      fStack_50 = fStack_50 - SQRT(fVar13);
    }
  }
  else {
    if (*(int *)(uVar4 + 0x16c) != 0) {
      pfVar7 = (float *)(**(code **)(*(int *)(uVar4 + 0x34) + 0x6c))(afStack_1c);
      fStack_3c = (pfVar7[5] + pfVar7[2]) * 0.5;
      fStack_44 = (*pfVar7 + pfVar7[3]) * 0.5;
      fStack_40 = (pfVar7[4] + pfVar7[1]) * 0.5;
      fStack_38 = fStack_44;
      fStack_34 = fStack_40;
      fStack_30 = fStack_3c;
      fVar11 = (float10)(**(code **)(*(int *)(*this_00 + 0x34) + 0x74))();
      local_54 = (float)fVar11;
    }
    cVar18 = '\x01';
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))();
    fVar13 = (float)fVar11;
    pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
    fVar12 = FUN_00d99a60(&fStack_40,local_54,pfVar7,fVar13,cVar18);
    pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
    fStack_2c = pfVar7[2] - fStack_38;
    fStack_30 = pfVar7[1] - fStack_3c;
    fStack_34 = *pfVar7 - fStack_40;
    fVar13 = 1.0 / SQRT(fStack_34 * fStack_34 + fStack_30 * fStack_30 + fStack_2c * fStack_2c +
                        1e-08);
    fStack_34 = fVar13 * fStack_34;
    fStack_30 = fStack_30 * fVar13;
    fStack_2c = fStack_2c * fVar13;
    fStack_28 = fStack_34;
    fStack_24 = fStack_30;
    fStack_20 = fStack_2c;
LAB_00d80fb2:
    fStack_4c = (float)fVar12;
  }
  piVar3 = param_1 + 0x30;
  if (in_stack_00000018[1] == 0) {
    if ((fStack_50 + 0.01 < fStack_4c) || (fStack_4c < fStack_44 - 0.01)) goto LAB_00d80fe4;
  }
  else if (((char)in_stack_00000018[4] == '\0') ||
          (uVar8 = FUN_00c42e20(piVar3), (char)uVar8 == '\0')) {
LAB_00d80fe4:
    fVar11 = (float10)(**(code **)(*piVar3 + 0x74))();
    fVar13 = (float)(fVar11 + (float10)local_54 + (float10)fStack_50);
    iVar6 = FUN_00b3d350();
    if (iVar6 != 0) {
      pfVar7 = &fStack_40;
      pfVar17 = afStack_1c;
      fStack_40 = fStack_34 * fVar13 + fStack_40;
      fStack_3c = fStack_30 * fVar13 + fStack_3c;
      fStack_38 = fStack_2c * fVar13 + fStack_38;
      pvVar9 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b81630(pvVar9,pfVar17,pfVar7);
      fStack_40 = *pfVar7;
      fStack_3c = pfVar7[1];
      fStack_38 = pfVar7[2];
    }
    fStack_28 = -fStack_34;
    fStack_24 = -fStack_30;
    fStack_20 = -fStack_2c;
    FUN_00c1c5c0(param_1,2,&fStack_40,&fStack_28,fStack_48,fStack_48 + 0.1);
    *(undefined1 *)(in_stack_00000018 + 4) = 1;
    if (in_stack_00000018[1] != 0) {
      iVar6 = FUN_00c41ec0((int)piVar3);
      *(undefined4 *)(iVar6 + 100) = 0x3f63d70a;
    }
    piVar10 = (int *)FUN_00c0ee60((int)param_1);
    pfVar7 = (float *)0x0;
    if (piVar10 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar10 + 0x5c))(0x116dd1b);
      pfVar7 = (float *)0x0;
      if ((iVar6 != 0) &&
         (pfVar7 = (float *)FUN_00d20610(iVar6),
         0.01 < *pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2])) {
        pfVar7 = (float *)FUN_00c41ec0((int)piVar3);
        pfVar7[0x1c] = (float)((uint)pfVar7[0x1c] | 1);
      }
    }
    return CONCAT31((int3)((uint)pfVar7 >> 8),1);
  }
  (**(code **)(*piVar3 + 0xec))();
  piVar3 = (int *)in_stack_00000018[3];
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)in_stack_00000018[1];
    if (piVar3 != (int *)0x0) {
      uVar4 = in_stack_00000018[2];
      goto LAB_00d811cb;
    }
    if (*(int *)(iVar6 + 0xc) == 1) {
      FUN_00c03c20(param_1,*in_stack_00000018);
    }
  }
  else {
    uVar4 = 0;
LAB_00d811cb:
    FUN_00c03190(param_1,1,0,0x7f7fffff,uVar4,0,piVar3,'\0');
  }
  uVar4 = FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x100000,0);
LAB_00d81207:
  return uVar4 & 0xffffff00;
#endif

// FUN_00d81220 @ 0x00d81220 (SporeApp(V2).c:1522694) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00d81220_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  uint in_EAX;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int *in_stack_00000018;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = (int *)in_stack_00000018[1];
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xa9) != '\0')) {
    in_EAX = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    if ((char)in_EAX == '\0') {
      iVar2 = *in_stack_00000018;
      if (iVar2 == 0) {
        pfVar3 = (float *)(**(code **)(*(int *)(in_stack_00000018[1] + 0x34) + 0x2c))((void *)(in_stack_00000018[1] + 0x34));
        pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
        fStack_18 = *pfVar3 - *pfVar4;
        fStack_14 = pfVar3[1] - pfVar4[1];
        fStack_10 = pfVar3[2] - pfVar4[2];
        FUN_00449c20(afStack_c,&fStack_18);
        FUN_00c1c5c0(param_1,2,pfVar3,afStack_c,in_stack_00000018[4],0x40000000);
        iVar2 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
        if ((char)iVar2 != '\0') {
          *in_stack_00000018 = 1;
        }
      }
      else if (iVar2 == 1) {
        if (in_stack_00000018[2] == 0) {
          iVar2 = FUN_00c12190(param_1,(int *)in_stack_00000018[3]);
          in_stack_00000018[2] = iVar2;
          return CONCAT31((int3)((uint)iVar2 >> 8),1);
        }
        iVar2 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
        if ((char)iVar2 != '\0') {
          *in_stack_00000018 = 2;
          return CONCAT31((int3)((uint)iVar2 >> 8),1);
        }
      }
      else {
        iVar2 = iVar2 + -2;
        in_EAX = 0;
        if (iVar2 == 0) return in_EAX & 0xffffff00;
      }
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d81340 @ 0x00d81340 (SporeApp(V2).c:1522752) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d81340_ghidra(void *param_1)
{
  float fVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint3 extraout_var;
  undefined4 *in_stack_00000018;
  float in_stack_00000020;
  
  puVar4 = (uint *)*in_stack_00000018;
  switch((int)(puVar4)) {
  case 0x0: ;
    if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) == 0) {
      (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xec))((void *)((int)param_1 + 0xc0));
    }
    FUN_00c12310(param_1,(int *)0x265d18b);
    puVar4 = (uint *)FUN_00c12190(param_1,(int *)0x265d18c);
    if (*(char *)(in_stack_00000018 + 7) != '\0') {
      piVar3 = FUN_00c14f70(param_1,(int *)in_stack_00000018[1],in_stack_00000018[3]);
      puVar4 = (uint *)FUN_00b5f950(in_stack_00000018 + 4,piVar3);
    }
    *in_stack_00000018 = 1;
    break;
  case 0x1: ;
    puVar4 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
    if ((puVar4 == (uint *)0x0) &&
       (fVar1 = (float)in_stack_00000018[8], in_stack_00000018[8] = fVar1 - in_stack_00000020,
       fVar1 - in_stack_00000020 < 0.0)) {
      *in_stack_00000018 = 2;
      return 1;
    }
    break;
  case 0x2: ;
    if (in_stack_00000018[4] != 0) {
      FUN_00c15150(param_1,in_stack_00000018[3],'\0');
      piVar3 = (int *)in_stack_00000018[4];
      if (piVar3 != (int *)0x0) {
        in_stack_00000018[4] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uVar5 = FUN_00c12190(param_1,(int *)0x265d18d);
    *in_stack_00000018 = 3;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 0x3: ;
    bVar2 = thunk_FUN_00c0e170(param_1,0);
    puVar4 = (uint *)CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      return (uint)extraout_var << 8;
    }
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_00d81940 @ 0x00d81940 (SporeApp(V2).c:1522811) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d81940_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  char cVar1;
  int iVar2;
  void *this;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  float10 fVar6;
  undefined4 *in_stack_00000018;
  float fVar7;
  float fVar8;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00c04590((int)param_1);
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  this = (void *)FUN_00b3d350();
  fVar8 = 10.0;
  fVar7 = 3.0;
  pfVar3 = (float *)FUN_00c6bdc0(iVar2);
  FUN_00b81780(this,&local_24,pfVar3,fVar7,fVar8);
  local_3c = local_24;
  local_38 = local_20;
  local_34 = local_1c;
  FUN_00b8bb70(this,&local_24,20.0,&local_3c);
  pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_28 = local_34 - pfVar3[2];
  fStack_2c = local_38 - pfVar3[1];
  fStack_30 = local_3c - *pfVar3;
  fVar7 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
  fStack_30 = fVar7 * fStack_30;
  fStack_2c = fStack_2c * fVar7;
  fStack_28 = fStack_28 * fVar7;
  fVar6 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
  fVar7 = (float)fVar6;
  fStack_18 = fStack_30 * fVar7 + local_3c;
  fStack_14 = fStack_2c * fVar7 + local_38;
  fStack_10 = fStack_28 * fVar7 + local_34;
  pfVar3 = (float *)FUN_00b81630(this,afStack_c,&fStack_18);
  in_stack_00000018[2] = *pfVar3;
  in_stack_00000018[3] = pfVar3[1];
  in_stack_00000018[4] = pfVar3[2];
  pfVar5 = (float *)(in_stack_00000018 + 5);
  *pfVar5 = *pfVar3;
  in_stack_00000018[6] = pfVar3[1];
  in_stack_00000018[7] = pfVar3[2];
  FUN_00b88770(this,(float *)(in_stack_00000018 + 2),10.0,pfVar5,1.0,0,5);
  FUN_00c1c1d0(param_1,2,pfVar5,0x3f800000,0x40000000);
  cVar1 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xf8))((void *)((int)param_1 + 0xc0));
  uVar4 = FUN_00c14750(param_1,cVar1 == '\0');
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d82040 @ 0x00d82040 (SporeApp(V2).c:1523030) [ci_lift, code_label, frame]
int * FUN_00d82040_ghidra(uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  extern uint LAB_00d7b290();
  float fVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  uint *puVar6;
  float10 fVar7;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 uVar11;
  float fVar12;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar8 = param_1;
  if (param_1 == 0) {
    return (int *)0x0;
  }
  iVar2 = FUN_00c04590(param_1);
  uVar3 = FUN_00c6ac40(iVar2);
  if ((char)uVar3 != '\0') {
    uVar8 = *(uint *)(iVar2 + 0x110);
    iVar9 = 0x18eb45e;
    iVar2 = 0x4472a59;
    pvVar4 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bcb0b0(pvVar4,iVar2,uVar8,iVar9);
    return piVar5;
  }
  if (0 < *(int *)(iVar2 + 0x10c)) {
    puVar10 = &LAB_00d7b290;
    iVar2 = 0x4472a59;
    uVar3 = uVar8;
    pvVar4 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bca620(pvVar4,iVar2,puVar10,uVar3);
    if (piVar5 != (int *)0x0) {
      return piVar5;
    }
  }
  if (param_2 == '\0') {
    puVar10 = &LAB_00d7b290;
    iVar2 = 0x439e33e;
    uVar3 = uVar8;
    pvVar4 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bca620(pvVar4,iVar2,puVar10,uVar3);
    if (piVar5 == (int *)0x0) {
      iVar2 = FUN_00c04590(uVar8);
      iVar2 = *(int *)(iVar2 + 0xf0);
      iVar9 = FUN_00c04590(uVar8);
      uVar11 = *(undefined4 *)(iVar9 + 0x88);
      pvVar4 = (void *)FUN_00401090();
      iVar2 = FUN_004e0050(pvVar4,uVar11,iVar2);
      if ((iVar2 == 0) && (iVar2 = FUN_00c0c1a0(uVar8), iVar2 == 0)) {
        fVar12 = 10.0;
        fVar1 = 5.0;
      }
      else {
        fVar12 = *(float *)(iVar2 + 0x398);
        fVar1 = *(float *)(iVar2 + 0x394);
      }
      fVar7 = (float10)FUN_00572a10(fVar1,fVar12);
      param_1 = (uint)ROUND((float)fVar7);
      local_4 = 1;
      puVar6 = &param_1;
      if (param_1 < 2) {
        puVar6 = &local_4;
      }
      uVar8 = *puVar6;
      iVar9 = 0x18eb45e;
      iVar2 = 0x439e33e;
      pvVar4 = (void *)FUN_00bc9b00();
      piVar5 = FUN_00bcb0b0(pvVar4,iVar2,uVar8,iVar9);
      return piVar5;
    }
    return piVar5;
  }
  return (int *)0x0;
}
#undef local_4

// FUN_00d821a0 @ 0x00d821a0 (SporeApp(V2).c:1523113) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
void FUN_00d821a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  int *in_stack_0000001c;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  int iVar12;
  char cVar13;
  float fVar14;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
  piVar4 = (int *)*in_stack_0000001c;
  if (piVar4 == (int *)0x0) {
    iVar2 = FUN_00c04590((int)param_1);
    uVar10 = in_stack_0000001c[7];
    cVar13 = '\0';
    pvVar3 = (void *)FUN_00b3d4e0();
    piVar4 = FUN_00bc7610(pvVar3,uVar10,cVar13);
    puVar7 = (undefined4 *)(in_stack_0000001c[6] * 0x7b4 + *piVar4);
    pfVar5 = (float *)FUN_00c6acc0(iVar2);
    fStack_34 = *pfVar5;
    fStack_30 = pfVar5[1];
    fStack_2c = pfVar5[2];
    uStack_28 = DAT_0169f03c;
    uStack_24 = DAT_0169f040;
    uStack_20 = DAT_0169f044;
    if (*(int *)(iVar2 + 0x160) == 0) {
      pfVar5 = &fStack_34;
      pfVar9 = afStack_10;
      pvVar3 = (void *)FUN_00b3d350();
      FUN_00b7f190(pvVar3,pfVar9,pfVar5);
      puVar6 = (undefined4 *)FUN_0059aed0(afStack_1c,(float *)&DAT_0169f0e0,afStack_10);
      uStack_28 = *puVar6;
      iVar2 = param_1[0x30];
      uStack_24 = puVar6[1];
      uStack_20 = puVar6[2];
    }
    else {
      puVar6 = (undefined4 *)
               (**(code **)(*(int *)(*(int *)(iVar2 + 0x160) + 0x34) + 0x5c))((void *)(*(int *)(iVar2 + 0x160) + 0x34), afStack_1c);
      uStack_28 = *puVar6;
      uStack_24 = puVar6[1];
      uStack_20 = puVar6[2];
      iVar2 = *(int *)(*(int *)(iVar2 + 0x160) + 0x34);
    }
    fVar8 = (float10)(**(code **)(iVar2 + 0x74))();
    fVar11 = (float)fVar8;
    fVar8 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
    pfVar5 = &fStack_34;
    pfVar9 = afStack_1c;
    fVar14 = (float)(fVar8 * (float10)(int)puVar7[1] + (float10)fVar11);
    pvVar3 = (void *)FUN_00b3d350();
    pfVar5 = (float *)FUN_00b81780(pvVar3,pfVar9,pfVar5,fVar11,fVar14);
    fStack_34 = *pfVar5;
    fStack_30 = pfVar5[1];
    fStack_2c = pfVar5[2];
    uVar10 = puVar7[1];
    iVar12 = 0x18eb45e;
    iVar2 = 0x564c368;
    pvVar3 = (void *)FUN_00bc9b00();
    piVar4 = FUN_00bcb0b0(pvVar3,iVar2,uVar10,iVar12);
    piVar1 = piVar4 + 0x69;
    if (piVar1 != (int *)0x0) {
      *piVar1 = -1;
    }
    puVar6 = &uStack_28;
    pfVar5 = &fStack_34;
    pvVar3 = (void *)FUN_00b3d4e0();
    iVar2 = FUN_00bc65f0(pvVar3,puVar7,pfVar5,puVar6);
    *piVar1 = iVar2;
    piVar4[0x6a] = 0x41a00000;
  }
  FUN_00bcb480((void *)param_1[0x2d3],piVar4,(int)param_1,0,0);
  piVar4 = (int *)piVar4[0x69];
  cVar13 = '\0';
  pvVar3 = (void *)FUN_00b3d4e0();
  FUN_00bc4900(pvVar3,piVar4,param_1,cVar13);
  return;
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef afStack_1c
#undef afStack_10
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d824a0 @ 0x00d824a0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary * (have 'undefined *' {aka 'unsigned char *'} and 'double') @@ fStack_44 = DAT_01582e04 * 2.0; */
undefined4 FUN_00d824a0_ghidra(float *param_1)
{
  ghidra_unimplemented("FUN_00d824a0_ghidra");
  return (undefined4)0;
}
#if 0
  bool bVar1;
  char *pcVar2;
  char cVar3;
  undefined *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  void *pvVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  float *pfVar15;
  int *piVar16;
  bool bVar17;
  float10 fVar18;
  float fVar19;
  char *in_stack_00000018;
  float in_stack_00000020;
  float local_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  pcVar2 = in_stack_00000018;
  puVar4 = (undefined *)FUN_00b5b800();
  bVar17 = puVar4 == &DAT_01654c10;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  if (param_1 == (float *)0x0) {
    pfVar7 = (float *)0x0;
  }
  else {
    pfVar7 = param_1 + 0x30;
  }
  if (iVar5 == 0) {
    piVar16 = (int *)0x0;
  }
  else {
    piVar16 = (int *)(iVar5 + 0xc0);
  }
  fVar18 = FUN_00d99ac0(piVar16,(int *)pfVar7,'\x01');
  fVar19 = (float)fVar18;
  piVar16 = (int *)(iVar5 + 0xc0);
  pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))();
  fStack_44 = DAT_01582e04 * 2.0;
  pfVar7 = &DAT_01582e0c;
  if (DAT_01582e04 * 2.0 <= DAT_01582e0c) {
    pfVar7 = &fStack_44;
  }
  fStack_44 = *pfVar7 + 1.0;
  pfVar7 = (float *)FUN_00d20610((int)piVar16);
  if ((*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2] <= 0.1) ||
     (((*in_stack_00000018 == '\0' &&
       (pfVar7 = (float *)(**(code **)(*piVar16 + 0x2c))(),
       (pfVar7[2] - *(float *)(in_stack_00000018 + 0x14)) *
       (pfVar7[2] - *(float *)(in_stack_00000018 + 0x14)) +
       (*pfVar7 - *(float *)(in_stack_00000018 + 0xc)) *
       (*pfVar7 - *(float *)(in_stack_00000018 + 0xc)) +
       (pfVar7[1] - *(float *)(in_stack_00000018 + 0x10)) *
       (pfVar7[1] - *(float *)(in_stack_00000018 + 0x10)) <= 3.0)) && (fVar19 < DAT_01582e04)))) {
    if (((*in_stack_00000018 != '\0') || (fStack_44 < fVar19)) ||
       ((*(int **)(in_stack_00000018 + 8) != (int *)0x0 &&
        ((float *)**(int **)(in_stack_00000018 + 8) != param_1)))) {
      *in_stack_00000018 = '\0';
      puVar14 = (undefined4 *)(**(code **)(*piVar16 + 0x2c))();
      *(undefined4 *)(in_stack_00000018 + 0xc) = *puVar14;
      *(undefined4 *)(in_stack_00000018 + 0x10) = puVar14[1];
      *(undefined4 *)(in_stack_00000018 + 0x14) = puVar14[2];
      cVar3 = (**(code **)((int)param_1[0x30] + 0xf8))();
      FUN_00c14750(param_1,cVar3 == '\0');
      in_stack_00000018[4] = '\0';
      in_stack_00000018[5] = '\0';
      in_stack_00000018[6] = '\0';
      in_stack_00000018[7] = '\0';
      in_stack_00000018[0x18] = '\0';
      in_stack_00000018[0x19] = '\0';
      in_stack_00000018[0x1a] = '\0';
      in_stack_00000018[0x1b] = '\0';
      in_stack_00000018 = (char *)0x2;
      if (DAT_01582e04 <= fVar19) {
        in_stack_00000018 = (char *)0x3;
      }
      pfVar7 = param_1;
      piVar10 = FUN_00d539d0();
      piVar10 = FUN_00d53b50(piVar10,pfVar7);
      *(int **)(pcVar2 + 8) = piVar10;
      if (piVar10 == (int *)0x0) {
        fVar18 = (float10)(**(code **)((int)param_1[0x30] + 0x74))();
        fStack_44 = (float)fVar18;
        fVar18 = (float10)(**(code **)(*piVar16 + 0x74))();
        fVar8 = (float)(fVar18 + (float10)fStack_44 + fVar18 + (float10)fStack_44);
        pfVar15 = (float *)(**(code **)(*piVar16 + 0x5c))(&fStack_1c);
        fVar19 = *pfVar15;
        cVar3 = '\0';
        pfVar7 = &fStack_28;
        fStack_44 = 1.0 / SQRT(fVar19 * fVar19 + pfVar15[1] * pfVar15[1] + pfVar15[2] * pfVar15[2] +
                               1e-08);
        fStack_10 = *pfVar6 + fVar8 * fVar19 * fStack_44;
        fStack_c = pfVar6[1] + pfVar15[1] * fStack_44 * fVar8;
        pfVar9 = &fStack_10;
        fStack_8 = pfVar6[2] + pfVar15[2] * fStack_44 * fVar8;
        pvVar12 = (void *)FUN_00b3d350();
        pfVar7 = FUN_00b82b40(pvVar12,pfVar7,pfVar9,cVar3);
        fStack_40 = *pfVar7;
        fStack_3c = pfVar7[1];
        fStack_38 = pfVar7[2];
      }
      if ((bVar17) && ((*(uint *)(iVar5 + 0x110) & 0x1000) == 0)) {
        fStack_44 = SQRT(*pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
        pfVar7 = pfVar6;
        iVar11 = FUN_00b3d350();
        fVar18 = FUN_00b7ef70(iVar11,pfVar7);
        if (fVar18 < (float10)fStack_44) {
          fStack_8 = fStack_38 - pfVar6[2];
          fStack_c = fStack_3c - pfVar6[1];
          fStack_10 = fStack_40 - *pfVar6;
          fStack_44 = 1.0 / SQRT(fStack_10 * fStack_10 + fStack_c * fStack_c + fStack_8 * fStack_8 +
                                 1e-08);
          fStack_10 = fStack_44 * fStack_10;
          fStack_c = fStack_c * fStack_44;
          fStack_8 = fStack_8 * fStack_44;
          fVar18 = (float10)(**(code **)((int)param_1[0x30] + 0x74))();
          fStack_44 = (float)fVar18;
          fVar18 = (float10)(**(code **)(*piVar16 + 0x74))();
          fStack_44 = (float)(fVar18 + (float10)fStack_44);
          fStack_40 = *pfVar6 + fStack_44 * fStack_10;
          fStack_3c = pfVar6[1] + fStack_44 * fStack_c;
          fStack_38 = pfVar6[2] + fStack_44 * fStack_8;
        }
      }
      if (((*(char *)(iVar5 + 0x137) == '\0') && ((*(uint *)(iVar5 + 0x110) & 0x1000) == 0)) &&
         (iVar5 = FUN_00c41ec0((int)piVar16), *(int *)(iVar5 + 0x5c) != 0)) {
        uVar13 = FUN_00c190e0(param_1,(float *)0x0,&fStack_40,&DAT_0169f03c,0.0,'\0');
        return CONCAT31((int3)((uint)uVar13 >> 8),1);
      }
      fVar8 = (float)FUN_00c1c1d0(param_1,in_stack_00000018,&fStack_40,0x3f800000,0x40000000);
    }
    else {
      fVar8 = (float)FUN_00c42e20((int *)(param_1 + 0x30));
      if ((SUB41(fVar8,0) != '\0') && (*(char *)((int)param_1 + 0x137) != '\0')) {
        fVar18 = FUN_00bfc490((int *)(param_1 + 0x16a));
        if ((fVar18 * (float10)100.0 < (float10)DAT_01687a14) &&
           (bVar17 = thunk_FUN_00c0e170(param_1,-0x2e231e6b), bVar17)) {
          uVar13 = FUN_00c12310(param_1,(int *)0xd1dce195);
          return CONCAT31((int3)((uint)uVar13 >> 8),1);
        }
        fVar8 = (float)thunk_FUN_00c0e2c0(param_1,*(uint *)(in_stack_00000018 + 0x18));
        if (SUB41(fVar8,0) != '\0') {
          iVar5 = FUN_00c029b0((int)param_1);
          if (iVar5 == 1) {
            uVar13 = FUN_00c12190(param_1,(int *)0x2481e15);
            *(undefined4 *)(in_stack_00000018 + 0x18) = uVar13;
            return CONCAT31((int3)((uint)uVar13 >> 8),1);
          }
          if (iVar5 == 2) {
            uVar13 = FUN_00c12190(param_1,(int *)0x2481e16);
            *(undefined4 *)(in_stack_00000018 + 0x18) = uVar13;
            return CONCAT31((int3)((uint)uVar13 >> 8),1);
          }
          fVar8 = (float)(iVar5 + -3);
          if (fVar8 == 0.0) {
            uVar13 = FUN_00c12190(param_1,(int *)0x2481e17);
            *(undefined4 *)(in_stack_00000018 + 0x18) = uVar13;
            return CONCAT31((int3)((uint)uVar13 >> 8),1);
          }
        }
      }
    }
LAB_00d8321d:
    return CONCAT31((int3)((uint)fVar8 >> 8),1);
  }
  pfVar7 = param_1 + 0x30;
  *in_stack_00000018 = '\x01';
  cVar3 = (**(code **)((int)*pfVar7 + 0xf8))();
  FUN_00c14750(param_1,cVar3 == '\0');
  fVar8 = *(float *)(in_stack_00000018 + 4);
  in_stack_00000018[0x18] = '\0';
  in_stack_00000018[0x19] = '\0';
  in_stack_00000018[0x1a] = '\0';
  in_stack_00000018[0x1b] = '\0';
  *(float *)(in_stack_00000018 + 4) = fVar8 - in_stack_00000020;
  fVar8 = (float)FUN_00c41ec0((int)pfVar7);
  if ((*(int *)((int)fVar8 + 0x5c) != 0) &&
     (0.0 < *(float *)(in_stack_00000018 + 4) || *(float *)(in_stack_00000018 + 4) == 0.0))
  goto LAB_00d8321d;
  in_stack_00000018[4] = '\0';
  in_stack_00000018[5] = '\0';
  in_stack_00000018[6] = '\0';
  in_stack_00000018[7] = '?';
  in_stack_00000018 = (char *)FUN_00c0b750(iVar5);
  if (fVar19 < DAT_01582e04) {
    if (in_stack_00000018 == (char *)0x0) {
      in_stack_00000018 = (char *)0x2;
    }
  }
  else {
    in_stack_00000018 = (char *)0x3;
  }
  pfVar9 = (float *)FUN_00d20610((int)piVar16);
  fStack_40 = *pfVar9;
  fStack_3c = 1.0 / SQRT(fStack_40 * fStack_40 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                         1e-08);
  fStack_40 = fStack_40 * fStack_3c;
  fStack_38 = fStack_3c * pfVar9[2];
  fStack_28 = *pfVar6;
  fStack_3c = fStack_3c * pfVar9[1];
  fStack_44 = 1.0 / SQRT(fStack_28 * fStack_28 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] +
                         1e-08);
  fStack_24 = fStack_44 * pfVar6[1];
  fStack_28 = fStack_28 * fStack_44;
  fStack_20 = fStack_44 * pfVar6[2];
  fVar8 = (float)FUN_00c41ec0((int)piVar16);
  if (*(int *)((int)fVar8 + 0x5c) != 0) {
    piVar10 = (int *)FUN_00c41ec0((int)piVar16);
    pfVar9 = (float *)FUN_00c423c0(piVar10);
    fStack_40 = *pfVar9 - *pfVar6;
    fVar19 = pfVar9[2] - pfVar6[2];
    fVar8 = pfVar9[1] - pfVar6[1];
    fStack_38 = 1.0 / SQRT(fVar8 * fVar8 + fVar19 * fVar19 + fStack_40 * fStack_40 + 1e-08);
    fStack_40 = fStack_38 * fStack_40;
    fVar8 = fStack_38 * fVar8;
    fStack_38 = fStack_38 * fVar19;
    fStack_3c = fVar8;
    fStack_1c = fStack_40;
    fStack_18 = fVar8;
    fStack_14 = fStack_38;
  }
  fVar19 = fStack_20 * fStack_38 + fStack_24 * fStack_3c + fStack_28 * fStack_40;
  fStack_40 = fStack_40 - fVar19 * fStack_28;
  fStack_38 = fStack_38 - fVar19 * fStack_20;
  fStack_3c = fStack_3c - fVar19 * fStack_24;
  fVar19 = fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40;
  if (fVar19 < 1.5258789e-05) goto LAB_00d8321d;
  fStack_44 = 1.0 / SQRT(fVar19 + 1e-08);
  fStack_10 = fStack_44 * fStack_40;
  fStack_c = fStack_44 * fStack_3c;
  fStack_8 = fStack_44 * fStack_38;
  fStack_40 = fStack_8 * fStack_24 - fStack_c * fStack_20;
  fStack_3c = fStack_10 * fStack_20 - fStack_28 * fStack_8;
  fStack_38 = fStack_28 * fStack_c - fStack_10 * fStack_24;
  pfVar9 = (float *)(**(code **)((int)*pfVar7 + 0x2c))();
  fStack_14 = pfVar6[2] - pfVar9[2];
  fStack_18 = pfVar6[1] - pfVar9[1];
  fVar19 = *pfVar6;
  fStack_1c = fVar19 - *pfVar9;
  fStack_44 = 1.0 / SQRT(fStack_1c * fStack_1c + fStack_18 * fStack_18 + fStack_14 * fStack_14 +
                         1e-08);
  if (0.0 < fStack_44 * fStack_14 * fStack_38 + fStack_44 * fStack_18 * fStack_3c +
            fStack_44 * fStack_1c * fStack_40) {
    fStack_40 = fStack_40 * -1.0;
    fStack_3c = fStack_3c * -1.0;
    fStack_38 = fStack_38 * -1.0;
  }
  if ((bVar17) && ((*(uint *)(iVar5 + 0x110) & 0x1000) == 0)) {
    fStack_44 = SQRT(fVar19 * fVar19 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
    pfVar9 = pfVar6;
    iVar11 = FUN_00b3d350();
    fVar18 = FUN_00b7ef70(iVar11,pfVar9);
    if (fVar18 < (float10)fStack_44) {
      fVar18 = (float10)(**(code **)(*piVar16 + 0x74))();
      local_4c = (float)-fVar18;
      fVar18 = (float10)(**(code **)((int)*pfVar7 + 0x74))();
      goto LAB_00d82a87;
    }
  }
  local_4c = 20.0;
  fVar18 = (float10)(**(code **)((int)*pfVar7 + 0x74))();
  fStack_44 = (float)fVar18;
  fVar18 = (float10)(**(code **)(*piVar16 + 0x74))();
  fVar18 = fVar18 + (float10)fStack_44 + (float10)1.0;
LAB_00d82a87:
  fVar19 = (float)fVar18;
  if (((*(char *)(iVar5 + 0x137) == '\0') && ((*(uint *)(iVar5 + 0x110) & 0x1000) == 0)) &&
     (*(char *)((int)param_1 + 0x137) != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar17) && (bVar1)) {
    fVar19 = *(float *)(*(int *)(iVar5 + 0xb20) + 0x54c);
    pfVar7 = (float *)FUN_00d20610((int)piVar16);
    fVar8 = pfVar7[2] * fStack_20 + *pfVar7 * fStack_28 + pfVar7[1] * fStack_24;
    fStack_28 = *pfVar7 - fVar8 * fStack_28;
    fStack_24 = pfVar7[1] - fVar8 * fStack_24;
    fStack_20 = pfVar7[2] - fVar8 * fStack_20;
    fVar8 = fVar19;
    pfVar7 = (float *)FUN_00d20610((int)piVar16);
    fVar18 = FUN_00c29530(pfVar6,pfVar7,fVar8);
    fVar8 = DAT_01582fc0;
    if (fVar19 <= 0.0) {
      fVar8 = SQRT(fStack_28 * fStack_28 + fStack_24 * fStack_24 + fStack_20 * fStack_20);
    }
    fStack_44 = 10.0;
    fVar19 = fVar8 * (float)fVar18;
    if (fVar8 * (float)fVar18 <= 2.0) {
      fVar19 = 2.0;
    }
    if (10.0 <= fVar19) {
      fVar19 = 10.0;
    }
    fStack_c = pfVar6[1] + fVar19 * fStack_24;
    fStack_10 = fStack_28 * fVar19 + *pfVar6;
    fStack_8 = pfVar6[2] + fVar19 * fStack_20;
  }
  else {
    fStack_10 = fStack_10 * local_4c + *pfVar6 + fStack_40 * fVar19;
    fStack_c = pfVar6[1] + fStack_c * local_4c + fStack_3c * fVar19;
    fStack_8 = pfVar6[2] + fStack_8 * local_4c + fStack_38 * fVar19;
  }
  pfVar6 = &fStack_10;
  pfVar7 = &fStack_1c;
  cVar3 = '\0';
  pvVar12 = (void *)FUN_00b3d350();
  pfVar7 = FUN_00b82b40(pvVar12,pfVar7,pfVar6,cVar3);
  fStack_34 = *pfVar7;
  fStack_30 = pfVar7[1];
  fStack_2c = pfVar7[2];
  if (!bVar1) {
    FUN_00c13a30(param_1,'\0');
    uVar13 = FUN_00c1c1d0(param_1,in_stack_00000018,&fStack_34,0x3f800000,0x40000000);
    return CONCAT31((int3)((uint)uVar13 >> 8),1);
  }
  if ((*(int *)(*(int *)(iVar5 + 0xb20) + 0x61c) != 0) &&
     (*(int *)((int)param_1[0x2c8] + 0x61c) != 0)) {
    FUN_00c1c1d0(param_1,in_stack_00000018,&fStack_34,0x3f800000,0x40000000);
    uVar13 = FUN_00c13a30(param_1,'\x01');
    return CONCAT31((int3)((uint)uVar13 >> 8),1);
  }
  uVar13 = FUN_00c190e0(param_1,(float *)0x0,&fStack_34,&DAT_0169f03c,0.0,'\0');
  return CONCAT31((int3)((uint)uVar13 >> 8),1);
#endif

// FUN_00d83230 @ 0x00d83230 (SporeApp(V2).c:1523566) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_0169e381
#define DAT_0169e381 (*(undefined1 *)GIMG(0x169e381))
undefined4 FUN_00d83230_ghidra(void *param_1)
{
  undefined4 stack0x00000018;
  undefined4 stack0x00000020;
  float *pfVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined3 extraout_var;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  pfVar1 = in_stack_00000018;
  *in_stack_00000018 = *in_stack_00000018 + in_stack_00000020;
  if (*(char *)((int)param_1 + 0x137) == '\0') {
    uVar4 = FUN_00c14750(param_1,'\0');
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  bVar3 = false;
  if (*(int **)((int)param_1 + 0xb54) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xb54) + 0x58))((void *)(*(int *)((int)param_1 + 0xb54)), &stack0x00000018,0,&stack0x00000020,0);
    if (in_stack_00000018 == (float *)0x27844ad) {
      bVar3 = 0 < (int)in_stack_00000020;
    }
  }
  iVar5 = FUN_00c41ec0((int)param_1 + 0xc0);
  if (*(int *)(iVar5 + 0x5c) == 0) {
    cVar2 = FUN_00c0c130((int)param_1);
    if (((cVar2 == '\0') && (DAT_0169e381 == '\0')) && (!bVar3)) {
      puVar6 = FUN_00c0e040((int)param_1);
      if (puVar6 == (undefined4 *)0x27844ad) {
        *pfVar1 = 0.0;
        return 0x2784401;
      }
      if ((pfVar1[1] <= *pfVar1 && *pfVar1 != pfVar1[1]) && (*(int *)((int)param_1 + 0xe3c) == -1))
      {
        uVar4 = FUN_00c0e420((int)param_1);
        if ((char)uVar4 == '\0') {
          bVar3 = thunk_FUN_00c0e170(param_1,0);
          puVar6 = (undefined4 *)CONCAT31(extraout_var,bVar3);
          if (!bVar3) goto LAB_00d83362;
        }
        *pfVar1 = 0.0;
        iVar5 = FUN_00a68fb0(&DAT_01601760,10);
        pfVar1[1] = (float)(iVar5 + 5);
        uVar4 = FUN_00c12190(param_1,(int *)0x27844ad);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      goto LAB_00d83362;
    }
  }
  *pfVar1 = 0.0;
  puVar6 = FUN_00c0e040((int)param_1);
  if (puVar6 == (undefined4 *)0x27844ad) {
    puVar6 = (undefined4 *)FUN_00c14750(param_1,DAT_0169e381);
  }
LAB_00d83362: ;
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}
#undef DAT_0169e381
#define DAT_0169e381 (*(char *)GIMG(0x169e381))

// FUN_00d83a60 @ 0x00d83a60 (SporeApp(V2).c:1523855) [ci_lift, regvars]
uint FUN_00d83a60_ghidra(void *param_1)
{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  undefined4 *in_stack_00000018;
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if (((puVar2 != (uint *)0x0) && (in_stack_00000018[1] != 0)) && (puVar2[3] == 1)) {
    puVar2 = (uint *)*in_stack_00000018;
    switch((int)(puVar2)) {
    case 0x0: ;
      iVar4 = FUN_00c0f570((int)param_1);
      if (iVar4 != 0) {
        FUN_00c0f8f0(param_1,in_stack_00000018[1]);
        uVar3 = FUN_00c12190(param_1,(int *)0x3a8a036);
        *in_stack_00000018 = 1;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      *in_stack_00000018 = 3;
      puVar2 = (uint *)0x0;
      break;
    case 0x1: ;
      iVar4 = FUN_00c0f570((int)param_1);
      if ((iVar4 == 0) || (uVar5 = FUN_00c0e0c0((int)param_1), (char)uVar5 == '\0')) {
        *in_stack_00000018 = 3;
      }
      bVar1 = thunk_FUN_00c0e170(param_1,0x3a8a036);
      if (bVar1) {
        *in_stack_00000018 = 2;
      }
      return CONCAT31(extraout_var,1);
    }
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_00d83c30 @ 0x00d83c30 (SporeApp(V2).c:1523898) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00d83c30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffc0;
  int *piVar1;
  uint *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  byte bVar7;
  float fVar8;
  uint *in_stack_00000018;
  float in_stack_00000020;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [24], 0x30)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if ((((puVar2 == (uint *)0x0) || (in_stack_00000018[6] == 0)) || (in_stack_00000018[7] == 0)) ||
     (puVar2[3] != 6)) {
    return (uint)puVar2 & 0xffffff00;
  }
  bVar7 = (byte)(*(uint *)(in_stack_00000018[6] + 0xb58) >> 9) & 1;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    fVar8 = 5.0;
    bVar7 = 0;
  }
  else {
    fVar8 = 20.0;
  }
  if (((fVar8 < (float)in_stack_00000018[1]) && (*in_stack_00000018 != 2)) &&
     ((bVar7 != 0 ||
      ((*(int *)(in_stack_00000018[6] + 0xb4c) != 0 &&
       (*(int *)(*(int *)(in_stack_00000018[6] + 0xb4c) + 0x1d8) != 0x39f8e85)))))) {
    *in_stack_00000018 = 3;
  }
  uVar5 = *in_stack_00000018;
  in_stack_00000018[1] = (uint)((float)in_stack_00000018[1] + in_stack_00000020);
  switch(uVar5) {
  case 0: ;
    uVar5 = FUN_00c0f8f0(param_1,in_stack_00000018[7]);
    if (uVar5 != 0xffffffff) {
      piVar1 = (int *)((int)param_1 + 0xc0);
      uVar5 = FUN_00c42e20(piVar1);
      if ((char)uVar5 != '\0') {
        (**(code **)(*piVar1 + 0xec))((void *)(piVar1));
        uVar5 = in_stack_00000018[6];
        (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        (**(code **)(*(int *)(uVar5 + 0xc0) + 0x2c))((void *)(uVar5 + 0xc0));
        (**(code **)(*piVar1 + 0x68))((void *)(piVar1));
        iVar4 = (**(code **)(*(int *)(in_stack_00000018[6] + 0xc0) + 0x6c))((void *)(in_stack_00000018[6] + 0xc0), auStack_30);
        fStack_3c = (*(float *)(iVar4 + 0x10) + *(float *)(iVar4 + 4)) * 0.5;
        fStack_38 = (*(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 8)) * 0.5;
        uVar5 = FUN_00c14910(param_1,(int *)((-(uint)((char)in_stack_00000018[8] != '\0') &
                                             0x1597e44) + 0x39e4c65),(undefined4 *)&stack0xffffffc0)
        ;
        in_stack_00000018[10] = uVar5;
        *in_stack_00000018 = 1;
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
      goto LAB_00d83eee;
    }
    *in_stack_00000018 = 3;
    uVar5 = 0xffffffff;
    break;
  case 1: ;
    uVar5 = FUN_00c0f8f0(param_1,in_stack_00000018[7]);
    if (uVar5 == 0xffffffff) {
      *in_stack_00000018 = 2;
    }
    else if (15.0 < (float)in_stack_00000018[2]) {
      *in_stack_00000018 = 3;
    }
    uVar5 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[10]);
    if (((char)uVar5 != '\0') && (uVar5 = FUN_00c0e0c0((int)param_1), (char)uVar5 == '\0')) {
      pfVar6 = (float *)(**(code **)(*(int *)(in_stack_00000018[6] + 0xc0) + 0x6c))((void *)(in_stack_00000018[6] + 0xc0), local_18);
      fStack_3c = (pfVar6[3] + *pfVar6) * 0.5;
      fStack_38 = (pfVar6[4] + pfVar6[1]) * 0.5;
      fStack_34 = (pfVar6[5] + pfVar6[2]) * 0.5;
      uVar5 = FUN_00c14910(param_1,(int *)((-(uint)((char)in_stack_00000018[8] != '\0') & 0x1597e42)
                                          + 0x39e4c68),&fStack_3c);
      in_stack_00000018[10] = uVar5;
    }
    in_stack_00000018[2] = (uint)((float)in_stack_00000018[2] + in_stack_00000020);
LAB_00d83eee: ;
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef auStack_30
#undef local_18

// FUN_00d841a0 @ 0x00d841a0 (SporeApp(V2).c:1523993) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00d841a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00d844ea();
  void *this;
  char cVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  void *pvVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  int *in_stack_00000018;
  float in_stack_00000020;
  float *pfVar12;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  this = param_1;
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if ((((puVar3 != (uint *)0x0) && (in_stack_00000018[6] != 0)) &&
      (piVar8 = in_stack_00000018 + 7, in_stack_00000018[7] != 0)) && (puVar3[3] == 7)) {
    if (((0.0 < (float)in_stack_00000018[4]) && (*in_stack_00000018 != 2)) &&
       ((iVar10 = *(int *)(in_stack_00000018[6] + 0xb4c), iVar10 != 0 &&
        (*(int *)(iVar10 + 0x1d8) != 0x39f6486)))) {
      *in_stack_00000018 = 3;
    }
    puVar3 = (uint *)*in_stack_00000018;
    in_stack_00000018[4] = (int)((float)in_stack_00000018[4] + in_stack_00000020);
    switch((int)(puVar3)) {
    case 0x0: ;
      piVar9 = (int *)((int)this + 0xc0);
      uVar4 = FUN_00c42e20(piVar9);
      if ((char)uVar4 == '\0') {
        pfVar5 = (float *)(**(code **)(*(int *)*piVar8 + 0x2c))((void *)(*piVar8));
        pfVar12 = afStack_18;
        pvVar6 = (void *)FUN_00b3d350();
        pfVar5 = (float *)FUN_00b815a0(pvVar6,pfVar12,pfVar5);
        pfVar12 = (float *)(in_stack_00000018 + 1);
        iVar10 = in_stack_00000018[6];
        *pfVar12 = *pfVar5;
        in_stack_00000018[2] = (int)pfVar5[1];
        in_stack_00000018[3] = (int)pfVar5[2];
        fVar11 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        param_1 = (void *)ghidra_f2p((float)(fVar11 * (float10)0.3));
        fVar11 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        param_1 = (void *)ghidra_f2p((float)(fVar11 + (float10)ghidra_p2f((void *)(param_1))));
        fVar11 = (float10)(**(code **)(*(int *)(iVar10 + 0xc0) + 0x74))((void *)(iVar10 + 0xc0));
        param_1 = (void *)ghidra_f2p((float)(fVar11 + (float10)ghidra_p2f((void *)(param_1))));
        pfVar5 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        fStack_24 = *pfVar12 - *pfVar5;
        fStack_20 = (float)in_stack_00000018[2] - pfVar5[1];
        fStack_1c = (float)in_stack_00000018[3] - pfVar5[2];
        uVar4 = 0x40000000;
        pvVar6 = param_1;
        pfVar5 = FUN_00449c20(afStack_c,&fStack_24);
        uVar4 = FUN_00c1c5c0(this,2,pfVar12,pfVar5,pvVar6,uVar4);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      puVar3 = (uint *)FUN_00c14940(this,(int *)((-(uint)((char)in_stack_00000018[8] != '\0') &
                                                 0x1597e79) + 0x39e4c77),(int *)*piVar8);
      in_stack_00000018[9] = (int)puVar3;
      *in_stack_00000018 = 1;
LAB_00d84276: ;
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    case 0x1: ;
      uVar7 = FUN_00c14ef0(this,DAT_01590c38,&param_1,
                           (-(uint)((char)in_stack_00000018[8] != '\0') & 0x1597e79) + 0x39e4c77,0);
      if ((char)in_stack_00000018[5] == '\0') {
        if (((char)uVar7 != '\0') ||
           (uVar7 = thunk_FUN_00c0e2c0(this,in_stack_00000018[9]), (char)uVar7 != '\0')) {
          bVar2 = FUN_00c15d50((void *)in_stack_00000018[6],*piVar8,'\0');
          uVar7 = CONCAT31(extraout_var,bVar2);
          if (bVar2) {
            cVar1 = FUN_00c159c0(this,(int *)*piVar8,(int *)0x0,'\x01');
            uVar7 = CONCAT31(extraout_var_00,cVar1);
            if (cVar1 != '\0') {
              *(undefined1 *)(in_stack_00000018 + 5) = 1;
            }
          }
        }
        if ((char)in_stack_00000018[5] == '\0') {
          puVar3 = (uint *)thunk_FUN_00c0e2c0(this,in_stack_00000018[9]);
          if ((char)puVar3 != '\0') {
            *in_stack_00000018 = 3;
            return CONCAT31((int3)((uint)puVar3 >> 8),1);
          }
          goto LAB_00d84276;
        }
      }
      *in_stack_00000018 = 2;
      return CONCAT31((int3)(uVar7 >> 8),1);
    case 0x2: ;
      puVar3 = (uint *)thunk_FUN_00c0e2c0(this,in_stack_00000018[9]);
      if ((char)puVar3 == '\0') goto LAB_00d84276;
      if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
        piVar8 = (int *)FUN_00ad2670(piVar8);
        piVar9 = FUN_00ac80d0(piVar8,0x2c9cc91);
        if (piVar9 == (int *)0x0) {
          iVar10 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
          if (iVar10 != 0x2a8fb3f) {
            puVar3 = (uint *)(**(code **)(*piVar8 + 0x20))((void *)(piVar8));
            if (puVar3 == (uint *)0x3a2511e) {
              piVar8 = FUN_00ac80d0(piVar8,0x3a2511e);
              puVar3 = (uint *)0x0;
              if (piVar8 != (int *)0x0) {
                if (piVar8[0x44] != 3) goto LAB_00d844ea;
                puVar3 = FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0,0x40000,0x42700000
                                      ,(int *)0x0);
                if (puVar3 != (uint *)0x0) {
                  puVar3[3] = 1;
                }
              }
            }
            break;
          }
        }
        else {
          bVar2 = FUN_00c0b7a0((int)this);
          if (bVar2) {
            puVar3 = FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),1,0,0x42700000,piVar9);
            return (uint)puVar3 & 0xffffff00;
          }
        }
LAB_00d844ea: ;
        puVar3 = FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0,0x8000,0x42700000,
                              (int *)0x0);
        return (uint)puVar3 & 0xffffff00;
      }
    }
  }
  return (uint)puVar3 & 0xffffff00;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00d84d70 @ 0x00d84d70 (SporeApp(V2).c:1524137) [ci_lift, regvars]
undefined4 FUN_00d84d70_ghidra(void *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000018;
  
  uVar1 = FUN_00c0f780((int)param_1);
  in_stack_00000018[2] = uVar1;
  uVar2 = FUN_00c12190(param_1,(int *)0x4bc0476);
  *in_stack_00000018 = uVar2;
  *(undefined1 *)(in_stack_00000018 + 1) = 0;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00d84dc0 @ 0x00d84dc0 (SporeApp(V2).c:1524154) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
bool FUN_00d84dc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000018;
  undefined4 stack0xffffffe0;
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  uint *in_stack_00000018;
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  puVar3 = in_stack_00000018;
  uVar4 = thunk_FUN_00c0e2c0(param_1,*in_stack_00000018);
  iVar7 = 0;
  puVar1 = in_stack_00000018 + 1;
  in_stack_00000018 = (uint *)0x0;
  if ((char)*puVar1 == '\0') {
    uVar5 = FUN_00c14ef0(param_1,DAT_01590c3c,&stack0x00000018,-1,0);
    if ((char)uVar5 != '\0') {
      *(undefined1 *)(puVar3 + 1) = 1;
      piVar6 = (int *)FUN_00c0f8a0(param_1,puVar3[2]);
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar6 + 0xb8))((void *)(piVar6), &PTR_LAB_013f94d4);
        if (piVar6 != (int *)0x0) {
          if (param_1 != (void *)0x0) {
            iVar7 = (int)param_1 + 0x5a8;
          }
          (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x5c))((void *)((int)param_1 + 0xc0), auStack_10);
          iVar2 = *piVar6;
          fVar8 = (float10)(**(code **)(iVar2 + 0x58))(0xffffffff,2,&stack0xffffffe0,iVar7);
          (**(code **)(iVar2 + 0x18))((float)(fVar8 * (float10)0.25));
        }
      }
    }
  }
  return (char)uVar4 == '\0';
}
#undef auStack_10

// FUN_00d84ec0 @ 0x00d84ec0 (SporeApp(V2).c:1524197) [frame, regvars, vcall_this]
uint FUN_00d84ec0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  void *this;
  int *piVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = (int *)param_1[0x5a6];
  if (piVar5 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
  pfVar2 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_c = *pfVar3 - *pfVar2;
  fStack_8 = pfVar3[1] - pfVar2[1];
  fVar6 = pfVar3[2] - pfVar2[2];
  pfVar2 = &fStack_c;
  fStack_4 = 1.0 / SQRT(fVar6 * fVar6 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
  uVar8 = 0x40000000;
  fStack_c = fStack_4 * fStack_c;
  uVar7 = 0x3f800000;
  fStack_8 = fStack_4 * fStack_8;
  fStack_4 = fStack_4 * fVar6;
  pfVar3 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  FUN_00c1c5c0(param_1,2,pfVar3,pfVar2,uVar7,uVar8);
  iVar4 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
  (**(code **)(*param_1 + 0x48))((void *)(param_1), iVar4);
  this = (void *)FUN_00b3d300();
  piVar5 = FUN_00b25f40(this,iVar4);
  uVar7 = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*param_1 + 0xe4))((void *)(param_1), piVar5 + 0x31);
    uVar7 = FUN_00c0d950(param_1,1);
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d85000 @ 0x00d85000 (SporeApp(V2).c:1524247) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00d85000_ghidra(int *param_1)
{
  uint in_EAX;
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  
  if ((int *)param_1[0x5a6] == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = (**(code **)(*(int *)param_1[0x5a6] + 0x10))();
  (**(code **)(*param_1 + 0x48))((void *)(param_1), iVar1);
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b25f40(this,iVar1);
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*param_1 + 0xe4))((void *)(param_1), piVar2 + 0x31);
    uVar3 = FUN_00c0d950(param_1,1);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00d850a0 @ 0x00d850a0 (SporeApp(V2).c:1524273) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d850a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined1 *puVar7;
#define auStack_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar1 + 0x5a8;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar2,1,0);
  piVar5 = (int *)(iVar1 + 0xc0);
  fVar6 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
  fStack_8 = (float)fVar6;
  fVar6 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
  puVar7 = auStack_18;
  fStack_8 = (float)(fVar6 + (float10)fStack_8 + (float10)3.0);
  pfVar3 = (float *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), puVar7);
  (**(code **)(*piVar5 + 0x2c))
            ((void *)(piVar5), puVar7,iVar2,fStack_c * *pfVar3,pfVar3[1] * fStack_c,pfVar3[2] * fStack_c);
  FUN_00c1c1d0(param_1,2,(undefined4 *)&stack0xffffffd8,0x3f800000,0x40000000);
  uVar4 = FUN_00c0b370(param_1,0x337d8b6b);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef auStack_18
#undef fStack_c
#undef fStack_8

// FUN_00d851c0 @ 0x00d851c0 (SporeApp(V2).c:1524312) [ci_lift, frame, regvars, vcall_this]
uint FUN_00d851c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float fVar11;
  float unaff_retaddr;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar4 = FUN_00d51660();
  if (*(char *)(iVar4 + 0x10) == '\0') {
    uVar5 = FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x80000000);
    return uVar5 & 0xffffff00;
  }
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  piVar9 = (int *)(iVar4 + 0xc0);
  pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
  fVar1 = *pfVar7;
  fVar2 = *pfVar6;
  fVar11 = pfVar7[1];
  fVar3 = pfVar6[1];
  fStack_1c = pfVar7[2] - pfVar6[2];
  fVar10 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
  uVar8 = (**(code **)(*piVar9 + 0x74))((void *)(piVar9));
  if ((float)(extraout_ST0 + (float10)(float)fVar10 + (float10)3.0) + 2.0 <
      (fVar11 - fVar3) * (fVar11 - fVar3) + (fVar1 - fVar2) * (fVar1 - fVar2) +
      fStack_1c * fStack_1c) {
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x5c))((void *)(piVar9), auStack_c);
    fVar11 = *pfVar6 * unaff_retaddr;
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    fStack_1c = *pfVar6 + fVar11;
    fStack_18 = pfVar6[1] + fVar1 * unaff_retaddr;
    fStack_14 = pfVar6[2] + fVar2 * unaff_retaddr;
    uVar8 = FUN_00c1c1d0((void *)param_1,2,&fStack_1c,0x3f800000,0x40000000);
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_c

// FUN_00d851ed @ 0x00d851ed (SporeApp(V2).c:1524368) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00d851ed_ghidra(undefined4 param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 stack0x00000018;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *this;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float in_stack_00000024;
  void *in_stack_00000028;
  
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  this = in_stack_00000028;
  pfVar6 = (float *)(**(code **)(*(int *)((int)in_stack_00000028 + 0xc0) + 0x2c))((void *)((int)in_stack_00000028 + 0xc0));
  piVar9 = (int *)(iVar5 + 0xc0);
  pfVar7 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
  fVar1 = *pfVar7;
  fVar2 = *pfVar6;
  fVar3 = pfVar7[1];
  fVar4 = pfVar6[1];
  param_2 = pfVar7[2] - pfVar6[2];
  fVar10 = (float10)(**(code **)(*(int *)((int)in_stack_00000028 + 0xc0) + 0x74))((void *)((int)in_stack_00000028 + 0xc0));
  in_stack_00000028 = (void *)ghidra_f2p((float)fVar10);
  uVar8 = (**(code **)(*piVar9 + 0x74))((void *)(piVar9));
  in_stack_00000028 =
       (void *)ghidra_f2p((float)(extraout_ST0 + (float10)ghidra_p2f((void *)(in_stack_00000028)) + (float10)3.0));
  if (ghidra_p2f((void *)(in_stack_00000028)) + 2.0 <
      (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) + param_2 * param_2) {
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x5c))((void *)(piVar9), &stack0x00000018);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar3 = pfVar6[2];
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    param_2 = *pfVar6 + fVar1 * in_stack_00000024;
    param_3 = pfVar6[1] + fVar2 * in_stack_00000024;
    param_4 = pfVar6[2] + fVar3 * in_stack_00000024;
    uVar8 = FUN_00c1c1d0(this,2,&param_2,0x3f800000,0x40000000);
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}

// FUN_00d85370 @ 0x00d85370 (SporeApp(V2).c:1524419) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00d85370_ghidra(float *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if ((int *)ghidra_f2p(param_1[0xf]) != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)ghidra_f2p(param_1[0xf]) + 0xc))(0xd0036e08);
    in_EAX = 0;
    if (iVar1 != 0) {
      *(float *)(iVar1 + 0x1000) = *(float *)(iVar1 + 0x1000) + *param_1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d853b0 @ 0x00d853b0 (SporeApp(V2).c:1524438) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00d853b0_ghidra(float *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if ((int *)ghidra_f2p(param_1[0xf]) != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)ghidra_f2p(param_1[0xf]) + 0xc))(0xd0036e08);
    in_EAX = 0;
    if (iVar1 != 0) {
      *(float *)(iVar1 + 0x1000) = *(float *)(iVar1 + 0x1000) - (param_1[3] + *param_1);
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d854f0 @ 0x00d854f0 (SporeApp(V2).c:1524457) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00d854f0_ghidra(float *param_1)
{
  float fVar1;
  uint in_EAX;
  uint uVar2;
  
  if ((int *)ghidra_f2p(param_1[0x10]) != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)ghidra_f2p(param_1[0x10]) + 0xc))(0xd0036e08);
    in_EAX = 0;
    if ((uVar2 != 0) &&
       ((fVar1 = *param_1, *param_1 = fVar1 - ghidra_p2f((void *)(param_1)), in_EAX = uVar2,
        0.0 <= fVar1 - ghidra_p2f((void *)(param_1)) ||
        (in_EAX = *(uint *)(uVar2 + 0xb4c), *(int *)(in_EAX + 0x1d8) == 0x341bd4be)))) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d85540 @ 0x00d85540 (SporeApp(V2).c:1524479) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00d85540_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar1 = param_1;
  local_24 = 5.0;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x40a00000;
  iVar3 = FUN_00c0c140(param_1);
  if ((iVar3 != -1) && (iVar3 = (**(code **)(*piVar1 + 0xb4))((void *)(piVar1), iVar3), iVar3 != 0)) {
    if ((*(int **)(iVar3 + 0x130) != (int *)0x0) &&
       ((cVar2 = (**(code **)(**(int **)(iVar3 + 0x130) + 0x24))((void *)(*(int *)(iVar3 + 0x130)), 0xc96f8475,&param_1), cVar2 != '\0'
        && (*(short *)((int)param_1 + 0x12) == 0xd)))) {
      pfVar4 = (float *)FUN_0041ea70(param_1);
      local_24 = *pfVar4;
    }
    if (((*(int **)(iVar3 + 0x130) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(iVar3 + 0x130) + 0x24))((void *)(*(int *)(iVar3 + 0x130)), 0x59d21726,&param_1), cVar2 != '\0'
        )) && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(param_1);
      local_30 = *puVar5;
    }
    if (((*(int **)(iVar3 + 0x130) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(iVar3 + 0x130) + 0x24))((void *)(*(int *)(iVar3 + 0x130)), 0x5c542ce7,&param_1), cVar2 != '\0'
        )) && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(param_1);
      local_2c = *puVar5;
    }
    if (((*(int **)(iVar3 + 0x130) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(iVar3 + 0x130) + 0x24))((void *)(*(int *)(iVar3 + 0x130)), 0x34bcf3d4,&param_1), cVar2 != '\0'
        )) && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(param_1);
      local_28 = *puVar5;
    }
  }
  local_20 = local_30;
  local_1c = local_2c;
  local_18 = local_28;
  uStack_14 = 0;
  return (undefined4)FUN_00bca810((void *)piVar1[0x2d2],0,1,piVar1,local_24,&local_20,(int *)0x0);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef uStack_14

// FUN_00d856e0 @ 0x00d856e0 (SporeApp(V2).c:1524538) [frame, vcall_this]
undefined4 FUN_00d856e0(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  piVar1 = param_1 + 0x30;
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
  fStack_8 = pfVar6[1] - pfVar5[1];
  fStack_c = *pfVar6 - *pfVar5;
  fStack_4 = pfVar6[2] - pfVar5[2];
  fVar2 = SQRT(fStack_4 * fStack_4 + fStack_c * fStack_c + fStack_8 * fStack_8);
  fStack_10 = fStack_4;
  fStack_14 = fStack_8;
  fStack_18 = fStack_c;
  if (1.5258789e-05 < fVar2) {
    fStack_10 = 1.0 / fVar2;
    fStack_14 = fStack_8 * fStack_10;
    fStack_18 = fStack_10 * fStack_c;
    fStack_10 = fStack_10 * fStack_4;
  }
  if ((30.0 < fVar2) && (cVar3 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1)), cVar3 == '\0')) {
    (**(code **)(*param_1 + 0x8c))((void *)(param_1));
    uVar7 = (**(code **)(*param_1 + 200))((void *)(param_1), 0);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  fStack_c = fStack_18 * 20.0;
  fStack_8 = fStack_14 * 20.0;
  fStack_4 = fStack_10 * 20.0;
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_18 = *pfVar5 - fStack_c;
  fStack_14 = pfVar5[1] - fStack_8;
  fStack_10 = pfVar5[2] - fStack_4;
  uVar7 = FUN_00c1c1d0(param_1,2,&fStack_18,0x3f800000,0x40000000);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d858a0 @ 0x00d858a0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary == (have 'float' and 'float *') @@ if (((fStack_24 == DAT_0169f03c) && (fStack_20 == DAT_0169f040)) && (fStack_1c == DAT_0169f044)) { */
undefined4 FUN_00d858a0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  ghidra_unimplemented("FUN_00d858a0_ghidra");
  return (undefined4)0;
}
#if 0
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  void *this;
  undefined4 uVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [3];
  
  iVar3 = FUN_00c04590((int)param_1);
  iVar3 = *(int *)(iVar3 + 0x160);
  piVar1 = param_1 + 0x30;
  cVar2 = (**(code **)(param_1[0x30] + 0xf8))();
  FUN_00c14750(param_1,cVar2 == '\0');
  piVar7 = (int *)(iVar3 + 0x34);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))();
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
  fStack_20 = pfVar5[1] - pfVar4[1];
  fStack_24 = *pfVar5 - *pfVar4;
  fVar10 = pfVar5[2] - pfVar4[2];
  fStack_1c = 1.0 / SQRT(fVar10 * fVar10 + fStack_24 * fStack_24 + fStack_20 * fStack_20 + 1e-08);
  fStack_24 = fStack_1c * fStack_24;
  fStack_20 = fStack_1c * fStack_20;
  fStack_1c = fStack_1c * fVar10;
  if (((fStack_24 == DAT_0169f03c) && (fStack_20 == DAT_0169f040)) && (fStack_1c == DAT_0169f044)) {
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x5c))(&fStack_18);
    fStack_24 = *pfVar4;
    fStack_20 = pfVar4[1];
    fStack_1c = pfVar4[2];
  }
  fVar8 = (float10)(**(code **)(*piVar1 + 0x74))();
  fVar9 = (float10)(**(code **)(*piVar7 + 0x74))();
  fStack_10 = (float)(fVar9 + (float10)(float)fVar8);
  fStack_18 = fStack_24 * fStack_10;
  fStack_14 = fStack_20 * fStack_10;
  fStack_10 = fStack_1c * fStack_10;
  pfVar4 = (float *)(**(code **)(*piVar7 + 0x2c))();
  fStack_24 = *pfVar4 + fStack_18;
  fStack_20 = pfVar4[1] + fStack_14;
  fStack_1c = pfVar4[2] + fStack_10;
  pfVar4 = &fStack_24;
  pfVar5 = afStack_c;
  this = (void *)FUN_00b3d350();
  FUN_00b81630(this,pfVar5,pfVar4);
  FUN_00c1c1d0(param_1,2,afStack_c,0x3f800000,0x40000000);
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar3 + 0x5a8;
  }
  uVar6 = (**(code **)(*param_1 + 0x84))(iVar3,1,0);
  *param_3 = 0x40a00000;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
#endif

// FUN_00d85ad0 @ 0x00d85ad0 (SporeApp(V2).c:1524664)
void FUN_00d85ad0(void *param_1, double param_2_, int param_3, int param_4_)
{
  float param_2 = (float)param_2_;
  char param_4 = (char)param_4_;
  int *piVar1;
  void *pvVar2;
  char cVar3;
  char cVar4;
  undefined *puVar5;
  int *piVar6;
  float10 fVar7;
  uint uVar8;
  
  if (param_1 != (void *)0x0) {
    fVar7 = FUN_00c0b9c0((int)param_1);
    FUN_00c0b9d0(param_1,(float)(fVar7 + (float10)param_2));
    if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) != 0) {
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 != &DAT_01654c10) {
        uVar8 = 0xd35dd8c3;
        FUN_00d38840();
        FUN_00d3cdc0(uVar8);
      }
      if (param_4 != '\0') {
        piVar6 = *(int **)(*(int *)((int)param_1 + 0xb20) + 0x73c);
        piVar1 = *(int **)(*(int *)((int)param_1 + 0xb20) + 0x740);
        param_1 = (void *)0x0;
        if (piVar6 != piVar1) {
          do {
            pvVar2 = (void *)*piVar6;
            if (*(int *)((int)pvVar2 + 8) == 0x1b) {
              cVar3 = FUN_0064f350(*(int **)((int)pvVar2 + 0x130),0x23705bcc,0);
              cVar4 = FUN_0064f350(*(int **)((int)pvVar2 + 0x130),0x3d9ae5b3,0);
              if ((((param_3 != 0x333b8596) && (cVar3 = cVar4, param_3 != -0x2cc47a6d)) ||
                  (cVar3 != '\0')) &&
                 ((param_1 == (void *)0x0 ||
                  (*(float *)((int)param_1 + 0x10c) <= *(float *)((int)pvVar2 + 0x10c) &&
                   *(float *)((int)pvVar2 + 0x10c) != *(float *)((int)param_1 + 0x10c))))) {
                param_1 = pvVar2;
              }
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar1);
          if (param_1 != (void *)0x0) {
            FUN_00d2e8a0(*(float *)((int)param_1 + 0x10c));
          }
        }
      }
    }
  }
  return;
}

// FUN_00d85c00 @ 0x00d85c00 (SporeApp(V2).c:1524718) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d85c00_ghidra(int *param_1)
{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint *puVar5;
  float fVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  float *in_stack_00000018;
  
  *(undefined1 *)((int)in_stack_00000018 + 0x16) = *(undefined1 *)((int)param_1 + 0xb5e);
  *(undefined1 *)((int)in_stack_00000018 + 0x17) = 0;
  (**(code **)(*param_1 + 0x8c))((void *)(param_1));
  param_1[0x2df] = 0x3f800000;
  *(undefined4 *)(param_1[0x2d5] + 0x80) = 0x3f800000;
  puVar2 = (undefined *)FUN_00b5b800();
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00bfc5f0(iVar4);
    if (iVar4 != 0) {
      bVar1 = FUN_00c8e870(iVar4);
      if (bVar1) {
        iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        if (iVar4 == -1) {
          fVar8 = FUN_004e1c70(DAT_01581288,0x7c399e92,60.0);
          *in_stack_00000018 = (float)fVar8;
          goto LAB_00d85d0e;
        }
      }
      fVar8 = FUN_004e1c70(DAT_01581288,0xdef7dd75,30.0);
      *in_stack_00000018 = (float)fVar8;
      goto LAB_00d85d0e;
    }
LAB_00d85d02: ;
    fVar6 = 15.0;
  }
  else {
    if (puVar2 != &DAT_01654c01) {
      if (puVar2 == &DAT_01654c10) {
        iVar4 = FUN_00c04750((int)param_1);
        if ((iVar4 != 0) && (*(char *)(iVar4 + 2) != '\0')) {
          fVar6 = 3.4028235e+38;
          *(undefined1 *)((int)in_stack_00000018 + 0x17) = 1;
          goto LAB_00d85d0a;
        }
      }
      goto LAB_00d85d02;
    }
    fVar6 = 60.0;
  }
LAB_00d85d0a: ;
  *in_stack_00000018 = fVar6;
LAB_00d85d0e: ;
  in_stack_00000018[1] = 3.0;
  in_stack_00000018[2] = 3.0;
  in_stack_00000018[3] = 1.0;
  *(undefined1 *)(in_stack_00000018 + 5) = 0;
  *(undefined1 *)((int)in_stack_00000018 + 0x15) = 0;
  uVar7 = 2;
  puVar5 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x400,0);
  if (puVar5 != (uint *)0x0) {
    uVar7 = puVar5[3];
  }
  if (uVar7 == 5) {
    in_stack_00000018[4] = 9.53353e-36;
  }
  else if (uVar7 == 0x11) {
    in_stack_00000018[4] = 2.665544e-35;
  }
  else if (uVar7 == 0x12) {
    in_stack_00000018[4] = 1.879895e-34;
  }
  else {
    in_stack_00000018[4] = -1.0283079e+30;
  }
  if ((*(char *)((int)in_stack_00000018 + 0x16) == '\0') &&
     (*(char *)((int)in_stack_00000018 + 0x17) == '\0')) {
    if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
      FUN_00c0b9c0((int)param_1);
    }
    fVar8 = FUN_00c887c0((int)(param_1 + 0x30));
    if ((float10)50.0 < fVar8) {
      in_stack_00000018[4] = -1.0750647e-27;
    }
    fVar6 = (float)FUN_00c0c0e0((int)param_1);
    if (SUB41(fVar6,0) != '\0') {
      iVar4 = FUN_00c04590((int)param_1);
      fVar9 = (float)(*(int *)(iVar4 + 0xf4) + -1);
      fVar6 = 0.0;
      if (0.0 <= fVar9) {
        fVar6 = fVar9;
      }
      *(int *)(iVar4 + 0xf4) = (int)fVar6;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
  }
  else {
    uVar7 = FUN_00c0c0e0((int)param_1);
    fVar6 = (float)(0x5807346 - (uint)((uVar7 & 0xff) != 0));
    in_stack_00000018[4] = fVar6;
  }
  return CONCAT31((int3)((uint)fVar6 >> 8),1);
}

// FUN_00d85e40 @ 0x00d85e40 (SporeApp(V2).c:1524831) [ci_lift, frame, regvars, stackref, vcall_this]
#undef _DAT_01582e7c
#define _DAT_01582e7c (*(undefined4 *)GIMG(0x1582e7c))
undefined4 FUN_00d85e40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar1 = FUN_00c1d290(param_1,0xf6ceaad6);
  if (piVar1 != (int *)0x0) {
    local_34 = DAT_0169f0d4;
    local_30 = DAT_0169f0d8;
    local_36 = 0;
    local_2c = (float)DAT_0169f0dc;
    local_38 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,(undefined4 *)&DAT_0169f0b0);
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &local_38);
    fVar3 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
    local_2c = (float)(fVar3 * (float10)_DAT_01582e7c);
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &stack0xffffffc4);
    (**(code **)(*piVar1 + 8))((void *)(piVar1), 0);
  }
  uVar2 = FUN_00c12310(param_1,(int *)0x65d31ac);
  *(uint *)((int)param_1 + 0xb58) = *(uint *)((int)param_1 + 0xb58) | 4;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef _DAT_01582e7c
