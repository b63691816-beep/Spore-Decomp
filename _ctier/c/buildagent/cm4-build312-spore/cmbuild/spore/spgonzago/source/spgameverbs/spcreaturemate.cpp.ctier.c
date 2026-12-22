/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d6cc30 @ 0x00d6cc30 (SporeApp(V2).c:1514532) [ci_lift, regvars, vcall_this]
void FUN_00d6cc30_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int in_stack_00000018;
  
  piVar1 = FUN_00c0ee90((int)param_1);
  if ((piVar1 != (int *)0x0) && (*(char *)(in_stack_00000018 + 8) != '\0')) {
    iVar2 = FUN_00d51660();
    FUN_00d4b180(iVar2);
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  param_1[0x2d6] = param_1[0x2d6] & 0xffffffef;
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),8,0);
  FUN_00c17350(param_1,0x9005e011,0);
  param_1[0x2d6] = param_1[0x2d6] & 0xffffffbf;
  return;
}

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
